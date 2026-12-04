/** Radical Highway stage startup, background draw, and teardown. */
#include <common/stg14_stage.h>

typedef union SwingVector {
    NJS_POINT3 point;
    f32 component[3];
} SwingVector;
size_assert(SwingVector, 12);

#include "assets/stg14D/stage_lifecycle_vertex_streams.inc"

#include <samt/core.h>
#include <samt/sonic/sound.h>

const SE_TBL radical_highway_stage_lifecycle_sound_table[9] __attribute__((aligned(8))) = {
ASSET_radical_highway_stage_lifecycle_sound_table
};

#include <common/stg14_stage.h>
#include <stdlib.h>

const SE_ENTRY radical_highway_stage_lifecycle_sound_entry = {
#include "assets/stg14D/radical_highway_stage_lifecycle_sound_entry.inc"
    radical_highway_stage_lifecycle_sound_entry_fields_0((SE_TBL *)radical_highway_stage_lifecycle_sound_table)
};
// Set up land rendering, placed objects, stage textures, cameras and particle effects.
void RadicalHighwayInit(void)
{
    u8 pad[8]; // stack padding
    task *tp;
    late_InitLandDraw(0x100, &radical_highway_sdk_scene_assets_land_table);
    LoadLandMaskBitmap(radical_highway_highway_bmp_text, radical_highway_stage_lifecycle_land_palette_row_records, &radical_highway_stage_points_18, &radical_highway_stage_points_19);
    LoadTextureResourceGroups(radical_highway_stage_texture_registrations_texture_archive_table, radical_highway_stage_texture_registrations_texture_lists_2);
    CheckTextureResourceGroupsLoaded(radical_highway_stage_texture_registrations_texture_archive_table, radical_highway_stage_texture_registrations_texture_lists_2);
    LoadTextureResourceGroups(radical_highway_stage_texture_archive_table, radical_highway_highway_background_assets_texture_lists_2);
    CheckTextureResourceGroupsLoaded(radical_highway_stage_texture_archive_table, radical_highway_highway_background_assets_texture_lists_2);
    radical_highway_highway_stage_runtime_state_word_state_2 = set_read_stage(NULL, 0x800);
    set_start(&radical_highway_stage_set_object_table, radical_highway_highway_stage_runtime_state_word_state_2);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &radical_highway_stage_lighting_2[0]);
    SetLightRecord(1, &radical_highway_stage_lighting_2[1]);
    SetLightRecord(2, &radical_highway_stage_lighting_2[0]);
    SetLightRecord(3, &radical_highway_stage_lighting_2[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightRecords(radical_highway_stg14_light_bin_filename);
    BGM_SetVolume(0);
    if (!sa2GameState.demoMode) {
        if (sa2GameState.TWO_PLAYER)
            CreateElementalTask(2, LEV_0, BgmStart, radical_highway_bgm_start_text);
        else StgPlayMusic(radical_highway_r_hwy_adx_filename);
    } else StgPlayMusic(radical_highway_t9_shado_adx_filename);
    path_create_manager(radical_highway_stage_lifecycle_route_table);
    tp = CreateElementalTask(2, LEV_1, BgExec, radical_highway_bg_exec_text);
    if (tp) {
        radical_highway_highway_stage_runtime_state_task = tp;
        tp->disp = BgExec_Display;
        tp->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(radical_highway_stage_resources_kill_collision_regions);
    RegisterStagePlayerMotions();
    if (!stagePlayerEffectCallbacks.callback00) stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback00) stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08) stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    CreateFogManager(radical_highway_stg14_fog_bin_filename, &radical_highway_stage_lifecycle_fog_data);
    njEnableFog();
    gjSetFog();
    LoadStageDialogBanks(radical_highway_mh0014_label);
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
    SoundLoadMenuBank(radical_highway_se_ac_rh_mlt_text, &radical_highway_stage_lifecycle_sound_entry);
}
// Shut down placed objects, particles and land management, and release the stage textures.
void RadicalHighwayExit(void)
{
    FreeStageDialogBanks();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter) stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd) stagePlayerEffectCallbacks.callback08 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(radical_highway_stage_texture_registrations_texture_archive_table, radical_highway_stage_texture_registrations_texture_lists_2);
    ReleaseTextureResourceGroups(radical_highway_stage_texture_archive_table, radical_highway_highway_background_assets_texture_lists_2);
    set_end();
    if (radical_highway_highway_stage_runtime_state_word_state_2) {
        FreeResourceBuffer(radical_highway_highway_stage_runtime_state_word_state_2);
        radical_highway_highway_stage_runtime_state_word_state_2 = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void RadicalHighwayStageMain(task *tp)
{
    (void)tp;
}

/** Plays occasional ambient sounds near the active players. */
void BgExec(task *tp)
{
    if (playertwp[0]) {
        if (0.000030517578125f * (f32)rand() < 0.05f) {
            u8 pad[8]; // stack padding
            NJS_POINT3 position;
            if (playertwp[1] && playertwp[0])
                position = playertwp[sa2GameState.stageFrameCount & 1]->pos;
            else position = playertwp[0]->pos;
            position.x += 530.0f * (0.000030517578125f * (f32)rand() - 0.5f);
            position.y += 530.0f * (0.000030517578125f * (f32)rand() - 0.5f);
            position.z += 530.0f * (0.000030517578125f * (f32)rand() - 0.5f);
            SE_CallAtPoint(7, NULL, 0, (s16)radical_highway_highway_stage_runtime_state_signed_words_2, &position);
        }
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>

void BgExec_Destroy(task *tp) { if (radical_highway_highway_stage_runtime_state_task == tp) radical_highway_highway_stage_runtime_state_task = 0; }

#include "samt/core.h"
#include "samt/sonic/path.h"
#include "samt/sonic/task.h"

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);
extern void path_run_step(task *);
extern void path_rail_init(task *);
extern void path_join_step(task *);

PATH_TABLE radical_highway_stage_lifecycle_route_points_1[52] = {
ASSET_radical_highway_stage_lifecycle_route_points_1
};

PATH_TAG radical_highway_stage_lifecycle_route_1 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_1.inc"
    radical_highway_stage_lifecycle_route_1_fields_0(radical_highway_stage_lifecycle_route_points_1, (void *)path_join_step)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_2[52] = {
ASSET_radical_highway_stage_lifecycle_route_points_2
};

PATH_TAG radical_highway_stage_lifecycle_route_2 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_2.inc"
    radical_highway_stage_lifecycle_route_2_fields_0(radical_highway_stage_lifecycle_route_points_2, (void *)path_join_step)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_3[52] = {
ASSET_radical_highway_stage_lifecycle_route_points_3
};

PATH_TAG radical_highway_stage_lifecycle_route_3 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_3.inc"
    radical_highway_stage_lifecycle_route_3_fields_0(radical_highway_stage_lifecycle_route_points_3, (void *)path_join_step)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_4[52] = {
ASSET_radical_highway_stage_lifecycle_route_points_4
};

PATH_TAG radical_highway_stage_lifecycle_route_4 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_4.inc"
    radical_highway_stage_lifecycle_route_4_fields_0(radical_highway_stage_lifecycle_route_points_4, (void *)path_join_step)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_5[54] = {
ASSET_radical_highway_stage_lifecycle_route_points_5
};

PATH_TAG radical_highway_stage_lifecycle_route_5 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_5.inc"
    radical_highway_stage_lifecycle_route_5_fields_0(radical_highway_stage_lifecycle_route_points_5, (void *)path_join_step)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_6[98] = {
ASSET_radical_highway_stage_lifecycle_route_points_6
};

PATH_TAG radical_highway_stage_lifecycle_route_6 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_6.inc"
    radical_highway_stage_lifecycle_route_6_fields_0(radical_highway_stage_lifecycle_route_points_6, (void *)path_join_step)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_7[54] = {
ASSET_radical_highway_stage_lifecycle_route_points_7
};

PATH_TAG radical_highway_stage_lifecycle_route_7 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_7.inc"
    radical_highway_stage_lifecycle_route_7_fields_0(radical_highway_stage_lifecycle_route_points_7, (void *)path_join_step)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_8[139] = {
ASSET_radical_highway_stage_lifecycle_route_points_8
};

PATH_TAG radical_highway_stage_lifecycle_route_8 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_8.inc"
    radical_highway_stage_lifecycle_route_8_fields_0(radical_highway_stage_lifecycle_route_points_8, (void *)path_run_step)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_9[20] = {
ASSET_radical_highway_stage_lifecycle_route_points_9
};

PATH_TAG radical_highway_stage_lifecycle_route_9 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_9.inc"
    radical_highway_stage_lifecycle_route_9_fields_0(radical_highway_stage_lifecycle_route_points_9, (void *)path_rail_init)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_10[20] = {
ASSET_radical_highway_stage_lifecycle_route_points_10
};

PATH_TAG radical_highway_stage_lifecycle_route_10 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_10.inc"
    radical_highway_stage_lifecycle_route_10_fields_0(radical_highway_stage_lifecycle_route_points_10, (void *)path_rail_init)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_11[20] = {
ASSET_radical_highway_stage_lifecycle_route_points_11
};

PATH_TAG radical_highway_stage_lifecycle_route_11 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_11.inc"
    radical_highway_stage_lifecycle_route_11_fields_0(radical_highway_stage_lifecycle_route_points_11, (void *)path_rail_init)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_12[20] = {
ASSET_radical_highway_stage_lifecycle_route_points_12
};

PATH_TAG radical_highway_stage_lifecycle_route_12 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_12.inc"
    radical_highway_stage_lifecycle_route_12_fields_0(radical_highway_stage_lifecycle_route_points_12, (void *)path_rail_init)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_13[20] = {
ASSET_radical_highway_stage_lifecycle_route_points_13
};

PATH_TAG radical_highway_stage_lifecycle_route_13 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_13.inc"
    radical_highway_stage_lifecycle_route_13_fields_0(radical_highway_stage_lifecycle_route_points_13, (void *)path_rail_init)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_14[20] = {
ASSET_radical_highway_stage_lifecycle_route_points_14
};

PATH_TAG radical_highway_stage_lifecycle_route_14 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_14.inc"
    radical_highway_stage_lifecycle_route_14_fields_0(radical_highway_stage_lifecycle_route_points_14, (void *)path_rail_init)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_15[39] = {
ASSET_radical_highway_stage_lifecycle_route_points_15
};

PATH_TAG radical_highway_stage_lifecycle_route_15 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_15.inc"
    radical_highway_stage_lifecycle_route_15_fields_0(radical_highway_stage_lifecycle_route_points_15, (void *)path_rail_init)
};

PATH_TABLE radical_highway_stage_lifecycle_route_points_16[39] = {
ASSET_radical_highway_stage_lifecycle_route_points_16
};

PATH_TAG radical_highway_stage_lifecycle_route_16 = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_16.inc"
    radical_highway_stage_lifecycle_route_16_fields_0(radical_highway_stage_lifecycle_route_points_16, (void *)path_rail_init)
};

