/** Rouge's Cannon's Core proximity volumes for suppressing jump and action input without taking away movement. */





#include <samt/core.h>
#include <samt/sonic/task.h>

extern u8 playerJumpButtonHeld[];
extern u8 playerJumpButtonOff[];
extern u8 playerActionButtonHeld[];
extern u8 playerActionButtonOff[];
extern u8 playerJumpButtonPressed[];
extern u8 playerJumpButtonReleased[];
extern u8 playerActionButtonPressed[];
extern u8 playerActionButtonReleased[];

extern task *CannonsCoreRougeProximityResetTask;
extern s32 CannonsCoreRougeNoconTaskSignedWordStorage;
extern char cannons_core_rouge_stage_paths_and_environment_nocontask_name[];

f32 njDistanceP2P(const NJS_POINT3 *first, const NJS_POINT3 *second);
s32 CheckRangeOut(task *tp);
s32 GetPlayerTransformHistory(s32 player, s32 flags, NJS_POINT3 *position, Angle3 *angle);
void ProximityActorDestroy(task *tp);
void ProximityActorUpdate(task *tp);
void ProximityActorDisp(task *tp);

void NoconTask(task *tp)
/** Clears jump and action inputs for the selected players for this update. */
{
    if ( tp ->work.l & 1)
    {
        playerJumpButtonHeld[0] = 0;
        playerJumpButtonOff[0] = 0;
        playerActionButtonHeld[0] = 0;
        playerActionButtonOff[0] = 0;
        playerJumpButtonPressed[0] = 0;
        playerJumpButtonReleased[0] = 0;
        playerActionButtonPressed[0] = 0;
        playerActionButtonReleased[0] = 0;
    }
    if ( tp ->work.l & 2)
    {
        playerJumpButtonHeld[1] = 0;
        playerJumpButtonOff[1] = 0;
        playerActionButtonHeld[1] = 0;
        playerActionButtonOff[1] = 0;
        playerJumpButtonPressed[1] = 0;
        playerJumpButtonReleased[1] = 0;
        playerActionButtonPressed[1] = 0;
        playerActionButtonReleased[1] = 0;
    }
     tp ->work.l = 0;
}


void ProximityResetDestroy(task *tp)
{
    if (tp == CannonsCoreRougeProximityResetTask) CannonsCoreRougeProximityResetTask = 0;
}

void ProximityActorInitialize(task *tp)
{
    if (!CheckRangeOut(tp))
    {
        tp->disp = ProximityActorDisp;
        tp->exec = ProximityActorUpdate;
        tp->dest = ProximityActorDestroy;
        ++CannonsCoreRougeNoconTaskSignedWordStorage;
        if (!CannonsCoreRougeProximityResetTask)
        {
            CannonsCoreRougeProximityResetTask = CreateElementalTask(0, 0, NoconTask, cannons_core_rouge_stage_paths_and_environment_nocontask_name);
            if (CannonsCoreRougeProximityResetTask)
            {
                CannonsCoreRougeProximityResetTask->dest = ProximityResetDestroy;
                CannonsCoreRougeProximityResetTask->work.l = 0;
            }
        }
    }
}

void ProximityActorDestroy(task *tp)
{
    --CannonsCoreRougeNoconTaskSignedWordStorage;
    if (CannonsCoreRougeProximityResetTask && CannonsCoreRougeNoconTaskSignedWordStorage < 0)
    {
        DestroyTask(CannonsCoreRougeProximityResetTask);
        CannonsCoreRougeProximityResetTask = 0;
    }
}

void ProximityActorUpdate(task *tp)
{
    taskwk *work = tp->twp;
    int mask;
    NJS_POINT3 first;
    NJS_POINT3 second;
    if (!CheckRangeOut(tp))
    {
        mask = 0;
        if (GetPlayerTransformHistory(0, 0, &first, 0) && njDistanceP2P(&first, &work->pos) < work->scl.x) mask |= 1;
        if (GetPlayerTransformHistory(1, 0, &second, 0) && njDistanceP2P(&second, &work->pos) < work->scl.x) mask |= 2;
        if (CannonsCoreRougeProximityResetTask) CannonsCoreRougeProximityResetTask->work.l |= mask;
    }
}

void ProximityActorDisp(task *tp)
{
}


s32 CannonsCoreRougeNoconTaskSignedWordStorage;
task *CannonsCoreRougeProximityResetTask ATTRIBUTE_ALIGN(8);

#include "assets/stg37D/stage_paths_and_envir.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "samt/sonic/player.h"
#include "samt/sonic/task.h"
#include "samt/sonic/texture.h"

extern void path_current_step(task *);
extern void LoadCannonsCoreRougeStage(void);
extern void CloseCannonsCoreEnvironment(void);
extern void CannonsCoreRougeStageInit(task *);
extern NJS_TEXLIST *cannons_core_rouge_scene_render_tables_texture_list_table[22];
extern NJS_TEXLIST Bgtex37Textures;
extern NJS_TEXLIST cannons_core_rouge_land_scene_models_texture_list;

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

PATH_TABLE cannons_core_rouge_stage_paths_and_environment_path_table_01[9] = {
ASSET_cannons_core_rouge_stage_paths_and_environment_path_table_01
};

PATH_TAG cannons_core_rouge_stage_paths_and_environment_path_01 = {
#include "assets/stg37D/cannons_core_rouge_stage_paths_and_environment_path_01.inc"
    cannons_core_rouge_stage_paths_and_environment_path_01_fields_0(cannons_core_rouge_stage_paths_and_environment_path_table_01, path_current_step)
};

PATH_TABLE cannons_core_rouge_stage_paths_and_environment_path_table_02[9] = {
ASSET_cannons_core_rouge_stage_paths_and_environment_path_table_02
};

PATH_TAG cannons_core_rouge_stage_paths_and_environment_path_02 = {
#include "assets/stg37D/cannons_core_rouge_stage_paths_and_environment_path_02.inc"
    cannons_core_rouge_stage_paths_and_environment_path_02_fields_0(cannons_core_rouge_stage_paths_and_environment_path_table_02, path_current_step)
};
PATH_TAG *cannons_core_rouge_stage_paths_and_environment_path_pointers[3] = { &cannons_core_rouge_stage_paths_and_environment_path_01, &cannons_core_rouge_stage_paths_and_environment_path_02, NULL };
NJS_TEXLIST **BackgroundTextureGroups[2] = { cannons_core_rouge_scene_render_tables_texture_list_table, NULL };

