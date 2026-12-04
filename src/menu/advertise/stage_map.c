/** Stage Select map navigation, save-backed unlocks, and the selected mission's record panel. */
#include "assets/advertiseD/stage_map.inc"
#include <include/menu/advertise/menu_framework_api.h>
#include <include/menu/advertise/stage_map.h>
#include <include/menu/advertise/stage_map_private.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/texture_list_load_api.h>
#include <MAIN/scene_draw_api.h>

extern NJS_TEXLIST advertise_stage_map_texture_lists_texture_list_01;
extern NJS_TEXANIM advertise_menu_texanim_indices_texture_animation_values[];

void StageMapDrawSprite(int frame, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_stage_map_texture_lists_texture_list_01;
    sprite.tanim = advertise_menu_texanim_indices_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void StageMapDrawScaledSprite(int frame, NJS_POINT3 *scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_stage_map_texture_lists_texture_list_01;
    sprite.tanim = advertise_menu_texanim_indices_texture_animation_values;
    sprite.sx = scale->x;
    sprite.sy = scale->y;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

typedef struct {
    NJS_POINT2 vertices[4];
} PanelQuad;

struct Vector {
    f32 x;
    f32 y;
    f32 z;
};
size_assert(struct Vector, 12);

extern PanelDefaults advertise_panel_defaults_and_points_panel_defaults;
extern NJS_TEXANIM advertise_menu_texanim_indices_texture_animation_values[];
extern task *advertise_story_stage_map_state_task_pointer;
extern char advertise_stage_map_exec_name[];
void AdvertiseDrawMessage(int, struct Vector *, f32);
void AdvertiseDrawMessageWithBackground(int, struct Vector *, f32);
int ApproachAdvertiseInteger(s32 *, int, int);
void ResetStageMap(void);

f32 fabsf(f32 value);
f32 njCos(Angle angle);
void StageMapDrawSprite(int icon, f32 scale, NJS_POINT3 *position, int attributes);
extern s32 stageMapEntryTypeIcons[11];
extern f32 AdvertiseStageMapFloatValue_01;
extern f32 AdvertiseStageMapFloatValue_02;

size_assert(PanelQuad, 32);
size_assert(NJS_POINT2I, 4);

extern f32 stageMapSplashBrightness;
extern f32 stageMapMissionClearMarkScale;
extern f32 stageMapStageNameOffsetX;
extern f32 stageMapStageNameOffsetY;
extern f32 stageMapChaoEmblemRowSpacing;
extern f32 stageMapChaoEmblemHeadingOffsetX;
extern f32 stageMapChaoEmblemHeadingOffsetY;
extern f32 stageMapRecordPanelTextOffsetX;
extern f32 stageMapRecordPanelTextOffsetY;
extern f32 stageMapRecordNextRowOffsetX;
extern f32 stageMapRecordRowSpacingY;
extern f32 stageMapRecordLabelSeparatorOffsetX;
extern f32 stageMapRecordTimeOffsetX;
extern f32 stageMapRecordNextValueOffsetY;
extern f32 stageMapRecordNextValueOffsetX;
extern f32 stageMapRecordTimeOffsetY;
extern f32 AdvertiseStageMapFloatValue_18;
extern f32 stageMapRecordNumberScale;
extern f32 stageMapRecordTimeScale;
extern f32 stageMapMissionCursorOffsetX;
extern f32 stageMapMissionCursorOffsetY;
extern f32 stageMapMissionCursorSpacingX;
extern f32 stageMapMissionCursorScale;
extern f32 stageMapChaoMissionEmblemOffsetY;
extern f32 stageMapChaoMissionChoiceOffsetX;
extern f32 stageMapChaoMissionChoiceSpacingX;
extern f32 stageMapChaoMissionChoiceScale;
extern f32 stageMapChaoMissionChoiceOffsetY;
extern s32 stageMapRankSpriteFrames[];
extern s32 stageMapChaoMissionChoiceSpriteFrames[];
void StageMapDrawScaledSprite(int, NJS_POINT3 *, NJS_POINT3 *, int);
void AdvertiseDrawDigitSpriteScaleY(int, f32, NJS_POINT3 *, int);
void AdvertiseDrawRecordTime(NJS_POINT3 *, SaveClearTimeGC *, f32);
void AdvertiseDrawNumberRightAligned(NJS_POINT3 *, int, int, f32);
s32 GetSavedStageBestScore(void *state);
const s32 stageMapStageNameSpriteFrames[60] = {
ASSET_stageMapStageNameSpriteFrames
};

const PanelQuad AdvertiseStageMapPanelQuad = {
ASSET_AdvertiseStageMapPanelQuad
};
extern f32 stageMapPanelVerticalOffset;
extern Uint32 advertise_panel_defaults_and_points_unsigned_word;
extern NJS_POINT2I advertise_panel_defaults_and_points_njs_point2_i_values[18];
extern char advertise_stage_map_name[];
extern char advertise_stage_map_bg_name[];
extern NJS_TEXLIST advertise_stage_map_texture_lists_texture_list_01;
extern NJS_TEXLIST advertise_stage_map_texture_lists_texture_list_02;

s32 njReleaseTextureList(NJS_TEXLIST *list);

void SaveConstantAttr(void);
void LoadConstantAttr(void);
void ReleaseStageMapTextures(void);

void StageMapDrawPanelQuad(void)
{
    NJS_COLOR colors[4];
    PanelQuad quad = AdvertiseStageMapPanelQuad;
    NJS_POINT2COL polygon;

    quad.vertices[0].y += stageMapPanelVerticalOffset;
    quad.vertices[1].y += stageMapPanelVerticalOffset;
    quad.vertices[2].y += stageMapPanelVerticalOffset;
    quad.vertices[3].y += stageMapPanelVerticalOffset;
    colors[0].color = advertise_panel_defaults_and_points_unsigned_word;
    colors[1].color = advertise_panel_defaults_and_points_unsigned_word;
    colors[2].color = advertise_panel_defaults_and_points_unsigned_word;
    colors[3].color = advertise_panel_defaults_and_points_unsigned_word;
    polygon.p = quad.vertices;
    polygon.col = colors;
    polygon.tex = NULL;
    polygon.num = 4;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    late_DrawPolygon2D(&polygon, 4, 0.0f, 0x60);
}

void StageMapDrawBackgroundTiles(f32 offset, f32 color)
{
    NJS_TEXANIM animation;
    NJS_SPRITE sprite;
    int tile;

    SaveConstantAttr();
    constant_material_set(1.0f, color, color, color);
    for (tile = 0; tile <= 17; tile++) {
        if (offset + advertise_panel_defaults_and_points_njs_point2_i_values[tile].x < -256.0f ||
            offset + advertise_panel_defaults_and_points_njs_point2_i_values[tile].x > 896.0f) {
            continue;
        }
        switch (tile) {
        case 14:
        case 15:
        case 16:
        case 17:
            animation.sx = 128;
            animation.sy = 128;
            break;
        default:
            animation.sx = 256;
            animation.sy = 256;
            break;
        }
        animation.cx = 0;
        animation.cy = 0;
        animation.u1 = 0;
        animation.v1 = 0;
        animation.u2 = 255;
        animation.v2 = 255;
        animation.texid = tile;
        sprite.tlist = &advertise_stage_map_texture_lists_texture_list_02;
        sprite.tanim = &animation;
        sprite.ang = 0;
        sprite.sx = 1.0f;
        sprite.sy = 1.0f;
        sprite.p.x = offset + advertise_panel_defaults_and_points_njs_point2_i_values[tile].x;
        sprite.p.y = advertise_panel_defaults_and_points_njs_point2_i_values[tile].y;
        SubmitAdvertiseSprite(&sprite, 0, -1000.0f, 34);
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
}

void StageMapDrawStageIcons(void)
{
    NJS_POINT3 position;
    register int i;
    int icon;

    for (i = 0; i < 33; i++) {
        position.x = advertise_story_stage_map_state_panel_defaults.scrollX + (30 + advertise_panel_defaults_and_points_stage_map_entry_values[i].column * 60);
        position.y = advertise_panel_defaults_and_points_stage_map_entry_values[i].row * 60 + 30;
        position.z = -100.0f;

        if (advertise_panel_defaults_and_points_stage_map_entry_values[i].stage == 31) {
            icon = 2;
        } else if (advertise_panel_defaults_and_points_stage_map_entry_values[i].stage == 90) {
            icon = 7;
        } else {
            icon = stageMapEntryTypeIcons[advertise_panel_defaults_and_points_stage_map_entry_values[i].type];
        }
        if (i == advertise_story_stage_map_state_story_selection.selectedStage && advertise_story_stage_map_state_story_selection.showSelection) {
            if (advertise_story_stage_map_state_panel_defaults.available[i]) {
                SetSplashDrawBrightness(1.0f);
                StageMapDrawSprite( icon, 1.1f + 0.1f * njCos((int)(182.04445f * (sa2GameState.stageFrameCount * 5))),
                    &position, 34);
            }
            position.z += 1.0f;
            if (advertise_story_stage_map_state_story_selection.showSelection) {
                SetSplashDrawBrightness(1.0f);
                StageMapDrawSprite( 90, 1.1f + 0.1f * njCos((int)(182.04445f * (sa2GameState.stageFrameCount * 5))),
                    &position, 32);
            }
        } else if (advertise_story_stage_map_state_panel_defaults.available[i]) {
            SetSplashDrawBrightness(AdvertiseStageMapFloatValue_02);
            StageMapDrawSprite(icon, AdvertiseStageMapFloatValue_01, &position, 34);
        }
    }
}
/** Find the save record for an action stage, a Hero or Dark kart stage, or Chao World. */
void StageMapGetSelectionRecord(StageMapSelection *selection, int stage, int item)
{
    switch (stage) {
    case 70:
        selection->kind = MAP_CART;
        if (advertise_panel_defaults_and_points_stage_map_entry_values[item].type == 5) {
            selection->stage = &workingSavePayload.records.bigCart[1];
        } else {
            selection->stage = &workingSavePayload.records.bigCart[0];
        }
        break;
    case 90:
        selection->kind = MAP_CHAO;
        selection->chao = &workingSavePayload.progress;
        break;
    default:
        selection->kind = MAP_STAGE;
        selection->stage = &workingSavePayload.records.stages[stage];
        break;
    }
}
/** Draw mission ranks and mark later missions locked until their predecessor has a rank. */
void StageMapDrawMissionRanks(StageMapSelection *selection)
{
    NJS_POINT3 position;
    int index;
    int alternate;
    if (sa2GameState.language) {
        alternate = 33;
    } else {
        alternate = 0;
    }
    for (index = 0; index < 5; index++) {
        position.x = advertise_story_stage_map_state_panel_defaults.x - 100.0f + 50.0f * index;
        position.y = advertise_story_stage_map_state_panel_defaults.y - 10.0f;
        position.z = -90.0f;
        if (index == 0) {
            StageMapDrawSprite(74, 1.0f, &position, 32);
        } else if (!selection->stage->ranks[index - 1]) {
            StageMapDrawSprite(index + 78, 1.0f, &position, 32);
        } else {
            StageMapDrawSprite(index + 74, 1.0f, &position, 32);
        }
        if (selection->stage->ranks[index] > 0) {
            position.z += 1.0f;
            AdvertiseDrawDigitSpriteScaleY(13, stageMapMissionClearMarkScale, &position, 32);
            position.z -= 1.0f;
        }
        position.y += 40.0f;
        StageMapDrawSprite(stageMapRankSpriteFrames[selection->stage->ranks[index]], 1.0f, &position, 32);
    }
    position.x = advertise_story_stage_map_state_panel_defaults.x + stageMapStageNameOffsetX;
    position.y = advertise_story_stage_map_state_panel_defaults.y + stageMapStageNameOffsetY;
    position.z = -93.0f;
    if (advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].stage != 70) {
        StageMapDrawSprite( alternate + stageMapStageNameSpriteFrames[advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].stage], 1.0f, &position, 32);
    } else if (advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].type != 5) {
        StageMapDrawSprite(alternate + 16, 1.0f, &position, 32);
    } else {
        StageMapDrawSprite(alternate + 33, 1.0f, &position, 32);
    }
}

