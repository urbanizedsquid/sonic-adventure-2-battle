#include "assets/stg08D/pipe_and_container_models.inc"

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
#include "OBJECT/ef_crash3D.h"
#include "common/model_render_info.h"
#include "common/iron_container.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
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

extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST pipe_tex;

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *security_hall_pipe_and_container_models_texture_lists_1[2] = {
#include "assets/stg08D/security_hall_pipe_and_container_models_texture_lists_1.inc"
    security_hall_pipe_and_container_models_texture_lists_1_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};

char security_hall_sikake_38_128_label_2[14] __attribute__((aligned(32))) = "sikake_38_128";

char security_hall_sikake_39_128_label_2[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME security_hall_pipe_and_container_models_texture_names_1[2] = {
#include "assets/stg08D/security_hall_pipe_and_container_models_texture_names_1.inc"
    { security_hall_pipe_and_container_models_texture_names_1_fields_0(security_hall_sikake_38_128_label_2) },
    { security_hall_pipe_and_container_models_texture_names_1_fields_1(security_hall_sikake_39_128_label_2) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg08D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(security_hall_pipe_and_container_models_texture_names_1)
};

NJS_POINT3 security_hall_pipe_and_container_models_points_1[8] = {
ASSET_security_hall_pipe_and_container_models_points_1
};

NJS_VECTOR security_hall_pipe_and_container_models_vectors_1[8] = {
ASSET_security_hall_pipe_and_container_models_vectors_1
};

NJS_TEX security_hall_pipe_and_container_models_textures_1[20] = {
ASSET_security_hall_pipe_and_container_models_textures_1
};

GJS_ARRAY security_hall_pipe_and_container_models_vertex_arrays_1[4] = {
#include "assets/stg08D/security_hall_pipe_and_container_models_vertex_arrays_1.inc"
    { security_hall_pipe_and_container_models_vertex_arrays_1_fields_0(security_hall_pipe_and_container_models_points_1) },
    { security_hall_pipe_and_container_models_vertex_arrays_1_fields_1(security_hall_pipe_and_container_models_vectors_1) },
    { security_hall_pipe_and_container_models_vertex_arrays_1_fields_2(security_hall_pipe_and_container_models_textures_1) },
    { security_hall_pipe_and_container_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL security_hall_pipe_and_container_models_geometry_materials_1[10] = {
ASSET_security_hall_pipe_and_container_models_geometry_materials_1
};

GJS_MATERIAL security_hall_pipe_and_container_models_geometry_materials_2[1] = {
ASSET_security_hall_pipe_and_container_models_geometry_materials_2
};

Uint8 security_hall_pipe_and_container_models_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_pipe_and_container_models_geometry_meshes_1_1_display_list
};

Uint8 security_hall_pipe_and_container_models_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_security_hall_pipe_and_container_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET security_hall_pipe_and_container_models_geometry_meshes_1[2] = {
#include "assets/stg08D/security_hall_pipe_and_container_models_geometry_meshes_1.inc"
    { security_hall_pipe_and_container_models_geometry_meshes_1_fields_0(security_hall_pipe_and_container_models_geometry_materials_1, security_hall_pipe_and_container_models_geometry_meshes_1_1_display_list) },
    { security_hall_pipe_and_container_models_geometry_meshes_1_fields_1(security_hall_pipe_and_container_models_geometry_materials_2, security_hall_pipe_and_container_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg08D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(security_hall_pipe_and_container_models_vertex_arrays_1, NULL, security_hall_pipe_and_container_models_geometry_meshes_1, NULL)
};

NJS_TEXNAME security_hall_pipe_and_container_models_texture_list_1_names[2] = { { security_hall_sikake_38_128_label_2, 0x0u, 0x0u }, { security_hall_sikake_39_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST security_hall_pipe_and_container_models_texture_list_1 = {
#include "assets/stg08D/security_hall_pipe_and_container_models_texture_list_1.inc"
    security_hall_pipe_and_container_models_texture_list_1_fields_0(security_hall_pipe_and_container_models_texture_list_1_names)
};

Sint16 security_hall_pipe_and_container_models_chunk_model_1_polygon_list[76] = {
ASSET_security_hall_pipe_and_container_models_chunk_model_1_polygon_list
};

CnkNormalStream8 security_hall_pipe_and_container_models_vertex_list_1 = {
ASSET_security_hall_pipe_and_container_models_vertex_list_1
};

NJS_CNK_MODEL security_hall_pipe_and_container_models_chunk_model_1 = {
#include "assets/stg08D/security_hall_pipe_and_container_models_chunk_model_1.inc"
    security_hall_pipe_and_container_models_chunk_model_1_fields_0((Sint32*)&security_hall_pipe_and_container_models_vertex_list_1, security_hall_pipe_and_container_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME security_hall_pipe_and_container_models_texture_list_2_names[1] = { { security_hall_sikake_38_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST security_hall_pipe_and_container_models_texture_list_2 = {
#include "assets/stg08D/security_hall_pipe_and_container_models_texture_list_2.inc"
    security_hall_pipe_and_container_models_texture_list_2_fields_0(security_hall_pipe_and_container_models_texture_list_2_names)
};

Sint16 security_hall_pipe_and_container_models_chunk_model_2_polygon_list[26] = {
ASSET_security_hall_pipe_and_container_models_chunk_model_2_polygon_list
};

CnkNormalStream4 security_hall_pipe_and_container_models_vertex_list_2 = {
ASSET_security_hall_pipe_and_container_models_vertex_list_2
};

NJS_CNK_MODEL security_hall_pipe_and_container_models_chunk_model_2 = {
#include "assets/stg08D/security_hall_pipe_and_container_models_chunk_model_2.inc"
    security_hall_pipe_and_container_models_chunk_model_2_fields_0((Sint32*)&security_hall_pipe_and_container_models_vertex_list_2, security_hall_pipe_and_container_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME security_hall_pipe_and_container_models_texture_list_3_names[1] = { { security_hall_sikake_39_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST security_hall_pipe_and_container_models_texture_list_3 = {
#include "assets/stg08D/security_hall_pipe_and_container_models_texture_list_3.inc"
    security_hall_pipe_and_container_models_texture_list_3_fields_0(security_hall_pipe_and_container_models_texture_list_3_names)
};

Sint16 security_hall_pipe_and_container_models_chunk_model_3_polygon_list[26] = {
ASSET_security_hall_pipe_and_container_models_chunk_model_3_polygon_list
};

CnkNormalStream4 security_hall_pipe_and_container_models_vertex_list_3 = {
ASSET_security_hall_pipe_and_container_models_vertex_list_3
};

NJS_CNK_MODEL security_hall_pipe_and_container_models_chunk_model_3 = {
#include "assets/stg08D/security_hall_pipe_and_container_models_chunk_model_3.inc"
    security_hall_pipe_and_container_models_chunk_model_3_fields_0((Sint32*)&security_hall_pipe_and_container_models_vertex_list_3, security_hall_pipe_and_container_models_chunk_model_3_polygon_list)
};

NJS_TEXLIST *security_hall_pipe_and_container_models_texture_lists_2[6] = {
#include "assets/stg08D/security_hall_pipe_and_container_models_texture_lists_2.inc"
    security_hall_pipe_and_container_models_texture_lists_2_fields_0(&ModelDisplayTextures, &security_hall_pipe_and_container_models_texture_list_1, &security_hall_pipe_and_container_models_texture_list_2, &security_hall_pipe_and_container_models_texture_list_3, &chaoKeyTextures),
};

ExplosionPiece_t security_hall_pipe_and_container_models_explosion_pieces[9] = {
#include "assets/stg08D/security_hall_pipe_and_container_models_explosion_pieces.inc"
security_hall_pipe_and_container_models_explosion_pieces_fields_0(&security_hall_pipe_and_container_models_texture_list_1, &security_hall_pipe_and_container_models_chunk_model_1, &security_hall_pipe_and_container_models_texture_list_1, &security_hall_pipe_and_container_models_chunk_model_1, &security_hall_pipe_and_container_models_texture_list_1, &security_hall_pipe_and_container_models_chunk_model_1, &security_hall_pipe_and_container_models_texture_list_2, &security_hall_pipe_and_container_models_chunk_model_2, &security_hall_pipe_and_container_models_texture_list_1, &security_hall_pipe_and_container_models_chunk_model_1, &security_hall_pipe_and_container_models_texture_list_2, &security_hall_pipe_and_container_models_chunk_model_2, &security_hall_pipe_and_container_models_texture_list_2, &security_hall_pipe_and_container_models_chunk_model_2, &security_hall_pipe_and_container_models_texture_list_1, &security_hall_pipe_and_container_models_chunk_model_1, &security_hall_pipe_and_container_models_texture_list_3, &security_hall_pipe_and_container_models_chunk_model_3)
};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg08D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&security_hall_pipe_and_container_models_texture_list_1, NULL) },
    { ModelDisplayCache_fields_2(&security_hall_pipe_and_container_models_texture_list_2, NULL) },
};

CCL_INFO security_hall_pipe_and_container_models_collision_shapes[1] = {
ASSET_security_hall_pipe_and_container_models_collision_shapes
};

char security_hall_sikake_20_128_label_2[14] __attribute__((aligned(32))) = "sikake_20_128";

char security_hall_sikake_21_128_label_2[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME security_hall_pipe_and_container_models_texture_names_5[2] = {
#include "assets/stg08D/security_hall_pipe_and_container_models_texture_names_5.inc"
    { security_hall_pipe_and_container_models_texture_names_5_fields_0(security_hall_sikake_20_128_label_2) },
    { security_hall_pipe_and_container_models_texture_names_5_fields_1(security_hall_sikake_21_128_label_2) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg08D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(security_hall_pipe_and_container_models_texture_names_5)
};

NJS_POINT3 security_hall_pipe_and_container_models_points_2[8] = {
ASSET_security_hall_pipe_and_container_models_points_2
};

NJS_VECTOR security_hall_pipe_and_container_models_vectors_2[8] = {
ASSET_security_hall_pipe_and_container_models_vectors_2
};

NJS_TEX security_hall_pipe_and_container_models_textures_2[20] = {
ASSET_security_hall_pipe_and_container_models_textures_2
};

GJS_ARRAY security_hall_pipe_and_container_models_vertex_arrays_2[4] = {
#include "assets/stg08D/security_hall_pipe_and_container_models_vertex_arrays_2.inc"
    { security_hall_pipe_and_container_models_vertex_arrays_2_fields_0(security_hall_pipe_and_container_models_points_2) },
    { security_hall_pipe_and_container_models_vertex_arrays_2_fields_1(security_hall_pipe_and_container_models_vectors_2) },
    { security_hall_pipe_and_container_models_vertex_arrays_2_fields_2(security_hall_pipe_and_container_models_textures_2) },
    { security_hall_pipe_and_container_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL security_hall_pipe_and_container_models_geometry_materials_3[10] = {
ASSET_security_hall_pipe_and_container_models_geometry_materials_3
};

GJS_MATERIAL security_hall_pipe_and_container_models_geometry_materials_4[1] = {
ASSET_security_hall_pipe_and_container_models_geometry_materials_4
};

Uint8 security_hall_pipe_and_container_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_pipe_and_container_models_geometry_meshes_2_1_display_list
};

Uint8 security_hall_pipe_and_container_models_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_security_hall_pipe_and_container_models_geometry_meshes_2_2_display_list
};

GJS_MESHSET security_hall_pipe_and_container_models_geometry_meshes_2[2] = {
#include "assets/stg08D/security_hall_pipe_and_container_models_geometry_meshes_2.inc"
    { security_hall_pipe_and_container_models_geometry_meshes_2_fields_0(security_hall_pipe_and_container_models_geometry_materials_3, security_hall_pipe_and_container_models_geometry_meshes_2_1_display_list) },
    { security_hall_pipe_and_container_models_geometry_meshes_2_fields_1(security_hall_pipe_and_container_models_geometry_materials_4, security_hall_pipe_and_container_models_geometry_meshes_2_2_display_list) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg08D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(security_hall_pipe_and_container_models_vertex_arrays_2, NULL, security_hall_pipe_and_container_models_geometry_meshes_2, NULL)
};

NJS_TEXNAME security_hall_pipe_and_container_models_texture_list_4_names[1] = { { security_hall_sikake_21_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST security_hall_pipe_and_container_models_texture_list_4 = {
#include "assets/stg08D/security_hall_pipe_and_container_models_texture_list_4.inc"
    security_hall_pipe_and_container_models_texture_list_4_fields_0(security_hall_pipe_and_container_models_texture_list_4_names)
};

Sint16 security_hall_pipe_and_container_models_chunk_model_4_polygon_list[150] = {
ASSET_security_hall_pipe_and_container_models_chunk_model_4_polygon_list
};

CnkNormalStream16 security_hall_pipe_and_container_models_vertex_list_4 = {
ASSET_security_hall_pipe_and_container_models_vertex_list_4
};

NJS_CNK_MODEL security_hall_pipe_and_container_models_chunk_model_4 = {
#include "assets/stg08D/security_hall_pipe_and_container_models_chunk_model_4.inc"
    security_hall_pipe_and_container_models_chunk_model_4_fields_0((Sint32*)&security_hall_pipe_and_container_models_vertex_list_4, security_hall_pipe_and_container_models_chunk_model_4_polygon_list)
};

NJS_TEXNAME security_hall_pipe_and_container_models_texture_list_5_names[2] = { { security_hall_sikake_20_128_label_2, 0x0u, 0x0u }, { security_hall_sikake_21_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST security_hall_pipe_and_container_models_texture_list_5 = {
#include "assets/stg08D/security_hall_pipe_and_container_models_texture_list_5.inc"
    security_hall_pipe_and_container_models_texture_list_5_fields_0(security_hall_pipe_and_container_models_texture_list_5_names)
};

Sint16 security_hall_pipe_and_container_models_chunk_model_5_polygon_list[182] = {
ASSET_security_hall_pipe_and_container_models_chunk_model_5_polygon_list
};

CnkNormalStream19 security_hall_pipe_and_container_models_vertex_list_5 = {
ASSET_security_hall_pipe_and_container_models_vertex_list_5
};

NJS_CNK_MODEL security_hall_pipe_and_container_models_chunk_model_5 = {
#include "assets/stg08D/security_hall_pipe_and_container_models_chunk_model_5.inc"
    security_hall_pipe_and_container_models_chunk_model_5_fields_0((Sint32*)&security_hall_pipe_and_container_models_vertex_list_5, security_hall_pipe_and_container_models_chunk_model_5_polygon_list)
};

NJS_TEXNAME security_hall_pipe_and_container_models_texture_list_6_names[1] = { { security_hall_sikake_20_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST security_hall_pipe_and_container_models_texture_list_6 = {
#include "assets/stg08D/security_hall_pipe_and_container_models_texture_list_6.inc"
    security_hall_pipe_and_container_models_texture_list_6_fields_0(security_hall_pipe_and_container_models_texture_list_6_names)
};

Sint16 security_hall_pipe_and_container_models_chunk_model_6_polygon_list[156] = {
ASSET_security_hall_pipe_and_container_models_chunk_model_6_polygon_list
};

CnkNormalStream18 security_hall_pipe_and_container_models_vertex_list_6 = {
ASSET_security_hall_pipe_and_container_models_vertex_list_6
};

NJS_CNK_MODEL security_hall_pipe_and_container_models_chunk_model_6 = {
#include "assets/stg08D/security_hall_pipe_and_container_models_chunk_model_6.inc"
    security_hall_pipe_and_container_models_chunk_model_6_fields_0((Sint32*)&security_hall_pipe_and_container_models_vertex_list_6, security_hall_pipe_and_container_models_chunk_model_6_polygon_list)
};

NJS_TEXLIST *security_hall_pipe_and_container_models_texture_lists_3[5] = {
#include "assets/stg08D/security_hall_pipe_and_container_models_texture_lists_3.inc"
    security_hall_pipe_and_container_models_texture_lists_3_fields_0(&IronContainerDisplayTextures, &security_hall_pipe_and_container_models_texture_list_4, &security_hall_pipe_and_container_models_texture_list_5, &security_hall_pipe_and_container_models_texture_list_6),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg08D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&security_hall_pipe_and_container_models_texture_list_4, &security_hall_pipe_and_container_models_chunk_model_4) },
    { iron_container_resource_descriptor_fields_1(&security_hall_pipe_and_container_models_texture_list_5, &security_hall_pipe_and_container_models_chunk_model_5) },
    { iron_container_resource_descriptor_fields_2(&security_hall_pipe_and_container_models_texture_list_6, &security_hall_pipe_and_container_models_chunk_model_6) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg08D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, 0) },
    { iron_container_word_values_fields_1(&security_hall_pipe_and_container_models_texture_list_4, 0) },
    { iron_container_word_values_fields_2(&security_hall_pipe_and_container_models_texture_list_5, 0) },
    { iron_container_word_values_fields_3(&security_hall_pipe_and_container_models_texture_list_6, 0) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
