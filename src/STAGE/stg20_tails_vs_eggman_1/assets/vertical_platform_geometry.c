#include "assets/stg20D/vertical_platform_geometry.inc"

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
#include "OBJECT/debris_piece_gc.h"

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[15];
    u32 end;
} CnkDiffuseStream15;
typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[20];
    u32 end;
} CnkDiffuseStream20;
typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[22];
    u32 end;
} CnkDiffuseStream22;

extern char eggman_tails_miu128_wb003_label_2[13];
extern char eggman_tails_miu64_mh005_label_2[12];
extern char eggman_tails_miu64_wb004_label_2[12];
extern NJS_TEXLIST eggman_tails_platform_z_texture_list;
extern GJS_ARRAY eggman_tails_vertical_platform_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_platform_z_geometry_materials_1[10];
extern GJS_MATERIAL eggman_tails_platform_z_geometry_materials_2[1];

Uint8 eggman_tails_vertical_platform_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_eggman_tails_vertical_platform_geometry_meshes_1_1_display_list
};

Uint8 eggman_tails_vertical_platform_geometry_meshes_1_2_display_list[256] __attribute__((aligned(32))) = {
ASSET_eggman_tails_vertical_platform_geometry_meshes_1_2_display_list
};

GJS_MESHSET eggman_tails_vertical_platform_geometry_meshes_1[2] = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_meshes_1.inc"
    { eggman_tails_vertical_platform_geometry_meshes_1_fields_0(eggman_tails_platform_z_geometry_materials_1, eggman_tails_vertical_platform_geometry_meshes_1_1_display_list) },
    { eggman_tails_vertical_platform_geometry_meshes_1_fields_1(eggman_tails_platform_z_geometry_materials_2, eggman_tails_vertical_platform_geometry_meshes_1_2_display_list) },
};

GJS_MODEL eggman_tails_vertical_platform_geometry_object_1_model = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_object_1_model.inc"
    eggman_tails_vertical_platform_geometry_object_1_model_fields_0(eggman_tails_vertical_platform_geometry_object_1_model_vertex_arrays, NULL, eggman_tails_vertical_platform_geometry_meshes_1, NULL)
};

GJS_OBJECT eggman_tails_vertical_platform_geometry_object_1 = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_object_1.inc"
    eggman_tails_vertical_platform_geometry_object_1_fields_0(&eggman_tails_vertical_platform_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 eggman_tails_vertical_platform_geometry_points_1[34] = {
ASSET_eggman_tails_vertical_platform_geometry_points_1
};

Uint32 eggman_tails_vertical_platform_geometry_object_2_model_vertex_arrays_2_components[34] = {
ASSET_eggman_tails_vertical_platform_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_vertical_platform_geometry_textures[36] = {
ASSET_eggman_tails_vertical_platform_geometry_textures
};

GJS_ARRAY eggman_tails_vertical_platform_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails/vertical_platform_geometry_object_2_model_vertex_arrays.inc"
    vertical_platform_geometry_object_2_model_vertex_arrays_fields_0(eggman_tails_vertical_platform_geometry_points_1, eggman_tails_vertical_platform_geometry_object_2_model_vertex_arrays_2_components, eggman_tails_vertical_platform_geometry_textures),
};

GJS_MATERIAL eggman_tails_vertical_platform_geometry_materials_1[10] = {
ASSET_eggman_tails_vertical_platform_geometry_materials_1
};

GJS_MATERIAL eggman_tails_vertical_platform_geometry_materials_2[1] = {
ASSET_eggman_tails_vertical_platform_geometry_materials_2
};

GJS_MATERIAL eggman_tails_vertical_platform_geometry_materials_3[1] = {
ASSET_eggman_tails_vertical_platform_geometry_materials_3
};

GJS_MATERIAL eggman_tails_vertical_platform_geometry_materials_4[1] = {
ASSET_eggman_tails_vertical_platform_geometry_materials_4
};

Uint8 eggman_tails_vertical_platform_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_vertical_platform_geometry_meshes_2_1_display_list
};

Uint8 eggman_tails_vertical_platform_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_vertical_platform_geometry_meshes_2_2_display_list
};

Uint8 eggman_tails_vertical_platform_geometry_meshes_2_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_vertical_platform_geometry_meshes_2_3_display_list
};

Uint8 eggman_tails_vertical_platform_geometry_meshes_2_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_vertical_platform_geometry_meshes_2_4_display_list
};

