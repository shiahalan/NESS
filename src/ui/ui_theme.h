/**
 * @file ui_theme.h
 * @brief Provides shared theme struct. Access ui_theme_get() and apply appropriate style to specific UI element.
 */

#pragma once

#include <lvgl.h>

struct UiTheme {
    lv_style_t screen;
    lv_style_t header;
    lv_style_t title;
    lv_style_t subtitle;
    lv_style_t menu_list;
    lv_style_t btn_primary;
    lv_style_t btn_secondary;
    lv_style_t btn_pressed;
    lv_style_t btn_disabled;
};

/// @brief Initialize shared LVGL styles for the dark-mode theme.
/// Must be called once after lv_init().
void ui_theme_init();

/// @return Initialized shared style set.
const UiTheme* ui_theme_get();
