
#include "assets/stg12D/ginja_and_chunk_scenery_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15, 372);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
size_assert(CnkNormalStream21, 516);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char shared_object_meshes_sikake_17_64_texture_name[13];
extern GJS_ARRAY shared_object_meshes_vertex_arrays_copy[4];
extern GJS_MATERIAL shared_object_meshes_ginja_materials_copy[10];
extern GJS_MATERIAL green_hill_object_meshes_materials[1];
extern Uint8 stg31_ginja_and_chunk_scenery_models_resource_storage_01[672];
extern Uint8 stg31_ginja_and_chunk_scenery_models_resource_storage_02[544];
extern GJS_MESHSET stg31_ginja_and_chunk_scenery_models_resource_storage_03[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME stg31_ginja_and_chunk_scenery_models_resource_storage_04[1];
extern NJS_TEXLIST green_hill_fragment_collapse_texture_list_01;
extern Sint16 stg31_ginja_and_chunk_scenery_models_resource_storage_05[112];
extern CnkNormalStream15 stg31_ginja_and_chunk_scenery_models_resource_storage_06;
extern NJS_CNK_MODEL green_hill_fragment_collapse_model_01;
extern NJS_TEXNAME stg31_ginja_and_chunk_scenery_models_resource_storage_07[1];
extern NJS_TEXLIST green_hill_fragment_collapse_texture_list_02;
extern Sint16 stg31_ginja_and_chunk_scenery_models_resource_storage_08[144];
extern CnkNormalStream21 stg31_ginja_and_chunk_scenery_models_resource_storage_09;
extern NJS_CNK_MODEL green_hill_fragment_collapse_model_02;
extern NJS_TEXNAME stg31_ginja_and_chunk_scenery_models_resource_storage_10[1];
extern NJS_TEXLIST green_hill_fragment_collapse_texture_list_03;

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 stg31_ginja_and_chunk_scenery_models_resource_storage_01[672] __attribute__((aligned(32))) = {
ASSET_lbl_12_data_86800
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 stg31_ginja_and_chunk_scenery_models_resource_storage_02[544] __attribute__((aligned(32))) = {
ASSET_lbl_12_data_86AA0
};

GJS_MESHSET stg31_ginja_and_chunk_scenery_models_resource_storage_03[2] = {
#include "assets/stg31D/street_fragment_collapse_ginja_mesh_sets.inc"
    { street_fragment_collapse_ginja_mesh_sets_fields_0(shared_object_meshes_ginja_materials_copy, stg31_ginja_and_chunk_scenery_models_resource_storage_01) },
    { street_fragment_collapse_ginja_mesh_sets_fields_1(green_hill_object_meshes_materials, stg31_ginja_and_chunk_scenery_models_resource_storage_02) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg12D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(shared_object_meshes_vertex_arrays_copy, NULL, stg31_ginja_and_chunk_scenery_models_resource_storage_03, NULL)
};

NJS_TEXNAME stg31_ginja_and_chunk_scenery_models_resource_storage_04[1] = { { shared_object_meshes_sikake_17_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST green_hill_fragment_collapse_texture_list_01 = { stg31_ginja_and_chunk_scenery_models_resource_storage_04, 1 };

Sint16 stg31_ginja_and_chunk_scenery_models_resource_storage_05[112] = {
ASSET_lbl_12_data_86D18
};

CnkNormalStream15 stg31_ginja_and_chunk_scenery_models_resource_storage_06 = {
ASSET_weapons_bed_fragment_collapse_vertex_commands_1
};

NJS_CNK_MODEL green_hill_fragment_collapse_model_01 = {
#include "assets/stg31D/street_fragment_collapse_chunk_models_1.inc"
    street_fragment_collapse_chunk_models_1_fields_0((Sint32*)&stg31_ginja_and_chunk_scenery_models_resource_storage_06, stg31_ginja_and_chunk_scenery_models_resource_storage_05)
};

NJS_TEXNAME stg31_ginja_and_chunk_scenery_models_resource_storage_07[1] = { { shared_object_meshes_sikake_17_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST green_hill_fragment_collapse_texture_list_02 = { stg31_ginja_and_chunk_scenery_models_resource_storage_07, 1 };

Sint16 stg31_ginja_and_chunk_scenery_models_resource_storage_08[144] = {
ASSET_lbl_12_data_86F98
};

CnkNormalStream21 stg31_ginja_and_chunk_scenery_models_resource_storage_09 = {
ASSET_weapons_bed_fragment_collapse_vertex_commands_2
};

NJS_CNK_MODEL green_hill_fragment_collapse_model_02 = {
#include "assets/stg31D/street_fragment_collapse_chunk_models_2.inc"
    street_fragment_collapse_chunk_models_2_fields_0((Sint32*)&stg31_ginja_and_chunk_scenery_models_resource_storage_09, stg31_ginja_and_chunk_scenery_models_resource_storage_08)
};

NJS_TEXNAME stg31_ginja_and_chunk_scenery_models_resource_storage_10[1] = { { shared_object_meshes_sikake_17_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST green_hill_fragment_collapse_texture_list_03 = { stg31_ginja_and_chunk_scenery_models_resource_storage_10, 1 };


#define STAGE_STG31_GREEN_HILL_FRAGMENT_COLLAPSE_RESOURCES_VARIANT 1
#include "src/STAGE/shared/assets/stage/mission/fragment_collapse_resources.inc"
#undef STAGE_STG31_GREEN_HILL_FRAGMENT_COLLAPSE_RESOURCES_VARIANT
