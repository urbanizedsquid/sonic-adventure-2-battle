#include "assets/stg09D/ginja_ig009_ig011_mod.inc"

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
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
size_assert(CnkDiffuseStream20, 332);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[39];
    Uint32 end;
} CnkDiffuseStream39;
size_assert(CnkDiffuseStream39, 636);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
size_assert(CnkDiffuseStream48, 780);
extern char prison_lane_miu128_ig009_label_3[13];
extern char prison_lane_miu32_ig002_label_2[12];
extern char prison_lane_miu64_ig006_label_7[12];
extern char prison_lane_miu64_ig008_label_2[12];
extern char prison_lane_miu64_ig011_label_4[12];
extern char prison_lane_miu64_ig015_label_3[12];
extern char prison_lane_pr128_14_label_3[9];
extern NJS_TEXNAME prison_lane_ginja_ig009_ig011_models_texture_list_1_names[7];
extern NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_1;
extern NJS_POINT3 prison_lane_ginja_ig009_ig011_models_points_1[91];
extern Uint32 prison_lane_ginja_ig009_ig011_models_geometry_object_1_model_vertex_arrays_2_components[91];
extern NJS_TEX prison_lane_ginja_ig009_ig011_models_textures_1[108];
extern GJS_ARRAY prison_lane_ginja_ig009_ig011_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_1[10];
extern GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_2[1];
extern GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_3[1];
extern GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_4[1];
extern GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_5[1];
extern Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_1_display_list[160];
extern Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_2_display_list[32];
extern Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_3_display_list[64];
extern Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_4_display_list[96];
extern Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_5_display_list[160];
extern GJS_MESHSET prison_lane_ginja_ig009_ig011_models_geometry_meshes_1[5];
extern GJS_MODEL prison_lane_ginja_ig009_ig011_models_geometry_object_1_model;
extern GJS_OBJECT prison_lane_ginja_ig009_ig011_models_geometry_object_1;
extern NJS_POINT3 prison_lane_ginja_ig009_ig011_models_points_2[51];
extern Uint32 prison_lane_ginja_ig009_ig011_models_geometry_object_2_model_vertex_arrays_2_components[51];
extern NJS_TEX prison_lane_ginja_ig009_ig011_models_textures_2[74];
extern GJS_ARRAY prison_lane_ginja_ig009_ig011_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_6[10];
extern GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_7[1];
extern GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_8[1];
extern Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_1_display_list[160];
extern Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_2_display_list[128];
extern Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_3_display_list[64];
extern GJS_MESHSET prison_lane_ginja_ig009_ig011_models_geometry_meshes_2[3];
extern GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_9[10];
extern Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_3_1_display_list[32];
extern GJS_MESHSET prison_lane_ginja_ig009_ig011_models_geometry_meshes_3[1];
extern GJS_MODEL prison_lane_ginja_ig009_ig011_models_geometry_object_2_model;
extern GJS_OBJECT prison_lane_ginja_ig009_ig011_models_geometry_object_2;
extern NJS_TEXNAME prison_lane_ginja_ig009_ig011_models_texture_list_2_names[2];
extern NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_2;
extern Sint16 prison_lane_ginja_ig009_ig011_models_chunk_model_1_polygon_list[110];
extern CnkDiffuseStream20 prison_lane_ginja_ig009_ig011_models_vertex_list_1;
extern NJS_CNK_MODEL prison_lane_ginja_ig009_ig011_models_chunk_model_1;
extern NJS_TEXNAME prison_lane_ginja_ig009_ig011_models_texture_list_3_names[3];
extern NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_3;
extern Sint16 prison_lane_ginja_ig009_ig011_models_chunk_model_2_polygon_list[226];
extern CnkDiffuseStream39 prison_lane_ginja_ig009_ig011_models_vertex_list_2;
extern NJS_CNK_MODEL prison_lane_ginja_ig009_ig011_models_chunk_model_2;
extern NJS_TEXNAME prison_lane_ginja_ig009_ig011_models_texture_list_4_names[2];
extern NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_4;
extern Sint16 prison_lane_ginja_ig009_ig011_models_chunk_model_3_polygon_list[190];
extern CnkDiffuseStream48 prison_lane_ginja_ig009_ig011_models_vertex_list_3;
extern NJS_CNK_MODEL prison_lane_ginja_ig009_ig011_models_chunk_model_3;

