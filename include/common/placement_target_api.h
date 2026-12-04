#ifndef COMMON_PLACEMENT_TARGET_API_H
#define COMMON_PLACEMENT_TARGET_API_H
#include <common/enemy_work.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <samt/shinobi/sg_maloc.h>
#include <include/MAIN/set_manager.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/gjmodel.h>
#include <stddef.h>

/* The 80-entry registry is external BSS. Keys store SET entry identities. */
#include <common/placement_registry.h>
typedef CityPlacementRegistryEntryGC PlacementTargetEntry;
typedef struct GrowthNode GrowthNode;
size_assert(PlacementTargetEntry,20);
size_assert(NJS_QUAD_TEXTURE,32);
static_assert(OFFSET_OF(PlacementTargetEntry,position)==8);
static_assert(OFFSET_OF(EnemyWork,playerIndex)==0x44);
static_assert(OFFSET_OF(task,fwp)==0x3C);
static_assert(sizeof(uintptr_t)==4);
extern PlacementTargetEntry PlacementTargetEntries[80];
extern int movableObjectUpdateFlags;
extern s32 PlacementTargetUseClippedModel;
extern s32 PlacementTargetBreakCount;
extern CCL_INFO PlacementTargetCollision;
#include <common/placement_target_assets.h>

extern NJS_POINT3 PlacementTargetFlarePoint;
extern f32 PlacementTargetFlareSize;
extern f32 PlacementTargetFlareOffset;
EnemyWork *EnemyAllocWork(task *);
void EnemyReleaseGroup(task *);
void AddScore(s32);
void DeadOut(task *);
void Dead(task *);
s32 SE_CallAtPoint(s32,s32,s32,s16,const NJS_POINT3 *);
void SetPlayerRumble(s32,s32,s32,s32);
void LoadTimedBurstTexture(void);
void SpawnTimedBurst(s32,const NJS_POINT3 *);
GrowthNode *ItemBoxCreateGrowthLimit(NJS_POINT3 *,f32);
void ds_DrawModelClip(GJS_MODEL *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *,u32);
f32 CapturePeriodicScalar(u32,s32,s32);
u32 InterpolatePackedColors(u32,u32,f32);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
#include <MAIN/constant_material_api.h>
s32 CaptureProjectPoint(const NJS_POINT3 *,NJS_POINT3 *);
void __njColorBlendingMode(s32,s32);
void gjBeginTexturedQuadDraw(s32);
void gjSetQuadTextureAndColor(s32,u32);
void gjDrawTexturedQuad(NJS_QUAD_TEXTURE *,f32);
void gjEndScreenTextureQuad(void);
void PlacementTargetRegistryClear(void);
void PlacementTargetRegistryAdd(task *);
void PlacementTargetRegistryRemove(task *);
void PlacementTargetInit(task *);
void PlacementTargetDestroy(task *);
void PlacementTargetExec(task *);
void PlacementTargetDisplay(task *);
void PlacementTargetDisplaySorted(task *);
#endif
