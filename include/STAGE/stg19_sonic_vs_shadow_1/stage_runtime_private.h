#ifndef STG19_STAGE_RUNTIME_PRIVATE_H
#define STG19_STAGE_RUNTIME_PRIVATE_H
#include <common/contact_capture_overlay.h>
#include <MAIN/camera_request_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callbacks.h>
#include <include/STAGE/stg19_sonic_vs_shadow_1/particle_emit_private.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/sonic/light.h>
#include <samt/sonic/land.h>
#include <samt/sonic/path.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <include/MAIN/set_manager.h>
#include <OBJECT/fog_data_gc.h>
#include <stddef.h>

/* Both allocators reserve84 bytes; only consumed fields are projected. */
enum {TERRAIN_WORK_SIZE=0x54,CHAIN_WORK_SIZE=0x54};
typedef struct TerrainState {
 NJS_POINT3 origin;NJS_CNK_OBJECT *chain;s32 chainCount;
 Angle playerPitch,playerRoll;NJS_POINT3 riderPosition;
 s32 transitionTimer;Angle bend,previousBend,heading;
 f32 extension;
 f32 angularSpeed;
 f32 launchSpeed;
} TerrainState;
typedef struct ChainState {
 NJS_POINT3 anchor;NJS_CNK_OBJECT *objects;s32 count;
 Angle pitch,yaw;NJS_POINT3 endpoint;
 s32 capture_timer;Angle extension,base;
 f32 rate;
 f32 acceleration;
 f32 speed;
} ChainState;
typedef ChainState ChainDisplayState;
typedef struct ChainFrame {s32 frame;} ChainFrame;
#define CHAIN_FRAME(p) (((ChainFrame *)((u8 *)(p)+0x50))->frame)
#define CHAIN_ADD(a,b) ((Angle)((u32)(a)+(u32)(b)))
#define CHAIN_SUB(a,b) ((Angle)((u32)(a)-(u32)(b)))
#define CHAIN_NEG(a) ((Angle)(0u-(u32)(a)))
#define HEIGHT(tp) ((tp)->awp_value)
#define OBJECT(tp) ((NJS_OBJECT *)(tp)->mwp)

size_assert(TerrainState,0x44);
size_assert(ChainState,0x40);
size_assert(ChainFrame,4);
static_assert(sizeof(TerrainState)<=TERRAIN_WORK_SIZE && sizeof(ChainState)<=CHAIN_WORK_SIZE);
static_assert(0x50+sizeof(ChainFrame)==CHAIN_WORK_SIZE);
static_assert(offsetof(ChainFrame,frame)==0);
static_assert(sizeof(int)==4 && sizeof(s32)==4 && sizeof(u32)==4);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_OBJECT,0x38);
size_assert(NJS_CNK_OBJECT,0x38);
static_assert(offsetof(NJS_OBJECT,model)==4 && offsetof(NJS_OBJECT,pos)==8 && offsetof(NJS_OBJECT,ang)==0x14 && offsetof(NJS_OBJECT,scl)==0x20);
static_assert(offsetof(NJS_MODEL,center)==0x18 && offsetof(NJS_MODEL,r)==0x24);
static_assert(offsetof(NJS_CNK_OBJECT,model)==4 && offsetof(NJS_CNK_OBJECT,pos)==8 && offsetof(NJS_CNK_OBJECT,ang)==0x14 && offsetof(NJS_CNK_OBJECT,scl)==0x20 && offsetof(NJS_CNK_OBJECT,child)==0x2C);
static_assert(offsetof(task,awp)==0x40 && offsetof(task,mwp)==0x38 && offsetof(task,fwp)==0x3C);
static_assert(offsetof(taskwk,cwp)==0x2C && offsetof(colliwk,info)==0xC && offsetof(CCL_INFO,center)==8);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37 && offsetof(Sa2GameState,controllerAndMenuBytes)+4==0x42);
static_assert(offsetof(CameraFollowRequest,flags)==0x10 && offsetof(CameraFollowRequest,mode)==0x1C);

