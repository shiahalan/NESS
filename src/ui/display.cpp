#include <Arduino.h>
#include "config.h"
#include "display.h"
#include "ui_theme.h"

static uint8_t draw_buf[LCD_HOR_RES * BUF_ROWS * 2];
static uint32_t lvgl_tick() { return millis(); }

void display_init() {
    lv_init();
    lv_tick_set_cb(lvgl_tick);

    lv_display_t* display = lv_lovyan_gfx_create(
        LCD_HOR_RES,
        LCD_VER_RES,
        draw_buf,
        sizeof(draw_buf),
        true
    );
    lv_display_set_rotation(display, LV_DISPLAY_ROTATION_0);

    lv_theme_t* base_theme = lv_theme_default_init(
        display,
        lv_palette_main(LV_PALETTE_BLUE),
        lv_palette_main(LV_PALETTE_BLUE_GREY),
        true,
        &lv_font_montserrat_14
    );
    lv_display_set_theme(display, base_theme);

    ui_theme_init();
}