PATH_TAG *radical_highway_stage_lifecycle_route_table[17] = {
#include "assets/stg14D/radical_highway_stage_lifecycle_route_table.inc"
    radical_highway_stage_lifecycle_route_table_fields_0(&radical_highway_stage_lifecycle_route_1, &radical_highway_stage_lifecycle_route_2, &radical_highway_stage_lifecycle_route_3, &radical_highway_stage_lifecycle_route_4, &radical_highway_stage_lifecycle_route_5, &radical_highway_stage_lifecycle_route_6, &radical_highway_stage_lifecycle_route_7, &radical_highway_stage_lifecycle_route_8, &radical_highway_stage_lifecycle_route_9, &radical_highway_stage_lifecycle_route_10, &radical_highway_stage_lifecycle_route_11, &radical_highway_stage_lifecycle_route_12, &radical_highway_stage_lifecycle_route_13, &radical_highway_stage_lifecycle_route_14, &radical_highway_stage_lifecycle_route_15, &radical_highway_stage_lifecycle_route_16),
};

#include "OBJECT/fog_data_gc.h"

GC_FOG_DATA radical_highway_stage_lifecycle_fog_data;
s32 radical_highway_highway_stage_runtime_state_signed_words_2;
GJS_MODEL *radical_highway_highway_stage_runtime_state_ginja_model_table;
task *radical_highway_highway_stage_runtime_state_task;
OBJ_EDITTABLE *radical_highway_highway_stage_runtime_state_word_state_2 __attribute__((aligned(8)));
task **radical_highway_highway_stage_runtime_state_task_pointer __attribute__((aligned(8)));
u32 radical_highway_highway_stage_runtime_state_word_state_1 __attribute__((aligned(8)));
u32 radical_highway_highway_stage_runtime_state_unsigned_words __attribute__((aligned(8)));
f32 radical_highway_highway_stage_runtime_state_float_values_2;
f32 radical_highway_highway_stage_runtime_state_float_state __attribute__((aligned(8)));
s32 radical_highway_highway_stage_runtime_state_signed_words_1 __attribute__((aligned(8)));
f32 radical_highway_highway_stage_runtime_state_float_values_1[2];
SwingVector radical_highway_highway_stage_runtime_state_swing_vector_records[2] __attribute__((aligned(8)));