typedef struct TerrainStep {
    f32 remainingSpan;
    f32 radius;
    f32 denominator;
    f32 angularRate;
    Angle displacement;
} TerrainStep;
typedef struct TerrainPoseStages {
 f32 normalizedBend;
 f32 absoluteBend;
 f32 remainingSpan;
 f32 yawRadius;
 f32 yawDenominator;
 f32 normalizedLaunchSpeed,yawSpeedFactor,weightedYawSpeed;Angle yawAngle;
 f32 stretch;
 f32 rollBias;
 f32 rollRadius;
 f32 rollDenominator;
 f32 normalizedAngularSpeed,rollSpeedFactor,weightedRollSpeed;Angle rollAngle;
} TerrainPoseStages;
typedef struct SwingStep {
    f32 sine;
    f32 weightedSine;
    f32 lengthFactor;
    Angle angularDisplacement;
} SwingStep;
typedef struct PoseGeometry {
 f32 gravitySine;
 f32 negativeGravitySine;
 f32 gravityResponse;
 f32 gravityAngle;
 f32 oscillationSine;
 f32 oscillationContribution;
 f32 lengthResponse;
 f32 drivenSpeed;
 f32 length;
 f32 slack;
 f32 bias;
 f32 baseRadius;
 f32 denominator;
 f32 normalizedSpeed;
 f32 speedFactor;
 f32 weightedSpeed;
 f32 speedAngle;
 f32 framePhase,scaledPhase,yawSine,yawSpeed;Angle yawAngle;
} PoseGeometry;

extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
extern OBJ_LANDTABLE sonic_shadow_stage_land_table;
extern TEX_PVMTABLE sonic_shadow_stage_texture_and_set_catalog_texture_archive_table[];
extern NJS_TEXLIST **sonic_shadow_stage_texture_and_set_catalog_texture_lists_2[];
extern OBJ_ITEMTABLE sonic_shadow_stage_texture_and_set_catalog_set_object_table;
extern OBJ_EDITTABLE *sonic_shadow_stage_fog_state_word_state;
extern GC_FOG_DATA sonic_shadow_stage_fog_state_fog_data;
extern LIGHT sonic_shadow_jungle_model_geometry_lights[];
extern PL_KILLCOLLI sonic_shadow_jungle_model_geometry_kill_collision_regions[];
extern char sonic_shadow_bgtex03_texture_name[];
extern char sonic_shadow_bg_exec_text[];
extern char sonic_shadow_stg19_fog_bin_filename[];
extern char sonic_shadow_boss_04_adx_filename[];
extern char sonic_shadow_mh0019_label[];
extern char sonic_shadow_se_ac_gf_mlt_text[];
extern const SE_ENTRY sonic_shadow_stage_props_sound_entry[];
extern NJS_TEXLIST sonic_shadow_jungle_model_geometry_texture_list;
extern NJS_TEXLIST sonic_shadow_jungle_texture_and_model_records_texture_list_2;
extern NJS_TEXLIST sonic_shadow_jungle_surface_models_texture_lists;
extern NJS_TEXLIST sonic_shadow_articulated_chain_root_texture_list;
extern NJS_TEXLIST sonic_shadow_jungle_model_textures_texture_list;
extern NJS_TEXLIST sonic_shadow_jungle9_model_texture_list;
extern NJS_CNK_MODEL sonic_shadow_jungle_model_geometry_chunk_model_1;
extern NJS_CNK_MODEL sonic_shadow_jungle_model_geometry_chunk_model_2;
extern NJS_CNK_MODEL sonic_shadow_jungle_model_textures_chunk_model;
extern NJS_OBJECT *sonic_shadow_jungle_surface_models_objects;
extern GJS_MODEL *sonic_shadow_jungle_surface_models_ginja_model_table;
extern NJS_TEXLIST *sonic_shadow_model_resources_texture_lists[18];
extern GJS_MODEL *sonic_shadow_model_resources_ginja_model_table[18];
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_16;
extern NJS_POINT3 sonic_shadow_terrain_motion_settings_points;
extern NJS_POINT3 sonic_shadow_chunk_models_points;
extern NJS_ANGLE3 sonic_shadow_terrain_motion_settings_njs_angle3_records;
extern NJS_ANGLE3 sonic_shadow_chunk_models_njs_angle3_records;
extern f32 sonic_shadow_karami_maximum_capture_speed;
extern f32 sonic_shadow_karami_update_swing_float_four;
extern f32 sonic_shadow_karami_capture_speed_scale;
extern f32 sonicvsshadow_render_float_value;
extern f32 sonicvsshadow_render_float_value_2;
extern f32 sonic_shadow_rolling_vine_maximum_capture_speed;
extern f32 sonic_shadow_roltuta_tupdate_swing_float_three;
extern f32 sonic_vs_shadow_1_articulated_chain_speed_multiplier;
extern NJS_OBJECT *sonic_shadow_render_objects[];
extern NJS_OBJECT *sonic_shadow_jungle_model_textures_pointer_table_2[];
extern GJS_MODEL *sonic_shadow_render_objects_ginja_model_table[];
extern GJS_MODEL *sonic_shadow_jungle_model_textures_pointer_table_1[];
extern NJS_TEXLIST *sonic_shadow_render_objects_texture_lists[];
extern NJS_TEXLIST *sonic_shadow_scenery_prop_texture_lists[];
extern s32 sonic_shadow_jungle_model_textures_signed_words[];
extern CCL_INFO sonic_shadow_jungle9_model_collision_shapes[];
extern const GJS_MODEL sonic_shadow_jungle9_model_ginja_models;

