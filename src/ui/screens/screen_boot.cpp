#include "screen_boot.h"
#include "../ui_manager.h"
#include "../ui_theme.h"

static lv_timer_t* s_boot_timer = nullptr;

static void cancel_boot_timer() {
    if (s_boot_timer != nullptr) {
        lv_timer_delete(s_boot_timer);
        s_boot_timer = nullptr;
    }
}

static void boot_timer_cb(lv_timer_t* timer) {
    (void)timer;
    s_boot_timer = nullptr;
    ui_manager_navigate(ScreenType::MAIN_MENU);
}

static void boot_tap_cb(lv_event_t* e) {
    if (lv_event_get_code(e) == LV_EVENT_CLICKED) {
        cancel_boot_timer();
        ui_manager_navigate(ScreenType::MAIN_MENU);
    }
}

static void boot_delete_cb(lv_event_t* e) {
    if (lv_event_get_code(e) == LV_EVENT_DELETE)
        cancel_boot_timer();
}

static lv_obj_t* create_boot_screen(const UiContext& ctx) {
    const UiTheme* th = ui_theme_get();

    lv_obj_t* scr = lv_obj_create(nullptr);
    lv_obj_add_style(scr, &th->screen, LV_PART_MAIN);
    lv_obj_add_event_cb(scr, boot_tap_cb, LV_EVENT_CLICKED, nullptr);
    lv_obj_add_event_cb(scr, boot_delete_cb, LV_EVENT_DELETE, nullptr);

    lv_obj_t* title = lv_label_create(scr);
    lv_label_set_text(title, ctx.get_text_title());
    lv_obj_add_style(title, &th->title, LV_PART_MAIN);
    lv_obj_align(title, LV_ALIGN_CENTER, 0, -24);

    lv_obj_t* subtitle = lv_label_create(scr);
    lv_label_set_text(subtitle, "Initializing system...");
    lv_obj_add_style(subtitle, &th->subtitle, LV_PART_MAIN);
    lv_obj_align(subtitle, LV_ALIGN_CENTER, 0, 12);

    s_boot_timer = lv_timer_create(boot_timer_cb, 1500, nullptr);
    lv_timer_set_repeat_count(s_boot_timer, 1);

    return scr;
}

const UiScreenFactory SCREEN_FACTORY_BOOT = {
    .create = create_boot_screen,
};
