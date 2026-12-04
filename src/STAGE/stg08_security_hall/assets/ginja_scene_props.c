#include "assets/stg08D/ginja_scene_props.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/texture.h"
#include "samt/ninja/njbasic.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255



extern char security_hall_miu32_sh001_label_1[12];
extern char security_hall_miu64_ig015_label_2[12];
extern char security_hall_miu64_ig017_label_1[12];
extern char security_hall_miu64_sh001_label_2[12];
extern NJS_TEXNAME security_hall_ginja_scene_props_texture_list_1_names[4];
extern NJS_TEXLIST security_hall_ginja_scene_props_texture_list_1;
extern NJS_POINT3 security_hall_ginja_scene_props_points_1[99];
extern Uint32 security_hall_ginja_scene_props_geometry_object_1_model_vertex_arrays_2_components[99];
extern NJS_TEX security_hall_ginja_scene_props_textures_1[112];
extern GJS_ARRAY security_hall_ginja_scene_props_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_1[10];
extern GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_2[1];
extern GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_3[1];
extern Uint8 security_hall_ginja_scene_props_geometry_meshes_1_1_display_list[352];
extern Uint8 security_hall_ginja_scene_props_geometry_meshes_1_2_display_list[128];
extern Uint8 security_hall_ginja_scene_props_geometry_meshes_1_3_display_list[64];
extern GJS_MESHSET security_hall_ginja_scene_props_geometry_meshes_1[3];
extern GJS_MODEL security_hall_ginja_scene_props_geometry_object_1_model;
extern GJS_OBJECT security_hall_ginja_scene_props_geometry_object_1;
extern NJS_POINT3 security_hall_ginja_scene_props_points_2[99];
extern Uint32 security_hall_ginja_scene_props_geometry_object_2_model_vertex_arrays_2_components[99];
extern NJS_TEX security_hall_ginja_scene_props_textures_2[112];
extern GJS_ARRAY security_hall_ginja_scene_props_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_4[10];
extern GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_5[1];
extern GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_6[1];
extern Uint8 security_hall_ginja_scene_props_geometry_meshes_2_1_display_list[352];
extern Uint8 security_hall_ginja_scene_props_geometry_meshes_2_2_display_list[128];
extern Uint8 security_hall_ginja_scene_props_geometry_meshes_2_3_display_list[64];
extern GJS_MESHSET security_hall_ginja_scene_props_geometry_meshes_2[3];
extern GJS_MODEL security_hall_ginja_scene_props_geometry_object_2_model;
extern GJS_OBJECT security_hall_ginja_scene_props_geometry_object_2;
extern NJS_POINT3 security_hall_ginja_scene_props_points_3[8];
extern Uint32 security_hall_ginja_scene_props_geometry_object_3_model_vertex_arrays_2_components[8];
extern NJS_TEX security_hall_ginja_scene_props_textures_3[10];
extern GJS_ARRAY security_hall_ginja_scene_props_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_7[10];
extern Uint8 security_hall_ginja_scene_props_geometry_meshes_3_1_display_list[64];
extern GJS_MESHSET security_hall_ginja_scene_props_geometry_meshes_3[1];
extern GJS_MODEL security_hall_ginja_scene_props_geometry_object_3_model;
extern GJS_OBJECT security_hall_ginja_scene_props_geometry_object_3;

char security_hall_miu32_sh001_label_1[12] __attribute__((aligned(4))) = "miu32_sh001";

char security_hall_miu64_ig015_label_2[12] __attribute__((aligned(4))) = "miu64_ig015";

char security_hall_miu64_ig017_label_1[12] __attribute__((aligned(4))) = "miu64_ig017";

char security_hall_miu64_sh001_label_2[12] __attribute__((aligned(4))) = "miu64_sh001";

NJS_TEXNAME security_hall_ginja_scene_props_texture_list_1_names[4] = {
#include "assets/stg08D/security_hall_ginja_scene_props_texture_list_1_names.inc"
    { security_hall_ginja_scene_props_texture_list_1_names_fields_0(security_hall_miu32_sh001_label_1) },
    { security_hall_ginja_scene_props_texture_list_1_names_fields_1(security_hall_miu64_ig015_label_2) },
    { security_hall_ginja_scene_props_texture_list_1_names_fields_2(security_hall_miu64_ig017_label_1) },
    { security_hall_ginja_scene_props_texture_list_1_names_fields_3(security_hall_miu64_sh001_label_2) },
};