float fabsf(float value);
s32 CheckRangeOut(task *);
s32 CheckRangeOutWithR(task *,f32);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
void *LandAllocMobileObject(void);
void LandFreeMobileObject(void *);
void LandRemoveMobileEntry(task *,void *);
void LandAddMobileEntry(u32,task *,void *);
void OnControl3D(u32);
void OffControl3D(u32);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);

void SetPlayerDirectedLaunch(s32,f32,const NJS_VECTOR *);
void SetPlayerPositionWithHistory(s32,f32,f32,f32);
void SetPlayerRumble(s32,s32,s32,s32);
void CCL_CalcRange(task *);
s32 GetStagePlayerCharacter(s32);
void CreateShadowPlayer(s32);
void CreateSonicPlayer(s32);
void RestorePlayerCheckpoint(s32);
void DisablePlayerPadRead(s32);
void CreateRivalArenaTask(void);
void late_InitLandDraw(int,OBJ_LANDTABLE *);
void LoadTextureResourceGroups(TEX_PVMTABLE *,NJS_TEXLIST ***);
void ReleaseTextureResourceGroups(TEX_PVMTABLE *,NJS_TEXLIST ***);
s32 LoadNamedTextureList(const char *,NJS_TEXLIST *);
s32 njReleaseTextureList(NJS_TEXLIST *);
OBJ_EDITTABLE *set_read_stage(const char *,s32);
s32 set_start(OBJ_ITEMTABLE *,OBJ_EDITTABLE *);
s32 set_end(void);
s32 DestroyLandManagerTask(void);
void LoadStageCameraArchive(void);
void CreateParticleCoreTask(void);
void DeleteParticleCoreTask(void);
void FreeResourceBuffer(void *);
void SetCameraCollisionSecondPoint(f32,f32,f32);
void njCnkSetDirectLightIntensity(f32,f32);
void njCnkSetDirectLightColor(f32,f32,f32);
void SetLightRecord(u32,LIGHT *);
void SetPlayerLightIndex(s32,s32);
void SetDefaultPlayerLightIndex(s32);
void SetDefaultObjectLightIndex(s32);
int CreatePlayerFallDeathTask(PL_KILLCOLLI *);
void CreateFogManager(const char *,GC_FOG_DATA *);
void FreeStageDialogBanks(void);
void FogGCManagerFree(void);
s32 LoadStageDialogBanks(const char *);
void BigSplashLoadTextures(void);
void BigSplashReleaseTextures(void);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32,s32);
task *CreateMessageWindowTask(s32,const char *,s32,s32);
void BGM_SetVolume(s32);
void StgPlayMusic(const char *);
void SoundLoadMenuBank(const char *,const SE_ENTRY *);
extern const f32 sonic_shadow_log_long_range_cull_limit;
extern const f32 sonic_vs_shadow_1_stage_lifecycle_radius_threshold;
extern const f32 sonicvsshadow_lifecycle_float_value;
extern const f32 sonic_shadow_toboku_init_float_three;
extern const f32 sonic_shadow_object_jp_model_disp_float_zero;
extern const f32 sonic_shadow_object_jp_model_disp_float_half;

