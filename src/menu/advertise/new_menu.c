#include "assets/advertiseD/new_menu.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *advertise_menu_choice_task_state_task_pointer;

#include <include/menu/advertise/menu_choice.h>
#include <MAIN/game_state.h>
#include <MAIN/texture_list_load_api.h>
s32 njReleaseTextureList(NJS_TEXLIST *);
extern const float newMenuItemBackdropDepthOffset;
extern const float newMenuFirstGroupItemDepth;
extern const float newMenuRemainingGroupItemDepth;
extern const float AdvertiseNewMenuFloatConstant_04;
extern const float newMenuPathProjectionDepth;
extern const float newMenuPathProjectionRadius;
extern const float newMenuGroupOpacityPerProgressStep;
extern const float newMenuDimmedItemColorScale;
extern NJS_TEXLIST advertise_main_menu_textures_texture_list;
extern NJS_TEXANIM advertise_main_menu_textures_texture_animation_values[];
extern MenuGroup16 advertise_menu_item_layout_and_draw_tables_menu_group16_values[5];
extern IconPlacement16 *advertise_new_menu_project_group_pointer_table[5];

void NewMenuDrawSprite(int texture, float scale, NJS_POINT3 *position, unsigned flags)
{
    NJS_SPRITE sprite;
    sprite.tlist = &advertise_main_menu_textures_texture_list;
    sprite.tanim = advertise_main_menu_textures_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = (int)(182.04445f * advertise_main_menu_textures_texture_animation_values[texture].attr);
    SubmitAdvertiseSprite(&sprite, texture, position->z, flags);
}

void NewMenuDrawLocalizedItem(int index, float color, float scale, NJS_POINT3 *position,
                              int selected, int alternate)
{
    NJS_POINT3 localPosition;
    SaveConstantAttr();
    constant_material_set(color, color, color, color);
    localPosition = *position;
    if (index < 5)
        localPosition.z = newMenuFirstGroupItemDepth;
    else
        localPosition.z = newMenuRemainingGroupItemDepth;
    if (alternate && advertise_menu_item_layout_and_draw_tables_menu_item_textures[index][advertise_menu_choice_panel_state_menu_choice_panel.language].alternate >= 0)
        NewMenuDrawSprite(advertise_menu_item_layout_and_draw_tables_menu_item_textures[index][advertise_menu_choice_panel_state_menu_choice_panel.language].alternate, scale, &localPosition,
                   34);
    else if (selected)
        NewMenuDrawSprite(advertise_menu_item_layout_and_draw_tables_menu_item_textures[index][advertise_menu_choice_panel_state_menu_choice_panel.language].first, scale, &localPosition, 34);
    else
        NewMenuDrawSprite(advertise_menu_item_layout_and_draw_tables_menu_item_textures[index][advertise_menu_choice_panel_state_menu_choice_panel.language].second, scale, &localPosition, 34);
    localPosition.z -= newMenuItemBackdropDepthOffset;
    if (index < 5) {
        if (selected)
            NewMenuDrawSprite(26, scale, &localPosition, 34);
        else
            NewMenuDrawSprite(27, scale, &localPosition, 34);
    } else {
        if (selected)
            NewMenuDrawSprite(28, scale, &localPosition, 34);
        else
            NewMenuDrawSprite(29, scale, &localPosition, 34);
    }
    constant_material_set(AdvertiseNewMenuFloatConstant_04, AdvertiseNewMenuFloatConstant_04, AdvertiseNewMenuFloatConstant_04, AdvertiseNewMenuFloatConstant_04);
    LoadConstantAttr();
}

