#include "assets/stg34D/block_materials.inc"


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

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream227[(sizeof(CnkDiffuseStream227) == 3644) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream241[(sizeof(CnkDiffuseStream241) == 3868) ? 1 : -1];
extern char cannons_core_sonic_miu_chunk_basic_models_et64_3_name[7];
extern char cannons_core_sonic_miu_chunk_basic_models_miu128_cg005_name[13];
extern char cannons_core_sonic_miu_chunk_basic_models_miu128_cg016_name[13];
extern char cannons_core_sonic_miu_chunk_basic_models_miu64_cg003_name[12];
extern char cannons_core_sonic_miu_chunk_basic_models_miu64_cg005_name[12];
extern char cannons_core_sonic_miu_chunk_basic_models_miu64_cg006_name[12];
extern char cannons_core_sonic_miu_chunk_basic_models_miu64_cg007_name[12];
extern char cannons_core_sonic_miu_chunk_basic_models_miu64_cg010_name[12];
extern char cannons_core_sonic_miu_chunk_basic_models_miu64_cg020_name[12];
extern NJS_TEXNAME cannons_core_sonic_miu_chunk_basic_models_01_texture_names[9];
extern NJS_TEXLIST cannons_core_sonic_miu_chunk_basic_models_texture_list_01;
extern Sint16 cannons_core_sonic_miu_chunk_basic_models_model_01_polygon_commands[994];
extern CnkDiffuseStream227 cannons_core_sonic_miu_chunk_basic_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_sonic_miu_chunk_basic_models_model_01;
extern NJS_MATERIAL cannons_core_sonic_miu_chunk_basic_models_ninja_materials_01[1];
extern Sint16 cannons_core_sonic_miu_chunk_basic_models_01_model_face_indices[100];
extern NJS_MESHSET_GC24 cannons_core_sonic_miu_chunk_basic_models_01_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_sonic_miu_chunk_basic_models_points_01[40];
extern NJS_VECTOR cannons_core_sonic_miu_chunk_basic_models_vectors_01[40];
extern NJS_MODEL cannons_core_sonic_miu_chunk_basic_models_01_model;
extern NJS_OBJECT cannons_core_sonic_miu_chunk_basic_models_object_01;
extern char cannons_core_sonic_miu_chunk_basic_models_miu128_cg007_name[13];
extern NJS_TEXNAME cannons_core_sonic_miu_chunk_basic_models_02_texture_names[10];
extern NJS_TEXLIST cannons_core_sonic_miu_chunk_basic_models_texture_list_02;
extern Sint16 cannons_core_sonic_miu_chunk_basic_models_model_03_polygon_commands[1048];
extern CnkDiffuseStream241 cannons_core_sonic_miu_chunk_basic_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_sonic_miu_chunk_basic_models_model_03;
extern NJS_MATERIAL cannons_core_sonic_miu_chunk_basic_models_ninja_materials_02[1];
extern Sint16 cannons_core_sonic_miu_chunk_basic_models_02_model_face_indices[100];
extern NJS_MESHSET_GC24 cannons_core_sonic_miu_chunk_basic_models_02_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_sonic_miu_chunk_basic_models_points_02[40];
extern NJS_VECTOR cannons_core_sonic_miu_chunk_basic_models_vectors_02[40];
extern NJS_MODEL cannons_core_sonic_miu_chunk_basic_models_02_model;
extern NJS_OBJECT cannons_core_sonic_miu_chunk_basic_models_object_02;

char cannons_core_sonic_miu_chunk_basic_models_et64_3_name[7] __attribute__((aligned(4))) = "et64_3";

char cannons_core_sonic_miu_chunk_basic_models_miu128_cg005_name[13] __attribute__((aligned(4))) = "miu128_cg005";

char cannons_core_sonic_miu_chunk_basic_models_miu128_cg016_name[13] __attribute__((aligned(4))) = "miu128_cg016";

char cannons_core_sonic_miu_chunk_basic_models_miu64_cg003_name[12] __attribute__((aligned(4))) = "miu64_cg003";

char cannons_core_sonic_miu_chunk_basic_models_miu64_cg005_name[12] __attribute__((aligned(4))) = "miu64_cg005";

char cannons_core_sonic_miu_chunk_basic_models_miu64_cg006_name[12] __attribute__((aligned(4))) = "miu64_cg006";

char cannons_core_sonic_miu_chunk_basic_models_miu64_cg007_name[12] __attribute__((aligned(4))) = "miu64_cg007";

char cannons_core_sonic_miu_chunk_basic_models_miu64_cg010_name[12] __attribute__((aligned(4))) = "miu64_cg010";

char cannons_core_sonic_miu_chunk_basic_models_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME cannons_core_sonic_miu_chunk_basic_models_01_texture_names[9] = {
#include "assets/stg34D/cannons_core_sonic_miu_chunk_basic_models_01_texture_names.inc"
    { cannons_core_sonic_miu_chunk_basic_models_01_texture_names_fields_0(cannons_core_sonic_miu_chunk_basic_models_et64_3_name) },
    { cannons_core_sonic_miu_chunk_basic_models_01_texture_names_fields_1(cannons_core_sonic_miu_chunk_basic_models_miu128_cg005_name) },
    { cannons_core_sonic_miu_chunk_basic_models_01_texture_names_fields_2(cannons_core_sonic_miu_chunk_basic_models_miu128_cg016_name) },
    { cannons_core_sonic_miu_chunk_basic_models_01_texture_names_fields_3(cannons_core_sonic_miu_chunk_basic_models_miu64_cg003_name) },
    { cannons_core_sonic_miu_chunk_basic_models_01_texture_names_fields_4(cannons_core_sonic_miu_chunk_basic_models_miu64_cg005_name) },
    { cannons_core_sonic_miu_chunk_basic_models_01_texture_names_fields_5(cannons_core_sonic_miu_chunk_basic_models_miu64_cg006_name) },
    { cannons_core_sonic_miu_chunk_basic_models_01_texture_names_fields_6(cannons_core_sonic_miu_chunk_basic_models_miu64_cg007_name) },
    { cannons_core_sonic_miu_chunk_basic_models_01_texture_names_fields_7(cannons_core_sonic_miu_chunk_basic_models_miu64_cg010_name) },
    { cannons_core_sonic_miu_chunk_basic_models_01_texture_names_fields_8(cannons_core_sonic_miu_chunk_basic_models_miu64_cg020_name) },
};

NJS_TEXLIST cannons_core_sonic_miu_chunk_basic_models_texture_list_01 = {
#include "assets/stg34D/cannons_core_sonic_miu_chunk_basic_models_texture_list_01.inc"
    cannons_core_sonic_miu_chunk_basic_models_texture_list_01_fields_0(cannons_core_sonic_miu_chunk_basic_models_01_texture_names)
};

Sint16 cannons_core_sonic_miu_chunk_basic_models_model_01_polygon_commands[994] = {
ASSET_cannons_core_sonic_miu_chunk_basic_models_model_01_polygon_commands
};

CnkDiffuseStream227 cannons_core_sonic_miu_chunk_basic_models_vertex_commands_01 = {
ASSET_cannons_core_sonic_miu_chunk_basic_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_sonic_miu_chunk_basic_models_model_01 = {
#include "assets/stg34D/cannons_core_sonic_miu_chunk_basic_models_model_01.inc"
    cannons_core_sonic_miu_chunk_basic_models_model_01_fields_0((Sint32*)&cannons_core_sonic_miu_chunk_basic_models_vertex_commands_01, cannons_core_sonic_miu_chunk_basic_models_model_01_polygon_commands)
};

NJS_MATERIAL cannons_core_sonic_miu_chunk_basic_models_ninja_materials_01[1] = {
ASSET_cannons_core_sonic_miu_chunk_basic_models_ninja_materials_01
};

Sint16 cannons_core_sonic_miu_chunk_basic_models_01_model_face_indices[100] = {
ASSET_lbl_34_data_142050
};

NJS_MESHSET_GC24 cannons_core_sonic_miu_chunk_basic_models_01_model_mesh_sets[1] = {
#include "assets/stg34D/cannons_core_sonic_miu_chunk_basic_models_01_odel_mesh_sets.inc"
cannons_core_sonic_miu_chunk_basic_models_01_odel_mesh_sets_fields_0(cannons_core_sonic_miu_chunk_basic_models_01_model_face_indices)
};

NJS_POINT3 cannons_core_sonic_miu_chunk_basic_models_points_01[40] = {
ASSET_cannons_core_sonic_miu_chunk_basic_models_points_01
};

NJS_VECTOR cannons_core_sonic_miu_chunk_basic_models_vectors_01[40] = {
ASSET_cannons_core_sonic_miu_chunk_basic_models_vectors_01
};

NJS_MODEL cannons_core_sonic_miu_chunk_basic_models_01_model = {
#include "assets/stg34D/cannons_core_sonic_miu_chunk_basic_models_01_model.inc"
    cannons_core_sonic_miu_chunk_basic_models_01_model_fields_0(cannons_core_sonic_miu_chunk_basic_models_points_01, cannons_core_sonic_miu_chunk_basic_models_vectors_01, (NJS_MESHSET*)&cannons_core_sonic_miu_chunk_basic_models_01_model_mesh_sets, cannons_core_sonic_miu_chunk_basic_models_ninja_materials_01)
};

NJS_OBJECT cannons_core_sonic_miu_chunk_basic_models_object_01 = {
#include "assets/stg34D/cannons_core_sonic_miu_chunk_basic_models_object_01.inc"
    cannons_core_sonic_miu_chunk_basic_models_object_01_fields_0(&cannons_core_sonic_miu_chunk_basic_models_01_model, NULL, NULL)
};

char cannons_core_sonic_miu_chunk_basic_models_miu128_cg007_name[13] __attribute__((aligned(4))) = "miu128_cg007";

NJS_TEXNAME cannons_core_sonic_miu_chunk_basic_models_02_texture_names[10] = {
#include "assets/stg34D/cannons_core_sonic_miu_chunk_basic_models_02_texture_names.inc"
    { cannons_core_sonic_miu_chunk_basic_models_02_texture_names_fields_0(cannons_core_sonic_miu_chunk_basic_models_et64_3_name) },
    { cannons_core_sonic_miu_chunk_basic_models_02_texture_names_fields_1(cannons_core_sonic_miu_chunk_basic_models_miu128_cg005_name) },
    { cannons_core_sonic_miu_chunk_basic_models_02_texture_names_fields_2(cannons_core_sonic_miu_chunk_basic_models_miu128_cg016_name) },
    { cannons_core_sonic_miu_chunk_basic_models_02_texture_names_fields_3(cannons_core_sonic_miu_chunk_basic_models_miu64_cg003_name) },
    { cannons_core_sonic_miu_chunk_basic_models_02_texture_names_fields_4(cannons_core_sonic_miu_chunk_basic_models_miu64_cg006_name) },
    { cannons_core_sonic_miu_chunk_basic_models_02_texture_names_fields_5(cannons_core_sonic_miu_chunk_basic_models_miu64_cg007_name) },
    { cannons_core_sonic_miu_chunk_basic_models_02_texture_names_fields_6(cannons_core_sonic_miu_chunk_basic_models_miu64_cg010_name) },
    { cannons_core_sonic_miu_chunk_basic_models_02_texture_names_fields_7(cannons_core_sonic_miu_chunk_basic_models_miu64_cg020_name) },
    { cannons_core_sonic_miu_chunk_basic_models_02_texture_names_fields_8(cannons_core_sonic_miu_chunk_basic_models_miu128_cg007_name) },
    { cannons_core_sonic_miu_chunk_basic_models_02_texture_names_fields_9(cannons_core_sonic_miu_chunk_basic_models_miu64_cg005_name) },
};

NJS_TEXLIST cannons_core_sonic_miu_chunk_basic_models_texture_list_02 = {
#include "assets/stg34D/cannons_core_sonic_miu_chunk_basic_models_texture_list_02.inc"
    cannons_core_sonic_miu_chunk_basic_models_texture_list_02_fields_0(cannons_core_sonic_miu_chunk_basic_models_02_texture_names)
};

Sint16 cannons_core_sonic_miu_chunk_basic_models_model_03_polygon_commands[1048] = {
ASSET_cannons_core_sonic_miu_chunk_basic_models_model_03_polygon_commands
};

CnkDiffuseStream241 cannons_core_sonic_miu_chunk_basic_models_vertex_commands_02 = {
ASSET_cannons_core_sonic_miu_chunk_basic_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_sonic_miu_chunk_basic_models_model_03 = {
#include "assets/stg34D/cannons_core_sonic_miu_chunk_basic_models_model_03.inc"
    cannons_core_sonic_miu_chunk_basic_models_model_03_fields_0((Sint32*)&cannons_core_sonic_miu_chunk_basic_models_vertex_commands_02, cannons_core_sonic_miu_chunk_basic_models_model_03_polygon_commands)
};

NJS_MATERIAL cannons_core_sonic_miu_chunk_basic_models_ninja_materials_02[1] = {
ASSET_cannons_core_sonic_miu_chunk_basic_models_ninja_materials_02
};

Sint16 cannons_core_sonic_miu_chunk_basic_models_02_model_face_indices[100] = {
ASSET_lbl_34_data_143D58
};

NJS_MESHSET_GC24 cannons_core_sonic_miu_chunk_basic_models_02_model_mesh_sets[1] = {
#include "assets/stg34D/cannons_core_sonic_miu_chunk_basic_models_02_odel_mesh_sets.inc"
cannons_core_sonic_miu_chunk_basic_models_02_odel_mesh_sets_fields_0(cannons_core_sonic_miu_chunk_basic_models_02_model_face_indices)
};

NJS_POINT3 cannons_core_sonic_miu_chunk_basic_models_points_02[40] = {
ASSET_cannons_core_sonic_miu_chunk_basic_models_points_02
};

NJS_VECTOR cannons_core_sonic_miu_chunk_basic_models_vectors_02[40] = {
ASSET_cannons_core_sonic_miu_chunk_basic_models_vectors_02
};

NJS_MODEL cannons_core_sonic_miu_chunk_basic_models_02_model = {
#include "assets/stg34D/cannons_core_sonic_miu_chunk_basic_models_02_model.inc"
    cannons_core_sonic_miu_chunk_basic_models_02_model_fields_0(cannons_core_sonic_miu_chunk_basic_models_points_02, cannons_core_sonic_miu_chunk_basic_models_vectors_02, (NJS_MESHSET*)&cannons_core_sonic_miu_chunk_basic_models_02_model_mesh_sets, cannons_core_sonic_miu_chunk_basic_models_ninja_materials_02)
};

NJS_OBJECT cannons_core_sonic_miu_chunk_basic_models_object_02 = {
#include "assets/stg34D/cannons_core_sonic_miu_chunk_basic_models_object_02.inc"
    cannons_core_sonic_miu_chunk_basic_models_object_02_fields_0(&cannons_core_sonic_miu_chunk_basic_models_02_model, NULL, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *cannons_core_sonic_miu_chunk_basic_models_texture_list_table[3] = { &cannons_core_sonic_miu_chunk_basic_models_texture_list_01, &cannons_core_sonic_miu_chunk_basic_models_texture_list_02, NULL };

s32 cannons_core_sonic_moving_platform_phase_step =
ASSET_lbl_34_data_144264
;
f32 cannons_core_sonic_miu_chunk_basic_models_float_value =
ASSET_cannons_core_sonic_miu_chunk_basic_models_float_value
;

CCL_INFO cannons_core_sonic_miu_chunk_basic_models_collision_shapes[1] = {
ASSET_cannons_core_sonic_miu_chunk_basic_models_collision_shapes
};
s32 cannons_core_sonic_object_step_exec_tone_10_volume =
ASSET_lbl_34_data_14429C
;
s32 cannons_core_sonic_object_step_exec_tone_17_volume =
ASSET_lbl_34_data_1442A0
;
s32 cannons_core_sonic_object_step_exec_tone_18_volume =
ASSET_lbl_34_data_1442A4
;
