#include "screen_scanning.h"
#include "../ui_manager.h"
#include "../ui_theme.h"
#include "../components/nav_header.h"

static lv_obj_t* create_scanning_screen(const UiContext& ctx) {
    const UiTheme* th = ui_theme_get();

    lv_obj_t* scr = lv_obj_create(nullptr);
    lv_obj_add_style(scr, &th->screen, LV_PART_MAIN);

    nav_header_create(scr, ctx.get_text_title());

    lv_obj_t* spinner = lv_spinner_create(scr);
    lv_obj_set_size(spinner, 72, 72);
    lv_obj_align(spinner, LV_ALIGN_CENTER, 0, -32);
    lv_spinner_set_anim_params(spinner, 1000, 200);

    lv_obj_t* status = lv_label_create(scr);
    lv_label_set_text(status, ctx.get_text_status());
    lv_obj_align(status, LV_ALIGN_CENTER, 0, 36);

    return scr;
}

const UiScreenFactory SCREEN_FACTORY_SCANNING = {
    .create = create_scanning_screen,
};
