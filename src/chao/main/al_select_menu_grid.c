#include "assets/ChaoMain/al_select_menu_grid.inc"

#include <include/chao/shared/al_select_menu_grid.h>
#include <include/chao/shared/al_garden_info.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/particle_rectangle_api.h>
#include <samt/sonic/player.h>
#include <samt/sonic/chao/chao.h>

extern AL_SELECT_MENU_TEXTURE al_select_menu_texture;

extern AL_SELECT_GRID_GLYPH ChaoSelectGridGlyphs[31];
task *alChaoSelectWindowTask;

s32 AL_ConfirmIsLoaded(void);
void AL_ResetQuadDrawState(void);
void AL_ResetQuadColor(void);
void AL_ClearQuadDepth(f32 depth);
void AL_SetQuadColor(f32 alpha, f32 red, f32 green, f32 blue);

size_assert(AL_SELECT_GRID, 0x60);
size_assert(NJS_POLYGON_VTX, 0x10);
size_assert(Sa2GameState, 0xF0);
static_assert(offsetof(NJS_POLYGON_VTX, col) == 0xC);
static_assert(offsetof(Sa2GameState, language) == 0x11);
extern CHAO_SAVE_INFO *alSortedSaveSlots[2][3][8];
const f32 alSelectGridCellOffsets[8][2] = {
ASSET_alSelectGridCellOffsets
};

extern const f32 alSelectGridCellOffsets[8][2];
const char ChaoSelectWindowExecutorTaskName[] = {
ASSET_ChaoSelectWindowExecutorTaskName
};
/* The renderer and executor share these frame constants. */
extern const f32 chao_select_window_delayed_display_float_minus_34;
extern const f32 chao_select_window_delayed_display_float_half;
extern const f32 chao_select_window_delayed_display_float_two;
extern const f32 al_select_menu_grid_float_one;



