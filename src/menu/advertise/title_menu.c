#include "assets/advertiseD/title_menu.inc"

/* Title-menu sprites, selection highlights and opacity transitions. */
#include <include/menu/advertise/title_menu.h>
#include <MAIN/texture_list_load_api.h>
#include <MAIN/texture_list_release_api.h>

extern MenuBinding advertise_nise_title_control_pointer_table;
extern HelpDescriptor40 advertise_menu_help_and_bindings_help_descriptor40;
extern TitleMenuOpacity advertise_title_menu_panel_state_title_menu_opacity;
extern TitleMenuOpacity advertise_menu_help_and_bindings_title_menu_opacity;
char advertise_nise_title_exec_name[] = {
ASSET_advertise_nise_title_exec_name
};
char advertise_forcus_name[] = {
ASSET_advertise_forcus_name
};
extern NJS_TEXLIST advertise_title_input_texture_bank_texture_list;
extern NJS_TEXANIM advertise_title_input_texture_bank_texture_animation_values[];
extern NJS_POINT3 advertise_menu_help_and_bindings_vectors;
extern NJS_POINT3 advertise_menu_help_and_bindings_positions_01[];
extern NJS_POINT3 advertise_menu_help_and_bindings_positions_02[];
extern f32 advertise_menu_help_and_bindings_parameters[];
extern const f32 advertiseTitleDrawUnitScale;
extern const f32 titleSpriteAngleScale;
extern const f32 AdvertiseTitleMenuFloatConstant_01;
extern const f32 AdvertiseTitleMenuFloatConstant_02;
extern const f32 AdvertiseTitleMenuFloatConstant_03;
extern const f32 AdvertiseTitleMenuFloatConstant_04;
extern const f32 AdvertiseTitleMenuFloatConstant_05;
extern void constant_material_set(f32, f32, f32, f32);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);

void NiseTitleDrawSprite(int frame, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_title_input_texture_bank_texture_list;
    sprite.tanim = advertise_title_input_texture_bank_texture_animation_values;
    sprite.sx = advertiseTitleDrawUnitScale;
    sprite.sy = advertiseTitleDrawUnitScale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = (int)(titleSpriteAngleScale * advertise_title_input_texture_bank_texture_animation_values[frame].attr);
    SubmitAdvertiseSprite(&sprite, frame, position->z, (u32)flags);
}

void NiseTitleDrawBackground(void)
{
    DrawAdvertiseSpriteAtDepth(0, &advertise_title_input_texture_bank_texture_list, AdvertiseTitleMenuFloatConstant_01, 0);
}

void NiseTitleDrawFixedSprite(void)
{
    NiseTitleDrawSprite(14, &advertise_menu_help_and_bindings_vectors, 32);
}

void NiseTitleSetItemColor(int index, int selected)
{
    if (selected) {
        constant_material_set(advertiseTitleDrawUnitScale, AdvertiseTitleMenuFloatConstant_02,
                    AdvertiseTitleMenuFloatConstant_02, AdvertiseTitleMenuFloatConstant_02);
    } else {
        constant_material_set(advertise_title_menu_panel_state_title_menu_opacity.items[index], advertise_title_menu_panel_state_title_menu_opacity.items[index],
                              advertise_title_menu_panel_state_title_menu_opacity.items[index], advertise_title_menu_panel_state_title_menu_opacity.items[index]);
    }
}

void NiseTitleDrawGroup(int index)
{
    if (index == 4) {
        NiseTitleSetItemColor(index, advertise_nise_title_control_pointer_table.entries[index].disabled[0]);
        NiseTitleDrawSprite(16, advertise_menu_help_and_bindings_positions_02, 35);
        NiseTitleSetItemColor(index, advertise_nise_title_control_pointer_table.entries[index].disabled[1]);
        NiseTitleDrawSprite(17, advertise_menu_help_and_bindings_positions_02 + 1, 35);
        NiseTitleSetItemColor(index, advertise_nise_title_control_pointer_table.entries[index].disabled[2]);
        NiseTitleDrawSprite(18, advertise_menu_help_and_bindings_positions_02 + 2, 35);
    } else if (index <= 2) {
        NiseTitleDrawSprite(index * 3, advertise_menu_help_and_bindings_positions_01, 35);
        NiseTitleDrawSprite(index * 3 + 1, advertise_menu_help_and_bindings_positions_01 + 1, 35);
        NiseTitleDrawSprite(index * 3 + 2, advertise_menu_help_and_bindings_positions_01 + 2, 35);
    } else {
        NiseTitleDrawSprite(index * 3, advertise_menu_help_and_bindings_positions_02, 35);
        NiseTitleDrawSprite(index * 3 + 1, advertise_menu_help_and_bindings_positions_02 + 1, 35);
        NiseTitleDrawSprite(index * 3 + 2, advertise_menu_help_and_bindings_positions_02 + 2, 35);
    }
}

