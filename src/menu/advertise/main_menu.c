#include "assets/advertiseD/main_menu_motion_tracks.inc"

#include "assets/advertiseD/main_menu.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern NJS_VECTOR mainMenuSelectionMotionStart;

NJS_VECTOR mainMenuSelectionMotionStart = {
ASSET_advertise_main_menu_vectors
};

/* Main menu task and texture archive. */
char mainMenuTaskName[] = {
ASSET_advertise_main_menu_mainmenuexec_name
};
char mainMenuTextureArchive[] = {
ASSET_advertise_main_menu_mainmenu_name
};

#include <include/menu/advertise/menu_choice.h>
#include <MAIN/game_state.h>
#include <MAIN/texture_list_load_api.h>
s32 njReleaseTextureList(NJS_TEXLIST *);
extern NJS_TEXLIST AdvertiseMainMenuTextureList;
extern NJS_TEXANIM AdvertiseMainMenuTextureAnimationValues[68];
extern MenuGridGroup advertise_title_transition_menu_grid_group_values[5];
extern NJS_POINT3 mainMenuSelectionMotionStart;
void InterpolateAdvertiseMenuPosition(VectorInterpolation *);
extern const float mainMenuItemLayerDepthStep;
extern const float mainMenuFirstGroupItemDepth;
extern const float mainMenuRemainingGroupItemDepth;
extern const float AdvertiseMainMenuFloatConstant_04;
extern const float mainMenuPathProjectionDepth;
extern const float mainMenuPathProjectionRadius;
extern const float mainMenuSelectionInterpolationEndTime;
extern const float mainMenuGroupOpacityPerProgressStep;

void MainMenuDrawSprite(int texture, float scale, NJS_POINT3 *position, unsigned flags)
{
    NJS_SPRITE sprite;
    sprite.tlist = &AdvertiseMainMenuTextureList;
    sprite.tanim = AdvertiseMainMenuTextureAnimationValues;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = (int)(182.04445f * AdvertiseMainMenuTextureAnimationValues[texture].attr);
    SubmitAdvertiseSprite(&sprite, texture, position->z, flags);
}

void MainMenuDrawLocalizedItem(int index, float value, NJS_POINT3 *position, int selected,
                               int alternate)
{
    NJS_POINT3 localPosition;
    SaveConstantAttr();
    constant_material_set(value, value, value, value);
    localPosition = *position;
    if (index < 5)
        localPosition.z = mainMenuFirstGroupItemDepth;
    else
        localPosition.z = mainMenuRemainingGroupItemDepth;
    if (alternate)
        MainMenuDrawSprite(advertise_title_transition_menu_item_textures[index][advertise_main_menu_choice_state_menu_choice_panel.language].alternate, value, &localPosition,
                   34);
    else {
        MainMenuDrawSprite(advertise_title_transition_menu_item_textures[index][advertise_main_menu_choice_state_menu_choice_panel.language].first, value, &localPosition, 34);
        localPosition.z -= mainMenuItemLayerDepthStep;
        MainMenuDrawSprite(advertise_title_transition_menu_item_textures[index][advertise_main_menu_choice_state_menu_choice_panel.language].second, value, &localPosition, 34);
    }
    localPosition.z -= mainMenuItemLayerDepthStep;
    if (index < 5) {
        if (selected)
            MainMenuDrawSprite(65, value, &localPosition, 34);
        else
            MainMenuDrawSprite(64, value, &localPosition, 34);
    } else {
        if (selected)
            MainMenuDrawSprite(67, value, &localPosition, 34);
        else
            MainMenuDrawSprite(66, value, &localPosition, 34);
    }
    constant_material_set(AdvertiseMainMenuFloatConstant_04, AdvertiseMainMenuFloatConstant_04, AdvertiseMainMenuFloatConstant_04, AdvertiseMainMenuFloatConstant_04);
    LoadConstantAttr();
}

