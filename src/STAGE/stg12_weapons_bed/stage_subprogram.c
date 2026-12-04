/** Weapons Bed stage startup, backdrop rendering, and teardown. */
#include "src/STAGE/stg12_weapons_bed/assets/background_texture_list.inc"

#include "assets/stg12D/stage_subprogram.inc"

#include "OBJECT/stg12_resource_bank_gc.h"
#include <stddef.h>

extern NJS_TEXLIST *weapons_bed_stage_wave_models_texture_lists[3];

NJS_TEXLIST **weapons_bed_background_archive_bindings_texture_lists[2] = {
    weapons_bed_stage_wave_models_texture_lists, NULL};
char weapons_bed_bgtex12_texture_name[8] = "bgtex12";
TEX_PVMTABLE weapons_bed_background_archive_bindings_texture_archive_table[2] = {
    {weapons_bed_bgtex12_texture_name, &weapons_bed_stage_wave_models_texture_list},
    {NULL, NULL},
};

#include <samt/sonic/camera_position_work.h>
#include <samt/ninja/njmatrix.h>

#include <MAIN/message_widget_create_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include <common/smoke_particle.h>
#include <OBJECT/stg12_catalog_paths.h>
#include <OBJECT/stg12_player_regions.h>
#include <OBJECT/stg12_model_bindings.h>
#include <OBJECT/stg12_sound_entries.h>
#include <samt/core.h>
/* The actual SUBPRG_HEADER.exec manager receives the SDK task pointer. */
struct task;
#include <samt/sonic/light.h>
extern LIGHT weapons_bed_stage_subprogram_settings_lights[2];
extern void SetLightRecord(u32, LIGHT *);
#include <OBJECT/fog_data_types.h>
extern GC_FOG_DATA weapons_bed_stage_setup_storage_fog_data;
#include <OBJECT/stg12_resource_bank_gc.h>
/* Canonical texture table tags for the shared loader ABI. */
struct pvmtable;
struct njtexlist;
typedef NJS_POINT3 Vec;
typedef struct Task {
    char p[16];
    void (*exec)(struct Task *), (*disp)(struct Task *), (*dest)(struct Task *);
    char q[4];
    void (*render)(struct Task *);
} Task;
typedef void (*Callback)(Task *);
extern char weapons_bed_scenery_landtable_land_table[];
extern char weapons_bed_stg12_light_bin_filename[];
extern char weapons_bed_w_bed_adx_filename[];
extern char weapons_bed_bg_exec_text[];
extern char weapons_bed_stg12_fog_bin_filename[];
extern char weapons_bed_mh0012_label[];
extern char weapons_bed_bh0012_label[];
extern char weapons_bed_se_ac_wb_mlt_text[];
extern ModelInfo weapons_bed_stage_wave_models_model_info_records;
extern NJS_TEXLIST weapons_bed_wave_mesh_textures_texture_list;
extern NJS_TEXLIST **weapons_bed_background_archive_bindings_texture_lists[2];
extern TEX_PVMTABLE weapons_bed_background_archive_bindings_texture_archive_table[2];
extern void *weapons_bed_stage_setup_storage_runtime_pointer;
extern s32 weapons_bed_stage_setup_storage_signed_words;
extern int CurrentCameraNumber;
extern const camposwk *pCameraLocations[];
extern Callback stagePlayerEffectCallbacks[];
extern struct AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
extern void DrawStageTrailRibbon(void *, struct AL_TRAIL_BUFFER *, NJS_VECTOR *);
extern void AL_TrailFree(void *, struct AL_TRAIL_BUFFER *);
extern void late_InitLandDraw(int, void *);
extern void LoadTextureResourceGroups(struct pvmtable *, struct njtexlist ***);
extern void CheckTextureResourceGroupsLoaded(void *, void *);
extern void LoadStageCameraArchive(void);
extern void CreateParticleCoreTask(void);
extern void SetCameraCollisionSecondPoint(float, float, float);
extern void njCnkSetDirectLightIntensity(float, float);
extern void njCnkSetDirectLightColor(float, float, float);
extern void SetPlayerLightIndex(int, int);
extern void SetDefaultPlayerLightIndex(int);
extern void SetDefaultObjectLightIndex(int);
extern void LoadStageLightFile(void *);
extern void BGM_SetVolume(int);
extern void StgPlayMusic(void *);
extern void PlayerMotionRegister(void);
extern void BigSplashLoadTextures(void);
extern void CreateFogManager(const char *, GC_FOG_DATA *);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void LoadStageDialogBanks(void *);
extern void SoundLoadMenuBank(void *, const void *);
extern void FreeCachedStageMessageFile(void);
extern void FreeStageDialogBanks(void);
extern void FogGCManagerFree(void);
extern void BigSplashReleaseTextures(void);
extern void DeleteParticleCoreTask(void);
extern void ReleaseTextureResourceGroups(void *, void *);
extern void FreeResourceBuffer(void *);
extern void DestroyLandManagerTask(void);
extern void PlayerMotionShutdown(void);
extern void UpdateGridWaves(float, float);
extern void DrawGridWaveMesh(void);
extern void ds_DrawModelClip(void *);
extern void njCnkDrawCachedObject(NJS_CNK_OBJECT *);
s32 LoadCachedStageMessageFile(const char *);
extern void *set_read_stage(int, int);
extern Task *CreateElementalTask(int, int, Callback, void *);
extern void DamegeRingScatter(Task *);
extern void HUDItemIconAdd(Task *);
extern void BigSplashCreate(Task *);
extern void BlendedRadiusChunkDraw(Task *);
void BgExec(Task *);
void WeaponsBedDest(Task *);
void BgExec_DisplaySorted(Task *);
void BgExec_Display(Task *);
const SE_TBL weapons_bed_stage_subprogram_sound_table[8] = {
    ASSET_weapons_bed_stage_subprogram_sound_table};

