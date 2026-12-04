#ifndef RECOVERED_STG20_OBJECTS_H
#define RECOVERED_STG20_OBJECTS_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/ninja.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/gjmodel.h>
#include <MAIN/camera_request_api.h>
#include <MAIN/player_object_callbacks.h>
#include <common/stage15_vector.h>
#include <common/enemy_work.h>
#include <include/MAIN/set_manager.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <stdlib.h>
f32 sqrtf(f32);
f32 atan2f(f32, f32);

typedef struct StagePlatform {
    NJS_OBJECT object;
    union {
        NJS_POINT3 offset;
        Stage15Vector local;
    };
} StagePlatform;
typedef struct StagePlatformExtended {
 NJS_OBJECT object;NJS_POINT3 offset;u32 rollerAngle;f32 bounce;s32 tilt;
} StagePlatformExtended;
typedef struct BreakableLand {
    NJS_OBJECT object;
    NJS_POINT3 center;
} BreakableLand;
typedef struct BreakableStyle {
 u32 flags;f32 nearDistance;NJS_TEXLIST *nearTextures;GJS_OBJECT *nearObject;
 NJS_TEXLIST *farTextures;GJS_OBJECT *farObject;CCL_INFO *collision;
 s32 collisionCount;NJS_OBJECT *landObject;GJS_MODEL *nearModel,*farModel;
} BreakableStyle;
typedef struct StageGridWave {
    f32 x;
    f32 z;
    f32 amplitude;
    s32 angularRate;
    s32 age;
    s32 lifetime;
} StageGridWave;
typedef union StageStreamWord {
    u32 bits;
    f32 value;
} StageStreamWord;
size_assert(StagePlatform,0x44);
size_assert(StagePlatformExtended,0x50);
size_assert(BreakableLand,0x44);
size_assert(BreakableStyle,0x2C);
size_assert(StageGridWave,0x18);
static_assert(offsetof(StagePlatform,offset)==0x38);
static_assert(offsetof(StagePlatformExtended,rollerAngle)==0x44);
static_assert(offsetof(StagePlatformExtended,bounce)==0x48);
static_assert(offsetof(StagePlatformExtended,tilt)==0x4C);
size_assert(NJS_OBJECT,0x38);
size_assert(GJS_OBJECT,0x38);
static_assert(offsetof(NJS_MODEL,center)==0x18);
static_assert(offsetof(NJS_MODEL,r)==0x24);
static_assert(offsetof(GJS_MODEL,center)==0x14);
static_assert(offsetof(GJS_MODEL,r)==0x20);
static_assert(offsetof(GJS_OBJECT,child)==0x2C);
static_assert(offsetof(StageGridWave,age)==0x10);
static_assert(offsetof(StageGridWave,lifetime)==0x14);
#define PLATFORM(tp) ((StagePlatform*)(tp)->mwp)
#define EXT_PLATFORM(tp) ((StagePlatformExtended*)(tp)->mwp)
#define PLATFORM_SPEED(tp) ((tp)->awp_value)
#define FIXTURE_HEIGHT(tp) ((tp)->fwp_float)
#define FIXTURE_SPEED(tp) ((tp)->awp_value)
#define LAND(tp) ((BreakableLand*)(tp)->awp)

extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
extern StageGridWave eggman_tails_grid_wave_stage_grid_wave_records[];
extern s32 eggman_tails_grid_wave_signed_words;
extern OBJ_EDITTABLE *eggman_tails_stage_lifecycle_word_state;
extern TEX_PVMTABLE ObjectTextureArchives[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern NJS_TEXLIST **ObjectTextureGroups[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern NJS_CNK_OBJECT eggman_tails_chunk_models_chunk_object_2;
extern NJS_CNK_OBJECT eggman_tails_chunk_models_chunk_object_1;
extern NJS_OBJECT eggman_tails_vertical_platform_geometry_object;
extern NJS_OBJECT eggman_tails_axis_platform_and_scenery_geometry_objects_1;
extern NJS_OBJECT eggman_tails_axis_platform_and_scenery_geometry_objects_2;
extern NJS_OBJECT eggman_tails_axis_platform_and_scenery_geometry_object_3;
extern NJS_OBJECT eggman_tails_arena_scenery_geometry_and_models_object;
#include <STAGE/stg20_tails_vs_eggman_1/objects_assets.h>
extern BreakableStyle tails_vs_eggman_breakable_fixture_styles[];
extern CCL_INFO eggman_tails_platform_collision_mesh_collision_shapes[];
extern CCL_INFO eggman_tails_vertical_platform_geometry_collision_shapes[];
extern CCL_INFO eggman_tails_axis_platform_and_scenery_geometry_collision_shapes_1[];
extern CCL_INFO eggman_tails_axis_platform_and_scenery_geometry_collision_shapes_2[];
extern CCL_INFO eggman_tails_breakable_column_collision_shapes[];
extern CCL_INFO eggman_tails_service_panel_geometry_collision_shapes[];
extern CCL_INFO eggman_tails_arena_wall_polygon_streams_collision_shapes[];
extern CCL_INFO eggman_tails_arena_scenery_geometry_and_models_collision_shapes_1[];
extern CCL_INFO eggman_tails_arena_scenery_geometry_and_models_collision_shapes_2[];
extern CCL_INFO eggman_tails_arena_scenery_geometry_and_models_collision_shapes_3[];
extern CCL_INFO eggman_tails_arena_scenery_geometry_and_models_collision_shapes_4[];
extern CCL_INFO eggman_tails_render_objects_collision_shapes[];
extern DebrisPiece eggman_tails_vertical_platform_geometry_debris_pieces[];
extern DebrisPiece eggman_tails_axis_platform_and_scenery_geometry_debris_pieces[];
extern DebrisPiece eggman_tails_breakable_column_debris_pieces[];
extern DebrisPiece eggman_tails_service_panel_geometry_debris_pieces[];
extern DebrisPiece eggman_tails_arena_wall_polygon_streams_debris_pieces[];
extern DebrisPiece eggman_tails_render_objects_debris_pieces[];
extern GJS_MODEL eggman_tails_axis_platform_and_scenery_geometry_model_1;
extern GJS_MODEL eggman_tails_breakable_column_geometry_model_5;
extern s32 eggman_tails_stage_startup_and_scene_bindings_signed_words;
extern s32 eggman_tails_arena_breakable_geometry_signed_words;
extern s32 eggman_tails_breakable_column_signed_words;
extern u32 eggman_tails_arena_breakable_geometry_unsigned_words_1;
extern u32 eggman_tails_arena_breakable_geometry_unsigned_words_2;
extern f32 tails_vs_eggman_1_wave_travel_time_scale;
extern f32 tails_vs_eggman_1_grid_wave_distance_attenuation;
extern f32 eggman_tails_stage_startup_and_scene_bindings_points_2;
extern f32 tails_vs_eggman_1_rolling_fixture_acceleration;
extern f32 tails_vs_eggman_1_rolling_fixture_tilt_scale;
extern f32 ewvstw_arena_scenery_and_models_float_value;
extern f32 tails_vs_eggman_1_breakaway_floor_tilt_scale;
extern f32 ewvstw_render_float_value;
extern f32 eggman_tails_object_truck_exec_float_two_2;
extern f32 tails_vs_eggman_1_truck_platform_initial_bounce;
extern f32 ewvstw_render_float_value_2;
extern f32 ewvstw_render_float_value_3;
extern f32 ewvstw_render_float_value_4;
extern NJS_TEXLIST eggman_tails_chunk_models_texture_list_1;
extern NJS_TEXLIST eggman_tails_chunk_models_texture_list_2;
extern NJS_TEXLIST eggman_tails_stage_startup_and_scene_bindings_texture_list;
extern NJS_TEXLIST eggman_tails_platform_z_texture_list;

extern NJS_TEXLIST eggman_tails_axis_platform_and_scenery_geometry_texture_list;
extern NJS_TEXLIST eggman_tails_stage_prop_texture_and_shapes_texture_list;
extern NJS_TEXLIST eggman_tails_arena_breakable_geometry_texture_list;
extern NJS_TEXLIST eggman_tails_breakable_column_texture_list_1;
extern NJS_TEXLIST eggman_tails_breakable_column_texture_list_2;
extern NJS_TEXLIST eggman_tails_breakable_column_texture_list_3;
extern NJS_TEXLIST eggman_tails_breakable_gate_left_texture_list;
extern NJS_TEXLIST eggman_tails_breakable_gate_right_texture_list;
extern NJS_TEXLIST eggman_tails_arena_wall_polygon_streams_texture_list_3;
extern NJS_TEXLIST eggman_tails_rolling_fixture_texture_list;
extern NJS_TEXLIST eggman_tails_arena_scenery_geometry_and_models_texture_list_1;
extern NJS_TEXLIST eggman_tails_arena_scenery_geometry_and_models_texture_list_2;
extern NJS_TEXLIST eggman_tails_render_objects_texture_list_1;
extern NJS_TEXLIST eggman_tails_render_objects_texture_list_2;
extern GJS_OBJECT eggman_tails_platform_collision_mesh_geometry_object;


extern GJS_OBJECT eggman_tails_arena_breakable_geometry_object_2;
extern GJS_OBJECT eggman_tails_arena_breakable_geometry_object_4;
extern GJS_OBJECT eggman_tails_breakable_column_geometry_object_2;
extern GJS_OBJECT eggman_tails_breakable_column_geometry_object_4;
extern GJS_OBJECT eggman_tails_arena_wall_polygon_streams_geometry_object_3;
extern GJS_OBJECT eggman_tails_arena_scenery_geometry_and_models_geometry_object_2;
extern GJS_OBJECT eggman_tails_arena_scenery_geometry_and_models_geometry_object_3;
extern GJS_OBJECT eggman_tails_arena_scenery_geometry_and_models_geometry_object_4;
extern GJS_OBJECT eggman_tails_arena_scenery_geometry_and_models_geometry_object_5;
extern GJS_OBJECT eggman_tails_arena_scenery_geometry_and_models_geometry_object_7;

extern GJS_OBJECT eggman_tails_vertical_platform_geometry_object_2[];
extern GJS_OBJECT eggman_tails_axis_platform_and_scenery_geometry_ginja_objects_2[];
extern GJS_OBJECT eggman_tails_service_panel_geometry_object[];
extern GJS_OBJECT eggman_tails_arena_wall_polygon_streams_geometry_object_1[];
extern const f32 eggman_tails_object_contc_exec_float_half;
extern const f32 eggman_tails_breakable_figure_update_float_one;
extern const f32 eggman_tails_breakable_fixture_float_zero;
extern const f32 eggman_tails_breakable_figure_update_float_half;
extern const f32 eggman_tails_breakable_placement_update_float_one;
extern const f32 eggman_tails_object_conta_exec_float_half;
void InitWalkerRivalStage(void);
void CloseWalkerBattleEnvironment(void);
void RivalWalkerCameraExec(task*);
void BgExec(task*);
void WalkerRivalStageDest(task*);
void BgExec_DisplaySorted(task*);
void BgExec_Display(task*);
void UpdateStageGridWaves(f32,f32);
void DrawStageGridWaves(void);
void ObjectWall(task*);
void ObjectConta(task*);
void ObjectContaDest(task*);
void ObjectContaExec(task*);
void ObjectContaDisp(task*);
void ObjectContb(task*);
void ObjectContbDest(task*);
void ObjectContbUpdate(task*);
void ObjectContbDisp(task*);
void ObjectContc(task*);
void ObjectContcDest(task*);
void ObjectContcExec(task*);
void ObjectContcDisp(task*);
void BreakableFixtureFreeTask(task*);
void BreakableFixtureExec(task*);
void BreakableFixtureDestroy(task*);
void BreakableFixtureDisplay(task*);
void BreakableFixtureInit(task*);
void ObjectFigAi(task*);
void ObjectFigEne(task*);
void ObjectLight(task*);
void ObjectLightDest(task*);
void PulsePropUpdate(task*);
void ObjectLightDisp(task*);
void ObjectLightw(task*);
void ObjectLightwDisp(task*);
void ObjectRader(task*);
void ObjectRaderDest(task*);
void RotatingPropExecute(task*);
void RotatingPropDisplay(task*);
void ObjectRaders(task*);
void BreakablePlacementDestroy(task*);
void BreakablePlacementUpdate(task*);
void ObjectRadersDisp(task*);
void ObjectShut(task*);
void ObjectShutDest(task*);
void BreakableGateLeftUpdate(task*);
void ObjectShutDisp(task*);
void ObjectShuts(task*);
void ObjectShutsDest(task*);
void BreakableGateRightUpdate(task*);
void ObjectShutsDisp(task*);
void BlinkingGateInit(task*);
void BlinkingGateDestroy(task*);
void BlinkingGateRegisterCollision(task*);
void RadiusCulledChildDisplay(task*);
void ObjectSignal(task*);
void SignalDestroy(task*);
void ObjectSignalExec(task*);
void ObjectSignalDisp(task*);
void AnimatedFixtureInit(task*);
void AnimatedFixtureDestroy(task*);
void AnimatedFixtureExec(task*);
void AnimatedModelDisplay(task*);
void StageModelDisplay(task*);
void StageModelDestroy(task*);
void StageModelUpdate(task*);
void StageModelCreate(task*);
void ObjectTruck(task*);
void ObjectTruckDest(task*);
void ObjectTruckExec(task*);
void MovingBreakablePlatformDisplay(task*);
void AddScore(s32 amount);
s32 CheckRangeOut(task *tp);
s8 GetSetObjectUserFlag(task *tp);
void Dead(task *tp);
void DeadOut(task *tp);
void OffControl3D(u32 flags);
void OnControl3D(u32 flags);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
task *CCL_GetBulletHitTask(task *tp);
void EnemyOnDefeated(taskwk *tw, EnemyWork *ew);
s32 EnemyCheckDamage(taskwk *twp, EnemyWork *enemy);
void EnemyReleaseGroup(task *tp);
EnemyWork *EnemyAllocWork(task *tp);
void FreeResourceBuffer(void *memory);
void LandRemoveMobileEntry(task *owner, void *object);
void LandAddMobileEntry(u32 flags, task *owner, void *object);
s32 DestroyLandManagerTask(void);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 InterpolatePackedColors(u32 first, u32 second, float amount);
void DeleteParticleCoreTask(void);
void ReleaseTextureResourceGroups(TEX_PVMTABLE *resources, NJS_TEXLIST ***textureGroups);
void *AL_CreateSlowAnimatedParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                f32 size, f32 phase);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *object);
void gjSetFog(void);
void late_DrawModel(GJS_MODEL *model);
void ds_DrawModelClip(void *model);
void late_DrawObject(GJS_OBJECT *object);
s32 njCnkCacheDrawModel(NJS_CNK_MODEL *model);
void njDisableFog(void);
void njEnableFog(void);