void NiseTitleDrawFocus(int group)
{
    NJS_POINT3 position;

    if (group == 4) {
        position = advertise_menu_help_and_bindings_positions_02[advertise_nise_title_control_pointer_table.entries[group].layoutIndex];
        position.x -= AdvertiseTitleMenuFloatConstant_03;
        position.y -= AdvertiseTitleMenuFloatConstant_03;
        position.z += advertiseTitleDrawUnitScale;
        NiseTitleDrawSprite(13, &position, 32);
        position.x += advertise_title_input_texture_bank_texture_animation_values[13].sx;
        NiseTitleDrawSprite(13, &position, 36);
    } else if (group <= 2) {
        position = advertise_menu_help_and_bindings_positions_01[advertise_nise_title_control_pointer_table.entries[group].layoutIndex];
        position.x -= AdvertiseTitleMenuFloatConstant_03;
        position.y -= AdvertiseTitleMenuFloatConstant_03;
        position.z += advertiseTitleDrawUnitScale;
        NiseTitleDrawSprite(12, &position, 32);
    } else {
        position = advertise_menu_help_and_bindings_positions_02[advertise_nise_title_control_pointer_table.entries[group].layoutIndex];
        position.x -= AdvertiseTitleMenuFloatConstant_03;
        position.y -= AdvertiseTitleMenuFloatConstant_03;
        position.z += advertiseTitleDrawUnitScale;
        NiseTitleDrawSprite(13, &position, 32);
        position.x += advertise_title_input_texture_bank_texture_animation_values[13].sx;
        NiseTitleDrawSprite(13, &position, 36);
    }
}

void niseTitleExec(task *tp)
{
    int i;

    advertise_nise_title_control_pointer_table.state->changed = 0;
    if (advertise_nise_title_control_pointer_table.state->visible == 0) {
        if (ApproachAdvertiseFloat(&advertise_title_menu_panel_state_title_menu_opacity.main, AdvertiseTitleMenuFloatConstant_04, AdvertiseTitleMenuFloatConstant_05)) {
            advertise_nise_title_control_pointer_table.state->changed = 1;
        }
    } else if (advertise_nise_title_control_pointer_table.state->mode == 0) {
        if (ApproachAdvertiseFloat(&advertise_title_menu_panel_state_title_menu_opacity.main,
                                   advertise_menu_help_and_bindings_parameters[advertise_nise_title_control_pointer_table.state->layoutIndex],
                                   AdvertiseTitleMenuFloatConstant_05)) {
            advertise_nise_title_control_pointer_table.state->changed = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&advertise_title_menu_panel_state_title_menu_opacity.main, advertiseTitleDrawUnitScale, AdvertiseTitleMenuFloatConstant_05)) {
            advertise_nise_title_control_pointer_table.state->changed = 1;
        }
    }
    if (advertise_nise_title_control_pointer_table.state->changed) {
        advertise_nise_title_control_pointer_table.state->selected = 0;
    }
    for (i = 0; i < 5; i++) {
        advertise_nise_title_control_pointer_table.entries[i].changed = 0;
        if (advertise_nise_title_control_pointer_table.entries[i].visible == 0) {
            advertise_nise_title_control_pointer_table.entries[i].selected = 0;
            if (ApproachAdvertiseFloat(&advertise_title_menu_panel_state_title_menu_opacity.items[i],
                          AdvertiseTitleMenuFloatConstant_04, AdvertiseTitleMenuFloatConstant_05)) {
                advertise_nise_title_control_pointer_table.entries[i].changed = 1;
            }
        } else {
            if (ApproachAdvertiseFloat(&advertise_title_menu_panel_state_title_menu_opacity.items[i],
                          advertiseTitleDrawUnitScale, AdvertiseTitleMenuFloatConstant_05)) {
                advertise_nise_title_control_pointer_table.entries[i].changed = 1;
            }
        }
        if (advertise_nise_title_control_pointer_table.entries[i].changed) {
            advertise_nise_title_control_pointer_table.entries[i].selected = 0;
        }
    }
    advertise_menu_help_and_bindings_help_descriptor40.changed = 0;
    if (advertise_menu_help_and_bindings_help_descriptor40.shown) {
        if (ApproachAdvertiseFloat(&advertise_title_menu_panel_state_title_menu_opacity.help, advertiseTitleDrawUnitScale, AdvertiseTitleMenuFloatConstant_05)) {
            advertise_menu_help_and_bindings_help_descriptor40.changed = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&advertise_title_menu_panel_state_title_menu_opacity.help, AdvertiseTitleMenuFloatConstant_04, AdvertiseTitleMenuFloatConstant_05)) {
            advertise_menu_help_and_bindings_help_descriptor40.changed = 1;
        }
    }
}

