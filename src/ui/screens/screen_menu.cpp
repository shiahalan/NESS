#include "screen_menu.h"
#include "../ui_manager.h"
#include "../ui_theme.h"
#include "../components/nav_header.h"

static void wifi_btn_cb(lv_event_t* e) {
    if (lv_event_get_code(e) == LV_EVENT_CLICKED) 
        ui_manager_start_scan(ScanMode::WIFI);
}

static lv_obj_t* add_menu_button(lv_obj_t* parent, const char* text, bool enabled, lv_event_cb_t on_click) {
    const UiTheme* th = ui_theme_get();

    lv_obj_t* btn = lv_button_create(parent);
    lv_obj_set_size(btn, LV_PCT(100), 56);
    lv_obj_add_style(btn, &th->btn_primary, LV_PART_MAIN);
    lv_obj_add_style(btn, &th->btn_pressed, LV_STATE_PRESSED);
    lv_obj_add_style(btn, &th->btn_disabled, LV_STATE_DISABLED);

    if (enabled && on_click != nullptr)
        lv_obj_add_event_cb(btn, on_click, LV_EVENT_CLICKED, nullptr);
    else if (!enabled)
        lv_obj_add_state(btn, LV_STATE_DISABLED);

    lv_obj_t* lbl = lv_label_create(btn);
    lv_label_set_text(lbl, text);
    lv_obj_center(lbl);

    return btn;
}

static lv_obj_t* create_menu_screen(const UiContext& ctx) {
    const UiTheme* th = ui_theme_get();

    lv_obj_t* scr = lv_obj_create(nullptr);
    lv_obj_add_style(scr, &th->screen, LV_PART_MAIN);

    nav_header_create(scr, ctx.get_text_title(), nullptr);

    lv_obj_t* list = lv_obj_create(scr);
    lv_obj_remove_style_all(list);
    lv_obj_add_style(list, &th->menu_list, LV_PART_MAIN);
    lv_obj_set_size(list, LV_PCT(100), LV_VER_RES - 48);
    lv_obj_align(list, LV_ALIGN_BOTTOM_MID, 0, 0);
    lv_obj_set_flex_flow(list, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_flex_align(list, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);

    add_menu_button(list, "Wi-Fi Scan", true, wifi_btn_cb);
    add_menu_button(list, "Bluetooth Scan", false, nullptr);
    add_menu_button(list, "Sub-GHz Scan", false, nullptr);
    add_menu_button(list, "Load Saved Scan", false, nullptr);

    return scr;
}

const UiScreenFactory SCREEN_FACTORY_MENU = {
    .create = create_menu_screen,
};
