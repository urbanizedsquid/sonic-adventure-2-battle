/** Mad Space 2P scenery and stage effects, including breakable models and animated materials. */
#ifndef STG50_STAGE_PRIVATE_H
#define STG50_STAGE_PRIVATE_H
#include <MAIN/ginja_land_api.h>
#include <include/STAGE/stg50_mad_space_2p/contact_runtime_private.h>
#include <common/ef_crash3d_flags.h>
#include <common/stage_fog.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callbacks.h>
#include <MAIN/player_sound_banks_local.h>
#include <common/emerald_types.h>
#include <common/flash_effect.h>
#include <common/model_render_info.h>
#include <samt/sonic/file_ctl.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/land.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/sound.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <MAIN/player_common_local.h>
#include <MAIN/player_lifecycle_local.h>
#include <MAIN/particle_emitters_local.h>
#include <MAIN/message_widgets.h>
#include <MAIN/treasure_hint_api.h>
#include <stddef.h>

/* Typed view of only the existing callback table's byte tail. */
typedef union StageEffectTail {
    u8 bytes[0x38];
    u32 words[14];
} StageEffectTail;
size_assert(StageEffectTail,0x38);
static_assert(sizeof(((StageEffectTail *)0)->words)==0x38 && sizeof(((StageEffectTail *)0)->words[0])==4);
static_assert(sizeof(((ChaosDriveProvider *)0)->callbackBytes)==sizeof(StageEffectTail));
static_assert(offsetof(ChaosDriveProvider,callbackBytes)==0x10);
static_assert(offsetof(StageEffectTail,words)==0 && offsetof(StageEffectTail,bytes)==0);
typedef struct StageFragmentGroup {
 NJS_TEXLIST *textures;
 NJS_CNK_MODEL *model;
 s32 count;
} StageFragmentGroup;
typedef struct StageTextureAnimation {
 NJS_CNK_OBJECT *object;
 ChunkMaterialAnimationGC *animation;
 s32 vRate;
 s32 uRate;
} StageTextureAnimation;
size_assert(StageFragmentGroup,12);
static_assert(offsetof(StageFragmentGroup,textures)==0 && offsetof(StageFragmentGroup,model)==4);
static_assert(sizeof(((StageFragmentGroup *)0)->textures)==4 && sizeof(((StageFragmentGroup *)0)->model)==4 && sizeof(((StageFragmentGroup *)0)->count)==4);
static_assert(offsetof(StageTextureAnimation,object)==0 && offsetof(StageTextureAnimation,vRate)==8);
static_assert(sizeof(((StageTextureAnimation *)0)->object)==4 && sizeof(((StageTextureAnimation *)0)->animation)==4 && sizeof(((StageTextureAnimation *)0)->vRate)==4 && sizeof(((StageTextureAnimation *)0)->uRate)==4);
static_assert((offsetof(ChaosDriveProvider,callbackBytes)%sizeof(u32))==0);

size_assert(StageTextureAnimation,16);
size_assert(NJS_OBJECT,56);
size_assert(NJS_MODEL,40);
size_assert(NJS_CNK_OBJECT,56);
size_assert(task,80);
size_assert(taskwk,48);
size_assert(CaptureState,88);
static_assert(offsetof(StageFragmentGroup,count)==8);
static_assert(offsetof(StageTextureAnimation,animation)==4 && offsetof(StageTextureAnimation,uRate)==12);
static_assert(offsetof(NJS_MODEL,r)==36);
static_assert(offsetof(NJS_OBJECT,child)==44 && offsetof(NJS_OBJECT,sibling)==48);
static_assert(offsetof(NJS_OBJECT,pos)==8 && offsetof(NJS_OBJECT,ang)==20);
static_assert(offsetof(task,mwp)==56 && offsetof(task,work)==76);
static_assert(offsetof(task,disp_shad)==44 && offsetof(task,ocp)==48);
static_assert(offsetof(taskwk,cwp)==44 && offsetof(taskwk,wtimer)==6);
static_assert(offsetof(playerwk,equipment)==36 && offsetof(playerwk,mlotp)==160);
static_assert(offsetof(playerwk,m.action)==376 && offsetof(playerwk,m.lastaction)==378 && offsetof(playerwk,m.nframe)==388);
static_assert(offsetof(colliwk,hit_cwp)==164 && offsetof(colliwk,mytask)==156);
static_assert(offsetof(camposwk,ang.x)==12 && offsetof(camposwk,pos)==0);
static_assert(offsetof(NJS_CNK_MODEL,center)==8);

