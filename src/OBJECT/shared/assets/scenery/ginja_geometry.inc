#if defined(GINJA_GEOMETRY_VARIANT_STG25_DEATH_CHAMBER)
#include "assets/stg25D/ginja_geometry.inc"
#endif

#include "assets/boss_bigbogyD/ginja_geometry.inc"
#include "assets/stg23D/ginja_geometry.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15,372);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
size_assert(CnkNormalStream21,516);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);
extern char basictest_ginja_text[13];
extern NJS_TEXNAME shared_ginja_geometry_texture_names_2[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 shared_ginja_geometry_points_7[152];
extern NJS_VECTOR shared_ginja_geometry_vectors_7[152];
extern NJS_TEX shared_ginja_geometry_texcoords_7[272];
extern GJS_ARRAY shared_ginja_geometry_vertex_arrays_7[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_9[10];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_10[1];
extern Uint8 shared_ginja_mesh_group_07_display_list_00[672];
extern Uint8 shared_ginja_mesh_group_07_display_list_01[544];
extern GJS_MESHSET shared_ginja_geometry_mesh_sets_7[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME shared_ginja_geometry_texture_names_3[1];
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_1;
extern Sint16 shared_ginja_geometry_polygon_list_5[112];
extern CnkNormalStream15 shared_ginja_geometry_vertex_commands_5;
extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_5;
extern NJS_TEXNAME shared_ginja_geometry_texture_names_4[1];
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_2;
extern Sint16 shared_ginja_geometry_polygon_list_6[144];
extern CnkNormalStream21 shared_ginja_geometry_vertex_commands_6;
extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_6;
extern NJS_TEXNAME shared_ginja_geometry_texture_names_5[1];
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_3;
extern Sint16 shared_ginja_geometry_polygon_list_7[282];
extern CnkNormalStream37 shared_ginja_geometry_vertex_commands_7;
extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_7;

char basictest_ginja_text[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME shared_ginja_geometry_texture_names_2[1] = {
#include "assets/boss_bigbogyD/shared_ginja_geometry_texture_names_2.inc"
    { shared_ginja_geometry_texture_names_2_fields_0(basictest_ginja_text) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/boss_bigbogyD/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(shared_ginja_geometry_texture_names_2)
};

NJS_POINT3 shared_ginja_geometry_points_7[152] = {
ASSET_shared_ginja_geometry_points_7
};

NJS_VECTOR shared_ginja_geometry_vectors_7[152] = {
ASSET_shared_ginja_geometry_vectors_7
};

NJS_TEX shared_ginja_geometry_texcoords_7[272] = {
ASSET_shared_ginja_geometry_texcoords_7
};

GJS_ARRAY shared_ginja_geometry_vertex_arrays_7[4] = {
#include "assets/boss_bigbogyD/shared_ginja_geometry_vertex_arrays_7.inc"
    { shared_ginja_geometry_vertex_arrays_7_fields_0(shared_ginja_geometry_points_7) },
    { shared_ginja_geometry_vertex_arrays_7_fields_1(shared_ginja_geometry_vectors_7) },
    { shared_ginja_geometry_vertex_arrays_7_fields_2(shared_ginja_geometry_texcoords_7) },
    { shared_ginja_geometry_vertex_arrays_7_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_9[10] = {
ASSET_shared_ginja_geometry_ginja_materials_9
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_10[1] = {
ASSET_shared_ginja_geometry_ginja_materials_10
};

Uint8 shared_ginja_mesh_group_07_display_list_00[672] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_17
};

Uint8 shared_ginja_mesh_group_07_display_list_01[544] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_18
};

GJS_MESHSET shared_ginja_geometry_mesh_sets_7[2] = {
#include "assets/boss_bigbogyD/shared_ginja_geometry_mesh_sets_7.inc"
    { shared_ginja_geometry_mesh_sets_7_fields_0(shared_ginja_geometry_ginja_materials_9, shared_ginja_mesh_group_07_display_list_00) },
    { shared_ginja_geometry_mesh_sets_7_fields_1(shared_ginja_geometry_ginja_materials_10, shared_ginja_mesh_group_07_display_list_01) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/boss_bigbogyD/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(shared_ginja_geometry_vertex_arrays_7, NULL, shared_ginja_geometry_mesh_sets_7, NULL)
};

NJS_TEXNAME shared_ginja_geometry_texture_names_3[1] = {
#include "assets/boss_bigbogyD/shared_ginja_geometry_texture_names_3.inc"
    { shared_ginja_geometry_texture_names_3_fields_0(basictest_ginja_text) },
};

NJS_TEXLIST shared_ginja_geometry_texture_lists_1 = {
#include "assets/boss_bigbogyD/shared_ginja_geometry_texture_lists_1.inc"
    shared_ginja_geometry_texture_lists_1_fields_0(shared_ginja_geometry_texture_names_3)
};

Sint16 shared_ginja_geometry_polygon_list_5[112] = {
ASSET_shared_ginja_geometry_polygon_list_5
};

CnkNormalStream15 shared_ginja_geometry_vertex_commands_5 = {
ASSET_shared_ginja_geometry_vertex_commands_5
};

NJS_CNK_MODEL shared_ginja_geometry_chunk_models_5 = {
#include "assets/boss_bigbogyD/shared_ginja_geometry_chunk_models_5.inc"
    shared_ginja_geometry_chunk_models_5_fields_0((Sint32*)&shared_ginja_geometry_vertex_commands_5, shared_ginja_geometry_polygon_list_5)
};

NJS_TEXNAME shared_ginja_geometry_texture_names_4[1] = {
#include "assets/boss_bigbogyD/shared_ginja_geometry_texture_names_4.inc"
    { shared_ginja_geometry_texture_names_4_fields_0(basictest_ginja_text) },
};

NJS_TEXLIST shared_ginja_geometry_texture_lists_2 = {
#include "assets/boss_bigbogyD/shared_ginja_geometry_texture_lists_2.inc"
    shared_ginja_geometry_texture_lists_2_fields_0(shared_ginja_geometry_texture_names_4)
};

Sint16 shared_ginja_geometry_polygon_list_6[144] = {
ASSET_shared_ginja_geometry_polygon_list_6
};

CnkNormalStream21 shared_ginja_geometry_vertex_commands_6 = {
ASSET_shared_ginja_geometry_vertex_commands_6
};

NJS_CNK_MODEL shared_ginja_geometry_chunk_models_6 = {
#include "assets/boss_bigbogyD/shared_ginja_geometry_chunk_models_6.inc"
    shared_ginja_geometry_chunk_models_6_fields_0((Sint32*)&shared_ginja_geometry_vertex_commands_6, shared_ginja_geometry_polygon_list_6)
};

NJS_TEXNAME shared_ginja_geometry_texture_names_5[1] = {
#include "assets/boss_bigbogyD/shared_ginja_geometry_texture_names_5.inc"
    { shared_ginja_geometry_texture_names_5_fields_0(basictest_ginja_text) },
};

NJS_TEXLIST shared_ginja_geometry_texture_lists_3 = {
#include "assets/boss_bigbogyD/shared_ginja_geometry_texture_lists_3.inc"
    shared_ginja_geometry_texture_lists_3_fields_0(shared_ginja_geometry_texture_names_5)
};

Sint16 shared_ginja_geometry_polygon_list_7[282] = {
ASSET_shared_ginja_geometry_polygon_list_7
};

CnkNormalStream37 shared_ginja_geometry_vertex_commands_7 = {
ASSET_shared_ginja_geometry_vertex_commands_7
};

NJS_CNK_MODEL shared_ginja_geometry_chunk_models_7 = {
#include "assets/boss_bigbogyD/shared_ginja_geometry_chunk_models_7.inc"
    shared_ginja_geometry_chunk_models_7_fields_0((Sint32*)&shared_ginja_geometry_vertex_commands_7, shared_ginja_geometry_polygon_list_7)
};

#if defined(GINJA_GEOMETRY_VARIANT_STG25_DEATH_CHAMBER)
#include <common/fragment_collapse.h>

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_1;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_2;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_3;
extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_5;
extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_6;
extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_7;

NJS_TEXLIST *death_chamber_ginja_geometry_texture_lists[5] = {
#include "assets/stg25D/death_chamber_ginja_geometry_texture_lists.inc"
    death_chamber_ginja_geometry_texture_lists_fields_0(&FragmentCollapseTextures, &shared_ginja_geometry_texture_lists_1, &shared_ginja_geometry_texture_lists_2, &shared_ginja_geometry_texture_lists_3),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg25D/F030_specs.inc"
    { F030_specs_fields_0(&shared_ginja_geometry_texture_lists_1, &shared_ginja_geometry_chunk_models_5) },
    { F030_specs_fields_1(&shared_ginja_geometry_texture_lists_2, &shared_ginja_geometry_chunk_models_6) },
    { F030_specs_fields_2(&shared_ginja_geometry_texture_lists_3, &shared_ginja_geometry_chunk_models_7) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg25D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&shared_ginja_geometry_texture_lists_1, NULL) },
    { F030_visuals_fields_2(&shared_ginja_geometry_texture_lists_2, NULL) },
    { F030_visuals_fields_3(&shared_ginja_geometry_texture_lists_3, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
#endif
