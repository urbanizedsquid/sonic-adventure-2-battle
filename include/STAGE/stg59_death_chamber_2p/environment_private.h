/** Death Chamber 2P environment, from the rotating chamber and its sound cues to the treasure hints. */
#ifndef STAGE59_ENVIRONMENT_PRIVATE_H
#define STAGE59_ENVIRONMENT_PRIVATE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/texture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/gjmodel.h>
#include <MAIN/player_object_callbacks.h>
#include <common/stage_fog.h>
#include <common/phase_particle_api.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/stage_effect_callbacks.h>
#include <OBJECT/ef_tsuchi.h>
#include <common/flash_manager_api.h>
#include <common/expanding_effect_api.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/land.h>
#include <samt/sonic/path.h>
#include <samt/sonic/light.h>
#include <string.h>
#include <stdlib.h>
#include <stddef.h>

#include <common/wood_container.h>
#include <common/contact_capture_trail.h>
#include <MAIN/sound_runtime_local.h>
#include <MAIN/minimal_api.h>
#include <MAIN/stage_number_api.h>
#include <MAIN/ninja_ginja_draw_local.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <MAIN/ninja_texture_resources_local.h>
#include <MAIN/lighting_local.h>
#include <MAIN/path_local.h>
#include <MAIN/subprogram_local.h>
#include <MAIN/camera_system_local.h>

typedef struct TreasureHintEntry {
    s8 kind;
    s8 identity;
    s16 message[3];
} TreasureHintEntry;
typedef struct BoxDebrisEmission {
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
    s32 count;
} BoxDebrisEmission;
/* Native allocates 0x404 bytes; these display callbacks consume its first 256 slots. */
#include <common/capture_registry.h>
typedef WoodTaskRegistry Stage59TaskRegistry;

extern GC_FOG_DATA death_chamber_2p_stage_scene_storage_gc_fog_data;
extern Stage59TaskRegistry wood_container_block_state;
extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
extern void *stg59_stage_scene_storage_word_storage;
extern OBJ_EDITTABLE *death_chamber_2p_stage_scene_storage_placement_catalog_pointer;
extern task *death_chamber_2p_stage_scene_storage_task_pointer;
extern s32 death_chamber_2p_rotating_chamber_sound_volume;
extern s32 death_chamber_2p_chamber_animation_rumble_duration;
extern SUBPRG_HEADER death_chamber_2p_background_archive_and_death_plane_subprg_header;
extern TEX_PVMTABLE death_chamber_2p_barrier_models_texture_archives[];
extern TEX_PVMTABLE death_chamber_2p_background_archive_and_death_plane_texture_archives[];
extern NJS_TEXLIST **death_chamber_2p_barrier_models_texture_list_table_02[];
extern NJS_TEXLIST **death_chamber_2p_background_archive_and_death_plane_texture_list_table_02[];
extern NJS_TEXLIST short_pyramid_2p_motion_bank_texture_list;
extern NJS_TEXLIST death_chamber_2p_sikake_20_textures_texture_list;
extern NJS_TEXLIST shared_sikake_46_47_texture_list;
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_01;
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_04;
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_05;
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_06;
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_07;
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_08;
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_09;
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_12;
extern GJS_MODEL short_pyramid_2p_sikake_18_19_models_model;
extern GJS_MODEL death_chamber_2p_sikake_20_21_models_model;
extern GJS_MODEL shared_sikake_46_47_models_ginja_models_copy;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_01;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_02;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_03;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_04;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_05;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_06;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_07;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_08;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_10;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_11;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_12;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_13;
extern NJS_CNK_OBJECT death_chamber_2p_background_models_object;
extern NJS_MOTION death_chamber_2p_background_models_motion;
extern CCL_INFO death_chamber_2p_sikake_18_19_models_collision_shapes;
extern CCL_INFO death_chamber_2p_sikake_20_21_models_collision_shapes;
extern CCL_INFO death_chamber_2p_sikake_46_47_models_collision_shapes;
extern BoxDebrisEmission death_chamber_2p_sikake_18_19_models_iron_fragment_spec_values[3];
extern BoxDebrisEmission death_chamber_2p_sikake_20_21_models_iron_fragment_spec_values[3];
extern s32 death_chamber_2p_background_archive_and_death_plane_signed_word;
extern s32 death_chamber_2p_chamber_animation_cue_volume;
extern s32 death_chamber_2p_chamber_animation_rumble_intensity;
extern s32 death_chamber_2p_chamber_animation_rumble_frequency;
extern s32 death_chamber_2p_height_zone_ambience_bottom_volume;
extern s32 death_chamber_2p_height_zone_ambience_top_volume;
extern f32 death_chamber_2p_chamber_animation_audio_range;
extern f32 death_chamber_2p_chamber_animation_rumble_range;
extern f32 death_chamber_2p_height_zone_ambience_vertical_range;

