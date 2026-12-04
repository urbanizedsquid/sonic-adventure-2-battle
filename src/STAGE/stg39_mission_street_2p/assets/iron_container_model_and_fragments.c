#include "assets/stg39D/iron_container_model_and_fragments.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/iron_container.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;

extern NJS_TEXLIST IronContainerDisplayTextures;
extern char mission_2p_iron_container_texture_geometry_sikake_20_128_name[14];
extern char mission_2p_iron_container_texture_geometry_sikake_21_128_name[14];
extern GJS_ARRAY mission_2p_iron_container_texture_geometry_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_iron_container_texture_geometry_materials_01[10];
extern GJS_MATERIAL mission_2p_iron_container_texture_geometry_materials_02[1];

Uint8 mission_2p_iron_container_model_and_fragments_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_iron_container_model_and_fragments_mesh_sets_display_list
};

Uint8 mission_2p_iron_container_model_and_fragments_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_iron_container_model_and_fragments_mesh_sets_display_list_01
};

GJS_MESHSET mission_2p_iron_container_model_and_fragments_mesh_sets[2] = {
#include "assets/stg39D/mission_2p_iron_container_model_and_fragments_mesh_sets.inc"
    { mission_2p_iron_container_model_and_fragments_mesh_sets_fields_0(mission_2p_iron_container_texture_geometry_materials_01, mission_2p_iron_container_model_and_fragments_mesh_sets_display_list) },
    { mission_2p_iron_container_model_and_fragments_mesh_sets_fields_1(mission_2p_iron_container_texture_geometry_materials_02, mission_2p_iron_container_model_and_fragments_mesh_sets_display_list_01) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg39D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(mission_2p_iron_container_texture_geometry_vertex_arrays, NULL, mission_2p_iron_container_model_and_fragments_mesh_sets, NULL)
};

NJS_TEXNAME mission_2p_iron_container_model_and_fragments_01_texture_names[1] = { { mission_2p_iron_container_texture_geometry_sikake_21_128_name, 0x0u, 0x0u } };

NJS_TEXLIST mission_2p_iron_container_model_and_fragments_texture_list_01 = { mission_2p_iron_container_model_and_fragments_01_texture_names, 1 };

Sint16 mission_2p_iron_container_model_and_fragments_model_01_polygons[150] = {
ASSET_mission_2p_iron_container_model_and_fragments_model_01_polygons
};

CnkNormalStream16 mission_2p_iron_container_model_and_fragments_01_vertices = {
ASSET_mission_2p_iron_container_model_and_fragments_01_vertices
};

NJS_CNK_MODEL mission_2p_iron_container_model_and_fragments_model_01 = {
#include "assets/stg39D/mission_2p_iron_container_model_and_fragments_model_01.inc"
    mission_2p_iron_container_model_and_fragments_model_01_fields_0((Sint32*)&mission_2p_iron_container_model_and_fragments_01_vertices, mission_2p_iron_container_model_and_fragments_model_01_polygons)
};

NJS_TEXNAME mission_2p_iron_container_model_and_fragments_02_texture_names[2] = { { mission_2p_iron_container_texture_geometry_sikake_20_128_name, 0x0u, 0x0u }, { mission_2p_iron_container_texture_geometry_sikake_21_128_name, 0x0u, 0x0u } };

NJS_TEXLIST mission_2p_iron_container_model_and_fragments_texture_list_02 = { mission_2p_iron_container_model_and_fragments_02_texture_names, 2 };

Sint16 mission_2p_iron_container_model_and_fragments_model_02_polygons[182] = {
ASSET_mission_2p_iron_container_model_and_fragments_model_02_polygons
};

CnkNormalStream19 mission_2p_iron_container_model_and_fragments_02_vertices = {
ASSET_mission_2p_iron_container_model_and_fragments_02_vertices
};

NJS_CNK_MODEL mission_2p_iron_container_model_and_fragments_model_02 = {
#include "assets/stg39D/mission_2p_iron_container_model_and_fragments_model_02.inc"
    mission_2p_iron_container_model_and_fragments_model_02_fields_0((Sint32*)&mission_2p_iron_container_model_and_fragments_02_vertices, mission_2p_iron_container_model_and_fragments_model_02_polygons)
};

NJS_TEXNAME mission_2p_iron_container_model_and_fragments_03_texture_names[1] = { { mission_2p_iron_container_texture_geometry_sikake_20_128_name, 0x0u, 0x0u } };

NJS_TEXLIST mission_2p_iron_container_model_and_fragments_texture_list_03 = { mission_2p_iron_container_model_and_fragments_03_texture_names, 1 };

Sint16 mission_2p_iron_container_model_and_fragments_model_03_polygons[156] = {
ASSET_mission_2p_iron_container_model_and_fragments_model_03_polygons
};

CnkNormalStream18 mission_2p_iron_container_model_and_fragments_03_vertices = {
ASSET_mission_2p_iron_container_model_and_fragments_03_vertices
};

NJS_CNK_MODEL mission_2p_iron_container_model_and_fragments_model_03 = {
#include "assets/stg39D/mission_2p_iron_container_model_and_fragments_model_03.inc"
    mission_2p_iron_container_model_and_fragments_model_03_fields_0((Sint32*)&mission_2p_iron_container_model_and_fragments_03_vertices, mission_2p_iron_container_model_and_fragments_model_03_polygons)
};

NJS_TEXLIST * mission_2p_iron_container_model_and_fragments_texture_list_table[5] = {
    &IronContainerDisplayTextures,
    &mission_2p_iron_container_model_and_fragments_texture_list_01,
    &mission_2p_iron_container_model_and_fragments_texture_list_02,
    &mission_2p_iron_container_model_and_fragments_texture_list_03,
    0,
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg39D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&mission_2p_iron_container_model_and_fragments_texture_list_01, &mission_2p_iron_container_model_and_fragments_model_01) },
    { iron_container_resource_descriptor_fields_1(&mission_2p_iron_container_model_and_fragments_texture_list_02, &mission_2p_iron_container_model_and_fragments_model_02) },
    { iron_container_resource_descriptor_fields_2(&mission_2p_iron_container_model_and_fragments_texture_list_03, &mission_2p_iron_container_model_and_fragments_model_03) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg39D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, 0) },
    { iron_container_word_values_fields_1(&mission_2p_iron_container_model_and_fragments_texture_list_01, 0) },
    { iron_container_word_values_fields_2(&mission_2p_iron_container_model_and_fragments_texture_list_02, 0) },
    { iron_container_word_values_fields_3(&mission_2p_iron_container_model_and_fragments_texture_list_03, 0) },
};

#include "assets/stg39D/breakable_container_c.inc"

#include "samt/core.h"
#include "common/iron_container.h"

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
