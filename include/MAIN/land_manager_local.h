#ifndef MAIN_LAND_MANAGER_LOCAL_H
#define MAIN_LAND_MANAGER_LOCAL_H

#include <MAIN/texture_list_load_api.h>
#include <stddef.h>
#include <sa2b_types.h>

#include <MAIN/land_palette.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/land.h>
#include <samt/shinobi/sg_maloc.h>
#include <string.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/gjdraw.h>

/* BMP files are little-endian and have two-byte-aligned disk headers. */
typedef struct LandBmpFileHeader {
    u16 signature;
    u16 fileSize[2];
    u16 reserved[2];
    u16 pixelOffset[2];
} LandBmpFileHeader;

typedef struct LandBmpInfoHeader {
    u16 headerSize[2];
    u16 width[2];
    u16 height[2];
    u16 planes;
    u16 bitsPerPixel;
    u16 compression[2];
    u16 imageSize[2];
    u16 xPixelsPerMeter[2];
    u16 yPixelsPerMeter[2];
    u16 colorsUsed[2];
    u16 importantColors[2];
} LandBmpInfoHeader;

size_assert(LandBmpFileHeader, 14);
size_assert(LandBmpInfoHeader, 40);
static_assert(offsetof(LandBmpInfoHeader, width) == 4);
static_assert(offsetof(LandBmpInfoHeader, bitsPerPixel) == 14);
static_assert(offsetof(LandBmpInfoHeader, colorsUsed) == 32);

/* Land-task state remains split across the original main-module globals. */
extern s32 CurrentCameraNumber;
extern s32 landDrawEnabled;
extern s32 landCollisionEnabled;
extern s32 landUseGinja;
extern u32 landMaskBitsPerPixel;
extern s32 landMaskWidth;
extern s32 landMaskHeight;
extern f32 landMaskOriginX;
extern f32 landMaskOriginZ;
extern f32 landMaskCellWidth;
extern f32 landMaskCellDepth;
extern f32 landCollisionClip;
extern OBJ_LANDTABLE *currentLandTable;
extern task *landManagerTask;
extern taskwk *landManagerWork;
extern u8 *landCollisionObjectUsed;
extern OBJ_LANDCOLL *nearbyMobileLand;
extern OBJ_LANDENTRY *nearbyStaticLand;
extern OBJ_LANDCOLL *land_manager_collision_entries;
extern OBJ_LANDCOLL *mobileLandEntries;
extern OBJ_LANDENTRY **visibleLandEntries;
typedef NJS_OBJECT LandObjectPool[256];
extern LandObjectPool *landCollisionObjectPool;
extern u8 *landMaskPixels;
extern LandPaletteRow *landMaskPalette;
extern s16 landCollisionCandidateCount;
extern s16 mobileLandCount;
extern s16 visibleLandCount;
extern s32 nearbyMobileLandCount;
extern s32 nearbyStaticLandCount;

extern void LandManager(task *);
extern void LandManagerDisp(task *);
extern void LandManagerDispSort(task *);
extern void LandManagerDest(task *);
extern void ResetLandManagerState(void);
extern u32 GetLandMaskAt(u32, f32, f32);
extern const camposwk *pCameraLocations[];
extern NJS_MATRIX nj_unit_matrix;
#include <MAIN/ninja_display_globals.h>
extern void gjSetFog(void);
extern void ApplyIndexedLight(s32);
extern void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
extern void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
extern void ClearShadowTextureState(void);
extern void njCnkDrawDirectModel(NJS_CNK_MODEL *);
extern void SoundStageChangeHook(void);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);
extern void CullLandForCamera(void);
extern void DrawVisibleLand(void);
extern void AdvanceLandMotions(void);
extern void AllocLandManagerBuffers(void);
extern void njCnkDrawDirectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
extern s32 njReleaseTextureList(NJS_TEXLIST *);

extern void *MAlloc(u32);
extern void njMemCopy2(void *, const void *, u32);
extern s32 LoadPrsResource(const char *, void *);
extern s32 ReadResourceFileSize(const char *, void *);


#define LAND_BMP_SCRATCH ((u8 *)0x810FFE60)

extern NJS_VECTOR playerOneGravityVector;
extern NJS_VECTOR activeLandGravityVector;
extern Angle gravityRollAngleXY;
extern Angle gravityPitchAngleZ;
extern Angle activeGravityYaw;
extern Angle activeGravityPitch;
extern f32 asinf(f32);
extern f32 atan2f(f32, f32);
extern void CCL_SetOffsetAxisMode(s32);
extern void ReleaseLandCollisionObject(void *);
extern void LandFreeMobileObject(void *);
extern void *LandAllocMobileObject(void);
extern void LandRemoveMobileEntry(task *, void *);
extern void LandAddMobileEntry(u32, task *, void *);

static_assert(offsetof(camposwk, pos) == 0);
static_assert(offsetof(camposwk, ang) == 0x0C);
size_assert(OBJ_LANDTABLE, 0x20);
size_assert(OBJ_LANDENTRY, 0x20);
size_assert(OBJ_MOTLANDENTRY, 0x14);
size_assert(OBJ_LANDCOLL, 0x0C);
size_assert(NJS_OBJECT, 0x38);
static_assert(offsetof(NJS_OBJECT, model) == 4);
static_assert(offsetof(NJS_OBJECT, pos) == 8);
static_assert(offsetof(NJS_OBJECT, ang) == 0x14);
static_assert(offsetof(NJS_OBJECT, scl) == 0x20);
static_assert(offsetof(NJS_MODEL, center) == 0x18);
static_assert(offsetof(NJS_MODEL, r) == 0x24);
static_assert(offsetof(task, exec) == 0x10);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, ptp) == 0x08);
static_assert(offsetof(taskwk, flag) == 4);
static_assert(offsetof(taskwk, pos) == 0x14);
size_assert(LandPaletteRow, 8);
static_assert(offsetof(OBJ_LANDTABLE, ssLoadFlag) == 0x0A);
static_assert(offsetof(OBJ_LANDTABLE, pLandEntry) == 0x10);
static_assert(offsetof(OBJ_LANDTABLE, pMotLandEntry) == 0x14);
static_assert(offsetof(OBJ_LANDCOLL, ptask) == 8);
static_assert(offsetof(Sa2GameState, stageControlBytes) == 0x3A);
static_assert(offsetof(Sa2GameState, playerStatus.playerFlags) == 0xA0);
static_assert(offsetof(Sa2GameState, playerStatus.landDrawMask) == 0xA8);
#endif