f32 fabsf(f32);
s8 SE_CallAtPoint(s32,const void*,s32,s16,const NJS_POINT3*);

void HUDItemIconAdd(s32,s32);
void DamegeRingScatter(s32);
void FogGCManagerFree(void);
void FreeStageDialogBanks(void);
void BigSplashReleaseTextures(void);
void BigSplashCreate(const NJS_POINT3*,const Angle3*,f32,f32);
void BlendedRadiusChunkDraw(f32,f32);
struct GC_FLOAT_PHASE_PARTICLE;
struct GC_FLOAT_PHASE_PARTICLE *CreateVerticalGravitySmokeParticle(NJS_POINT3*,NJS_VECTOR*,f32,f32);
task *CreateObjectCollisionChildTask(task*,NJS_TEXLIST*,void*,CCL_INFO*,s32,s32);
task *CaptureGinjaModelInitialize(task*,NJS_TEXLIST*,GJS_MODEL*,CCL_INFO*,s32,s32);
void CreateCollisionVolumeChild(task*,Angle3*,NJS_VECTOR*);
/* Exact public int(int) contract from common/placement_target_registry.h. */
int PlacementTargetRegistryCount(int);
s32 RadiusCulledChildColor(s32,s32,s32);
s32 CapturePointPassesDepth(const NJS_POINT3*,f32);
s32 EfCrash3DGetFragmentCount(void);
void CreateCapsuleChild(task*,s32,NJS_POINT3*);
task *CreateBreakableHitChild(task*,s32,NJS_POINT3*,CCL_INFO*,s32);
void EfCrash3DExplicitDefault(NJS_POINT3*,Angle3*,f32,NJS_VECTOR*,void*,void*,u32);
void CreateSandDebris(NJS_POINT3*,s32,DebrisPiece*,s32,f32,f32,f32,NJS_VECTOR*,u32);
void EfCrash3DCreateFragmentsWithRadius(NJS_POINT3*,s32,DebrisPiece*,s32,f32,f32,f32,NJS_VECTOR*,u32,f32);
#define DRAW_STYLE_OBJECT(textures_,model_,object_) do { \
 njSetTexture(textures_);njPushMatrixEx();njTranslateEx(&work->pos);njRotateY(0,work->ang.y); \
 if(model_)ds_DrawModelClip(model_);else late_DrawObject(object_);njPopMatrixEx(); \
} while(0)
#endif
