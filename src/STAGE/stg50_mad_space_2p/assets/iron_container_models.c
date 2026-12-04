#include "assets/stg50D/iron_container_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19, 468);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18, 444);
extern char mad_space_2p_iron_container_models_sikake_20_128_name[14];
extern char mad_space_2p_iron_container_models_sikake_21_128_name[14];
extern NJS_TEXNAME mad_space_2p_iron_container_models_texture_names_01[2];
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_POINT3 mad_space_2p_iron_container_models_positions[8];
extern NJS_VECTOR mad_space_2p_iron_container_models_normals_01[8];
extern NJS_TEX mad_space_2p_iron_container_models_uvs_02[20];
extern GJS_ARRAY mad_space_2p_iron_container_models_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_iron_container_models_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_iron_container_models_mesh_materials_01[1];
extern Uint8 mad_space_2p_iron_container_models_display_list[32];
extern Uint8 mad_space_2p_iron_container_models_display_list_01[96];
extern GJS_MESHSET mad_space_2p_iron_container_models_mesh_sets[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME mad_space_2p_iron_container_models_01_texture_names[1];
extern NJS_TEXLIST mad_space_2p_iron_container_models_texture_list_01;
extern Sint16 mad_space_2p_iron_container_models_polygons_01[150];
extern CnkNormalStream16 mad_space_2p_iron_container_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_iron_container_models_model_01;
extern NJS_TEXNAME mad_space_2p_iron_container_models_02_texture_names[2];
extern NJS_TEXLIST mad_space_2p_iron_container_models_texture_list_02;
extern Sint16 mad_space_2p_iron_container_models_polygons_02[182];
extern CnkNormalStream19 mad_space_2p_iron_container_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_iron_container_models_model_02;
extern NJS_TEXNAME mad_space_2p_iron_container_models_03_texture_names[1];
extern NJS_TEXLIST mad_space_2p_iron_container_models_texture_list_03;
extern Sint16 mad_space_2p_iron_container_models_polygons_03[156];
extern CnkNormalStream18 mad_space_2p_iron_container_models_03_vertices;
extern NJS_CNK_MODEL mad_space_2p_iron_container_models_model_03;

/* string. */
char mad_space_2p_iron_container_models_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

/* string. */
char mad_space_2p_iron_container_models_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

/* texture_names. */
NJS_TEXNAME mad_space_2p_iron_container_models_texture_names_01[2] = {
#include "assets/stg50D/mad_space_2p_iron_container_models_texture_names_01.inc"
    { mad_space_2p_iron_container_models_texture_names_01_fields_0(mad_space_2p_iron_container_models_sikake_20_128_name) },
    { mad_space_2p_iron_container_models_texture_names_01_fields_1(mad_space_2p_iron_container_models_sikake_21_128_name) },
};

/* texture_list. */
NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg50D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(mad_space_2p_iron_container_models_texture_names_01)
};

/* positions. */
NJS_POINT3 mad_space_2p_iron_container_models_positions[8] = {
ASSET_mad_space_2p_iron_container_models_positions
};

/* normals. */
NJS_VECTOR mad_space_2p_iron_container_models_normals_01[8] = {
ASSET_mad_space_2p_iron_container_models_normals_01
};

/* uv. */
NJS_TEX mad_space_2p_iron_container_models_uvs_02[20] = {
ASSET_mad_space_2p_iron_container_models_uvs_02
};