NJS_TEXLIST security_hall_ginja_scene_props_texture_list_1 = {
#include "assets/stg08D/security_hall_ginja_scene_props_texture_list_1.inc"
    security_hall_ginja_scene_props_texture_list_1_fields_0(security_hall_ginja_scene_props_texture_list_1_names)
};

NJS_POINT3 security_hall_ginja_scene_props_points_1[99] = {
ASSET_security_hall_ginja_scene_props_points_1
};

Uint32 security_hall_ginja_scene_props_geometry_object_1_model_vertex_arrays_2_components[99] = {
ASSET_security_hall_ginja_scene_props_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_scene_props_textures_1[112] = {
ASSET_security_hall_ginja_scene_props_textures_1
};

GJS_ARRAY security_hall_ginja_scene_props_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg08D/security_hall/ginja_scene_props_geometry_object_1_model_vertex_arrays.inc"
    ginja_scene_props_geometry_object_1_model_vertex_arrays_fields_0(security_hall_ginja_scene_props_points_1, security_hall_ginja_scene_props_geometry_object_1_model_vertex_arrays_2_components, security_hall_ginja_scene_props_textures_1),
};

GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_1[10] = {
ASSET_security_hall_ginja_scene_props_geometry_materials_1
};

GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_2[1] = {
ASSET_security_hall_ginja_scene_props_geometry_materials_2
};

GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_3[1] = {
ASSET_security_hall_ginja_scene_props_geometry_materials_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 security_hall_ginja_scene_props_geometry_meshes_1_1_display_list[352] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_props_geometry_meshes_1_1_display_list
};

Uint8 security_hall_ginja_scene_props_geometry_meshes_1_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_props_geometry_meshes_1_2_display_list
};

Uint8 security_hall_ginja_scene_props_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_props_geometry_meshes_1_3_display_list
};

GJS_MESHSET security_hall_ginja_scene_props_geometry_meshes_1[3] = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_meshes_1.inc"
    { security_hall_ginja_scene_props_geometry_meshes_1_fields_0(security_hall_ginja_scene_props_geometry_materials_1, security_hall_ginja_scene_props_geometry_meshes_1_1_display_list) },
    { security_hall_ginja_scene_props_geometry_meshes_1_fields_1(security_hall_ginja_scene_props_geometry_materials_2, security_hall_ginja_scene_props_geometry_meshes_1_2_display_list) },
    { security_hall_ginja_scene_props_geometry_meshes_1_fields_2(security_hall_ginja_scene_props_geometry_materials_3, security_hall_ginja_scene_props_geometry_meshes_1_3_display_list) },
};

GJS_MODEL security_hall_ginja_scene_props_geometry_object_1_model = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_object_1_model.inc"
    security_hall_ginja_scene_props_geometry_object_1_model_fields_0(security_hall_ginja_scene_props_geometry_object_1_model_vertex_arrays, NULL, security_hall_ginja_scene_props_geometry_meshes_1, NULL)
};

GJS_OBJECT security_hall_ginja_scene_props_geometry_object_1 = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_object_1.inc"
    security_hall_ginja_scene_props_geometry_object_1_fields_0(&security_hall_ginja_scene_props_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 security_hall_ginja_scene_props_points_2[99] = {
ASSET_security_hall_ginja_scene_props_points_2
};

Uint32 security_hall_ginja_scene_props_geometry_object_2_model_vertex_arrays_2_components[99] = {
ASSET_security_hall_ginja_scene_props_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_scene_props_textures_2[112] = {
ASSET_security_hall_ginja_scene_props_textures_2
};

GJS_ARRAY security_hall_ginja_scene_props_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg08D/security_hall/ginja_scene_props_geometry_object_2_model_vertex_arrays.inc"
    ginja_scene_props_geometry_object_2_model_vertex_arrays_fields_0(security_hall_ginja_scene_props_points_2, security_hall_ginja_scene_props_geometry_object_2_model_vertex_arrays_2_components, security_hall_ginja_scene_props_textures_2),
};

GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_4[10] = {
ASSET_security_hall_ginja_scene_props_geometry_materials_4
};

GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_5[1] = {
ASSET_security_hall_ginja_scene_props_geometry_materials_5
};

GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_6[1] = {
ASSET_security_hall_ginja_scene_props_geometry_materials_6
};

Uint8 security_hall_ginja_scene_props_geometry_meshes_2_1_display_list[352] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_props_geometry_meshes_2_1_display_list
};

Uint8 security_hall_ginja_scene_props_geometry_meshes_2_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_props_geometry_meshes_2_2_display_list
};