extern NJS_OBJECT mad_space_2p_mecha_scenery_models_object_03;
extern GJS_OBJECT mad_space_2p_mecha_scenery_models_object_02;
extern GJS_OBJECT mad_space_2p_mecha_scenery_models_object_01;
extern u32 mad_space_2p_object_aircont_disp_blend_start_color;
extern u32 mad_space_2p_object_aircont_disp_blend_end_color;
extern NJS_TEXLIST mad_space_2p_mecha_scenery_models_texture_list;
extern NJS_TEXLIST mad_space_2p_sikake_20_21_model_texture_list_01;
extern NJS_TEXLIST mad_space_2p_sikake_20_21_model_texture_list_02;
extern NJS_TEXLIST mad_space_2p_sikake_18_19_model_texture_list;
extern NJS_TEXLIST enemy_bomb_texture_list;
extern NJS_CNK_MODEL mad_space_2p_sikake_20_21_model_model;
extern NJS_CNK_MODEL mad_space_2p_sikake_46_47_model_model;
extern NJS_CNK_MODEL mad_space_2p_sikake_18_19_model_model;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern void *mad_space_2p_sikake_46_47_model_render_info[4];
extern void *mad_space_2p_sikake_18_19_model_render_info_values[16];
extern StageFragmentGroup MadSpace2pFragmentGroups_02[3];
extern CCL_INFO mad_space_2p_sikake_20_21_model_collision_shapes[];
extern CCL_INFO mad_space_2p_sikake_46_47_model_collision_shapes_01[];
extern CCL_INFO mad_space_2p_sikake_46_47_model_collision_shapes_02[];
extern CCL_INFO mad_space_2p_sikake_18_19_model_collision_shapes[];
extern s32 equipment_breakable_signed_word_state;
extern s32 Solid3VisualsReady;
extern s32 MadSpace2pMultiplayerBreakableSignedWordStorage;
extern void *stg50_stage_startup_storage_word_storage;
extern OBJ_EDITTABLE *mad_space_2p_stage_startup_storage_placement_catalog_pointer;
extern task *mad_space_2p_stage_startup_storage_task_pointer_01;
extern task *mad_space_2p_stage_startup_storage_task_pointer_02;
extern s32 mad_space_2p_draw_cached_background_models;
extern s32 mad_space_2p_background_object_05_pitch_per_frame;
extern f32 mad_space_2p_stage_startup_storage_float_value;
extern GC_FOG_DATA mad_space_2p_stage_startup_storage_gc_fog_data_01;
extern GC_FOG_DATA mad_space_2p_stage_startup_storage_gc_fog_data_02;
extern GC_FOG_DATA mad_space_2p_stage_startup_storage_gc_fog_data_03;
extern OBJ_LANDTABLE mad_space_2p_land_table_land_table;
extern NJS_TEXLIST **mad_space_2p_stage_texture_archive_and_object_names_texture_list_table_02[];
extern NJS_TEXLIST **mad_space_2p_scenery_texture_list_table_02[];
extern TEX_PVMTABLE mad_space_2p_stage_texture_archive_and_object_names_texture_archives[];
extern TEX_PVMTABLE mad_space_2p_scenery_texture_archives[];
extern OBJ_ITEMTABLE mad_space_2p_set_resource_registry_resource_table;
extern void *mad_space_2p_stage_path_tables_path_01;
extern SUBPRG_HEADER mad_space_2p_sky_stage_initialization_subprg_header;
extern PATH_TAG *mad_space_2p_stage_path_tables_path_pointers_02[];
extern PlayerTransitionArea mad_space_2p_sky_stage_initialization_pl_killcolli_values[2];
extern LIGHT mad_space_2p_sky_stage_initialization_lighting_values[2];
extern char mad_space_2p_sky_stage_initialization_stg50_light_bin_name[];
extern char mad_space_2p_sky_stage_initialization_m_space_adx_name[];
extern char mad_space_2p_sky_stage_initialization_bgexec_name[];
extern char mad_space_2p_sky_stage_initialization_eh0050_name[];
extern char mad_space_2p_sky_stage_initialization_mh0050_name[];
extern char mad_space_2p_sky_stage_initialization_bh0050_name[];
extern char mad_space_2p_sky_stage_initialization_stg50_foga_bin_name[];
extern char mad_space_2p_sky_stage_initialization_stg50_fogb_bin_name[];
extern char mad_space_2p_sky_stage_initialization_se_ac_mp_mlt_name[];
extern char mad_space_2p_sky_stage_initialization_objsetmanexec_name[];
extern PATH_TAG *mad_space_2p_stage_path_tables_path_pointers_01[8];
extern TreasureHintEntry mad_space_2p_stage_path_tables_treasure_hint_entry_values[149];
extern NJS_TEXLIST mad_space_2p_scenery_texture_list_04;
extern NJS_TEXLIST mad_space_2p_scenery_texture_list_05;
extern NJS_TEXLIST mad_space_2p_scenery_texture_list_03;
extern NJS_TEXLIST mad_space_2p_scenery_texture_list_02;
extern NJS_TEXLIST mad_space_2p_scenery_texture_list_06;
extern NJS_CNK_OBJECT mad_space_2p_scenery_object_03;
extern NJS_CNK_OBJECT mad_space_2p_scenery_object_04;
extern NJS_CNK_OBJECT mad_space_2p_scenery_object_02;
extern NJS_CNK_OBJECT mad_space_2p_scenery_object_01;
extern NJS_CNK_OBJECT mad_space_2p_scenery_object_05;
extern ModelRenderInfo mad_space_2p_sky_stage_initialization_render_info_values[5];
extern s32 mad_space_2p_background_object_02_pitch_per_frame;
extern s32 mad_space_2p_background_object_02_yaw_per_frame;
extern s32 mad_space_2p_background_object_01_pitch_per_frame;
extern s32 mad_space_2p_background_object_01_yaw_per_frame;
extern s32 mad_space_2p_background_object_05_yaw_per_frame;
extern f32 mad_space_2p_background_object_03_y_offset;
extern f32 mad_space_2p_background_object_03_horizontal_scale;
extern f32 mad_space_2p_background_object_04_y_offset;
extern f32 mad_space_2p_background_object_04_horizontal_scale;
extern f32 mad_space_2p_background_objects_01_02_uniform_scale;
extern f32 mad_space_2p_background_object_05_uniform_scale;
extern StageTextureAnimation mad_space_2p_sky_stage_initialization_stage_texture_animation;
extern u32 mad_space_2p_sky_tint_first_color;
extern u32 mad_space_2p_sky_tint_second_color;
extern s32 mad_space_2p_sky_tint_phase_step;
extern s32 mad_space_2p_sky_uv_phase_step;
extern f32 mad_space_2p_player_miss_particle_base_size;
extern f32 mad_space_2p_player_miss_particle_size_range;
extern NJS_VECTOR activeLandGravityVector;
extern NJS_VECTOR playerOneGravityVector;
extern Angle activeGravityPitch;
extern Angle activeGravityYaw;
extern Angle gravityPitchAngleZ;
extern Angle gravityRollAngleXY;
extern s32 CurrentCameraNumber;
extern const camposwk *pCameraLocations[];
extern task *playerMissedTaskParent;
extern const SE_TBL MadSpace2pPulsingMobileLandSeTblValues[13];
extern const SoundBank MadSpace2pPulsingMobileLandSoundBank;