void ChaoSelectWindowExecutor(task *tp) {
    AL_SELECT_GRID *grid = (AL_SELECT_GRID *)tp->awp;
    AL_SELECT_GARDEN_TAB *tab;
    if (!alCurrentSelectMenu) {
        FreeTask(tp);
        return;
    }
    switch (alCurrentSelectMenu->kind) {
    case 1:
    case 3:
    case 4:
        tab = &alCurrentSelectMenu->gardens[grid->slot];
        break;
    default:
        tab = &alCurrentSelectMenu->gardens[0];
        break;
    }
    switch (grid->mode) {
    case 0:
        if (grid->timer++ > grid->delay) {
            grid->mode = 1;
            grid->timer = 0;
        }
        break;
    case 1:
        ++grid->rows;
        if (grid->rows >= 6) {
            grid->rows = 6;
            grid->mode = 2;
            grid->timer = 0;
        }
        break;
    case 2:
        grid->height += 20.0f;
        if (grid->height > 208.0f) {
            grid->height = 208.0f;
            grid->mode = 3;
            grid->timer = 0;
        }
        break;
    case 3:
        grid->alpha += 0.05f;
        {
            const f32 *const opacityLimit = &al_select_menu_grid_float_one;
            if (grid->alpha > *opacityLimit) {
                grid->alpha = *opacityLimit;
                grid->mode = 4;
                grid->timer = 0;
            }
        }
        break;
    case 4:
    case 5:
        break;
    case 6:
        if (grid->timer++ > 80 - grid->delay) {
            grid->mode = 7;
            grid->timer = 0;
        }
        break;
    case 7:
        grid->alpha -= 0.08f;
        if (grid->alpha < 0.0f) {
            s32 i;
            for (i = 0; i < 8; ++i) if (grid->children[i]) {
                    FreeTask(grid->children[i]);
                    grid->children[i] = NULL;
                }
            grid->attendingMask = 0;
            grid->alpha = 0.0f;
            grid->mode = 8;
            grid->timer = 0;
        }
        break;
    case 8:
        grid->height -= 20.0f;
        if (grid->height < 0.0f) {
            grid->height = 0.0f;
            grid->mode = 9;
            grid->timer = 0;
        }
        break;
    case 9:
        --grid->rows;
        if (grid->rows <= 0) {
            grid->rows = 0;
            grid->mode = 10;
            grid->timer = 0;
        }
        break;
    case 10:
        FreeTask(tp);
        break;
    }
    switch (grid->mode) {
    case 0:
    case 1:
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        grid->titleAlpha += al_select_menu_grid_float_one;
        if (grid->titleAlpha > 16.0f) grid->titleAlpha = 16.0f;
        grid->gardenAlpha += al_select_menu_grid_float_one;
        if (grid->gardenAlpha > 16.0f) grid->gardenAlpha = 16.0f;
        break;
    case 8:
    case 9:
    case 10:
    default:
        grid->titleAlpha -= al_select_menu_grid_float_one;
        if (grid->titleAlpha < 0.0f) grid->titleAlpha = 0.0f;
        grid->gardenAlpha -= al_select_menu_grid_float_one;
        if (grid->gardenAlpha < 0.0f) grid->gardenAlpha = 0.0f;
        break;
    }
    switch (tab->garden) {
    case 1:
        if (AL_CheckGardenFlag(0x10)) {
            grid->leftAlpha += 0.1f;
            {
                const f32 *const opacityLimit = &al_select_menu_grid_float_one;
                if (grid->leftAlpha > *opacityLimit) {
                    grid->leftAlpha = *opacityLimit;
                }
            }
        }
        else {
            grid->leftAlpha -= 0.1f;
            if (grid->leftAlpha < 0.0f) grid->leftAlpha = 0.0f;
        }
        if (AL_CheckGardenFlag(0x40)) {
            grid->rightAlpha += 0.1f;
            {
                const f32 *const opacityLimit = &al_select_menu_grid_float_one;
                if (grid->rightAlpha > *opacityLimit) {
                    grid->rightAlpha = *opacityLimit;
                }
            }
        }
        else {
            grid->rightAlpha -= 0.1f;
            if (grid->rightAlpha < 0.0f) grid->rightAlpha = 0.0f;
        }
        break;
    case 2:
        grid->rightAlpha += 0.1f;
        {
            const f32 *const opacityLimit = &al_select_menu_grid_float_one;
            if (grid->rightAlpha > *opacityLimit) {
                grid->rightAlpha = *opacityLimit;
            }
        }
        grid->leftAlpha -= 0.1f;
        if (grid->leftAlpha < 0.0f) grid->leftAlpha = 0.0f;
        break;
    case 3:
        grid->rightAlpha -= 0.1f;
        if (grid->rightAlpha < 0.0f) grid->rightAlpha = 0.0f;
        grid->leftAlpha += 0.1f;
        {
            const f32 *const opacityLimit = &al_select_menu_grid_float_one;
            if (grid->leftAlpha > *opacityLimit) {
                grid->leftAlpha = *opacityLimit;
            }
        }
        break;
    }
    if (grid->mode == 4 && tab->dirty) {
        s32 slot = grid->slot;
        s32 i;
        s32 deleted = 0;
        grid->attendingMask = 0;
        for (i = 0; i < 8; ++i) if (grid->children[i]) {
                FreeTask(grid->children[i]);
                grid->children[i] = NULL;
                deleted = 1;
            }
        if (!deleted) {
            f32 yOffset;
            CHAO_SAVE_INFO **infos;
            switch (AL_GetStageNumber()) {
            case CHAO_STG_KARATE:
            case CHAO_STG_KARATE_2P:
                yOffset = 32.0f;
                break;
            default:
                yOffset = 0.0f;
                break;
            }
            infos = alSortedSaveSlots[slot][tab->garden - 1];
            for (i = 0; i < 8; ++i) {
                CHAO_SAVE_INFO *info = infos[i];
                if (info) {
                    NJS_POINT3 screen;
                    NJS_POINT3 world;
                    task *chao;
                    screen.x = grid->x + alSelectGridCellOffsets[i][0];
                    screen.y = yOffset + (grid->y + alSelectGridCellOffsets[i][1]);
                    screen.z = -31.0f;
                    AL_ProjectQuadPoint(&screen, &world);
                    chao = CreateChaoExtra(&info->param, 1, NULL, &world, -910);
                    GET_CHAOWK(chao)->ChaoFlag &= ~8;
                    GET_CHAOWK(chao)->ChaoFlag &= ~2;
                    GET_CHAOWK(chao)->ChaoFlag &= ~16;
                    GET_CHAOWK(chao)->ChaoFlag &= ~0x80000;
                    grid->children[i] = chao;
                    if (info->param.ClassNum >= 0) grid->attendingMask |= 1 << i;
                }
                else grid->children[i] = NULL;
            }
            tab->dirty = 0;
        }
    }
    switch (grid->mode) {
    case 4:
    case 5:
    case 10:
        break;
    default:
        AL_EnableSelectMenuInput();
        break;
    }
    if (grid->mode < 6 && AL_IsSelectMenuExitRequested()) {
        grid->mode = 6;
        grid->timer = 0;
    }
}