void NewMenuProjectGroup(int group)
{
    int i;
    int visible;
    AdvertiseProjectedPath request;
    if (group) {
        advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].state->count = 0;
        for (i = 0; i < advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].count; i++)
            if (advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].animation->attributes[i] == 0)
                advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].state->count++;
        visible = 0;
        for (i = 0; i < advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].count; i++) {
            if (advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].animation->attributes[i] == 0) {
                request.destination =
                    advertise_new_menu_project_group_pointer_table[advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].state->count][visible].position;
                request.rotation = advertise_new_menu_project_group_pointer_table[advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].state->count][visible].angle;
                request.depth = newMenuPathProjectionDepth;
                request.radius = newMenuPathProjectionRadius;
                ProjectRotatedMenuPath(&request, &advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].state->positions[i].screen,
                                       advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].state->progress);
                visible++;
            }
        }
    } else {
        for (i = 0; i < advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].count; i++) {
            request.destination = advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].entries[i].position;
            request.rotation = advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].entries[i].angle;
            request.depth = newMenuPathProjectionDepth;
            request.radius = newMenuPathProjectionRadius;
            ProjectRotatedMenuPath(&request, &advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].state->positions[i].screen,
                                   advertise_menu_item_layout_and_draw_tables_menu_group16_values[group].state->progress);
        }
    }
}

void newMenuExec(task *tp)
{
    if (advertise_menu_choice_panel_state_menu_choice_panel.active == 0) {
        advertise_menu_choice_panel_state_menu_choice_panel.groups[0].open = 0;
        advertise_menu_choice_panel_state_menu_choice_panel.groups[1].open = 0;
        advertise_menu_choice_panel_state_menu_choice_panel.groups[2].open = 0;
        advertise_menu_choice_panel_state_menu_choice_panel.groups[3].open = 0;
        advertise_menu_choice_panel_state_menu_choice_panel.groups[4].open = 0;
    }
    advertise_menu_choice_panel_state_menu_choice_panel.groups[0].changed = 0;
    if (advertise_menu_choice_panel_state_menu_choice_panel.groups[0].open) {
        if (ApproachAdvertiseInteger(&AdvertiseNewMenuNewMenuDrawTable.groups[0].progress, 180, 6)) {
            advertise_menu_choice_panel_state_menu_choice_panel.groups[0].changed = 1;
            NewMenuProjectGroup(0);
        }
    } else {
        if (ApproachAdvertiseInteger(&AdvertiseNewMenuNewMenuDrawTable.groups[0].progress, 0, 6)) {
            advertise_menu_choice_panel_state_menu_choice_panel.groups[0].changed = 1;
            NewMenuProjectGroup(0);
        }
    }
    advertise_menu_choice_panel_state_menu_choice_panel.groups[1].changed = 0;
    if (advertise_menu_choice_panel_state_menu_choice_panel.groups[1].open) {
        if (ApproachAdvertiseInteger(&AdvertiseNewMenuNewMenuDrawTable.groups[1].progress, 180, 6)) {
            advertise_menu_choice_panel_state_menu_choice_panel.groups[1].changed = 1;
            NewMenuProjectGroup(1);
        }
    } else {
        if (ApproachAdvertiseInteger(&AdvertiseNewMenuNewMenuDrawTable.groups[1].progress, 0, 6)) {
            advertise_menu_choice_panel_state_menu_choice_panel.groups[1].changed = 1;
            NewMenuProjectGroup(1);
        }
    }
    advertise_menu_choice_panel_state_menu_choice_panel.groups[2].changed = 0;
    if (advertise_menu_choice_panel_state_menu_choice_panel.groups[2].open) {
        if (ApproachAdvertiseInteger(&AdvertiseNewMenuNewMenuDrawTable.groups[2].progress, 180, 6)) {
            advertise_menu_choice_panel_state_menu_choice_panel.groups[2].changed = 1;
            NewMenuProjectGroup(2);
        }
    } else {
        if (ApproachAdvertiseInteger(&AdvertiseNewMenuNewMenuDrawTable.groups[2].progress, 0, 6)) {
            advertise_menu_choice_panel_state_menu_choice_panel.groups[2].changed = 1;
            NewMenuProjectGroup(2);
        }
    }
    advertise_menu_choice_panel_state_menu_choice_panel.groups[3].changed = 0;
    if (advertise_menu_choice_panel_state_menu_choice_panel.groups[3].open) {
        if (ApproachAdvertiseInteger(&AdvertiseNewMenuNewMenuDrawTable.groups[3].progress, 180, 6)) {
            advertise_menu_choice_panel_state_menu_choice_panel.groups[3].changed = 1;
            NewMenuProjectGroup(3);
        }
    } else {
        if (ApproachAdvertiseInteger(&AdvertiseNewMenuNewMenuDrawTable.groups[3].progress, 0, 6)) {
            advertise_menu_choice_panel_state_menu_choice_panel.groups[3].changed = 1;
            NewMenuProjectGroup(3);
        }
    }
    advertise_menu_choice_panel_state_menu_choice_panel.groups[4].changed = 0;
    advertise_menu_choice_panel_state_menu_choice_panel.busy = advertise_menu_choice_panel_state_menu_choice_panel.groups[0].changed | advertise_menu_choice_panel_state_menu_choice_panel.groups[1].changed |
                           advertise_menu_choice_panel_state_menu_choice_panel.groups[2].changed | advertise_menu_choice_panel_state_menu_choice_panel.groups[3].changed |
                           advertise_menu_choice_panel_state_menu_choice_panel.groups[4].changed;
}

