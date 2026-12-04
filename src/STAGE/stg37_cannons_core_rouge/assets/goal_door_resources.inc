#include <samt/core.h>
#include <samt/sonic/task.h>

u32 cannonscorerouge_goal_door_word_values[2];
NJS_POINT3 cannons_core_rouge_goal_door_camera_and_laser_state_positions;
NJS_POINT3 cannons_core_rouge_stage_runtime_private_positions ATTRIBUTE_ALIGN(8);
task *cannons_core_rouge_scene_private_task_pointer ATTRIBUTE_ALIGN(8);

#include "assets/stg37D/goal_door.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/task.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[35];
    Uint32 end;
} CnkDiffuseStream35;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[142];
    Uint32 end;
} CnkDiffuseStream142;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[127];
    Uint32 end;
} CnkDiffuseStream127;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24)==396)?1:-1];
typedef char CheckSize_CnkDiffuseStream21[(sizeof(CnkDiffuseStream21)==348)?1:-1];
typedef char CheckSize_CnkDiffuseStream35[(sizeof(CnkDiffuseStream35)==572)?1:-1];
typedef char CheckSize_CnkDiffuseStream142[(sizeof(CnkDiffuseStream142)==2284)?1:-1];
typedef char CheckSize_CnkDiffuseStream127[(sizeof(CnkDiffuseStream127)==2044)?1:-1];
extern char cannons_core_rouge_goal_door_models_ct256_1_name[8];
extern char cannons_core_rouge_goal_door_models_ct256_1_name[8];
extern char cannons_core_rouge_goal_door_models_dz_cc_goaldoor128_name[18];
extern char cannons_core_rouge_goal_door_models_dz_cc_goaldoor_glass32_name[23];
extern char cannons_core_rouge_goal_door_models_dz_cc_goaldoor_shaft32_name[23];
extern char cannons_core_rouge_goal_door_models_dz_cc_goaldoor_side32_name[22];
extern char cannons_core_rouge_goal_door_models_miu128_cc019_name[13];
extern char cannons_core_rouge_goal_door_models_miu256_cc002_name[13];
extern char cannons_core_rouge_goal_door_models_miu32_cc002_name[12];
extern NJS_TEXNAME cannons_core_rouge_goal_door_models_texture_names[8];
extern NJS_TEXLIST cannons_core_rouge_goal_door_models_texture_list;
extern Sint16 cannons_core_rouge_goal_door_models_01_model_polygon_commands[118];
extern CnkDiffuseStream24 cannons_core_rouge_goal_door_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_rouge_goal_door_models_01_model;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_01;
extern Sint16 cannons_core_rouge_goal_door_models_02_model_polygon_commands[78];
extern CnkDiffuseStream21 cannons_core_rouge_goal_door_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_rouge_goal_door_models_02_model;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_02;
extern Sint16 cannons_core_rouge_goal_door_models_03_model_polygon_commands[78];
extern CnkDiffuseStream21 cannons_core_rouge_goal_door_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_rouge_goal_door_models_03_model;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_03;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_04;
extern Sint16 cannons_core_rouge_goal_door_models_05_model_polygon_commands[186];
extern CnkDiffuseStream35 cannons_core_rouge_goal_door_models_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_rouge_goal_door_models_05_model;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_05;
extern Sint16 cannons_core_rouge_goal_door_models_06_model_polygon_commands[186];
extern CnkDiffuseStream35 cannons_core_rouge_goal_door_models_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_rouge_goal_door_models_06_model;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_06;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_07;
extern Sint16 cannons_core_rouge_goal_door_models_08_model_polygon_commands[606];
extern CnkDiffuseStream142 cannons_core_rouge_goal_door_models_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_rouge_goal_door_models_08_model;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_08;
extern Sint16 cannons_core_rouge_goal_door_models_09_model_polygon_commands[78];
extern CnkDiffuseStream21 cannons_core_rouge_goal_door_models_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_rouge_goal_door_models_09_model;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_09;
extern Sint16 cannons_core_rouge_goal_door_models_10_model_polygon_commands[78];
extern CnkDiffuseStream21 cannons_core_rouge_goal_door_models_vertex_commands_08;
extern NJS_CNK_MODEL cannons_core_rouge_goal_door_models_10_model;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_10;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_11;
extern Sint16 cannons_core_rouge_goal_door_models_12_model_polygon_commands[186];
extern CnkDiffuseStream35 cannons_core_rouge_goal_door_models_vertex_commands_09;
extern NJS_CNK_MODEL cannons_core_rouge_goal_door_models_12_model;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_12;
extern Sint16 cannons_core_rouge_goal_door_models_13_model_polygon_commands[186];
extern CnkDiffuseStream35 cannons_core_rouge_goal_door_models_vertex_commands_10;
extern NJS_CNK_MODEL cannons_core_rouge_goal_door_models_13_model;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_13;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_14;
extern Sint16 cannons_core_rouge_goal_door_models_15_model_polygon_commands[520];
extern CnkDiffuseStream127 cannons_core_rouge_goal_door_models_vertex_commands_11;
extern NJS_CNK_MODEL cannons_core_rouge_goal_door_models_15_model;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_15;
extern NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_16;