Uint8 security_hall_ginja_scene_props_geometry_meshes_2_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_props_geometry_meshes_2_3_display_list
};

GJS_MESHSET security_hall_ginja_scene_props_geometry_meshes_2[3] = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_meshes_2.inc"
    { security_hall_ginja_scene_props_geometry_meshes_2_fields_0(security_hall_ginja_scene_props_geometry_materials_4, security_hall_ginja_scene_props_geometry_meshes_2_1_display_list) },
    { security_hall_ginja_scene_props_geometry_meshes_2_fields_1(security_hall_ginja_scene_props_geometry_materials_5, security_hall_ginja_scene_props_geometry_meshes_2_2_display_list) },
    { security_hall_ginja_scene_props_geometry_meshes_2_fields_2(security_hall_ginja_scene_props_geometry_materials_6, security_hall_ginja_scene_props_geometry_meshes_2_3_display_list) },
};

GJS_MODEL security_hall_ginja_scene_props_geometry_object_2_model = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_object_2_model.inc"
    security_hall_ginja_scene_props_geometry_object_2_model_fields_0(security_hall_ginja_scene_props_geometry_object_2_model_vertex_arrays, NULL, security_hall_ginja_scene_props_geometry_meshes_2, NULL)
};

GJS_OBJECT security_hall_ginja_scene_props_geometry_object_2 = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_object_2.inc"
    security_hall_ginja_scene_props_geometry_object_2_fields_0(&security_hall_ginja_scene_props_geometry_object_2_model, NULL, &security_hall_ginja_scene_props_geometry_object_1)
};

NJS_POINT3 security_hall_ginja_scene_props_points_3[8] = {
ASSET_security_hall_ginja_scene_props_points_3
};

Uint32 security_hall_ginja_scene_props_geometry_object_3_model_vertex_arrays_2_components[8] = {
ASSET_security_hall_ginja_scene_props_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_scene_props_textures_3[10] = {
ASSET_security_hall_ginja_scene_props_textures_3
};

GJS_ARRAY security_hall_ginja_scene_props_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg08D/security_hall/ginja_scene_props_geometry_object_3_model_vertex_arrays.inc"
    ginja_scene_props_geometry_object_3_model_vertex_arrays_fields_0(security_hall_ginja_scene_props_points_3, security_hall_ginja_scene_props_geometry_object_3_model_vertex_arrays_2_components, security_hall_ginja_scene_props_textures_3),
};

GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_7[10] = {
ASSET_security_hall_ginja_scene_props_geometry_materials_7
};

Uint8 security_hall_ginja_scene_props_geometry_meshes_3_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_props_geometry_meshes_3_1_display_list
};

GJS_MESHSET security_hall_ginja_scene_props_geometry_meshes_3[1] = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_meshes_3.inc"
    { security_hall_ginja_scene_props_geometry_meshes_3_fields_0(security_hall_ginja_scene_props_geometry_materials_7, security_hall_ginja_scene_props_geometry_meshes_3_1_display_list) },
};

GJS_MODEL security_hall_ginja_scene_props_geometry_object_3_model = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_object_3_model.inc"
    security_hall_ginja_scene_props_geometry_object_3_model_fields_0(security_hall_ginja_scene_props_geometry_object_3_model_vertex_arrays, NULL, NULL, security_hall_ginja_scene_props_geometry_meshes_3)
};

GJS_OBJECT security_hall_ginja_scene_props_geometry_object_3 = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_object_3.inc"
    security_hall_ginja_scene_props_geometry_object_3_fields_0(&security_hall_ginja_scene_props_geometry_object_3_model, &security_hall_ginja_scene_props_geometry_object_2, NULL)
};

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
#include "samt/ninja/njtexture.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[5];
    Uint32 end;
} CnkDiffuseStream5;

extern NJS_TEXLIST security_hall_ginja_scene_props_texture_list_1;
extern NJS_TEXLIST security_hall_bombfire_model_texture_list_2;
extern NJS_TEXLIST security_hall_model_resources_texture_list_1;

NJS_TEXLIST *security_hall_ginja_scene_props_texture_lists_1[4] = {
#include "assets/stg08D/security_hall_ginja_scene_props_texture_lists_1.inc"
    security_hall_ginja_scene_props_texture_lists_1_fields_0(&security_hall_ginja_scene_props_texture_list_1, &security_hall_bombfire_model_texture_list_2, &security_hall_model_resources_texture_list_1),
};