char Bgtex37ArchiveName[8] __attribute__((aligned(4))) = "bgtex37";
TEX_PVMTABLE BackgroundTextureArchives[3] = {
    { Bgtex37ArchiveName, &Bgtex37Textures },
    { NULL, &cannons_core_rouge_land_scene_models_texture_list },
    { NULL, NULL },
};

NJS_MATERIAL cannons_core_rouge_stage_paths_and_environment_01_materials[1] = {
ASSET_cannons_core_rouge_stage_paths_and_environment_01_materials
};

Sint16 cannons_core_rouge_stage_paths_and_environment_01_model_face_indices[6] = {
ASSET_lbl_37_data_85BA8
};
NJS_MESHSET_GC24 cannons_core_rouge_stage_paths_and_environment_01_model_mesh_sets[1] = {
#include "assets/stg37D/cannons_core_rouge_stage_paths_and_environme_odel_mesh_sets.inc"
cannons_core_rouge_stage_paths_and_environme_odel_mesh_sets_fields_0(cannons_core_rouge_stage_paths_and_environment_01_model_face_indices)
};

NJS_POINT3 cannons_core_rouge_stage_paths_and_environment_01_positions[4] = {
ASSET_cannons_core_rouge_stage_paths_and_environment_01_positions
};

NJS_VECTOR cannons_core_rouge_stage_paths_and_environment_01_normals[4] = {
ASSET_cannons_core_rouge_stage_paths_and_environment_01_normals
};

NJS_MODEL cannons_core_rouge_stage_paths_and_environment_01_model = {
#include "assets/stg37D/cannons_core_rouge_stage_paths_and_environment_01_model.inc"
    cannons_core_rouge_stage_paths_and_environment_01_model_fields_0(cannons_core_rouge_stage_paths_and_environment_01_positions, cannons_core_rouge_stage_paths_and_environment_01_normals, (NJS_MESHSET *)cannons_core_rouge_stage_paths_and_environment_01_model_mesh_sets, cannons_core_rouge_stage_paths_and_environment_01_materials)
};

NJS_OBJECT cannons_core_rouge_stage_paths_and_environment_object_01 = {
#include "assets/stg37D/cannons_core_rouge_stage_paths_and_environment_object_01.inc"
    cannons_core_rouge_stage_paths_and_environment_object_01_fields_0(&cannons_core_rouge_stage_paths_and_environment_01_model)
};

NJS_MATERIAL cannons_core_rouge_stage_paths_and_environment_02_materials[1] = {
ASSET_cannons_core_rouge_stage_paths_and_environment_02_materials
};

Sint16 cannons_core_rouge_stage_paths_and_environment_02_model_face_indices[6] = {
ASSET_lbl_37_data_85CA0
};
NJS_MESHSET_GC24 cannons_core_rouge_stage_paths_and_environment_02_model_mesh_sets[1] = {
#include "assets/stg37D/cannons_core_rouge_stage_paths_and_environm_model_mesh_sets.inc"
cannons_core_rouge_stage_paths_and_environm_model_mesh_sets_fields_0(cannons_core_rouge_stage_paths_and_environment_02_model_face_indices)
};

NJS_POINT3 cannons_core_rouge_stage_paths_and_environment_02_positions[4] = {
ASSET_cannons_core_rouge_stage_paths_and_environment_02_positions
};

NJS_VECTOR cannons_core_rouge_stage_paths_and_environment_02_normals[4] = {
ASSET_cannons_core_rouge_stage_paths_and_environment_02_normals
};

NJS_MODEL cannons_core_rouge_stage_paths_and_environment_02_model = {
#include "assets/stg37D/cannons_core_rouge_stage_paths_and_environment_02_model.inc"
    cannons_core_rouge_stage_paths_and_environment_02_model_fields_0(cannons_core_rouge_stage_paths_and_environment_02_positions, cannons_core_rouge_stage_paths_and_environment_02_normals, (NJS_MESHSET *)cannons_core_rouge_stage_paths_and_environment_02_model_mesh_sets, cannons_core_rouge_stage_paths_and_environment_02_materials)
};

NJS_OBJECT cannons_core_rouge_stage_paths_and_environment_object_02 = {
#include "assets/stg37D/cannons_core_rouge_stage_paths_and_environment_object_02.inc"
    cannons_core_rouge_stage_paths_and_environment_object_02_fields_0(&cannons_core_rouge_stage_paths_and_environment_02_model)
};

struct PlayerTransitionArea {
    PL_KILLCOLLI areas[3];
};
size_assert(struct PlayerTransitionArea, 24);

struct PlayerTransitionArea cannons_core_rouge_stage_paths_and_environment_player_transition_area = {
    {
        { 0x0003FFFF, &cannons_core_rouge_stage_paths_and_environment_object_01 },
        { 0x0003FFFF, &cannons_core_rouge_stage_paths_and_environment_object_02 },
        { 0, NULL },
    },
};

LIGHT cannons_core_rouge_stage_paths_and_environment_lighting_values[2] = {
    { 0.3f, 0.1f, 1.0f, 1.0f, 0.45f, 1.0f, 1.0f, 1.0f },
    { 0.3f, 0.1f, 1.0f, 0.5f, 0.43f, 1.0f, 1.0f, 1.0f },
};

SUBPRG_HEADER StageSubprogram = {
    "STG37   ", 0, { LoadCannonsCoreRougeStage, CloseCannonsCoreEnvironment, CannonsCoreRougeStageInit },
};

char BgClipTaskName[7] __attribute__((aligned(4))) = "BgClip";
char cannons_core_rouge_stage_paths_and_environment_stg37_light_bin_name[16] __attribute__((aligned(4))) = "stg37_light.bin";
char cannons_core_rouge_stage_paths_and_environment_c_core_2_adx_name[13] __attribute__((aligned(4))) = "c_core_2.adx";
char cannons_core_rouge_stage_paths_and_environment_mh0037_name[7] __attribute__((aligned(4))) = "mh0037";
char cannons_core_rouge_stage_paths_and_environment_se_ac_cc_ru_mlt_name[16] __attribute__((aligned(4))) = "se_ac_cc_ru.mlt";
s32 cannons_core_rouge_update_stage_ambient_sound_voice_volume = -20;
s32 cannonscorerouge_nocon_task_integer_value = 10;
s32 cannonscorerouge_nocon_task_integer_value_2 = 20;
s32 cannonscorerouge_nocon_task_integer_value_3 = 480;
char cannons_core_rouge_stage_paths_and_environment_nocontask_name[10] __attribute__((aligned(8))) = "NoconTask";
char cannons_core_rouge_stage_paths_and_environment_et64_3_name[7] __attribute__((aligned(8))) = "et64_3";