/* attribute_array. */
GJS_ARRAY mad_space_2p_iron_container_models_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_iron_container_models_vertex_arrays.inc"
    { mad_space_2p_iron_container_models_vertex_arrays_fields_0(mad_space_2p_iron_container_models_positions) },
    { mad_space_2p_iron_container_models_vertex_arrays_fields_1(mad_space_2p_iron_container_models_normals_01) },
    { mad_space_2p_iron_container_models_vertex_arrays_fields_2(mad_space_2p_iron_container_models_uvs_02) },
    { mad_space_2p_iron_container_models_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_iron_container_models_mesh_materials[10] = {
ASSET_mad_space_2p_iron_container_models_mesh_materials
};

/* materials. */
GJS_MATERIAL mad_space_2p_iron_container_models_mesh_materials_01[1] = {
ASSET_mad_space_2p_iron_container_models_mesh_materials_01
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_iron_container_models_display_list[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_iron_container_models_display_list
};

/* gx_displaylist. */
Uint8 mad_space_2p_iron_container_models_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_iron_container_models_display_list_01
};

/* meshsets. */
GJS_MESHSET mad_space_2p_iron_container_models_mesh_sets[2] = {
#include "assets/stg50D/mad_space_2p_iron_container_models_mesh_sets.inc"
    { mad_space_2p_iron_container_models_mesh_sets_fields_0(mad_space_2p_iron_container_models_mesh_materials, mad_space_2p_iron_container_models_display_list) },
    { mad_space_2p_iron_container_models_mesh_sets_fields_1(mad_space_2p_iron_container_models_mesh_materials_01, mad_space_2p_iron_container_models_display_list_01) },
};

/* model. */
GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg50D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(mad_space_2p_iron_container_models_vertex_arrays, NULL, mad_space_2p_iron_container_models_mesh_sets, NULL)
};

/* texture_names. */
NJS_TEXNAME mad_space_2p_iron_container_models_01_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_iron_container_models_01_texture_names.inc"
    { mad_space_2p_iron_container_models_01_texture_names_fields_0(mad_space_2p_iron_container_models_sikake_21_128_name) },
};

/* texture_list. */
NJS_TEXLIST mad_space_2p_iron_container_models_texture_list_01 = {
#include "assets/stg50D/mad_space_2p_iron_container_models_texture_list_01.inc"
    mad_space_2p_iron_container_models_texture_list_01_fields_0(mad_space_2p_iron_container_models_01_texture_names)
};

/* chunk_polygons. */
Sint16 mad_space_2p_iron_container_models_polygons_01[150] = {
ASSET_mad_space_2p_iron_container_models_polygons_01
};

