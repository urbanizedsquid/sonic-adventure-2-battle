#include "assets/stg09D/ginja_ig017_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
size_assert(CnkDiffuseVertex, 16);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[85];
    Uint32 end;
} CnkDiffuseStream85;
size_assert(CnkDiffuseStream85, 1372);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
size_assert(CnkDiffuseStream20, 332);
extern char prison_lane_miu64_ig006_label_2[12];
extern char prison_lane_miu64_ig010_label_1[12];
extern char prison_lane_miu64_ig011_label_2[12];
extern char prison_lane_miu64_ig017_label_1[12];
extern NJS_TEXNAME prison_lane_ginja_ig017_models_texture_list_names[4];
extern NJS_TEXLIST prison_lane_ginja_ig017_models_texture_list;
extern NJS_POINT3 prison_lane_ginja_ig017_models_points_1[85];
extern Uint32 prison_lane_ginja_ig017_models_geometry_object_1_model_vertex_arrays_2_components[85];
extern NJS_TEX prison_lane_ginja_ig017_models_textures_1[94];
extern GJS_ARRAY prison_lane_ginja_ig017_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_ig017_models_geometry_materials_1[10];
extern GJS_MATERIAL prison_lane_ginja_ig017_models_geometry_materials_2[1];
extern GJS_MATERIAL prison_lane_ginja_ig017_models_geometry_materials_3[1];
extern Uint8 prison_lane_ginja_ig017_models_geometry_meshes_1_1_display_list[32];
extern Uint8 prison_lane_ginja_ig017_models_geometry_meshes_1_2_display_list[224];
extern Uint8 prison_lane_ginja_ig017_models_geometry_meshes_1_3_display_list[192];
extern GJS_MESHSET prison_lane_ginja_ig017_models_geometry_meshes_1[3];
extern GJS_MODEL prison_lane_ginja_ig017_models_geometry_object_1_model;
extern GJS_OBJECT prison_lane_ginja_ig017_models_geometry_object_1;
extern NJS_POINT3 prison_lane_ginja_ig017_models_points_2[20];
extern Uint32 prison_lane_ginja_ig017_models_geometry_object_2_model_vertex_arrays_2_components[20];
extern NJS_TEX prison_lane_ginja_ig017_models_textures_2[28];
extern GJS_ARRAY prison_lane_ginja_ig017_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_ig017_models_geometry_materials_4[10];
extern Uint8 prison_lane_ginja_ig017_models_geometry_meshes_2_1_display_list[128];
extern GJS_MESHSET prison_lane_ginja_ig017_models_geometry_meshes_2[1];
extern GJS_MODEL prison_lane_ginja_ig017_models_geometry_object_2_model;
extern GJS_OBJECT prison_lane_ginja_ig017_models_geometry_object_2;
extern Sint16 prison_lane_ginja_ig017_models_chunk_object_1_model_polygon_list[330];
extern CnkDiffuseStream85 prison_lane_ginja_ig017_models_vertex_list_1;
extern NJS_CNK_MODEL prison_lane_ginja_ig017_models_chunk_object_1_model;
extern NJS_CNK_OBJECT prison_lane_ginja_ig017_models_chunk_object_1;
extern Sint16 prison_lane_ginja_ig017_models_chunk_object_2_model_polygon_list[104];
extern CnkDiffuseStream20 prison_lane_ginja_ig017_models_vertex_list_2;
extern NJS_CNK_MODEL prison_lane_ginja_ig017_models_chunk_object_2_model;
extern NJS_CNK_OBJECT prison_lane_ginja_ig017_models_chunk_object_2;

char prison_lane_miu64_ig006_label_2[12] __attribute__((aligned(4))) = "miu64_ig006";

char prison_lane_miu64_ig010_label_1[12] __attribute__((aligned(4))) = "miu64_ig010";

char prison_lane_miu64_ig011_label_2[12] __attribute__((aligned(4))) = "miu64_ig011";

char prison_lane_miu64_ig017_label_1[12] __attribute__((aligned(4))) = "miu64_ig017";

NJS_TEXNAME prison_lane_ginja_ig017_models_texture_list_names[4] = {
#include "assets/stg09D/prison_lane_ginja_ig017_models_texture_list_names.inc"
    { prison_lane_ginja_ig017_models_texture_list_names_fields_0(prison_lane_miu64_ig006_label_2) },
    { prison_lane_ginja_ig017_models_texture_list_names_fields_1(prison_lane_miu64_ig010_label_1) },
    { prison_lane_ginja_ig017_models_texture_list_names_fields_2(prison_lane_miu64_ig011_label_2) },
    { prison_lane_ginja_ig017_models_texture_list_names_fields_3(prison_lane_miu64_ig017_label_1) },
};

