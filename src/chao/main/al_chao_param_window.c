#include "assets/ChaoMain/al_chao_param_window.inc"

#include <include/chao/shared/al_quad_texture_gc.h>
#include <samt/sonic/chao/chao.h>
#include <include/chao/shared/al_select_menu_grid.h>
#include <include/chao/shared/al_draw_quad.h>
#include <include/chao/shared/al_parameter_number.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/shinobi/sg_maloc.h>

/* Frame tiles, Chao type markers, skill icons and parameter labels share this
 * atlas. The panel constructor binds each record to its loaded texture list. */
ChaoQuadTexture alChaoParamWindowTextures[41] = {
#include "assets/ChaoMain/alChaoParamWindowTextures.inc"
    { alChaoParamWindowTextures_fields_0(NULL) },
    { alChaoParamWindowTextures_fields_1(NULL) },
    { alChaoParamWindowTextures_fields_2(NULL) },
    { alChaoParamWindowTextures_fields_3(NULL) },
    { alChaoParamWindowTextures_fields_4(NULL) },
    { alChaoParamWindowTextures_fields_5(NULL) },
    { alChaoParamWindowTextures_fields_6(NULL) },
    { alChaoParamWindowTextures_fields_7(NULL) },
    { alChaoParamWindowTextures_fields_8(NULL) },
    { alChaoParamWindowTextures_fields_9(NULL) },
    { alChaoParamWindowTextures_fields_10(NULL) },
    { alChaoParamWindowTextures_fields_11(NULL) },
    { alChaoParamWindowTextures_fields_12(NULL) },
    { alChaoParamWindowTextures_fields_13(NULL) },
    { alChaoParamWindowTextures_fields_14(NULL) },
    { alChaoParamWindowTextures_fields_15(NULL) },
    { alChaoParamWindowTextures_fields_16(NULL) },
    { alChaoParamWindowTextures_fields_17(NULL) },
    { alChaoParamWindowTextures_fields_18(NULL) },
    { alChaoParamWindowTextures_fields_19(NULL) },
    { alChaoParamWindowTextures_fields_20(NULL) },
    { alChaoParamWindowTextures_fields_21(NULL) },
    { alChaoParamWindowTextures_fields_22(NULL) },
    { alChaoParamWindowTextures_fields_23(NULL) },
    { alChaoParamWindowTextures_fields_24(NULL) },
    { alChaoParamWindowTextures_fields_25(NULL) },
    { alChaoParamWindowTextures_fields_26(NULL) },
    { alChaoParamWindowTextures_fields_27(NULL) },
    { alChaoParamWindowTextures_fields_28(NULL) },
    { alChaoParamWindowTextures_fields_29(NULL) },
    { alChaoParamWindowTextures_fields_30(NULL) },
    { alChaoParamWindowTextures_fields_31(NULL) },
    { alChaoParamWindowTextures_fields_32(NULL) },
    { alChaoParamWindowTextures_fields_33(NULL) },
    { alChaoParamWindowTextures_fields_34(NULL) },
    { alChaoParamWindowTextures_fields_35(NULL) },
    { alChaoParamWindowTextures_fields_36(NULL) },
    { alChaoParamWindowTextures_fields_37(NULL) },
    { alChaoParamWindowTextures_fields_38(NULL) },
    { alChaoParamWindowTextures_fields_39(NULL) },
    { alChaoParamWindowTextures_fields_40(NULL) },
};
size_assert(ChaoQuadTexture, 0x24);
size_assert(alChaoParamWindowTextures, 0x5C4);

typedef struct {
    s8 mode;
} AL_PARAM_PANEL_STATE;

typedef struct {
    s8 rows;
    u16 timer;
} AL_PARAM_PANEL_ANIMATION;

typedef struct {
    s32 x;
    s32 y;
    f32 alpha;
    f32 width;
} AL_PARAM_PANEL_GEOMETRY;

typedef struct {
    s32 waitFrames;
    s32 garden;
} AL_PARAM_PANEL_PAGE;

