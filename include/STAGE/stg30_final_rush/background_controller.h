#ifndef STAGE30_BACKGROUND_CONTROLLER_H
#define STAGE30_BACKGROUND_CONTROLLER_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/land.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/path.h>
#include <samt/sonic/light.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njcollision.h>
#include <common/trail_buffer_api.h>
#include <MAIN/message_widget_create_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callbacks.h>
#include <MAIN/player_scene_api.h>
#include <MAIN/particle_emitters_local.h>
#include <MAIN/ninja_geometry_local.h>
#include <MAIN/land_palette.h>
#include <MAIN/rumble_api.h>
#include <common/stage_fog.h>
#include <common/ef_crash3d_flags.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

/* Retain actual Native exports while using the proved runtime callback label
 * and descriptive destructor name in readable Source. */


/* These are the existing canonical SET tags, kept opaque because this owner
 * only passes pointers. No SET record, calling-convention macro or layout is
 * copied from the broad manager implementation header. */
struct _OBJ_EDITTABLE;
struct _OBJ_ITEMTABLE;
struct _OBJ_EDITTABLE *set_read_stage(const char *, s32);
s32 set_start(struct _OBJ_ITEMTABLE *, struct _OBJ_EDITTABLE *);
s32 set_end(void);
s32 DestroyLandManagerTask(void);
void LoadTextureResourceGroups(TEX_PVMTABLE *, NJS_TEXLIST ***);
void CheckTextureResourceGroupsLoaded(TEX_PVMTABLE *, NJS_TEXLIST ***);
void ReleaseTextureResourceGroups(TEX_PVMTABLE *, NJS_TEXLIST ***);
void LoadStageCameraArchive(void);
void CreateParticleCoreTask(void);
void DeleteParticleCoreTask(void);
void FreeResourceBuffer(void *);
void SetCameraCollisionSecondPoint(f32, f32, f32);
void njCnkSetDirectLightIntensity(f32, f32);
void njCnkSetDirectLightColor(f32, f32, f32);
void SetLightRecord(u32, LIGHT *);
void SetPlayerLightIndex(s32, s32);
void SetDefaultPlayerLightIndex(s32);
void SetDefaultObjectLightIndex(s32);
void BGM_SetVolume(s32);
void StgPlayMusic(const char *);
int path_create_manager(PATH_TAG **);
int CreatePlayerFallDeathTask(PL_KILLCOLLI *);
void SoundLoadMenuBank(const char *, const SE_ENTRY *);
void UpdateChunkLandRadii(const OBJ_LANDTABLE *);
void UpdateGinjaLandRadii(const OBJ_LANDTABLE *);
s32 SetChunkVertexColors(u32 *, u32);
f32 fabsf(f32);

/* Consumed prefix of the 0x1A4-byte allocation made by Native fn_30_6C0.
 * Native uses the matrix and rotation through the Ninja APIs and integrates
 * all three velocity components. This is not the complete allocation type. */
typedef struct Stage30RollingMotion {
    NJS_MATRIX matrix;
    Angle3 rotationStep;
    NJS_VECTOR velocity;
} Stage30RollingMotion;
size_assert(Stage30RollingMotion, 0x48);
static_assert(offsetof(Stage30RollingMotion, rotationStep) == 0x30);
static_assert(offsetof(Stage30RollingMotion, velocity) == 0x3C);

typedef struct Stage30MaterialAnimation {
    s32 kind;
    NJS_CNK_OBJECT *object;
    ChunkMaterialAnimationGC *animation;
    s32 vRate;
    s32 uRate;
} Stage30MaterialAnimation;
size_assert(Stage30MaterialAnimation, 20);
static_assert(offsetof(Stage30MaterialAnimation, object) == 4);
static_assert(offsetof(Stage30MaterialAnimation, animation) == 8);
static_assert(offsetof(Stage30MaterialAnimation, vRate) == 12);
static_assert(offsetof(Stage30MaterialAnimation, uRate) == 16);

void late_InitLandDraw(int, OBJ_LANDTABLE *);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);