void StageMapDrawChaoEmblems(StageMapSelection *selection, f32 offset)
{
    NJS_POINT3 position;
    int index;
    int alternate;
    if (sa2GameState.language) {
        alternate = 33;
    } else {
        alternate = 0;
    }
    for (index = 0; index < 9; index++) {
        position.x = advertise_story_stage_map_state_panel_defaults.x - 100.0f + 50.0f * (index % 5);
        position.y = offset + (advertise_story_stage_map_state_panel_defaults.y - 5.0f + index / 5 * stageMapChaoEmblemRowSpacing);
        position.z = -90.0f;
        if (index < 5) {
            if (selection->chao->flgChao[index]) {
                position.z += 10.0f;
                AdvertiseDrawDigitSpriteScaleY(13, 0.8f, &position, 32);
                position.z -= 10.0f;
            }
        } else {
            if (selection->chao->flgChao[13 + (index - 5)]) {
                position.z += 10.0f;
                AdvertiseDrawDigitSpriteScaleY(13, 0.8f, &position, 32);
                position.z -= 10.0f;
            }
        } {
            NJS_POINT3 scale = {1.0f, 0.5f, 0.0f};
            StageMapDrawScaledSprite(88, &scale, &position, 32);
        }
    }
    position.x = advertise_story_stage_map_state_panel_defaults.x + stageMapChaoEmblemHeadingOffsetX;
    position.y = advertise_story_stage_map_state_panel_defaults.y + stageMapChaoEmblemHeadingOffsetY;
    position.z = -93.0f;
    StageMapDrawSprite(alternate + 40, 1.0f, &position, 32);
}
/** Draw the introductory panel with mission ranks or Chao emblems for the selected destination. */
void StageMapDrawStageSummary(void)
{
    StageMapSelection selection;
    NJS_POINT3 position;
    u8 framePad[4]; // stack padding

    if (advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].stage == 31) {
        return;
    }

    StageMapGetSelectionRecord(&selection, advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].stage,
                               advertise_story_stage_map_state_story_selection.selectedStage);
    position.x = advertise_story_stage_map_state_panel_defaults.x;
    position.y = advertise_story_stage_map_state_panel_defaults.y;
    position.z = -95.0f;

    SetSplashDrawBrightness(stageMapSplashBrightness);
    StageMapDrawSprite(91, 1.0f, &position, 34);
    RestoreAdvertiseDrawBrightness();

    switch (selection.kind) {
    case 0:
    case 1:
        StageMapDrawMissionRanks(&selection);
        break;
    case 2:
        StageMapDrawChaoEmblems(&selection, 0.0f);
        break;
    }
}