void ObjectWoodContainer(task *);
void PyramidWoodContainerDest(task *);
void ObjectContwoodUpdate(task *);
void PyramidWoodContainerDisp(task *);
void ObjectIronContainer(task *);
void PyramidIronContainerDest(task *);
void ObjectContironUpdate(task *);
void PyramidIronContainerDisp(task *);
void ObjectSolidBox(task *);
void SolidBoxDest(task *);
void FallingSolidBoxExec(task *);
void SolidBoxDisp(task *);
void DeathChamber2PInitialize(void);
void DeathChamber2PShutdown(void);
void DeathChamberStageExec(task *);
void BgExec(task *);
void BgExecDisp(task *);
void FogExec(task *);
void FogExec_Display(task *);
void BgClip(task *);
void DrawDeathChamberAnimatedScenery(void);
void InitEmeraldStyle(void);
void ClearEmeraldPaths(void);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
void DestroyTaskLightController(void);
void BigSplashReleaseTextures(void);
void UnregisterStagePlayerMotions(void);
void DeleteParticleCoreTask(void);
void ReleaseTextureResourceGroups(TEX_PVMTABLE *, NJS_TEXLIST ***);
void CreateFogManager(void);
f32 GetCameraRegionPlaneHeight(void);
int IsCameraPlaneVisible(float);
#include <include/STAGE/stg59_death_chamber_2p/render_math_api.h>
void DrawBiribiriBillboard(NJS_VECTOR *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
task *CreateObjectEmerald(NJS_POINT3 *, s8, s8);
task *CreateEmeraldGetSign(s32, s32);
struct Effect *ItemGrowthCreateDefault(struct Vec3 *);
struct Task *CreateSkullObject(struct Vector *, f32);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
void gjSuspendFog(void);
void gjResumeFog(void);


size_assert(BoxDebrisEmission, 0xC);
static_assert(offsetof(BoxDebrisEmission, textures) == 0);
static_assert(offsetof(BoxDebrisEmission, model) == 4);
static_assert(offsetof(BoxDebrisEmission, count) == 8);
size_assert(Stage59TaskRegistry, 0x404);
static_assert(offsetof(Stage59TaskRegistry, entries) == 0);
static_assert(offsetof(Stage59TaskRegistry, entryTableTail) == 0x400);
size_assert(taskwk, 0x30);
static_assert(offsetof(taskwk, smode) == 1);
static_assert(offsetof(taskwk, btimer) == 3);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(taskwk, cwp) == 0x2C);
static_assert(offsetof(task, ctp) == 0xC);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, awp_value) == 0x40);
size_assert(NJS_CNK_MODEL, 0x18);
static_assert(offsetof(NJS_CNK_MODEL, plist) == 4);
static_assert(sizeof(*((NJS_CNK_MODEL *)0)->plist) == 2);
size_assert(NJS_VECTOR, 0xC);
static_assert(offsetof(NJS_MOTION, nbFrame) == 4);
static_assert(offsetof(Sa2GameState, TWO_PLAYER) == 0x1E);
static_assert(offsetof(Sa2GameState, hiddenViewportMask) == 0x3D);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
static_assert(offsetof(Sa2GameState, playerStatus.playerFlags[0]) == 0xA0);
static_assert(offsetof(Sa2GameState, playerStatus.playerFlags[1]) == 0xA4);
static_assert(offsetof(camposwk, pos) == 0);
static_assert(offsetof(camposwk, tgt) == 0x24);
static_assert(offsetof(colliwk, info) == 0xC);
static_assert(offsetof(CCL_INFO, attr) == 4);
static_assert(offsetof(CCL_HIT_INFO, hit_tp) == 4);
static_assert(offsetof(playerwk, basechar) == 1);
static_assert(offsetof(playerwk, equipment) == 0x24);

/* Native particle-draw configuration: three model variants, secondary models,
 * texture lists and sinusoidal vertical motion. Existing storage remains Original. */
