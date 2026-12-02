#include "ui_theme.h"

static UiTheme dark_theme;

void ui_theme_init() {
    lv_style_init(&dark_theme.screen);
    lv_style_set_bg_color(&dark_theme.screen, lv_palette_darken(LV_PALETTE_BLUE_GREY, 4));
    lv_style_set_bg_opa(&dark_theme.screen, LV_OPA_COVER);
    lv_style_set_text_color(&dark_theme.screen, lv_color_white());
    lv_style_set_text_font(&dark_theme.screen, &lv_font_montserrat_14);

    lv_style_init(&dark_theme.header);
    lv_style_set_bg_color(&dark_theme.header, lv_palette_darken(LV_PALETTE_BLUE_GREY, 3));
    lv_style_set_bg_opa(&dark_theme.header, LV_OPA_COVER);
    lv_style_set_pad_hor(&dark_theme.header, 8);
    lv_style_set_text_color(&dark_theme.header, lv_color_white());
    lv_style_set_text_font(&dark_theme.header, &lv_font_montserrat_20);

    lv_style_init(&dark_theme.title);
    lv_style_set_text_color(&dark_theme.title, lv_color_white());
    lv_style_set_text_font(&dark_theme.title, &lv_font_montserrat_20);

    lv_style_init(&dark_theme.subtitle);
    lv_style_set_text_color(&dark_theme.subtitle, lv_palette_lighten(LV_PALETTE_BLUE_GREY, 2));
    lv_style_set_text_font(&dark_theme.subtitle, &lv_font_montserrat_14);

    lv_style_init(&dark_theme.menu_list);
    lv_style_set_pad_all(&dark_theme.menu_list, 24);
    lv_style_set_pad_row(&dark_theme.menu_list, 16);

    lv_style_init(&dark_theme.btn_primary);
    lv_style_set_bg_color(&dark_theme.btn_primary, lv_palette_main(LV_PALETTE_BLUE));
    lv_style_set_text_font(&dark_theme.btn_primary, &lv_font_montserrat_20);

    lv_style_init(&dark_theme.btn_secondary);
    lv_style_set_bg_color(&dark_theme.btn_secondary, lv_palette_main(LV_PALETTE_BLUE_GREY));
    lv_style_set_text_font(&dark_theme.btn_secondary, &lv_font_montserrat_14);

    lv_style_init(&dark_theme.btn_pressed);
    lv_style_set_bg_color(&dark_theme.btn_pressed, lv_palette_darken(LV_PALETTE_BLUE, 2));

    lv_style_init(&dark_theme.btn_disabled);
    lv_style_set_bg_color(&dark_theme.btn_disabled, lv_palette_darken(LV_PALETTE_GREY, 2));
    lv_style_set_opa(&dark_theme.btn_disabled, LV_OPA_60);
}

const UiTheme* ui_theme_get() {
    return &dark_theme;
}