void StageMapDrawStageRecords(void)
{
    StageMapSelection selection;
    NJS_POINT3 position;
    int alternate;
    register int index;
    if (advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].stage == 31) {
        return;
    }
    StageMapGetSelectionRecord(&selection, advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].stage, advertise_story_stage_map_state_story_selection.selectedStage);
    if (sa2GameState.language) {
        alternate = 4;
    } else {
        alternate = 0;
    }
    position.x = advertise_story_stage_map_state_panel_defaults.x - 128.0f;
    position.y = advertise_story_stage_map_state_panel_defaults.y - 64.0f;
    position.z = -95.0f;
    SetSplashDrawBrightness(stageMapSplashBrightness);
    switch (selection.kind) {
    case MAP_STAGE:
        switch (advertise_story_stage_map_state_story_selection.missions.current) {
        case 0:
        case 3:
        case 4:
            StageMapDrawSprite(93, 1.0f, &position, 34);
            break;
        case 1:
        case 2:
            StageMapDrawSprite(92, 1.0f, &position, 34);
            break;
        }
        break;
    case MAP_CART:
        StageMapDrawSprite(92, 1.0f, &position, 34);
        break;
    default:
        StageMapDrawSprite(92, 1.0f, &position, 34);
        break;
    }
    RestoreAdvertiseDrawBrightness();
    position.z += 1.0f;
    position.x += stageMapRecordPanelTextOffsetX;
    position.y += stageMapRecordPanelTextOffsetY;
    switch (selection.kind) {
    case MAP_STAGE: {
        NJS_POINT3 marker;
        advertise_story_stage_map_state_story_selection.missions.count = 5;
        StageMapDrawMissionRanks(&selection);
        marker.x = advertise_story_stage_map_state_panel_defaults.x + stageMapMissionCursorOffsetX + stageMapMissionCursorSpacingX * advertise_story_stage_map_state_story_selection.missions.current;
        marker.y = advertise_story_stage_map_state_panel_defaults.y + stageMapMissionCursorOffsetY;
        marker.z = -80.0f;
        StageMapDrawSprite(90, stageMapMissionCursorScale, &marker, 32);
        switch (advertise_story_stage_map_state_story_selection.missions.current) {
        case 0:
        case 3:
        case 4: {
            SaveClearTimeGC time;
            StageMapDrawSprite(alternate + 94, 1.0f, &position, 32);
            position.x += stageMapRecordLabelSeparatorOffsetX;
            StageMapDrawSprite(89, 1.0f, &position, 32);
            position.x += stageMapRecordNextRowOffsetX;
            position.y += stageMapRecordRowSpacingY;
            StageMapDrawSprite(alternate + 95, 1.0f, &position, 32);
            position.x += stageMapRecordLabelSeparatorOffsetX;
            StageMapDrawSprite(89, 1.0f, &position, 32);
            position.x += stageMapRecordNextRowOffsetX;
            position.y += stageMapRecordRowSpacingY;
            StageMapDrawSprite(alternate + 96, 1.0f, &position, 32);
            position.x += stageMapRecordLabelSeparatorOffsetX;
            StageMapDrawSprite(89, 1.0f, &position, 32);
            position.x += stageMapRecordNextRowOffsetX;
            position.y += stageMapRecordRowSpacingY;
            StageMapDrawSprite(alternate + 97, 1.0f, &position, 32);
            position.x += stageMapRecordLabelSeparatorOffsetX;
            StageMapDrawSprite(89, 1.0f, &position, 32);
            position.x += stageMapRecordNextRowOffsetX;
            position.y += stageMapRecordRowSpacingY;
            position.z += 1.0f;
            position.x += stageMapRecordTimeOffsetX;
            position.y += stageMapRecordTimeOffsetY;
            SetSplashDrawBrightness(1.0f);
            time.minutes = selection.stage->best[advertise_story_stage_map_state_story_selection.missions.current][0].time.minutes;
            time.seconds = selection.stage->best[advertise_story_stage_map_state_story_selection.missions.current][0].time.seconds;
            time.centiseconds = selection.stage->best[advertise_story_stage_map_state_story_selection.missions.current][0].time.centiseconds;
            AdvertiseDrawRecordTime(&position, &time, stageMapRecordTimeScale);
            position.x += stageMapRecordNextValueOffsetX;
            position.y += stageMapRecordNextValueOffsetY;
            AdvertiseDrawNumberRightAligned(&position, selection.stage->best[advertise_story_stage_map_state_story_selection.missions.current][0].ring, 7, stageMapRecordNumberScale);
            position.y += stageMapRecordNextValueOffsetY;
            AdvertiseDrawNumberRightAligned(&position, GetSavedStageBestScore(&selection.stage->best[advertise_story_stage_map_state_story_selection.missions.current][0]), 7, stageMapRecordNumberScale);
            position.y += stageMapRecordNextValueOffsetY;
            AdvertiseDrawNumberRightAligned(&position, selection.stage->playCount[advertise_story_stage_map_state_story_selection.missions.current], 7, stageMapRecordNumberScale);
            break;
        }
        default: {
            SaveClearTimeGC time;
            StageMapDrawSprite(alternate + 94, 1.0f, &position, 32);
            position.x += stageMapRecordLabelSeparatorOffsetX;
            StageMapDrawSprite(89, 1.0f, &position, 32);
            position.x += stageMapRecordNextRowOffsetX;
            position.y += stageMapRecordRowSpacingY;
            StageMapDrawSprite(alternate + 97, 1.0f, &position, 32);
            position.x += stageMapRecordLabelSeparatorOffsetX;
            StageMapDrawSprite(89, 1.0f, &position, 32);
            position.x += stageMapRecordNextRowOffsetX;
            position.y += stageMapRecordRowSpacingY;
            position.z += 1.0f;
            position.x += stageMapRecordTimeOffsetX;
            position.y += AdvertiseStageMapFloatValue_18;
            SetSplashDrawBrightness(1.0f);
            time.minutes = selection.stage->best[advertise_story_stage_map_state_story_selection.missions.current][0].time.minutes;
            time.seconds = selection.stage->best[advertise_story_stage_map_state_story_selection.missions.current][0].time.seconds;
            time.centiseconds = selection.stage->best[advertise_story_stage_map_state_story_selection.missions.current][0].time.centiseconds;
            AdvertiseDrawRecordTime(&position, &time, stageMapRecordTimeScale);
            position.x += stageMapRecordNextValueOffsetX;
            position.y += stageMapRecordNextValueOffsetY;
            AdvertiseDrawNumberRightAligned(&position, selection.stage->playCount[advertise_story_stage_map_state_story_selection.missions.current], 7, stageMapRecordNumberScale);
            break;
        }
        }
        break;
    }
    case MAP_CART: {
        NJS_POINT3 marker;
        SaveClearTimeGC time;
        advertise_story_stage_map_state_story_selection.missions.count = 5;
        StageMapDrawMissionRanks(&selection);
        marker.x = advertise_story_stage_map_state_panel_defaults.x + stageMapMissionCursorOffsetX + stageMapMissionCursorSpacingX * advertise_story_stage_map_state_story_selection.missions.current;
        marker.y = advertise_story_stage_map_state_panel_defaults.y + stageMapMissionCursorOffsetY;
        marker.z = -80.0f;
        StageMapDrawSprite(90, stageMapMissionCursorScale, &marker, 32);
        StageMapDrawSprite(alternate + 94, 1.0f, &position, 32);
        position.x += stageMapRecordLabelSeparatorOffsetX;
        StageMapDrawSprite(89, 1.0f, &position, 32);
        position.x += stageMapRecordNextRowOffsetX;
        position.y += stageMapRecordRowSpacingY;
        StageMapDrawSprite(alternate + 97, 1.0f, &position, 32);
        position.x += stageMapRecordLabelSeparatorOffsetX;
        StageMapDrawSprite(89, 1.0f, &position, 32);
        position.x += stageMapRecordNextRowOffsetX;
        position.y += stageMapRecordRowSpacingY;
        position.z += 1.0f;
        position.x += stageMapRecordTimeOffsetX;
        position.y += AdvertiseStageMapFloatValue_18;
        SetSplashDrawBrightness(1.0f);
        time.minutes = selection.stage->best[advertise_story_stage_map_state_story_selection.missions.current][0].time.minutes;
        time.seconds = selection.stage->best[advertise_story_stage_map_state_story_selection.missions.current][0].time.seconds;
        time.centiseconds = selection.stage->best[advertise_story_stage_map_state_story_selection.missions.current][0].time.centiseconds;
        AdvertiseDrawRecordTime(&position, &time, stageMapRecordTimeScale);
        position.x += stageMapRecordNextValueOffsetX;
        position.y += stageMapRecordNextValueOffsetY;
        AdvertiseDrawNumberRightAligned(&position, selection.stage->playCount[advertise_story_stage_map_state_story_selection.missions.current], 7, stageMapRecordNumberScale);
        break;
    }
    case MAP_CHAO:
        advertise_story_stage_map_state_story_selection.missions.count = 6;
        StageMapDrawChaoEmblems(&selection, stageMapChaoMissionEmblemOffsetY);
        for (index = 0; index < 6; index++) {
            position.x = advertise_story_stage_map_state_panel_defaults.x + stageMapChaoMissionChoiceOffsetX + stageMapChaoMissionChoiceSpacingX * index;
            position.y = advertise_story_stage_map_state_panel_defaults.y + stageMapChaoMissionChoiceOffsetY;
            position.z = -90.0f;
            if (StageMapGetChaoMissionFlag(index)) {
                SetSplashDrawBrightness(1.0f);
            } else {
                SetSplashDrawBrightness(0.5f);
            }
            StageMapDrawSprite(stageMapChaoMissionChoiceSpriteFrames[index], stageMapChaoMissionChoiceScale, &position, 34);
            position.z += 1.0f;
            if (advertise_story_stage_map_state_story_selection.missions.current == index) {
                SetSplashDrawBrightness(1.0f);
                StageMapDrawSprite(90, stageMapChaoMissionChoiceScale, &position, 32);
            }
        }
        break;
    }
}
/** Refresh available destinations from the save and animate map pans and the panel for the selected destination. */
void stageMapExec(task *tp)
{
    StageMapSelection selection;
    int index;
    if (!advertise_story_stage_map_state_story_selection.active) {
        advertise_story_stage_map_state_story_selection.transition = 0;
        advertise_story_stage_map_state_story_selection.shown = 0;
        advertise_story_stage_map_state_story_selection.showRanks = 0;
        advertise_story_stage_map_state_story_selection.showDetails = 0;
        advertise_story_stage_map_state_story_selection.inactiveResetWord = 0;
    }
    advertise_story_stage_map_state_story_selection.flags = 0;
    if (advertise_story_stage_map_state_story_selection.active) {
        for (index = 0; index < 33; index++) {
            StageMapGetSelectionRecord(&selection, advertise_panel_defaults_and_points_stage_map_entry_values[index].stage, index);
            switch (selection.kind) {
            case MAP_STAGE:
            case MAP_CART:
                if (selection.stage->ranks[0]) {
                    advertise_story_stage_map_state_panel_defaults.available[index] = 1;
                } else {
                    advertise_story_stage_map_state_panel_defaults.available[index] = 0;
                }
                break;
            default:
                if (selection.chao->flgChao[5] + selection.chao->flgChao[6] + selection.chao->flgChao[7] + selection.chao->flgChao[8] + selection.chao->flgChao[9] + selection.chao->flgChao[10] + selection.chao->flgChao[11] + selection.chao->flgChao[12]) {
                    advertise_story_stage_map_state_panel_defaults.available[index] = 1;
                } else {
                    advertise_story_stage_map_state_panel_defaults.available[index] = 0;
                }
                break;
            }
        }
    }
    if (!advertise_story_stage_map_state_panel_defaults.available[advertise_story_stage_map_state_story_selection.selectedStage]) {
        if (advertise_story_stage_map_state_panel_defaults.available[23] == 1) {
            advertise_story_stage_map_state_story_selection.selectedStage = 23;
            advertise_story_stage_map_state_story_selection.mapPage = 0;
        } else {
            advertise_story_stage_map_state_story_selection.selectedStage = 9;
            advertise_story_stage_map_state_story_selection.mapPage = 2;
        }
    } else {
        switch (advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].stage) {
        case 13:
        case 14:
        case 90:
            advertise_story_stage_map_state_story_selection.mapPage = 0;
            break;
        case 11:
            advertise_story_stage_map_state_story_selection.mapPage = 1;
            break;
        case 16:
        case 18:
            advertise_story_stage_map_state_story_selection.mapPage = 2;
            break;
        case 12:
            break;
        }
    }
    advertise_story_stage_map_state_story_selection.settled = 0;
    if (advertise_story_stage_map_state_story_selection.transition) {
        if (ApproachAdvertiseFloat(&advertise_story_stage_map_state_panel_defaults.alpha, 1.0f, 0.033333335f)) {
            advertise_story_stage_map_state_story_selection.settled = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&advertise_story_stage_map_state_panel_defaults.alpha, 0.0f, 0.033333335f)) {
            advertise_story_stage_map_state_story_selection.settled = 1;
        }
    }
    switch (advertise_story_stage_map_state_story_selection.mapPage) {
    case 0:
        if (ApproachAdvertiseInteger(&advertise_story_stage_map_state_panel_defaults.scrollX, 0, 23)) {
            advertise_story_stage_map_state_story_selection.settled = 1;
        }
        break;
    case 1:
        if (ApproachAdvertiseInteger(&advertise_story_stage_map_state_panel_defaults.scrollX, -320, 23)) {
            advertise_story_stage_map_state_story_selection.settled = 1;
        }
        break;
    case 2:
        if (ApproachAdvertiseInteger(&advertise_story_stage_map_state_panel_defaults.scrollX, -640, 23)) {
            advertise_story_stage_map_state_story_selection.settled = 1;
        }
        break;
    case 3:
        if (ApproachAdvertiseInteger(&advertise_story_stage_map_state_panel_defaults.scrollX, -1280, 23)) {
            advertise_story_stage_map_state_story_selection.settled = 1;
        }
        break;
    }
    advertise_story_stage_map_state_story_selection.gridSettled = 0;
    advertise_story_stage_map_state_story_selection.panelSettled = 0;
    if (advertise_story_stage_map_state_panel_defaults.scrollX + advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].column * 60 < 340) {
        if (ApproachAdvertiseFloat(&advertise_story_stage_map_state_panel_defaults.x, 480.0f, 23.0f)) {
            advertise_story_stage_map_state_story_selection.panelSettled = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&advertise_story_stage_map_state_panel_defaults.x, 160.0f, 23.0f)) {
            advertise_story_stage_map_state_story_selection.panelSettled = 1;
        }
    }
    if (advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].row * 60 < 240) {
        if (ApproachAdvertiseFloat(&advertise_story_stage_map_state_panel_defaults.y, 300.0f, 23.0f)) {
            advertise_story_stage_map_state_story_selection.panelSettled = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&advertise_story_stage_map_state_panel_defaults.y, 140.0f, 23.0f)) {
            advertise_story_stage_map_state_story_selection.panelSettled = 1;
        }
    }
    advertise_story_stage_map_state_story_selection.missions.settled = 0;
    advertise_story_stage_map_state_story_selection.additionalSettleFlags = 0;
    advertise_story_stage_map_state_story_selection.flags = advertise_story_stage_map_state_story_selection.additionalSettleFlags | (advertise_story_stage_map_state_story_selection.missions.settled | (advertise_story_stage_map_state_story_selection.panelSettled | (advertise_story_stage_map_state_story_selection.gridSettled | (advertise_story_stage_map_state_story_selection.flags | advertise_story_stage_map_state_story_selection.settled))));
}
/** Compose the map and its selection, rank, or record panels according to the current menu step. */
void stageMapExec_Display(task *tp)
{
    struct Vector position = {0.0f, 0.0f, -50.0f};
    position.y = stageMapPanelVerticalOffset;
    if (advertise_story_stage_map_state_panel_defaults.alpha) {
        StageMapDrawBackgroundTiles((float)advertise_story_stage_map_state_panel_defaults.scrollX, advertise_story_stage_map_state_panel_defaults.alpha);
    }
    if (advertise_story_stage_map_state_story_selection.shown) {
        StageMapDrawStageIcons();
        if (advertise_story_stage_map_state_story_selection.showSelection) {
            StageMapDrawPanelQuad();
            AdvertiseDrawMessage(67, &position, 1.0f);
        }
        if (!advertise_story_stage_map_state_story_selection.showDetails) {
            SetSplashDrawBrightness(0.5f);
            StageMapDrawScaledSprite(89, &AdvertiseStageMapPanelHintLayout.spriteScale, &AdvertiseStageMapPanelHintLayout.spritePosition, 34);
            SetSplashDrawBrightness(1.0f);
            if (!sa2GameState.language) {
                StageMapDrawScaledSprite(102, &AdvertiseStageMapPanelHintLayout.labelScale, &AdvertiseStageMapPanelHintLayout.labelPosition, 34);
            } else {
                StageMapDrawScaledSprite(103, &AdvertiseStageMapPanelHintLayout.labelScale, &AdvertiseStageMapPanelHintLayout.labelPosition, 34);
            }
            AdvertiseDrawNumberRightAligned(&AdvertiseStageMapPanelHintLayout.numberPosition, sa2GameState.rollingNumberTarget, 7, AdvertiseStageMapPanelHintLayout.numberScale);
        }
    }
    if (advertise_story_stage_map_state_story_selection.showRanks) {
        StageMapDrawStageSummary();
    }
    if (advertise_story_stage_map_state_story_selection.showDetails) {
        StageMapDrawStageRecords();
        if (advertise_story_stage_map_state_story_selection.value) {
            StageMapDrawPanelQuad();
            if (advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].stage != 90) {
                AdvertiseDrawMessageWithBackground(68, &position, 1.0f);
            } else {
                AdvertiseDrawMessage(69, &position, 1.0f);
            }
        }
    }
}