/* Eight-entry readonly sound bank: count and actual SE_TBL pointer. */
const STG12_READONLY_SOUND_BANK weapons_bed_stage_subprogram_stg12_readonly_sound_bank_records = {
    8, weapons_bed_stage_subprogram_sound_table};
extern int set_start(struct ResourceTable *, unsigned char *);
extern int path_create_manager(PATH_TAG **);
extern int set_end(void);
extern int CreatePlayerFallDeathTask(struct PlayerRegion *);
void WeaponsBedInit(void)
{
    Task *t;
    late_InitLandDraw(0x80, weapons_bed_scenery_landtable_land_table);
    LoadTextureResourceGroups(
        (struct pvmtable *)weapons_bed_weapons_bed_resources_texture_archive_table,
        (struct njtexlist ***)weapons_bed_weapons_bed_resources_texture_lists_2);
    CheckTextureResourceGroupsLoaded(weapons_bed_weapons_bed_resources_texture_archive_table,
                                     weapons_bed_weapons_bed_resources_texture_lists_2);
    LoadTextureResourceGroups(
        (struct pvmtable *)weapons_bed_background_archive_bindings_texture_archive_table,
        (struct njtexlist ***)weapons_bed_background_archive_bindings_texture_lists);
    CheckTextureResourceGroupsLoaded(weapons_bed_background_archive_bindings_texture_archive_table,
                                     weapons_bed_background_archive_bindings_texture_lists);
    weapons_bed_stage_setup_storage_runtime_pointer = set_read_stage(0, 0x800);
    set_start(&weapons_bed_weapons_bed_resources_set_object_table,
              weapons_bed_stage_setup_storage_runtime_pointer);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, weapons_bed_stage_subprogram_settings_lights);
    SetLightRecord(1, weapons_bed_stage_subprogram_settings_lights + 1);
    SetLightRecord(2, weapons_bed_stage_subprogram_settings_lights);
    SetLightRecord(3, weapons_bed_stage_subprogram_settings_lights);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(weapons_bed_stg12_light_bin_filename);
    BGM_SetVolume(0);
    StgPlayMusic(weapons_bed_w_bed_adx_filename);
    path_create_manager(weapons_bed_background_texture_list_route_table);
    t = CreateElementalTask(2, 1, BgExec, weapons_bed_bg_exec_text);
    if (t) {
        t->render = BgExec_DisplaySorted;
        t->disp = BgExec_Display;
        t->dest = WeaponsBedDest;
    }
    CreatePlayerFallDeathTask(weapons_bed_stage_subprogram_settings_kill_collision_regions);
    PlayerMotionRegister();
    if (!stagePlayerEffectCallbacks[0])
        stagePlayerEffectCallbacks[0] = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks[2])
        stagePlayerEffectCallbacks[2] = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks[9])
        stagePlayerEffectCallbacks[9] = BigSplashCreate;
    BigSplashLoadTextures();
    if (!stagePlayerEffectCallbacks[10])
        stagePlayerEffectCallbacks[10] = BlendedRadiusChunkDraw;
    CreateFogManager(weapons_bed_stg12_fog_bin_filename, &weapons_bed_stage_setup_storage_fog_data);
    njDisableFog();
    gjSetFog();
    LoadStageDialogBanks(weapons_bed_mh0012_label);
    LoadCachedStageMessageFile(weapons_bed_bh0012_label);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.stageCallbackWords[0] = 0;
    chaos_drive_provider.stageCallbackWords[1] = 0;
    chaos_drive_provider.stageCallbackWords[2] = 0;
    chaos_drive_provider.stageCallbackWords[3] = 0;
    chaos_drive_provider.stageCallbackWords[4] = 0;
    chaos_drive_provider.stageCallbackWords[5] = 0;
    chaos_drive_provider.stageCallbackWords[6] = 0;
    chaos_drive_provider.stageCallbackWords[7] = 0;
    chaos_drive_provider.stageCallbackWords[8] = 0;
    chaos_drive_provider.stageCallbackWords[9] = 0;
    CreateBrokenDownSmoke(0, 0);
    SoundLoadMenuBank(weapons_bed_se_ac_wb_mlt_text,
                      &weapons_bed_stage_subprogram_stg12_readonly_sound_bank_records);
}