typedef struct Stage59ParticleDraw {
    u32 flags;
    NJS_CNK_MODEL *models[3];
    NJS_CNK_MODEL *secondaryModels[3];
    NJS_TEXLIST *textures[3];
    s32 yawStep;
    f32 verticalAmplitude;
    Angle verticalStep;
} Stage59ParticleDraw;
struct Stage59Palette;
extern OBJ_LANDTABLE death_chamber_2p_scene_geometry_land_table;
extern OBJ_ITEMTABLE death_chamber_2p_set_object_catalog_placement_catalog;
extern PATH_TAG *death_chamber_2p_path_registry_path_pointers_01[];
extern struct TreasureHintEntry death_chamber_2p_treasure_hint_table_treasure_hint_entry_values[];
extern PL_KILLCOLLI death_chamber_2p_background_archive_and_death_plane_pl_killcolli_values[];
extern LIGHT death_chamber_2p_background_archive_and_death_plane_lighting_values[2];
extern char death_chamber_2p_background_archive_and_death_plane_bgclip_name[];
extern char death_chamber_2p_background_archive_and_death_plane_stg59_light_bin_name[];
extern char death_chamber_2p_background_archive_and_death_plane_d_chambr_adx_name[];
extern char death_chamber_2p_background_archive_and_death_plane_fogexec_name[];
extern char death_chamber_2p_background_archive_and_death_plane_bgexec_name[];
extern char death_chamber_2p_background_archive_and_death_plane_stg25_fog_bin_name[];
extern char death_chamber_2p_background_archive_and_death_plane_eh0025_name[];
extern char death_chamber_2p_background_archive_and_death_plane_mh0025_name[];
extern char death_chamber_2p_background_archive_and_death_plane_bh0025_name[];
extern char death_chamber_2p_background_archive_and_death_plane_se_ac_dc_mlt_name[];
extern NJS_CNK_MODEL death_chamber_emerald_primary_chunk_model;
extern NJS_CNK_MODEL death_chamber_emerald_secondary_chunk_model;
extern NJS_TEXLIST shared_barrier_texture_list;
extern PATH_TAG *death_chamber_2p_path_registry_path_pointers_02[17];
extern Stage59ParticleDraw EmeraldStyle;
extern const SE_ENTRY death_chamber_2p_scene_sound_entry_se_entry;
void LoadTextureResourceGroups(TEX_PVMTABLE *,NJS_TEXLIST ***);
void CheckTextureResourceGroupsLoaded(TEX_PVMTABLE *,NJS_TEXLIST ***);
void LoadStageCameraArchive(void);
void CreateParticleCoreTask(void);
void SetLightRecord(u32,LIGHT *);
void SetPlayerLightIndex(s32,s32);
void SetDefaultPlayerLightIndex(s32);
void SetDefaultObjectLightIndex(s32);
s32 LoadStageLightFile(const char *);
void RegisterStagePlayerMotions(void);
void BigSplashLoadTextures(void);
task *CreateTaskLightController(void);
task *MizugomiCreate(s32,s32,task **);
task *CreateFloorTask(void);
void SetEmeraldPaths(const void *,s32);
void LoadStageDialogBanks(const char *);
void LoadCachedStageMessageFile(const char *);
task *CreatePlayerDustTask(s32,task *);
size_assert(Stage59ParticleDraw,0x34);
static_assert(offsetof(Stage59ParticleDraw,flags)==0);
static_assert(offsetof(Stage59ParticleDraw,models[0])==4);
static_assert(offsetof(Stage59ParticleDraw,models[1])==8);
static_assert(offsetof(Stage59ParticleDraw,models[2])==0xC);
static_assert(offsetof(Stage59ParticleDraw,secondaryModels[0])==0x10);
static_assert(offsetof(Stage59ParticleDraw,secondaryModels[1])==0x14);
static_assert(offsetof(Stage59ParticleDraw,secondaryModels[2])==0x18);
static_assert(offsetof(Stage59ParticleDraw,textures[0])==0x1C);
static_assert(offsetof(Stage59ParticleDraw,textures[1])==0x20);
static_assert(offsetof(Stage59ParticleDraw,textures[2])==0x24);
static_assert(offsetof(Stage59ParticleDraw,yawStep)==0x28);
static_assert(offsetof(Stage59ParticleDraw,verticalAmplitude)==0x2C);
static_assert(offsetof(Stage59ParticleDraw,verticalStep)==0x30);
size_assert(TreasureHintEntry,8);
static_assert(offsetof(TreasureHintEntry,message)==2);
static_assert(offsetof(Sa2GameState,stageControlBytes[1])==0x3B);
static_assert(offsetof(ChaosDriveProvider,callbackBytes)==0x10);
static_assert(sizeof(((ChaosDriveProvider *)0)->callbackBytes)>=0x28);

static_assert(offsetof(PlayerObjectCallbacks,callback0C)==0xC);
static_assert(offsetof(PlayerObjectCallbacks,callback10)==0x10);
static_assert(offsetof(PlayerObjectCallbacks,callback14)==0x14);
static_assert(offsetof(PlayerObjectCallbacks,callback18)==0x18);
size_assert(LIGHT,0x20);
size_assert(Angle3,0xC);
static_assert(offsetof(Angle3,x)==0 && offsetof(Angle3,y)==4 && offsetof(Angle3,z)==8);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(task,exec)==0x10 && offsetof(task,disp)==0x14 && offsetof(task,dest)==0x18);
size_assert(NJS_MOTION,0xC);

/* Same approved declarations as MAIN/knuckles_control_local.h and
 * MAIN/player_lifecycle_local.h; their broad contexts conflict with the
 * existing contact-header Mtx nj_unit_matrix view in this TU. */
void hunt_set_hints(TreasureHintEntry *);
void *hunt_load_hint_file(const char *);
void hunt_clear_hints(void);
int CreatePlayerFallDeathTask(PL_KILLCOLLI *);
int player_breaks_task(task *,task *);
/* Approved MAIN/message_widgets.h signature without its conflicting MAlloc declaration. */
task *CreateMessageWindowTask(s32,const char *,s32,s32);
/* Approved provider declarations reused without their incompatible legacy
 * context records (set_manager.h, land_manager.h and bgm.h). */
OBJ_EDITTABLE *set_read_stage(const char *,s32);
s32 set_start(OBJ_ITEMTABLE *,OBJ_EDITTABLE *);
s32 DestroyLandManagerTask(void);
s32 set_end(void);
void BGM_SetVolume(s32);
void StgPlayMusic(const char *);
#endif