#include <samt/core.h>
#include <samt/sonic/task.h>

typedef struct _OBJ_EDITTABLE OBJ_EDITTABLE;

task *cannons_core_rouge_stage_runtime_private_task_pointer ATTRIBUTE_ALIGN(8);
OBJ_EDITTABLE *cannons_core_rouge_scene_camera_and_light_state_placement_catalog_pointer;
s32 cannons_core_rouge_stage_runtime_private_signed_word_storage ATTRIBUTE_ALIGN(8);
NJS_POINT3 cannons_core_rouge_scene_private_positions ATTRIBUTE_ALIGN(8);
NJS_POINT3 scene_camera_and_light_state_points_state;
int scene_camera_and_light_state_word_state ATTRIBUTE_ALIGN(8);
task *GlobalLightManager ATTRIBUTE_ALIGN(8);

#include "assets/stg37D/miu_scene_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[227];
    Uint32 end;
} CnkDiffuseStream227;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[241];
    Uint32 end;
} CnkDiffuseStream241;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream227[(sizeof(CnkDiffuseStream227)==3644)?1:-1];
typedef char CheckSize_CnkDiffuseStream241[(sizeof(CnkDiffuseStream241)==3868)?1:-1];
extern char cannons_core_rouge_stage_paths_and_environment_et64_3_name[7];
extern char cannons_core_rouge_miu_miu128_cg005_name[13];
extern char cannons_core_rouge_miu_miu128_cg016_name[13];
extern char cannons_core_rouge_miu_miu64_cg003_name[12];
extern char cannons_core_rouge_miu_miu64_cg005_name[12];
extern char cannons_core_rouge_miu_miu64_cg006_name[12];
extern char cannons_core_rouge_miu_miu64_cg007_name[12];
extern char cannons_core_rouge_miu_miu64_cg010_name[12];
extern char cannons_core_rouge_miu_miu64_cg020_name[12];
extern NJS_TEXNAME cannons_core_rouge_miu_scene_models_01_texture_names[9];
extern NJS_TEXLIST cannons_core_rouge_miu_scene_models_texture_list_01;
extern Sint16 cannons_core_rouge_miu_scene_models_model_01_polygon_commands[994];
extern CnkDiffuseStream227 cannons_core_rouge_miu_scene_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_rouge_miu_scene_models_model_01;
extern NJS_MATERIAL cannons_core_rouge_miu_scene_models_ninja_materials_01[1];
extern Sint16 cannons_core_rouge_miu_scene_models_01_model_mesh_sets_polygon_indices[100];
extern NJS_MESHSET_GC24 cannons_core_rouge_miu_scene_models_01_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_rouge_miu_scene_models_points_01[40];
extern NJS_VECTOR cannons_core_rouge_miu_scene_models_vectors_01[40];
extern NJS_MODEL cannons_core_rouge_miu_scene_models_01_model;
extern NJS_OBJECT cannons_core_rouge_miu_scene_models_object_01;
extern char cannons_core_rouge_miu_miu128_cg007_name[13];
extern NJS_TEXNAME cannons_core_rouge_miu_scene_models_02_texture_names[10];
extern NJS_TEXLIST cannons_core_rouge_miu_scene_models_texture_list_02;
extern Sint16 cannons_core_rouge_miu_scene_models_model_03_polygon_commands[1048];
extern CnkDiffuseStream241 cannons_core_rouge_miu_scene_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_rouge_miu_scene_models_model_03;
extern NJS_MATERIAL cannons_core_rouge_miu_scene_models_ninja_materials_02[1];
extern Sint16 cannons_core_rouge_miu_scene_models_02_model_mesh_sets_polygon_indices[100];
extern NJS_MESHSET_GC24 cannons_core_rouge_miu_scene_models_02_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_rouge_miu_scene_models_points_02[40];
extern NJS_VECTOR cannons_core_rouge_miu_scene_models_vectors_02[40];
extern NJS_MODEL cannons_core_rouge_miu_scene_models_02_model;
extern NJS_OBJECT cannons_core_rouge_miu_scene_models_object_02;

char cannons_core_rouge_miu_miu128_cg005_name[13] __attribute__((aligned(4))) = "miu128_cg005";

char cannons_core_rouge_miu_miu128_cg016_name[13] __attribute__((aligned(4))) = "miu128_cg016";

char cannons_core_rouge_miu_miu64_cg003_name[12] __attribute__((aligned(4))) = "miu64_cg003";

char cannons_core_rouge_miu_miu64_cg005_name[12] __attribute__((aligned(4))) = "miu64_cg005";

char cannons_core_rouge_miu_miu64_cg006_name[12] __attribute__((aligned(4))) = "miu64_cg006";

char cannons_core_rouge_miu_miu64_cg007_name[12] __attribute__((aligned(4))) = "miu64_cg007";

char cannons_core_rouge_miu_miu64_cg010_name[12] __attribute__((aligned(4))) = "miu64_cg010";

char cannons_core_rouge_miu_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME cannons_core_rouge_miu_scene_models_01_texture_names[9] = {
#include "assets/stg37D/cannons_core_rouge_miu_scene_models_01_texture_names.inc"
    { cannons_core_rouge_miu_scene_models_01_texture_names_fields_0(cannons_core_rouge_stage_paths_and_environment_et64_3_name) },
    { cannons_core_rouge_miu_scene_models_01_texture_names_fields_1(cannons_core_rouge_miu_miu128_cg005_name) },
    { cannons_core_rouge_miu_scene_models_01_texture_names_fields_2(cannons_core_rouge_miu_miu128_cg016_name) },
    { cannons_core_rouge_miu_scene_models_01_texture_names_fields_3(cannons_core_rouge_miu_miu64_cg003_name) },
    { cannons_core_rouge_miu_scene_models_01_texture_names_fields_4(cannons_core_rouge_miu_miu64_cg005_name) },
    { cannons_core_rouge_miu_scene_models_01_texture_names_fields_5(cannons_core_rouge_miu_miu64_cg006_name) },
    { cannons_core_rouge_miu_scene_models_01_texture_names_fields_6(cannons_core_rouge_miu_miu64_cg007_name) },
    { cannons_core_rouge_miu_scene_models_01_texture_names_fields_7(cannons_core_rouge_miu_miu64_cg010_name) },
    { cannons_core_rouge_miu_scene_models_01_texture_names_fields_8(cannons_core_rouge_miu_miu64_cg020_name) },
};

