#include "assets/stg11D/miu_ginja_basic_models.inc"
#include "assets/stg58D/miu_ginja_basic_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char shared_miu_ginja_basic_models_miu64_ig002_texture_name[12];
extern char shared_miu_ginja_basic_models_miu64_ig014_texture_name[12];
extern char shared_miu_ginja_basic_models_miu64_ig016_texture_name[12];
extern char shared_miu_ginja_basic_models_pr128_15_texture_name[9];
extern char shared_miu_ginja_basic_models_pr128_5_texture_name[8];
extern char shared_miu_ginja_basic_models_pr64_1_texture_name[7];
extern char shared_miu_ginja_basic_models_pr64_3_texture_name[7];
extern NJS_TEXNAME shared_miu_ginja_basic_models_texture_names[7];
extern NJS_TEXLIST shared_miu_ginja_basic_models_texture_lists;
extern NJS_POINT3 shared_miu_ginja_basic_models_points_1[61];
extern NJS_VECTOR shared_miu_ginja_basic_models_vectors_1[61];
extern NJS_TEX shared_miu_ginja_basic_models_texcoords_1[108];
extern GJS_ARRAY shared_miu_ginja_basic_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_2[1];
extern GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_3[1];
extern GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_4[1];
extern GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_5[1];
extern Uint8 MiuBasicGinjaMeshSet1Entry0DisplayList[32];
extern Uint8 MiuBasicGinjaMeshSet1Entry1DisplayList[128];
extern Uint8 MiuBasicGinjaMeshSet1Entry2DisplayList[64];
extern Uint8 MiuBasicGinjaMeshSet1Entry3DisplayList[160];
extern Uint8 MiuBasicGinjaMeshSet1Entry4DisplayList[128];
extern GJS_MESHSET shared_miu_ginja_basic_models_mesh_sets_1[5];
extern GJS_MODEL shared_miu_ginja_basic_models_ginja_models_1;
extern GJS_OBJECT shared_miu_ginja_basic_models_ginja_objects_1;
extern NJS_POINT3 shared_miu_ginja_basic_models_points_2[12];
extern NJS_VECTOR shared_miu_ginja_basic_models_vectors_2[12];
extern NJS_TEX shared_miu_ginja_basic_models_texcoords_2[28];
extern GJS_ARRAY shared_miu_ginja_basic_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_6[10];
extern GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_7[1];
extern Uint8 MiuBasicGinjaMeshSet2Entry0DisplayList[128];
extern Uint8 MiuBasicGinjaMeshSet2Entry1DisplayList[32];
extern GJS_MESHSET shared_miu_ginja_basic_models_mesh_sets_2[2];
extern GJS_MODEL shared_miu_ginja_basic_models_ginja_models_2;
extern GJS_OBJECT shared_miu_ginja_basic_models_ginja_objects_2;
extern NJS_MATERIAL shared_miu_ginja_basic_models_ninja_materials[1];
extern Sint16 shared_miu_ginja_basic_models_indices[20];
extern NJS_MESHSET_GC24 shared_miu_ginja_basic_models_mesh_sets_3[1];
extern NJS_POINT3 shared_miu_ginja_basic_models_points_3[8];
extern NJS_VECTOR shared_miu_ginja_basic_models_vectors_3[8];
extern NJS_MODEL shared_miu_ginja_basic_models_ninja_models;
extern NJS_OBJECT shared_miu_ginja_basic_models_objects;

char shared_miu_ginja_basic_models_miu64_ig002_texture_name[12] __attribute__((aligned(4))) = "miu64_ig002";

char shared_miu_ginja_basic_models_miu64_ig014_texture_name[12] __attribute__((aligned(4))) = "miu64_ig014";

char shared_miu_ginja_basic_models_miu64_ig016_texture_name[12] __attribute__((aligned(4))) = "miu64_ig016";

char shared_miu_ginja_basic_models_pr128_15_texture_name[9] __attribute__((aligned(4))) = "pr128_15";

char shared_miu_ginja_basic_models_pr128_5_texture_name[8] __attribute__((aligned(4))) = "pr128_5";

char shared_miu_ginja_basic_models_pr64_1_texture_name[7] __attribute__((aligned(4))) = "pr64_1";

char shared_miu_ginja_basic_models_pr64_3_texture_name[7] __attribute__((aligned(4))) = "pr64_3";

NJS_TEXNAME shared_miu_ginja_basic_models_texture_names[7] = {
#include "assets/stg11D/shared_miu_ginja_basic_models_texture_names.inc"
    { shared_miu_ginja_basic_models_texture_names_fields_0(shared_miu_ginja_basic_models_miu64_ig002_texture_name) },
    { shared_miu_ginja_basic_models_texture_names_fields_1(shared_miu_ginja_basic_models_miu64_ig014_texture_name) },
    { shared_miu_ginja_basic_models_texture_names_fields_2(shared_miu_ginja_basic_models_miu64_ig016_texture_name) },
    { shared_miu_ginja_basic_models_texture_names_fields_3(shared_miu_ginja_basic_models_pr128_15_texture_name) },
    { shared_miu_ginja_basic_models_texture_names_fields_4(shared_miu_ginja_basic_models_pr128_5_texture_name) },
    { shared_miu_ginja_basic_models_texture_names_fields_5(shared_miu_ginja_basic_models_pr64_1_texture_name) },
    { shared_miu_ginja_basic_models_texture_names_fields_6(shared_miu_ginja_basic_models_pr64_3_texture_name) },
};