char prison_lane_miu128_ig009_label_3[13] __attribute__((aligned(4))) = "miu128_ig009";

char prison_lane_miu32_ig002_label_2[12] __attribute__((aligned(4))) = "miu32_ig002";

char prison_lane_miu64_ig006_label_7[12] __attribute__((aligned(4))) = "miu64_ig006";

char prison_lane_miu64_ig008_label_2[12] __attribute__((aligned(4))) = "miu64_ig008";

char prison_lane_miu64_ig011_label_4[12] __attribute__((aligned(4))) = "miu64_ig011";

char prison_lane_miu64_ig015_label_3[12] __attribute__((aligned(4))) = "miu64_ig015";

char prison_lane_pr128_14_label_3[9] __attribute__((aligned(4))) = "pr128_14";

NJS_TEXNAME prison_lane_ginja_ig009_ig011_models_texture_list_1_names[7] = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_texture_list_1_names.inc"
    { prison_lane_ginja_ig009_ig011_models_texture_list_1_names_fields_0(prison_lane_miu128_ig009_label_3) },
    { prison_lane_ginja_ig009_ig011_models_texture_list_1_names_fields_1(prison_lane_miu32_ig002_label_2) },
    { prison_lane_ginja_ig009_ig011_models_texture_list_1_names_fields_2(prison_lane_miu64_ig006_label_7) },
    { prison_lane_ginja_ig009_ig011_models_texture_list_1_names_fields_3(prison_lane_miu64_ig008_label_2) },
    { prison_lane_ginja_ig009_ig011_models_texture_list_1_names_fields_4(prison_lane_miu64_ig011_label_4) },
    { prison_lane_ginja_ig009_ig011_models_texture_list_1_names_fields_5(prison_lane_miu64_ig015_label_3) },
    { prison_lane_ginja_ig009_ig011_models_texture_list_1_names_fields_6(prison_lane_pr128_14_label_3) },
};

NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_1 = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_texture_list_1.inc"
    prison_lane_ginja_ig009_ig011_models_texture_list_1_fields_0(prison_lane_ginja_ig009_ig011_models_texture_list_1_names)
};

NJS_POINT3 prison_lane_ginja_ig009_ig011_models_points_1[91] = {
ASSET_prison_lane_ginja_ig009_ig011_models_points_1
};

Uint32 prison_lane_ginja_ig009_ig011_models_geometry_object_1_model_vertex_arrays_2_components[91] = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_ig009_ig011_models_textures_1[108] = {
ASSET_prison_lane_ginja_ig009_ig011_models_textures_1
};

GJS_ARRAY prison_lane_ginja_ig009_ig011_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane_ginja/ig009_ig011_models_geometry_object_1_model_vertex_arrays.inc"
    ig009_ig011_models_geometry_object_1_model_vertex_arrays_fields_0(prison_lane_ginja_ig009_ig011_models_points_1, prison_lane_ginja_ig009_ig011_models_geometry_object_1_model_vertex_arrays_2_components, prison_lane_ginja_ig009_ig011_models_textures_1),
};

GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_1[10] = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_materials_1
};

GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_2[1] = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_materials_2
};

GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_3[1] = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_materials_3
};

GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_4[1] = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_materials_4
};

GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_5[1] = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_materials_5
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_1_display_list
};

Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_2_display_list
};

Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_3_display_list
};

Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_4_display_list
};

Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_5_display_list
};