GJS_MESHSET eggman_tails_vertical_platform_geometry_meshes_2[4] = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_meshes_2.inc"
    { eggman_tails_vertical_platform_geometry_meshes_2_fields_0(eggman_tails_vertical_platform_geometry_materials_1, eggman_tails_vertical_platform_geometry_meshes_2_1_display_list) },
    { eggman_tails_vertical_platform_geometry_meshes_2_fields_1(eggman_tails_vertical_platform_geometry_materials_2, eggman_tails_vertical_platform_geometry_meshes_2_2_display_list) },
    { eggman_tails_vertical_platform_geometry_meshes_2_fields_2(eggman_tails_vertical_platform_geometry_materials_3, eggman_tails_vertical_platform_geometry_meshes_2_3_display_list) },
    { eggman_tails_vertical_platform_geometry_meshes_2_fields_3(eggman_tails_vertical_platform_geometry_materials_4, eggman_tails_vertical_platform_geometry_meshes_2_4_display_list) },
};

GJS_MATERIAL eggman_tails_vertical_platform_geometry_materials_5[10] = {
ASSET_eggman_tails_vertical_platform_geometry_materials_5
};

Uint8 eggman_tails_vertical_platform_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_vertical_platform_geometry_meshes_3_1_display_list
};

GJS_MESHSET eggman_tails_vertical_platform_geometry_meshes_3[1] = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_meshes_3.inc"
    { eggman_tails_vertical_platform_geometry_meshes_3_fields_0(eggman_tails_vertical_platform_geometry_materials_5, eggman_tails_vertical_platform_geometry_meshes_3_1_display_list) },
};

GJS_MODEL eggman_tails_vertical_platform_geometry_object_2_model = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_object_2_model.inc"
    eggman_tails_vertical_platform_geometry_object_2_model_fields_0(eggman_tails_vertical_platform_geometry_object_2_model_vertex_arrays, NULL, eggman_tails_vertical_platform_geometry_meshes_2, eggman_tails_vertical_platform_geometry_meshes_3)
};

GJS_OBJECT eggman_tails_vertical_platform_geometry_object_2 = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_object_2.inc"
    eggman_tails_vertical_platform_geometry_object_2_fields_0(&eggman_tails_vertical_platform_geometry_object_2_model, &eggman_tails_vertical_platform_geometry_object_1, NULL)
};

NJS_MATERIAL eggman_tails_vertical_platform_geometry_materials[1] = {
ASSET_eggman_tails_vertical_platform_geometry_materials
};

