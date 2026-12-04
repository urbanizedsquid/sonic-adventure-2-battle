#ifndef MAIN_CHAOS_DRIVE_LOCAL_H
#define MAIN_CHAOS_DRIVE_LOCAL_H

#include <MAIN/chaos_drive_draw_api.h>

#include <sa2b_types.h>
#include <common/trail_types.h>
#include "MAIN/c_colli_local.h"
#include "MAIN/draw_line3d_local.h"
#include <samt/sonic/player.h>
#include <samt/sonic/land.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njdraw.h>
#include <samt/shinobi/sg_maloc.h>
#include <stdlib.h>
#include <stddef.h>
#include <fabsf.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

struct AL_TRAIL_BUFFER;
typedef struct ChaosDriveHandles {
    union {
        void *handle[2];
        AL_TRAIL_BUFFER *trail[2];
    };
} ChaosDriveHandles;

typedef AL_TRAIL_STYLE ChaosDriveDescriptor;

#include <MAIN/stage_effect_callbacks.h>

size_assert(ChaosDriveHandles, 8);
size_assert(ChaosDriveDescriptor, 0x1C);
size_assert(ChaosDriveProvider, 0x48);
size_assert(NJS_SPRITE, 0x20);
size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(taskwk, 0x30);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(task, awp) == 0x40);
size_assert(camposwk, 0x40);
size_assert(xyyzzxsdwstr, 0xCC);
size_assert(zxsdwstr, 0x4C);
size_assert(OBJ_LANDCOLL, 0xC);
static_assert(offsetof(ChaosDriveDescriptor, startColor) == 0xC);
static_assert(offsetof(ChaosDriveDescriptor, endColor) == 0x10);
static_assert(offsetof(ChaosDriveProvider, allocate) == 4);
static_assert(offsetof(ChaosDriveProvider, draw) == 8);
static_assert(offsetof(ChaosDriveProvider, dispose) == 0xC);
static_assert(offsetof(camposwk, pos) == 0);
static_assert(offsetof(camposwk, ang) == 0xC);
static_assert(offsetof(zxsdwstr, lower) == 0xC);
static_assert(offsetof(xssunit, onpos) == 0x10);
static_assert(offsetof(OBJ_LANDCOLL, pObject) == 4);

extern NJS_MATRIX nj_unit_matrix;
extern AL_TRAIL_STYLE chaosDriveTrailStyle;
extern const CCL_INFO chaos_drive_collision_shapes;
extern const char chaos_drive_chaosdrive_text[];
extern NJS_TEXLIST chaosDriveTextures;
extern NJS_CNK_MODEL shadow_volume_root_model;
extern NJS_CNK_OBJECT *fieldDebugObjects[];
extern const camposwk *pCameraLocations[4];
extern OBJ_LANDCOLL *land_manager_collision_entries;
extern s16 landCollisionCandidateCount;
extern u32 chunkControlState;
extern u32 chunkAttributeState;
extern u32 ninjaControl3DFlags;
extern const f32 chaosDriveGroundProbeOffset;
extern const f32 chaosDriveInitialDisplayScale;
extern const f32 chaosDriveModelScale;
extern const f32 chaosDriveShadowScaleX;
extern const f32 chaosDriveShadowScaleY;
extern const f32 chaosDriveShadowScaleZ;
extern const f32 chaosDriveTintOff;
extern const f32 chaosDrivePurpleTintRed;
extern const f32 chaosDriveNearViewDepth;
extern const f32 chaosDriveMechHealthRecovery;
extern const f32 chaosDriveShrinkStep;
extern const f32 chaosDriveGroundHeightFallback;
extern const f32 chaosDriveLandSearchRadius;
extern const f32 fieldAxisHalfExtentScale;
extern const f32 fieldMarkerMaterialRgb;
extern const f32 fieldMarkerMaterialClear;
extern const f64 chaosDriveSpriteAcosScale;

extern f32 acosf(f32 value);
extern void njCnkDrawCachedObject(const NJS_CNK_OBJECT *object);
extern void njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
extern void gjDrawWorldBillboard(const NJS_SPRITE *sprite, s32 frame, u32 flags);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *scale);
extern void item_stock_push(s32 player, s32 kind);
extern void AddMechHP(s32 player, f32 amount);
extern void AddScore(s32 amount);
extern void CollectLandCollisionInRadius(f32 x, f32 y, f32 z, f32 distance);
extern s32 QueryCachedLandVerticalHits(zxsdwstr *query, NJS_OBJECT *object, s32 flags);
extern void SetConstantAttrBits(u32 clear, u32 set);

void CreateChaosDrive(const NJS_POINT3 *position);
void ChaosDrive(task *tp);
void ChaosDrive_Destroy(task *tp);
void ChaosDrive_DisplayDelayed(task *tp);
void ChaosDriveExec(task *tp);
f32 GetChaosDriveGroundHeight(const NJS_POINT3 *position);
void DrawFieldAxisCross(const NJS_POINT3 *point, f32 size);


#define DRIVE_HANDLES_OF(tp) ((ChaosDriveHandles *)(tp)->awp)
#endif
