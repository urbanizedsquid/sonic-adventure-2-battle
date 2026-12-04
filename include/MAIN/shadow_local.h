#include <MAIN/stage_number_api.h>
#ifndef MAIN_SHADOW_LOCAL_H
#define MAIN_SHADOW_LOCAL_H
#include <sa2b_types.h>
#include <stddef.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/land.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <Dolphin/mtx.h>
#include <Dolphin/GX/GXTexture.h>
#include <Dolphin/GX/GXTransform.h>
#include <Dolphin/GX/GXTev.h>
#include <Dolphin/GX/GXGeometry.h>
#include <Dolphin/GX/GXFrameBuffer.h>
#include <Dolphin/GX/GXMisc.h>
#include <fabsf.h>

typedef struct ShadowTextureRegion {
    u32 flags;
    NJS_POINT3 center;
    f32 radius;
    GXTexObj *texture;
    void *pixels;
    NJS_MATRIX *matrix;
} ShadowTextureRegion;
#define SHADOW_ASSERT(name, condition) typedef char shadow_##name[(condition) ? 1 : -1]
SHADOW_ASSERT(region_size, sizeof(ShadowTextureRegion) == 0x20);
SHADOW_ASSERT(region_center, offsetof(ShadowTextureRegion, center) == 4);
SHADOW_ASSERT(region_radius, offsetof(ShadowTextureRegion, radius) == 0x10);
SHADOW_ASSERT(region_texture, offsetof(ShadowTextureRegion, texture) == 0x14);
SHADOW_ASSERT(region_pixels, offsetof(ShadowTextureRegion, pixels) == 0x18);
SHADOW_ASSERT(region_matrix, offsetof(ShadowTextureRegion, matrix) == 0x1C);
SHADOW_ASSERT(texture_object, sizeof(GXTexObj) == 0x20);
SHADOW_ASSERT(matrix, sizeof(NJS_MATRIX) == 0x30);
SHADOW_ASSERT(projection, sizeof(Mtx44) == 0x40);
SHADOW_ASSERT(camera, sizeof(NJS_CAMERA) == 0x28);
SHADOW_ASSERT(sdk_vector, sizeof(Vec) == 12);
SHADOW_ASSERT(sdk_vector_z, offsetof(Vec, z) == 8);
SHADOW_ASSERT(camera_position_x, offsetof(NJS_CAMERA, px) == 0);
SHADOW_ASSERT(camera_position_z, offsetof(NJS_CAMERA, pz) == 8);
SHADOW_ASSERT(camera_in_context, offsetof(CameraSystemWork, njcam) == 0x16C);
SHADOW_ASSERT(surface_result, sizeof(xssunit) == 0x20);
SHADOW_ASSERT(six_axis_query, sizeof(xyyzzxsdwstr) == 0xCC);
SHADOW_ASSERT(vertical_query, sizeof(zxsdwstr) == 0x4C);
SHADOW_ASSERT(six_axis_results, offsetof(xyyzzxsdwstr, hit) == 0xC);
SHADOW_ASSERT(vertical_lower, offsetof(zxsdwstr, lower) == 0xC);
SHADOW_ASSERT(vertical_upper, offsetof(zxsdwstr, upper) == 0x2C);
SHADOW_ASSERT(land_collision, sizeof(OBJ_LANDCOLL) == 0xC);
SHADOW_ASSERT(land_object, offsetof(OBJ_LANDCOLL, pObject) == 4);
SHADOW_ASSERT(land_task, offsetof(OBJ_LANDCOLL, ptask) == 8);
SHADOW_ASSERT(object_radius, offsetof(NJS_MODEL, r) == 0x24);
SHADOW_ASSERT(object_scale, offsetof(NJS_OBJECT, scl) == 0x20);
SHADOW_ASSERT(player_shadow, offsetof(playerwk, shadow) == 0x1A0);
SHADOW_ASSERT(player_front_shadow, offsetof(playerwk, front_shadow) == 0x1C4);
SHADOW_ASSERT(player_radius, offsetof(playerwk, p.rad) == 0x130);
SHADOW_ASSERT(player_height, offsetof(playerwk, p.height) == 0x134);
SHADOW_ASSERT(shadow_work, sizeof(shadowwk) == 0x24);
SHADOW_ASSERT(force_speed_y, offsetof(forcewk, pos_spd.y) == 0x14);
#undef SHADOW_ASSERT

extern ShadowTextureRegion queuedShadowTextureRegions[64];
extern ShadowTextureRegion selectedShadowTextureRegions[5];
extern s16 queuedShadowTextureCount;
extern s16 selectedShadowTextureCount;
extern s16 shadowTextureMatrixSlots[6];
extern s16 shadowTextureMapSlots[6];
extern CameraSystemWork camera_system_work[];
extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern const NJS_POINT3 begin_shadow_texture_positive_z_axis;
extern f32 shadowCameraOffsetY128;
extern f32 shadowCameraDefaultOffsetY;
extern OBJ_LANDCOLL *land_manager_collision_entries;
extern s16 landCollisionCandidateCount;
void GinjaSetTrailingTevStages(s32);
void GinjaSetTrailingTexGens(s32);
void gjSetTrailingTevStageCallback(void (*callback)(u8));
void gjSetTrailingTexGenCallback(void (*callback)(u8));
u8 GinjaGetTexGenCount(void);
void gjSetCurrentMatrixIdentity(void);
void CollectLandCollisionInRadius(f32, f32, f32, f32);
s32 QueryCachedLandAxisHits(xyyzzxsdwstr *, NJS_OBJECT *, u32);
s32 QueryCachedLandVerticalHits(zxsdwstr *, NJS_OBJECT *, s32);
s32 QueryObjectVerticalHits(zxsdwstr *, NJS_OBJECT *);

void player_ripple(s32, const NJS_POINT3 *, const Angle3 *);
void player_splash(s32, const NJS_POINT3 *, const Angle3 *);
s32 player_read_stick(taskwk *, playerwk *, Angle *, f32 *);
void ExitShadow(void);
void InitShadow(void);
void ClearShadowTextureState(void);
void LoadShadowTextureMatrices(const NJS_MATRIX *);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void SelectShadowTexturesWithHeight(u32, const NJS_POINT3 *, f32, f32, f32);
void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void ConfigureShadowTevStages(u8);
void ConfigureShadowTextureCoordinates(u8);
void QueueShadowTexture(u32, const NJS_POINT3 *, f32, GXTexObj *, void *, NJS_MATRIX *);
void ClearShadowTextureQueue(void);
void CopyShadowTexture(s32, void *);
void BeginShadowTexture(u32, const NJS_POINT3 *, NJS_MATRIX *, const Angle *, const Angle *);
s32 GetShadowPosXYZSpecial(xyyzzxsdwstr *);
void UpdatePlayerShadow(taskwk *, playerwk *);
void GetShadowPosY(NJS_VECTOR *, shadowwk *);
#endif