/* chunk_vertices. */
CnkNormalStream16 mad_space_2p_iron_container_models_01_vertices = {
ASSET_mad_space_2p_iron_container_models_01_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_2p_iron_container_models_model_01 = {
#include "assets/stg50D/mad_space_2p_iron_container_models_model_01.inc"
    mad_space_2p_iron_container_models_model_01_fields_0((Sint32*)&mad_space_2p_iron_container_models_01_vertices, mad_space_2p_iron_container_models_polygons_01)
};

/* texture_names. */
NJS_TEXNAME mad_space_2p_iron_container_models_02_texture_names[2] = {
#include "assets/stg50D/mad_space_2p_iron_container_models_02_texture_names.inc"
    { mad_space_2p_iron_container_models_02_texture_names_fields_0(mad_space_2p_iron_container_models_sikake_20_128_name) },
    { mad_space_2p_iron_container_models_02_texture_names_fields_1(mad_space_2p_iron_container_models_sikake_21_128_name) },
};

/* texture_list. */
NJS_TEXLIST mad_space_2p_iron_container_models_texture_list_02 = {
#include "assets/stg50D/mad_space_2p_iron_container_models_texture_list_02.inc"
    mad_space_2p_iron_container_models_texture_list_02_fields_0(mad_space_2p_iron_container_models_02_texture_names)
};

/* chunk_polygons. */
Sint16 mad_space_2p_iron_container_models_polygons_02[182] = {
ASSET_mad_space_2p_iron_container_models_polygons_02
};

/* chunk_vertices. */
CnkNormalStream19 mad_space_2p_iron_container_models_02_vertices = {
ASSET_mad_space_2p_iron_container_models_02_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_2p_iron_container_models_model_02 = {
#include "assets/stg50D/mad_space_2p_iron_container_models_model_02.inc"
    mad_space_2p_iron_container_models_model_02_fields_0((Sint32*)&mad_space_2p_iron_container_models_02_vertices, mad_space_2p_iron_container_models_polygons_02)
};

/* texture_names. */
NJS_TEXNAME mad_space_2p_iron_container_models_03_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_iron_container_models_03_texture_names.inc"
    { mad_space_2p_iron_container_models_03_texture_names_fields_0(mad_space_2p_iron_container_models_sikake_20_128_name) },
};

/* texture_list. */
NJS_TEXLIST mad_space_2p_iron_container_models_texture_list_03 = {
#include "assets/stg50D/mad_space_2p_iron_container_models_texture_list_03.inc"
    mad_space_2p_iron_container_models_texture_list_03_fields_0(mad_space_2p_iron_container_models_03_texture_names)
};

/* chunk_polygons. */
Sint16 mad_space_2p_iron_container_models_polygons_03[156] = {
ASSET_mad_space_2p_iron_container_models_polygons_03
};

/* chunk_vertices. */
CnkNormalStream18 mad_space_2p_iron_container_models_03_vertices = {
ASSET_mad_space_2p_iron_container_models_03_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_2p_iron_container_models_model_03 = {
#include "assets/stg50D/mad_space_2p_iron_container_models_model_03.inc"
    mad_space_2p_iron_container_models_model_03_fields_0((Sint32*)&mad_space_2p_iron_container_models_03_vertices, mad_space_2p_iron_container_models_polygons_03)
};

#include "common/iron_container.h"

NJS_TEXLIST *mad_space_2p_iron_container_models_texture_list_table[5] = {
#include "assets/stg50D/mad_space_2p_iron_container_models_texture_list_table.inc"
    mad_space_2p_iron_container_models_texture_list_table_fields_0(&IronContainerDisplayTextures, &mad_space_2p_iron_container_models_texture_list_01, &mad_space_2p_iron_container_models_texture_list_02, &mad_space_2p_iron_container_models_texture_list_03),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg50D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&mad_space_2p_iron_container_models_texture_list_01, &mad_space_2p_iron_container_models_model_01) },
    { iron_container_resource_descriptor_fields_1(&mad_space_2p_iron_container_models_texture_list_02, &mad_space_2p_iron_container_models_model_02) },
    { iron_container_resource_descriptor_fields_2(&mad_space_2p_iron_container_models_texture_list_03, &mad_space_2p_iron_container_models_model_03) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg50D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, NULL) },
    { iron_container_word_values_fields_1(&mad_space_2p_iron_container_models_texture_list_01, NULL) },
    { iron_container_word_values_fields_2(&mad_space_2p_iron_container_models_texture_list_02, NULL) },
    { iron_container_word_values_fields_3(&mad_space_2p_iron_container_models_texture_list_03, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
    0, 3, 119, 4, 0x00004400u, { 0.0f, 10.0f, 0.0f },
    10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0,
};

char mad_space_2p_iron_container_models_sikake_18_128_name[14] __attribute__((aligned(32))) = "sikake_18_128";

char mad_space_2p_iron_container_models_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME mad_space_2p_iron_container_models_texture_names_02[2] = {
#include "assets/stg50D/mad_space_2p_iron_container_models_texture_names_02.inc"
    { mad_space_2p_iron_container_models_texture_names_02_fields_0(mad_space_2p_iron_container_models_sikake_18_128_name) },
    { mad_space_2p_iron_container_models_texture_names_02_fields_1(mad_space_2p_iron_container_models_sikake_19_128_name) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/stg50D/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(mad_space_2p_iron_container_models_texture_names_02)
};

#include "assets/stg50D/wood_container_models.inc"

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
extern char mad_space_2p_iron_container_models_sikake_18_128_name[14];
extern char mad_space_2p_iron_container_models_sikake_19_128_name[14];
extern NJS_TEXNAME mad_space_2p_iron_container_models_texture_names_02[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 mad_space_2p_wood_container_chunk_model_polygon_commands[85];
extern CnkNormalStream8 mad_space_2p_wood_container_models_vertices;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 mad_space_2p_wood_container_models_positions[8];
extern NJS_VECTOR mad_space_2p_wood_container_models_normals_01[8];
extern NJS_TEX mad_space_2p_wood_container_models_uvs_02[20];
extern GJS_ARRAY mad_space_2p_wood_container_models_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_wood_container_models_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_wood_container_models_mesh_materials_01[1];
extern Uint8 mad_space_2p_wood_container_models_display_list[32];
extern Uint8 mad_space_2p_wood_container_models_display_list_01[96];
extern GJS_MESHSET mad_space_2p_wood_container_models_mesh_sets[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME mad_space_2p_wood_container_models_01_texture_names[1];
extern NJS_TEXLIST mad_space_2p_wood_container_models_texture_list_01;
extern Sint16 mad_space_2p_wood_container_models_polygons_01[215];
extern CnkNormalStream26 mad_space_2p_wood_container_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_wood_container_models_model_01;
extern NJS_TEXNAME mad_space_2p_wood_container_models_02_texture_names[1];
extern NJS_TEXLIST mad_space_2p_wood_container_models_texture_list_02;
extern Sint16 mad_space_2p_wood_container_models_polygons_02[131];
extern CnkNormalStream16 mad_space_2p_wood_container_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_wood_container_models_model_02;
extern NJS_TEXNAME mad_space_2p_wood_container_models_03_texture_names[1];
extern NJS_TEXLIST mad_space_2p_wood_container_models_texture_list_03;
extern Sint16 mad_space_2p_wood_container_models_polygons_03[197];
extern CnkNormalStream22 mad_space_2p_wood_container_models_03_vertices;
extern NJS_CNK_MODEL mad_space_2p_wood_container_models_model_03;

Sint16 mad_space_2p_wood_container_chunk_model_polygon_commands[85] = {
ASSET_lbl_50_data_34280
};

CnkNormalStream8 mad_space_2p_wood_container_models_vertices = {
ASSET_mad_space_2p_wood_container_models_vertices
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/stg50D/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&mad_space_2p_wood_container_models_vertices, mad_space_2p_wood_container_chunk_model_polygon_commands)
};

NJS_POINT3 mad_space_2p_wood_container_models_positions[8] = {
ASSET_mad_space_2p_wood_container_models_positions
};

NJS_VECTOR mad_space_2p_wood_container_models_normals_01[8] = {
ASSET_mad_space_2p_wood_container_models_normals_01
};

NJS_TEX mad_space_2p_wood_container_models_uvs_02[20] = {
ASSET_mad_space_2p_wood_container_models_uvs_02
};

GJS_ARRAY mad_space_2p_wood_container_models_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_wood_container_models_vertex_arrays.inc"
    { mad_space_2p_wood_container_models_vertex_arrays_fields_0(mad_space_2p_wood_container_models_positions) },
    { mad_space_2p_wood_container_models_vertex_arrays_fields_1(mad_space_2p_wood_container_models_normals_01) },
    { mad_space_2p_wood_container_models_vertex_arrays_fields_2(mad_space_2p_wood_container_models_uvs_02) },
    { mad_space_2p_wood_container_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_wood_container_models_mesh_materials[10] = {
ASSET_mad_space_2p_wood_container_models_mesh_materials
};

GJS_MATERIAL mad_space_2p_wood_container_models_mesh_materials_01[1] = {
ASSET_mad_space_2p_wood_container_models_mesh_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_wood_container_models_display_list[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_wood_container_models_display_list
};

Uint8 mad_space_2p_wood_container_models_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_wood_container_models_display_list_01
};

GJS_MESHSET mad_space_2p_wood_container_models_mesh_sets[2] = {
#include "assets/stg50D/mad_space_2p_wood_container_models_mesh_sets.inc"
    { mad_space_2p_wood_container_models_mesh_sets_fields_0(mad_space_2p_wood_container_models_mesh_materials, mad_space_2p_wood_container_models_display_list) },
    { mad_space_2p_wood_container_models_mesh_sets_fields_1(mad_space_2p_wood_container_models_mesh_materials_01, mad_space_2p_wood_container_models_display_list_01) },
};

GJS_MODEL wood_container_model = {
#include "assets/stg50D/wood_container_model.inc"
    wood_container_model_fields_0(mad_space_2p_wood_container_models_vertex_arrays, NULL, mad_space_2p_wood_container_models_mesh_sets, NULL)
};

NJS_TEXNAME mad_space_2p_wood_container_models_01_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_wood_container_models_01_texture_names.inc"
    { mad_space_2p_wood_container_models_01_texture_names_fields_0(mad_space_2p_iron_container_models_sikake_18_128_name) },
};

NJS_TEXLIST mad_space_2p_wood_container_models_texture_list_01 = {
#include "assets/stg50D/mad_space_2p_wood_container_models_texture_list_01.inc"
    mad_space_2p_wood_container_models_texture_list_01_fields_0(mad_space_2p_wood_container_models_01_texture_names)
};

Sint16 mad_space_2p_wood_container_models_polygons_01[215] = {
ASSET_mad_space_2p_wood_container_models_polygons_01
};

CnkNormalStream26 mad_space_2p_wood_container_models_01_vertices = {
ASSET_mad_space_2p_wood_container_models_01_vertices
};

NJS_CNK_MODEL mad_space_2p_wood_container_models_model_01 = {
#include "assets/stg50D/mad_space_2p_wood_container_models_model_01.inc"
    mad_space_2p_wood_container_models_model_01_fields_0((Sint32*)&mad_space_2p_wood_container_models_01_vertices, mad_space_2p_wood_container_models_polygons_01)
};

NJS_TEXNAME mad_space_2p_wood_container_models_02_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_wood_container_models_02_texture_names.inc"
    { mad_space_2p_wood_container_models_02_texture_names_fields_0(mad_space_2p_iron_container_models_sikake_18_128_name) },
};

NJS_TEXLIST mad_space_2p_wood_container_models_texture_list_02 = {
#include "assets/stg50D/mad_space_2p_wood_container_models_texture_list_02.inc"
    mad_space_2p_wood_container_models_texture_list_02_fields_0(mad_space_2p_wood_container_models_02_texture_names)
};

Sint16 mad_space_2p_wood_container_models_polygons_02[131] = {
ASSET_mad_space_2p_wood_container_models_polygons_02
};

CnkNormalStream16 mad_space_2p_wood_container_models_02_vertices = {
ASSET_mad_space_2p_wood_container_models_02_vertices
};

NJS_CNK_MODEL mad_space_2p_wood_container_models_model_02 = {
#include "assets/stg50D/mad_space_2p_wood_container_models_model_02.inc"
    mad_space_2p_wood_container_models_model_02_fields_0((Sint32*)&mad_space_2p_wood_container_models_02_vertices, mad_space_2p_wood_container_models_polygons_02)
};

NJS_TEXNAME mad_space_2p_wood_container_models_03_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_wood_container_models_03_texture_names.inc"
    { mad_space_2p_wood_container_models_03_texture_names_fields_0(mad_space_2p_iron_container_models_sikake_18_128_name) },
};

NJS_TEXLIST mad_space_2p_wood_container_models_texture_list_03 = {
#include "assets/stg50D/mad_space_2p_wood_container_models_texture_list_03.inc"
    mad_space_2p_wood_container_models_texture_list_03_fields_0(mad_space_2p_wood_container_models_03_texture_names)
};

Sint16 mad_space_2p_wood_container_models_polygons_03[197] = {
ASSET_mad_space_2p_wood_container_models_polygons_03
};

CnkNormalStream22 mad_space_2p_wood_container_models_03_vertices = {
ASSET_mad_space_2p_wood_container_models_03_vertices
};

NJS_CNK_MODEL mad_space_2p_wood_container_models_model_03 = {
#include "assets/stg50D/mad_space_2p_wood_container_models_model_03.inc"
    mad_space_2p_wood_container_models_model_03_fields_0((Sint32*)&mad_space_2p_wood_container_models_03_vertices, mad_space_2p_wood_container_models_polygons_03)
};

#include <common/wood_fragment_spec.h>
#include <common/model_render_info.h>

NJS_TEXLIST *mad_space_2p_wood_container_models_texture_list_table[5] = {
#include "assets/stg50D/mad_space_2p_wood_container_models_texture_list_table.inc"
    mad_space_2p_wood_container_models_texture_list_table_fields_0(&wood_container_texture_list, &mad_space_2p_wood_container_models_texture_list_01, &mad_space_2p_wood_container_models_texture_list_02, &mad_space_2p_wood_container_models_texture_list_03),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg50D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&mad_space_2p_wood_container_models_texture_list_01, &mad_space_2p_wood_container_models_model_01) },
    { wood_container_resource_descriptor_fields_1(&mad_space_2p_wood_container_models_texture_list_02, &mad_space_2p_wood_container_models_model_02) },
    { wood_container_resource_descriptor_fields_2(&mad_space_2p_wood_container_models_texture_list_03, &mad_space_2p_wood_container_models_model_03) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg50D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&mad_space_2p_wood_container_models_texture_list_01, NULL) },
    { wood_container_word_values_fields_2(&mad_space_2p_wood_container_models_texture_list_02, NULL) },
    { wood_container_word_values_fields_3(&mad_space_2p_wood_container_models_texture_list_03, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

char RingPlacementTaskName[] ATTRIBUTE_ALIGN(4) = "Ring";

char mad_space_2p_wood_container_models_sikake_02_128_name[14] __attribute__((aligned(8))) = "sikake_02_128";

char mad_space_2p_wood_container_models_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME mad_space_2p_wood_container_models_texture_names[2] = {
#include "assets/stg50D/mad_space_2p_wood_container_models_texture_names.inc"
    { mad_space_2p_wood_container_models_texture_names_fields_0(mad_space_2p_wood_container_models_sikake_02_128_name) },
    { mad_space_2p_wood_container_models_texture_names_fields_1(mad_space_2p_wood_container_models_sikake_51_64_name) },
};

NJS_TEXLIST PlacementTargetBaseTextures = {
#include "assets/stg50D/PlacementTargetBaseTextures.inc"
    PlacementTargetBaseTextures_fields_0(mad_space_2p_wood_container_models_texture_names)
};

#include "assets/stg50D/placement_target_mode.inc"

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[72];
    Uint32 end;
} CnkNormalStream72;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
extern char mad_space_2p_wood_container_models_sikake_02_128_name[14];
extern char mad_space_2p_wood_container_models_sikake_51_64_name[13];
extern NJS_TEXNAME mad_space_2p_wood_container_models_texture_names[2];
#include <common/placement_target_assets.h>
extern Sint16 mad_space_2p_placement_target_models_polygons[335];
extern CnkNormalStream72 mad_space_2p_placement_target_models_vertices;
extern NJS_CNK_MODEL mad_space_2p_placement_target_models_model;
#include <common/placement_target_assets.h>
extern char mad_space_2p_placement_target_models_sikake_52_32_name[13];
extern NJS_TEXNAME mad_space_2p_placement_target_models_texture_names[1];
extern NJS_TEXLIST mad_space_2p_placement_target_models_texture_list;
extern NJS_TEXNAME mad_space_2p_placement_target_models_texture_names_01[1];

extern Sint16 mad_space_2p_placement_target_accent_model_polygons[263];
extern CnkDiffuseStream60 mad_space_2p_placement_target_models_vertices_01;

extern NJS_TEXNAME mad_space_2p_placement_target_models_texture_names_02[1];

Sint16 mad_space_2p_placement_target_models_polygons[335] = {
ASSET_mad_space_2p_placement_target_models_polygons
};

CnkNormalStream72 mad_space_2p_placement_target_models_vertices = {
ASSET_mad_space_2p_placement_target_models_vertices
};

NJS_CNK_MODEL mad_space_2p_placement_target_models_model = {
#include "assets/stg50D/mad_space_2p_placement_target_models_model.inc"
    mad_space_2p_placement_target_models_model_fields_0((Sint32*)&mad_space_2p_placement_target_models_vertices, mad_space_2p_placement_target_models_polygons)
};

NJS_CNK_OBJECT PlacementTargetChunkObject = {
#include "assets/stg50D/PlacementTargetChunkObject.inc"
    PlacementTargetChunkObject_fields_0(&mad_space_2p_placement_target_models_model, NULL, NULL)
};

char mad_space_2p_placement_target_models_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME mad_space_2p_placement_target_models_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_placement_target_models_texture_names.inc"
    { mad_space_2p_placement_target_models_texture_names_fields_0(mad_space_2p_placement_target_models_sikake_52_32_name) },
};