void newMenuExec_Display(task *tp)
{
    float alpha;
    float detail;
    int index;
    if (AdvertiseNewMenuNewMenuDrawTable.groups[0].progress) {
        alpha = newMenuGroupOpacityPerProgressStep * AdvertiseNewMenuNewMenuDrawTable.groups[0].progress;
        for (index = 0; index < 4; index++) {
            if ((index == 1 || index == 4) && advertise_menu_choice_panel_state_menu_choice_panel.groups[0].attributes[index]) {
                detail = newMenuDimmedItemColorScale * alpha;
                NewMenuDrawLocalizedItem(index, detail, alpha, &AdvertiseNewMenuNewMenuDrawTable.groups[0].positions[index].position,
                                         advertise_menu_choice_panel_state_menu_choice_panel.groups[0].selected *
                                             (advertise_menu_choice_panel_state_menu_choice_panel.groups[0].cursor == index),
                                         advertise_menu_choice_panel_state_menu_choice_panel.groups[0].attributes[index]);
            } else
                NewMenuDrawLocalizedItem(index, alpha, alpha, &AdvertiseNewMenuNewMenuDrawTable.groups[0].positions[index].position,
                                         advertise_menu_choice_panel_state_menu_choice_panel.groups[0].selected *
                                             (advertise_menu_choice_panel_state_menu_choice_panel.groups[0].cursor == index),
                                         advertise_menu_choice_panel_state_menu_choice_panel.groups[0].attributes[index]);
        }
    }
    if (AdvertiseNewMenuNewMenuDrawTable.groups[1].progress) {
        alpha = newMenuGroupOpacityPerProgressStep * AdvertiseNewMenuNewMenuDrawTable.groups[1].progress;
        for (index = 0; index < 4; index++) {
            if (!advertise_menu_choice_panel_state_menu_choice_panel.groups[1].attributes[index])
                NewMenuDrawLocalizedItem(index + 5, alpha, alpha, &AdvertiseNewMenuNewMenuDrawTable.groups[1].positions[index].position,
                                         advertise_menu_choice_panel_state_menu_choice_panel.groups[1].selected *
                                             (advertise_menu_choice_panel_state_menu_choice_panel.groups[1].cursor == index),
                                         advertise_menu_choice_panel_state_menu_choice_panel.groups[1].attributes[index]);
        }
    }
    if (AdvertiseNewMenuNewMenuDrawTable.groups[2].progress) {
        alpha = newMenuGroupOpacityPerProgressStep * AdvertiseNewMenuNewMenuDrawTable.groups[2].progress;
        for (index = 0; index < 3; index++) {
            if (!advertise_menu_choice_panel_state_menu_choice_panel.groups[2].attributes[index])
                NewMenuDrawLocalizedItem(index + 9, alpha, alpha, &AdvertiseNewMenuNewMenuDrawTable.groups[2].positions[index].position,
                                         advertise_menu_choice_panel_state_menu_choice_panel.groups[2].selected *
                                             (advertise_menu_choice_panel_state_menu_choice_panel.groups[2].cursor == index),
                                         advertise_menu_choice_panel_state_menu_choice_panel.groups[2].attributes[index]);
        }
    }
    if (AdvertiseNewMenuNewMenuDrawTable.groups[3].progress) {
        alpha = newMenuGroupOpacityPerProgressStep * AdvertiseNewMenuNewMenuDrawTable.groups[3].progress;
        for (index = 0; index < 4; index++) {
            if (!advertise_menu_choice_panel_state_menu_choice_panel.groups[3].attributes[index])
                NewMenuDrawLocalizedItem(index + 12, alpha, alpha, &AdvertiseNewMenuNewMenuDrawTable.groups[3].positions[index].position,
                                         advertise_menu_choice_panel_state_menu_choice_panel.groups[3].selected *
                                             (advertise_menu_choice_panel_state_menu_choice_panel.groups[3].cursor == index),
                                         advertise_menu_choice_panel_state_menu_choice_panel.groups[3].attributes[index]);
        }
    }
}