GJS_MESHSET prison_lane_ginja_ig009_ig011_models_geometry_meshes_1[5] = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_geometry_meshes_1.inc"
    { prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_fields_0(prison_lane_ginja_ig009_ig011_models_geometry_materials_1, prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_1_display_list) },
    { prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_fields_1(prison_lane_ginja_ig009_ig011_models_geometry_materials_2, prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_2_display_list) },
    { prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_fields_2(prison_lane_ginja_ig009_ig011_models_geometry_materials_3, prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_3_display_list) },
    { prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_fields_3(prison_lane_ginja_ig009_ig011_models_geometry_materials_4, prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_4_display_list) },
    { prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_fields_4(prison_lane_ginja_ig009_ig011_models_geometry_materials_5, prison_lane_ginja_ig009_ig011_models_geometry_meshes_1_5_display_list) },
};

GJS_MODEL prison_lane_ginja_ig009_ig011_models_geometry_object_1_model = {
#include "assets/stg09D/prison/lane_ginja_ig009_ig011_models_geometry_object_1_model.inc"
    lane_ginja_ig009_ig011_models_geometry_object_1_model_fields_0(prison_lane_ginja_ig009_ig011_models_geometry_object_1_model_vertex_arrays, prison_lane_ginja_ig009_ig011_models_geometry_meshes_1)
};

GJS_OBJECT prison_lane_ginja_ig009_ig011_models_geometry_object_1 = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_geometry_object_1.inc"
    prison_lane_ginja_ig009_ig011_models_geometry_object_1_fields_0(&prison_lane_ginja_ig009_ig011_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 prison_lane_ginja_ig009_ig011_models_points_2[51] = {
ASSET_prison_lane_ginja_ig009_ig011_models_points_2
};

Uint32 prison_lane_ginja_ig009_ig011_models_geometry_object_2_model_vertex_arrays_2_components[51] = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_ig009_ig011_models_textures_2[74] = {
ASSET_prison_lane_ginja_ig009_ig011_models_textures_2
};

GJS_ARRAY prison_lane_ginja_ig009_ig011_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane_ginja/ig009_ig011_models_geometry_object_2_model_vertex_arrays.inc"
    ig009_ig011_models_geometry_object_2_model_vertex_arrays_fields_0(prison_lane_ginja_ig009_ig011_models_points_2, prison_lane_ginja_ig009_ig011_models_geometry_object_2_model_vertex_arrays_2_components, prison_lane_ginja_ig009_ig011_models_textures_2),
};

GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_6[10] = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_materials_6
};

GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_7[1] = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_materials_7
};

GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_8[1] = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_materials_8
};

Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_1_display_list
};

Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_2_display_list
};

Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_3_display_list
};

GJS_MESHSET prison_lane_ginja_ig009_ig011_models_geometry_meshes_2[3] = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_geometry_meshes_2.inc"
    { prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_fields_0(prison_lane_ginja_ig009_ig011_models_geometry_materials_6, prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_1_display_list) },
    { prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_fields_1(prison_lane_ginja_ig009_ig011_models_geometry_materials_7, prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_2_display_list) },
    { prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_fields_2(prison_lane_ginja_ig009_ig011_models_geometry_materials_8, prison_lane_ginja_ig009_ig011_models_geometry_meshes_2_3_display_list) },
};

GJS_MATERIAL prison_lane_ginja_ig009_ig011_models_geometry_materials_9[10] = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_materials_9
};

