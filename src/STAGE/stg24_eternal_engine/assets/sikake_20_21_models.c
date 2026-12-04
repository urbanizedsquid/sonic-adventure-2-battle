#include "assets/stg24D/sikake_20_21_models.inc"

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

#include <OBJECT/chunk_geometry.h>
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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18) == 444) ? 1 : -1];
extern char eternal_engine_sikake_20_128_label_2[14];
extern char eternal_engine_sikake_21_128_label_2[14];
extern NJS_TEXNAME eternal_engine_sikake_20_21_models_texture_names_1[2];
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_POINT3 eternal_engine_sikake_20_21_models_vertex_arrays_1_components[8];
extern NJS_VECTOR eternal_engine_sikake_20_21_models_vertex_arrays_2_components[8];
extern NJS_TEX eternal_engine_sikake_20_21_models_vertex_arrays_3_components[20];
extern GJS_ARRAY eternal_engine_sikake_20_21_models_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_sikake_20_21_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL eternal_engine_sikake_20_21_models_geometry_meshes_2_materials[1];
extern Uint8 eternal_engine_sikake_20_21_models_geometry_meshes_1_display_list[32];
extern Uint8 eternal_engine_sikake_20_21_models_geometry_meshes_2_display_list[96];
extern GJS_MESHSET eternal_engine_sikake_20_21_models_geometry_meshes[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME eternal_engine_sikake_20_21_models_texture_list_1_names[1];
extern NJS_TEXLIST eternal_engine_sikake_20_21_models_texture_list_1;
extern Sint16 eternal_engine_sikake_20_21_models_chunk_model_1_polygons[150];
extern CnkNormalStream16 eternal_engine_sikake_20_21_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL eternal_engine_sikake_20_21_models_chunk_model_1;
extern NJS_TEXNAME eternal_engine_sikake_20_21_models_texture_list_2_names[2];
extern NJS_TEXLIST eternal_engine_sikake_20_21_models_texture_list_2;
extern Sint16 eternal_engine_sikake_20_21_models_chunk_model_2_polygons[182];
extern CnkNormalStream19 eternal_engine_sikake_20_21_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL eternal_engine_sikake_20_21_models_chunk_model_2;
extern NJS_TEXNAME eternal_engine_sikake_20_21_models_texture_list_3_names[1];
extern NJS_TEXLIST eternal_engine_sikake_20_21_models_texture_list_3;
extern Sint16 eternal_engine_sikake_20_21_models_chunk_model_3_polygons[156];
extern CnkNormalStream18 eternal_engine_sikake_20_21_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL eternal_engine_sikake_20_21_models_chunk_model_3;

char eternal_engine_sikake_20_128_label_2[14] __attribute__((aligned(4))) = "sikake_20_128";

char eternal_engine_sikake_21_128_label_2[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME eternal_engine_sikake_20_21_models_texture_names_1[2] = {
#include "assets/stg24D/eternal_engine_sikake_20_21_models_texture_names_1.inc"
    { eternal_engine_sikake_20_21_models_texture_names_1_fields_0(eternal_engine_sikake_20_128_label_2) },
    { eternal_engine_sikake_20_21_models_texture_names_1_fields_1(eternal_engine_sikake_21_128_label_2) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg24D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(eternal_engine_sikake_20_21_models_texture_names_1)
};

NJS_POINT3 eternal_engine_sikake_20_21_models_vertex_arrays_1_components[8] = {
ASSET_eternal_engine_sikake_20_21_models_vertex_arrays_1_components
};

NJS_VECTOR eternal_engine_sikake_20_21_models_vertex_arrays_2_components[8] = {
ASSET_eternal_engine_sikake_20_21_models_vertex_arrays_2_components
};

NJS_TEX eternal_engine_sikake_20_21_models_vertex_arrays_3_components[20] = {
ASSET_eternal_engine_sikake_20_21_models_vertex_arrays_3_components
};

GJS_ARRAY eternal_engine_sikake_20_21_models_vertex_arrays[4] = {
#include "assets/stg24D/eternal_engine_sikake_20_21_models_vertex_arrays.inc"
    { eternal_engine_sikake_20_21_models_vertex_arrays_fields_0(eternal_engine_sikake_20_21_models_vertex_arrays_1_components) },
    { eternal_engine_sikake_20_21_models_vertex_arrays_fields_1(eternal_engine_sikake_20_21_models_vertex_arrays_2_components) },
    { eternal_engine_sikake_20_21_models_vertex_arrays_fields_2(eternal_engine_sikake_20_21_models_vertex_arrays_3_components) },
    { eternal_engine_sikake_20_21_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_sikake_20_21_models_geometry_meshes_1_materials[10] = {
ASSET_eternal_engine_sikake_20_21_models_geometry_meshes_1_materials
};

GJS_MATERIAL eternal_engine_sikake_20_21_models_geometry_meshes_2_materials[1] = {
ASSET_eternal_engine_sikake_20_21_models_geometry_meshes_2_materials
};

Uint8 eternal_engine_sikake_20_21_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_sikake_20_21_models_geometry_meshes_1_display_list
};

Uint8 eternal_engine_sikake_20_21_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_sikake_20_21_models_geometry_meshes_2_display_list
};

GJS_MESHSET eternal_engine_sikake_20_21_models_geometry_meshes[2] = {
#include "assets/stg24D/eternal_engine_sikake_20_21_models_geometry_meshes.inc"
    { eternal_engine_sikake_20_21_models_geometry_meshes_fields_0(eternal_engine_sikake_20_21_models_geometry_meshes_1_materials, eternal_engine_sikake_20_21_models_geometry_meshes_1_display_list) },
    { eternal_engine_sikake_20_21_models_geometry_meshes_fields_1(eternal_engine_sikake_20_21_models_geometry_meshes_2_materials, eternal_engine_sikake_20_21_models_geometry_meshes_2_display_list) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg24D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(eternal_engine_sikake_20_21_models_vertex_arrays, NULL, eternal_engine_sikake_20_21_models_geometry_meshes, NULL)
};

NJS_TEXNAME eternal_engine_sikake_20_21_models_texture_list_1_names[1] = {
#include "assets/stg24D/eternal_engine_sikake_20_21_models_texture_list_1_names.inc"
    { eternal_engine_sikake_20_21_models_texture_list_1_names_fields_0(eternal_engine_sikake_21_128_label_2) },
};

NJS_TEXLIST eternal_engine_sikake_20_21_models_texture_list_1 = {
#include "assets/stg24D/eternal_engine_sikake_20_21_models_texture_list_1.inc"
    eternal_engine_sikake_20_21_models_texture_list_1_fields_0(eternal_engine_sikake_20_21_models_texture_list_1_names)
};

Sint16 eternal_engine_sikake_20_21_models_chunk_model_1_polygons[150] = {
ASSET_eternal_engine_sikake_20_21_models_chunk_model_1_polygons
};

CnkNormalStream16 eternal_engine_sikake_20_21_models_chunk_model_1_vertices = {
ASSET_eternal_engine_sikake_20_21_models_chunk_model_1_vertices
};

NJS_CNK_MODEL eternal_engine_sikake_20_21_models_chunk_model_1 = {
#include "assets/stg24D/eternal_engine_sikake_20_21_models_chunk_model_1.inc"
    eternal_engine_sikake_20_21_models_chunk_model_1_fields_0((Sint32*)&eternal_engine_sikake_20_21_models_chunk_model_1_vertices, eternal_engine_sikake_20_21_models_chunk_model_1_polygons)
};

NJS_TEXNAME eternal_engine_sikake_20_21_models_texture_list_2_names[2] = {
#include "assets/stg24D/eternal_engine_sikake_20_21_models_texture_list_2_names.inc"
    { eternal_engine_sikake_20_21_models_texture_list_2_names_fields_0(eternal_engine_sikake_20_128_label_2) },
    { eternal_engine_sikake_20_21_models_texture_list_2_names_fields_1(eternal_engine_sikake_21_128_label_2) },
};

NJS_TEXLIST eternal_engine_sikake_20_21_models_texture_list_2 = {
#include "assets/stg24D/eternal_engine_sikake_20_21_models_texture_list_2.inc"
    eternal_engine_sikake_20_21_models_texture_list_2_fields_0(eternal_engine_sikake_20_21_models_texture_list_2_names)
};

Sint16 eternal_engine_sikake_20_21_models_chunk_model_2_polygons[182] = {
ASSET_eternal_engine_sikake_20_21_models_chunk_model_2_polygons
};

CnkNormalStream19 eternal_engine_sikake_20_21_models_chunk_model_2_vertices = {
ASSET_eternal_engine_sikake_20_21_models_chunk_model_2_vertices
};

NJS_CNK_MODEL eternal_engine_sikake_20_21_models_chunk_model_2 = {
#include "assets/stg24D/eternal_engine_sikake_20_21_models_chunk_model_2.inc"
    eternal_engine_sikake_20_21_models_chunk_model_2_fields_0((Sint32*)&eternal_engine_sikake_20_21_models_chunk_model_2_vertices, eternal_engine_sikake_20_21_models_chunk_model_2_polygons)
};

NJS_TEXNAME eternal_engine_sikake_20_21_models_texture_list_3_names[1] = {
#include "assets/stg24D/eternal_engine_sikake_20_21_models_texture_list_3_names.inc"
    { eternal_engine_sikake_20_21_models_texture_list_3_names_fields_0(eternal_engine_sikake_20_128_label_2) },
};

NJS_TEXLIST eternal_engine_sikake_20_21_models_texture_list_3 = {
#include "assets/stg24D/eternal_engine_sikake_20_21_models_texture_list_3.inc"
    eternal_engine_sikake_20_21_models_texture_list_3_fields_0(eternal_engine_sikake_20_21_models_texture_list_3_names)
};

Sint16 eternal_engine_sikake_20_21_models_chunk_model_3_polygons[156] = {
ASSET_eternal_engine_sikake_20_21_models_chunk_model_3_polygons
};

CnkNormalStream18 eternal_engine_sikake_20_21_models_chunk_model_3_vertices = {
ASSET_eternal_engine_sikake_20_21_models_chunk_model_3_vertices
};

NJS_CNK_MODEL eternal_engine_sikake_20_21_models_chunk_model_3 = {
#include "assets/stg24D/eternal_engine_sikake_20_21_models_chunk_model_3.inc"
    eternal_engine_sikake_20_21_models_chunk_model_3_fields_0((Sint32*)&eternal_engine_sikake_20_21_models_chunk_model_3_vertices, eternal_engine_sikake_20_21_models_chunk_model_3_polygons)
};

#include "assets/stg24D/container_fragment_mo.inc"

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
#include "common/iron_container.h"


extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_01;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_02;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_03;
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST eternal_engine_sikake_20_21_models_texture_list_1;
extern NJS_CNK_MODEL eternal_engine_sikake_20_21_models_chunk_model_1;
extern NJS_TEXLIST eternal_engine_sikake_20_21_models_texture_list_2;
extern NJS_CNK_MODEL eternal_engine_sikake_20_21_models_chunk_model_2;
extern NJS_TEXLIST eternal_engine_sikake_20_21_models_texture_list_3;
extern NJS_CNK_MODEL eternal_engine_sikake_20_21_models_chunk_model_3;

NJS_TEXLIST * eternal_engine_container_fragment_models_texture_lists[5] = {
#include "assets/stg24D/eternal_engine_container_fragment_models_texture_lists.inc"
    eternal_engine_container_fragment_models_texture_lists_fields_0(&IronContainerDisplayTextures, &eternal_engine_sikake_20_21_models_texture_list_1, &eternal_engine_sikake_20_21_models_texture_list_2, &eternal_engine_sikake_20_21_models_texture_list_3),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg24D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&eternal_engine_sikake_20_21_models_texture_list_1, &eternal_engine_sikake_20_21_models_chunk_model_1) },
    { iron_container_resource_descriptor_fields_1(&eternal_engine_sikake_20_21_models_texture_list_2, &eternal_engine_sikake_20_21_models_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&eternal_engine_sikake_20_21_models_texture_list_3, &eternal_engine_sikake_20_21_models_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg24D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, 0) },
    { iron_container_word_values_fields_1(&eternal_engine_sikake_20_21_models_texture_list_1, 0) },
    { iron_container_word_values_fields_2(&eternal_engine_sikake_20_21_models_texture_list_2, 0) },
    { iron_container_word_values_fields_3(&eternal_engine_sikake_20_21_models_texture_list_3, 0) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