const float newMenuItemBackdropDepthOffset =
ASSET_newMenuItemBackdropDepthOffset
;
const float newMenuFirstGroupItemDepth = (-9.0f);
const float newMenuRemainingGroupItemDepth = (-5.0f);
const float AdvertiseNewMenuFloatConstant_04 =
ASSET_AdvertiseNewMenuFloatConstant_04
;
const float newMenuPathProjectionDepth = (-100.0f);
const float newMenuPathProjectionRadius =
ASSET_newMenuPathProjectionRadius
;
const float newMenuGroupOpacityPerProgressStep = (1.0f / 180.0f);
const float newMenuDimmedItemColorScale =
ASSET_newMenuDimmedItemColorScale
;

extern char advertise_menu_item_layout_and_draw_tables_newmenuexec_name[];
extern char advertise_menu_item_layout_and_draw_tables_newmenu_e_name[];
extern char advertise_menu_item_layout_and_draw_tables_newmenu_name[];
extern task *advertise_menu_choice_task_state_task_pointer;
void ResetNewMenu(void);
void ReleaseNewMenuTextures(void);
NewMenuDrawTable AdvertiseNewMenuNewMenuDrawTable;

void NewMenuDest(task *task) { ReleaseNewMenuTextures(); }

void CreateNewMenu(void)
{
    register int i;
    register task *task;
    task = CreateElementalTask(2, 2, newMenuExec, advertise_menu_item_layout_and_draw_tables_newmenuexec_name);
    task->disp = newMenuExec_Display;
    task->dest = NewMenuDest;
    advertise_menu_choice_task_state_task_pointer = task;
    {
        unsigned int remaining;
        unsigned char *cursor;
        cursor = (unsigned char *)&advertise_menu_choice_panel_state_menu_choice_panel;
        remaining = sizeof(advertise_menu_choice_panel_state_menu_choice_panel);
        while (remaining != 0) {
            *cursor = 0;
            ++cursor;
            --remaining;
        }
    }
    ResetNewMenu();
    for (i = 0; i < 74; ++i) {
        advertise_main_menu_textures_texture_animation_values[i].cx = advertise_main_menu_textures_texture_animation_values[i].sx / 2;
        advertise_main_menu_textures_texture_animation_values[i].cy = advertise_main_menu_textures_texture_animation_values[i].sy / 2;
    }
}

