#ifndef COMMON_HUD_ITEM_ICONS_H
#define COMMON_HUD_ITEM_ICONS_H
#include "samt/core.h"
#include "samt/sonic/task.h"
#include "samt/sonic/player.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>
#include <samt/shinobi/sg_maloc.h>

/* The original allocates 0xFC bytes: three header words and twenty
   twelve-byte icon records. The first word is not accessed by this unit. */
typedef struct {
    s32 texture;
    f32 x;
    f32 size;
} HUD_ICON;
typedef struct {
    u32 opaqueWordBeforeCount;
    s32 count;
    u32 timer;
    HUD_ICON icons[20];
} HUD_ICONS;
typedef char hud_icons_size[sizeof(HUD_ICONS)==0xFC?1:-1];
typedef char hud_icons_start[offsetof(HUD_ICONS,icons)==0xC?1:-1];
typedef char hud_icon_stride[sizeof(HUD_ICON)==12?1:-1];
typedef char hud_view_split[offsetof(Sa2GameState,TWO_PLAYER)==0x1E?1:-1];
typedef char hud_view_byte20[(offsetof(Sa2GameState,missionAndAttackBytes)+1)==0x20?1:-1];
typedef char hud_view_byte0B[(offsetof(Sa2GameState,hudControlBytes)+1)==0x0B?1:-1];
/* Neutral views until these game-state bytes have established public names. */
#define F028_BYTE0B (((s8 *)&sa2GameState)[0x0B])
#define F028_BYTE20 (((s8 *)&sa2GameState)[0x20])
typedef char hud_vtx_size[sizeof(NJS_TEXTURE_VTX)==24?1:-1];

extern task *HUDItemIconTasks[2];
extern NJS_TEXLIST HUDItemIconTextures;
extern const char HUDItemIconTaskName[];
extern s32 CurrentCameraNumber;
extern s32 activeCameraViewCount;
extern s32 GetPlayerCharacter(s32 player);
extern void __njColorBlendingMode(s32 target,s32 mode);
/* 801177FC loads the current texture handle; 8011C4BC compares it with
   registered texture IDs. The draw call consumes it as a handle, not a pointer. */
extern u32 NinjaGetCurrentGlobalIndex(void);
extern void gjDrawTexturedScreenVertices(const NJS_TEXTURE_VTX *vertices,s32 count,s32 textureHandle,s32 flags);
extern void SaveRenderViewport(void);
extern void ResetRenderViewport(void);
extern void RestoreRenderViewport(void);
s32 HUDItemIconDraw(s32 texture,const NJS_POINT3 *position,f32 size);
task *HUDItemIconsCreate(void);
void HUDItemIconsDestroy(task *tp);
void HUDItemIconAdd(s32 player,s32 texture);
void itemBoxManager(task *tp);
void HUDItemIconsSlide(task *tp);
void HUDItemIconsGrow(task *tp);
void HUDItemIconsShrink(task *tp);
void HUDItemIconsDisplay(task *tp);
#endif