char cannons_core_rouge_goal_door_models_ct256_1_name[8] __attribute__((aligned(4))) = "ct256_1";

char cannons_core_rouge_goal_door_models_dz_cc_goaldoor128_name[18] __attribute__((aligned(4))) = "dz_cc_goaldoor128";

char cannons_core_rouge_goal_door_models_dz_cc_goaldoor_glass32_name[23] __attribute__((aligned(4))) = "dz_cc_goaldoor_glass32";

char cannons_core_rouge_goal_door_models_dz_cc_goaldoor_shaft32_name[23] __attribute__((aligned(4))) = "dz_cc_goaldoor_shaft32";

char cannons_core_rouge_goal_door_models_dz_cc_goaldoor_side32_name[22] __attribute__((aligned(4))) = "dz_cc_goaldoor_side32";

char cannons_core_rouge_goal_door_models_miu128_cc019_name[13] __attribute__((aligned(4))) = "miu128_cc019";

char cannons_core_rouge_goal_door_models_miu256_cc002_name[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_rouge_goal_door_models_miu32_cc002_name[12] __attribute__((aligned(4))) = "miu32_cc002";

NJS_TEXNAME cannons_core_rouge_goal_door_models_texture_names[8] = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_texture_names.inc"
    { cannons_core_rouge_goal_door_models_texture_names_fields_0(cannons_core_rouge_goal_door_models_ct256_1_name) },
    { cannons_core_rouge_goal_door_models_texture_names_fields_1(cannons_core_rouge_goal_door_models_dz_cc_goaldoor128_name) },
    { cannons_core_rouge_goal_door_models_texture_names_fields_2(cannons_core_rouge_goal_door_models_dz_cc_goaldoor_glass32_name) },
    { cannons_core_rouge_goal_door_models_texture_names_fields_3(cannons_core_rouge_goal_door_models_dz_cc_goaldoor_shaft32_name) },
    { cannons_core_rouge_goal_door_models_texture_names_fields_4(cannons_core_rouge_goal_door_models_dz_cc_goaldoor_side32_name) },
    { cannons_core_rouge_goal_door_models_texture_names_fields_5(cannons_core_rouge_goal_door_models_miu128_cc019_name) },
    { cannons_core_rouge_goal_door_models_texture_names_fields_6(cannons_core_rouge_goal_door_models_miu256_cc002_name) },
    { cannons_core_rouge_goal_door_models_texture_names_fields_7(cannons_core_rouge_goal_door_models_miu32_cc002_name) },
};

NJS_TEXLIST cannons_core_rouge_goal_door_models_texture_list = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_texture_list.inc"
    cannons_core_rouge_goal_door_models_texture_list_fields_0(cannons_core_rouge_goal_door_models_texture_names)
};

Sint16 cannons_core_rouge_goal_door_models_01_model_polygon_commands[118] = {
ASSET_cannons_core_rouge_goal_door_models_01_model_polygon_commands
};

