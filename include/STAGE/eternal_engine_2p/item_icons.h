#ifndef ETERNAL_ENGINE_2P_ITEM_ICONS_H
#define ETERNAL_ENGINE_2P_ITEM_ICONS_H

#include <STAGE/eternal_engine_2p/platform.h>

int ProximityRewardDrawIcon(int texture, const NJS_VECTOR *position, int angle, float scale);
int HUDItemIconDraw(int texture, const NJS_VECTOR *position, float size);
task *HUDItemIconsCreate(void);
void HUDItemIconsDestroy(task *tp);
void HUDItemIconAdd(int player, int texture);
void itemBoxManager(task *tp);
void HUDItemIconsSlide(task *tp);
void HUDItemIconsGrow(task *tp);
void HUDItemIconsShrink(task *tp);
void HUDItemIconsDisplay(task *tp);

extern NJS_TEXTURE_VTX EternalEngine2pWorldItemIconVertices[];
extern NJS_TEXLIST EternalEngine2pHuditemIconTextures;
extern u32 NinjaGetCurrentGlobalIndex(void);
extern void gjDrawTexturedScreenVertices(const NJS_TEXTURE_VTX *, int, int, int);
extern float halfExtent(float size);
extern char EternalEngine2pHUDItemIconTaskName[];
extern task *EternalEngine2pHUDItemIconTasks[2];
extern void SaveRenderViewport(void);
extern void RestoreRenderViewport(void);
extern void ResetRenderViewport(void);

#endif
