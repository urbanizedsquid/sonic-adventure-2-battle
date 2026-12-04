#include "assets/stg24D/et64_mixed_models.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern char eternal_engine_et64_3_label_3[7];
extern char eternal_engine_et64_4_label_2[7];
extern char eternal_engine_miu128_cg022_label_2[13];
extern char eternal_engine_miu512_cg001_label_2[13];
extern char eternal_engine_miu512_cg003_label_2[13];
extern char eternal_engine_miu64_cg007_label_3[12];
extern char eternal_engine_miu64_cg010_label_3[12];
extern NJS_TEXNAME eternal_engine_et64_mixed_models_texture_list_names[7];
extern NJS_TEXLIST eternal_engine_et64_mixed_models_texture_list;
extern NJS_POINT3 eternal_engine_et64_mixed_models_geometry_model_vertex_arrays_1_components[84];
extern Uint32 eternal_engine_et64_mixed_models_geometry_model_vertex_arrays_2_components[84];
extern NJS_TEX eternal_engine_et64_mixed_models_geometry_model_vertex_arrays_3_components[132];
extern GJS_ARRAY eternal_engine_et64_mixed_models_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_et64_mixed_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL eternal_engine_et64_mixed_models_geometry_meshes_2_materials[2];
extern GJS_MATERIAL eternal_engine_et64_mixed_models_geometry_meshes_3_materials[1];
extern GJS_MATERIAL eternal_engine_et64_mixed_models_geometry_meshes_4_materials[1];
extern GJS_MATERIAL eternal_engine_et64_mixed_models_geometry_meshes_5_materials[1];
extern GJS_MATERIAL eternal_engine_et64_mixed_models_geometry_meshes_6_materials[1];
extern GJS_MATERIAL eternal_engine_et64_mixed_models_geometry_meshes_7_materials[1];
extern Uint8 eternal_engine_et64_mixed_models_geometry_meshes_1_display_list[32];
extern Uint8 eternal_engine_et64_mixed_models_geometry_meshes_2_display_list[64];
extern Uint8 eternal_engine_et64_mixed_models_geometry_meshes_3_display_list[160];
extern Uint8 eternal_engine_et64_mixed_models_geometry_meshes_4_display_list[96];
extern Uint8 eternal_engine_et64_mixed_models_geometry_meshes_5_display_list[32];
extern Uint8 eternal_engine_et64_mixed_models_geometry_meshes_6_display_list[160];
extern Uint8 eternal_engine_et64_mixed_models_geometry_meshes_7_display_list[160];
extern GJS_MESHSET eternal_engine_et64_mixed_models_geometry_meshes[7];
extern GJS_MODEL eternal_engine_et64_mixed_models_geometry_model;
extern NJS_MATERIAL eternal_engine_et64_mixed_models_ninja_materials_1[1];
extern Sint16 eternal_engine_et64_mixed_models_object_1_model_meshes_1_indices[10];
extern NJS_MESHSET_GC24 eternal_engine_et64_mixed_models_object_1_model_meshes[1];
extern NJS_POINT3 eternal_engine_et64_mixed_models_object_1_model_points[8];
extern NJS_VECTOR eternal_engine_et64_mixed_models_object_1_model_normals[8];
extern NJS_MODEL eternal_engine_et64_mixed_models_object_1_model;
extern NJS_OBJECT eternal_engine_et64_mixed_models_object_1;
extern NJS_MATERIAL eternal_engine_et64_mixed_models_ninja_materials_2[1];
extern Sint16 eternal_engine_et64_mixed_models_object_2_model_meshes_1_indices[18];
extern NJS_MESHSET_GC24 eternal_engine_et64_mixed_models_object_2_model_meshes[1];
extern NJS_POINT3 eternal_engine_et64_mixed_models_object_2_model_points[16];
extern NJS_VECTOR eternal_engine_et64_mixed_models_object_2_model_normals[16];
extern NJS_MODEL eternal_engine_et64_mixed_models_object_2_model;
extern NJS_OBJECT eternal_engine_et64_mixed_models_object_2;
extern NJS_MATERIAL eternal_engine_et64_mixed_models_ninja_materials_3[1];
extern Sint16 eternal_engine_et64_mixed_models_object_3_model_meshes_1_indices[20];
extern NJS_MESHSET_GC24 eternal_engine_et64_mixed_models_object_3_model_meshes[1];
extern NJS_POINT3 eternal_engine_et64_mixed_models_object_3_model_points[8];
extern NJS_VECTOR eternal_engine_et64_mixed_models_object_3_model_normals[8];
extern NJS_MODEL eternal_engine_et64_mixed_models_object_3_model;
extern NJS_OBJECT eternal_engine_et64_mixed_models_object_3;

char eternal_engine_et64_3_label_3[7] __attribute__((aligned(4))) = "et64_3";

