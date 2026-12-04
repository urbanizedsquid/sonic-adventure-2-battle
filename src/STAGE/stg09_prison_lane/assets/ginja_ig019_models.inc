#include "assets/stg09D/ginja_ig019_models.inc"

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
    CnkDiffuseVertex vertices[50];
    Uint32 end;
} CnkDiffuseStream50;
size_assert(CnkDiffuseStream50, 812);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
size_assert(CnkDiffuseStream18, 300);
extern char prison_lane_miu128_pl001_label_1[13];
extern char prison_lane_miu32_ig002_label_1[12];
extern char prison_lane_miu64_ig006_label_1[12];
extern char prison_lane_miu64_ig011_label_1[12];
extern char prison_lane_miu64_ig019_label_1[12];
extern char prison_lane_pr64_6_label_2[7];
extern NJS_TEXNAME prison_lane_ginja_ig019_models_texture_list_1_names[6];
extern NJS_TEXLIST prison_lane_ginja_ig019_models_texture_list_1;
extern NJS_POINT3 prison_lane_ginja_ig019_models_points[99];
extern Uint32 prison_lane_ginja_ig019_models_geometry_object_model_vertex_arrays_2_components[99];
extern NJS_TEX prison_lane_ginja_ig019_models_textures[162];
extern GJS_ARRAY prison_lane_ginja_ig019_models_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_ig019_models_geometry_materials_1[10];
extern GJS_MATERIAL prison_lane_ginja_ig019_models_geometry_materials_2[1];
extern GJS_MATERIAL prison_lane_ginja_ig019_models_geometry_materials_3[1];
extern GJS_MATERIAL prison_lane_ginja_ig019_models_geometry_materials_4[1];
extern Uint8 prison_lane_ginja_ig019_models_geometry_meshes_1_1_display_list[96];
extern Uint8 prison_lane_ginja_ig019_models_geometry_meshes_1_2_display_list[192];
extern Uint8 prison_lane_ginja_ig019_models_geometry_meshes_1_3_display_list[224];
extern Uint8 prison_lane_ginja_ig019_models_geometry_meshes_1_4_display_list[128];
extern GJS_MESHSET prison_lane_ginja_ig019_models_geometry_meshes_1[4];
extern GJS_MATERIAL prison_lane_ginja_ig019_models_geometry_materials_5[10];
extern GJS_MATERIAL prison_lane_ginja_ig019_models_geometry_materials_6[1];
extern Uint8 prison_lane_ginja_ig019_models_geometry_meshes_2_1_display_list[32];
extern Uint8 prison_lane_ginja_ig019_models_geometry_meshes_2_2_display_list[32];
extern GJS_MESHSET prison_lane_ginja_ig019_models_geometry_meshes_2[2];
extern GJS_MODEL prison_lane_ginja_ig019_models_geometry_object_model;
extern GJS_OBJECT prison_lane_ginja_ig019_models_geometry_object;
extern NJS_TEXNAME prison_lane_ginja_ig019_models_texture_list_2_names[2];
extern NJS_TEXLIST prison_lane_ginja_ig019_models_texture_list_2;
extern Sint16 prison_lane_ginja_ig019_models_chunk_model_1_polygon_list[190];
extern CnkDiffuseStream50 prison_lane_ginja_ig019_models_vertex_list_1;
extern NJS_CNK_MODEL prison_lane_ginja_ig019_models_chunk_model_1;
extern NJS_TEXNAME prison_lane_ginja_ig019_models_texture_list_3_names[2];
extern NJS_TEXLIST prison_lane_ginja_ig019_models_texture_list_3;
extern Sint16 prison_lane_ginja_ig019_models_chunk_model_2_polygon_list[96];
extern CnkDiffuseStream13 prison_lane_ginja_ig019_models_vertex_list_2;
extern NJS_CNK_MODEL prison_lane_ginja_ig019_models_chunk_model_2;
extern NJS_TEXNAME prison_lane_ginja_ig019_models_texture_list_4_names[1];
extern NJS_TEXLIST prison_lane_ginja_ig019_models_texture_list_4;
extern Sint16 prison_lane_ginja_ig019_models_chunk_model_3_polygon_list[118];
extern CnkDiffuseStream18 prison_lane_ginja_ig019_models_vertex_list_3;
extern NJS_CNK_MODEL prison_lane_ginja_ig019_models_chunk_model_3;