extern const f32 sonic_shadow_terrain_motion_float_one;
extern const f32 sonic_shadow_terrain_motion_float_zero;
extern const f32 sonic_shadow_karami_update_swing_float_two;
extern const f32 sonic_shadow_articulated_chain_float_one;
extern const f32 sonic_shadow_articulated_chain_float_zero;
extern const f32 sonic_shadow_roltuta_tupdate_swing_float_two;
extern const f32 sonic_shadow_roltuta_tupdate_swing_float_half;
extern const f32 sonic_shadow_jungle_model_textures_float_three;
extern const f32 sonicvsshadow_jungle_model_textures_float_value;
extern const f64 sonic_shadow_karami_pose_links_double_one;
static_assert(offsetof(TerrainState,origin)==0x0);
static_assert(offsetof(TerrainState,chain)==0xC);
static_assert(offsetof(TerrainState,chainCount)==0x10);
static_assert(offsetof(TerrainState,playerPitch)==0x14);
static_assert(offsetof(TerrainState,playerRoll)==0x18);
static_assert(offsetof(TerrainState,riderPosition)==0x1C);
static_assert(offsetof(TerrainState,transitionTimer)==0x28);
static_assert(offsetof(TerrainState,bend)==0x2C);
static_assert(offsetof(TerrainState,previousBend)==0x30);
static_assert(offsetof(TerrainState,heading)==0x34);
static_assert(offsetof(TerrainState,extension)==0x38);
static_assert(offsetof(TerrainState,angularSpeed)==0x3C);
static_assert(offsetof(TerrainState,launchSpeed)==0x40);
static_assert(offsetof(ChainState,anchor)==0x0);
static_assert(offsetof(ChainState,objects)==0xC);
static_assert(offsetof(ChainState,count)==0x10);
static_assert(offsetof(ChainState,pitch)==0x14);
static_assert(offsetof(ChainState,yaw)==0x18);
static_assert(offsetof(ChainState,endpoint)==0x1C);
static_assert(offsetof(ChainState,capture_timer)==0x28);
static_assert(offsetof(ChainState,extension)==0x2C);
static_assert(offsetof(ChainState,base)==0x30);
static_assert(offsetof(ChainState,rate)==0x34);
static_assert(offsetof(ChainState,acceleration)==0x38);
static_assert(offsetof(ChainState,speed)==0x3C);

void SonicVsShadowInit(void);
void SonicVsShadowExit(void);
void UpdateRivalCameraTarget(task *tp);
void BgExec(task *tp);
void BgExec_Display(task *tp);
void ObjectToboku(task *task);
void ObjectTobokuFar(task *tp);
void TobokuInit(task *tp);
void TobokuDestructor(task *tp);
void TobokuExec(task *tp);
void TobokuDisp(task *task);
void ObjectJp(task *owner);
void ObjectChaoPipeDest(task *tp);
void ObjectJpExec(task *tp);
void ObjectJpModelDisp(task *tp);
void ObjectJpFar(task *task);
void ObjectJpFarExec(task *tp);
float KaramiDistanceSquared(NJS_POINT3 *a, NJS_POINT3 *b);
int KaramiFindPlayer(NJS_POINT3 *position, float range_squared);
void KaramiPoseLinks(NJS_CNK_OBJECT *object,Angle yaw,Angle roll,Angle baseRoll,Angle bend,Angle span,Float length,int reverse);
void KaramiCalcTipTransform(task* tp,NJS_CNK_OBJECT* object,s32 count,f32 length,s32 heading,NJS_POINT3* position,s32* pitch,s32* roll);
void ObjectKarami(task* tp);
void KaramiInitWork(task* tp);
void KaramiUpdateSwing(task *tp);
void ObjectKaramiDisp(task *tp);
void ObjectKaramiDest(task *tp);
float RoltutaTDistanceSquared(NJS_POINT3 *a, NJS_POINT3 *b);
int RoltutaTFindPlayer(NJS_POINT3 *position, float range_squared);
void RoltutaTPoseLinks(NJS_CNK_OBJECT *object,Angle yaw,Angle roll,Angle baseRoll,Angle bend,Angle span,Float length);
void RoltutaTCalcTipTransform(task *tp,NJS_CNK_OBJECT *object,int count,NJS_POINT3 *position,Angle *pitch,Angle *roll);
void ObjectRoltutat(task *tp);
void RoltutaTInitWork(task *tp);
void RoltutaTUpdateSwing(task *tp);
void ObjectRoltutatDisp(task *tp);
void ObjectRoltutatDest(task *tp);
void ObjectShoukou(task *task);
void ObjectShoukouk(task *task);
void ShoukouPlatformInit(task *tp);
void OscillatingPlatformDestroy(task *tp);
void ShoukouPlatformExec(task *tp);
void ShoukouPlatformDisp(task *tp);
void ObjectJo(task *tp);
void JoDestroy(task *tp);
void JoUpdate(task*t);
void JoDisplayControlled(task*t);
void JoDisplay(task*t);
void ObjectJoFar(task *tp);
void JoFarUpdate(task *tp);
void ObjectTestwood(task *tp);
void ObjectTestwoodDest(task *tp);
void ObjectTestwoodExec(task *task);
void ObjectTestwoodDisp(task *task);
void ObjectSaku(task *tp);
void ObjectSakuDest(task *tp);
void ObjectSakuExec(task *tp);
void ObjectSakuDisp(task *tp);
#endif