typedef struct {
    s32 column;
    s32 row;
    task *preview;
    CHAO_PARAM_GC *selected;
} AL_PARAM_PANEL_SELECTION;

typedef struct {
    AL_PARAM_PANEL_ANIMATION animation;
    AL_PARAM_PANEL_GEOMETRY geometry;
} AL_PARAM_PANEL_VISUAL;

typedef struct {
    AL_PARAM_PANEL_STATE state;
    AL_PARAM_PANEL_VISUAL visual;
} AL_PARAM_PANEL_PREFIX;

size_assert(AL_PARAM_PANEL_VISUAL, 0x14);
static_assert(offsetof(AL_PARAM_PANEL_VISUAL, geometry) == 4);
size_assert(AL_PARAM_PANEL_PREFIX, 0x18);
static_assert(offsetof(AL_PARAM_PANEL_PREFIX, visual) == 4);

size_assert(AL_PARAM_PANEL_STATE, 1);
size_assert(AL_PARAM_PANEL_ANIMATION, 4);
static_assert(offsetof(AL_PARAM_PANEL_ANIMATION, timer) == 2);
size_assert(AL_PARAM_PANEL_GEOMETRY, 0x10);
size_assert(AL_PARAM_PANEL_PAGE, 8);
size_assert(AL_PARAM_PANEL_SELECTION, 0x10);

enum {
    AL_PARAM_PANEL_PAGE_OFFSET = 0x20,
    AL_PARAM_PANEL_SELECTION_OFFSET = 0x30,
    AL_PARAM_PANEL_WORK_SIZE = 0x44
};

/* The panel work has a display prefix and separately addressed page and selection records. */
typedef struct AL_PARAM_PANEL_WORK AL_PARAM_PANEL_WORK;

#define AL_ParamPanelPage(work) ((AL_PARAM_PANEL_PAGE *)((u8 *)(work) + AL_PARAM_PANEL_PAGE_OFFSET))
#define AL_ParamPanelSelection(work) ((AL_PARAM_PANEL_SELECTION *)((u8 *)(work) + AL_PARAM_PANEL_SELECTION_OFFSET))


extern AL_SELECT_MENU_TEXTURE al_select_menu_texture;
task *alChaoParamWindowTask;
extern CHAO_SAVE_INFO *alSortedSaveSlots[2][3][8];
s32 ALMC_GetSystemSlot(void);
void AL_EnableSelectMenuInput(void);
void AL_ChaoParamWindowDelayedDisplay(task *tp);
void AL_ChaoParamWindowDest(task *tp);
void AL_ChaoParamWindowExecutor(task *tp);
extern const char AL_ChaoParamWindowExecutorTaskName[];
extern const AL_PARAMETER_COLOR al_parameter_color;

extern const f32 parameter_window_display_constants_float_one;
extern const f32 parameter_window_display_constants_float_zero;
extern const f32 chaoParamWindowWidthAnimationStep;
extern const f32 chaoParamWindowOpenWidth;
extern const f32 chaoParamWindowFadeInStep;
extern const f32 chaoParamWindowFadeOutStep;
extern const f32 chaoParamWindowPreviewOffsetX;
extern const f32 chaoParamWindowPreviewInsetY;
extern const f32 chaoParamWindowPreviewProjectionDepth;

extern const f32 chaoParamWindowDrawDepth;
extern const f32 al_chao_param_window_delayed_display_float_half;
extern const f32 al_chao_param_window_delayed_display_float_two;
extern const f32 chaoParamWindowTypeIconTintGreen;
extern const f32 chaoParamWindowTypeIconInsetX;
extern const f32 chaoParamWindowTypeVariantIconInsetY;
extern const f32 chaoParamWindowTypeIconInsetY;
extern const f32 chaoParamWindowSkillColumnOffsetX;
extern const f32 chaoParamWindowSkillRowsOffsetY;
extern const f32 chaoParamWindowSkillValueOffsetY;
extern const f32 chaoParamWindowLevelTensOffsetX;
extern const f32 chaoParamWindowLevelOnesOffsetX;
extern const f32 chaoParamWindowSkillNumberOffsetX;
extern const f32 chaoParamWindowSkillBarOffsetX;
extern const f32 chaoParamWindowSkillBarWidth;
extern const f32 chaoParamWindowSkillBarHeight;
extern const f32 chaoParamWindowNameInsetX;
extern const f32 chaoParamWindowNameInsetY;
extern const f32 chaoParamWindowNameGlyphScale;