char prison_lane_miu128_pl001_label_1[13] __attribute__((aligned(4))) = "miu128_pl001";

char prison_lane_miu32_ig002_label_1[12] __attribute__((aligned(4))) = "miu32_ig002";

char prison_lane_miu64_ig006_label_1[12] __attribute__((aligned(4))) = "miu64_ig006";

char prison_lane_miu64_ig011_label_1[12] __attribute__((aligned(4))) = "miu64_ig011";

char prison_lane_miu64_ig019_label_1[12] __attribute__((aligned(4))) = "miu64_ig019";

char prison_lane_pr64_6_label_2[7] __attribute__((aligned(4))) = "pr64_6";

NJS_TEXNAME prison_lane_ginja_ig019_models_texture_list_1_names[6] = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_texture_list_1_names.inc"
    { prison_lane_ginja_ig019_models_texture_list_1_names_fields_0(prison_lane_miu128_pl001_label_1) },
    { prison_lane_ginja_ig019_models_texture_list_1_names_fields_1(prison_lane_miu32_ig002_label_1) },
    { prison_lane_ginja_ig019_models_texture_list_1_names_fields_2(prison_lane_miu64_ig006_label_1) },
    { prison_lane_ginja_ig019_models_texture_list_1_names_fields_3(prison_lane_miu64_ig011_label_1) },
    { prison_lane_ginja_ig019_models_texture_list_1_names_fields_4(prison_lane_miu64_ig019_label_1) },
    { prison_lane_ginja_ig019_models_texture_list_1_names_fields_5(prison_lane_pr64_6_label_2) },
};

NJS_TEXLIST prison_lane_ginja_ig019_models_texture_list_1 = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_texture_list_1.inc"
    prison_lane_ginja_ig019_models_texture_list_1_fields_0(prison_lane_ginja_ig019_models_texture_list_1_names)
};

NJS_POINT3 prison_lane_ginja_ig019_models_points[99] = {
ASSET_prison_lane_ginja_ig019_models_points
};

Uint32 prison_lane_ginja_ig019_models_geometry_object_model_vertex_arrays_2_components[99] = {
ASSET_prison_lane_ginja_ig019_models_geometry_object_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_ig019_models_textures[162] = {
ASSET_prison_lane_ginja_ig019_models_textures
};

GJS_ARRAY prison_lane_ginja_ig019_models_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg09D/prison/lane_ginja_ig019_models_geometry_object_model_vertex_arrays.inc"
    lane_ginja_ig019_models_geometry_object_model_vertex_arrays_fields_0(prison_lane_ginja_ig019_models_points, prison_lane_ginja_ig019_models_geometry_object_model_vertex_arrays_2_components, prison_lane_ginja_ig019_models_textures),
};

GJS_MATERIAL prison_lane_ginja_ig019_models_geometry_materials_1[10] = {
ASSET_prison_lane_ginja_ig019_models_geometry_materials_1
};

GJS_MATERIAL prison_lane_ginja_ig019_models_geometry_materials_2[1] = {
ASSET_prison_lane_ginja_ig019_models_geometry_materials_2
};

GJS_MATERIAL prison_lane_ginja_ig019_models_geometry_materials_3[1] = {
ASSET_prison_lane_ginja_ig019_models_geometry_materials_3
};

GJS_MATERIAL prison_lane_ginja_ig019_models_geometry_materials_4[1] = {
ASSET_prison_lane_ginja_ig019_models_geometry_materials_4
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 prison_lane_ginja_ig019_models_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig019_models_geometry_meshes_1_1_display_list
};

Uint8 prison_lane_ginja_ig019_models_geometry_meshes_1_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig019_models_geometry_meshes_1_2_display_list
};

Uint8 prison_lane_ginja_ig019_models_geometry_meshes_1_3_display_list[224] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig019_models_geometry_meshes_1_3_display_list
};

Uint8 prison_lane_ginja_ig019_models_geometry_meshes_1_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig019_models_geometry_meshes_1_4_display_list
};