CnkDiffuseStream24 cannons_core_rouge_goal_door_models_vertex_commands_01 = {
ASSET_cannons_core_rouge_goal_door_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_rouge_goal_door_models_01_model = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_01_model.inc"
    cannons_core_rouge_goal_door_models_01_model_fields_0((Sint32*)&cannons_core_rouge_goal_door_models_vertex_commands_01, cannons_core_rouge_goal_door_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_01 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_01.inc"
    cannons_core_rouge_goal_door_models_object_01_fields_0(&cannons_core_rouge_goal_door_models_01_model, NULL, NULL)
};

Sint16 cannons_core_rouge_goal_door_models_02_model_polygon_commands[78] = {
ASSET_cannons_core_rouge_goal_door_models_02_model_polygon_commands
};

CnkDiffuseStream21 cannons_core_rouge_goal_door_models_vertex_commands_02 = {
ASSET_cannons_core_rouge_goal_door_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_rouge_goal_door_models_02_model = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_02_model.inc"
    cannons_core_rouge_goal_door_models_02_model_fields_0((Sint32*)&cannons_core_rouge_goal_door_models_vertex_commands_02, cannons_core_rouge_goal_door_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_02 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_02.inc"
    cannons_core_rouge_goal_door_models_object_02_fields_0(&cannons_core_rouge_goal_door_models_02_model, NULL, NULL)
};

Sint16 cannons_core_rouge_goal_door_models_03_model_polygon_commands[78] = {
ASSET_cannons_core_rouge_goal_door_models_03_model_polygon_commands
};

CnkDiffuseStream21 cannons_core_rouge_goal_door_models_vertex_commands_03 = {
ASSET_cannons_core_rouge_goal_door_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_rouge_goal_door_models_03_model = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_03_model.inc"
    cannons_core_rouge_goal_door_models_03_model_fields_0((Sint32*)&cannons_core_rouge_goal_door_models_vertex_commands_03, cannons_core_rouge_goal_door_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_03 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_03.inc"
    cannons_core_rouge_goal_door_models_object_03_fields_0(&cannons_core_rouge_goal_door_models_03_model, NULL, &cannons_core_rouge_goal_door_models_object_02)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_04 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_04.inc"
    cannons_core_rouge_goal_door_models_object_04_fields_0(NULL, &cannons_core_rouge_goal_door_models_object_03, NULL)
};

Sint16 cannons_core_rouge_goal_door_models_05_model_polygon_commands[186] = {
ASSET_cannons_core_rouge_goal_door_models_05_model_polygon_commands
};

CnkDiffuseStream35 cannons_core_rouge_goal_door_models_vertex_commands_04 = {
ASSET_cannons_core_rouge_goal_door_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_rouge_goal_door_models_05_model = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_05_model.inc"
    cannons_core_rouge_goal_door_models_05_model_fields_0((Sint32*)&cannons_core_rouge_goal_door_models_vertex_commands_04, cannons_core_rouge_goal_door_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_05 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_05.inc"
    cannons_core_rouge_goal_door_models_object_05_fields_0(&cannons_core_rouge_goal_door_models_05_model, NULL, NULL)
};

Sint16 cannons_core_rouge_goal_door_models_06_model_polygon_commands[186] = {
ASSET_cannons_core_rouge_goal_door_models_06_model_polygon_commands
};

CnkDiffuseStream35 cannons_core_rouge_goal_door_models_vertex_commands_05 = {
ASSET_cannons_core_rouge_goal_door_models_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_rouge_goal_door_models_06_model = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_06_model.inc"
    cannons_core_rouge_goal_door_models_06_model_fields_0((Sint32*)&cannons_core_rouge_goal_door_models_vertex_commands_05, cannons_core_rouge_goal_door_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_06 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_06.inc"
    cannons_core_rouge_goal_door_models_object_06_fields_0(&cannons_core_rouge_goal_door_models_06_model, NULL, &cannons_core_rouge_goal_door_models_object_05)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_07 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_07.inc"
    cannons_core_rouge_goal_door_models_object_07_fields_0(NULL, &cannons_core_rouge_goal_door_models_object_06, &cannons_core_rouge_goal_door_models_object_04)
};

Sint16 cannons_core_rouge_goal_door_models_08_model_polygon_commands[606] = {
ASSET_cannons_core_rouge_goal_door_models_08_model_polygon_commands
};

CnkDiffuseStream142 cannons_core_rouge_goal_door_models_vertex_commands_06 = {
ASSET_cannons_core_rouge_goal_door_models_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_rouge_goal_door_models_08_model = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_08_model.inc"
    cannons_core_rouge_goal_door_models_08_model_fields_0((Sint32*)&cannons_core_rouge_goal_door_models_vertex_commands_06, cannons_core_rouge_goal_door_models_08_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_08 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_08.inc"
    cannons_core_rouge_goal_door_models_object_08_fields_0(&cannons_core_rouge_goal_door_models_08_model, &cannons_core_rouge_goal_door_models_object_07, &cannons_core_rouge_goal_door_models_object_01)
};

Sint16 cannons_core_rouge_goal_door_models_09_model_polygon_commands[78] = {
ASSET_cannons_core_rouge_goal_door_models_09_model_polygon_commands
};

CnkDiffuseStream21 cannons_core_rouge_goal_door_models_vertex_commands_07 = {
ASSET_cannons_core_rouge_goal_door_models_vertex_commands_07
};

NJS_CNK_MODEL cannons_core_rouge_goal_door_models_09_model = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_09_model.inc"
    cannons_core_rouge_goal_door_models_09_model_fields_0((Sint32*)&cannons_core_rouge_goal_door_models_vertex_commands_07, cannons_core_rouge_goal_door_models_09_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_09 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_09.inc"
    cannons_core_rouge_goal_door_models_object_09_fields_0(&cannons_core_rouge_goal_door_models_09_model, NULL, NULL)
};

Sint16 cannons_core_rouge_goal_door_models_10_model_polygon_commands[78] = {
ASSET_cannons_core_rouge_goal_door_models_10_model_polygon_commands
};

CnkDiffuseStream21 cannons_core_rouge_goal_door_models_vertex_commands_08 = {
ASSET_cannons_core_rouge_goal_door_models_vertex_commands_08
};

NJS_CNK_MODEL cannons_core_rouge_goal_door_models_10_model = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_10_model.inc"
    cannons_core_rouge_goal_door_models_10_model_fields_0((Sint32*)&cannons_core_rouge_goal_door_models_vertex_commands_08, cannons_core_rouge_goal_door_models_10_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_10 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_10.inc"
    cannons_core_rouge_goal_door_models_object_10_fields_0(&cannons_core_rouge_goal_door_models_10_model, NULL, &cannons_core_rouge_goal_door_models_object_09)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_11 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_11.inc"
    cannons_core_rouge_goal_door_models_object_11_fields_0(NULL, &cannons_core_rouge_goal_door_models_object_10, NULL)
};

Sint16 cannons_core_rouge_goal_door_models_12_model_polygon_commands[186] = {
ASSET_cannons_core_rouge_goal_door_models_12_model_polygon_commands
};

CnkDiffuseStream35 cannons_core_rouge_goal_door_models_vertex_commands_09 = {
ASSET_cannons_core_rouge_goal_door_models_vertex_commands_09
};

NJS_CNK_MODEL cannons_core_rouge_goal_door_models_12_model = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_12_model.inc"
    cannons_core_rouge_goal_door_models_12_model_fields_0((Sint32*)&cannons_core_rouge_goal_door_models_vertex_commands_09, cannons_core_rouge_goal_door_models_12_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_12 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_12.inc"
    cannons_core_rouge_goal_door_models_object_12_fields_0(&cannons_core_rouge_goal_door_models_12_model, NULL, NULL)
};

Sint16 cannons_core_rouge_goal_door_models_13_model_polygon_commands[186] = {
ASSET_cannons_core_rouge_goal_door_models_13_model_polygon_commands
};

CnkDiffuseStream35 cannons_core_rouge_goal_door_models_vertex_commands_10 = {
ASSET_cannons_core_rouge_goal_door_models_vertex_commands_10
};

NJS_CNK_MODEL cannons_core_rouge_goal_door_models_13_model = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_13_model.inc"
    cannons_core_rouge_goal_door_models_13_model_fields_0((Sint32*)&cannons_core_rouge_goal_door_models_vertex_commands_10, cannons_core_rouge_goal_door_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_13 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_13.inc"
    cannons_core_rouge_goal_door_models_object_13_fields_0(&cannons_core_rouge_goal_door_models_13_model, NULL, &cannons_core_rouge_goal_door_models_object_12)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_14 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_14.inc"
    cannons_core_rouge_goal_door_models_object_14_fields_0(NULL, &cannons_core_rouge_goal_door_models_object_13, &cannons_core_rouge_goal_door_models_object_11)
};

Sint16 cannons_core_rouge_goal_door_models_15_model_polygon_commands[520] = {
ASSET_cannons_core_rouge_goal_door_models_15_model_polygon_commands
};

CnkDiffuseStream127 cannons_core_rouge_goal_door_models_vertex_commands_11 = {
ASSET_cannons_core_rouge_goal_door_models_vertex_commands_11
};

NJS_CNK_MODEL cannons_core_rouge_goal_door_models_15_model = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_15_model.inc"
    cannons_core_rouge_goal_door_models_15_model_fields_0((Sint32*)&cannons_core_rouge_goal_door_models_vertex_commands_11, cannons_core_rouge_goal_door_models_15_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_15 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_15.inc"
    cannons_core_rouge_goal_door_models_object_15_fields_0(&cannons_core_rouge_goal_door_models_15_model, &cannons_core_rouge_goal_door_models_object_14, &cannons_core_rouge_goal_door_models_object_08)
};

NJS_CNK_OBJECT cannons_core_rouge_goal_door_models_object_16 = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_object_16.inc"
    cannons_core_rouge_goal_door_models_object_16_fields_0(NULL, &cannons_core_rouge_goal_door_models_object_15, NULL)
};

/* Motion and task bindings for the goal door model. */
size_assert(NJS_MKEY_F, 0x10);
size_assert(NJS_MKEY_A, 0x10);
size_assert(NJS_MOTION, 0x0C);

NJS_MKEY_F cannons_core_rouge_goal_door_models_vector_keys_01[172] = {
ASSET_cannons_core_rouge_goal_door_models_vector_keys_01
};

NJS_MKEY_F cannons_core_rouge_goal_door_models_vector_keys_02[86] = {
ASSET_cannons_core_rouge_goal_door_models_vector_keys_02
};

NJS_MKEY_F cannons_core_rouge_goal_door_models_vector_keys_03[91] = {
ASSET_cannons_core_rouge_goal_door_models_vector_keys_03
};

NJS_MKEY_F cannons_core_rouge_goal_door_models_vector_keys_04[19] = {
ASSET_cannons_core_rouge_goal_door_models_vector_keys_04
};

NJS_MKEY_F cannons_core_rouge_goal_door_models_vector_keys_05[19] = {
ASSET_cannons_core_rouge_goal_door_models_vector_keys_05
};

NJS_MKEY_F cannons_core_rouge_goal_door_models_vector_keys_06[178] = {
ASSET_cannons_core_rouge_goal_door_models_vector_keys_06
};

NJS_MKEY_F cannons_core_rouge_goal_door_models_vector_keys_07[86] = {
ASSET_cannons_core_rouge_goal_door_models_vector_keys_07
};

NJS_MKEY_F cannons_core_rouge_goal_door_models_vector_keys_08[91] = {
ASSET_cannons_core_rouge_goal_door_models_vector_keys_08
};

NJS_MKEY_F cannons_core_rouge_goal_door_models_vector_keys_09[19] = {
ASSET_cannons_core_rouge_goal_door_models_vector_keys_09
};

NJS_MKEY_F cannons_core_rouge_goal_door_models_vector_keys_10[19] = {
ASSET_cannons_core_rouge_goal_door_models_vector_keys_10
};

NJS_MDATA3 cannons_core_rouge_goal_door_models_motion_tracks[16] = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_motion_tracks.inc"
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_0(0, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_1(cannons_core_rouge_goal_door_models_vector_keys_01, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_2(0, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_3(cannons_core_rouge_goal_door_models_vector_keys_02, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_4(cannons_core_rouge_goal_door_models_vector_keys_03, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_5(0, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_6(cannons_core_rouge_goal_door_models_vector_keys_04, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_7(cannons_core_rouge_goal_door_models_vector_keys_05, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_8(cannons_core_rouge_goal_door_models_vector_keys_06, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_9(0, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_10(cannons_core_rouge_goal_door_models_vector_keys_07, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_11(cannons_core_rouge_goal_door_models_vector_keys_08, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_12(0, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_13(cannons_core_rouge_goal_door_models_vector_keys_09, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_14(cannons_core_rouge_goal_door_models_vector_keys_10, 0, 0) },
    { cannons_core_rouge_goal_door_models_motion_tracks_fields_15(0, 0, 0) },
};

NJS_MOTION cannons_core_rouge_goal_door_models_motion = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_motion.inc"
    cannons_core_rouge_goal_door_models_motion_fields_0(cannons_core_rouge_goal_door_models_motion_tracks)
};

NJS_CNK_OBJECT *cannons_core_rouge_goal_door_models_object_pointer = &cannons_core_rouge_goal_door_models_object_16;
NJS_TEXLIST *cannons_core_rouge_goal_door_models_texture_list_table[2] = {
#include "assets/stg37D/cannons_core_rouge_goal_door_models_texture_list_table.inc"
    cannons_core_rouge_goal_door_models_texture_list_table_fields_0(&cannons_core_rouge_goal_door_models_texture_list),
};

s32 cannons_core_rouge_goal_door_first_sound_volume =
ASSET_lbl_37_data_97E3C
;
s32 cannons_core_rouge_goal_door_second_sound_volume =
ASSET_lbl_37_data_97E40
;
s32 cannons_core_rouge_goal_door_third_sound_volume =
ASSET_lbl_37_data_97E44
;
int cannons_core_rouge_goal_door_wait_loop_volume =
ASSET_lbl_37_data_97E48
;
s32 cannons_core_rouge_goal_door_second_sound_frame =
ASSET_lbl_37_data_97E4C
;
s32 cannons_core_rouge_goal_door_third_sound_frame =
ASSET_lbl_37_data_97E50
;
s32 cannons_core_rouge_goal_door_open_delay =
ASSET_lbl_37_data_97E54
;

void StartGoalDoorCamera(task *tp);
void AdvanceGoalDoorAnimation(task *tp);
void WaitGoalDoorClear(task *tp);

task_exec stg37_object_goal_door_exec_callback_table[3] = {
    StartGoalDoorCamera,
    AdvanceGoalDoorAnimation,
    WaitGoalDoorClear,
};
s32 cannons_core_rouge_goal_door_clear_delay =
ASSET_lbl_37_data_97E64
;

#include "assets/stg37D/goal_door_collision.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26)==428)?1:-1];
typedef char CheckSize_CnkDiffuseStream10[(sizeof(CnkDiffuseStream10)==172)?1:-1];
extern char cannons_core_rouge_miu_switch_models_miu128_cg007_name[13];
extern char cannons_core_rouge_miu_switch_models_miu64_cg021_name[12];
extern char cannons_core_rouge_miu_switch_models_miu64_ee001_name[12];
extern NJS_TEXNAME cannons_core_rouge_miu_switch_models_texture_names[3];

extern Sint16 cannons_core_rouge_miu_switch_models_01_model_polygon_commands[174];
extern CnkDiffuseStream26 cannons_core_rouge_miu_switch_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_rouge_miu_switch_models_01_model;

extern Sint16 cannons_core_rouge_miu_switch_models_02_model_polygon_commands[174];
extern CnkDiffuseStream26 cannons_core_rouge_miu_switch_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_rouge_miu_switch_models_02_model;

extern Sint16 cannons_core_rouge_miu_switch_models_03_model_polygon_commands[24];
extern CnkDiffuseStream10 cannons_core_rouge_miu_switch_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_rouge_miu_switch_models_03_model;

char cannons_core_rouge_miu_switch_models_miu128_cg007_name[13] __attribute__((aligned(4))) = "miu128_cg007";

char cannons_core_rouge_miu_switch_models_miu64_cg021_name[12] __attribute__((aligned(4))) = "miu64_cg021";

char cannons_core_rouge_miu_switch_models_miu64_ee001_name[12] __attribute__((aligned(4))) = "miu64_ee001";

NJS_TEXNAME cannons_core_rouge_miu_switch_models_texture_names[3] = {
#include "assets/stg37D/cannons_core_rouge_miu_switch_models_texture_names.inc"
    { cannons_core_rouge_miu_switch_models_texture_names_fields_0(cannons_core_rouge_miu_switch_models_miu128_cg007_name) },
    { cannons_core_rouge_miu_switch_models_texture_names_fields_1(cannons_core_rouge_miu_switch_models_miu64_cg021_name) },
    { cannons_core_rouge_miu_switch_models_texture_names_fields_2(cannons_core_rouge_miu_switch_models_miu64_ee001_name) },
};

NJS_TEXLIST cannons_core_rouge_miu_switch_models_texture_list = {
#include "assets/stg37D/cannons_core_rouge_miu_switch_models_texture_list.inc"
    cannons_core_rouge_miu_switch_models_texture_list_fields_0(cannons_core_rouge_miu_switch_models_texture_names)
};

Sint16 cannons_core_rouge_miu_switch_models_01_model_polygon_commands[174] = {
ASSET_cannons_core_rouge_miu_switch_models_01_model_polygon_commands
};

CnkDiffuseStream26 cannons_core_rouge_miu_switch_models_vertex_commands_01 = {
ASSET_cannons_core_rouge_miu_switch_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_rouge_miu_switch_models_01_model = {
#include "assets/stg37D/cannons_core_rouge_miu_switch_models_01_model.inc"
    cannons_core_rouge_miu_switch_models_01_model_fields_0((Sint32*)&cannons_core_rouge_miu_switch_models_vertex_commands_01, cannons_core_rouge_miu_switch_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_miu_switch_models_object_01 = {
#include "assets/stg37D/cannons_core_rouge_miu_switch_models_object_01.inc"
    cannons_core_rouge_miu_switch_models_object_01_fields_0(&cannons_core_rouge_miu_switch_models_01_model, NULL, NULL)
};

Sint16 cannons_core_rouge_miu_switch_models_02_model_polygon_commands[174] = {
ASSET_cannons_core_rouge_miu_switch_models_02_model_polygon_commands
};

CnkDiffuseStream26 cannons_core_rouge_miu_switch_models_vertex_commands_02 = {
ASSET_cannons_core_rouge_miu_switch_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_rouge_miu_switch_models_02_model = {
#include "assets/stg37D/cannons_core_rouge_miu_switch_models_02_model.inc"
    cannons_core_rouge_miu_switch_models_02_model_fields_0((Sint32*)&cannons_core_rouge_miu_switch_models_vertex_commands_02, cannons_core_rouge_miu_switch_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_miu_switch_models_object_02 = {
#include "assets/stg37D/cannons_core_rouge_miu_switch_models_object_02.inc"
    cannons_core_rouge_miu_switch_models_object_02_fields_0(&cannons_core_rouge_miu_switch_models_02_model, NULL, &cannons_core_rouge_miu_switch_models_object_01)
};

Sint16 cannons_core_rouge_miu_switch_models_03_model_polygon_commands[24] = {
ASSET_cannons_core_rouge_miu_switch_models_03_model_polygon_commands
};

CnkDiffuseStream10 cannons_core_rouge_miu_switch_models_vertex_commands_03 = {
ASSET_cannons_core_rouge_miu_switch_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_rouge_miu_switch_models_03_model = {
#include "assets/stg37D/cannons_core_rouge_miu_switch_models_03_model.inc"
    cannons_core_rouge_miu_switch_models_03_model_fields_0((Sint32*)&cannons_core_rouge_miu_switch_models_vertex_commands_03, cannons_core_rouge_miu_switch_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_miu_switch_models_object_03 = {
#include "assets/stg37D/cannons_core_rouge_miu_switch_models_object_03.inc"
    cannons_core_rouge_miu_switch_models_object_03_fields_0(&cannons_core_rouge_miu_switch_models_03_model, &cannons_core_rouge_miu_switch_models_object_02, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *cannons_core_rouge_miu_switch_models_texture_list_table[2] = {
#include "assets/stg37D/cannons_core_rouge_miu_switch_models_texture_list_table.inc"
    cannons_core_rouge_miu_switch_models_texture_list_table_fields_0(&cannons_core_rouge_miu_switch_models_texture_list),
};

CCL_INFO cannons_core_rouge_miu_switch_models_collision_shapes_01 = {
ASSET_cannons_core_rouge_miu_switch_models_collision_shapes_01
};
CCL_INFO cannons_core_rouge_miu_switch_models_collision_shapes_02 = {
ASSET_cannons_core_rouge_miu_switch_models_collision_shapes_02
};
s32 cannons_core_rouge_miu_switch_models_signed_word =
ASSET_cannons_core_rouge_miu_switch_models_signed_word
;
