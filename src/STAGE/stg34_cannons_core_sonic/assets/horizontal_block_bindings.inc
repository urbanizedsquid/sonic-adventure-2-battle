#include "assets/stg34D/block.inc"
#include <MAIN/camera_system_local.h>
#include <MAIN/game_state.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <MAIN/scene_draw_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

typedef struct {
    NJS_POINT3 base_position;
    OBJ_CAMERAENTRY *camera_volume;
} BlockWork;

size_assert(BlockWork, 0x10);
static_assert(offsetof(BlockWork, camera_volume) == 0xC);

f32 sqrtf(f32);
f32 fabsf(f32);
extern s32 CheckRangeOut(task *);
extern f32 GetShadowPos(f32, f32, f32, Angle3 *);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern s8 SoundStartFollowingFor(u32, const task *, s32, s16, s32);
void ObjectBlock(task *);
void ObjectBlockDest(task *);
void ObjectBlockExec(task *);
void ObjectBlockDisp(task *);
void ObjectBlockDispDely(task *);
void ObjectBlockChildExec(task *);
void ObjectBlockDestroy(task *);
void DrawBlockAnimatedModel(void);
s32 HorizontalPlatformPulsePeriod(task *);
int GetHorizontalPlatformMotionFrame(task *);
void DrawHorizontalPlatformPulse(task *, NJS_CNK_MODEL *, int);
f32 CalcBlockHorizontalOffset(task *);
extern const f32 CannonsCoreSonicBlockFloatConstant_01;
extern const f32 CannonsCoreSonicBlockFloatConstant_02;
extern const f32 CannonsCoreSonicBlockFloatConstant_03;
void LandFreeMobileObject(void *object);
void *LandAllocMobileObject(void);
void LandRemoveMobileEntry(task *owner, void *object);
void LandAddMobileEntry(u32 flags, task *owner, void *object);
void DisableCameraCollisionVolume(void *volume);
void *CreateCameraCollisionVolume(Stg37CameraCollisionSpec *spec);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);

extern NJS_OBJECT *cannons_core_sonic_scene_object_pointer;
extern CCL_INFO cannons_core_sonic_scene_collision_shapes_01[];
extern CCL_INFO cannons_core_sonic_scene_collision_shapes_02[];
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_02_01;
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_03_01;
extern NJS_TEXLIST CcPoisonTextures;
extern NJS_TEXLIST *cannons_core_sonic_scene_texture_list_table;
extern NJS_CNK_MODEL *cannons_core_sonic_scene_model_pointer;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_02_01;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_03_01;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_04_01;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_05;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_06;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_07;
extern s32 cannons_core_sonic_scene_signed_word_value;
extern f32 cannonscoresonic_block2_float_value;

void GolemPolarPosition(Angle, f32, f32 *, f32 *);
void DrawStageChunkAtScale(NJS_CNK_MODEL *, f32);
void DrawStageChunkModulated(NJS_CNK_MODEL *, f32, f32, f32, f32);
void DrawUniformScaledChunkModel(NJS_CNK_MODEL *, f32);

typedef BlockWork Stg37PlatformState;

#define BLOCK_ROOT_OBJECT cannons_core_sonic_scene_object_pointer
#define BLOCK_PRIMARY_COLLISION cannons_core_sonic_scene_collision_shapes_01
#define BLOCK_SECONDARY_COLLISION cannons_core_sonic_scene_collision_shapes_02
#define BLOCK_MOTION_SOUND_RANGE cannonscoresonic_block2_float_value
#define BLOCK_MOTION_SOUND cannons_core_sonic_scene_signed_word_value
#define PLATFORM_PULSE_PERIOD HorizontalPlatformPulsePeriod
#define PLATFORM_PULSE_FADE CannonsCoreSonicBlockFloatConstant_02
#define PLATFORM_PULSE_HOLD CannonsCoreSonicBlockFloatConstant_01
#define PLATFORM_PULSE_OPACITY CannonsCoreSonicBlockFloatConstant_03
#define BLOCK_SIDE_TEXTURES cannons_core_sonic_scene_texture_list_03_01
#define BLOCK_SIDE_MODEL cannons_core_sonic_scene_model_06
#define BLOCK_MAIN_TEXTURES cannons_core_sonic_scene_texture_list_table
#define BLOCK_MAIN_MODEL cannons_core_sonic_scene_model_pointer
#define BLOCK_FIRST_PULSE_MODEL cannons_core_sonic_scene_model_03_01
#define BLOCK_SECOND_PULSE_MODEL cannons_core_sonic_scene_model_02_01
#define BLOCK_SHADOW_TEXTURES cannons_core_sonic_scene_texture_list_02_01
#define BLOCK_SHADOW_MODEL cannons_core_sonic_scene_model_04_01
#define BLOCK_SHADOW_VOLUME cannons_core_sonic_scene_model_07
#define BLOCK_ANIMATED_MODEL cannons_core_sonic_scene_model_05
#define BLOCK_DRAW_PANEL DrawStageChunkAtScale
#define BLOCK_DRAW_SHADOW_VOLUME DrawUniformScaledChunkModel