void WeaponsBedExit(void)
{
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks[10] == BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks[10] = 0;
    if (stagePlayerEffectCallbacks[0] == DamegeRingScatter)
        stagePlayerEffectCallbacks[0] = 0;
    if (stagePlayerEffectCallbacks[2] == HUDItemIconAdd)
        stagePlayerEffectCallbacks[2] = 0;
    if (stagePlayerEffectCallbacks[9] == BigSplashCreate)
        stagePlayerEffectCallbacks[9] = 0;
    BigSplashReleaseTextures();
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(weapons_bed_weapons_bed_resources_texture_archive_table,
                                 weapons_bed_weapons_bed_resources_texture_lists_2);
    ReleaseTextureResourceGroups(weapons_bed_background_archive_bindings_texture_archive_table,
                                 weapons_bed_background_archive_bindings_texture_lists);
    set_end();
    if (weapons_bed_stage_setup_storage_runtime_pointer) {
        FreeResourceBuffer(weapons_bed_stage_setup_storage_runtime_pointer);
        weapons_bed_stage_setup_storage_runtime_pointer = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void WeaponsBedStageMain(struct task *tp)
{
}

void BgExec(Task *t)
{
    UpdateGridWaves(0.0f, 0.0f);
}

void WeaponsBedDest(Task *t)
{
}

void BgExec_DisplaySorted(Task *t)
{ /* Original render frames retain eight bytes beyond the addressed vector; the unused storage type is inferred. */
    unsigned original_frame_storage[2];
    Vec position;
    const Vec *camera = &pCameraLocations[CurrentCameraNumber]->pos;
    position.x = camera->x;
    position.y = 0.0f;
    position.z = camera->z;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateV(0, &position);
    njSetTexture(&weapons_bed_wave_mesh_textures_texture_list);
    njTranslateV(0, &weapons_bed_stage_wave_models_chunk_object.pos);
    DrawGridWaveMesh();
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
}

void BgExec_Display(Task *t)
{ /* Original render frames retain eight bytes beyond the addressed vector; the unused storage type is inferred. */
    unsigned original_frame_storage[2];
    Vec position;
    const Vec *camera = &pCameraLocations[CurrentCameraNumber]->pos;
    position.x = camera->x;
    position.y = 0.0f;
    position.z = camera->z;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateV(0, &position);
    njSetTexture(weapons_bed_background_texture_list);
    if (weapons_bed_stage_setup_storage_signed_words) {
        njPushMatrixEx();
        njTranslateEx(&weapons_bed_stage_background_models_chunk_object.pos);
        ds_DrawModelClip(weapons_bed_stage_wave_models_model_info_records.model);
        njPopMatrixEx();
    } else
        njCnkDrawCachedObject(&weapons_bed_stage_background_models_chunk_object);
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
}

const float stg12D_15_scalar_tail = 0.0f;

#include <OBJECT/fog_data_types.h>

GC_FOG_DATA weapons_bed_stage_setup_storage_fog_data;
void *weapons_bed_stage_setup_storage_runtime_pointer;
s32 weapons_bed_stage_setup_storage_signed_words;

#include "assets/stg12D/weapons_bed_stage_subprogram_settings_lights.inc"


#include "assets/stg15D/stage_collision_plane.inc"

#include "OBJECT/chunk_geometry.h"

NJS_MATERIAL weapons_bed_stage_collision_plane_materials[1] = {
ASSET_weapons_bed_2p_stage_collision_plane_materials
};

Sint16 weapons_bed_stage_collision_plane_object_model_meshes_1_indices[6] = {
ASSET_weapons_bed_2p_stage_collision_plane_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 weapons_bed_stage_collision_plane_object_model_meshes[1] = {
#include "assets/stg15D/weapons_bed_2p_stage_collision_plane_object_model_meshes.inc"
    { weapons_bed_2p_stage_collision_plane_object_model_meshes_fields_0(weapons_bed_stage_collision_plane_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 weapons_bed_stage_collision_plane_points[4] = {
ASSET_weapons_bed_2p_stage_collision_plane_points
};

NJS_VECTOR weapons_bed_stage_collision_plane_vectors[4] = {
ASSET_weapons_bed_2p_stage_collision_plane_vectors
};

NJS_MODEL weapons_bed_stage_collision_plane_object_model = {
#include "assets/stg15D/weapons_bed_2p_stage_collision_plane_object_model.inc"
    weapons_bed_2p_stage_collision_plane_object_model_fields_0(weapons_bed_stage_collision_plane_points, weapons_bed_stage_collision_plane_vectors, (NJS_MESHSET*)&weapons_bed_stage_collision_plane_object_model_meshes, weapons_bed_stage_collision_plane_materials)
};

NJS_OBJECT weapons_bed_stage_collision_plane_objects = {
#include "assets/stg15D/weapons_bed_2p_stage_collision_plane_object.inc"
    weapons_bed_2p_stage_collision_plane_object_fields_0(&weapons_bed_stage_collision_plane_object_model, NULL, NULL)
};
#include "samt/core.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/light.h"
#include "samt/sonic/player.h"

extern NJS_OBJECT weapons_bed_stage_collision_plane_objects;
extern void WeaponsBedInit(void);
extern void WeaponsBedExit(void);
extern void WeaponsBedStageMain(task *);

PlayerRegion weapons_bed_stage_subprogram_settings_kill_collision_regions[2] = {
    {0x0203FFFFu, &weapons_bed_stage_collision_plane_objects},
    {0, NULL},
};

LIGHT weapons_bed_stage_subprogram_settings_lights[2] = {
    ASSET_weapons_bed_stage_subprogram_settings_lights};

size_assert(SUBPRG_HEADER, 24);
SUBPRG_HEADER StageSubprogram = {
    "STG12   ",
    0,
    {WeaponsBedInit, WeaponsBedExit, WeaponsBedStageMain},
};

char weapons_bed_stg12_light_bin_filename[16] __attribute__((aligned(4))) = "stg12_light.bin";
char weapons_bed_w_bed_adx_filename[10] __attribute__((aligned(4))) = "W_BED.ADX";
char weapons_bed_bg_exec_text[7] __attribute__((aligned(4))) = "BgExec";
char weapons_bed_stg12_fog_bin_filename[14] __attribute__((aligned(4))) = "stg12_fog.bin";
char weapons_bed_mh0012_label[7] __attribute__((aligned(4))) = "mh0012";
char weapons_bed_bh0012_label[7] __attribute__((aligned(4))) = "bh0012";
char weapons_bed_se_ac_wb_mlt_text[13] __attribute__((aligned(4))) = "se_ac_wb.mlt";