#include <MAIN/camera_position_api.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/game_state.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST radical_highway_highway_background_assets_texture_list_1;
extern NJS_CNK_OBJECT radical_highway_highway_background_assets_chunk_object;
extern GJS_MODEL *radical_highway_highway_stage_runtime_state_ginja_model_table;

void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);

void BgExec_Display(task *tp)
{
    s8 mask = sa2GameState.hiddenViewportMask;
    s32 cameraNumber;
    NJS_POINT3 cameraPosition;
    const camposwk *camera;

    if ((mask == 1 && CurrentCameraNumber == 0) ||
        (mask == 2 && CurrentCameraNumber == 1) || mask == 3)
        return;

    cameraNumber = CurrentCameraNumber;
    camera = pCameraLocations[cameraNumber];
    cameraPosition.x = camera->pos.x;
    cameraPosition.y = camera->pos.y;
    cameraPosition.z = camera->pos.z;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateV(NULL, &cameraPosition);
    njSetTexture(&radical_highway_highway_background_assets_texture_list_1);
    if (radical_highway_highway_stage_runtime_state_ginja_model_table)
        ds_DrawModelClip(radical_highway_highway_stage_runtime_state_ginja_model_table);
    else
        njCnkDrawDirectObject(&radical_highway_highway_background_assets_chunk_object);
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
}

#include "assets/stg14D/highway_background_as.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;

size_assert(CnkDiffuseVertex, 16);
size_assert(CnkDiffuseStream114, 0x72C);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char radical_highway_shcitynbg_text[10] __attribute__((aligned(4))) = "shcitynbg";
char radical_highway_shcitynbg2_label[11] __attribute__((aligned(4))) = "shcitynbg2";

char radical_highway_st1_nbg2_label[9] __attribute__((aligned(4))) = "st1_nbg2";