Uint8 prison_lane_ginja_ig009_ig011_models_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig009_ig011_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET prison_lane_ginja_ig009_ig011_models_geometry_meshes_3[1] = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_geometry_meshes_3.inc"
    { prison_lane_ginja_ig009_ig011_models_geometry_meshes_3_fields_0(prison_lane_ginja_ig009_ig011_models_geometry_materials_9, prison_lane_ginja_ig009_ig011_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL prison_lane_ginja_ig009_ig011_models_geometry_object_2_model = {
#include "assets/stg09D/prison/lane_ginja_ig009_ig011_models_geometry_object_2_model.inc"
    lane_ginja_ig009_ig011_models_geometry_object_2_model_fields_0(prison_lane_ginja_ig009_ig011_models_geometry_object_2_model_vertex_arrays, prison_lane_ginja_ig009_ig011_models_geometry_meshes_2, prison_lane_ginja_ig009_ig011_models_geometry_meshes_3)
};

GJS_OBJECT prison_lane_ginja_ig009_ig011_models_geometry_object_2 = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_geometry_object_2.inc"
    prison_lane_ginja_ig009_ig011_models_geometry_object_2_fields_0(&prison_lane_ginja_ig009_ig011_models_geometry_object_2_model, &prison_lane_ginja_ig009_ig011_models_geometry_object_1, NULL)
};

NJS_TEXNAME prison_lane_ginja_ig009_ig011_models_texture_list_2_names[2] = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_texture_list_2_names.inc"
    { prison_lane_ginja_ig009_ig011_models_texture_list_2_names_fields_0(prison_lane_miu128_ig009_label_3) },
    { prison_lane_ginja_ig009_ig011_models_texture_list_2_names_fields_1(prison_lane_pr128_14_label_3) },
};

NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_2 = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_texture_list_2.inc"
    prison_lane_ginja_ig009_ig011_models_texture_list_2_fields_0(prison_lane_ginja_ig009_ig011_models_texture_list_2_names)
};

Sint16 prison_lane_ginja_ig009_ig011_models_chunk_model_1_polygon_list[110] = {
ASSET_prison_lane_ginja_ig009_ig011_models_chunk_model_1_polygon_list
};

CnkDiffuseStream20 prison_lane_ginja_ig009_ig011_models_vertex_list_1 = {
ASSET_prison_lane_ginja_ig009_ig011_models_vertex_list_1
};

NJS_CNK_MODEL prison_lane_ginja_ig009_ig011_models_chunk_model_1 = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_chunk_model_1.inc"
    prison_lane_ginja_ig009_ig011_models_chunk_model_1_fields_0((Sint32*)&prison_lane_ginja_ig009_ig011_models_vertex_list_1, prison_lane_ginja_ig009_ig011_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME prison_lane_ginja_ig009_ig011_models_texture_list_3_names[3] = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_texture_list_3_names.inc"
    { prison_lane_ginja_ig009_ig011_models_texture_list_3_names_fields_0(prison_lane_miu64_ig006_label_7) },
    { prison_lane_ginja_ig009_ig011_models_texture_list_3_names_fields_1(prison_lane_miu64_ig008_label_2) },
    { prison_lane_ginja_ig009_ig011_models_texture_list_3_names_fields_2(prison_lane_miu64_ig011_label_4) },
};

NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_3 = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_texture_list_3.inc"
    prison_lane_ginja_ig009_ig011_models_texture_list_3_fields_0(prison_lane_ginja_ig009_ig011_models_texture_list_3_names)
};

Sint16 prison_lane_ginja_ig009_ig011_models_chunk_model_2_polygon_list[226] = {
ASSET_prison_lane_ginja_ig009_ig011_models_chunk_model_2_polygon_list
};

CnkDiffuseStream39 prison_lane_ginja_ig009_ig011_models_vertex_list_2 = {
ASSET_prison_lane_ginja_ig009_ig011_models_vertex_list_2
};

NJS_CNK_MODEL prison_lane_ginja_ig009_ig011_models_chunk_model_2 = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_chunk_model_2.inc"
    prison_lane_ginja_ig009_ig011_models_chunk_model_2_fields_0((Sint32*)&prison_lane_ginja_ig009_ig011_models_vertex_list_2, prison_lane_ginja_ig009_ig011_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME prison_lane_ginja_ig009_ig011_models_texture_list_4_names[2] = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_texture_list_4_names.inc"
    { prison_lane_ginja_ig009_ig011_models_texture_list_4_names_fields_0(prison_lane_miu64_ig006_label_7) },
    { prison_lane_ginja_ig009_ig011_models_texture_list_4_names_fields_1(prison_lane_miu64_ig011_label_4) },
};

NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_4 = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_texture_list_4.inc"
    prison_lane_ginja_ig009_ig011_models_texture_list_4_fields_0(prison_lane_ginja_ig009_ig011_models_texture_list_4_names)
};

Sint16 prison_lane_ginja_ig009_ig011_models_chunk_model_3_polygon_list[190] = {
ASSET_prison_lane_ginja_ig009_ig011_models_chunk_model_3_polygon_list
};

CnkDiffuseStream48 prison_lane_ginja_ig009_ig011_models_vertex_list_3 = {
ASSET_prison_lane_ginja_ig009_ig011_models_vertex_list_3
};

NJS_CNK_MODEL prison_lane_ginja_ig009_ig011_models_chunk_model_3 = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_chunk_model_3.inc"
    prison_lane_ginja_ig009_ig011_models_chunk_model_3_fields_0((Sint32*)&prison_lane_ginja_ig009_ig011_models_vertex_list_3, prison_lane_ginja_ig009_ig011_models_chunk_model_3_polygon_list)
};

extern NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_1;
extern NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_2;
extern NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_3;
extern NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_4;
extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *prison_lane_ginja_ig009_ig011_models_texture_lists[] = {
#include "assets/stg09D/prison_lane_ginja_ig009_ig011_models_texture_lists.inc"
    prison_lane_ginja_ig009_ig011_models_texture_lists_fields_0(&prison_lane_ginja_ig009_ig011_models_texture_list_1, &prison_lane_ginja_ig009_ig011_models_texture_list_2, &prison_lane_ginja_ig009_ig011_models_texture_list_3, &prison_lane_ginja_ig009_ig011_models_texture_list_4, &shared_dust_texture_list),
};

#define DEVICE_STAGE09


#include <sa2b_types.h>

#include <MAIN/set_user_flag.h>
#include <OBJECT/ef_crash3D.h>
#include <common/flash_manager_api.h>
#include <common/flutter_particle.h>
#include <common/phase_particle_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <stddef.h>
#include <stdlib.h>

typedef struct DeviceMotion {
    NJS_VECTOR velocity;
    NJS_VECTOR displacement;
} DeviceMotion;
size_assert(DeviceMotion, 24);

typedef struct DeviceWork {
    s8 mode;
    s8 brokenSides;
    u8 id;
    u8 side;
    s16 flag;
    u16 wtimer;
    Angle3 ang;
    NJS_POINT3 pos;
    f32 scaleX;
    f32 colorProgress;
    u32 color;
    colliwk *cwp;
} DeviceWork;
size_assert(DeviceWork, sizeof(taskwk));
static_assert(offsetof(DeviceWork, color) == offsetof(taskwk, scl.z));

f32 fabsf(f32);
struct EnemyWork;
struct EnemyWork *EnemyAllocWork(task *);
void EnemyReleaseGroup(task *);
void SetConditionFlag(task *, s8);
int32_t CheckRangeOut(task *);
void DeadOut(task *);
void AddScore(s32);
void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *, u32);
u32 InterpolatePackedColors(u32, u32, f32);
extern CCL_INFO prison_lane_ginja_ig011_collision_records_collision_shapes_1[];
extern CCL_INFO prison_lane_ginja_ig011_collision_records_collision_shapes_2[];
extern NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_1;
extern GJS_OBJECT prison_lane_ginja_ig009_ig011_models_geometry_object_2;
extern ExplosionPiece_t prison_lane_device_fragments[6];
extern u32 prison_lane_device_color_a;
extern u32 prison_lane_device_color_b;
extern f32 prison_lane_device_smoke_chance;
extern f32 prison_lane_two_sided_breakable_exec_float_three;
extern f32 prison_lane_two_sided_breakable_exec_float_one_2;
extern NJS_VECTOR prison_lane_ginja_ig011_collision_records_vectors;
void DebrisCreateFragmentGroup(NJS_VECTOR *, Angle, ExplosionPiece_t *, s32, f32, f32,
                        f32, NJS_VECTOR *, s32);
