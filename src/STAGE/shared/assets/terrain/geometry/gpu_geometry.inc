#include "assets/stg35D/gpu_geometry_part_02.inc"
#include "assets/stg36D/gpu_geometry.inc"
#include "assets/stg38D/gpu_geometry.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern NJS_VECTOR cannons_core_eggman_gpu_geometry_vectors_01[52];
extern NJS_TEX cannons_core_eggman_gpu_geometry_uvs_01[153];
extern GJS_ARRAY cannons_core_eggman_gpu_geometry_vertex_arrays_01[4];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_01[10];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_02[1];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_01[64];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_02[608];
extern GJS_MESHSET cannons_core_eggman_gpu_geometry_mesh_sets_01[2];
extern GJS_MODEL cannons_core_eggman_gpu_geometry_model_01;
extern GJS_OBJECT cannons_core_eggman_gpu_geometry_object;
extern NJS_POINT3 cannons_core_eggman_gpu_geometry_positions[71];
extern NJS_VECTOR cannons_core_eggman_gpu_geometry_vectors_02[71];
extern NJS_TEX cannons_core_eggman_gpu_geometry_uvs_02[181];
extern GJS_ARRAY cannons_core_eggman_gpu_geometry_vertex_arrays_02[4];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_03[10];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_04[1];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_05[1];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_06[1];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_07[1];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_08[1];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_03[160];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_04[192];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_05[256];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_06[64];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_07[160];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_08[32];
extern GJS_MESHSET cannons_core_eggman_gpu_geometry_mesh_sets_02[6];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_09[9];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_09[32];
extern GJS_MESHSET cannons_core_eggman_gpu_geometry_mesh_sets_03[1];
extern GJS_MODEL cannons_core_eggman_gpu_geometry_model_02;
extern NJS_POINT3 cannons_core_eggman_sikake_prop_models_positions[52];

NJS_VECTOR cannons_core_eggman_gpu_geometry_vectors_01[52] = {
ASSET_cannons_core_eggman_gpu_geometry_vectors_01
};

NJS_TEX cannons_core_eggman_gpu_geometry_uvs_01[153] = {
ASSET_cannons_core_eggman_gpu_geometry_uvs_01
};

