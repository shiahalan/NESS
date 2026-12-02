/**
 * @file ui_types.h
 * @brief Defines screen/scan enums and struct to encapsulate UI state.
 */

#pragma once

#include <lvgl.h>

enum class ScreenType {
    BOOT,
    MAIN_MENU,
    SCANNING
};

enum class ScanMode {
    WIFI,
    BLUETOOTH,
    SUB_GHZ
};

/// @brief Encapsulates state of the current UI.
struct UiContext {
    ScreenType current_screen = ScreenType::BOOT;
    ScanMode   active_mode    = ScanMode::WIFI;

    /// @return Navigation header text for current context.
    const char* get_text_title() const;

    /// @return Loading text for current scan.
    const char* get_text_status() const;
};

/// @brief Factory object to create screens.
struct UiScreenFactory {
    lv_obj_t* (*create)(const UiContext& ctx);
};