char eternal_engine_et64_4_label_2[7] __attribute__((aligned(4))) = "et64_4";

char eternal_engine_miu128_cg022_label_2[13] __attribute__((aligned(4))) = "miu128_cg022";

char eternal_engine_miu512_cg001_label_2[13] __attribute__((aligned(4))) = "miu512_cg001";

char eternal_engine_miu512_cg003_label_2[13] __attribute__((aligned(4))) = "miu512_cg003";

char eternal_engine_miu64_cg007_label_3[12] __attribute__((aligned(4))) = "miu64_cg007";

char eternal_engine_miu64_cg010_label_3[12] __attribute__((aligned(4))) = "miu64_cg010";

NJS_TEXNAME eternal_engine_et64_mixed_models_texture_list_names[7] = {
#include "assets/stg24D/eternal_engine_et64_mixed_models_texture_list_names.inc"
    { eternal_engine_et64_mixed_models_texture_list_names_fields_0(eternal_engine_et64_3_label_3) },
    { eternal_engine_et64_mixed_models_texture_list_names_fields_1(eternal_engine_et64_4_label_2) },
    { eternal_engine_et64_mixed_models_texture_list_names_fields_2(eternal_engine_miu128_cg022_label_2) },
    { eternal_engine_et64_mixed_models_texture_list_names_fields_3(eternal_engine_miu512_cg001_label_2) },
    { eternal_engine_et64_mixed_models_texture_list_names_fields_4(eternal_engine_miu512_cg003_label_2) },
    { eternal_engine_et64_mixed_models_texture_list_names_fields_5(eternal_engine_miu64_cg007_label_3) },
    { eternal_engine_et64_mixed_models_texture_list_names_fields_6(eternal_engine_miu64_cg010_label_3) },
};

NJS_TEXLIST eternal_engine_et64_mixed_models_texture_list = {
#include "assets/stg24D/eternal_engine_et64_mixed_models_texture_list.inc"
    eternal_engine_et64_mixed_models_texture_list_fields_0(eternal_engine_et64_mixed_models_texture_list_names)
};

NJS_POINT3 eternal_engine_et64_mixed_models_geometry_model_vertex_arrays_1_components[84] = {
ASSET_eternal_engine_et64_mixed_models_geometry_model_vertex_arrays_1_components
};

Uint32 eternal_engine_et64_mixed_models_geometry_model_vertex_arrays_2_components[84] = {
ASSET_eternal_engine_et64_mixed_models_geometry_model_vertex_arrays_2_components
};

NJS_TEX eternal_engine_et64_mixed_models_geometry_model_vertex_arrays_3_components[132] = {
ASSET_eternal_engine_et64_mixed_models_geometry_model_vertex_arrays_3_components
};

GJS_ARRAY eternal_engine_et64_mixed_models_geometry_model_vertex_arrays[4] = {
#include "assets/stg24D/eternal/engine_et64_mixed_models_geometry_model_vertex_arrays.inc"
    engine_et64_mixed_models_geometry_model_vertex_arrays_fields_0(eternal_engine_et64_mixed_models_geometry_model_vertex_arrays_1_components, eternal_engine_et64_mixed_models_geometry_model_vertex_arrays_2_components, eternal_engine_et64_mixed_models_geometry_model_vertex_arrays_3_components),
};

GJS_MATERIAL eternal_engine_et64_mixed_models_geometry_meshes_1_materials[10] = {
ASSET_eternal_engine_et64_mixed_models_geometry_meshes_1_materials
};

GJS_MATERIAL eternal_engine_et64_mixed_models_geometry_meshes_2_materials[2] = {
ASSET_eternal_engine_et64_mixed_models_geometry_meshes_2_materials
};

GJS_MATERIAL eternal_engine_et64_mixed_models_geometry_meshes_3_materials[1] = {
ASSET_eternal_engine_et64_mixed_models_geometry_meshes_3_materials
};

GJS_MATERIAL eternal_engine_et64_mixed_models_geometry_meshes_4_materials[1] = {
ASSET_eternal_engine_et64_mixed_models_geometry_meshes_4_materials
};

GJS_MATERIAL eternal_engine_et64_mixed_models_geometry_meshes_5_materials[1] = {
ASSET_eternal_engine_et64_mixed_models_geometry_meshes_5_materials
};

GJS_MATERIAL eternal_engine_et64_mixed_models_geometry_meshes_6_materials[1] = {
ASSET_eternal_engine_et64_mixed_models_geometry_meshes_6_materials
};

GJS_MATERIAL eternal_engine_et64_mixed_models_geometry_meshes_7_materials[1] = {
ASSET_eternal_engine_et64_mixed_models_geometry_meshes_7_materials
};

Uint8 eternal_engine_et64_mixed_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_et64_mixed_models_geometry_meshes_1_display_list
};