GJS_ARRAY cannons_core_eggman_gpu_geometry_vertex_arrays_01[4] = {
#include "assets/stg35D/core_eggman_gpu_geometry_vertex_arrays_01.inc"
    { core_eggman_gpu_geometry_vertex_arrays_01_fields_0(cannons_core_eggman_sikake_prop_models_positions) },
    { core_eggman_gpu_geometry_vertex_arrays_01_fields_1(cannons_core_eggman_gpu_geometry_vectors_01) },
    { core_eggman_gpu_geometry_vertex_arrays_01_fields_2(cannons_core_eggman_gpu_geometry_uvs_01) },
    { core_eggman_gpu_geometry_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_01[10] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_01
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_02[1] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_02
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_01[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_01
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_02[608] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_02
};

GJS_MESHSET cannons_core_eggman_gpu_geometry_mesh_sets_01[2] = {
#include "assets/stg35D/cannons_core_eggman_gpu_geometry_mesh_sets_01.inc"
    { cannons_core_eggman_gpu_geometry_mesh_sets_01_fields_0(cannons_core_eggman_gpu_geometry_materials_01, cannons_core_eggman_gpu_geometry_byte_values_01) },
    { cannons_core_eggman_gpu_geometry_mesh_sets_01_fields_1(cannons_core_eggman_gpu_geometry_materials_02, cannons_core_eggman_gpu_geometry_byte_values_02) },
};

GJS_MODEL cannons_core_eggman_gpu_geometry_model_01 = {
#include "assets/stg35D/cannons_core_eggman_gpu_geometry_model_01.inc"
    cannons_core_eggman_gpu_geometry_model_01_fields_0(cannons_core_eggman_gpu_geometry_vertex_arrays_01, NULL, cannons_core_eggman_gpu_geometry_mesh_sets_01, NULL)
};

GJS_OBJECT cannons_core_eggman_gpu_geometry_object = {
#include "assets/stg35D/cannons_core_eggman_gpu_geometry_object.inc"
    cannons_core_eggman_gpu_geometry_object_fields_0(&cannons_core_eggman_gpu_geometry_model_01, NULL, NULL)
};

NJS_POINT3 cannons_core_eggman_gpu_geometry_positions[71] = {
ASSET_cannons_core_eggman_gpu_geometry_positions
};

NJS_VECTOR cannons_core_eggman_gpu_geometry_vectors_02[71] = {
ASSET_cannons_core_eggman_gpu_geometry_vectors_02
};

NJS_TEX cannons_core_eggman_gpu_geometry_uvs_02[181] = {
ASSET_cannons_core_eggman_gpu_geometry_uvs_02
};

GJS_ARRAY cannons_core_eggman_gpu_geometry_vertex_arrays_02[4] = {
#include "assets/stg35D/core_eggman_gpu_geometry_vertex_arrays_02.inc"
    { core_eggman_gpu_geometry_vertex_arrays_02_fields_0(cannons_core_eggman_gpu_geometry_positions) },
    { core_eggman_gpu_geometry_vertex_arrays_02_fields_1(cannons_core_eggman_gpu_geometry_vectors_02) },
    { core_eggman_gpu_geometry_vertex_arrays_02_fields_2(cannons_core_eggman_gpu_geometry_uvs_02) },
    { core_eggman_gpu_geometry_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_03[10] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_03
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_04[1] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_04
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_05[1] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_05
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_06[1] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_06
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_07[1] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_07
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_08[1] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_08
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_03[160] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_03
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_04[192] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_04
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_05[256] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_05
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_06[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_06
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_07[160] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_07
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_08[32] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_08
};

GJS_MESHSET cannons_core_eggman_gpu_geometry_mesh_sets_02[6] = {
#include "assets/stg35D/cannons_core_eggman_gpu_geometry_mesh_sets_02.inc"
    { cannons_core_eggman_gpu_geometry_mesh_sets_02_fields_0(cannons_core_eggman_gpu_geometry_materials_03, cannons_core_eggman_gpu_geometry_byte_values_03) },
    { cannons_core_eggman_gpu_geometry_mesh_sets_02_fields_1(cannons_core_eggman_gpu_geometry_materials_04, cannons_core_eggman_gpu_geometry_byte_values_04) },
    { cannons_core_eggman_gpu_geometry_mesh_sets_02_fields_2(cannons_core_eggman_gpu_geometry_materials_05, cannons_core_eggman_gpu_geometry_byte_values_05) },
    { cannons_core_eggman_gpu_geometry_mesh_sets_02_fields_3(cannons_core_eggman_gpu_geometry_materials_06, cannons_core_eggman_gpu_geometry_byte_values_06) },
    { cannons_core_eggman_gpu_geometry_mesh_sets_02_fields_4(cannons_core_eggman_gpu_geometry_materials_07, cannons_core_eggman_gpu_geometry_byte_values_07) },
    { cannons_core_eggman_gpu_geometry_mesh_sets_02_fields_5(cannons_core_eggman_gpu_geometry_materials_08, cannons_core_eggman_gpu_geometry_byte_values_08) },
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_09[9] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_09
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_09[32] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_09
};

GJS_MESHSET cannons_core_eggman_gpu_geometry_mesh_sets_03[1] = {
#include "assets/stg35D/cannons_core_eggman_gpu_geometry_mesh_sets_03.inc"
    { cannons_core_eggman_gpu_geometry_mesh_sets_03_fields_0(cannons_core_eggman_gpu_geometry_materials_09, cannons_core_eggman_gpu_geometry_byte_values_09) },
};

GJS_MODEL cannons_core_eggman_gpu_geometry_model_02 = {
#include "assets/stg35D/cannons_core_eggman_gpu_geometry_model_02.inc"
    cannons_core_eggman_gpu_geometry_model_02_fields_0(cannons_core_eggman_gpu_geometry_vertex_arrays_02, NULL, cannons_core_eggman_gpu_geometry_mesh_sets_02, cannons_core_eggman_gpu_geometry_mesh_sets_03)
};