NJS_TEXNAME radical_highway_highway_background_assets_texture_list_1_names[3] = {
    { radical_highway_shcitynbg_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { radical_highway_shcitynbg2_label, NJD_TEXATTR_TYPE_FILE, 0 },
    { radical_highway_st1_nbg2_label, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST radical_highway_highway_background_assets_texture_list_1 = {
#include "assets/stg14D/radical_highway_highway_background_assets_texture_list_1.inc"
    radical_highway_highway_background_assets_texture_list_1_fields_0(radical_highway_highway_background_assets_texture_list_1_names)
};

Sint16 radical_highway_highway_background_assets_chunk_object_model_polygon_list[908] = {
ASSET_radical_highway_highway_background_assets_chunk_object_model_polygon_list
};

CnkDiffuseStream114 radical_highway_highway_background_assets_vertex_list = {
ASSET_radical_highway_highway_background_assets_vertex_list
};

NJS_CNK_MODEL radical_highway_highway_background_assets_chunk_object_model = {
#include "assets/stg14D/radical/highway_highway_background_assets_chunk_object_model.inc"
    highway_highway_background_assets_chunk_object_model_fields_0((Sint32*)&radical_highway_highway_background_assets_vertex_list, radical_highway_highway_background_assets_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_highway_background_assets_chunk_object = {
#include "assets/stg14D/radical_highway_highway_background_assets_chunk_object.inc"
    radical_highway_highway_background_assets_chunk_object_fields_0(&radical_highway_highway_background_assets_chunk_object_model, NULL, NULL)
};

NJS_TEXNAME radical_highway_highway_background_assets_texture_list_2_names[3] = {
    { radical_highway_shcitynbg_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { radical_highway_shcitynbg2_label, NJD_TEXATTR_TYPE_FILE, 0 },
    { radical_highway_st1_nbg2_label, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST radical_highway_highway_background_assets_texture_list_2 = {
#include "assets/stg14D/radical_highway_highway_background_assets_texture_list_2.inc"
    radical_highway_highway_background_assets_texture_list_2_fields_0(radical_highway_highway_background_assets_texture_list_2_names)
};

NJS_TEXLIST *radical_highway_highway_background_assets_texture_lists_1[2] = {
#include "assets/stg14D/radical_highway_highway_background_assets_texture_lists_1.inc"
    radical_highway_highway_background_assets_texture_lists_1_fields_0(&radical_highway_highway_background_assets_texture_list_1),
};
NJS_TEXLIST **radical_highway_highway_background_assets_texture_lists_2[2] = { radical_highway_highway_background_assets_texture_lists_1, NULL };

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char radical_highway_bgtex14_texture_name[8];

char radical_highway_bgtex14_texture_name[8] ATTRIBUTE_ALIGN(4) = "bgtex14";

#include <samt/sonic/texture.h>

extern NJS_TEXLIST radical_highway_highway_background_assets_texture_list_2;
TEX_PVMTABLE radical_highway_stage_texture_archive_table[2] = { { radical_highway_bgtex14_texture_name, &radical_highway_highway_background_assets_texture_list_2 }, { NULL, NULL } };

#include "assets/stg14D/stage_lifecycle.inc"

#include "samt/core.h"
#include "common/stg14_stage.h"
#include "samt/sonic/file_ctl.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char NJS_MESHSET_GC24Layout[(
    sizeof(NJS_MESHSET_GC24) == 24 &&
    offsetof(NJS_MESHSET_GC24, type_matId) == 0 &&
    offsetof(NJS_MESHSET_GC24, nbMesh) == 2 &&
    offsetof(NJS_MESHSET_GC24, meshes) == 4 &&
    offsetof(NJS_MESHSET_GC24, attrs) == 8 &&
    offsetof(NJS_MESHSET_GC24, normals) == 12 &&
    offsetof(NJS_MESHSET_GC24, vertcolor) == 16 &&
    offsetof(NJS_MESHSET_GC24, vertuv) == 20
) ? 1 : -1];

extern NJS_MATERIAL radical_highway_stage_ninja_materials_1[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_1[12];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_1[1];
extern NJS_POINT3 radical_highway_stage_points_2[8];
extern NJS_VECTOR radical_highway_stage_vectors_1[8];
extern NJS_MODEL radical_highway_stage_ninja_models_1;
extern NJS_OBJECT radical_highway_stage_objects_1;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_2[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_2[6];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_2[1];
extern NJS_POINT3 radical_highway_stage_points_3[4];
extern NJS_VECTOR radical_highway_stage_vectors_2[4];
extern NJS_MODEL radical_highway_stage_ninja_models_2;
extern NJS_OBJECT radical_highway_stage_objects_2;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_3[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_3[10];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_3[1];
extern NJS_POINT3 radical_highway_stage_points_4[8];
extern NJS_VECTOR radical_highway_stage_vectors_3[8];
extern NJS_MODEL radical_highway_stage_ninja_models_3;
extern NJS_OBJECT radical_highway_stage_objects_3;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_4[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_4[12];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_4[1];
extern NJS_POINT3 radical_highway_stage_points_5[8];
extern NJS_VECTOR radical_highway_stage_vectors_4[8];
extern NJS_MODEL radical_highway_stage_ninja_models_4;
extern NJS_OBJECT radical_highway_stage_objects_4;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_5[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_5[6];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_5[1];
extern NJS_POINT3 radical_highway_stage_points_6[4];
extern NJS_VECTOR radical_highway_stage_vectors_5[4];
extern NJS_MODEL radical_highway_stage_ninja_models_5;
extern NJS_OBJECT radical_highway_stage_objects_5;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_6[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_6[6];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_6[1];
extern NJS_POINT3 radical_highway_stage_points_7[4];
extern NJS_VECTOR radical_highway_stage_vectors_6[4];
extern NJS_MODEL radical_highway_stage_ninja_models_6;
extern NJS_OBJECT radical_highway_stage_objects_6;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_7[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_7[6];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_7[1];
extern NJS_POINT3 radical_highway_stage_points_8[4];
extern NJS_VECTOR radical_highway_stage_vectors_7[4];
extern NJS_MODEL radical_highway_stage_ninja_models_7;
extern NJS_OBJECT radical_highway_stage_objects_7;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_8[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_8[12];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_8[1];
extern NJS_POINT3 radical_highway_stage_points_9[8];
extern NJS_VECTOR radical_highway_stage_vectors_8[8];
extern NJS_MODEL radical_highway_stage_ninja_models_8;
extern NJS_OBJECT radical_highway_stage_objects_8;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_9[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_9[6];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_9[1];
extern NJS_POINT3 radical_highway_stage_points_10[4];
extern NJS_VECTOR radical_highway_stage_vectors_9[4];
extern NJS_MODEL radical_highway_stage_ninja_models_9;
extern NJS_OBJECT radical_highway_stage_objects_9;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_10[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_10[8];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_10[1];
extern NJS_POINT3 radical_highway_stage_points_11[6];
extern NJS_VECTOR radical_highway_stage_vectors_10[6];
extern NJS_MODEL radical_highway_stage_ninja_models_10;
extern NJS_OBJECT radical_highway_stage_objects_10;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_11[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_11[6];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_11[1];
extern NJS_POINT3 radical_highway_stage_points_12[4];
extern NJS_VECTOR radical_highway_stage_vectors_11[4];
extern NJS_MODEL radical_highway_stage_ninja_models_11;
extern NJS_OBJECT radical_highway_stage_objects_11;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_12[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_12[6];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_12[1];
extern NJS_POINT3 radical_highway_stage_points_13[4];
extern NJS_VECTOR radical_highway_stage_vectors_12[4];
extern NJS_MODEL radical_highway_stage_ninja_models_12;
extern NJS_OBJECT radical_highway_stage_objects_12;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_13[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_13[8];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_13[1];
extern NJS_POINT3 radical_highway_stage_points_14[6];
extern NJS_VECTOR radical_highway_stage_vectors_13[6];
extern NJS_MODEL radical_highway_stage_ninja_models_13;
extern NJS_OBJECT radical_highway_stage_objects_13;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_14[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_14[6];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_14[1];
extern NJS_POINT3 radical_highway_stage_points_15[4];
extern NJS_VECTOR radical_highway_stage_vectors_14[4];
extern NJS_MODEL radical_highway_stage_ninja_models_14;
extern NJS_OBJECT radical_highway_stage_objects_14;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_15[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_15[6];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_15[1];
extern NJS_POINT3 radical_highway_stage_points_16[4];
extern NJS_VECTOR radical_highway_stage_vectors_15[4];
extern NJS_MODEL radical_highway_stage_ninja_models_15;
extern NJS_OBJECT radical_highway_stage_objects_15;
extern NJS_MATERIAL radical_highway_stage_ninja_materials_16[1];
extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_16[6];
extern NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_16[1];
extern NJS_POINT3 radical_highway_stage_points_17[4];
extern NJS_VECTOR radical_highway_stage_vectors_16[4];
extern NJS_MODEL radical_highway_stage_ninja_models_16;
extern NJS_OBJECT radical_highway_stage_objects_16;

NJS_MATERIAL radical_highway_stage_ninja_materials_1[1] = {
ASSET_radical_highway_stage_ninja_materials_1
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_1[12] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_1
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_1[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_1.inc"
    { radical_highway_stage_basic_mesh_sets_1_fields_0(radical_highway_stage_resource_signed_halfwords_bank_1, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_2[8] = {
ASSET_radical_highway_stage_points_2
};

NJS_VECTOR radical_highway_stage_vectors_1[8] = {
ASSET_radical_highway_stage_vectors_1
};

NJS_MODEL radical_highway_stage_ninja_models_1 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_1.inc"
    radical_highway_stage_ninja_models_1_fields_0(radical_highway_stage_points_2, radical_highway_stage_vectors_1, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_1, radical_highway_stage_ninja_materials_1)
};

NJS_OBJECT radical_highway_stage_objects_1 = {
#include "assets/stg14D/radical_highway_stage_objects_1.inc"
    radical_highway_stage_objects_1_fields_0(&radical_highway_stage_ninja_models_1, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_2[1] = {
ASSET_radical_highway_stage_ninja_materials_2
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_2[6] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_2
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_2[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_2.inc"
    { radical_highway_stage_basic_mesh_sets_2_fields_0(radical_highway_stage_resource_signed_halfwords_bank_2, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_3[4] = {
ASSET_radical_highway_stage_points_3
};

NJS_VECTOR radical_highway_stage_vectors_2[4] = {
ASSET_radical_highway_stage_vectors_2
};

NJS_MODEL radical_highway_stage_ninja_models_2 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_2.inc"
    radical_highway_stage_ninja_models_2_fields_0(radical_highway_stage_points_3, radical_highway_stage_vectors_2, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_2, radical_highway_stage_ninja_materials_2)
};

NJS_OBJECT radical_highway_stage_objects_2 = {
#include "assets/stg14D/radical_highway_stage_objects_2.inc"
    radical_highway_stage_objects_2_fields_0(&radical_highway_stage_ninja_models_2, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_3[1] = {
ASSET_radical_highway_stage_ninja_materials_3
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_3[10] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_3
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_3[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_3.inc"
    { radical_highway_stage_basic_mesh_sets_3_fields_0(radical_highway_stage_resource_signed_halfwords_bank_3, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_4[8] = {
ASSET_radical_highway_stage_points_4
};

NJS_VECTOR radical_highway_stage_vectors_3[8] = {
ASSET_radical_highway_stage_vectors_3
};

NJS_MODEL radical_highway_stage_ninja_models_3 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_3.inc"
    radical_highway_stage_ninja_models_3_fields_0(radical_highway_stage_points_4, radical_highway_stage_vectors_3, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_3, radical_highway_stage_ninja_materials_3)
};

NJS_OBJECT radical_highway_stage_objects_3 = {
#include "assets/stg14D/radical_highway_stage_objects_3.inc"
    radical_highway_stage_objects_3_fields_0(&radical_highway_stage_ninja_models_3, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_4[1] = {
ASSET_radical_highway_stage_ninja_materials_4
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_4[12] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_4
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_4[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_4.inc"
    { radical_highway_stage_basic_mesh_sets_4_fields_0(radical_highway_stage_resource_signed_halfwords_bank_4, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_5[8] = {
ASSET_radical_highway_stage_points_5
};

NJS_VECTOR radical_highway_stage_vectors_4[8] = {
ASSET_radical_highway_stage_vectors_4
};

NJS_MODEL radical_highway_stage_ninja_models_4 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_4.inc"
    radical_highway_stage_ninja_models_4_fields_0(radical_highway_stage_points_5, radical_highway_stage_vectors_4, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_4, radical_highway_stage_ninja_materials_4)
};

NJS_OBJECT radical_highway_stage_objects_4 = {
#include "assets/stg14D/radical_highway_stage_objects_4.inc"
    radical_highway_stage_objects_4_fields_0(&radical_highway_stage_ninja_models_4, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_5[1] = {
ASSET_radical_highway_stage_ninja_materials_5
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_5[6] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_5
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_5[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_5.inc"
    { radical_highway_stage_basic_mesh_sets_5_fields_0(radical_highway_stage_resource_signed_halfwords_bank_5, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_6[4] = {
ASSET_radical_highway_stage_points_6
};

NJS_VECTOR radical_highway_stage_vectors_5[4] = {
ASSET_radical_highway_stage_vectors_5
};

NJS_MODEL radical_highway_stage_ninja_models_5 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_5.inc"
    radical_highway_stage_ninja_models_5_fields_0(radical_highway_stage_points_6, radical_highway_stage_vectors_5, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_5, radical_highway_stage_ninja_materials_5)
};

NJS_OBJECT radical_highway_stage_objects_5 = {
#include "assets/stg14D/radical_highway_stage_objects_5.inc"
    radical_highway_stage_objects_5_fields_0(&radical_highway_stage_ninja_models_5, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_6[1] = {
ASSET_radical_highway_stage_ninja_materials_6
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_6[6] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_6
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_6[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_6.inc"
    { radical_highway_stage_basic_mesh_sets_6_fields_0(radical_highway_stage_resource_signed_halfwords_bank_6, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_7[4] = {
ASSET_radical_highway_stage_points_7
};

NJS_VECTOR radical_highway_stage_vectors_6[4] = {
ASSET_radical_highway_stage_vectors_6
};

NJS_MODEL radical_highway_stage_ninja_models_6 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_6.inc"
    radical_highway_stage_ninja_models_6_fields_0(radical_highway_stage_points_7, radical_highway_stage_vectors_6, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_6, radical_highway_stage_ninja_materials_6)
};

NJS_OBJECT radical_highway_stage_objects_6 = {
#include "assets/stg14D/radical_highway_stage_objects_6.inc"
    radical_highway_stage_objects_6_fields_0(&radical_highway_stage_ninja_models_6, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_7[1] = {
ASSET_radical_highway_stage_ninja_materials_7
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_7[6] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_7
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_7[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_7.inc"
    { radical_highway_stage_basic_mesh_sets_7_fields_0(radical_highway_stage_resource_signed_halfwords_bank_7, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_8[4] = {
ASSET_radical_highway_stage_points_8
};

NJS_VECTOR radical_highway_stage_vectors_7[4] = {
ASSET_radical_highway_stage_vectors_7
};

NJS_MODEL radical_highway_stage_ninja_models_7 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_7.inc"
    radical_highway_stage_ninja_models_7_fields_0(radical_highway_stage_points_8, radical_highway_stage_vectors_7, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_7, radical_highway_stage_ninja_materials_7)
};

NJS_OBJECT radical_highway_stage_objects_7 = {
#include "assets/stg14D/radical_highway_stage_objects_7.inc"
    radical_highway_stage_objects_7_fields_0(&radical_highway_stage_ninja_models_7, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_8[1] = {
ASSET_radical_highway_stage_ninja_materials_8
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_8[12] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_8
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_8[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_8.inc"
    { radical_highway_stage_basic_mesh_sets_8_fields_0(radical_highway_stage_resource_signed_halfwords_bank_8, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_9[8] = {
ASSET_radical_highway_stage_points_9
};

NJS_VECTOR radical_highway_stage_vectors_8[8] = {
ASSET_radical_highway_stage_vectors_8
};

NJS_MODEL radical_highway_stage_ninja_models_8 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_8.inc"
    radical_highway_stage_ninja_models_8_fields_0(radical_highway_stage_points_9, radical_highway_stage_vectors_8, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_8, radical_highway_stage_ninja_materials_8)
};

NJS_OBJECT radical_highway_stage_objects_8 = {
#include "assets/stg14D/radical_highway_stage_objects_8.inc"
    radical_highway_stage_objects_8_fields_0(&radical_highway_stage_ninja_models_8, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_9[1] = {
ASSET_radical_highway_stage_ninja_materials_9
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_9[6] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_9
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_9[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_9.inc"
    { radical_highway_stage_basic_mesh_sets_9_fields_0(radical_highway_stage_resource_signed_halfwords_bank_9, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_10[4] = {
ASSET_radical_highway_stage_points_10
};

NJS_VECTOR radical_highway_stage_vectors_9[4] = {
ASSET_radical_highway_stage_vectors_9
};

NJS_MODEL radical_highway_stage_ninja_models_9 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_9.inc"
    radical_highway_stage_ninja_models_9_fields_0(radical_highway_stage_points_10, radical_highway_stage_vectors_9, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_9, radical_highway_stage_ninja_materials_9)
};

NJS_OBJECT radical_highway_stage_objects_9 = {
#include "assets/stg14D/radical_highway_stage_objects_9.inc"
    radical_highway_stage_objects_9_fields_0(&radical_highway_stage_ninja_models_9, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_10[1] = {
ASSET_radical_highway_stage_ninja_materials_10
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_10[8] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_10
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_10[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_10.inc"
    { radical_highway_stage_basic_mesh_sets_10_fields_0(radical_highway_stage_resource_signed_halfwords_bank_10, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_11[6] = {
ASSET_radical_highway_stage_points_11
};

NJS_VECTOR radical_highway_stage_vectors_10[6] = {
ASSET_radical_highway_stage_vectors_10
};

NJS_MODEL radical_highway_stage_ninja_models_10 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_10.inc"
    radical_highway_stage_ninja_models_10_fields_0(radical_highway_stage_points_11, radical_highway_stage_vectors_10, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_10, radical_highway_stage_ninja_materials_10)
};

NJS_OBJECT radical_highway_stage_objects_10 = {
#include "assets/stg14D/radical_highway_stage_objects_10.inc"
    radical_highway_stage_objects_10_fields_0(&radical_highway_stage_ninja_models_10, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_11[1] = {
ASSET_radical_highway_stage_ninja_materials_11
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_11[6] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_11
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_11[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_11.inc"
    { radical_highway_stage_basic_mesh_sets_11_fields_0(radical_highway_stage_resource_signed_halfwords_bank_11, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_12[4] = {
ASSET_radical_highway_stage_points_12
};

NJS_VECTOR radical_highway_stage_vectors_11[4] = {
ASSET_radical_highway_stage_vectors_11
};

NJS_MODEL radical_highway_stage_ninja_models_11 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_11.inc"
    radical_highway_stage_ninja_models_11_fields_0(radical_highway_stage_points_12, radical_highway_stage_vectors_11, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_11, radical_highway_stage_ninja_materials_11)
};

NJS_OBJECT radical_highway_stage_objects_11 = {
#include "assets/stg14D/radical_highway_stage_objects_11.inc"
    radical_highway_stage_objects_11_fields_0(&radical_highway_stage_ninja_models_11, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_12[1] = {
ASSET_radical_highway_stage_ninja_materials_12
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_12[6] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_12
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_12[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_12.inc"
    { radical_highway_stage_basic_mesh_sets_12_fields_0(radical_highway_stage_resource_signed_halfwords_bank_12, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_13[4] = {
ASSET_radical_highway_stage_points_13
};

NJS_VECTOR radical_highway_stage_vectors_12[4] = {
ASSET_radical_highway_stage_vectors_12
};

NJS_MODEL radical_highway_stage_ninja_models_12 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_12.inc"
    radical_highway_stage_ninja_models_12_fields_0(radical_highway_stage_points_13, radical_highway_stage_vectors_12, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_12, radical_highway_stage_ninja_materials_12)
};

NJS_OBJECT radical_highway_stage_objects_12 = {
#include "assets/stg14D/radical_highway_stage_objects_12.inc"
    radical_highway_stage_objects_12_fields_0(&radical_highway_stage_ninja_models_12, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_13[1] = {
ASSET_radical_highway_stage_ninja_materials_13
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_13[8] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_13
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_13[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_13.inc"
    { radical_highway_stage_basic_mesh_sets_13_fields_0(radical_highway_stage_resource_signed_halfwords_bank_13, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_14[6] = {
ASSET_radical_highway_stage_points_14
};

NJS_VECTOR radical_highway_stage_vectors_13[6] = {
ASSET_radical_highway_stage_vectors_13
};

NJS_MODEL radical_highway_stage_ninja_models_13 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_13.inc"
    radical_highway_stage_ninja_models_13_fields_0(radical_highway_stage_points_14, radical_highway_stage_vectors_13, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_13, radical_highway_stage_ninja_materials_13)
};

NJS_OBJECT radical_highway_stage_objects_13 = {
#include "assets/stg14D/radical_highway_stage_objects_13.inc"
    radical_highway_stage_objects_13_fields_0(&radical_highway_stage_ninja_models_13, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_14[1] = {
ASSET_radical_highway_stage_ninja_materials_14
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_14[6] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_14
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_14[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_14.inc"
    { radical_highway_stage_basic_mesh_sets_14_fields_0(radical_highway_stage_resource_signed_halfwords_bank_14, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_15[4] = {
ASSET_radical_highway_stage_points_15
};

NJS_VECTOR radical_highway_stage_vectors_14[4] = {
ASSET_radical_highway_stage_vectors_14
};

NJS_MODEL radical_highway_stage_ninja_models_14 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_14.inc"
    radical_highway_stage_ninja_models_14_fields_0(radical_highway_stage_points_15, radical_highway_stage_vectors_14, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_14, radical_highway_stage_ninja_materials_14)
};

NJS_OBJECT radical_highway_stage_objects_14 = {
#include "assets/stg14D/radical_highway_stage_objects_14.inc"
    radical_highway_stage_objects_14_fields_0(&radical_highway_stage_ninja_models_14, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_15[1] = {
ASSET_radical_highway_stage_ninja_materials_15
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_15[6] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_15
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_15[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_15.inc"
    { radical_highway_stage_basic_mesh_sets_15_fields_0(radical_highway_stage_resource_signed_halfwords_bank_15, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_16[4] = {
ASSET_radical_highway_stage_points_16
};

NJS_VECTOR radical_highway_stage_vectors_15[4] = {
ASSET_radical_highway_stage_vectors_15
};

NJS_MODEL radical_highway_stage_ninja_models_15 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_15.inc"
    radical_highway_stage_ninja_models_15_fields_0(radical_highway_stage_points_16, radical_highway_stage_vectors_15, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_15, radical_highway_stage_ninja_materials_15)
};

NJS_OBJECT radical_highway_stage_objects_15 = {
#include "assets/stg14D/radical_highway_stage_objects_15.inc"
    radical_highway_stage_objects_15_fields_0(&radical_highway_stage_ninja_models_15, NULL, NULL)
};

NJS_MATERIAL radical_highway_stage_ninja_materials_16[1] = {
ASSET_radical_highway_stage_ninja_materials_16
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_16[6] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_16
};

NJS_MESHSET_GC24 radical_highway_stage_basic_mesh_sets_16[1] = {
#include "assets/stg14D/radical_highway_stage_basic_mesh_sets_16.inc"
    { radical_highway_stage_basic_mesh_sets_16_fields_0(radical_highway_stage_resource_signed_halfwords_bank_16, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_stage_points_17[4] = {
ASSET_radical_highway_stage_points_17
};

NJS_VECTOR radical_highway_stage_vectors_16[4] = {
ASSET_radical_highway_stage_vectors_16
};

NJS_MODEL radical_highway_stage_ninja_models_16 = {
#include "assets/stg14D/radical_highway_stage_ninja_models_16.inc"
    radical_highway_stage_ninja_models_16_fields_0(radical_highway_stage_points_17, radical_highway_stage_vectors_16, (NJS_MESHSET*)&radical_highway_stage_basic_mesh_sets_16, radical_highway_stage_ninja_materials_16)
};

NJS_OBJECT radical_highway_stage_objects_16 = {
#include "assets/stg14D/radical_highway_stage_objects_16.inc"
    radical_highway_stage_objects_16_fields_0(&radical_highway_stage_ninja_models_16, NULL, NULL)
};

typedef char NJS_MODELSize[(sizeof(NJS_MODEL) == 40) ? 1 : -1];

PL_KILLCOLLI radical_highway_stage_resources_kill_collision_regions[17] = {
#include "assets/stg14D/radical_highway_stage_resources_kill_collision_regions.inc"
    { radical_highway_stage_resources_kill_collision_regions_fields_0(&radical_highway_stage_objects_1) },
    { radical_highway_stage_resources_kill_collision_regions_fields_1(&radical_highway_stage_objects_2) },
    { radical_highway_stage_resources_kill_collision_regions_fields_2(&radical_highway_stage_objects_3) },
    { radical_highway_stage_resources_kill_collision_regions_fields_3(&radical_highway_stage_objects_4) },
    { radical_highway_stage_resources_kill_collision_regions_fields_4(&radical_highway_stage_objects_5) },
    { radical_highway_stage_resources_kill_collision_regions_fields_5(&radical_highway_stage_objects_6) },
    { radical_highway_stage_resources_kill_collision_regions_fields_6(&radical_highway_stage_objects_7) },
    { radical_highway_stage_resources_kill_collision_regions_fields_7(&radical_highway_stage_objects_8) },
    { radical_highway_stage_resources_kill_collision_regions_fields_8(&radical_highway_stage_objects_9) },
    { radical_highway_stage_resources_kill_collision_regions_fields_9(&radical_highway_stage_objects_10) },
    { radical_highway_stage_resources_kill_collision_regions_fields_10(&radical_highway_stage_objects_11) },
    { radical_highway_stage_resources_kill_collision_regions_fields_11(&radical_highway_stage_objects_12) },
    { radical_highway_stage_resources_kill_collision_regions_fields_12(&radical_highway_stage_objects_13) },
    { radical_highway_stage_resources_kill_collision_regions_fields_13(&radical_highway_stage_objects_14) },
    { radical_highway_stage_resources_kill_collision_regions_fields_14(&radical_highway_stage_objects_15) },
    { radical_highway_stage_resources_kill_collision_regions_fields_15(&radical_highway_stage_objects_16) },
    { radical_highway_stage_resources_kill_collision_regions_fields_16(NULL) },
};

LIGHT radical_highway_stage_lighting_2[2] = {
ASSET_radical_highway_stage_lighting_2
};

SUBPRG_HEADER StageSubprogram = {
    "STG14   ", 0, { RadicalHighwayInit, RadicalHighwayExit, RadicalHighwayStageMain },
};

LandPaletteRow radical_highway_stage_lifecycle_land_palette_row_records[9] = {
ASSET_radical_highway_stage_lifecycle_land_palette_row_records
};

NJS_POINT3 radical_highway_stage_points_18 = {
ASSET_radical_highway_stage_points_18
};
NJS_POINT3 radical_highway_stage_points_19 = {
ASSET_radical_highway_stage_points_19
};

char radical_highway_highway_bmp_text[12] = {
ASSET_radical_highway_highway_bmp_text
};
char radical_highway_stg14_light_bin_filename[16] = {
ASSET_radical_highway_stg14_light_bin_filename
};
char radical_highway_bgm_start_text[9] = {
ASSET_radical_highway_bgm_start_text
};
char radical_highway_r_hwy_adx_filename[10] = {
ASSET_radical_highway_r_hwy_adx_filename
};
char radical_highway_t9_shado_adx_filename[13] = {
ASSET_radical_highway_t9_shado_adx_filename
};
char radical_highway_bg_exec_text[7] = {
ASSET_radical_highway_bg_exec_text
};
char radical_highway_stg14_fog_bin_filename[14] = {
ASSET_radical_highway_stg14_fog_bin_filename
};
char radical_highway_mh0014_label[7] = {
ASSET_radical_highway_mh0014_label
};
char radical_highway_se_ac_rh_mlt_text[13] = {
ASSET_radical_highway_se_ac_rh_mlt_text
};
char radical_highway_btl_rh_adx_filename[11] = {
ASSET_radical_highway_btl_rh_adx_filename
};
