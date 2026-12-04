#include "src/STAGE/stg12_weapons_bed/assets/ginja_and_chunk_scenery_bindings.inc"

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
extern GJS_MATERIAL mission_street_object_meshes_geometry_materials[1];
extern Uint8 mission_street_fragment_collapse_bytes_1[672];
extern Uint8 mission_street_fragment_collapse_bytes_2[544];
extern GJS_MESHSET mission_street_fragment_collapse_ginja_mesh_sets[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME mission_street_fragment_collapse_texture_names_1[1];
extern NJS_TEXLIST mission_street_fragment_collapse_texture_lists_1;
extern Sint16 mission_street_fragment_collapse_signed_halfwords_1[112];
extern CnkNormalStream15 mission_street_fragment_collapse_vertex_commands_1;
extern NJS_CNK_MODEL mission_street_fragment_collapse_chunk_models_1;
extern NJS_TEXNAME mission_street_fragment_collapse_texture_names_2[1];
extern NJS_TEXLIST mission_street_fragment_collapse_texture_lists_2;
extern Sint16 mission_street_fragment_collapse_signed_halfwords_2[144];
extern CnkNormalStream21 mission_street_fragment_collapse_vertex_commands_2;
extern NJS_CNK_MODEL mission_street_fragment_collapse_chunk_models_2;
extern NJS_TEXNAME mission_street_fragment_collapse_texture_names_3[1];
extern NJS_TEXLIST mission_street_fragment_collapse_texture_lists_3;

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mission_street_fragment_collapse_bytes_1[672] __attribute__((aligned(32))) = {
ASSET_lbl_12_data_86800
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 mission_street_fragment_collapse_bytes_2[544] __attribute__((aligned(32))) = {
ASSET_lbl_12_data_86AA0
};

GJS_MESHSET mission_street_fragment_collapse_ginja_mesh_sets[2] = {
#include "assets/stg31D/street_fragment_collapse_ginja_mesh_sets.inc"
    { street_fragment_collapse_ginja_mesh_sets_fields_0(shared_object_meshes_ginja_materials_copy, mission_street_fragment_collapse_bytes_1) },
    { street_fragment_collapse_ginja_mesh_sets_fields_1(mission_street_object_meshes_geometry_materials, mission_street_fragment_collapse_bytes_2) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg12D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(shared_object_meshes_vertex_arrays_copy, NULL, mission_street_fragment_collapse_ginja_mesh_sets, NULL)
};

NJS_TEXNAME mission_street_fragment_collapse_texture_names_1[1] = { { shared_object_meshes_sikake_17_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST mission_street_fragment_collapse_texture_lists_1 = { mission_street_fragment_collapse_texture_names_1, 1 };

Sint16 mission_street_fragment_collapse_signed_halfwords_1[112] = {
ASSET_lbl_12_data_86D18
};

CnkNormalStream15 mission_street_fragment_collapse_vertex_commands_1 = {
ASSET_weapons_bed_fragment_collapse_vertex_commands_1
};

NJS_CNK_MODEL mission_street_fragment_collapse_chunk_models_1 = {
#include "assets/stg31D/street_fragment_collapse_chunk_models_1.inc"
    street_fragment_collapse_chunk_models_1_fields_0((Sint32*)&mission_street_fragment_collapse_vertex_commands_1, mission_street_fragment_collapse_signed_halfwords_1)
};

NJS_TEXNAME mission_street_fragment_collapse_texture_names_2[1] = { { shared_object_meshes_sikake_17_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST mission_street_fragment_collapse_texture_lists_2 = { mission_street_fragment_collapse_texture_names_2, 1 };

Sint16 mission_street_fragment_collapse_signed_halfwords_2[144] = {
ASSET_lbl_12_data_86F98
};

CnkNormalStream21 mission_street_fragment_collapse_vertex_commands_2 = {
ASSET_weapons_bed_fragment_collapse_vertex_commands_2
};

NJS_CNK_MODEL mission_street_fragment_collapse_chunk_models_2 = {
#include "assets/stg31D/street_fragment_collapse_chunk_models_2.inc"
    street_fragment_collapse_chunk_models_2_fields_0((Sint32*)&mission_street_fragment_collapse_vertex_commands_2, mission_street_fragment_collapse_signed_halfwords_2)
};

NJS_TEXNAME mission_street_fragment_collapse_texture_names_3[1] = { { shared_object_meshes_sikake_17_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST mission_street_fragment_collapse_texture_lists_3 = { mission_street_fragment_collapse_texture_names_3, 1 };

#include "src/STAGE/stg12_weapons_bed/assets/ginja_and_chunk_scenery_models.inc"