void ChaoSelectWindowDisplay(task *tp)
{
    AL_ClearQuadDepth(-50.0f);
}

void ChaoSelectWindowDelayedDisplay(task *tp)
{
    s32 rowOffset;
    const AL_SELECT_GRID *grid;
    struct {
        AL_SELECT_GRID_GLYPH *glyph;
        s8 rows;
    } view;
    AL_SELECT_GARDEN_TAB *tab;
    f32 attendingInnerY;
    f32 halfWidth;
    f32 bottom;
    f32 lineY;
    f32 top;
    f32 left;
    f32 width;
    f32 right;
    f32 x;
    f32 y;
    f32 z;
    grid = (const AL_SELECT_GRID *)tp->awp;
    view.glyph = ChaoSelectGridGlyphs;
    x = (f32)grid->x;
    y = (f32)grid->y;
    z = chao_select_window_delayed_display_float_minus_34;
    halfWidth = chao_select_window_delayed_display_float_half * grid->height;
    view.rows = grid->rows;
    switch (alCurrentSelectMenu->kind) {
    case 1:
    case 3:
    case 4:
        tab = &alCurrentSelectMenu->gardens[grid->slot];
        break;
    default:
        tab = &alCurrentSelectMenu->gardens[0];
        break;
    }
    if (grid->mode) {
        s32 i;
        s32 textureIndex;
        const f32 *verticalScale;
        AL_ResetQuadDrawState();
        left = x - halfWidth;
        top = (y - (24 * (view.rows / 2))) - (12 * (view.rows % 2));
        textureIndex = 10;
        AL_DrawTextureQuadDefault(&view.glyph[textureIndex], left, top, z, 1, 1);
        verticalScale = &al_select_menu_grid_float_one;
        width = chao_select_window_delayed_display_float_two * halfWidth;
        textureIndex = 11;
        AL_DrawTextureQuadEx(&view.glyph[textureIndex], x, top, z, width, *verticalScale, 0, 0, 1);
        right = x + halfWidth;
        textureIndex = 12;
        AL_DrawTextureQuadDefault(&view.glyph[textureIndex], right, top, z, -1, 1);
        bottom = (y + (24 * (view.rows / 2))) + (12 * (view.rows % 2));
        textureIndex = 16;
        AL_DrawTextureQuadDefault(&view.glyph[textureIndex], left, bottom, z, 1, -1);
        textureIndex = 17;
        AL_DrawTextureQuadEx(&view.glyph[textureIndex], x, bottom, z, width, *verticalScale, 0, 0, -1);
        textureIndex = 18;
        AL_DrawTextureQuadDefault(&view.glyph[textureIndex], right, bottom, z, -1, -1);
        rowOffset = (i = 0) * 24;
        while (i < view.rows) {
            lineY = (f32)rowOffset + top;
            textureIndex = 13;
            AL_DrawTextureQuadDefault(&view.glyph[textureIndex], left, lineY, z, 1, -1);
            textureIndex = 14;
            AL_DrawTextureQuadEx(&view.glyph[textureIndex], x, lineY, z, width, *verticalScale, 0, 0, -1);
            textureIndex = 15;
            AL_DrawTextureQuadDefault(&view.glyph[textureIndex], right, lineY, z, -1, -1);
            rowOffset += 24;
            ++i;
        }
        AL_SetQuadColor(grid->alpha, al_select_menu_grid_float_one, al_select_menu_grid_float_one, al_select_menu_grid_float_one);
        {
            s32 loaded = 1;
            if (!AL_ConfirmIsLoaded()) {
                loaded = 0;
                switch (alCurrentSelectMenu->kind) {
                case 1:
                case 3:
                case 4:
                    if (grid->slot != ALMC_GetSystemSlot()) loaded = 1;
                    break;
                }
            }
            if (loaded) {
                f32 titleRight;
                switch (alCurrentSelectMenu->kind) {
                case 1:
                    y += 4.0f;
                    break;
                }
                AL_DrawTextureQuadDefault(&view.glyph[0], x - 56.0f, y - 138.0f, z, 1, 0);
                AL_DrawTextureQuadEx(&view.glyph[1], x, y - 138.0f, z, 112.0f, al_select_menu_grid_float_one, 0, 0, 0);
                titleRight = 56.0f + x;
                AL_DrawTextureQuadDefault(&view.glyph[2], titleRight, y - 138.0f, z, -1, 0);
                AL_DrawTextureQuadDefault(&view.glyph[27], x - 56.0f, y - 138.0f, z, -1, 0);
                switch (sa2GameState.language) {
                case 0:
                    AL_DrawTextureQuadDefault(&view.glyph[29 + grid->slot], titleRight, y - 138.0f, z, 1, 0);
                    break;
                default:
                    AL_DrawTextureQuadDefault(&view.glyph[29 + grid->slot], 32.0f + x, y - 138.0f, z, 1, 0);
                    break;
                }
                switch (alCurrentSelectMenu->kind) {
                case 1:
                    y -= 4.0f;
                    break;
                }
            }
        }
        AL_DrawTextureQuadDefault(&view.glyph[3], x - 56.0f, y - 100.0f, z, 1, 0);
        AL_DrawTextureQuadEx(&view.glyph[4], x, y - 100.0f, z, 112.0f, al_select_menu_grid_float_one, 0, 0, 0);
        AL_DrawTextureQuadDefault(&view.glyph[5], 56.0f + x, y - 100.0f, z, -1, 0);
        switch (AL_GetStageNumber()) {
        case CHAO_STG_KARATE:
            AL_SetQuadColor(grid->alpha, 0.0f, 80.0f / 255.0f, 170.0f / 255.0f);
            break;
        }
        AL_DrawTextureQuadDefault(&view.glyph[23 + tab->garden], x, y - 100.0f, z, 0, 0);
        AL_SetQuadColor(grid->alpha * grid->rightAlpha, al_select_menu_grid_float_one, al_select_menu_grid_float_one, al_select_menu_grid_float_one);
        AL_DrawTextureQuadDefault(&view.glyph[7], 76.0f + x, y - 100.0f, z, -1, 0);
        AL_SetQuadColor(grid->alpha * grid->leftAlpha, al_select_menu_grid_float_one, al_select_menu_grid_float_one, al_select_menu_grid_float_one);
        AL_DrawTextureQuadDefault(&view.glyph[6], x - 76.0f, y - 100.0f, z, 1, 0);
        switch (alCurrentSelectMenu->kind) {
        case 2:
        case 3:
            AL_SetQuadColor(grid->alpha, chao_select_window_delayed_display_float_half, chao_select_window_delayed_display_float_half, al_select_menu_grid_float_one);
            break;
        case 0:
        case 1:
            AL_SetQuadColor(grid->alpha, 180.0f / 255.0f, 80.0f / 255.0f, al_select_menu_grid_float_one);
            break;
        default:
            AL_SetQuadColor(grid->alpha, al_select_menu_grid_float_one, al_select_menu_grid_float_one, al_select_menu_grid_float_one);
            break;
        }
        {
            AL_SELECT_CURSOR *cursor = &alCurrentSelectMenu->cursor;
            if (cursor->dirty) {
                s32 column = cursor->column;
                s32 row = cursor->row;
                switch (alCurrentSelectMenu->kind) {
                case 1:
                case 3:
                case 4:
                    if (grid->slot == 1) column -= 4;
                    break;
                }
                if (row < 2 && column >= 0 && column < 4) AL_DrawTextureQuadDefault(&view.glyph[23],
                                    (x - 84.0f) + 56 * column, (y - 28.0f) + 56 * row, z, 0, 0);
            }
        }
        AL_SetQuadColor(grid->alpha, al_select_menu_grid_float_one, al_select_menu_grid_float_one, al_select_menu_grid_float_one);
        switch (alCurrentSelectMenu->kind) {
        case 4:
            {
            s32 selected = (tab->selected - 1) - 8 * (tab->garden - 1);
            if (selected >= 0 && selected < 8) {
                s32 row = selected / 4;
                s32 column = selected - 4 * row;
                AL_DrawTextureQuadDefault(&view.glyph[19], (x - 81.0f) + 56 * column, (y - 25.0f) + 56 * row, z, 0, 0);
            }
        }
            break;
        }
        AL_ResetQuadColor();
        switch (alCurrentSelectMenu->kind) {
        case 4:
            for (i = 0; i < 8; ++i) if (grid->attendingMask & (1 << i)) {
                    NJS_POLYGON_VTX vertices[4];
                    f32 centerX = (x + 56 * (i & 3)) - 84.0f;
                    f32 centerY = (y + 56 * (i >> 2)) - 30.0f;
                    vertices[0].col = 0xFFC00000;
                    vertices[1].col = 0xFFC00000;
                    vertices[2].col = 0xFFC00000;
                    vertices[3].col = 0xFFC00000;
                    vertices[0].z = 1.0f / 1.1f;
                    vertices[1].z = 1.0f / 1.1f;
                    vertices[2].z = 1.0f / 1.1f;
                    vertices[3].z = 1.0f / 1.1f;
                    vertices[0].x = centerX - 28.0f;
                    vertices[0].y = centerY - 25.0f;
                    vertices[1].x = centerX - 25.0f;
                    vertices[1].y = centerY - 28.0f;
                    vertices[2].x = centerX + 25.0f;
                    vertices[2].y = centerY + 28.0f;
                    vertices[3].x = centerX + 28.0f;
                    attendingInnerY = centerY + 25.0f;
                    vertices[3].y = attendingInnerY;
                    chDrawBillboardColorRectangle(vertices, 4, 0);
                    vertices[0].x = centerX - 28.0f;
                    vertices[0].y = attendingInnerY;
                    vertices[1].x = centerX - 25.0f;
                    vertices[1].y = centerY + 28.0f;
                    vertices[2].x = centerX + 25.0f;
                    vertices[2].y = centerY - 28.0f;
                    vertices[3].x = centerX + 28.0f;
                    vertices[3].y = centerY - 25.0f;
                    chDrawBillboardColorRectangle(vertices, 4, 0);
                }
            break;
        }
        switch (grid->mode) {
        case 4:
        case 5:
        case 6:
            switch (alCurrentSelectMenu->kind) {
            case 1:
            case 3:
            case 4:
                if (grid->slot != ALMC_GetSystemSlot() && !AL_GetAnotherGardenLoaded()) {
                    NJS_POLYGON_VTX vertices[4];
                    f32 nearY;
                    f32 farY;
                    f32 nearX;
                    f32 farX;
                    vertices[0].col = 0xFFC00000;
                    vertices[1].col = 0xFFC00000;
                    vertices[2].col = 0xFFC00000;
                    vertices[3].col = 0xFFC00000;
                    vertices[0].z = 1.0f / 1.1f;
                    vertices[1].z = 1.0f / 1.1f;
                    vertices[2].z = 1.0f / 1.1f;
                    vertices[3].z = 1.0f / 1.1f;
                    vertices[0].x = x - 110.0f;
                    vertices[0].y = y - 80.0f;
                    vertices[1].x = x - 100.0f;
                    vertices[1].y = y - 88.0f;
                    nearX = x + 100.0f;
                    vertices[2].x = nearX;
                    farY = y + 88.0f;
                    vertices[2].y = farY;
                    farX = x + 110.0f;
                    vertices[3].x = farX;
                    nearY = y + 80.0f;
                    vertices[3].y = nearY;
                    chDrawBillboardColorRectangle(vertices, 4, 0);
                    vertices[0].x = x - 110.0f;
                    vertices[0].y = nearY;
                    vertices[1].x = x - 100.0f;
                    vertices[1].y = farY;
                    vertices[2].x = nearX;
                    vertices[2].y = y - 88.0f;
                    vertices[3].x = farX;
                    vertices[3].y = y - 80.0f;
                    chDrawBillboardColorRectangle(vertices, 4, 0);
                }
                break;
            }
            break;
        }
    }
}