#pragma defer_codegen off

void AL_CreateChaoParamWindow(f32 x, f32 y)
{
    task **holder = &alChaoParamWindowTask;
    task *tp;
    AL_PARAM_PANEL_PREFIX *work;
    s32 i;

    if (*holder == NULL) {
        tp = CreateElementalTask(IM_TWK, LEV_3, AL_ChaoParamWindowExecutor, AL_ChaoParamWindowExecutorTaskName);
        tp->awp = (anywk *)syCalloc(1, AL_PARAM_PANEL_WORK_SIZE);
        tp->disp_dely = AL_ChaoParamWindowDelayedDisplay;
        tp->dest = AL_ChaoParamWindowDest;
        work = (AL_PARAM_PANEL_PREFIX *)tp->awp;
        {
            AL_PARAM_PANEL_PAGE *const page = AL_ParamPanelPage(work);
            AL_PARAM_PANEL_SELECTION *const selection = AL_ParamPanelSelection(work);

            page->waitFrames = 10;
            work->visual.geometry.x = (s32)x;
            work->visual.geometry.y = (s32)y;
            selection->column = -1;
            selection->row = -1;
            page->garden = -1;
        }
        *holder = tp;
        for (i = 0; i < (s32)(sizeof(alChaoParamWindowTextures) / sizeof(alChaoParamWindowTextures[0])); ++i) {
            alChaoParamWindowTextures[i].tlist = al_select_menu_texture.textureList;
            alChaoParamWindowTextures[i].texIndex = al_select_menu_texture.panelTexture;
        }
    }
}

void AL_ChaoParamWindowDest(task *tp)
{
    AL_PARAM_PANEL_WORK *work = (AL_PARAM_PANEL_WORK *)tp->awp;
    task *preview;

    if ((preview = AL_ParamPanelSelection(work)->preview) != NULL) {
        FreeTask(preview);
        AL_ParamPanelSelection(work)->preview = NULL;
    }
    if (tp->awp != NULL) {
        syFree(tp->awp);
        tp->awp = NULL;
    }
    alChaoParamWindowTask = NULL;
}

#pragma push

