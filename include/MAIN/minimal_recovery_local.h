#ifndef MAIN_MINIMAL_RECOVERY_LOCAL_H
#define MAIN_MINIMAL_RECOVERY_LOCAL_H
#include <include/MAIN/minimal.h>
#include <MAIN/minimal_api.h>
#include <stl/stdio.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njdraw.h>

#include <MAIN/number_draw.h>

/* Original 0x418-byte asset owner: 46 five-word selection rows, one real
 * NJS_SPRITE, then three numeric descriptors. */
typedef struct MinimalStageAssets {
    s32 selection[46][5];
    NJS_SPRITE sprite;
    NumberDraw numbers[3];
} MinimalStageAssets;
size_assert(MinimalStageAssets, 0x418);
size_assert(NJS_SPRITE, 0x20);
static_assert(offsetof(MinimalStageAssets, sprite) == 0x398);
static_assert(offsetof(MinimalStageAssets, numbers) == 0x3B8);
extern MinimalStageAssets minimalStageAssets;

typedef struct MinimalResourceDescriptor {
    const char *name;
    f32 scale;
} MinimalResourceDescriptor;
size_assert(MinimalResourceDescriptor, 8);
static_assert(offsetof(MinimalResourceDescriptor, scale) == 4);
extern MinimalResourceDescriptor minimalResourceDescriptors[21];
extern const CCL_INFO minimalCollisionInfo;
extern const char minimalTaskName[];
extern const char minimalArchiveFormat[];
extern const f32 minimalNumberDisplayScale;
extern s32 CurrentCameraNumber;
void *MAlloc(u32);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
s32 LoadPrsResourceStatus(const char *, void *);
void *NinjaReadRelocatedAssetChunk(void *, u32 *, u32 *);
Int NinjaLoadGvmTextureMemory(void *, NJS_TEXLIST *);

#include <MAIN/player_nearest_api.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/land.h>
#include <set.h>

void item_stock_push(s32 player, s32 kind);
void CollectLandCollisionInRadius(f32 x, f32 y, f32 z, f32 radius);
s32 QueryCachedLandVerticalHits(zxsdwstr *, NJS_OBJECT *, s32);
f32 atan2f(f32, f32);
f64 __frsqrte(f64);
f64 __fnmsub(f64, f64, f64);
extern OBJ_LANDCOLL *land_manager_collision_entries;
extern s16 landCollisionCandidateCount;
extern const char minimalCaptureTaskName[];
extern const f32 minimalCaptureRadiusSquaredMode7;
extern const f32 minimalCaptureLowerHeight;
extern const f32 minimalCaptureCeilingMode7;
extern const f32 minimalCaptureRadiusSquaredMode6;
extern const f32 minimalCaptureCeilingMode6;
extern const f32 minimalDefaultCaptureRadiusSquared;
extern const f32 minimalLandCollisionSearchRadius;
extern const f32 minimalFlutterVerticalDrift;
extern const f32 minimalCeilingClearance;
extern const f64 minimal_exec_double_half;
size_assert(zxsdwstr, 0x4C);
size_assert(xssunit, 0x20);
size_assert(OBJ_LANDCOLL, 0xC);
static_assert(offsetof(OBJ_LANDCOLL, pObject) == 4);
static_assert(offsetof(zxsdwstr, lower) == 0xC);
static_assert(offsetof(zxsdwstr, upper) == 0x2C);
static_assert(offsetof(xssunit, onpos) == 0x10);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);
#endif