NJS_TEXLIST cannons_core_rouge_miu_scene_models_texture_list_01 = {
#include "assets/stg37D/cannons_core_rouge_miu_scene_models_texture_list_01.inc"
    cannons_core_rouge_miu_scene_models_texture_list_01_fields_0(cannons_core_rouge_miu_scene_models_01_texture_names)
};

Sint16 cannons_core_rouge_miu_scene_models_model_01_polygon_commands[994] = {
ASSET_cannons_core_rouge_miu_scene_models_model_01_polygon_commands
};

CnkDiffuseStream227 cannons_core_rouge_miu_scene_models_vertex_commands_01 = {
ASSET_cannons_core_rouge_miu_scene_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_rouge_miu_scene_models_model_01 = {
#include "assets/stg37D/cannons_core_rouge_miu_scene_models_model_01.inc"
    cannons_core_rouge_miu_scene_models_model_01_fields_0((Sint32*)&cannons_core_rouge_miu_scene_models_vertex_commands_01, cannons_core_rouge_miu_scene_models_model_01_polygon_commands)
};

NJS_MATERIAL cannons_core_rouge_miu_scene_models_ninja_materials_01[1] = {
ASSET_cannons_core_rouge_miu_scene_models_ninja_materials_01
};

Sint16 cannons_core_rouge_miu_scene_models_01_model_mesh_sets_polygon_indices[100] = {
ASSET_cannons_core_rouge_miu_scene_models_01_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_rouge_miu_scene_models_01_model_mesh_sets[1] = {
#include "assets/stg37D/cannons_core_rouge_miu_scene_models_01_model_mesh_sets.inc"
    { cannons_core_rouge_miu_scene_models_01_model_mesh_sets_fields_0(cannons_core_rouge_miu_scene_models_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_rouge_miu_scene_models_points_01[40] = {
ASSET_cannons_core_rouge_miu_scene_models_points_01
};

NJS_VECTOR cannons_core_rouge_miu_scene_models_vectors_01[40] = {
ASSET_cannons_core_rouge_miu_scene_models_vectors_01
};

NJS_MODEL cannons_core_rouge_miu_scene_models_01_model = {
#include "assets/stg37D/cannons_core_rouge_miu_scene_models_01_model.inc"
    cannons_core_rouge_miu_scene_models_01_model_fields_0(cannons_core_rouge_miu_scene_models_points_01, cannons_core_rouge_miu_scene_models_vectors_01, (NJS_MESHSET*)&cannons_core_rouge_miu_scene_models_01_model_mesh_sets, cannons_core_rouge_miu_scene_models_ninja_materials_01)
};

NJS_OBJECT cannons_core_rouge_miu_scene_models_object_01 = {
#include "assets/stg37D/cannons_core_rouge_miu_scene_models_object_01.inc"
    cannons_core_rouge_miu_scene_models_object_01_fields_0(&cannons_core_rouge_miu_scene_models_01_model, NULL, NULL)
};

char cannons_core_rouge_miu_miu128_cg007_name[13] __attribute__((aligned(4))) = "miu128_cg007";

NJS_TEXNAME cannons_core_rouge_miu_scene_models_02_texture_names[10] = {
#include "assets/stg37D/cannons_core_rouge_miu_scene_models_02_texture_names.inc"
    { cannons_core_rouge_miu_scene_models_02_texture_names_fields_0(cannons_core_rouge_stage_paths_and_environment_et64_3_name) },
    { cannons_core_rouge_miu_scene_models_02_texture_names_fields_1(cannons_core_rouge_miu_miu128_cg005_name) },
    { cannons_core_rouge_miu_scene_models_02_texture_names_fields_2(cannons_core_rouge_miu_miu128_cg016_name) },
    { cannons_core_rouge_miu_scene_models_02_texture_names_fields_3(cannons_core_rouge_miu_miu64_cg003_name) },
    { cannons_core_rouge_miu_scene_models_02_texture_names_fields_4(cannons_core_rouge_miu_miu64_cg006_name) },
    { cannons_core_rouge_miu_scene_models_02_texture_names_fields_5(cannons_core_rouge_miu_miu64_cg007_name) },
    { cannons_core_rouge_miu_scene_models_02_texture_names_fields_6(cannons_core_rouge_miu_miu64_cg010_name) },
    { cannons_core_rouge_miu_scene_models_02_texture_names_fields_7(cannons_core_rouge_miu_miu64_cg020_name) },
    { cannons_core_rouge_miu_scene_models_02_texture_names_fields_8(cannons_core_rouge_miu_miu128_cg007_name) },
    { cannons_core_rouge_miu_scene_models_02_texture_names_fields_9(cannons_core_rouge_miu_miu64_cg005_name) },
};

NJS_TEXLIST cannons_core_rouge_miu_scene_models_texture_list_02 = {
#include "assets/stg37D/cannons_core_rouge_miu_scene_models_texture_list_02.inc"
    cannons_core_rouge_miu_scene_models_texture_list_02_fields_0(cannons_core_rouge_miu_scene_models_02_texture_names)
};

Sint16 cannons_core_rouge_miu_scene_models_model_03_polygon_commands[1048] = {
ASSET_cannons_core_rouge_miu_scene_models_model_03_polygon_commands
};

CnkDiffuseStream241 cannons_core_rouge_miu_scene_models_vertex_commands_02 = {
ASSET_cannons_core_rouge_miu_scene_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_rouge_miu_scene_models_model_03 = {
#include "assets/stg37D/cannons_core_rouge_miu_scene_models_model_03.inc"
    cannons_core_rouge_miu_scene_models_model_03_fields_0((Sint32*)&cannons_core_rouge_miu_scene_models_vertex_commands_02, cannons_core_rouge_miu_scene_models_model_03_polygon_commands)
};

NJS_MATERIAL cannons_core_rouge_miu_scene_models_ninja_materials_02[1] = {
ASSET_cannons_core_rouge_miu_scene_models_ninja_materials_02
};

Sint16 cannons_core_rouge_miu_scene_models_02_model_mesh_sets_polygon_indices[100] = {
ASSET_cannons_core_rouge_miu_scene_models_02_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_rouge_miu_scene_models_02_model_mesh_sets[1] = {
#include "assets/stg37D/cannons_core_rouge_miu_scene_models_02_model_mesh_sets.inc"
    { cannons_core_rouge_miu_scene_models_02_model_mesh_sets_fields_0(cannons_core_rouge_miu_scene_models_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_rouge_miu_scene_models_points_02[40] = {
ASSET_cannons_core_rouge_miu_scene_models_points_02
};

NJS_VECTOR cannons_core_rouge_miu_scene_models_vectors_02[40] = {
ASSET_cannons_core_rouge_miu_scene_models_vectors_02
};

NJS_MODEL cannons_core_rouge_miu_scene_models_02_model = {
#include "assets/stg37D/cannons_core_rouge_miu_scene_models_02_model.inc"
    cannons_core_rouge_miu_scene_models_02_model_fields_0(cannons_core_rouge_miu_scene_models_points_02, cannons_core_rouge_miu_scene_models_vectors_02, (NJS_MESHSET*)&cannons_core_rouge_miu_scene_models_02_model_mesh_sets, cannons_core_rouge_miu_scene_models_ninja_materials_02)
};

NJS_OBJECT cannons_core_rouge_miu_scene_models_object_02 = {
#include "assets/stg37D/cannons_core_rouge_miu_scene_models_object_02.inc"
    cannons_core_rouge_miu_scene_models_object_02_fields_0(&cannons_core_rouge_miu_scene_models_02_model, NULL, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *cannons_core_rouge_miu_scene_models_texture_list_table[3] = {
#include "assets/stg37D/cannons_core_rouge_miu_scene_models_texture_list_table.inc"
    cannons_core_rouge_miu_scene_models_texture_list_table_fields_0(&cannons_core_rouge_miu_scene_models_texture_list_01, &cannons_core_rouge_miu_scene_models_texture_list_02),
};

s32 cannons_core_rouge_moving_platform_phase_step =
ASSET_lbl_37_data_8977C
;
f32 cannons_core_rouge_miu_scene_models_float_value =
ASSET_cannons_core_rouge_miu_scene_models_float_value
;

CCL_INFO cannons_core_rouge_miu_scene_models_collision_shapes[1] = {
ASSET_cannons_core_rouge_miu_scene_models_collision_shapes
};
s32 cannons_core_rouge_object_step_exec_tone_10_volume =
ASSET_lbl_37_data_897B4
;
s32 cannons_core_rouge_object_step_exec_tone_17_volume =
ASSET_lbl_37_data_897B8
;
s32 cannons_core_rouge_object_step_exec_tone_18_volume =
ASSET_lbl_37_data_897BC
;

#include "assets/stg37D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4,76);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[66];
    Uint32 end;
} CnkDiffuseStream66;
size_assert(CnkDiffuseStream66,1068);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
size_assert(CnkNormalStream20,492);
#include "OBJECT/chunk_normal_stream24.h"
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
size_assert(CnkPositionStream8,108);
extern char cannons_core_rouge_render_objects_dz_cc_blackbox256_name[18];
extern char cannons_core_rouge_render_objects_dz_cc_blackboxlight128_name[23];
extern char cannons_core_rouge_render_objects_dz_cc_blackboxlightin128_name[25];
extern char cannons_core_rouge_render_objects_dz_cc_blackboxlightout128_name[26];
extern char cannons_core_rouge_render_objects_dz_cc_blackboxside256_name[22];
extern NJS_TEXNAME cannons_core_rouge_render_objects_01_texture_names[5];
extern NJS_TEXLIST cannons_core_rouge_render_objects_texture_list_01;
extern Sint16 cannons_core_rouge_render_objects_model_01_polygons[97];
extern CnkNormalStream24 cannons_core_rouge_render_objects_01_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_01;
extern Sint16 cannons_core_rouge_render_objects_model_02_polygons[83];
extern CnkNormalStream20 cannons_core_rouge_render_objects_02_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_02;
extern Sint16 cannons_core_rouge_render_objects_model_03_polygons[83];
extern CnkNormalStream20 cannons_core_rouge_render_objects_03_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_03;
extern char cannons_core_rouge_render_objects_dz_cc_blackbox_shadow32_name[24];
extern NJS_TEXNAME cannons_core_rouge_render_objects_02_texture_names[1];
extern NJS_TEXLIST cannons_core_rouge_render_objects_texture_list_02;
extern Sint16 cannons_core_rouge_render_objects_model_04_polygons[25];
extern CnkDiffuseStream4 cannons_core_rouge_render_objects_04_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_04;
extern char cannons_core_rouge_render_objects_miu128_cg001_name[13];
extern char cannons_core_rouge_render_objects_miu128_cg022_name[13];
extern char cannons_core_rouge_render_objects_miu256_cc002_name[13];
extern char cannons_core_rouge_render_objects_tx_ccpoison001_name[15];
extern NJS_TEXNAME cannons_core_rouge_render_objects_03_texture_names[4];
extern NJS_TEXLIST cannons_core_rouge_render_objects_texture_list_03;
extern Sint16 cannons_core_rouge_render_objects_model_05_polygons[25];
extern CnkDiffuseStream4 cannons_core_rouge_render_objects_05_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_05;
extern Sint16 cannons_core_rouge_render_objects_model_06_polygons[325];
extern CnkDiffuseStream66 cannons_core_rouge_render_objects_06_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_06;
extern Sint16 cannons_core_rouge_render_objects_model_07_polygons[41];
extern CnkPositionStream8 cannons_core_rouge_render_objects_07_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_07;
extern NJS_MATERIAL cannons_core_rouge_render_objects_08_materials[1];
extern Sint16 cannons_core_rouge_render_objects_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 cannons_core_rouge_render_objects_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_rouge_render_objects_08_positions[8];
extern NJS_VECTOR cannons_core_rouge_render_objects_08_normals[8];
extern NJS_MODEL cannons_core_rouge_render_objects_model;
extern NJS_OBJECT cannons_core_rouge_render_objects_object;

char cannons_core_rouge_render_objects_dz_cc_blackbox256_name[18] __attribute__((aligned(4))) = "dz_cc_blackbox256";

char cannons_core_rouge_render_objects_dz_cc_blackboxlight128_name[23] __attribute__((aligned(4))) = "dz_cc_blackboxlight128";

char cannons_core_rouge_render_objects_dz_cc_blackboxlightin128_name[25] __attribute__((aligned(4))) = "dz_cc_blackboxlightin128";

char cannons_core_rouge_render_objects_dz_cc_blackboxlightout128_name[26] __attribute__((aligned(4))) = "dz_cc_blackboxlightout128";

char cannons_core_rouge_render_objects_dz_cc_blackboxside256_name[22] __attribute__((aligned(4))) = "dz_cc_blackboxside256";

NJS_TEXNAME cannons_core_rouge_render_objects_01_texture_names[5] = {
#include "assets/stg37D/cannons_core_rouge_render_objects_01_texture_names.inc"
    { cannons_core_rouge_render_objects_01_texture_names_fields_0(cannons_core_rouge_render_objects_dz_cc_blackbox256_name) },
    { cannons_core_rouge_render_objects_01_texture_names_fields_1(cannons_core_rouge_render_objects_dz_cc_blackboxlight128_name) },
    { cannons_core_rouge_render_objects_01_texture_names_fields_2(cannons_core_rouge_render_objects_dz_cc_blackboxlightin128_name) },
    { cannons_core_rouge_render_objects_01_texture_names_fields_3(cannons_core_rouge_render_objects_dz_cc_blackboxlightout128_name) },
    { cannons_core_rouge_render_objects_01_texture_names_fields_4(cannons_core_rouge_render_objects_dz_cc_blackboxside256_name) },
};

NJS_TEXLIST cannons_core_rouge_render_objects_texture_list_01 = {
#include "assets/stg37D/cannons_core_rouge_render_objects_texture_list_01.inc"
    cannons_core_rouge_render_objects_texture_list_01_fields_0(cannons_core_rouge_render_objects_01_texture_names)
};

Sint16 cannons_core_rouge_render_objects_model_01_polygons[97] = {
ASSET_cannons_core_rouge_render_objects_model_01_polygons
};

CnkNormalStream24 cannons_core_rouge_render_objects_01_vertices = {
ASSET_cannons_core_rouge_render_objects_01_vertices
};

NJS_CNK_MODEL cannons_core_rouge_render_objects_model_01 = {
#include "assets/stg37D/cannons_core_rouge_render_objects_model_01.inc"
    cannons_core_rouge_render_objects_model_01_fields_0((Sint32*)&cannons_core_rouge_render_objects_01_vertices, cannons_core_rouge_render_objects_model_01_polygons)
};

Sint16 cannons_core_rouge_render_objects_model_02_polygons[83] = {
ASSET_cannons_core_rouge_render_objects_model_02_polygons
};

CnkNormalStream20 cannons_core_rouge_render_objects_02_vertices = {
ASSET_cannons_core_rouge_render_objects_02_vertices
};

NJS_CNK_MODEL cannons_core_rouge_render_objects_model_02 = {
#include "assets/stg37D/cannons_core_rouge_render_objects_model_02.inc"
    cannons_core_rouge_render_objects_model_02_fields_0((Sint32*)&cannons_core_rouge_render_objects_02_vertices, cannons_core_rouge_render_objects_model_02_polygons)
};

Sint16 cannons_core_rouge_render_objects_model_03_polygons[83] = {
ASSET_cannons_core_rouge_render_objects_model_03_polygons
};

CnkNormalStream20 cannons_core_rouge_render_objects_03_vertices = {
ASSET_cannons_core_rouge_render_objects_03_vertices
};

NJS_CNK_MODEL cannons_core_rouge_render_objects_model_03 = {
#include "assets/stg37D/cannons_core_rouge_render_objects_model_03.inc"
    cannons_core_rouge_render_objects_model_03_fields_0((Sint32*)&cannons_core_rouge_render_objects_03_vertices, cannons_core_rouge_render_objects_model_03_polygons)
};

char cannons_core_rouge_render_objects_dz_cc_blackbox_shadow32_name[24] __attribute__((aligned(4))) = "dz_cc_blackbox_shadow32";

NJS_TEXNAME cannons_core_rouge_render_objects_02_texture_names[1] = {
#include "assets/stg37D/cannons_core_rouge_render_objects_02_texture_names.inc"
    { cannons_core_rouge_render_objects_02_texture_names_fields_0(cannons_core_rouge_render_objects_dz_cc_blackbox_shadow32_name) },
};

NJS_TEXLIST cannons_core_rouge_render_objects_texture_list_02 = {
#include "assets/stg37D/cannons_core_rouge_render_objects_texture_list_02.inc"
    cannons_core_rouge_render_objects_texture_list_02_fields_0(cannons_core_rouge_render_objects_02_texture_names)
};

Sint16 cannons_core_rouge_render_objects_model_04_polygons[25] = {
ASSET_cannons_core_rouge_render_objects_model_04_polygons
};

CnkDiffuseStream4 cannons_core_rouge_render_objects_04_vertices = {
ASSET_cannons_core_rouge_render_objects_04_vertices
};

NJS_CNK_MODEL cannons_core_rouge_render_objects_model_04 = {
#include "assets/stg37D/cannons_core_rouge_render_objects_model_04.inc"
    cannons_core_rouge_render_objects_model_04_fields_0((Sint32*)&cannons_core_rouge_render_objects_04_vertices, cannons_core_rouge_render_objects_model_04_polygons)
};

char cannons_core_rouge_render_objects_miu128_cg001_name[13] __attribute__((aligned(4))) = "miu128_cg001";

char cannons_core_rouge_render_objects_miu128_cg022_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_rouge_render_objects_miu256_cc002_name[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_rouge_render_objects_tx_ccpoison001_name[15] __attribute__((aligned(4))) = "tx_ccpoison001";

NJS_TEXNAME cannons_core_rouge_render_objects_03_texture_names[4] = {
#include "assets/stg37D/cannons_core_rouge_render_objects_03_texture_names.inc"
    { cannons_core_rouge_render_objects_03_texture_names_fields_0(cannons_core_rouge_render_objects_miu128_cg001_name) },
    { cannons_core_rouge_render_objects_03_texture_names_fields_1(cannons_core_rouge_render_objects_miu128_cg022_name) },
    { cannons_core_rouge_render_objects_03_texture_names_fields_2(cannons_core_rouge_render_objects_miu256_cc002_name) },
    { cannons_core_rouge_render_objects_03_texture_names_fields_3(cannons_core_rouge_render_objects_tx_ccpoison001_name) },
};

NJS_TEXLIST cannons_core_rouge_render_objects_texture_list_03 = {
#include "assets/stg37D/cannons_core_rouge_render_objects_texture_list_03.inc"
    cannons_core_rouge_render_objects_texture_list_03_fields_0(cannons_core_rouge_render_objects_03_texture_names)
};

Sint16 cannons_core_rouge_render_objects_model_05_polygons[25] = {
ASSET_cannons_core_rouge_render_objects_model_05_polygons
};

CnkDiffuseStream4 cannons_core_rouge_render_objects_05_vertices = {
ASSET_cannons_core_rouge_render_objects_05_vertices
};

NJS_CNK_MODEL cannons_core_rouge_render_objects_model_05 = {
#include "assets/stg37D/cannons_core_rouge_render_objects_model_05.inc"
    cannons_core_rouge_render_objects_model_05_fields_0((Sint32*)&cannons_core_rouge_render_objects_05_vertices, cannons_core_rouge_render_objects_model_05_polygons)
};

Sint16 cannons_core_rouge_render_objects_model_06_polygons[325] = {
ASSET_cannons_core_rouge_render_objects_model_06_polygons
};

CnkDiffuseStream66 cannons_core_rouge_render_objects_06_vertices = {
ASSET_cannons_core_rouge_render_objects_06_vertices
};

NJS_CNK_MODEL cannons_core_rouge_render_objects_model_06 = {
#include "assets/stg37D/cannons_core_rouge_render_objects_model_06.inc"
    cannons_core_rouge_render_objects_model_06_fields_0((Sint32*)&cannons_core_rouge_render_objects_06_vertices, cannons_core_rouge_render_objects_model_06_polygons)
};

Sint16 cannons_core_rouge_render_objects_model_07_polygons[41] = {
ASSET_cannons_core_rouge_render_objects_model_07_polygons
};

CnkPositionStream8 cannons_core_rouge_render_objects_07_vertices = {
ASSET_cannons_core_rouge_render_objects_07_vertices
};

NJS_CNK_MODEL cannons_core_rouge_render_objects_model_07 = {
#include "assets/stg37D/cannons_core_rouge_render_objects_model_07.inc"
    cannons_core_rouge_render_objects_model_07_fields_0((Sint32*)&cannons_core_rouge_render_objects_07_vertices, cannons_core_rouge_render_objects_model_07_polygons)
};

NJS_MATERIAL cannons_core_rouge_render_objects_08_materials[1] = {
ASSET_cannons_core_rouge_render_objects_08_materials
};

Sint16 cannons_core_rouge_render_objects_model_mesh_sets_polygon_indices[22] = {
ASSET_cannons_core_rouge_render_objects_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_rouge_render_objects_model_mesh_sets[1] = {
#include "assets/stg37D/cannons_core_rouge_render_objects_model_mesh_sets.inc"
    { cannons_core_rouge_render_objects_model_mesh_sets_fields_0(cannons_core_rouge_render_objects_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_rouge_render_objects_08_positions[8] = {
ASSET_cannons_core_rouge_render_objects_08_positions
};

NJS_VECTOR cannons_core_rouge_render_objects_08_normals[8] = {
ASSET_cannons_core_rouge_render_objects_08_normals
};

NJS_MODEL cannons_core_rouge_render_objects_model = {
#include "assets/stg37D/cannons_core_rouge_render_objects_model.inc"
    cannons_core_rouge_render_objects_model_fields_0(cannons_core_rouge_render_objects_08_positions, cannons_core_rouge_render_objects_08_normals, (NJS_MESHSET*)&cannons_core_rouge_render_objects_model_mesh_sets, cannons_core_rouge_render_objects_08_materials)
};

NJS_OBJECT cannons_core_rouge_render_objects_object = {
#include "assets/stg37D/cannons_core_rouge_render_objects_object.inc"
    cannons_core_rouge_render_objects_object_fields_0(&cannons_core_rouge_render_objects_model, NULL, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/model_render_info.h"

extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_01;
extern NJS_TEXLIST cannons_core_rouge_render_objects_texture_list_01;
extern NJS_TEXLIST cannons_core_rouge_render_objects_texture_list_02;
extern NJS_TEXLIST cannons_core_rouge_render_objects_texture_list_03;
extern NJS_OBJECT cannons_core_rouge_render_objects_object;

NJS_CNK_MODEL *cannons_core_rouge_render_objects_model_pointer = &cannons_core_rouge_render_objects_model_01;
NJS_TEXLIST *cannons_core_rouge_render_objects_texture_list_table[4] = {
#include "assets/stg37D/cannons_core_rouge_render_objects_texture_list_table.inc"
    cannons_core_rouge_render_objects_texture_list_table_fields_0(&cannons_core_rouge_render_objects_texture_list_01, &cannons_core_rouge_render_objects_texture_list_02, &cannons_core_rouge_render_objects_texture_list_03),
};
NJS_OBJECT *cannons_core_rouge_render_objects_object_pointer = &cannons_core_rouge_render_objects_object;

CCL_INFO cannons_core_rouge_render_objects_collision_shapes_01[1] = {
ASSET_cannons_core_rouge_render_objects_collision_shapes_01
};
CCL_INFO cannons_core_rouge_render_objects_collision_shapes_02[6] = {
ASSET_cannons_core_rouge_render_objects_collision_shapes_02
};

Sint32 cannons_core_rouge_render_objects_signed_word =
ASSET_cannons_core_rouge_render_objects_signed_word
;
Float cannonscorerouge_nocon_task_float_value[2] = {
ASSET_lbl_37_data_8AD60
};

#include "assets/stg37D/poison_texture_lists.inc"


#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char cannons_core_rouge_poison_texture_lists_miu128_cg001_name[13];
extern char cannons_core_rouge_poison_texture_lists_miu128_cg022_name[13];
extern char cannons_core_rouge_poison_texture_lists_miu256_cc002_name[13];
extern char cannons_core_rouge_poison_texture_lists_tx_ccpoison001_name[15];
extern NJS_TEXNAME cannons_core_rouge_poison_texture_lists_01_texture_names[4];
extern NJS_TEXLIST cannons_core_rouge_poison_texture_lists_texture_list_01;

char cannons_core_rouge_poison_texture_lists_miu128_cg001_name[13] __attribute__((aligned(4))) = "miu128_cg001";

char cannons_core_rouge_poison_texture_lists_miu128_cg022_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_rouge_poison_texture_lists_miu256_cc002_name[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_rouge_poison_texture_lists_tx_ccpoison001_name[15] __attribute__((aligned(4))) = "tx_ccpoison001";

NJS_TEXNAME cannons_core_rouge_poison_texture_lists_01_texture_names[4] = {
#include "assets/stg37D/cannons_core_rouge_poison_texture_lists_01_texture_names.inc"
    { cannons_core_rouge_poison_texture_lists_01_texture_names_fields_0(cannons_core_rouge_poison_texture_lists_miu128_cg001_name) },
    { cannons_core_rouge_poison_texture_lists_01_texture_names_fields_1(cannons_core_rouge_poison_texture_lists_miu128_cg022_name) },
    { cannons_core_rouge_poison_texture_lists_01_texture_names_fields_2(cannons_core_rouge_poison_texture_lists_miu256_cc002_name) },
    { cannons_core_rouge_poison_texture_lists_01_texture_names_fields_3(cannons_core_rouge_poison_texture_lists_tx_ccpoison001_name) },
};

NJS_TEXLIST cannons_core_rouge_poison_texture_lists_texture_list_01 = {
#include "assets/stg37D/cannons_core_rouge_poison_texture_lists_texture_list_01.inc"
    cannons_core_rouge_poison_texture_lists_texture_list_01_fields_0(cannons_core_rouge_poison_texture_lists_01_texture_names)
};

/* Poison models and texture loader references. */


size_assert(CnkDiffuseStream4, 76);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;

size_assert(CnkDiffuseStream44, 716);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;

size_assert(CnkDiffuseStream48, 780);

extern NJS_TEXLIST cannons_core_rouge_render_objects_texture_list_01;
extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_01;
extern NJS_TEXLIST cannons_core_rouge_render_objects_texture_list_02;
extern NJS_OBJECT cannons_core_rouge_render_objects_object;

Sint16 cannons_core_rouge_poison_texture_lists_model_01_polygons[26] = {
ASSET_cannons_core_rouge_poison_texture_lists_model_01_polygons
};

CnkDiffuseStream4 cannons_core_rouge_poison_texture_lists_01_vertices = {
ASSET_cannons_core_rouge_poison_texture_lists_01_vertices
};

NJS_CNK_MODEL cannons_core_rouge_poison_texture_lists_model_01 = {
#include "assets/stg37D/cannons_core_rouge_poison_texture_lists_model_01.inc"
    cannons_core_rouge_poison_texture_lists_model_01_fields_0((Sint32*)&cannons_core_rouge_poison_texture_lists_01_vertices, cannons_core_rouge_poison_texture_lists_model_01_polygons)
};

Sint16 cannons_core_rouge_poison_texture_lists_model_02_polygons[320] = {
ASSET_cannons_core_rouge_poison_texture_lists_model_02_polygons
};

CnkDiffuseStream44 cannons_core_rouge_poison_texture_lists_02_vertices = {
ASSET_cannons_core_rouge_poison_texture_lists_02_vertices
};

NJS_CNK_MODEL cannons_core_rouge_poison_texture_lists_model_02 = {
#include "assets/stg37D/cannons_core_rouge_poison_texture_lists_model_02.inc"
    cannons_core_rouge_poison_texture_lists_model_02_fields_0((Sint32*)&cannons_core_rouge_poison_texture_lists_02_vertices, cannons_core_rouge_poison_texture_lists_model_02_polygons)
};

NJS_TEXNAME cannons_core_rouge_poison_texture_lists_02_texture_names[4] = {
#include "assets/stg37D/cannons_core_rouge_poison_texture_lists_02_texture_names.inc"
    { cannons_core_rouge_poison_texture_lists_02_texture_names_fields_0(cannons_core_rouge_poison_texture_lists_miu128_cg001_name) },
    { cannons_core_rouge_poison_texture_lists_02_texture_names_fields_1(cannons_core_rouge_poison_texture_lists_miu128_cg022_name) },
    { cannons_core_rouge_poison_texture_lists_02_texture_names_fields_2(cannons_core_rouge_poison_texture_lists_miu256_cc002_name) },
    { cannons_core_rouge_poison_texture_lists_02_texture_names_fields_3(cannons_core_rouge_poison_texture_lists_tx_ccpoison001_name) },
};

NJS_TEXLIST cannons_core_rouge_poison_texture_lists_texture_list_02 = {
#include "assets/stg37D/cannons_core_rouge_poison_texture_lists_texture_list_02.inc"
    cannons_core_rouge_poison_texture_lists_texture_list_02_fields_0(cannons_core_rouge_poison_texture_lists_02_texture_names)
};

Sint16 cannons_core_rouge_poison_texture_lists_model_03_polygons[326] = {
ASSET_cannons_core_rouge_poison_texture_lists_model_03_polygons
};

CnkDiffuseStream48 cannons_core_rouge_poison_texture_lists_03_vertices = {
ASSET_cannons_core_rouge_poison_texture_lists_03_vertices
};

NJS_CNK_MODEL cannons_core_rouge_poison_texture_lists_model_03 = {
#include "assets/stg37D/cannons_core_rouge_poison_texture_lists_model_03.inc"
    cannons_core_rouge_poison_texture_lists_model_03_fields_0((Sint32*)&cannons_core_rouge_poison_texture_lists_03_vertices, cannons_core_rouge_poison_texture_lists_model_03_polygons)
};

Sint16 cannons_core_rouge_poison_texture_lists_model_04_polygons[26] = {
ASSET_cannons_core_rouge_poison_texture_lists_model_04_polygons
};

CnkDiffuseStream4 cannons_core_rouge_poison_texture_lists_04_vertices = {
ASSET_cannons_core_rouge_poison_texture_lists_04_vertices
};

NJS_CNK_MODEL cannons_core_rouge_poison_texture_lists_model_04 = {
#include "assets/stg37D/cannons_core_rouge_poison_texture_lists_model_04.inc"
    cannons_core_rouge_poison_texture_lists_model_04_fields_0((Sint32*)&cannons_core_rouge_poison_texture_lists_04_vertices, cannons_core_rouge_poison_texture_lists_model_04_polygons)
};

NJS_CNK_MODEL *cannons_core_rouge_poison_texture_lists_model_pointer = &cannons_core_rouge_render_objects_model_01;
NJS_TEXLIST *cannons_core_rouge_poison_texture_lists_texture_list_table[5] = {
#include "assets/stg37D/cannons_core_rouge_poison_texture_lists_texture_list_table.inc"
    cannons_core_rouge_poison_texture_lists_texture_list_table_fields_0(&cannons_core_rouge_render_objects_texture_list_01, &cannons_core_rouge_render_objects_texture_list_02, &cannons_core_rouge_poison_texture_lists_texture_list_02, &cannons_core_rouge_poison_texture_lists_texture_list_01),
};
NJS_OBJECT *cannons_core_rouge_poison_texture_lists_object_pointer = &cannons_core_rouge_render_objects_object;