void MainMenuProjectGroup(int index)
{
    AdvertiseProjectedPath transition;
    VectorInterpolation interpolation;
    int i;
    for (i = 0; i < advertise_title_transition_menu_grid_group_values[index].count; i++) {
        if (index == 0 && advertise_main_menu_choice_state_menu_choice_panel.groups[0].chosen - 1 == i) {
            transition.destination = advertise_title_transition_menu_grid_group_values[index].starts[i].position;
            transition.rotation = advertise_title_transition_menu_grid_group_values[index].starts[i].angle;
            transition.depth = mainMenuPathProjectionDepth;
            transition.radius = mainMenuPathProjectionRadius;
            ProjectRotatedMenuPath(&transition, &advertise_title_transition_menu_grid_group_values[index].motion->points[i].screen, 180);
            interpolation.start = &mainMenuSelectionMotionStart;
            interpolation.end = &advertise_title_transition_menu_grid_group_values[index].motion->points[i].position;
            interpolation.startTime = AdvertiseMainMenuFloatConstant_04;
            interpolation.endTime = mainMenuSelectionInterpolationEndTime;
            interpolation.currentTime = (float)advertise_title_transition_menu_grid_group_values[index].motion->progress;
            interpolation.output = &advertise_title_transition_menu_grid_group_values[index].motion->points[i].position;
            InterpolateAdvertiseMenuPosition(&interpolation);
        } else {
            transition.destination = advertise_title_transition_menu_grid_group_values[index].starts[i].position;
            transition.rotation = advertise_title_transition_menu_grid_group_values[index].starts[i].angle;
            transition.depth = mainMenuPathProjectionDepth;
            transition.radius = mainMenuPathProjectionRadius;
            ProjectRotatedMenuPath(&transition, &advertise_title_transition_menu_grid_group_values[index].motion->points[i].screen,
                                   advertise_title_transition_menu_grid_group_values[index].motion->progress);
        }
    }
}
#define UPDATE_GRID_ROW(index)                                                                           \
    advertise_main_menu_choice_state_menu_choice_panel.groups[index].changed = 0;                                                           \
    if (advertise_main_menu_choice_state_menu_choice_panel.groups[index].open) {                                                            \
        if (ApproachAdvertiseInteger(&AdvertiseMainMenuMainMenuDrawTable.groups[index].progress, 180, 6)) {                               \
            advertise_main_menu_choice_state_menu_choice_panel.groups[index].changed = 1;                                                   \
            MainMenuProjectGroup(index);                                                                           \
        }                                                                                                \
    } else {                                                                                             \
        if (ApproachAdvertiseInteger(&AdvertiseMainMenuMainMenuDrawTable.groups[index].progress, 0, 6)) {                                 \
            advertise_main_menu_choice_state_menu_choice_panel.groups[index].changed = 1;                                                   \
            MainMenuProjectGroup(index);                                                                           \
        }                                                                                                \
    }
void mainMenuExec(task *tp) { UPDATE_GRID_ROW(0) UPDATE_GRID_ROW(1) UPDATE_GRID_ROW(2) UPDATE_GRID_ROW(3) }
#undef UPDATE_GRID_ROW

#define DRAW_GRID_ROW(row, start, count)                                                                 \
    if (AdvertiseMainMenuMainMenuDrawTable.groups[row].progress) {                                                          \
        opacity = mainMenuGroupOpacityPerProgressStep * (float)AdvertiseMainMenuMainMenuDrawTable.groups[row].progress;                       \
        for (i = 0; i < count; i++)                                                                      \
            MainMenuDrawLocalizedItem(i + start, opacity, &AdvertiseMainMenuMainMenuDrawTable.groups[row].points[i].position,              \
                       advertise_main_menu_choice_state_menu_choice_panel.groups[row].selected * (advertise_main_menu_choice_state_menu_choice_panel.groups[row].cursor == i), \
                       advertise_main_menu_choice_state_menu_choice_panel.groups[row].attributes[i]);                                       \
    }
void mainMenuExec_Display(task *tp)
{
    float opacity;
    int i;
    if (!advertise_main_menu_choice_state_menu_choice_panel.active)
        return;
    if (AdvertiseMainMenuMainMenuDrawTable.groups[0].progress) {
        opacity = mainMenuGroupOpacityPerProgressStep * (float)AdvertiseMainMenuMainMenuDrawTable.groups[0].progress;
        for (i = 0; i < 5; i++) {
            if (advertise_main_menu_choice_state_menu_choice_panel.groups[0].chosen - 1 != i)
                MainMenuDrawLocalizedItem(i, opacity, &AdvertiseMainMenuMainMenuDrawTable.groups[0].points[i].position,
                                          advertise_main_menu_choice_state_menu_choice_panel.groups[0].selected * (advertise_main_menu_choice_state_menu_choice_panel.groups[0].cursor == i),
                                          advertise_main_menu_choice_state_menu_choice_panel.groups[0].attributes[i]);
        }
    }
    if (advertise_main_menu_choice_state_menu_choice_panel.groups[0].chosen > 0)
        MainMenuDrawLocalizedItem(advertise_main_menu_choice_state_menu_choice_panel.groups[0].chosen - 1, mainMenuItemLayerDepthStep,
            &AdvertiseMainMenuMainMenuDrawTable.groups[0].points[advertise_main_menu_choice_state_menu_choice_panel.groups[0].chosen - 1].position, 1,
                   0);
    DRAW_GRID_ROW(1, 5, 4)
    DRAW_GRID_ROW(2, 9, 3)
    DRAW_GRID_ROW(3, 12, 4)
}
#undef DRAW_GRID_ROW

const float mainMenuItemLayerDepthStep =
ASSET_mainMenuItemLayerDepthStep
;
const float mainMenuFirstGroupItemDepth =
ASSET_mainMenuFirstGroupItemDepth
;
const float mainMenuRemainingGroupItemDepth =
ASSET_mainMenuRemainingGroupItemDepth
;
const float AdvertiseMainMenuFloatConstant_04 =
ASSET_AdvertiseMainMenuFloatConstant_04
;
const float mainMenuPathProjectionDepth =
ASSET_mainMenuPathProjectionDepth
;
const float mainMenuPathProjectionRadius =
ASSET_mainMenuPathProjectionRadius
;
const float mainMenuSelectionInterpolationEndTime =
ASSET_mainMenuSelectionInterpolationEndTime
;
const float mainMenuGroupOpacityPerProgressStep = 1.0f / 180.0f;