NJS_TEXLIST prison_lane_ginja_ig017_models_texture_list = {
#include "assets/stg09D/prison_lane_ginja_ig017_models_texture_list.inc"
    prison_lane_ginja_ig017_models_texture_list_fields_0(prison_lane_ginja_ig017_models_texture_list_names)
};

NJS_POINT3 prison_lane_ginja_ig017_models_points_1[85] = {
ASSET_prison_lane_ginja_ig017_models_points_1
};

Uint32 prison_lane_ginja_ig017_models_geometry_object_1_model_vertex_arrays_2_components[85] = {
ASSET_prison_lane_ginja_ig017_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_ig017_models_textures_1[94] = {
ASSET_prison_lane_ginja_ig017_models_textures_1
};

GJS_ARRAY prison_lane_ginja_ig017_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane/ginja_ig017_models_geometry_object_1_model_vertex_arrays.inc"
    ginja_ig017_models_geometry_object_1_model_vertex_arrays_fields_0(prison_lane_ginja_ig017_models_points_1, prison_lane_ginja_ig017_models_geometry_object_1_model_vertex_arrays_2_components, prison_lane_ginja_ig017_models_textures_1),
};

GJS_MATERIAL prison_lane_ginja_ig017_models_geometry_materials_1[10] = {
ASSET_prison_lane_ginja_ig017_models_geometry_materials_1
};

GJS_MATERIAL prison_lane_ginja_ig017_models_geometry_materials_2[1] = {
ASSET_prison_lane_ginja_ig017_models_geometry_materials_2
};

GJS_MATERIAL prison_lane_ginja_ig017_models_geometry_materials_3[1] = {
ASSET_prison_lane_ginja_ig017_models_geometry_materials_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 prison_lane_ginja_ig017_models_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig017_models_geometry_meshes_1_1_display_list
};

Uint8 prison_lane_ginja_ig017_models_geometry_meshes_1_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig017_models_geometry_meshes_1_2_display_list
};

Uint8 prison_lane_ginja_ig017_models_geometry_meshes_1_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig017_models_geometry_meshes_1_3_display_list
};

GJS_MESHSET prison_lane_ginja_ig017_models_geometry_meshes_1[3] = {
#include "assets/stg09D/prison_lane_ginja_ig017_models_geometry_meshes_1.inc"
    { prison_lane_ginja_ig017_models_geometry_meshes_1_fields_0(prison_lane_ginja_ig017_models_geometry_materials_1, prison_lane_ginja_ig017_models_geometry_meshes_1_1_display_list) },
    { prison_lane_ginja_ig017_models_geometry_meshes_1_fields_1(prison_lane_ginja_ig017_models_geometry_materials_2, prison_lane_ginja_ig017_models_geometry_meshes_1_2_display_list) },
    { prison_lane_ginja_ig017_models_geometry_meshes_1_fields_2(prison_lane_ginja_ig017_models_geometry_materials_3, prison_lane_ginja_ig017_models_geometry_meshes_1_3_display_list) },
};

GJS_MODEL prison_lane_ginja_ig017_models_geometry_object_1_model = {
#include "assets/stg09D/prison_lane_ginja_ig017_models_geometry_object_1_model.inc"
    prison_lane_ginja_ig017_models_geometry_object_1_model_fields_0(prison_lane_ginja_ig017_models_geometry_object_1_model_vertex_arrays, NULL, prison_lane_ginja_ig017_models_geometry_meshes_1, NULL)
};