void StageMapDest(task *tp)
{
    ReleaseStageMapTextures();
}

void CreateStageMap(void)
{
    register task *tp;
    unsigned int count;
    unsigned char *bytes;
    int index;
    tp = CreateElementalTask(2, 2, stageMapExec, advertise_stage_map_exec_name);
    tp->disp = stageMapExec_Display;
    tp->dest = StageMapDest;
    advertise_story_stage_map_state_task_pointer = tp;
    bytes = (unsigned char *)(&advertise_story_stage_map_state_story_selection);
    count = offsetof(StorySelection, retainedAfterReset);
    while (count != 0) {
        *bytes = 0;
        bytes++;
        count--;
    }
    ResetStageMap();
    for (index = 0; index < 104; index++) {
        if (index >= 8 && index <= 73) {
            continue;
        }
        switch (index) {
        case 92:
        case 93:
            continue;
        }
        advertise_menu_texanim_indices_texture_animation_values[index].cx = advertise_menu_texanim_indices_texture_animation_values[index].sx / 2;
        advertise_menu_texanim_indices_texture_animation_values[index].cy = advertise_menu_texanim_indices_texture_animation_values[index].sy / 2;
    }
    for (index = 0; index < 5; index++)
        workingSavePayload.records.stages[34].playCount[index] = workingSavePayload.records.stages[36].playCount[index];
}