void niseTitleExec_Display(task *tp)
{
    int i;

    if (advertise_title_menu_panel_state_title_menu_opacity.main != AdvertiseTitleMenuFloatConstant_04) {
        SetSplashDrawBrightness(advertise_title_menu_panel_state_title_menu_opacity.main);
        NiseTitleDrawBackground();
        RestoreAdvertiseDrawBrightness();
        if (advertise_nise_title_control_pointer_table.state->selected) {
            NiseTitleDrawFixedSprite();
        }
    }
    for (i = 0; i < 5; ++i) {
        if (advertise_title_menu_panel_state_title_menu_opacity.items[i] != AdvertiseTitleMenuFloatConstant_04) {
            SaveConstantAttr();
            constant_material_set(advertise_title_menu_panel_state_title_menu_opacity.items[i], advertise_title_menu_panel_state_title_menu_opacity.items[i],
                                  advertise_title_menu_panel_state_title_menu_opacity.items[i], advertise_title_menu_panel_state_title_menu_opacity.items[i]);
            NiseTitleDrawGroup(i);
            constant_material_set(AdvertiseTitleMenuFloatConstant_04, AdvertiseTitleMenuFloatConstant_04,
                        AdvertiseTitleMenuFloatConstant_04, AdvertiseTitleMenuFloatConstant_04);
            LoadConstantAttr();
        }
        if (advertise_nise_title_control_pointer_table.entries[i].selected) {
            NiseTitleDrawFocus(i);
        }
    }
    if (advertise_title_menu_panel_state_title_menu_opacity.help != AdvertiseTitleMenuFloatConstant_04) {
        SetSplashDrawBrightness(advertise_title_menu_panel_state_title_menu_opacity.help);
        RestoreAdvertiseDrawBrightness();
    }
}

/* Menu opacity targets and selection-marker inset. */
const f32 AdvertiseTitleMenuFloatConstant_01 =
ASSET_AdvertiseTitleMenuFloatConstant_01
;
const f32 AdvertiseTitleMenuFloatConstant_02 =
ASSET_AdvertiseTitleMenuFloatConstant_02
;
const f32 AdvertiseTitleMenuFloatConstant_03 =
ASSET_AdvertiseTitleMenuFloatConstant_03
;
const f32 AdvertiseTitleMenuFloatConstant_04 =
ASSET_AdvertiseTitleMenuFloatConstant_04
;
const f32 AdvertiseTitleMenuFloatConstant_05 =
ASSET_AdvertiseTitleMenuFloatConstant_05
;

void niseTitleExec_Destroy(task *tp)
{
    njReleaseTextureList(&advertise_title_input_texture_bank_texture_list);
}

void CreateNiseTitle(void)
{
    int i;
    task *tp;

    tp = CreateElementalTask(IM_TWK, LEV_2, niseTitleExec, advertise_nise_title_exec_name);
    // DEV: original bug - The title menu installs callbacks without checking task allocation.
    tp->disp = niseTitleExec_Display;
    tp->dest = niseTitleExec_Destroy;
    LoadNamedTextureList(advertise_forcus_name, &advertise_title_input_texture_bank_texture_list);
    advertise_nise_title_control_pointer_table.state->visible = 0;
    advertise_nise_title_control_pointer_table.state->selected = 0;
    for (i = 0; i < 5; ++i) {
        advertise_nise_title_control_pointer_table.entries[i].visible = 0;
        advertise_nise_title_control_pointer_table.entries[i].layoutIndex = 0;
    }
    advertise_title_menu_panel_state_title_menu_opacity = advertise_menu_help_and_bindings_title_menu_opacity;
}