GJS_OBJECT prison_lane_ginja_ig017_models_geometry_object_1 = {
#include "assets/stg09D/prison_lane_ginja_ig017_models_geometry_object_1.inc"
    prison_lane_ginja_ig017_models_geometry_object_1_fields_0(&prison_lane_ginja_ig017_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 prison_lane_ginja_ig017_models_points_2[20] = {
ASSET_prison_lane_ginja_ig017_models_points_2
};

Uint32 prison_lane_ginja_ig017_models_geometry_object_2_model_vertex_arrays_2_components[20] = {
ASSET_prison_lane_ginja_ig017_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_ig017_models_textures_2[28] = {
ASSET_prison_lane_ginja_ig017_models_textures_2
};

GJS_ARRAY prison_lane_ginja_ig017_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane/ginja_ig017_models_geometry_object_2_model_vertex_arrays.inc"
    ginja_ig017_models_geometry_object_2_model_vertex_arrays_fields_0(prison_lane_ginja_ig017_models_points_2, prison_lane_ginja_ig017_models_geometry_object_2_model_vertex_arrays_2_components, prison_lane_ginja_ig017_models_textures_2),
};

GJS_MATERIAL prison_lane_ginja_ig017_models_geometry_materials_4[10] = {
ASSET_prison_lane_ginja_ig017_models_geometry_materials_4
};

Uint8 prison_lane_ginja_ig017_models_geometry_meshes_2_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig017_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET prison_lane_ginja_ig017_models_geometry_meshes_2[1] = {
#include "assets/stg09D/prison_lane_ginja_ig017_models_geometry_meshes_2.inc"
    { prison_lane_ginja_ig017_models_geometry_meshes_2_fields_0(prison_lane_ginja_ig017_models_geometry_materials_4, prison_lane_ginja_ig017_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL prison_lane_ginja_ig017_models_geometry_object_2_model = {
#include "assets/stg09D/prison_lane_ginja_ig017_models_geometry_object_2_model.inc"
    prison_lane_ginja_ig017_models_geometry_object_2_model_fields_0(prison_lane_ginja_ig017_models_geometry_object_2_model_vertex_arrays, NULL, prison_lane_ginja_ig017_models_geometry_meshes_2, NULL)
};

GJS_OBJECT prison_lane_ginja_ig017_models_geometry_object_2 = {
#include "assets/stg09D/prison_lane_ginja_ig017_models_geometry_object_2.inc"
    prison_lane_ginja_ig017_models_geometry_object_2_fields_0(&prison_lane_ginja_ig017_models_geometry_object_2_model, &prison_lane_ginja_ig017_models_geometry_object_1, NULL)
};

Sint16 prison_lane_ginja_ig017_models_chunk_object_1_model_polygon_list[330] = {
ASSET_prison_lane_ginja_ig017_models_chunk_object_1_model_polygon_list
};

CnkDiffuseStream85 prison_lane_ginja_ig017_models_vertex_list_1 = {
ASSET_prison_lane_ginja_ig017_models_vertex_list_1
};

NJS_CNK_MODEL prison_lane_ginja_ig017_models_chunk_object_1_model = {
#include "assets/stg09D/prison_lane_ginja_ig017_models_chunk_object_1_model.inc"
    prison_lane_ginja_ig017_models_chunk_object_1_model_fields_0((Sint32*)&prison_lane_ginja_ig017_models_vertex_list_1, prison_lane_ginja_ig017_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_ginja_ig017_models_chunk_object_1 = {
#include "assets/stg09D/prison_lane_ginja_ig017_models_chunk_object_1.inc"
    prison_lane_ginja_ig017_models_chunk_object_1_fields_0(&prison_lane_ginja_ig017_models_chunk_object_1_model, NULL, NULL)
};

Sint16 prison_lane_ginja_ig017_models_chunk_object_2_model_polygon_list[104] = {
ASSET_prison_lane_ginja_ig017_models_chunk_object_2_model_polygon_list
};

CnkDiffuseStream20 prison_lane_ginja_ig017_models_vertex_list_2 = {
ASSET_prison_lane_ginja_ig017_models_vertex_list_2
};

NJS_CNK_MODEL prison_lane_ginja_ig017_models_chunk_object_2_model = {
#include "assets/stg09D/prison_lane_ginja_ig017_models_chunk_object_2_model.inc"
    prison_lane_ginja_ig017_models_chunk_object_2_model_fields_0((Sint32*)&prison_lane_ginja_ig017_models_vertex_list_2, prison_lane_ginja_ig017_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_ginja_ig017_models_chunk_object_2 = {
#include "assets/stg09D/prison_lane_ginja_ig017_models_chunk_object_2.inc"
    prison_lane_ginja_ig017_models_chunk_object_2_fields_0(&prison_lane_ginja_ig017_models_chunk_object_2_model, &prison_lane_ginja_ig017_models_chunk_object_1, NULL)
};

NJS_TEXLIST *prison_lane_ginja_ig017_models_texture_lists[] = {
#include "assets/stg09D/prison_lane_ginja_ig017_models_texture_lists.inc"
    prison_lane_ginja_ig017_models_texture_lists_fields_0(&prison_lane_ginja_ig017_models_texture_list),
};
s32 prison_lane_ginja_ig017_models_signed_words =
ASSET_prison_lane_ginja_ig017_models_signed_words
;

CCL_INFO prison_lane_ginja_ig017_models_collision_shapes_1 = {
ASSET_prison_lane_ginja_ig017_models_collision_shapes_1
};

CCL_INFO prison_lane_ginja_ig017_models_collision_shapes_2[1] = {
ASSET_prison_lane_ginja_ig017_models_collision_shapes_2
};
