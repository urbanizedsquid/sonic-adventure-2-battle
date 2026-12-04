#ifndef ITEMICON_LOCAL_H
#define ITEMICON_LOCAL_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/al_stage.h>

/* Seven-float coordinate/scale object. Enabled state, task and count have
 * separate BSS symbols and are not members of this object. */
typedef struct {
    f32 x;
    f32 y;
    f32 depth;
    f32 radiusX;
    f32 radiusY;
    f32 stepX;
    f32 stepY;
} ITEM_ICON_GLOBALS;
typedef char ItemIconCoordinateSize[sizeof(ITEM_ICON_GLOBALS)==0x1C?1:-1];
typedef struct {
    s8 type;
    s8 mId;
} ITEM_ICON_STATE;
extern ITEM_ICON_GLOBALS ItemIconGlobal;
extern s32 ItemIconEnabled;
extern ITEM_ICON_STATE ItemIconStates[];
extern NJS_TEXLIST texlist_al_tex_common;
extern const char AlItemIconTaskExecTaskName[];
extern const f32 al_item_shop_catalog_float_zero;
extern const f32 al_draw_item_icons_float_one;
extern const f32 chaoItemIconScreenYFlipBase;
extern const f32 chaoItemIconDepthNumerator;
extern const f32 chaoItemIconDefaultX;
extern const f32 chaoItemIconDefaultY;
extern const f32 chaoItemIconDefaultDepth;
extern const f32 chaoItemIconDefaultRadius;
extern const f32 alItemIconHorizontalStep[2];
void gjBeginTexturedQuadDraw(s32 flags);
void gjEndScreenTextureQuad(void);
void gjDrawTexturedQuad(const NJS_QUAD_TEXTURE *,f32 reciprocalDepth);
void gjSetQuadTextureAndColor(s32 texture,u32 color);
void AL_CreateItemIconTask(void);
void AL_HideItemIcons(void);
void AL_ShowItemIcons(void);
void AlItemIconTaskDisplay(task *tp);
void AlItemIconTaskExec(task *tp);
void AL_DrawItemIcons(void);
void AlItemIconSetPosition(f32 x, f32 y, f32 depth);
void AL_InitItemIconPosition(void);
#endif