void DeviceDestroy(task *);
void TwoSidedBreakableExec(task *);
void DeviceDisplay(task *);
void DeviceSideInit(task *);
void DeviceSideTaskDestroy(task *);
void TwoSidedBreakableSideExec(task *);

void DeviceGetSidePosition(task *tp, int side, NJS_POINT3 *position,
                           NJS_VECTOR *velocity) {
    taskwk *work = tp->twp;
    NJS_POINT3 local;
    local.x = 15.0f;
    local.y = 27.5f * side;
    local.z = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y + (side << 15));
    njCalcPoint(NULL, &local, position);
    if (velocity)
        njCalcVector(NULL, velocity, velocity);
    njPopMatrixEx();
}

void ObjectTank(task *tp) {
    DeviceWork *work = (DeviceWork *)tp->twp;
    task *child;
    int side;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(DeviceMotion));
        if (tp->mwp) {
            tp->disp = DeviceDisplay;
            tp->exec = TwoSidedBreakableExec;
            tp->dest = DeviceDestroy;
            if (tp->ocp)
                work->brokenSides = GetSetObjectUserFlag(tp);
            for (side = 0; side < 2; side++) {
                if (!(work->brokenSides & (1 << side))) {
                    child = CreateChildTask(2, DeviceSideInit, tp);
                    if (child) {
                        DeviceGetSidePosition(tp, side, &child->twp->pos, NULL);
                        child->twp->btimer = (u8)side;
                    }
                }
            }
            CCL_Init(tp, prison_lane_ginja_ig011_collision_records_collision_shapes_1, 1, 4);
            work->color = 0xFFFFFFFF;
            work->colorProgress = 0.0f;
        }
    }
}

void DeviceDestroy(task *tp)
{
    taskwk *work = tp->twp;
    FreeTaskC(tp);
    if (tp->ocp)
        SetConditionFlag(tp, work->smode);
    syFree(tp->mwp);
    tp->mwp = NULL;
}