#pragma opt_propagation off
void AL_ChaoParamWindowDelayedDisplay(task *tp)
{
    ChaoQuadTexture *textures = alChaoParamWindowTextures;
    const AL_PARAM_PANEL_PREFIX *work = (const AL_PARAM_PANEL_PREFIX *)tp->awp;
    s32 textureIndex;
    ChaoQuadTexture *rowIcon;
    f32 edgeY;
    struct {
        f32 top;
        s8 rows;
        f32 halfWidth;
        f32 bottom;
    } panel;
    f32 left;
    f32 panelWidth;
    f32 right;
    f32 centerX;
    f32 centerY;
    f32 depth;
    f32 frameRadius;
    s32 edgeRow;
    s32 edgeOffset;
    task *preview;

    depth = chaoParamWindowDrawDepth;
    centerX = (f32)work->visual.geometry.x;
    centerY = (f32)work->visual.geometry.y;
    panel.rows = work->visual.animation.rows;
    frameRadius = al_chao_param_window_delayed_display_float_half * work->visual.geometry.width;
    panel.halfWidth = frameRadius;
    if (work->state.mode != 0) {
        AL_ResetQuadDrawState();
        panel.top = centerY - (f32)(24 * (panel.rows / 2));
        panel.top = (f32)(panel.top) - (f32)(12 * (panel.rows % 2));
        left = centerX - frameRadius;
        textureIndex = 0;
        AL_DrawTextureQuadDefault(&textures[textureIndex], left, panel.top, depth, 1, 1);
        panelWidth = al_chao_param_window_delayed_display_float_two * panel.halfWidth;
        textureIndex = 1;
        AL_DrawTextureQuadEx(&textures[textureIndex], centerX, panel.top, depth, panelWidth, parameter_window_display_constants_float_one, NULL, 0, 1);
        right = centerX + frameRadius;
        textureIndex = 2;
        AL_DrawTextureQuadDefault(&textures[textureIndex], right, panel.top, depth, -1, 1);
        panel.bottom = (centerY + (f32)(24 * (panel.rows / 2))) + (f32)(12 * (panel.rows % 2));
        textureIndex = 6;
        AL_DrawTextureQuadDefault(&textures[textureIndex], left, panel.bottom, depth, 1, -1);
        textureIndex = 7;
        AL_DrawTextureQuadEx(&textures[textureIndex], centerX, panel.bottom, depth, panelWidth, parameter_window_display_constants_float_one, NULL, 0, -1);
        textureIndex = 8;
        AL_DrawTextureQuadDefault(&textures[textureIndex], right, panel.bottom, depth, -1, -1);
        edgeRow = 0;
        edgeOffset = edgeRow * 24;
        for (; edgeRow < panel.rows; ++edgeRow) {
            edgeY = (f32)edgeOffset + panel.top;
            textureIndex = 3;
            AL_DrawTextureQuadDefault(&textures[textureIndex], left, edgeY, depth, 1, -1);
            textureIndex = 4;
            AL_DrawTextureQuadEx(&textures[textureIndex], centerX, edgeY, depth, panelWidth, parameter_window_display_constants_float_one, NULL, 0, -1);
            textureIndex = 5;
            AL_DrawTextureQuadDefault(&textures[textureIndex], right, edgeY, depth, -1, -1);
            edgeOffset += 24;
        }
        preview = AL_ParamPanelSelection(work)->preview;
        if (preview != NULL) {
            CHAO_PARAM_GC *param;
            s32 skillOffset;
            s32 skillRow;
            f32 labelY;
            f32 valueY;
            u8 level;
            s32 typeIcon;
            f32 firstColumn;
            f32 contentY;
            f32 contentX;
            param = ((chaowk *)preview->twp)->pParamGC;
            AL_SetQuadColor(work->visual.geometry.alpha, al_chao_param_window_delayed_display_float_half, chaoParamWindowTypeIconTintGreen, parameter_window_display_constants_float_one);
            switch (param->type) {
            case 2:
            case 23:
            case 24:
            case 25:
                break;
            default:
                textureIndex = ((param->type - 5) % 3) + 38;
                AL_DrawTextureQuadDefault(&textures[textureIndex], centerX - chaoParamWindowTypeIconInsetX, centerY - chaoParamWindowTypeVariantIconInsetY, depth, -1, -1);
                break;
            }
            switch (param->type) {
            case 2:
                typeIcon = 36;
                break;
            case 20:
            case 21:
            case 22:
                typeIcon = 37;
                break;
            case 23:
            case 24:
            case 25:
                typeIcon = -1;
                break;
            default:
                typeIcon = ((param->type - 5) / 3) + 31;
                break;
            }
            if (typeIcon >= 0) {
                textureIndex = typeIcon;
                AL_DrawTextureQuadDefault(&textures[textureIndex], centerX - chaoParamWindowTypeIconInsetX, centerY - chaoParamWindowTypeIconInsetY, depth, -1, -1);
            }
            AL_SetQuadColor(work->visual.geometry.alpha, parameter_window_display_constants_float_one, parameter_window_display_constants_float_one, parameter_window_display_constants_float_one);
            rowIcon = &textures[24];
            skillRow = 0;
            firstColumn = chaoParamWindowSkillColumnOffsetX + centerX;
            contentY = chaoParamWindowSkillRowsOffsetY + centerY;
            contentX = firstColumn;
            skillOffset = 0;
            do {
                labelY = contentY + (f32)skillOffset;
                textureIndex = skillRow + 9;
                AL_DrawTextureQuadDefault(&textures[textureIndex], contentX, labelY, depth, -1, -1);
                valueY = chaoParamWindowSkillValueOffsetY + labelY;
                AL_DrawTextureQuadDefault(rowIcon, contentX, valueY, depth, -1, -1);
                AL_SetQuadColor(work->visual.geometry.alpha, parameter_window_display_constants_float_one, parameter_window_display_constants_float_one, parameter_window_display_constants_float_zero);
                level = param->Lev[skillRow];
                textureIndex = (param->Lev[skillRow] / 10) + 0xE;
                AL_DrawTextureQuadDefault(&textures[textureIndex], chaoParamWindowLevelTensOffsetX + contentX, valueY, depth, -1, -1);
                textureIndex = ((s32)level % 10) + 0xE;
                AL_DrawTextureQuadDefault(&textures[textureIndex], chaoParamWindowLevelOnesOffsetX + contentX, valueY, depth, -1, -1);
                AL_SetQuadColor(work->visual.geometry.alpha, parameter_window_display_constants_float_one, parameter_window_display_constants_float_one, parameter_window_display_constants_float_one);
                AL_DrawParameterNumber((u32)param->Skill[skillRow], -1, -1, chaoParamWindowSkillNumberOffsetX + contentX, valueY, work->visual.geometry.alpha);
                AL_DrawParameterBar((u32)param->Skill[skillRow], -1, -1, chaoParamWindowSkillBarOffsetX + contentX, valueY, chaoParamWindowSkillBarWidth, chaoParamWindowSkillBarHeight, work->visual.geometry.alpha);
                skillOffset += 0x21;
                skillRow += 1;
            } while (skillRow < 5);
            {
                const f32 *nameInsetX = &chaoParamWindowNameInsetX;
                const f32 *nameInsetY = &chaoParamWindowNameInsetY;

                AL_DrawParameterName(param->name, centerX - *nameInsetX, centerY - *nameInsetY,
                                     chaoParamWindowNameGlyphScale, chaoParamWindowNameGlyphScale, -1, -1, al_parameter_color);
            }
        } else {
            f32 emptyLabelY;
            f32 emptyValueY;
            f32 emptyContentY;
            f32 firstColumn;
            f32 emptyContentX;
            s32 emptyOffset;
            s32 emptyRow;
            AL_SetQuadColor(work->visual.geometry.alpha, parameter_window_display_constants_float_one, parameter_window_display_constants_float_one, parameter_window_display_constants_float_one);
            firstColumn = chaoParamWindowSkillColumnOffsetX + centerX;
            emptyContentY = chaoParamWindowSkillRowsOffsetY + centerY;
            emptyContentX = firstColumn;
            rowIcon = &textures[24];
            emptyRow = 0;
            emptyOffset = 0;
            do {
                emptyLabelY = emptyContentY + (f32)emptyOffset;
                textureIndex = emptyRow + 9;
                AL_DrawTextureQuadDefault(&textures[textureIndex], emptyContentX, emptyLabelY, depth, -1, -1);
                emptyValueY = chaoParamWindowSkillValueOffsetY + emptyLabelY;
                AL_DrawTextureQuadDefault(rowIcon, emptyContentX, emptyValueY, depth, -1, -1);
                AL_SetQuadColor(work->visual.geometry.alpha, parameter_window_display_constants_float_one, parameter_window_display_constants_float_one, parameter_window_display_constants_float_zero);
                textureIndex = 0xE;
                AL_DrawTextureQuadDefault(&textures[textureIndex], chaoParamWindowLevelTensOffsetX + emptyContentX, emptyValueY, depth, -1, -1);
                textureIndex = 0xE;
                AL_DrawTextureQuadDefault(&textures[textureIndex], chaoParamWindowLevelOnesOffsetX + emptyContentX, emptyValueY, depth, -1, -1);
                AL_SetQuadColor(work->visual.geometry.alpha, parameter_window_display_constants_float_one, parameter_window_display_constants_float_one, parameter_window_display_constants_float_one);
                AL_DrawParameterNumber(0U, -1, -1, chaoParamWindowSkillNumberOffsetX + emptyContentX, emptyValueY, work->visual.geometry.alpha);
                AL_DrawParameterBar(0U, -1, -1, chaoParamWindowSkillBarOffsetX + emptyContentX, emptyValueY, chaoParamWindowSkillBarWidth, chaoParamWindowSkillBarHeight, work->visual.geometry.alpha);
                emptyRow += 1;
                emptyOffset += 0x21;
            } while (emptyRow < 5);
        }
        AL_ResetQuadColor();
    }
}
#pragma pop