void ChaoSelectWindowDest(task *tp)
{
    AL_SELECT_GRID *grid = (AL_SELECT_GRID *)tp->awp;
    s32 i;
    for (i = 0; i < 8; ++i) if (grid->children[i]) {
            FreeTask(grid->children[i]);
            grid->children[i] = NULL;
        }
    alChaoSelectWindowTask = NULL;
}

void AL_CreateChaoSelectWindow(s32 kind, s32 slot, f32 x, f32 y) {
    task *tp = CreateElementalTask(IM_TWK, LEV_3, ChaoSelectWindowExecutor, ChaoSelectWindowExecutorTaskName);
    AL_SELECT_GRID *grid;
    int i;
    tp->awp = syCalloc(1, sizeof(AL_SELECT_GRID));
    switch (AL_GetStageNumber()) {
    case CHAO_STG_KARATE:
    case CHAO_STG_KARATE_2P:
        tp->disp = ChaoSelectWindowDisplay;
        break;
    }
    tp->disp_dely = ChaoSelectWindowDelayedDisplay;
    tp->dest = ChaoSelectWindowDest;
    grid = (AL_SELECT_GRID *)tp->awp;
    grid->delay = 10;
    grid->x = (s32)x;
    grid->y = (s32)y;
    grid->slot = slot;
    alChaoSelectWindowTask = tp;
    for (i = 0; i < 31; ++i) {
        ChaoSelectGridGlyphs[i].tlist = al_select_menu_texture.textureList;
        ChaoSelectGridGlyphs[i].texIndex = al_select_menu_texture.gridTexture;
    }
}