GJS_MESHSET prison_lane_ginja_ig019_models_geometry_meshes_1[4] = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_geometry_meshes_1.inc"
    { prison_lane_ginja_ig019_models_geometry_meshes_1_fields_0(prison_lane_ginja_ig019_models_geometry_materials_1, prison_lane_ginja_ig019_models_geometry_meshes_1_1_display_list) },
    { prison_lane_ginja_ig019_models_geometry_meshes_1_fields_1(prison_lane_ginja_ig019_models_geometry_materials_2, prison_lane_ginja_ig019_models_geometry_meshes_1_2_display_list) },
    { prison_lane_ginja_ig019_models_geometry_meshes_1_fields_2(prison_lane_ginja_ig019_models_geometry_materials_3, prison_lane_ginja_ig019_models_geometry_meshes_1_3_display_list) },
    { prison_lane_ginja_ig019_models_geometry_meshes_1_fields_3(prison_lane_ginja_ig019_models_geometry_materials_4, prison_lane_ginja_ig019_models_geometry_meshes_1_4_display_list) },
};

GJS_MATERIAL prison_lane_ginja_ig019_models_geometry_materials_5[10] = {
ASSET_prison_lane_ginja_ig019_models_geometry_materials_5
};

GJS_MATERIAL prison_lane_ginja_ig019_models_geometry_materials_6[1] = {
ASSET_prison_lane_ginja_ig019_models_geometry_materials_6
};

Uint8 prison_lane_ginja_ig019_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig019_models_geometry_meshes_2_1_display_list
};

Uint8 prison_lane_ginja_ig019_models_geometry_meshes_2_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig019_models_geometry_meshes_2_2_display_list
};

GJS_MESHSET prison_lane_ginja_ig019_models_geometry_meshes_2[2] = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_geometry_meshes_2.inc"
    { prison_lane_ginja_ig019_models_geometry_meshes_2_fields_0(prison_lane_ginja_ig019_models_geometry_materials_5, prison_lane_ginja_ig019_models_geometry_meshes_2_1_display_list) },
    { prison_lane_ginja_ig019_models_geometry_meshes_2_fields_1(prison_lane_ginja_ig019_models_geometry_materials_6, prison_lane_ginja_ig019_models_geometry_meshes_2_2_display_list) },
};

GJS_MODEL prison_lane_ginja_ig019_models_geometry_object_model = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_geometry_object_model.inc"
    prison_lane_ginja_ig019_models_geometry_object_model_fields_0(prison_lane_ginja_ig019_models_geometry_object_model_vertex_arrays, NULL, prison_lane_ginja_ig019_models_geometry_meshes_1, prison_lane_ginja_ig019_models_geometry_meshes_2)
};

GJS_OBJECT prison_lane_ginja_ig019_models_geometry_object = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_geometry_object.inc"
    prison_lane_ginja_ig019_models_geometry_object_fields_0(&prison_lane_ginja_ig019_models_geometry_object_model, NULL, NULL)
};

NJS_TEXNAME prison_lane_ginja_ig019_models_texture_list_2_names[2] = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_texture_list_2_names.inc"
    { prison_lane_ginja_ig019_models_texture_list_2_names_fields_0(prison_lane_miu64_ig006_label_1) },
    { prison_lane_ginja_ig019_models_texture_list_2_names_fields_1(prison_lane_miu64_ig011_label_1) },
};

NJS_TEXLIST prison_lane_ginja_ig019_models_texture_list_2 = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_texture_list_2.inc"
    prison_lane_ginja_ig019_models_texture_list_2_fields_0(prison_lane_ginja_ig019_models_texture_list_2_names)
};

Sint16 prison_lane_ginja_ig019_models_chunk_model_1_polygon_list[190] = {
ASSET_prison_lane_ginja_ig019_models_chunk_model_1_polygon_list
};

CnkDiffuseStream50 prison_lane_ginja_ig019_models_vertex_list_1 = {
ASSET_prison_lane_ginja_ig019_models_vertex_list_1
};

NJS_CNK_MODEL prison_lane_ginja_ig019_models_chunk_model_1 = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_chunk_model_1.inc"
    prison_lane_ginja_ig019_models_chunk_model_1_fields_0((Sint32*)&prison_lane_ginja_ig019_models_vertex_list_1, prison_lane_ginja_ig019_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME prison_lane_ginja_ig019_models_texture_list_3_names[2] = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_texture_list_3_names.inc"
    { prison_lane_ginja_ig019_models_texture_list_3_names_fields_0(prison_lane_miu128_pl001_label_1) },
    { prison_lane_ginja_ig019_models_texture_list_3_names_fields_1(prison_lane_pr64_6_label_2) },
};