Uint8 eternal_engine_et64_mixed_models_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_et64_mixed_models_geometry_meshes_2_display_list
};

Uint8 eternal_engine_et64_mixed_models_geometry_meshes_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_et64_mixed_models_geometry_meshes_3_display_list
};

Uint8 eternal_engine_et64_mixed_models_geometry_meshes_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_et64_mixed_models_geometry_meshes_4_display_list
};

Uint8 eternal_engine_et64_mixed_models_geometry_meshes_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_et64_mixed_models_geometry_meshes_5_display_list
};

Uint8 eternal_engine_et64_mixed_models_geometry_meshes_6_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_et64_mixed_models_geometry_meshes_6_display_list
};

Uint8 eternal_engine_et64_mixed_models_geometry_meshes_7_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_et64_mixed_models_geometry_meshes_7_display_list
};

GJS_MESHSET eternal_engine_et64_mixed_models_geometry_meshes[7] = {
#include "assets/stg24D/eternal_engine_et64_mixed_models_geometry_meshes.inc"
    { eternal_engine_et64_mixed_models_geometry_meshes_fields_0(eternal_engine_et64_mixed_models_geometry_meshes_1_materials, eternal_engine_et64_mixed_models_geometry_meshes_1_display_list) },
    { eternal_engine_et64_mixed_models_geometry_meshes_fields_1(eternal_engine_et64_mixed_models_geometry_meshes_2_materials, eternal_engine_et64_mixed_models_geometry_meshes_2_display_list) },
    { eternal_engine_et64_mixed_models_geometry_meshes_fields_2(eternal_engine_et64_mixed_models_geometry_meshes_3_materials, eternal_engine_et64_mixed_models_geometry_meshes_3_display_list) },
    { eternal_engine_et64_mixed_models_geometry_meshes_fields_3(eternal_engine_et64_mixed_models_geometry_meshes_4_materials, eternal_engine_et64_mixed_models_geometry_meshes_4_display_list) },
    { eternal_engine_et64_mixed_models_geometry_meshes_fields_4(eternal_engine_et64_mixed_models_geometry_meshes_5_materials, eternal_engine_et64_mixed_models_geometry_meshes_5_display_list) },
    { eternal_engine_et64_mixed_models_geometry_meshes_fields_5(eternal_engine_et64_mixed_models_geometry_meshes_6_materials, eternal_engine_et64_mixed_models_geometry_meshes_6_display_list) },
    { eternal_engine_et64_mixed_models_geometry_meshes_fields_6(eternal_engine_et64_mixed_models_geometry_meshes_7_materials, eternal_engine_et64_mixed_models_geometry_meshes_7_display_list) },
};

GJS_MODEL eternal_engine_et64_mixed_models_geometry_model = {
#include "assets/stg24D/eternal_engine_et64_mixed_models_geometry_model.inc"
    eternal_engine_et64_mixed_models_geometry_model_fields_0(eternal_engine_et64_mixed_models_geometry_model_vertex_arrays, NULL, eternal_engine_et64_mixed_models_geometry_meshes, NULL)
};

NJS_MATERIAL eternal_engine_et64_mixed_models_ninja_materials_1[1] = {
ASSET_eternal_engine_et64_mixed_models_ninja_materials_1
};