s32 security_hall_ginja_scene_props_angles_1 =
ASSET_security_hall_ginja_scene_props_angles_1
;

s32 security_hall_ginja_scene_props_angles_2 =
ASSET_security_hall_ginja_scene_props_angles_2
;

CCL_INFO security_hall_ginja_scene_props_collision_shapes[3] = {
ASSET_security_hall_ginja_scene_props_collision_shapes
};

char security_hall_miu32_sh002_label_1[12] __attribute__((aligned(32))) = "miu32_sh002";

char security_hall_miu64_sh010_label_1[12] __attribute__((aligned(4))) = "miu64_sh010";

NJS_TEXNAME security_hall_ginja_scene_props_texture_list_2_names[2] = {
#include "assets/stg08D/security_hall_ginja_scene_props_texture_list_2_names.inc"
    { security_hall_ginja_scene_props_texture_list_2_names_fields_0(security_hall_miu32_sh002_label_1) },
    { security_hall_ginja_scene_props_texture_list_2_names_fields_1(security_hall_miu64_sh010_label_1) },
};

NJS_TEXLIST security_hall_ginja_scene_props_texture_list_2 = {
#include "assets/stg08D/security_hall_ginja_scene_props_texture_list_2.inc"
    security_hall_ginja_scene_props_texture_list_2_fields_0(security_hall_ginja_scene_props_texture_list_2_names)
};

NJS_POINT3 security_hall_ginja_scene_props_points_4[4] = {
ASSET_security_hall_ginja_scene_props_points_4
};

Uint32 security_hall_ginja_scene_props_geometry_object_4_model_vertex_arrays_2_components[4] = {
ASSET_security_hall_ginja_scene_props_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_scene_props_textures_4[4] = {
ASSET_security_hall_ginja_scene_props_textures_4
};

GJS_ARRAY security_hall_ginja_scene_props_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg08D/security_hall/ginja_scene_props_geometry_object_4_model_vertex_arrays.inc"
    ginja_scene_props_geometry_object_4_model_vertex_arrays_fields_0(security_hall_ginja_scene_props_points_4, security_hall_ginja_scene_props_geometry_object_4_model_vertex_arrays_2_components, security_hall_ginja_scene_props_textures_4),
};

GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_8[10] = {
ASSET_security_hall_ginja_scene_props_geometry_materials_8
};

Uint8 security_hall_ginja_scene_props_geometry_meshes_4_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_props_geometry_meshes_4_1_display_list
};

GJS_MESHSET security_hall_ginja_scene_props_geometry_meshes_4[1] = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_meshes_4.inc"
    { security_hall_ginja_scene_props_geometry_meshes_4_fields_0(security_hall_ginja_scene_props_geometry_materials_8, security_hall_ginja_scene_props_geometry_meshes_4_1_display_list) },
};

GJS_MODEL security_hall_ginja_scene_props_geometry_object_4_model = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_object_4_model.inc"
    security_hall_ginja_scene_props_geometry_object_4_model_fields_0(security_hall_ginja_scene_props_geometry_object_4_model_vertex_arrays, NULL, NULL, security_hall_ginja_scene_props_geometry_meshes_4)
};

GJS_OBJECT security_hall_ginja_scene_props_geometry_object_4 = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_object_4.inc"
    security_hall_ginja_scene_props_geometry_object_4_fields_0(&security_hall_ginja_scene_props_geometry_object_4_model, NULL, NULL)
};

NJS_POINT3 security_hall_ginja_scene_props_points_5[19] = {
ASSET_security_hall_ginja_scene_props_points_5
};

Uint32 security_hall_ginja_scene_props_geometry_object_5_model_vertex_arrays_2_components[19] = {
ASSET_security_hall_ginja_scene_props_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_scene_props_textures_5[24] = {
ASSET_security_hall_ginja_scene_props_textures_5
};

GJS_ARRAY security_hall_ginja_scene_props_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg08D/security_hall/ginja_scene_props_geometry_object_5_model_vertex_arrays.inc"
    ginja_scene_props_geometry_object_5_model_vertex_arrays_fields_0(security_hall_ginja_scene_props_points_5, security_hall_ginja_scene_props_geometry_object_5_model_vertex_arrays_2_components, security_hall_ginja_scene_props_textures_5),
};

GJS_MATERIAL security_hall_ginja_scene_props_geometry_materials_9[10] = {
ASSET_security_hall_ginja_scene_props_geometry_materials_9
};