NJS_TEXLIST mad_space_2p_placement_target_models_texture_list = {
#include "assets/stg50D/mad_space_2p_placement_target_models_texture_list.inc"
    mad_space_2p_placement_target_models_texture_list_fields_0(mad_space_2p_placement_target_models_texture_names)
};

NJS_TEXNAME mad_space_2p_placement_target_models_texture_names_01[1] = {
#include "assets/stg50D/mad_space_2p_placement_target_models_texture_names_01.inc"
    { mad_space_2p_placement_target_models_texture_names_01_fields_0(mad_space_2p_wood_container_models_sikake_02_128_name) },
};

NJS_TEXLIST PlacementTargetAccentTextures = {
#include "assets/stg50D/PlacementTargetAccentTextures.inc"
    PlacementTargetAccentTextures_fields_0(mad_space_2p_placement_target_models_texture_names_01)
};

Sint16 mad_space_2p_placement_target_accent_model_polygons[263] = {
ASSET_lbl_50_data_35C54
};

CnkDiffuseStream60 mad_space_2p_placement_target_models_vertices_01 = {
ASSET_mad_space_2p_placement_target_models_vertices_01
};

NJS_CNK_MODEL PlacementTargetAccentModel = {
#include "assets/stg50D/PlacementTargetAccentModel.inc"
    PlacementTargetAccentModel_fields_0((Sint32*)&mad_space_2p_placement_target_models_vertices_01, mad_space_2p_placement_target_accent_model_polygons)
};

NJS_TEXNAME mad_space_2p_placement_target_models_texture_names_02[1] = {
#include "assets/stg50D/mad_space_2p_placement_target_models_texture_names_02.inc"
    { mad_space_2p_placement_target_models_texture_names_02_fields_0(mad_space_2p_placement_target_models_sikake_52_32_name) },
};

NJS_TEXLIST PlacementTargetFlareTextures = {
#include "assets/stg50D/PlacementTargetFlareTextures.inc"
    PlacementTargetFlareTextures_fields_0(mad_space_2p_placement_target_models_texture_names_02)
};

#include "common/model_render_info.h"

NJS_TEXLIST *mad_space_2p_placement_target_models_texture_list_table[5] = {
#include "assets/stg50D/mad_space_2p_placement_target_models_texture_list_table.inc"
    mad_space_2p_placement_target_models_texture_list_table_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &mad_space_2p_placement_target_models_texture_list),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg50D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_VECTOR PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};
f32 PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;