Sint16 eternal_engine_et64_mixed_models_object_1_model_meshes_1_indices[10] = {
ASSET_eternal_engine_et64_mixed_models_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 eternal_engine_et64_mixed_models_object_1_model_meshes[1] = {
#include "assets/stg24D/eternal_engine_et64_mixed_models_object_1_model_meshes.inc"
    { eternal_engine_et64_mixed_models_object_1_model_meshes_fields_0(eternal_engine_et64_mixed_models_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 eternal_engine_et64_mixed_models_object_1_model_points[8] = {
ASSET_eternal_engine_et64_mixed_models_object_1_model_points
};

NJS_VECTOR eternal_engine_et64_mixed_models_object_1_model_normals[8] = {
ASSET_eternal_engine_et64_mixed_models_object_1_model_normals
};

NJS_MODEL eternal_engine_et64_mixed_models_object_1_model = {
#include "assets/stg24D/eternal_engine_et64_mixed_models_object_1_model.inc"
    eternal_engine_et64_mixed_models_object_1_model_fields_0(eternal_engine_et64_mixed_models_object_1_model_points, eternal_engine_et64_mixed_models_object_1_model_normals, (NJS_MESHSET*)&eternal_engine_et64_mixed_models_object_1_model_meshes, eternal_engine_et64_mixed_models_ninja_materials_1)
};

NJS_OBJECT eternal_engine_et64_mixed_models_object_1 = {
#include "assets/stg24D/eternal_engine_et64_mixed_models_object_1.inc"
    eternal_engine_et64_mixed_models_object_1_fields_0(&eternal_engine_et64_mixed_models_object_1_model, NULL, NULL)
};

NJS_MATERIAL eternal_engine_et64_mixed_models_ninja_materials_2[1] = {
ASSET_eternal_engine_et64_mixed_models_ninja_materials_2
};

Sint16 eternal_engine_et64_mixed_models_object_2_model_meshes_1_indices[18] = {
ASSET_eternal_engine_et64_mixed_models_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 eternal_engine_et64_mixed_models_object_2_model_meshes[1] = {
#include "assets/stg24D/eternal_engine_et64_mixed_models_object_2_model_meshes.inc"
    { eternal_engine_et64_mixed_models_object_2_model_meshes_fields_0(eternal_engine_et64_mixed_models_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 eternal_engine_et64_mixed_models_object_2_model_points[16] = {
ASSET_eternal_engine_et64_mixed_models_object_2_model_points
};

NJS_VECTOR eternal_engine_et64_mixed_models_object_2_model_normals[16] = {
ASSET_eternal_engine_et64_mixed_models_object_2_model_normals
};

NJS_MODEL eternal_engine_et64_mixed_models_object_2_model = {
#include "assets/stg24D/eternal_engine_et64_mixed_models_object_2_model.inc"
    eternal_engine_et64_mixed_models_object_2_model_fields_0(eternal_engine_et64_mixed_models_object_2_model_points, eternal_engine_et64_mixed_models_object_2_model_normals, (NJS_MESHSET*)&eternal_engine_et64_mixed_models_object_2_model_meshes, eternal_engine_et64_mixed_models_ninja_materials_2)
};

NJS_OBJECT eternal_engine_et64_mixed_models_object_2 = {
#include "assets/stg24D/eternal_engine_et64_mixed_models_object_2.inc"
    eternal_engine_et64_mixed_models_object_2_fields_0(&eternal_engine_et64_mixed_models_object_2_model, NULL, &eternal_engine_et64_mixed_models_object_1)
};

NJS_MATERIAL eternal_engine_et64_mixed_models_ninja_materials_3[1] = {
ASSET_eternal_engine_et64_mixed_models_ninja_materials_3
};

Sint16 eternal_engine_et64_mixed_models_object_3_model_meshes_1_indices[20] = {
ASSET_eternal_engine_et64_mixed_models_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 eternal_engine_et64_mixed_models_object_3_model_meshes[1] = {
#include "assets/stg24D/eternal_engine_et64_mixed_models_object_3_model_meshes.inc"
    { eternal_engine_et64_mixed_models_object_3_model_meshes_fields_0(eternal_engine_et64_mixed_models_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 eternal_engine_et64_mixed_models_object_3_model_points[8] = {
ASSET_eternal_engine_et64_mixed_models_object_3_model_points
};

NJS_VECTOR eternal_engine_et64_mixed_models_object_3_model_normals[8] = {
ASSET_eternal_engine_et64_mixed_models_object_3_model_normals
};

NJS_MODEL eternal_engine_et64_mixed_models_object_3_model = {
#include "assets/stg24D/eternal_engine_et64_mixed_models_object_3_model.inc"
    eternal_engine_et64_mixed_models_object_3_model_fields_0(eternal_engine_et64_mixed_models_object_3_model_points, eternal_engine_et64_mixed_models_object_3_model_normals, (NJS_MESHSET*)&eternal_engine_et64_mixed_models_object_3_model_meshes, eternal_engine_et64_mixed_models_ninja_materials_3)
};

NJS_OBJECT eternal_engine_et64_mixed_models_object_3 = {
#include "assets/stg24D/eternal_engine_et64_mixed_models_object_3.inc"
    eternal_engine_et64_mixed_models_object_3_fields_0(&eternal_engine_et64_mixed_models_object_3_model, &eternal_engine_et64_mixed_models_object_2, NULL)
};

#include "assets/stg24D/bridge_runtime_data.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST eternal_engine_et64_mixed_models_texture_list;

NJS_TEXLIST *eternal_engine_bridge_runtime_data_texture_lists[2] = {
#include "assets/stg24D/eternal_engine_bridge_runtime_data_texture_lists.inc"
    eternal_engine_bridge_runtime_data_texture_lists_fields_0(&eternal_engine_et64_mixed_models_texture_list),
};
f32 eternalengine_et64_mixed_models_float_value =
ASSET_lbl_24_data_4F9E0
;
f32 eternal_engine_bridge_debris_spin_range_degrees =
ASSET_lbl_24_data_4F9E4
;
f32 eternal_engine_object_bridge_dyna_exec_float_two =
ASSET_eternal_engine_object_bridge_dyna_exec_float_two
;
NJS_VECTOR eternal_engine_bridge_runtime_data_vectors = {
ASSET_eternal_engine_bridge_runtime_data_vectors
};