/* Existing provider declarations, preserving their nominal SDK records. */
void LandAddMobileEntry(u32,task *,void *);
void LandRemoveMobileEntry(task *,void *);
void late_DrawModelColor(GJS_MODEL *,u32);
void late_DrawModel(GJS_MODEL *);
void ds_DrawModelClip(void *);

task *late_CreateEffectDrawTask(int,OBJ_LANDTABLE *);
void LoadTextureResourceGroups(TEX_PVMTABLE *,NJS_TEXLIST ***);
void CheckTextureResourceGroupsLoaded(TEX_PVMTABLE *,NJS_TEXLIST ***);
void ReleaseTextureResourceGroups(TEX_PVMTABLE *,NJS_TEXLIST ***);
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
void BGM_SetVolume(s32);
void StgPlayMusic(const char *);
int path_create_manager(PATH_TAG **);
void SoundLoadMenuBank(const char *,const SoundBank *);
void *hunt_load_hint_file(const char *);
struct Vec3;
struct EffectRecord *SpinningParticleCreate(const NJS_POINT3 *,const NJS_VECTOR *,float);
struct Effect *ItemGrowthCreateDefault(struct Vec3 *);
void EmeraldSetPaths(PATH_TAG **,s32);
void EmeraldClearPaths(void);
task *CreateEmeraldAtPosition(NJS_POINT3 *,s8,s8);
task *CreateEmeraldGetSign(s32,s32);
void AddScore(s32);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32,s32);
void LoadEnemyBombTextures(void);
task *EnemyBombCreate(task *,s32,s32,const NJS_POINT3 *);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *,f32,f32,f32);
void SetPlayerRumble(s32,s32,s32,s32);
f32 asinf(f32);
int LoadStageLightFile(const char *);
void StageSceneInitHook(void);
void BigSplashDestroy(void);
void CreateFogManager(void);
void FogSelectState(GC_FOG_DATA *,GC_FOG_DATA *,f32);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
s32 LoadCachedStageMessageFile(const char *);
s32 LoadStageDialogBanks(const char *);
void CreateRoutePlatform(task *);