Sint16 eggman_tails_vertical_platform_geometry_object_model_meshes_1_indices[20] = {
ASSET_eggman_tails_vertical_platform_geometry_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 eggman_tails_vertical_platform_geometry_object_model_meshes[1] = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_object_model_meshes.inc"
    { eggman_tails_vertical_platform_geometry_object_model_meshes_fields_0(eggman_tails_vertical_platform_geometry_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 eggman_tails_vertical_platform_geometry_points_2[8] = {
ASSET_eggman_tails_vertical_platform_geometry_points_2
};

NJS_VECTOR eggman_tails_vertical_platform_geometry_vectors[8] = {
ASSET_eggman_tails_vertical_platform_geometry_vectors
};

NJS_MODEL eggman_tails_vertical_platform_geometry_object_model = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_object_model.inc"
    eggman_tails_vertical_platform_geometry_object_model_fields_0(eggman_tails_vertical_platform_geometry_points_2, eggman_tails_vertical_platform_geometry_vectors, (NJS_MESHSET *)&eggman_tails_vertical_platform_geometry_object_model_meshes, eggman_tails_vertical_platform_geometry_materials)
};

NJS_OBJECT eggman_tails_vertical_platform_geometry_object = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_object.inc"
    eggman_tails_vertical_platform_geometry_object_fields_0(&eggman_tails_vertical_platform_geometry_object_model, NULL, NULL)
};

NJS_TEXNAME eggman_tails_vertical_platform_geometry_texture_list_1_names[1] = {
    { eggman_tails_miu64_mh005_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST eggman_tails_vertical_platform_geometry_texture_list_1 = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_texture_list_1.inc"
    eggman_tails_vertical_platform_geometry_texture_list_1_fields_0(eggman_tails_vertical_platform_geometry_texture_list_1_names)
};

Sint16 eggman_tails_vertical_platform_geometry_chunk_model_1_polygon_list[106] = {
ASSET_eggman_tails_vertical_platform_geometry_chunk_model_1_polygon_list
};

CnkDiffuseStream22 eggman_tails_vertical_platform_geometry_vertex_list_1 = {
ASSET_eggman_tails_vertical_platform_geometry_vertex_list_1
};

NJS_CNK_MODEL eggman_tails_vertical_platform_geometry_chunk_model_1 = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_chunk_model_1.inc"
    eggman_tails_vertical_platform_geometry_chunk_model_1_fields_0((Sint32 *)&eggman_tails_vertical_platform_geometry_vertex_list_1, eggman_tails_vertical_platform_geometry_chunk_model_1_polygon_list)
};

NJS_TEXNAME eggman_tails_vertical_platform_geometry_texture_list_2_names[1] = {
    { eggman_tails_miu128_wb003_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST eggman_tails_vertical_platform_geometry_texture_list_2 = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_texture_list_2.inc"
    eggman_tails_vertical_platform_geometry_texture_list_2_fields_0(eggman_tails_vertical_platform_geometry_texture_list_2_names)
};

Sint16 eggman_tails_vertical_platform_geometry_chunk_model_2_polygon_list[96] = {
ASSET_eggman_tails_vertical_platform_geometry_chunk_model_2_polygon_list
};

CnkDiffuseStream20 eggman_tails_vertical_platform_geometry_vertex_list_2 = {
ASSET_eggman_tails_vertical_platform_geometry_vertex_list_2
};

NJS_CNK_MODEL eggman_tails_vertical_platform_geometry_chunk_model_2 = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_chunk_model_2.inc"
    eggman_tails_vertical_platform_geometry_chunk_model_2_fields_0((Sint32 *)&eggman_tails_vertical_platform_geometry_vertex_list_2, eggman_tails_vertical_platform_geometry_chunk_model_2_polygon_list)
};

char eggman_tails_miu64_wb005_label_2[12] __attribute__((aligned(4))) = "miu64_wb005";

NJS_TEXNAME eggman_tails_vertical_platform_geometry_texture_list_3_names[2] = {
    { eggman_tails_miu64_wb004_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { eggman_tails_miu64_wb005_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST eggman_tails_vertical_platform_geometry_texture_list_3 = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_texture_list_3.inc"
    eggman_tails_vertical_platform_geometry_texture_list_3_fields_0(eggman_tails_vertical_platform_geometry_texture_list_3_names)
};

Sint16 eggman_tails_vertical_platform_geometry_chunk_model_3_polygon_list[82] = {
ASSET_eggman_tails_vertical_platform_geometry_chunk_model_3_polygon_list
};

CnkDiffuseStream15 eggman_tails_vertical_platform_geometry_vertex_list_3 = {
ASSET_eggman_tails_vertical_platform_geometry_vertex_list_3
};

NJS_CNK_MODEL eggman_tails_vertical_platform_geometry_chunk_model_3 = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_chunk_model_3.inc"
    eggman_tails_vertical_platform_geometry_chunk_model_3_fields_0((Sint32 *)&eggman_tails_vertical_platform_geometry_vertex_list_3, eggman_tails_vertical_platform_geometry_chunk_model_3_polygon_list)
};

NJS_TEXLIST *eggman_tails_vertical_platform_geometry_texture_lists[5] = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_texture_lists.inc"
    eggman_tails_vertical_platform_geometry_texture_lists_fields_0(&eggman_tails_platform_z_texture_list, &eggman_tails_vertical_platform_geometry_texture_list_1, &eggman_tails_vertical_platform_geometry_texture_list_2, &eggman_tails_vertical_platform_geometry_texture_list_3),
};

CCL_INFO eggman_tails_vertical_platform_geometry_collision_shapes[2] = {
ASSET_eggman_tails_vertical_platform_geometry_collision_shapes
};

DebrisPiece eggman_tails_vertical_platform_geometry_debris_pieces[12] = {
#include "assets/stg20D/eggman_tails_vertical_platform_geometry_debris_pieces.inc"
eggman_tails_vertical_platform_geometry_debris_pieces_fields_0(&eggman_tails_vertical_platform_geometry_texture_list_1, &eggman_tails_vertical_platform_geometry_chunk_model_1, &eggman_tails_vertical_platform_geometry_texture_list_1, &eggman_tails_vertical_platform_geometry_chunk_model_1, &eggman_tails_vertical_platform_geometry_texture_list_2, &eggman_tails_vertical_platform_geometry_chunk_model_2, &eggman_tails_vertical_platform_geometry_texture_list_2, &eggman_tails_vertical_platform_geometry_chunk_model_2, &eggman_tails_vertical_platform_geometry_texture_list_2, &eggman_tails_vertical_platform_geometry_chunk_model_2, &eggman_tails_vertical_platform_geometry_texture_list_3, &eggman_tails_vertical_platform_geometry_chunk_model_3, &eggman_tails_vertical_platform_geometry_texture_list_3, &eggman_tails_vertical_platform_geometry_chunk_model_3, &eggman_tails_vertical_platform_geometry_texture_list_3, &eggman_tails_vertical_platform_geometry_chunk_model_3, &eggman_tails_vertical_platform_geometry_texture_list_3, &eggman_tails_vertical_platform_geometry_chunk_model_3, &eggman_tails_vertical_platform_geometry_texture_list_3, &eggman_tails_vertical_platform_geometry_chunk_model_3, &eggman_tails_vertical_platform_geometry_texture_list_3, &eggman_tails_vertical_platform_geometry_chunk_model_3, &eggman_tails_vertical_platform_geometry_texture_list_2, &eggman_tails_vertical_platform_geometry_chunk_model_2)
};
