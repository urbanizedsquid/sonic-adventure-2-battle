#include "assets/stg39D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char mission_2p_ninja_meshes_sikake_17_64_texture_name[13];
extern NJS_TEXNAME mission_2p_ninja_meshes_texture_names[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 mission_2p_ninja_meshes_positions[152];
extern NJS_VECTOR mission_2p_ninja_meshes_normals_01[152];
extern NJS_TEX mission_2p_ninja_meshes_uvs_02[272];
extern GJS_ARRAY mission_2p_ninja_meshes_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ninja_meshes_mesh_sets_mesh_materials[10];

char mission_2p_ninja_meshes_sikake_17_64_texture_name[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME mission_2p_ninja_meshes_texture_names[1] = {
#include "assets/stg39D/mission_2p_ninja_meshes_texture_names.inc"
    { mission_2p_ninja_meshes_texture_names_fields_0(mission_2p_ninja_meshes_sikake_17_64_texture_name) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg39D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(mission_2p_ninja_meshes_texture_names)
};

NJS_POINT3 mission_2p_ninja_meshes_positions[152] = {
ASSET_mission_2p_ninja_meshes_positions
};

NJS_VECTOR mission_2p_ninja_meshes_normals_01[152] = {
ASSET_mission_2p_ninja_meshes_normals_01
};

NJS_TEX mission_2p_ninja_meshes_uvs_02[272] = {
ASSET_mission_2p_ninja_meshes_uvs_02
};

GJS_ARRAY mission_2p_ninja_meshes_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_ninja_meshes_vertex_arrays.inc"
    { mission_2p_ninja_meshes_vertex_arrays_fields_0(mission_2p_ninja_meshes_positions) },
    { mission_2p_ninja_meshes_vertex_arrays_fields_1(mission_2p_ninja_meshes_normals_01) },
    { mission_2p_ninja_meshes_vertex_arrays_fields_2(mission_2p_ninja_meshes_uvs_02) },
    { mission_2p_ninja_meshes_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_ninja_meshes_mesh_sets_mesh_materials[10] = {
ASSET_mission_2p_ninja_meshes_mesh_sets_mesh_materials
};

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

extern char mission_2p_ninja_meshes_sikake_17_64_texture_name[13] __attribute__((aligned(4)));
extern GJS_ARRAY mission_2p_ninja_meshes_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ninja_meshes_mesh_sets_mesh_materials[10];

GJS_MATERIAL mission_2p_ninja_meshes_materials_02[1] = {
ASSET_mission_2p_ninja_meshes_materials_02
};

Uint8 mission_2p_ninja_meshes_mesh_sets_display_list[672] __attribute__((aligned(32))) = {
ASSET_mission_2p_ninja_meshes_mesh_sets_display_list
};

Uint8 mission_2p_ninja_meshes_mesh_sets_display_list_01[544] __attribute__((aligned(32))) = {
ASSET_mission_2p_ninja_meshes_mesh_sets_display_list_01
};

GJS_MESHSET mission_2p_ninja_meshes_mesh_sets[2] = {
#include "assets/stg39D/mission_2p_ninja_meshes_mesh_sets.inc"
    { mission_2p_ninja_meshes_mesh_sets_fields_0(mission_2p_ninja_meshes_mesh_sets_mesh_materials, mission_2p_ninja_meshes_mesh_sets_display_list) },
    { mission_2p_ninja_meshes_mesh_sets_fields_1(mission_2p_ninja_meshes_materials_02, mission_2p_ninja_meshes_mesh_sets_display_list_01) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg39D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(mission_2p_ninja_meshes_vertex_arrays, NULL, mission_2p_ninja_meshes_mesh_sets, NULL)
};

NJS_TEXNAME mission_2p_ninja_meshes_01_texture_names[1] = {
#include "assets/stg39D/mission_2p_ninja_meshes_01_texture_names.inc"
    { mission_2p_ninja_meshes_01_texture_names_fields_0(mission_2p_ninja_meshes_sikake_17_64_texture_name) },
};

NJS_TEXLIST mission_2p_ninja_meshes_texture_list_01 = {
#include "assets/stg39D/mission_2p_ninja_meshes_texture_list_01.inc"
    mission_2p_ninja_meshes_texture_list_01_fields_0(mission_2p_ninja_meshes_01_texture_names)
};

Sint16 mission_2p_ninja_meshes_model_01_polygons[112] = {
ASSET_mission_2p_ninja_meshes_model_01_polygons
};

CnkNormalStream15 mission_2p_ninja_meshes_01_vertices = {
ASSET_mission_2p_ninja_meshes_01_vertices
};

NJS_CNK_MODEL mission_2p_ninja_meshes_model_01 = {
#include "assets/stg39D/mission_2p_ninja_meshes_model_01.inc"
    mission_2p_ninja_meshes_model_01_fields_0((Sint32*)&mission_2p_ninja_meshes_01_vertices, mission_2p_ninja_meshes_model_01_polygons)
};

NJS_TEXNAME mission_2p_ninja_meshes_02_texture_names[1] = {
#include "assets/stg39D/mission_2p_ninja_meshes_02_texture_names.inc"
    { mission_2p_ninja_meshes_02_texture_names_fields_0(mission_2p_ninja_meshes_sikake_17_64_texture_name) },
};

NJS_TEXLIST mission_2p_ninja_meshes_texture_list_02 = {
#include "assets/stg39D/mission_2p_ninja_meshes_texture_list_02.inc"
    mission_2p_ninja_meshes_texture_list_02_fields_0(mission_2p_ninja_meshes_02_texture_names)
};

Sint16 mission_2p_ninja_meshes_model_02_polygons[144] = {
ASSET_mission_2p_ninja_meshes_model_02_polygons
};

CnkNormalStream21 mission_2p_ninja_meshes_02_vertices = {
ASSET_mission_2p_ninja_meshes_02_vertices
};

NJS_CNK_MODEL mission_2p_ninja_meshes_model_02 = {
#include "assets/stg39D/mission_2p_ninja_meshes_model_02.inc"
    mission_2p_ninja_meshes_model_02_fields_0((Sint32*)&mission_2p_ninja_meshes_02_vertices, mission_2p_ninja_meshes_model_02_polygons)
};

NJS_TEXNAME mission_2p_ninja_meshes_03_texture_names[1] = {
#include "assets/stg39D/mission_2p_ninja_meshes_03_texture_names.inc"
    { mission_2p_ninja_meshes_03_texture_names_fields_0(mission_2p_ninja_meshes_sikake_17_64_texture_name) },
};

NJS_TEXLIST mission_2p_ninja_meshes_texture_list_03 = {
#include "assets/stg39D/mission_2p_ninja_meshes_texture_list_03.inc"
    mission_2p_ninja_meshes_texture_list_03_fields_0(mission_2p_ninja_meshes_03_texture_names)
};

#include "src/OBJECT/shared/assets/terrain/geometry/chunk_normal_geometry.inc"

#include "assets/stg39D/mission_2p_scene_texture.inc"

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
extern NJS_TEXLIST mission_2p_ninja_meshes_texture_list_01;
extern NJS_CNK_MODEL mission_2p_ninja_meshes_model_01;
extern NJS_TEXLIST mission_2p_ninja_meshes_texture_list_02;
extern NJS_CNK_MODEL mission_2p_ninja_meshes_model_02;
extern NJS_TEXLIST mission_2p_ninja_meshes_texture_list_03;
extern NJS_CNK_MODEL fragmentCollapseThirdVariantModel;

NJS_TEXLIST *mission_2p_scene_texture_list_table_02[5] = {
#include "assets/stg39D/mission_2p_scene_texture_list_table_02.inc"
    mission_2p_scene_texture_list_table_02_fields_0(&FragmentCollapseTextures, &mission_2p_ninja_meshes_texture_list_01, &mission_2p_ninja_meshes_texture_list_02, &mission_2p_ninja_meshes_texture_list_03),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg39D/F030_specs.inc"
    { F030_specs_fields_0(&mission_2p_ninja_meshes_texture_list_01, &mission_2p_ninja_meshes_model_01) },
    { F030_specs_fields_1(&mission_2p_ninja_meshes_texture_list_02, &mission_2p_ninja_meshes_model_02) },
    { F030_specs_fields_2(&mission_2p_ninja_meshes_texture_list_03, &fragmentCollapseThirdVariantModel) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg39D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&mission_2p_ninja_meshes_texture_list_01, NULL) },
    { F030_visuals_fields_2(&mission_2p_ninja_meshes_texture_list_02, NULL) },
    { F030_visuals_fields_3(&mission_2p_ninja_meshes_texture_list_03, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