NJS_TEXLIST shared_miu_ginja_basic_models_texture_lists = {
#include "assets/stg11D/shared_miu_ginja_basic_models_texture_lists.inc"
    shared_miu_ginja_basic_models_texture_lists_fields_0(shared_miu_ginja_basic_models_texture_names)
};

NJS_POINT3 shared_miu_ginja_basic_models_points_1[61] = {
ASSET_shared_miu_ginja_basic_models_points_1
};

NJS_VECTOR shared_miu_ginja_basic_models_vectors_1[61] = {
ASSET_shared_miu_ginja_basic_models_vectors_1
};

NJS_TEX shared_miu_ginja_basic_models_texcoords_1[108] = {
ASSET_shared_miu_ginja_basic_models_texcoords_1
};

GJS_ARRAY shared_miu_ginja_basic_models_vertex_arrays_1[4] = {
#include "assets/stg11D/shared_miu_ginja_basic_models_vertex_arrays_1.inc"
    { shared_miu_ginja_basic_models_vertex_arrays_1_fields_0(shared_miu_ginja_basic_models_points_1) },
    { shared_miu_ginja_basic_models_vertex_arrays_1_fields_1(shared_miu_ginja_basic_models_vectors_1) },
    { shared_miu_ginja_basic_models_vertex_arrays_1_fields_2(shared_miu_ginja_basic_models_texcoords_1) },
    { shared_miu_ginja_basic_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_1[10] = {
ASSET_shared_miu_ginja_basic_models_ginja_materials_1
};

GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_2[1] = {
ASSET_shared_miu_ginja_basic_models_ginja_materials_2
};

GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_3[1] = {
ASSET_shared_miu_ginja_basic_models_ginja_materials_3
};

GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_4[1] = {
ASSET_shared_miu_ginja_basic_models_ginja_materials_4
};

GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_5[1] = {
ASSET_shared_miu_ginja_basic_models_ginja_materials_5
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 MiuBasicGinjaMeshSet1Entry0DisplayList[32] __attribute__((aligned(32))) = {
ASSET_shared_miu_ginja_basic_models_display_list_copy_1
};

Uint8 MiuBasicGinjaMeshSet1Entry1DisplayList[128] __attribute__((aligned(32))) = {
ASSET_shared_miu_ginja_basic_models_display_list_copy_2
};

Uint8 MiuBasicGinjaMeshSet1Entry2DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_miu_ginja_basic_models_display_list_copy_3
};

Uint8 MiuBasicGinjaMeshSet1Entry3DisplayList[160] __attribute__((aligned(32))) = {
ASSET_shared_miu_ginja_basic_models_display_list_copy_4
};

Uint8 MiuBasicGinjaMeshSet1Entry4DisplayList[128] __attribute__((aligned(32))) = {
ASSET_shared_miu_ginja_basic_models_display_list_copy_5
};

GJS_MESHSET shared_miu_ginja_basic_models_mesh_sets_1[5] = {
#include "assets/stg11D/shared_miu_ginja_basic_models_mesh_sets_1.inc"
    { shared_miu_ginja_basic_models_mesh_sets_1_fields_0(shared_miu_ginja_basic_models_ginja_materials_1, MiuBasicGinjaMeshSet1Entry0DisplayList) },
    { shared_miu_ginja_basic_models_mesh_sets_1_fields_1(shared_miu_ginja_basic_models_ginja_materials_2, MiuBasicGinjaMeshSet1Entry1DisplayList) },
    { shared_miu_ginja_basic_models_mesh_sets_1_fields_2(shared_miu_ginja_basic_models_ginja_materials_3, MiuBasicGinjaMeshSet1Entry2DisplayList) },
    { shared_miu_ginja_basic_models_mesh_sets_1_fields_3(shared_miu_ginja_basic_models_ginja_materials_4, MiuBasicGinjaMeshSet1Entry3DisplayList) },
    { shared_miu_ginja_basic_models_mesh_sets_1_fields_4(shared_miu_ginja_basic_models_ginja_materials_5, MiuBasicGinjaMeshSet1Entry4DisplayList) },
};

GJS_MODEL shared_miu_ginja_basic_models_ginja_models_1 = {
#include "assets/stg11D/shared_miu_ginja_basic_models_ginja_models_1.inc"
    shared_miu_ginja_basic_models_ginja_models_1_fields_0(shared_miu_ginja_basic_models_vertex_arrays_1, NULL, shared_miu_ginja_basic_models_mesh_sets_1, NULL)
};

GJS_OBJECT shared_miu_ginja_basic_models_ginja_objects_1 = {
#include "assets/stg11D/shared_miu_ginja_basic_models_ginja_objects_1.inc"
    shared_miu_ginja_basic_models_ginja_objects_1_fields_0(&shared_miu_ginja_basic_models_ginja_models_1, NULL, NULL)
};

NJS_POINT3 shared_miu_ginja_basic_models_points_2[12] = {
ASSET_shared_miu_ginja_basic_models_points_2
};

NJS_VECTOR shared_miu_ginja_basic_models_vectors_2[12] = {
ASSET_shared_miu_ginja_basic_models_vectors_2
};

NJS_TEX shared_miu_ginja_basic_models_texcoords_2[28] = {
ASSET_shared_miu_ginja_basic_models_texcoords_2
};

GJS_ARRAY shared_miu_ginja_basic_models_vertex_arrays_2[4] = {
#include "assets/stg11D/shared_miu_ginja_basic_models_vertex_arrays_2.inc"
    { shared_miu_ginja_basic_models_vertex_arrays_2_fields_0(shared_miu_ginja_basic_models_points_2) },
    { shared_miu_ginja_basic_models_vertex_arrays_2_fields_1(shared_miu_ginja_basic_models_vectors_2) },
    { shared_miu_ginja_basic_models_vertex_arrays_2_fields_2(shared_miu_ginja_basic_models_texcoords_2) },
    { shared_miu_ginja_basic_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_6[10] = {
ASSET_shared_miu_ginja_basic_models_ginja_materials_6
};

GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_7[1] = {
ASSET_shared_miu_ginja_basic_models_ginja_materials_7
};

Uint8 MiuBasicGinjaMeshSet2Entry0DisplayList[128] __attribute__((aligned(32))) = {
ASSET_shared_miu_ginja_basic_models_display_list_copy_6
};

Uint8 MiuBasicGinjaMeshSet2Entry1DisplayList[32] __attribute__((aligned(32))) = {
ASSET_shared_miu_ginja_basic_models_display_list_copy_7
};

GJS_MESHSET shared_miu_ginja_basic_models_mesh_sets_2[2] = {
#include "assets/stg11D/shared_miu_ginja_basic_models_mesh_sets_2.inc"
    { shared_miu_ginja_basic_models_mesh_sets_2_fields_0(shared_miu_ginja_basic_models_ginja_materials_6, MiuBasicGinjaMeshSet2Entry0DisplayList) },
    { shared_miu_ginja_basic_models_mesh_sets_2_fields_1(shared_miu_ginja_basic_models_ginja_materials_7, MiuBasicGinjaMeshSet2Entry1DisplayList) },
};

GJS_MODEL shared_miu_ginja_basic_models_ginja_models_2 = {
#include "assets/stg11D/shared_miu_ginja_basic_models_ginja_models_2.inc"
    shared_miu_ginja_basic_models_ginja_models_2_fields_0(shared_miu_ginja_basic_models_vertex_arrays_2, NULL, shared_miu_ginja_basic_models_mesh_sets_2, NULL)
};

GJS_OBJECT shared_miu_ginja_basic_models_ginja_objects_2 = {
#include "assets/stg11D/shared_miu_ginja_basic_models_ginja_objects_2.inc"
    shared_miu_ginja_basic_models_ginja_objects_2_fields_0(&shared_miu_ginja_basic_models_ginja_models_2, &shared_miu_ginja_basic_models_ginja_objects_1, NULL)
};

NJS_MATERIAL shared_miu_ginja_basic_models_ninja_materials[1] = {
ASSET_shared_miu_ginja_basic_models_ninja_materials
};

Sint16 shared_miu_ginja_basic_models_indices[20] = {
ASSET_shared_miu_ginja_basic_models_indices
};

NJS_MESHSET_GC24 shared_miu_ginja_basic_models_mesh_sets_3[1] = {
#include "assets/stg11D/shared_miu_ginja_basic_models_mesh_sets_3.inc"
    { shared_miu_ginja_basic_models_mesh_sets_3_fields_0(shared_miu_ginja_basic_models_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_miu_ginja_basic_models_points_3[8] = {
ASSET_shared_miu_ginja_basic_models_points_3
};

NJS_VECTOR shared_miu_ginja_basic_models_vectors_3[8] = {
ASSET_shared_miu_ginja_basic_models_vectors_3
};

NJS_MODEL shared_miu_ginja_basic_models_ninja_models = {
#include "assets/stg11D/shared_miu_ginja_basic_models_ninja_models.inc"
    shared_miu_ginja_basic_models_ninja_models_fields_0(shared_miu_ginja_basic_models_points_3, shared_miu_ginja_basic_models_vectors_3, (NJS_MESHSET*)&shared_miu_ginja_basic_models_mesh_sets_3, shared_miu_ginja_basic_models_ninja_materials)
};

NJS_OBJECT shared_miu_ginja_basic_models_objects = {
#include "assets/stg11D/shared_miu_ginja_basic_models_objects.inc"
    shared_miu_ginja_basic_models_objects_fields_0(&shared_miu_ginja_basic_models_ninja_models, NULL, NULL)
};