void ObjectAircont(task *);
void ObjectAircontDest(task *);
void ObjectAircontExec(task *);
void ObjectAircontDisp(task *);
void EquipmentBreakableInit(task *);
void EquipmentBreakableDestroy(task *);
s32 IsBreakableContact(task *,task *);
s32 CanBreakWithEquipment(task *,task *);
void EquipmentBreakableExec(task *);
void EquipmentBreakableDisplay(task *);
void ObjectSolid3(task *);
void Solid3Destroy(task *);
void Solid3Exec(task *);
void Solid3Display(task *);
void HazBombDestruct(task *);
void HazBombExec(task *);
void HazBombDisplay(task *);
void ObjectHazBomb(task *);
void BreakableCaptureIdle(task *);
void ObjectBoardDest(task *);
void BreakableCaptureDisplay(task *);
void CreateBreakableCapture(task *);
void ObjectMdcontwood(task *);
void MultiplayerBreakableDestroy(task *);
s32 MultiplayerBreakableHit(task *,task *);
void MultiplayerBreakableExec(task *);
void MultiplayerBreakableDisplay(task *);
void _prolog(void);
void _epilog(void);
void MadSpace2PInit(void);
void MadSpace2PShutdown(void);
void ObjSetManExec(task *);
void ObjSetManDestroy(task *);
void MadSpace2PExec(task *);
void BgExec(task *);
void BgExec_Destroy(task *);
void BgExecDisp(task *);
#endif
