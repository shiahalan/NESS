#include "ui_manager.h"
#include "screens/screen_boot.h"
#include "screens/screen_menu.h"
#include "screens/screen_scanning.h"

static UiContext ui_context;

/// @brief Maps each type of screen to its screen factory.
/// @param target Target type of screen.
/// @return Factory for target screen.
static const UiScreenFactory* get_screen_factory(ScreenType target) {
    switch (target) {
        case ScreenType::BOOT:      return &SCREEN_FACTORY_BOOT;
        case ScreenType::MAIN_MENU: return &SCREEN_FACTORY_MENU;
        case ScreenType::SCANNING:  return &SCREEN_FACTORY_SCANNING;
    }
    return &SCREEN_FACTORY_MENU;
}

void ui_manager_init() {
    ui_context = UiContext{};
    lv_obj_t* screen = get_screen_factory(ScreenType::BOOT)->create(ui_context);
    lv_screen_load(screen);
}

void ui_manager_tick() {
    lv_timer_handler();
}

void ui_manager_navigate(ScreenType target) {
    if (ui_context.current_screen == target)
        return;

    ui_context.current_screen = target;
    lv_obj_t* next_screen = get_screen_factory(target)->create(ui_context);
    lv_screen_load_anim(next_screen, LV_SCR_LOAD_ANIM_FADE_IN, 150, 0, true);
}

void ui_manager_start_scan(ScanMode mode) {
    ui_context.active_mode = mode;
    ui_manager_navigate(ScreenType::SCANNING);
}

const UiContext& ui_manager_get_context() {
    return ui_context;
}