Uint8 security_hall_ginja_scene_props_geometry_meshes_5_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_props_geometry_meshes_5_1_display_list
};

GJS_MESHSET security_hall_ginja_scene_props_geometry_meshes_5[1] = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_meshes_5.inc"
    { security_hall_ginja_scene_props_geometry_meshes_5_fields_0(security_hall_ginja_scene_props_geometry_materials_9, security_hall_ginja_scene_props_geometry_meshes_5_1_display_list) },
};

GJS_MODEL security_hall_ginja_scene_props_geometry_object_5_model = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_object_5_model.inc"
    security_hall_ginja_scene_props_geometry_object_5_model_fields_0(security_hall_ginja_scene_props_geometry_object_5_model_vertex_arrays, NULL, security_hall_ginja_scene_props_geometry_meshes_5, NULL)
};

GJS_OBJECT security_hall_ginja_scene_props_geometry_object_5 = {
#include "assets/stg08D/security_hall_ginja_scene_props_geometry_object_5.inc"
    security_hall_ginja_scene_props_geometry_object_5_fields_0(&security_hall_ginja_scene_props_geometry_object_5_model, &security_hall_ginja_scene_props_geometry_object_4, NULL)
};

NJS_TEXLIST *security_hall_ginja_scene_props_texture_lists_2[2] = {
#include "assets/stg08D/security_hall_ginja_scene_props_texture_lists_2.inc"
    security_hall_ginja_scene_props_texture_lists_2_fields_0(&security_hall_ginja_scene_props_texture_list_2),
};

u32 security_hall_ginja_scene_props_unsigned_words_1 =
ASSET_security_hall_ginja_scene_props_unsigned_words_1
;

u32 security_hall_ginja_scene_props_unsigned_words_2 =
ASSET_security_hall_ginja_scene_props_unsigned_words_2
;

u32 security_hall_ginja_scene_props_unsigned_words_3 =
ASSET_security_hall_ginja_scene_props_unsigned_words_3
;

char security_hall_man_draw_text[8] __attribute__((aligned(4))) = "ManDraw";

char security_hall_miu64_sh011_label_1[12] __attribute__((aligned(4))) = "miu64_sh011";

NJS_TEXNAME security_hall_ginja_scene_props_texture_list_3_names[1] = {
#include "assets/stg08D/security_hall_ginja_scene_props_texture_list_3_names.inc"
    { security_hall_ginja_scene_props_texture_list_3_names_fields_0(security_hall_miu64_sh011_label_1) },
};

NJS_TEXLIST security_hall_ginja_scene_props_texture_list_3 = {
#include "assets/stg08D/security_hall_ginja_scene_props_texture_list_3.inc"
    security_hall_ginja_scene_props_texture_list_3_fields_0(security_hall_ginja_scene_props_texture_list_3_names)
};

Sint16 security_hall_ginja_scene_props_chunk_object_model_polygon_list[30] = {
ASSET_security_hall_ginja_scene_props_chunk_object_model_polygon_list
};

CnkDiffuseStream5 security_hall_ginja_scene_props_vertex_list = {
ASSET_security_hall_ginja_scene_props_vertex_list
};

NJS_CNK_MODEL security_hall_ginja_scene_props_chunk_object_model = {
#include "assets/stg08D/security_hall_ginja_scene_props_chunk_object_model.inc"
    security_hall_ginja_scene_props_chunk_object_model_fields_0((Sint32*)&security_hall_ginja_scene_props_vertex_list, security_hall_ginja_scene_props_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_ginja_scene_props_chunk_object = {
#include "assets/stg08D/security_hall_ginja_scene_props_chunk_object.inc"
    security_hall_ginja_scene_props_chunk_object_fields_0(&security_hall_ginja_scene_props_chunk_object_model, NULL, NULL)
};

NJS_TEXLIST *security_hall_ginja_scene_props_texture_lists_3[2] = {
#include "assets/stg08D/security_hall_ginja_scene_props_texture_lists_3.inc"
    security_hall_ginja_scene_props_texture_lists_3_fields_0(&security_hall_ginja_scene_props_texture_list_3),
};

f32 security_hall_money_paper_spin_spread_degrees =
ASSET_lbl_8_data_46BF8
;

f32 security_hall_money_paper_base_vertical_speed =
ASSET_lbl_8_data_46BFC
;

f32 security_hall_money_paper_vertical_speed_variation =
ASSET_lbl_8_data_46C00
;

f32 security_hall_money_paper_spawn_probability =
ASSET_lbl_8_data_46C04
;
