#include "nav_header.h"
#include "../ui_theme.h"

static void return_menu_cb(lv_event_t* e) {
    if (lv_event_get_code(e) == LV_EVENT_CLICKED)
        ui_manager_navigate(ScreenType::MAIN_MENU);
}

lv_obj_t* nav_header_create(lv_obj_t* parent, const char* title) {
    return nav_header_create(parent, title, return_menu_cb);
}

lv_obj_t* nav_header_create(lv_obj_t* parent, const char* title, lv_event_cb_t on_back) {
    const UiTheme* th = ui_theme_get();

    lv_obj_t* header = lv_obj_create(parent);
    lv_obj_remove_style_all(header);
    lv_obj_add_style(header, &th->header, LV_PART_MAIN);
    lv_obj_set_size(header, LV_PCT(100), 48);

    if (on_back != nullptr) {
        lv_obj_t* back_btn = lv_button_create(header);
        lv_obj_set_size(back_btn, 72, 34);
        lv_obj_align(back_btn, LV_ALIGN_LEFT_MID, 0, 0);
        lv_obj_add_style(back_btn, &th->btn_secondary, LV_PART_MAIN);
        lv_obj_add_event_cb(back_btn, on_back, LV_EVENT_CLICKED, nullptr);

        lv_obj_t* back_lbl = lv_label_create(back_btn);
        lv_label_set_text(back_lbl, "< Back");
        lv_obj_center(back_lbl);
    }

    lv_obj_t* title_lbl = lv_label_create(header);
    lv_label_set_text(title_lbl, title);
    lv_obj_align(title_lbl, LV_ALIGN_CENTER, 0, 0);

    return header;
}