void ResetStageMap(void)
{
    int loaded = advertise_story_stage_map_state_story_selection.texturesLoaded;
    register unsigned char *pointer = (unsigned char *)(&advertise_story_stage_map_state_story_selection);
    register unsigned count = offsetof(StorySelection, retainedAfterReset);
    while (count) {
        *(pointer++) = 0;
        count--;
    }
    advertise_story_stage_map_state_panel_defaults = advertise_panel_defaults_and_points_panel_defaults;
    advertise_story_stage_map_state_story_selection.texturesLoaded = loaded;
}

void LoadStageMapTextures(void)
{
    if (!advertise_story_stage_map_state_story_selection.texturesLoaded) {
        LoadNamedTextureList(advertise_stage_map_name, &advertise_stage_map_texture_lists_texture_list_01);
        LoadNamedTextureList(advertise_stage_map_bg_name, &advertise_stage_map_texture_lists_texture_list_02);
        advertise_story_stage_map_state_story_selection.texturesLoaded = 1;
    }
}

void ReleaseStageMapTextures(void)
{
    if (advertise_story_stage_map_state_story_selection.texturesLoaded) {
        njReleaseTextureList(&advertise_stage_map_texture_lists_texture_list_01);
        njReleaseTextureList(&advertise_stage_map_texture_lists_texture_list_02);
        advertise_story_stage_map_state_story_selection.texturesLoaded = 0;
    }
}
/** Search the same column vertically or the nearest available column horizontally, then scroll the selection into view. */
int StageMapMoveSelection(int direction)
{
    int x;
    int best = -1;
    int i;

    switch (direction) {
    case 0:
        for (i = 0; i < 33; i++) {
            if (advertise_story_stage_map_state_panel_defaults.available[i] &&
                advertise_panel_defaults_and_points_stage_map_entry_values[i].column == advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].column &&
                advertise_panel_defaults_and_points_stage_map_entry_values[i].row < advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].row) {
                if (best != -1) {
                    if (advertise_panel_defaults_and_points_stage_map_entry_values[i].row > advertise_panel_defaults_and_points_stage_map_entry_values[best].row) {
                        best = i;
                    }
                } else {
                    best = i;
                }
            }
        }
        break;
    case 1:
        for (i = 0; i < 33; i++) {
            if (advertise_story_stage_map_state_panel_defaults.available[i] &&
                advertise_panel_defaults_and_points_stage_map_entry_values[i].column == advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].column &&
                advertise_panel_defaults_and_points_stage_map_entry_values[i].row > advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].row) {
                if (best != -1) {
                    if (advertise_panel_defaults_and_points_stage_map_entry_values[i].row < advertise_panel_defaults_and_points_stage_map_entry_values[best].row) {
                        best = i;
                    }
                } else {
                    best = i;
                }
            }
        }
        break;
    case 2:
        for (i = 0; i < 33; i++) {
            if (advertise_story_stage_map_state_panel_defaults.available[i] &&
                advertise_panel_defaults_and_points_stage_map_entry_values[i].column < advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].column) {
                if (best != -1) {
                    if (advertise_panel_defaults_and_points_stage_map_entry_values[i].column == advertise_panel_defaults_and_points_stage_map_entry_values[best].column) {
                        if (fabsf(advertise_panel_defaults_and_points_stage_map_entry_values[i].row - advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].row) <
                            fabsf(advertise_panel_defaults_and_points_stage_map_entry_values[best].row - advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].row)) {
                            best = i;
                        }
                    } else if (advertise_panel_defaults_and_points_stage_map_entry_values[i].column > advertise_panel_defaults_and_points_stage_map_entry_values[best].column) {
                        best = i;
                    }
                } else {
                    best = i;
                }
            }
        }
        break;
    case 3:
        for (i = 0; i < 33; i++) {
            if (advertise_story_stage_map_state_panel_defaults.available[i] &&
                advertise_panel_defaults_and_points_stage_map_entry_values[i].column > advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].column) {
                if (best != -1) {
                    if (advertise_panel_defaults_and_points_stage_map_entry_values[i].column == advertise_panel_defaults_and_points_stage_map_entry_values[best].column) {
                        if (fabsf(advertise_panel_defaults_and_points_stage_map_entry_values[i].row - advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].row) <
                            fabsf(advertise_panel_defaults_and_points_stage_map_entry_values[best].row - advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].row)) {
                            best = i;
                        }
                    } else if (advertise_panel_defaults_and_points_stage_map_entry_values[i].column < advertise_panel_defaults_and_points_stage_map_entry_values[best].column) {
                        best = i;
                    }
                } else {
                    best = i;
                }
            }
        }
        break;
    }
    if (best >= 0) {
        advertise_story_stage_map_state_story_selection.selectedStage = best;
        x = advertise_story_stage_map_state_panel_defaults.scrollX + advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].column * 60;
        if (advertise_story_stage_map_state_story_selection.selectedStage >= 24) {
            advertise_story_stage_map_state_story_selection.mapPage = 3;
        } else if (x < 60) {
            advertise_story_stage_map_state_story_selection.mapPage--;
            if (advertise_story_stage_map_state_story_selection.mapPage < 0) {
                advertise_story_stage_map_state_story_selection.mapPage = 0;
            }
        } else if (x > 520) {
            advertise_story_stage_map_state_story_selection.mapPage++;
            if (advertise_story_stage_map_state_story_selection.mapPage >= 2) {
                advertise_story_stage_map_state_story_selection.mapPage = 2;
            }
        }
        return 1;
    }
    return 0;
}

