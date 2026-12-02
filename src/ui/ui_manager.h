/**
 * @file ui_manager.h
 * @brief Provides UI helper functions to navigate between screens.
 * 
 * Once you initialize ui management, navigation and scanning only requires ScreenType and ScanMode respectively.
 * We allow screens to call on ui manager to direct us to the next appropriate screen, instead of controlling screens
 * directly via a ui manager.
 */
#pragma once

#include "ui_types.h"

/// @brief Initialize UI manager and loads initial boot screen.
void ui_manager_init();

/// @brief Pump LVGL timers and any pending UI updates. Call from loop().
void ui_manager_tick();

/// @brief Transition to target screen. Auto-deletes prev screen.
/// @param target The screen to transition to. If target is current screen, does nothing.
void ui_manager_navigate(ScreenType target);

/// @brief Sets scan mode and transition to scanning screen.
/// @param mode The scan type to start.
void ui_manager_start_scan(ScanMode mode);

/// @return Read-only access to ui state.
const UiContext& ui_manager_get_context();