extern const camposwk *pCameraLocations[4];
extern s32 background_controller_signed_word_state;
extern struct _OBJ_EDITTABLE *stg30_scroll_and_background_state_word_storage;
extern task *final_rush_background_fog_state_task_pointer;
extern GC_FOG_DATA final_rush_background_fog_state_gc_fog_data_01;
extern GC_FOG_DATA final_rush_background_fog_state_gc_fog_data_02;
extern GC_FOG_DATA final_rush_background_fog_state_gc_fog_data_03;
extern Stage30MaterialAnimation final_rush_scene_stage30_material_animation_values[57];
extern OBJ_LANDTABLE final_rush_land_tables_land_table;
extern OBJ_LANDTABLE final_rush_final_rush_land_table_land_table;
extern TEX_PVMTABLE ObjectTextureArchives[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern NJS_TEXLIST **ObjectTextureGroups[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern struct _OBJ_ITEMTABLE FinalRushStageTextureAndSetCatalogPlacementCatalog;
extern PATH_TAG *final_rush_stage_paths_path_pointers[];
extern PL_KILLCOLLI final_rush_scene_pl_killcolli_values[];
extern LIGHT final_rush_scene_lighting_values[2];
extern LandPaletteRow final_rush_scene_land_palette_row_values[17];
extern NJS_POINT3 final_rush_scene_positions_01;
extern NJS_POINT3 final_rush_scene_positions_02;
extern char final_rush_finalrush_bmp_name[];
extern char final_rush_stg30_light_bin_name[];
extern char final_rush_f_rush_adx_name[];
extern char BgExecTaskName[];
extern char final_rush_mh0030_name[];
extern char final_rush_bh0030_name[];
extern char final_rush_stg30_foga_bin_name[];
extern char final_rush_stg30_fogb_bin_name[];
extern char final_rush_se_ac_fr_mlt_name[];
extern char ObjectMeteoFallTaskName[];
extern char final_rush_objectburst_name[];
extern const SE_ENTRY FinalRushBackgroundControllerSeEntry;
extern f32 final_rush_background_texture_archive_float_value;
extern f32 final_rush_background_texture_archive_float_value_2;
extern f32 final_rush_falling_meteor_vertical_velocity;
extern f32 final_rush_falling_meteor_lateral_speed_limit;
extern f32 final_rush_background_texture_archive_float_value_3;
extern f32 final_rush_background_texture_archive_float_value_4;
extern f32 final_rush_bg_exec_y;
extern f32 final_rush_falling_meteor_lifetime_distance;
extern f32 final_rush_background_texture_archive_float_value_5;
extern f32 final_rush_scene_float_value_10;
extern s32 final_rush_background_texture_archive_word_values;
extern s32 final_rush_bg_exec_blend_start_color;
extern s32 final_rush_bg_exec_blend_end_color;
extern s32 final_rush_background_texture_archive_word_values_2;
extern s32 final_rush_background_texture_archive_word_values_3[3];
extern NJS_POINT3 final_rush_scene_positions_03;
extern NJS_POINT3 final_rush_scene_positions_04;
extern const f32 stg30_f1_x_name;

void LoadFinalRushStage(void);
void CloseFinalRushEnvironment(void);
void BackgroundControllerIdle(task *);
void BgExec(task *);
void BgExec_Destroy(task *);
void ObjectMeteoFall(task *);
void ObjectBurst(task *);
void BgExec_Display(task *);
void BgExec_DisplaySorted(task *);
s32 BouncingPropInitialize(task *);
void RegisterStagePlayerMotions(void);
void UnregisterStagePlayerMotions(void);
void StageSceneInitHook(void);
void StageSceneExitHook(void);
void CreateFogManager(void);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
int LoadStageLightFile(const char *);
int LoadStageDialogBanks(const char *);
s32 LoadCachedStageMessageFile(const char *);
void SetStageFogBlendState(GC_FOG_DATA *, GC_FOG_DATA *, f32);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);

#endif