extern char mainMenuTaskName[];
extern char mainMenuTextureArchive[];
void ResetMainMenu(void);
void ReleaseMainMenuTextures(void);
MainMenuDrawTable AdvertiseMainMenuMainMenuDrawTable;

void MainMenuDest(task *task) { ReleaseMainMenuTextures(); }

void CreateMainMenu(void)
{
    register int i;
    register task *task;
    task = CreateElementalTask(2, 2, mainMenuExec, mainMenuTaskName);
    task->disp = mainMenuExec_Display;
    task->dest = MainMenuDest;
    {
        unsigned int remaining;
        unsigned char *cursor;
        cursor = (unsigned char *)&advertise_main_menu_choice_state_menu_choice_panel;
        remaining = sizeof(advertise_main_menu_choice_state_menu_choice_panel);
        while (remaining != 0) {
            *cursor = 0;
            ++cursor;
            --remaining;
        }
    }
    ResetMainMenu();
    for (i = 0; i < 68; ++i) {
        AdvertiseMainMenuTextureAnimationValues[i].cx = AdvertiseMainMenuTextureAnimationValues[i].sx / 2;
        AdvertiseMainMenuTextureAnimationValues[i].cy = AdvertiseMainMenuTextureAnimationValues[i].sy / 2;
    }
}

void ResetMainMenu(void)
{
    unsigned int remaining;
    unsigned char *cursor;
    int loaded;
    loaded = advertise_main_menu_choice_state_menu_choice_panel.resourcesLoaded;
    cursor = (unsigned char *)&advertise_main_menu_choice_state_menu_choice_panel;
    remaining = sizeof(advertise_main_menu_choice_state_menu_choice_panel);
    while (remaining != 0) {
        *cursor = 0;
        ++cursor;
        --remaining;
    }
    AdvertiseMainMenuMainMenuDrawTable = advertise_title_transition_main_menu_draw_table;
    advertise_main_menu_choice_state_menu_choice_panel.resourcesLoaded = loaded;
}

void LoadMainMenuTextures(void)
{
    if (advertise_main_menu_choice_state_menu_choice_panel.resourcesLoaded == 0) {
        LoadNamedTextureList(mainMenuTextureArchive, &AdvertiseMainMenuTextureList);
        advertise_main_menu_choice_state_menu_choice_panel.resourcesLoaded = 1;
    }
}

void ReleaseMainMenuTextures(void)
{
    if (advertise_main_menu_choice_state_menu_choice_panel.resourcesLoaded != 0) {
        njReleaseTextureList(&AdvertiseMainMenuTextureList);
        advertise_main_menu_choice_state_menu_choice_panel.resourcesLoaded = 0;
    }
}

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>

char Emenu01TextureName[] = {
ASSET_Emenu01TextureName
};

char Emenu02TextureName[] = {
ASSET_Emenu02TextureName
};

char Emenu03TextureName[] = {
ASSET_Emenu03TextureName
};

char Jmenu01TextureName[] = {
ASSET_Jmenu01TextureName
};

char Jmenu02TextureName[] = {
ASSET_Jmenu02TextureName
};

char Jmenu03TextureName[] = {
ASSET_Jmenu03TextureName
};

char MainmenuButtonTextureName[] = {
ASSET_MainmenuButtonTextureName
};

char SiyouHukaTextureName[] = {
ASSET_SiyouHukaTextureName
};

NJS_TEXNAME advertise_main_menu_texture_descriptors[8] = {
#include "assets/advertiseD/advertise_main_menu_texture_descriptors.inc"
    { advertise_main_menu_texture_descriptors_fields_0(Emenu01TextureName) },
    { advertise_main_menu_texture_descriptors_fields_1(Emenu02TextureName) },
    { advertise_main_menu_texture_descriptors_fields_2(Emenu03TextureName) },
    { advertise_main_menu_texture_descriptors_fields_3(Jmenu01TextureName) },
    { advertise_main_menu_texture_descriptors_fields_4(Jmenu02TextureName) },
    { advertise_main_menu_texture_descriptors_fields_5(Jmenu03TextureName) },
    { advertise_main_menu_texture_descriptors_fields_6(MainmenuButtonTextureName) },
    { advertise_main_menu_texture_descriptors_fields_7(SiyouHukaTextureName) },
};

NJS_TEXLIST AdvertiseMainMenuTextureList = {
#include "assets/advertiseD/AdvertiseMainMenuTextureList.inc"
    AdvertiseMainMenuTextureList_fields_0(advertise_main_menu_texture_descriptors)
};

NJS_TEXANIM AdvertiseMainMenuTextureAnimationValues[68] = {
ASSET_AdvertiseMainMenuTextureAnimationValues
};