f32 AdvertiseStageMapFloatValue_01 =
ASSET_AdvertiseStageMapFloatValue_01
;
f32 AdvertiseStageMapFloatValue_02 =
ASSET_AdvertiseStageMapFloatValue_02
;
s32 stageMapRankSpriteFrames[6] = {
ASSET_stageMapRankSpriteFrames
};

f32 stageMapMissionClearMarkScale =
ASSET_stageMapMissionClearMarkScale
;
f32 stageMapStageNameOffsetX =
ASSET_stageMapStageNameOffsetX
;
f32 stageMapStageNameOffsetY =
ASSET_stageMapStageNameOffsetY
;
f32 stageMapChaoEmblemRowSpacing =
ASSET_stageMapChaoEmblemRowSpacing
;
f32 stageMapChaoEmblemHeadingOffsetX =
ASSET_stageMapChaoEmblemHeadingOffsetX
;
f32 stageMapChaoEmblemHeadingOffsetY =
ASSET_stageMapChaoEmblemHeadingOffsetY
;
f32 stageMapRecordPanelTextOffsetX =
ASSET_stageMapRecordPanelTextOffsetX
;
f32 stageMapRecordPanelTextOffsetY =
ASSET_stageMapRecordPanelTextOffsetY
;
f32 stageMapRecordNextRowOffsetX =
ASSET_stageMapRecordNextRowOffsetX
;
f32 stageMapRecordRowSpacingY =
ASSET_stageMapRecordRowSpacingY
;
f32 stageMapRecordLabelSeparatorOffsetX =
ASSET_stageMapRecordLabelSeparatorOffsetX
;
f32 stageMapRecordTimeOffsetX =
ASSET_stageMapRecordTimeOffsetX
;
f32 stageMapRecordNextValueOffsetY =
ASSET_stageMapRecordNextValueOffsetY
;
f32 stageMapRecordNextValueOffsetX =
ASSET_stageMapRecordNextValueOffsetX
;
f32 stageMapRecordTimeOffsetY =
ASSET_stageMapRecordTimeOffsetY
;
f32 AdvertiseStageMapFloatValue_18 =
ASSET_AdvertiseStageMapFloatValue_18
;
f32 stageMapRecordNumberScale =
ASSET_stageMapRecordNumberScale
;
f32 stageMapRecordTimeScale =
ASSET_stageMapRecordTimeScale
;
f32 stageMapMissionCursorOffsetX =
ASSET_stageMapMissionCursorOffsetX
;
f32 stageMapMissionCursorOffsetY =
ASSET_stageMapMissionCursorOffsetY
;
f32 stageMapMissionCursorSpacingX =
ASSET_stageMapMissionCursorSpacingX
;
f32 stageMapMissionCursorScale =
ASSET_stageMapMissionCursorScale
;
f32 stageMapChaoMissionEmblemOffsetY =
ASSET_stageMapChaoMissionEmblemOffsetY
;
f32 stageMapChaoMissionChoiceOffsetX =
ASSET_stageMapChaoMissionChoiceOffsetX
;
f32 stageMapChaoMissionChoiceSpacingX =
ASSET_stageMapChaoMissionChoiceSpacingX
;
f32 stageMapChaoMissionChoiceScale =
ASSET_stageMapChaoMissionChoiceScale
;
s32 stageMapChaoMissionChoiceSpriteFrames[6] = {
ASSET_stageMapChaoMissionChoiceSpriteFrames
};

PanelHintLayout AdvertiseStageMapPanelHintLayout = {
ASSET_AdvertiseStageMapPanelHintLayout
};

char advertise_stage_map_exec_name[] = {
ASSET_advertise_stage_map_exec_name
};
char advertise_stage_map_name[] = {
ASSET_advertise_stage_map_name
};
char advertise_stage_map_bg_name[] = {
ASSET_advertise_stage_map_bg_name
};
