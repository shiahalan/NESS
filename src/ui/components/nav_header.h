#pragma once

#include <lvgl.h>
#include "../ui_manager.h"

/**
 * @brief Creates reusable top navigation header bar.
 * @param parent Container to attach the header to.
 * @param title Centered header title text.
 * @param on_back Click callback for Back button. Set to nullptr to hide button.
 * @return Pointer to header container.
 */
lv_obj_t* nav_header_create(lv_obj_t* parent, const char* title, lv_event_cb_t on_back);

/**
 * @brief Creates reusable top navigation header bar with back button to main menu.
 * @param parent Container to attach the header to.
 * @param title Centered header title text.
 * @return Pointer to header container.
 */
lv_obj_t* nav_header_create(lv_obj_t* parent, const char* title);