#pragma push
#pragma opt_common_subs off

void AL_ChaoParamWindowExecutor(task *tp)
{
    AL_PARAM_PANEL_PREFIX *work = (AL_PARAM_PANEL_PREFIX *)tp->awp;
    AL_SELECT_CURSOR *cursor;
    AL_SELECT_GARDEN_TAB *gardenTab;
    s32 column;
    task *preview;
    s8 mode;
    s8 modeAfterAnimation;
    s8 modeAfterSelection;

    NJS_POINT3 screen;
    NJS_VECTOR world;
    if ((AL_SELECT_MENU *)alCurrentSelectMenu == NULL) {
        FreeTask(tp);
        return;
    }
    mode = work->state.mode;
    cursor = &alCurrentSelectMenu->cursor;
    gardenTab = alCurrentSelectMenu->gardens;
    switch (mode) {
    case 0:
        if (work->visual.animation.timer++ > AL_ParamPanelPage(work)->waitFrames) {
            work->state.mode = 1;
            work->visual.animation.timer = 0;
        }
        break;
    case 1:
        ++work->visual.animation.rows;
        if (work->visual.animation.rows >= 9) {
            work->visual.animation.rows = 9;
            work->state.mode = 2;
            work->visual.animation.timer = 0;
        }
        break;
    case 2:
        work->visual.geometry.width += chaoParamWindowWidthAnimationStep;
        if (work->visual.geometry.width > chaoParamWindowOpenWidth) {
            work->visual.geometry.width = chaoParamWindowOpenWidth;
            work->state.mode = 3;
            work->visual.animation.timer = 0;
        }
        break;
    case 3:
        work->visual.geometry.alpha += chaoParamWindowFadeInStep;
        if (work->visual.geometry.alpha > parameter_window_display_constants_float_one) {
            work->visual.geometry.alpha = parameter_window_display_constants_float_one;
            work->state.mode = 4;
            work->visual.animation.timer = 0;
        }
        break;
    case 6:
        if (work->visual.animation.timer++ > (0x50 - AL_ParamPanelPage(work)->waitFrames)) {
            work->state.mode = 7;
            work->visual.animation.timer = 0;
        }
        break;
    case 7:
        work->visual.geometry.alpha -= chaoParamWindowFadeOutStep;
        if (work->visual.geometry.alpha < parameter_window_display_constants_float_zero) {
            if ((preview = AL_ParamPanelSelection(work)->preview) != NULL) {
                FreeTask(preview);
                AL_ParamPanelSelection(work)->preview = NULL;
            }
            work->visual.geometry.alpha = parameter_window_display_constants_float_zero;
            work->state.mode = 8;
            work->visual.animation.timer = 0;
        }
        break;
    case 8:
        work->visual.geometry.width -= chaoParamWindowWidthAnimationStep;
        if (work->visual.geometry.width < parameter_window_display_constants_float_zero) {
            work->visual.geometry.width = parameter_window_display_constants_float_zero;
            work->state.mode = 9;
            work->visual.animation.timer = 0;
        }
        break;
    case 9:
        --work->visual.animation.rows;
        if (work->visual.animation.rows <= 0) {
            work->visual.animation.rows = 0;
            work->state.mode = 0xA;
            work->visual.animation.timer = 0;
        }
        break;
    case 10:
        FreeTask(tp);
        break;
    }
    modeAfterAnimation = work->state.mode;
    if ((modeAfterAnimation >= 3) &&
        (modeAfterAnimation < 6) &&
        ((AL_SELECT_MENU *)alCurrentSelectMenu != NULL) &&
        (((s32)AL_ParamPanelSelection(work)->column != (column = cursor->column)) || ((s32)AL_ParamPanelSelection(work)->row != (s32)cursor->row) || ((s32)AL_ParamPanelPage(work)->garden != (s32)gardenTab->garden))) {
        AL_ParamPanelSelection(work)->column = column;
        AL_ParamPanelSelection(work)->row = cursor->row;
        AL_ParamPanelPage(work)->garden = gardenTab->garden;
        if (AL_ParamPanelSelection(work)->preview != NULL) {
            DestroyTask(AL_ParamPanelSelection(work)->preview);
            AL_ParamPanelSelection(work)->preview = NULL;
            AL_ParamPanelSelection(work)->selected = NULL;
        }
        if ((s32)AL_ParamPanelSelection(work)->row < 2) {
            CHAO_SAVE_INFO *(*systemGardens)[8] = alSortedSaveSlots[ALMC_GetSystemSlot()];
            CHAO_SAVE_INFO *record = systemGardens[gardenTab->garden - 1][AL_ParamPanelSelection(work)->column + AL_ParamPanelSelection(work)->row * 4];
            if (record != NULL) {
                AL_ParamPanelSelection(work)->selected = &record->param;
                screen.x = chaoParamWindowPreviewOffsetX + (f32)work->visual.geometry.x;
                switch (AL_GetStageNumber()) {
                case 10:
                case 11:
                    screen.y = (f32)work->visual.geometry.y - chaoParamWindowWidthAnimationStep;
                    break;
                default:
                    screen.y = (f32)work->visual.geometry.y - chaoParamWindowPreviewInsetY;
                    break;
                }
                screen.z = chaoParamWindowPreviewProjectionDepth;
                AL_ProjectQuadPoint(&screen, &world);
                preview = CreateChaoExtra(AL_ParamPanelSelection(work)->selected, 1, NULL, &world, -0x71C);
                ((chaowk *)preview->twp)->ChaoFlag &= 0xFFFFFFF7;
                ((chaowk *)preview->twp)->ChaoFlag &= 0xFFFFFFFD;
                ((chaowk *)preview->twp)->ChaoFlag &= 0xFFFFFFEF;
                ((chaowk *)preview->twp)->ChaoFlag &= 0xFFF7FFFF;
                AL_ParamPanelSelection(work)->preview = preview;
            }
        }
    }
    modeAfterSelection = work->state.mode;
    if ((modeAfterSelection != 0xA) && ((modeAfterSelection >= 0xA) || (modeAfterSelection >= 6) || (modeAfterSelection < 4))) {
        AL_EnableSelectMenuInput();
    }
    if ((work->state.mode < 6) && (AL_IsSelectMenuExitRequested() != 0)) {
        work->state.mode = 6;
        work->visual.animation.timer = 0;
    }
}
#pragma pop


#include <types.h>

const f32 chaoParamWindowWidthAnimationStep =
ASSET_lbl_60_rodata_9B10
;
const f32 chaoParamWindowOpenWidth =
ASSET_lbl_60_rodata_9B14
;
const f32 chaoParamWindowFadeInStep =
ASSET_lbl_60_rodata_9B18
;
const f32 chaoParamWindowFadeOutStep =
ASSET_lbl_60_rodata_9B1C
;
const f32 chaoParamWindowPreviewOffsetX =
ASSET_lbl_60_rodata_9B20
;
const f32 chaoParamWindowPreviewInsetY =
ASSET_lbl_60_rodata_9B24
;
const f32 chaoParamWindowPreviewProjectionDepth =
ASSET_lbl_60_rodata_9B28
;
