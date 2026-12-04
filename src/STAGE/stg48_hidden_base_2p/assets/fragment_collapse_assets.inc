#if !defined(FRAGMENT_COLLAPSE_COLLISION_SETTINGS)
#include "assets/stg48D/fragment_collapse_ginja_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;

extern char hidden_base_2p_vertex_models_sikake_17_64_name[13] __attribute__((aligned(4)));
extern GJS_ARRAY hidden_base_2p_vertex_models_vertex_arrays[4];
extern GJS_MATERIAL hidden_base_2p_fragment_collapse_ginja_models_mesh_materials[10];
extern GJS_MATERIAL hidden_base_2p_fragment_collapse_ginja_models_mesh_materials_01[1];

Uint8 hidden_base_2p_fragment_collapse_ginja_models_display_list[672] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_fragment_collapse_ginja_models_display_list
};

Uint8 hidden_base_2p_fragment_collapse_ginja_models_display_list_01[544] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_fragment_collapse_ginja_models_display_list_01
};

GJS_MESHSET hidden_base_2p_fragment_collapse_ginja_models_mesh_sets[2] = {
#include "assets/stg48D/hidden_base_2p_fragment_collapse_ginja_models_mesh_sets.inc"
    { hidden_base_2p_fragment_collapse_ginja_models_mesh_sets_fields_0(hidden_base_2p_fragment_collapse_ginja_models_mesh_materials, hidden_base_2p_fragment_collapse_ginja_models_display_list) },
    { hidden_base_2p_fragment_collapse_ginja_models_mesh_sets_fields_1(hidden_base_2p_fragment_collapse_ginja_models_mesh_materials_01, hidden_base_2p_fragment_collapse_ginja_models_display_list_01) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg48D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(hidden_base_2p_vertex_models_vertex_arrays, NULL, hidden_base_2p_fragment_collapse_ginja_models_mesh_sets, NULL)
};

NJS_TEXNAME hidden_base_2p_fragment_collapse_ginja_models_01_texture_names[1] = { { hidden_base_2p_vertex_models_sikake_17_64_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_fragment_collapse_ginja_models_texture_list_01 = { hidden_base_2p_fragment_collapse_ginja_models_01_texture_names, 1 };

Sint16 hidden_base_2p_fragment_collapse_ginja_models_polygons_01[112] = {
ASSET_hidden_base_2p_fragment_collapse_ginja_models_polygons_01
};

CnkNormalStream15 hidden_base_2p_fragment_collapse_ginja_models_01_vertices = {
ASSET_hidden_base_2p_fragment_collapse_ginja_models_01_vertices
};

NJS_CNK_MODEL hidden_base_2p_fragment_collapse_ginja_models_model_01 = {
#include "assets/stg48D/hidden_base_2p_fragment_collapse_ginja_models_model_01.inc"
    hidden_base_2p_fragment_collapse_ginja_models_model_01_fields_0((Sint32*)&hidden_base_2p_fragment_collapse_ginja_models_01_vertices, hidden_base_2p_fragment_collapse_ginja_models_polygons_01)
};

NJS_TEXNAME hidden_base_2p_fragment_collapse_ginja_models_02_texture_names[1] = { { hidden_base_2p_vertex_models_sikake_17_64_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_fragment_collapse_ginja_models_texture_list_02 = { hidden_base_2p_fragment_collapse_ginja_models_02_texture_names, 1 };

Sint16 hidden_base_2p_fragment_collapse_ginja_models_polygons_02[144] = {
ASSET_hidden_base_2p_fragment_collapse_ginja_models_polygons_02
};

CnkNormalStream21 hidden_base_2p_fragment_collapse_ginja_models_02_vertices = {
ASSET_hidden_base_2p_fragment_collapse_ginja_models_02_vertices
};

NJS_CNK_MODEL hidden_base_2p_fragment_collapse_ginja_models_model_02 = {
#include "assets/stg48D/hidden_base_2p_fragment_collapse_ginja_models_model_02.inc"
    hidden_base_2p_fragment_collapse_ginja_models_model_02_fields_0((Sint32*)&hidden_base_2p_fragment_collapse_ginja_models_02_vertices, hidden_base_2p_fragment_collapse_ginja_models_polygons_02)
};

NJS_TEXNAME hidden_base_2p_fragment_collapse_ginja_models_03_texture_names[1] = { { hidden_base_2p_vertex_models_sikake_17_64_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_fragment_collapse_ginja_models_texture_list_03 = { hidden_base_2p_fragment_collapse_ginja_models_03_texture_names, 1 };

#include "src/OBJECT/shared/assets/terrain/geometry/chunk_normal_geometry.inc"
#else
#include "assets/stg48D/fragment_collapse.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/fragment_collapse.h"





extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST hidden_base_2p_fragment_collapse_ginja_models_texture_list_01;
extern NJS_CNK_MODEL hidden_base_2p_fragment_collapse_ginja_models_model_01;
extern NJS_TEXLIST hidden_base_2p_fragment_collapse_ginja_models_texture_list_02;
extern NJS_CNK_MODEL hidden_base_2p_fragment_collapse_ginja_models_model_02;
extern NJS_TEXLIST hidden_base_2p_fragment_collapse_ginja_models_texture_list_03;
extern NJS_CNK_MODEL fragmentCollapseThirdVariantModel;

NJS_TEXLIST *hidden_base_2p_fragment_collapse_texture_list_table[5] = {
#include "assets/stg48D/hidden_base_2p_fragment_collapse_texture_list_table.inc"
    hidden_base_2p_fragment_collapse_texture_list_table_fields_0(&FragmentCollapseTextures, &hidden_base_2p_fragment_collapse_ginja_models_texture_list_01, &hidden_base_2p_fragment_collapse_ginja_models_texture_list_02, &hidden_base_2p_fragment_collapse_ginja_models_texture_list_03),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg48D/F030_specs.inc"
    { F030_specs_fields_0(&hidden_base_2p_fragment_collapse_ginja_models_texture_list_01, &hidden_base_2p_fragment_collapse_ginja_models_model_01) },
    { F030_specs_fields_1(&hidden_base_2p_fragment_collapse_ginja_models_texture_list_02, &hidden_base_2p_fragment_collapse_ginja_models_model_02) },
    { F030_specs_fields_2(&hidden_base_2p_fragment_collapse_ginja_models_texture_list_03, &fragmentCollapseThirdVariantModel) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg48D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&hidden_base_2p_fragment_collapse_ginja_models_texture_list_01, NULL) },
    { F030_visuals_fields_2(&hidden_base_2p_fragment_collapse_ginja_models_texture_list_02, NULL) },
    { F030_visuals_fields_3(&hidden_base_2p_fragment_collapse_ginja_models_texture_list_03, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
#endif