NJS_TEXLIST prison_lane_ginja_ig019_models_texture_list_3 = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_texture_list_3.inc"
    prison_lane_ginja_ig019_models_texture_list_3_fields_0(prison_lane_ginja_ig019_models_texture_list_3_names)
};

Sint16 prison_lane_ginja_ig019_models_chunk_model_2_polygon_list[96] = {
ASSET_prison_lane_ginja_ig019_models_chunk_model_2_polygon_list
};

CnkDiffuseStream13 prison_lane_ginja_ig019_models_vertex_list_2 = {
ASSET_prison_lane_ginja_ig019_models_vertex_list_2
};

NJS_CNK_MODEL prison_lane_ginja_ig019_models_chunk_model_2 = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_chunk_model_2.inc"
    prison_lane_ginja_ig019_models_chunk_model_2_fields_0((Sint32*)&prison_lane_ginja_ig019_models_vertex_list_2, prison_lane_ginja_ig019_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME prison_lane_ginja_ig019_models_texture_list_4_names[1] = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_texture_list_4_names.inc"
    { prison_lane_ginja_ig019_models_texture_list_4_names_fields_0(prison_lane_miu64_ig006_label_1) },
};

NJS_TEXLIST prison_lane_ginja_ig019_models_texture_list_4 = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_texture_list_4.inc"
    prison_lane_ginja_ig019_models_texture_list_4_fields_0(prison_lane_ginja_ig019_models_texture_list_4_names)
};

Sint16 prison_lane_ginja_ig019_models_chunk_model_3_polygon_list[118] = {
ASSET_prison_lane_ginja_ig019_models_chunk_model_3_polygon_list
};

CnkDiffuseStream18 prison_lane_ginja_ig019_models_vertex_list_3 = {
ASSET_prison_lane_ginja_ig019_models_vertex_list_3
};

NJS_CNK_MODEL prison_lane_ginja_ig019_models_chunk_model_3 = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_chunk_model_3.inc"
    prison_lane_ginja_ig019_models_chunk_model_3_fields_0((Sint32*)&prison_lane_ginja_ig019_models_vertex_list_3, prison_lane_ginja_ig019_models_chunk_model_3_polygon_list)
};

#include "OBJECT/ef_crash3D.h"

extern NJS_TEXLIST prison_lane_snow_textures_texture_lists;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *prison_lane_ginja_ig019_models_texture_lists[8] = {
#include "assets/stg09D/prison_lane_ginja_ig019_models_texture_lists.inc"
    prison_lane_ginja_ig019_models_texture_lists_fields_0(&prison_lane_ginja_ig019_models_texture_list_1, &prison_lane_ginja_ig019_models_texture_list_2, &prison_lane_ginja_ig019_models_texture_list_3, &prison_lane_ginja_ig019_models_texture_list_4, &prison_lane_snow_textures_texture_lists, &al_fast_animated_particle_textures, &shared_dust_texture_list),
};

ExplosionPiece_t prison_lane_breakable_debris_pieces[6] = {
#include "assets/stg09D/prison_lane_breakable_debris_pieces.inc"
prison_lane_breakable_debris_pieces_fields_0(&prison_lane_ginja_ig019_models_texture_list_2, &prison_lane_ginja_ig019_models_chunk_model_1, &prison_lane_ginja_ig019_models_texture_list_4, &prison_lane_ginja_ig019_models_chunk_model_3, &prison_lane_ginja_ig019_models_texture_list_3, &prison_lane_ginja_ig019_models_chunk_model_2, &prison_lane_ginja_ig019_models_texture_list_3, &prison_lane_ginja_ig019_models_chunk_model_2, &prison_lane_ginja_ig019_models_texture_list_3, &prison_lane_ginja_ig019_models_chunk_model_2, &prison_lane_ginja_ig019_models_texture_list_3, &prison_lane_ginja_ig019_models_chunk_model_2)
};

size_assert(ExplosionPiece_t, 0x20);

CCL_INFO prison_lane_ginja_ig019_models_collision_shapes[1] = {
ASSET_prison_lane_ginja_ig019_models_collision_shapes
};
