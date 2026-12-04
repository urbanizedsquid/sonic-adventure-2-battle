#ifndef SA2B_CHAO_AL_SELECT_MENU_GRID_H
#define SA2B_CHAO_AL_SELECT_MENU_GRID_H
#include "include/chao/shared/al_select_menu.h"
#include "include/chao/shared/al_quad_texture_gc.h"
/* Layout verified against allocation and accesses in the GameCube object. */
typedef struct {
    s8 mode;
    s8 modeAlignmentByte1;
    s8 modeAlignmentByte2;
    s8 modeAlignmentByte3;
    s8 rows;
    s8 timerAlignment;
    u16 timer;
    s32 x;
    s32 y;
    f32 alpha;
    f32 height;
    f32 geometryTailFirstFloat;
    f32 geometryTailSecondFloat;
    s32 delay;
    s32 pageGardenWord;
    s32 slot;
    task *children[8];
    f32 titleAlpha;
    f32 gardenAlpha;
    f32 leftAlpha;
    f32 rightAlpha;
    u8 attendingMask;
    u8 tailAlignmentFirst;
    u8 tailAlignmentSecond;
    u8 tailAlignmentThird;
} AL_SELECT_GRID;
typedef ChaoQuadTexture AL_SELECT_GRID_GLYPH;
/* The setter at52864 stores one shared list and three independent menu indices.
   Constructors use list/index0 at56C08/54548, index1 at55BF8,
   and index2 at56C10 in the original instruction stream. */
typedef struct {
    NJS_TEXLIST *textureList;
    s32 gridTexture;
    s32 panelTexture;
    s32 playerTexture;
} AL_SELECT_MENU_TEXTURE;
typedef char select_grid_size_check[sizeof(AL_SELECT_GRID)==0x60?1:-1];
typedef char select_grid_children_check[offsetof(AL_SELECT_GRID,children)==0x2C?1:-1];
typedef char select_grid_mask_check[offsetof(AL_SELECT_GRID,attendingMask)==0x5C?1:-1];
typedef char select_grid_glyph_check[sizeof(AL_SELECT_GRID_GLYPH)==0x24?1:-1];
typedef char select_grid_texture_list_check[offsetof(AL_SELECT_GRID_GLYPH,tlist)==0x1C?1:-1];
typedef char select_grid_texture_index_check[offsetof(AL_SELECT_GRID_GLYPH,texIndex)==0x20?1:-1];
typedef char select_grid_texture_binding_check[sizeof(AL_SELECT_MENU_TEXTURE)==16?1:-1];
typedef char select_grid_texture_grid_check[offsetof(AL_SELECT_MENU_TEXTURE,gridTexture)==4?1:-1];
typedef char select_grid_texture_panel_check[offsetof(AL_SELECT_MENU_TEXTURE,panelTexture)==8?1:-1];
typedef char select_grid_texture_player_check[offsetof(AL_SELECT_MENU_TEXTURE,playerTexture)==12?1:-1];
void AL_CreateChaoSelectWindow(s32 kind, s32 slot, f32 x, f32 y);
void ChaoSelectWindowDest(task *tp);
void ChaoSelectWindowDelayedDisplay(task *tp);
void ChaoSelectWindowDisplay(task *tp);
void ChaoSelectWindowExecutor(task *tp);
#endif