void TwoSidedBreakableExec(task *tp) {
    NJS_POINT3 debrisPosition;
    Angle3 groundAngle;
    NJS_VECTOR debrisVelocity;
    NJS_POINT3 smokePosition;
    NJS_VECTOR smokeVelocity;
    DeviceWork *work = (DeviceWork *)tp->twp;
    int side;
    DeviceMotion *motion;
    f32 *speed;
    if (!CheckRangeOut(tp)) {
        if (work->brokenSides >= 3) {
            f32 floorHeight;
            debrisPosition = work->pos;
            debrisVelocity.x = 0.0f;
            debrisVelocity.y = 0.8f;
            debrisVelocity.z = 0.0f;
            floorHeight = GetShadowPos(debrisPosition.x, 1.0f + debrisPosition.y,
                                 debrisPosition.z, &groundAngle);
            AddScore(20);
            DebrisCreateFragmentGroup(&debrisPosition, work->ang.y, prison_lane_device_fragments, 6, 0.9f,
                         0.5f, floorHeight, &debrisVelocity, 0x70);
            SE_Call(0x1022, NULL, 0, 0);
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
            return;
        }
        for (side = 0; side < 2; side++) {
            if ((work->brokenSides & (1 << side)) &&
                (1.0f / 32768.0f) * rand() < prison_lane_device_smoke_chance) {
                smokeVelocity = prison_lane_ginja_ig011_collision_records_vectors;
                DeviceGetSidePosition(tp, side, &smokePosition, &smokeVelocity);
                FlutterParticleCreate(
            &smokePosition, &smokeVelocity,
                                      prison_lane_two_sided_breakable_exec_float_three + prison_lane_two_sided_breakable_exec_float_one_2 * ((1.0f / 32768.0f) * rand()));
            }
        }
        if (work->brokenSides) {
            switch (work->mode) {
            case 0:
                work->mode = 1;
                work->colorProgress = 0.0f;
                work->color = 0xFFFFFFFF;
                break;
            case 1:
                work->colorProgress += 0.05f;
                if (work->colorProgress >= 1.0f) {
                    work->colorProgress = 0.0f;
                    work->color = prison_lane_device_color_b;
                    work->mode = 2;
                } else {
                    work->color =
                        InterpolatePackedColors(0xFFFFFFFF, prison_lane_device_color_b, work->colorProgress);
                }
                break;
            case 2:
                work->colorProgress += 1.0f / 30.0f;
                if (work->colorProgress >= 1.0f) {
                    work->colorProgress = 0.0f;
                    work->color = prison_lane_device_color_a;
                    work->mode = 3;
                } else {
                    work->color =
                        InterpolatePackedColors(prison_lane_device_color_b, prison_lane_device_color_a, work->colorProgress);
                }
                break;
            case 3:
                work->colorProgress += 0.05f;
                if (work->colorProgress >= 1.0f) {
                    work->colorProgress = 0.0f;
                    work->color = prison_lane_device_color_b;
                    work->mode = 2;
                } else {
                    work->color =
                        InterpolatePackedColors(prison_lane_device_color_a, prison_lane_device_color_b, work->colorProgress);
                }
                break;
            }
        }
        motion = (DeviceMotion *)tp->mwp;
        motion->displacement.x += motion->velocity.x;
        motion = (DeviceMotion *)tp->mwp;
        motion->displacement.y += motion->velocity.y;
        motion = (DeviceMotion *)tp->mwp;
        motion->displacement.z += motion->velocity.z;
        motion = (DeviceMotion *)tp->mwp;
        speed = &motion->velocity.x;
        *speed = 0.82f * *speed - 0.63f * motion->displacement.x;
        motion = (DeviceMotion *)tp->mwp;
        speed = &motion->velocity.y;
        *speed = 0.8f * *speed - 0.62f * motion->displacement.y;
        motion = (DeviceMotion *)tp->mwp;
        speed = &motion->velocity.z;
        *speed = 0.82f * *speed - 0.68f * motion->displacement.z;
        CCL_Entry(tp);
    }
}

void DeviceDisplay(task *tp) {
    DeviceWork *work = (DeviceWork *)tp->twp;
    u32 color = work->color;
    GJS_OBJECT *object;
    DeviceMotion *motion;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&prison_lane_ginja_ig009_ig011_models_texture_list_1);
    object = &prison_lane_ginja_ig009_ig011_models_geometry_object_2;
    late_DrawModel(object->model);
    motion = (DeviceMotion *)tp->mwp;
    njTranslate(NULL, ((DeviceMotion *)tp->mwp)->displacement.x,
              -fabsf(motion->displacement.y),
                ((DeviceMotion *)tp->mwp)->displacement.z);
    late_DrawModelColor(object->child->model, color);
    njPopMatrixEx();
}

void DeviceSideInit(task *tp) {
    tp->exec = TwoSidedBreakableSideExec;
    tp->dest = DeviceSideTaskDestroy;
    CCL_Init(tp, prison_lane_ginja_ig011_collision_records_collision_shapes_2, 1, 2);
    EnemyAllocWork(tp);
}

void DeviceSideTaskDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void TwoSidedBreakableSideExec(task *tp) {
    task *parent = tp->ptp;
    taskwk *parentWork = parent->twp;
    taskwk *work = tp->twp;
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    if (work->flag & 4) {
        parentWork->smode |= 1 << work->btimer;
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        position = work->pos;
        SpawnFadingPhaseParticle(&position, &velocity, 6.0f);
        FlashTaskCreateWithCount(position.x, position.y, position.z, 20.0f, 3,
                             30.0f);
        SE_Call(0x1011, NULL, 0, 0);
        ((DeviceMotion *)parent->mwp)->velocity.y += 1.5f;
        if (tp->ocp) {
            DeadOut(tp);
            return;
        }
        FreeTask(tp);
        return;
    }
    CCL_Entry(tp);
}


#undef DeviceSideInit
#undef DeviceDisplay
#undef DeviceDestroy
#undef DeviceGetSidePosition
#undef DEVICE_STAGE09

#include "assets/stg09D/ginja_ig011_collision.inc"

/* Collision records for the prison geometry. */

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"
#include "stddef.h"

#include <OBJECT/ef_crash3D.h>
extern NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_2;
extern NJS_CNK_MODEL prison_lane_ginja_ig009_ig011_models_chunk_model_1;
extern NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_3;
extern NJS_CNK_MODEL prison_lane_ginja_ig009_ig011_models_chunk_model_2;
extern NJS_TEXLIST prison_lane_ginja_ig009_ig011_models_texture_list_4;
extern NJS_CNK_MODEL prison_lane_ginja_ig009_ig011_models_chunk_model_3;

ExplosionPiece_t prison_lane_device_fragments[6] = {
    { &prison_lane_ginja_ig009_ig011_models_texture_list_2, &prison_lane_ginja_ig009_ig011_models_chunk_model_1, { 10.30000114440918f, 28.999998092651367f, 5.100000858306885f }, { 0, 0, 0 } },
    { &prison_lane_ginja_ig009_ig011_models_texture_list_2, &prison_lane_ginja_ig009_ig011_models_chunk_model_1, { 5.699999809265137f, 28.999998092651367f, -10.05000114440918f }, { 0, 16384, 0 } },
    { &prison_lane_ginja_ig009_ig011_models_texture_list_2, &prison_lane_ginja_ig009_ig011_models_chunk_model_1, { -9.60000228881836f, 28.999998092651367f, -4.950000762939453f }, { 0, 32768, 0 } },
    { &prison_lane_ginja_ig009_ig011_models_texture_list_2, &prison_lane_ginja_ig009_ig011_models_chunk_model_1, { -4.600001811981201f, 28.999998092651367f, 9.90000057220459f }, { 0, 16384, 0 } },
    { &prison_lane_ginja_ig009_ig011_models_texture_list_4, &prison_lane_ginja_ig009_ig011_models_chunk_model_3, { -3.0999999046325684f, 18.599990844726562f, 14.199999809265137f }, { 0, 0, 0 } },
    { &prison_lane_ginja_ig009_ig011_models_texture_list_3, &prison_lane_ginja_ig009_ig011_models_chunk_model_2, { 0.0f, 10.0f, 0.0f }, { 0, 0, 0 } },
};

#include <samt/sonic/c_colli/ccl_info.h>

u32 prison_lane_device_color_a = 0xFF803838u;
u32 prison_lane_device_color_b = 0xFFFF5050u;
f32 prison_lane_device_smoke_chance = 0.07f;
f32 prison_lane_two_sided_breakable_exec_float_three = 3.0f;
f32 prison_lane_two_sided_breakable_exec_float_one_2 = 1.0f;
NJS_VECTOR prison_lane_ginja_ig011_collision_records_vectors = {
ASSET_prison_lane_ginja_ig011_collision_records_vectors
};

CCL_INFO prison_lane_ginja_ig011_collision_records_collision_shapes_1[1] = {
    { 0, 1, 119, 0, 0, { 0.0f, 27.5f, 0.0f }, 15.0f, 29.5f, 0.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO prison_lane_ginja_ig011_collision_records_collision_shapes_2[1] = {
    { 12, 0, 119, 0, 0x00800000u, { 0.0f, 0.0f, 0.0f }, 2.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};
