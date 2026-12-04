#include <include/menu/advertise/menu_icon_private.h>

extern HudIconTarget advertise_menu_icon_defaults_hud_icon_target_values[3];

void TvSettingDrawSprite(int frame, f32 scale, NJS_POINT3 *position,
                 int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_menu_icon_texture_bank_texture_list;
    sprite.tanim = advertise_menu_icon_texture_bank_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void TvSettingProjectIcons(void)
{
    AdvertiseProjectedPath path;
    s32 i;

    for (i = 0; i < 3; ++i) {
        path.destination = advertise_menu_icon_defaults_hud_icon_target_values[i].destination;
        path.rotation = advertise_menu_icon_defaults_hud_icon_target_values[i].rotation;
        path.depth = -100.0f;
        path.radius = 50.0f;
        ProjectRotatedMenuPath(&path, &advertise_menu_icon_draw_state_menu_icon_state.icons[i].screen,
                               advertise_menu_icon_draw_state_menu_icon_state.progress);
    }
}