const f32 chao_select_window_delayed_display_float_minus_34 =
ASSET_chao_select_window_delayed_display_float_minus_34
;
const f32 chao_select_window_delayed_display_float_half =
ASSET_chao_select_window_delayed_display_float_half
;
const f32 chao_select_window_delayed_display_float_two =
ASSET_chao_select_window_delayed_display_float_two
;
const f32 al_select_menu_grid_float_one =
ASSET_al_select_menu_grid_float_one
;

/* Original 31 menu glyph descriptors; the constructor supplies texture bindings. */
ChaoQuadTexture ChaoSelectGridGlyphs[31] = {
#include "assets/ChaoMain/ChaoSelectGridGlyphs.inc"
    { ChaoSelectGridGlyphs_fields_0(NULL) },
    { ChaoSelectGridGlyphs_fields_1(NULL) },
    { ChaoSelectGridGlyphs_fields_2(NULL) },
    { ChaoSelectGridGlyphs_fields_3(NULL) },
    { ChaoSelectGridGlyphs_fields_4(NULL) },
    { ChaoSelectGridGlyphs_fields_5(NULL) },
    { ChaoSelectGridGlyphs_fields_6(NULL) },
    { ChaoSelectGridGlyphs_fields_7(NULL) },
    { ChaoSelectGridGlyphs_fields_8(NULL) },
    { ChaoSelectGridGlyphs_fields_9(NULL) },
    { ChaoSelectGridGlyphs_fields_10(NULL) },
    { ChaoSelectGridGlyphs_fields_11(NULL) },
    { ChaoSelectGridGlyphs_fields_12(NULL) },
    { ChaoSelectGridGlyphs_fields_13(NULL) },
    { ChaoSelectGridGlyphs_fields_14(NULL) },
    { ChaoSelectGridGlyphs_fields_15(NULL) },
    { ChaoSelectGridGlyphs_fields_16(NULL) },
    { ChaoSelectGridGlyphs_fields_17(NULL) },
    { ChaoSelectGridGlyphs_fields_18(NULL) },
    { ChaoSelectGridGlyphs_fields_19(NULL) },
    { ChaoSelectGridGlyphs_fields_20(NULL) },
    { ChaoSelectGridGlyphs_fields_21(NULL) },
    { ChaoSelectGridGlyphs_fields_22(NULL) },
    { ChaoSelectGridGlyphs_fields_23(NULL) },
    { ChaoSelectGridGlyphs_fields_24(NULL) },
    { ChaoSelectGridGlyphs_fields_25(NULL) },
    { ChaoSelectGridGlyphs_fields_26(NULL) },
    { ChaoSelectGridGlyphs_fields_27(NULL) },
    { ChaoSelectGridGlyphs_fields_28(NULL) },
    { ChaoSelectGridGlyphs_fields_29(NULL) },
    { ChaoSelectGridGlyphs_fields_30(NULL) },
};
