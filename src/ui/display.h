/**
 * @file display.h
 * @brief Provides helper function display_init() to initialize and configure display, touch, and UI drivers.
 */

#pragma once

#include <lvgl.h>

#define BUF_ROWS 40

/// @brief Initialize LVGL, display driver (LovyanGFX), and touch input.
void display_init();