void ResetNewMenu(void)
{
    unsigned int remaining;
    unsigned char *cursor;
    int loaded;
    loaded = advertise_menu_choice_panel_state_menu_choice_panel.resourcesLoaded;
    cursor = (unsigned char *)&advertise_menu_choice_panel_state_menu_choice_panel;
    remaining = sizeof(advertise_menu_choice_panel_state_menu_choice_panel);
    while (remaining != 0) {
        *cursor = 0;
        ++cursor;
        --remaining;
    }
    AdvertiseNewMenuNewMenuDrawTable = advertise_menu_item_layout_and_draw_tables_new_menu_draw_table;
    advertise_menu_choice_panel_state_menu_choice_panel.resourcesLoaded = loaded;
    advertise_menu_choice_panel_state_menu_choice_panel.groups[3].cursor = 1;
}

void LoadNewMenuTextures(void)
{
    if (advertise_menu_choice_panel_state_menu_choice_panel.resourcesLoaded == 0) {
        if ((s8)sa2GameState.regionRenderAndRumbleBytes[0] > 0) {
            LoadNamedTextureList(advertise_menu_item_layout_and_draw_tables_newmenu_e_name, &advertise_main_menu_textures_texture_list);
        } else {
            LoadNamedTextureList(advertise_menu_item_layout_and_draw_tables_newmenu_name, &advertise_main_menu_textures_texture_list);
        }
        advertise_menu_choice_panel_state_menu_choice_panel.resourcesLoaded = 1;
    }
}

void ReleaseNewMenuTextures(void)
{
    if (advertise_menu_choice_panel_state_menu_choice_panel.resourcesLoaded != 0) {
        njReleaseTextureList(&advertise_main_menu_textures_texture_list);
        advertise_menu_choice_panel_state_menu_choice_panel.resourcesLoaded = 0;
    }
}

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

#include <include/menu/advertise/menu_choice.h>

NewMenuDrawTable advertise_menu_item_layout_and_draw_tables_new_menu_draw_table = { { { 0, 0, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } } }, { 0, 0, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } } }, { 0, 0, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } } }, { 0, 0, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } } }, { 0, 0, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } } } } };

MenuItemTextures advertise_menu_item_layout_and_draw_tables_menu_item_textures[16][2] = {
    { { 12, 18, -1 }, { 0, 6, -1 } },
    { { 13, 19, -1 }, { 1, 7, -1 } },
    { { 14, 20, -1 }, { 2, 8, -1 } },
    { { 15, 21, -1 }, { 3, 9, -1 } },
    { { 4, 10, -1 }, { 4, 10, -1 } },
    { { 30, 31, -1 }, { 52, 53, -1 } },
    { { 32, 33, -1 }, { 54, 55, -1 } },
    { { 34, 35, -1 }, { 56, 57, -1 } },
    { { 36, 37, -1 }, { 58, 59, -1 } },
    { { 38, 39, -1 }, { 60, 61, -1 } },
    { { 34, 35, -1 }, { 56, 57, -1 } },
    { { 40, 41, -1 }, { 62, 63, -1 } },
    { { 42, 43, 44 }, { 64, 65, 66 } },
    { { 45, 46, -1 }, { 67, 68, -1 } },
    { { 47, 48, -1 }, { 69, 70, -1 } },
    { { 49, 50, 51 }, { 71, 72, 73 } },
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

#include <include/menu/advertise/menu_choice.h>

extern IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_01[1];
extern IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_02[2];
extern IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_03[3];
extern IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_04[4];
extern IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_05[4];
extern IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_06[4];
extern IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_07[3];
extern IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_08[4];
extern MenuGroup16 advertise_menu_item_layout_and_draw_tables_menu_group16_values[5];
extern IconPlacement16* advertise_new_menu_project_group_pointer_table[5];

IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_01[1] = { { { 320.0f, 240.0f, 0.0f }, 0 } };

IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_02[2] = { { { 200.0f, 250.0f, 0.0f }, 10922 }, { { 440.0f, 250.0f, 0.0f }, -21845 } };

IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_03[3] = { { { 160.0f, 200.0f, 0.0f }, 10922 }, { { 320.0f, 300.0f, 0.0f }, 21845 }, { { 480.0f, 200.0f, 0.0f }, -16384 } };

IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_04[4] = { { { 160.0f, 200.0f, 0.0f }, 10922 }, { { 240.0f, 300.0f, 0.0f }, 21845 }, { { 400.0f, 300.0f, 0.0f }, -10922 }, { { 480.0f, 200.0f, 0.0f }, -21845 } };

IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_05[4] = { { { 320.0f, 140.0f, 0.0f }, 10922 }, { { 320.0f, 190.0f, 0.0f }, 21845 }, { { 320.0f, 240.0f, 0.0f }, -5461 }, { { 320.0f, 290.0f, 0.0f }, 38229 } };

IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_06[4] = { { { 160.0f, 200.0f, 0.0f }, 10922 }, { { 240.0f, 300.0f, 0.0f }, 21845 }, { { 400.0f, 300.0f, 0.0f }, -10922 }, { { 480.0f, 200.0f, 0.0f }, -21845 } };

IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_07[3] = { { { 160.0f, 200.0f, 0.0f }, 10922 }, { { 320.0f, 300.0f, 0.0f }, 21845 }, { { 480.0f, 200.0f, 0.0f }, -16384 } };

IconPlacement16 advertise_menu_item_layout_and_draw_tables_icon_placement16_values_08[4] = { { { 160.0f, 200.0f, 0.0f }, 10922 }, { { 240.0f, 300.0f, 0.0f }, 21845 }, { { 400.0f, 300.0f, 0.0f }, -10922 }, { { 480.0f, 200.0f, 0.0f }, -21845 } };

MenuGroup16 advertise_menu_item_layout_and_draw_tables_menu_group16_values[5] = {
    { advertise_menu_item_layout_and_draw_tables_icon_placement16_values_05, 4, &AdvertiseNewMenuNewMenuDrawTable.groups[0], &advertise_menu_choice_panel_state_menu_choice_panel.groups[0] },
    { advertise_menu_item_layout_and_draw_tables_icon_placement16_values_06, 4, &AdvertiseNewMenuNewMenuDrawTable.groups[1], &advertise_menu_choice_panel_state_menu_choice_panel.groups[1] },
    { advertise_menu_item_layout_and_draw_tables_icon_placement16_values_07, 3, &AdvertiseNewMenuNewMenuDrawTable.groups[2], &advertise_menu_choice_panel_state_menu_choice_panel.groups[2] },
    { advertise_menu_item_layout_and_draw_tables_icon_placement16_values_08, 4, &AdvertiseNewMenuNewMenuDrawTable.groups[3], &advertise_menu_choice_panel_state_menu_choice_panel.groups[3] },
    { NULL, 0, &AdvertiseNewMenuNewMenuDrawTable.groups[4], &advertise_menu_choice_panel_state_menu_choice_panel.groups[4] }
};

IconPlacement16* advertise_new_menu_project_group_pointer_table[5] = { NULL, advertise_menu_item_layout_and_draw_tables_icon_placement16_values_01, advertise_menu_item_layout_and_draw_tables_icon_placement16_values_02, advertise_menu_item_layout_and_draw_tables_icon_placement16_values_03, advertise_menu_item_layout_and_draw_tables_icon_placement16_values_04 };

/* New-file menu task name and regional archive keys. */
char advertise_menu_item_layout_and_draw_tables_newmenuexec_name[] = "newMenuExec";
char advertise_menu_item_layout_and_draw_tables_newmenu_e_name[] = "newMenu_e";
char advertise_menu_item_layout_and_draw_tables_newmenu_name[] = "newMenu";
