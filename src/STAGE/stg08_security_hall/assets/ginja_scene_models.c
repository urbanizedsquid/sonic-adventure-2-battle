#include "assets/stg08D/ginja_scene_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/texture.h"
#include "samt/ninja/njbasic.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255



extern char security_hall_miu128_sh008_label_2[13];
extern char security_hall_miu64_sh005_label_1[12];
extern char security_hall_miu64_sh008_label_1[12];
extern NJS_TEXNAME security_hall_ginja_scene_models_texture_list_1_names[3];
extern NJS_TEXLIST security_hall_ginja_scene_models_texture_list_1;
extern NJS_POINT3 security_hall_ginja_scene_models_points_1[55];
extern Uint32 security_hall_ginja_scene_models_geometry_object_1_model_vertex_arrays_2_components[55];
extern NJS_TEX security_hall_ginja_scene_models_textures_1[64];
extern GJS_ARRAY security_hall_ginja_scene_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_1[10];
extern GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_2[2];
extern Uint8 security_hall_ginja_scene_models_geometry_meshes_1_1_display_list[32];
extern Uint8 security_hall_ginja_scene_models_geometry_meshes_1_2_display_list[224];
extern GJS_MESHSET security_hall_ginja_scene_models_geometry_meshes_1[2];
extern GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_3[10];
extern Uint8 security_hall_ginja_scene_models_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET security_hall_ginja_scene_models_geometry_meshes_2[1];
extern GJS_MODEL security_hall_ginja_scene_models_geometry_object_1_model;
extern GJS_OBJECT security_hall_ginja_scene_models_geometry_object_1;
extern char security_hall_miu64_sh006_label_1[12];
extern NJS_TEXNAME security_hall_ginja_scene_models_texture_list_2_names[3];
extern NJS_TEXLIST security_hall_ginja_scene_models_texture_list_2;
extern NJS_POINT3 security_hall_ginja_scene_models_points_2[70];
extern Uint32 security_hall_ginja_scene_models_geometry_object_2_model_vertex_arrays_2_components[70];
extern NJS_TEX security_hall_ginja_scene_models_textures_2[81];
extern GJS_ARRAY security_hall_ginja_scene_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_4[10];
extern GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_5[2];
extern Uint8 security_hall_ginja_scene_models_geometry_meshes_3_1_display_list[32];
extern Uint8 security_hall_ginja_scene_models_geometry_meshes_3_2_display_list[288];
extern GJS_MESHSET security_hall_ginja_scene_models_geometry_meshes_3[2];
extern GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_6[10];
extern Uint8 security_hall_ginja_scene_models_geometry_meshes_4_1_display_list[64];
extern GJS_MESHSET security_hall_ginja_scene_models_geometry_meshes_4[1];
extern GJS_MODEL security_hall_ginja_scene_models_geometry_object_2_model;
extern GJS_OBJECT security_hall_ginja_scene_models_geometry_object_2;
extern char security_hall_miu64_sh007_label_1[12];
extern NJS_TEXNAME security_hall_ginja_scene_models_texture_list_3_names[3];
extern NJS_TEXLIST security_hall_ginja_scene_models_texture_list_3;
extern NJS_POINT3 security_hall_ginja_scene_models_points_3[60];
extern Uint32 security_hall_ginja_scene_models_geometry_object_3_model_vertex_arrays_2_components[60];
extern NJS_TEX security_hall_ginja_scene_models_textures_3[72];
extern GJS_ARRAY security_hall_ginja_scene_models_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_7[10];
extern GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_8[2];
extern Uint8 security_hall_ginja_scene_models_geometry_meshes_5_1_display_list[32];
extern Uint8 security_hall_ginja_scene_models_geometry_meshes_5_2_display_list[256];
extern GJS_MESHSET security_hall_ginja_scene_models_geometry_meshes_5[2];
extern GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_9[10];
extern Uint8 security_hall_ginja_scene_models_geometry_meshes_6_1_display_list[64];
extern GJS_MESHSET security_hall_ginja_scene_models_geometry_meshes_6[1];
extern GJS_MODEL security_hall_ginja_scene_models_geometry_object_3_model;
extern GJS_OBJECT security_hall_ginja_scene_models_geometry_object_3;

char security_hall_miu128_sh008_label_2[13] __attribute__((aligned(4))) = "miu128_sh008";

char security_hall_miu64_sh005_label_1[12] __attribute__((aligned(4))) = "miu64_sh005";

char security_hall_miu64_sh008_label_1[12] __attribute__((aligned(4))) = "miu64_sh008";

NJS_TEXNAME security_hall_ginja_scene_models_texture_list_1_names[3] = {
#include "assets/stg08D/security_hall_ginja_scene_models_texture_list_1_names.inc"
    { security_hall_ginja_scene_models_texture_list_1_names_fields_0(security_hall_miu128_sh008_label_2) },
    { security_hall_ginja_scene_models_texture_list_1_names_fields_1(security_hall_miu64_sh005_label_1) },
    { security_hall_ginja_scene_models_texture_list_1_names_fields_2(security_hall_miu64_sh008_label_1) },
};

NJS_TEXLIST security_hall_ginja_scene_models_texture_list_1 = {
#include "assets/stg08D/security_hall_ginja_scene_models_texture_list_1.inc"
    security_hall_ginja_scene_models_texture_list_1_fields_0(security_hall_ginja_scene_models_texture_list_1_names)
};

NJS_POINT3 security_hall_ginja_scene_models_points_1[55] = {
ASSET_security_hall_ginja_scene_models_points_1
};

Uint32 security_hall_ginja_scene_models_geometry_object_1_model_vertex_arrays_2_components[55] = {
ASSET_security_hall_ginja_scene_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_scene_models_textures_1[64] = {
ASSET_security_hall_ginja_scene_models_textures_1
};

GJS_ARRAY security_hall_ginja_scene_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg08D/security_hall_ginja/scene_models_geometry_object_1_model_vertex_arrays.inc"
    scene_models_geometry_object_1_model_vertex_arrays_fields_0(security_hall_ginja_scene_models_points_1, security_hall_ginja_scene_models_geometry_object_1_model_vertex_arrays_2_components, security_hall_ginja_scene_models_textures_1),
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_1[10] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_1
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_2[2] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 security_hall_ginja_scene_models_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_1_1_display_list
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_1_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET security_hall_ginja_scene_models_geometry_meshes_1[2] = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_meshes_1.inc"
    { security_hall_ginja_scene_models_geometry_meshes_1_fields_0(security_hall_ginja_scene_models_geometry_materials_1, security_hall_ginja_scene_models_geometry_meshes_1_1_display_list) },
    { security_hall_ginja_scene_models_geometry_meshes_1_fields_1(security_hall_ginja_scene_models_geometry_materials_2, security_hall_ginja_scene_models_geometry_meshes_1_2_display_list) },
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_3[10] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_3
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET security_hall_ginja_scene_models_geometry_meshes_2[1] = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_meshes_2.inc"
    { security_hall_ginja_scene_models_geometry_meshes_2_fields_0(security_hall_ginja_scene_models_geometry_materials_3, security_hall_ginja_scene_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL security_hall_ginja_scene_models_geometry_object_1_model = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_object_1_model.inc"
    security_hall_ginja_scene_models_geometry_object_1_model_fields_0(security_hall_ginja_scene_models_geometry_object_1_model_vertex_arrays, NULL, security_hall_ginja_scene_models_geometry_meshes_1, security_hall_ginja_scene_models_geometry_meshes_2)
};

GJS_OBJECT security_hall_ginja_scene_models_geometry_object_1 = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_object_1.inc"
    security_hall_ginja_scene_models_geometry_object_1_fields_0(&security_hall_ginja_scene_models_geometry_object_1_model, NULL, NULL)
};

char security_hall_miu64_sh006_label_1[12] __attribute__((aligned(4))) = "miu64_sh006";

NJS_TEXNAME security_hall_ginja_scene_models_texture_list_2_names[3] = {
#include "assets/stg08D/security_hall_ginja_scene_models_texture_list_2_names.inc"
    { security_hall_ginja_scene_models_texture_list_2_names_fields_0(security_hall_miu128_sh008_label_2) },
    { security_hall_ginja_scene_models_texture_list_2_names_fields_1(security_hall_miu64_sh006_label_1) },
    { security_hall_ginja_scene_models_texture_list_2_names_fields_2(security_hall_miu64_sh008_label_1) },
};

NJS_TEXLIST security_hall_ginja_scene_models_texture_list_2 = {
#include "assets/stg08D/security_hall_ginja_scene_models_texture_list_2.inc"
    security_hall_ginja_scene_models_texture_list_2_fields_0(security_hall_ginja_scene_models_texture_list_2_names)
};

NJS_POINT3 security_hall_ginja_scene_models_points_2[70] = {
ASSET_security_hall_ginja_scene_models_points_2
};

Uint32 security_hall_ginja_scene_models_geometry_object_2_model_vertex_arrays_2_components[70] = {
ASSET_security_hall_ginja_scene_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_scene_models_textures_2[81] = {
ASSET_security_hall_ginja_scene_models_textures_2
};

GJS_ARRAY security_hall_ginja_scene_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg08D/security_hall_ginja/scene_models_geometry_object_2_model_vertex_arrays.inc"
    scene_models_geometry_object_2_model_vertex_arrays_fields_0(security_hall_ginja_scene_models_points_2, security_hall_ginja_scene_models_geometry_object_2_model_vertex_arrays_2_components, security_hall_ginja_scene_models_textures_2),
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_4[10] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_4
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_5[2] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_5
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_3_1_display_list
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_3_2_display_list[288] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_3_2_display_list
};

GJS_MESHSET security_hall_ginja_scene_models_geometry_meshes_3[2] = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_meshes_3.inc"
    { security_hall_ginja_scene_models_geometry_meshes_3_fields_0(security_hall_ginja_scene_models_geometry_materials_4, security_hall_ginja_scene_models_geometry_meshes_3_1_display_list) },
    { security_hall_ginja_scene_models_geometry_meshes_3_fields_1(security_hall_ginja_scene_models_geometry_materials_5, security_hall_ginja_scene_models_geometry_meshes_3_2_display_list) },
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_6[10] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_6
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_4_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_4_1_display_list
};

GJS_MESHSET security_hall_ginja_scene_models_geometry_meshes_4[1] = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_meshes_4.inc"
    { security_hall_ginja_scene_models_geometry_meshes_4_fields_0(security_hall_ginja_scene_models_geometry_materials_6, security_hall_ginja_scene_models_geometry_meshes_4_1_display_list) },
};

GJS_MODEL security_hall_ginja_scene_models_geometry_object_2_model = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_object_2_model.inc"
    security_hall_ginja_scene_models_geometry_object_2_model_fields_0(security_hall_ginja_scene_models_geometry_object_2_model_vertex_arrays, NULL, security_hall_ginja_scene_models_geometry_meshes_3, security_hall_ginja_scene_models_geometry_meshes_4)
};

GJS_OBJECT security_hall_ginja_scene_models_geometry_object_2 = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_object_2.inc"
    security_hall_ginja_scene_models_geometry_object_2_fields_0(&security_hall_ginja_scene_models_geometry_object_2_model, NULL, NULL)
};

char security_hall_miu64_sh007_label_1[12] __attribute__((aligned(4))) = "miu64_sh007";

NJS_TEXNAME security_hall_ginja_scene_models_texture_list_3_names[3] = {
#include "assets/stg08D/security_hall_ginja_scene_models_texture_list_3_names.inc"
    { security_hall_ginja_scene_models_texture_list_3_names_fields_0(security_hall_miu128_sh008_label_2) },
    { security_hall_ginja_scene_models_texture_list_3_names_fields_1(security_hall_miu64_sh007_label_1) },
    { security_hall_ginja_scene_models_texture_list_3_names_fields_2(security_hall_miu64_sh008_label_1) },
};

NJS_TEXLIST security_hall_ginja_scene_models_texture_list_3 = {
#include "assets/stg08D/security_hall_ginja_scene_models_texture_list_3.inc"
    security_hall_ginja_scene_models_texture_list_3_fields_0(security_hall_ginja_scene_models_texture_list_3_names)
};

NJS_POINT3 security_hall_ginja_scene_models_points_3[60] = {
ASSET_security_hall_ginja_scene_models_points_3
};

Uint32 security_hall_ginja_scene_models_geometry_object_3_model_vertex_arrays_2_components[60] = {
ASSET_security_hall_ginja_scene_models_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_scene_models_textures_3[72] = {
ASSET_security_hall_ginja_scene_models_textures_3
};

GJS_ARRAY security_hall_ginja_scene_models_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg08D/security_hall_ginja/scene_models_geometry_object_3_model_vertex_arrays.inc"
    scene_models_geometry_object_3_model_vertex_arrays_fields_0(security_hall_ginja_scene_models_points_3, security_hall_ginja_scene_models_geometry_object_3_model_vertex_arrays_2_components, security_hall_ginja_scene_models_textures_3),
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_7[10] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_7
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_8[2] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_8
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_5_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_5_1_display_list
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_5_2_display_list[256] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_5_2_display_list
};

GJS_MESHSET security_hall_ginja_scene_models_geometry_meshes_5[2] = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_meshes_5.inc"
    { security_hall_ginja_scene_models_geometry_meshes_5_fields_0(security_hall_ginja_scene_models_geometry_materials_7, security_hall_ginja_scene_models_geometry_meshes_5_1_display_list) },
    { security_hall_ginja_scene_models_geometry_meshes_5_fields_1(security_hall_ginja_scene_models_geometry_materials_8, security_hall_ginja_scene_models_geometry_meshes_5_2_display_list) },
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_9[10] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_9
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_6_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_6_1_display_list
};

GJS_MESHSET security_hall_ginja_scene_models_geometry_meshes_6[1] = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_meshes_6.inc"
    { security_hall_ginja_scene_models_geometry_meshes_6_fields_0(security_hall_ginja_scene_models_geometry_materials_9, security_hall_ginja_scene_models_geometry_meshes_6_1_display_list) },
};

GJS_MODEL security_hall_ginja_scene_models_geometry_object_3_model = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_object_3_model.inc"
    security_hall_ginja_scene_models_geometry_object_3_model_fields_0(security_hall_ginja_scene_models_geometry_object_3_model_vertex_arrays, NULL, security_hall_ginja_scene_models_geometry_meshes_5, security_hall_ginja_scene_models_geometry_meshes_6)
};

GJS_OBJECT security_hall_ginja_scene_models_geometry_object_3 = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_object_3.inc"
    security_hall_ginja_scene_models_geometry_object_3_fields_0(&security_hall_ginja_scene_models_geometry_object_3_model, NULL, NULL)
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




extern NJS_TEXLIST security_hall_ginja_scene_models_texture_list_1;
extern GJS_OBJECT security_hall_ginja_scene_models_geometry_object_1;
extern NJS_TEXLIST security_hall_ginja_scene_models_texture_list_2;
extern GJS_OBJECT security_hall_ginja_scene_models_geometry_object_2;
extern NJS_TEXLIST security_hall_ginja_scene_models_texture_list_3;
extern GJS_OBJECT security_hall_ginja_scene_models_geometry_object_3;

NJS_TEXLIST *security_hall_ginja_scene_models_texture_lists_1[4] = {
#include "assets/stg08D/security_hall_ginja_scene_models_texture_lists_1.inc"
    security_hall_ginja_scene_models_texture_lists_1_fields_0(&security_hall_ginja_scene_models_texture_list_1, &security_hall_ginja_scene_models_texture_list_2, &security_hall_ginja_scene_models_texture_list_3),
};

NJS_TEXLIST *security_hall_ginja_scene_models_texture_lists_2[3] = { &security_hall_ginja_scene_models_texture_list_1, &security_hall_ginja_scene_models_texture_list_2, &security_hall_ginja_scene_models_texture_list_3 };

GJS_OBJECT *security_hall_ginja_scene_models_geometry_objects[3] = { &security_hall_ginja_scene_models_geometry_object_1, &security_hall_ginja_scene_models_geometry_object_2, &security_hall_ginja_scene_models_geometry_object_3 };

char security_hall_miu64_sh011_label_2[12] __attribute__((aligned(32))) = "miu64_sh011";

char security_hall_miu64_sh012_label_1[12] __attribute__((aligned(4))) = "miu64_sh012";

NJS_TEXNAME security_hall_ginja_scene_models_texture_list_4_names[2] = {
#include "assets/stg08D/security_hall_ginja_scene_models_texture_list_4_names.inc"
    { security_hall_ginja_scene_models_texture_list_4_names_fields_0(security_hall_miu64_sh011_label_2) },
    { security_hall_ginja_scene_models_texture_list_4_names_fields_1(security_hall_miu64_sh012_label_1) },
};

NJS_TEXLIST security_hall_ginja_scene_models_texture_list_4 = {
#include "assets/stg08D/security_hall_ginja_scene_models_texture_list_4.inc"
    security_hall_ginja_scene_models_texture_list_4_fields_0(security_hall_ginja_scene_models_texture_list_4_names)
};

NJS_POINT3 security_hall_ginja_scene_models_points_4[28] = {
ASSET_security_hall_ginja_scene_models_points_4
};

Uint32 security_hall_ginja_scene_models_geometry_model_4_vertex_arrays_2_components[28] = {
ASSET_security_hall_ginja_scene_models_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_scene_models_textures_4[28] = {
ASSET_security_hall_ginja_scene_models_textures_4
};

GJS_ARRAY security_hall_ginja_scene_models_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg08D/security/hall_ginja_scene_models_geometry_model_4_vertex_arrays.inc"
    hall_ginja_scene_models_geometry_model_4_vertex_arrays_fields_0(security_hall_ginja_scene_models_points_4, security_hall_ginja_scene_models_geometry_model_4_vertex_arrays_2_components, security_hall_ginja_scene_models_textures_4),
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_10[10] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_10
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_11[1] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_11
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_7_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_7_1_display_list
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_7_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_7_2_display_list
};

GJS_MESHSET security_hall_ginja_scene_models_geometry_meshes_7[2] = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_meshes_7.inc"
    { security_hall_ginja_scene_models_geometry_meshes_7_fields_0(security_hall_ginja_scene_models_geometry_materials_10, security_hall_ginja_scene_models_geometry_meshes_7_1_display_list) },
    { security_hall_ginja_scene_models_geometry_meshes_7_fields_1(security_hall_ginja_scene_models_geometry_materials_11, security_hall_ginja_scene_models_geometry_meshes_7_2_display_list) },
};

GJS_MODEL security_hall_ginja_scene_models_geometry_model_4 = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_model_4.inc"
    security_hall_ginja_scene_models_geometry_model_4_fields_0(security_hall_ginja_scene_models_geometry_model_4_vertex_arrays, NULL, security_hall_ginja_scene_models_geometry_meshes_7, NULL)
};

NJS_TEXLIST *security_hall_ginja_scene_models_texture_lists_3[2] = {
#include "assets/stg08D/security_hall_ginja_scene_models_texture_lists_3.inc"
    security_hall_ginja_scene_models_texture_lists_3_fields_0(&security_hall_ginja_scene_models_texture_list_4),
};

void * security_hall_ginja_scene_models_runtime_pointer = (void *)512;

NJS_TEXLIST *security_hall_ginja_scene_models_texture_lists_4[4] = { NULL, NULL, NULL, NULL };

char security_hall_miu128_ig009_label_2[13] __attribute__((aligned(4))) = "miu128_ig009";

char security_hall_miu128_pl001_label_4[13] __attribute__((aligned(4))) = "miu128_pl001";

char security_hall_miu128_sh012_label_1[13] __attribute__((aligned(4))) = "miu128_sh012";

char security_hall_miu64_ig015_label_3[12] __attribute__((aligned(4))) = "miu64_ig015";

char security_hall_pr128_27_label_3[9] __attribute__((aligned(4))) = "pr128_27";

char security_hall_pr64_3_label_4[7] __attribute__((aligned(4))) = "pr64_3";

NJS_TEXNAME security_hall_ginja_scene_models_texture_list_5_names[6] = {
#include "assets/stg08D/security_hall_ginja_scene_models_texture_list_5_names.inc"
    { security_hall_ginja_scene_models_texture_list_5_names_fields_0(security_hall_miu128_ig009_label_2) },
    { security_hall_ginja_scene_models_texture_list_5_names_fields_1(security_hall_miu128_pl001_label_4) },
    { security_hall_ginja_scene_models_texture_list_5_names_fields_2(security_hall_miu128_sh012_label_1) },
    { security_hall_ginja_scene_models_texture_list_5_names_fields_3(security_hall_miu64_ig015_label_3) },
    { security_hall_ginja_scene_models_texture_list_5_names_fields_4(security_hall_pr128_27_label_3) },
    { security_hall_ginja_scene_models_texture_list_5_names_fields_5(security_hall_pr64_3_label_4) },
};

NJS_TEXLIST security_hall_ginja_scene_models_texture_list_5 = {
#include "assets/stg08D/security_hall_ginja_scene_models_texture_list_5.inc"
    security_hall_ginja_scene_models_texture_list_5_fields_0(security_hall_ginja_scene_models_texture_list_5_names)
};

NJS_POINT3 security_hall_ginja_scene_models_points_5[48] = {
ASSET_security_hall_ginja_scene_models_points_5
};

Uint32 security_hall_ginja_scene_models_geometry_model_5_vertex_arrays_2_components[48] = {
ASSET_security_hall_ginja_scene_models_geometry_model_5_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_scene_models_textures_5[80] = {
ASSET_security_hall_ginja_scene_models_textures_5
};

GJS_ARRAY security_hall_ginja_scene_models_geometry_model_5_vertex_arrays[4] = {
#include "assets/stg08D/security/hall_ginja_scene_models_geometry_model_5_vertex_arrays.inc"
    hall_ginja_scene_models_geometry_model_5_vertex_arrays_fields_0(security_hall_ginja_scene_models_points_5, security_hall_ginja_scene_models_geometry_model_5_vertex_arrays_2_components, security_hall_ginja_scene_models_textures_5),
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_12[10] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_12
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_13[1] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_13
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_14[1] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_14
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_15[1] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_15
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_16[1] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_16
};

GJS_MATERIAL security_hall_ginja_scene_models_geometry_materials_17[2] = {
ASSET_security_hall_ginja_scene_models_geometry_materials_17
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_8_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_8_1_display_list
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_8_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_8_2_display_list
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_8_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_8_3_display_list
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_8_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_8_4_display_list
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_8_5_display_list[128] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_8_5_display_list
};

Uint8 security_hall_ginja_scene_models_geometry_meshes_8_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_models_geometry_meshes_8_6_display_list
};

GJS_MESHSET security_hall_ginja_scene_models_geometry_meshes_8[6] = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_meshes_8.inc"
    { security_hall_ginja_scene_models_geometry_meshes_8_fields_0(security_hall_ginja_scene_models_geometry_materials_12, security_hall_ginja_scene_models_geometry_meshes_8_1_display_list) },
    { security_hall_ginja_scene_models_geometry_meshes_8_fields_1(security_hall_ginja_scene_models_geometry_materials_13, security_hall_ginja_scene_models_geometry_meshes_8_2_display_list) },
    { security_hall_ginja_scene_models_geometry_meshes_8_fields_2(security_hall_ginja_scene_models_geometry_materials_14, security_hall_ginja_scene_models_geometry_meshes_8_3_display_list) },
    { security_hall_ginja_scene_models_geometry_meshes_8_fields_3(security_hall_ginja_scene_models_geometry_materials_15, security_hall_ginja_scene_models_geometry_meshes_8_4_display_list) },
    { security_hall_ginja_scene_models_geometry_meshes_8_fields_4(security_hall_ginja_scene_models_geometry_materials_16, security_hall_ginja_scene_models_geometry_meshes_8_5_display_list) },
    { security_hall_ginja_scene_models_geometry_meshes_8_fields_5(security_hall_ginja_scene_models_geometry_materials_17, security_hall_ginja_scene_models_geometry_meshes_8_6_display_list) },
};

GJS_MODEL security_hall_ginja_scene_models_geometry_model_5 = {
#include "assets/stg08D/security_hall_ginja_scene_models_geometry_model_5.inc"
    security_hall_ginja_scene_models_geometry_model_5_fields_0(security_hall_ginja_scene_models_geometry_model_5_vertex_arrays, NULL, security_hall_ginja_scene_models_geometry_meshes_8, NULL)
};

NJS_MATERIAL security_hall_ginja_scene_models_materials[1] = {
ASSET_security_hall_ginja_scene_models_materials
};

Sint16 security_hall_ginja_scene_models_object_model_meshes_1_indices[22] = {
ASSET_security_hall_ginja_scene_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 security_hall_ginja_scene_models_object_model_meshes[1] = {
#include "assets/stg08D/security_hall_ginja_scene_models_object_model_meshes.inc"
    { security_hall_ginja_scene_models_object_model_meshes_fields_0(security_hall_ginja_scene_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 security_hall_ginja_scene_models_points_6[8] = {
ASSET_security_hall_ginja_scene_models_points_6
};

NJS_VECTOR security_hall_ginja_scene_models_vectors[8] = {
ASSET_security_hall_ginja_scene_models_vectors
};

NJS_MODEL security_hall_ginja_scene_models_object_model = {
#include "assets/stg08D/security_hall_ginja_scene_models_object_model.inc"
    security_hall_ginja_scene_models_object_model_fields_0(security_hall_ginja_scene_models_points_6, security_hall_ginja_scene_models_vectors, (NJS_MESHSET*)&security_hall_ginja_scene_models_object_model_meshes, security_hall_ginja_scene_models_materials)
};

NJS_OBJECT security_hall_ginja_scene_models_object = {
#include "assets/stg08D/security_hall_ginja_scene_models_object.inc"
    security_hall_ginja_scene_models_object_fields_0(&security_hall_ginja_scene_models_object_model, NULL, NULL)
};

NJS_TEXLIST *security_hall_ginja_scene_models_texture_lists_5[9] = {
#include "assets/stg08D/security_hall_ginja_scene_models_texture_lists_5.inc"
    security_hall_ginja_scene_models_texture_lists_5_fields_0(&security_hall_ginja_scene_models_texture_list_5),
};

#include "assets/stg08D/ginja_scene_models_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/texture.h"
#include "samt/ninja/njbasic.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;

size_assert(CnkDiffuseStream20, 332);
size_assert(CnkDiffuseStream25, 412);
size_assert(CnkDiffuseStream48, 780);

extern char security_hall_miu128_ig009_label_3[13];
extern char security_hall_miu64_ig008_label_2[12];
extern char security_hall_miu64_ig011_label_2[12];
extern char security_hall_miu64_ig015_label_4[12];
extern char security_hall_miu64_sh001_label_3[12];
extern char security_hall_pr128_14_label_3[9];
extern NJS_TEXNAME security_hall_ginja_scene_geometry_texture_list_1_names[6];
extern NJS_TEXLIST security_hall_ginja_scene_geometry_texture_list_1;
extern NJS_POINT3 security_hall_ginja_scene_geometry_points_1[91];
extern Uint32 security_hall_ginja_scene_geometry_object_1_model_vertex_arrays_2_components[91];
extern NJS_TEX security_hall_ginja_scene_geometry_textures_1[108];
extern GJS_ARRAY security_hall_ginja_scene_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL security_hall_ginja_scene_geometry_materials_1[10];
extern GJS_MATERIAL security_hall_ginja_scene_geometry_materials_2[1];
extern GJS_MATERIAL security_hall_ginja_scene_geometry_materials_3[1];
extern GJS_MATERIAL security_hall_ginja_scene_geometry_materials_4[1];
extern GJS_MATERIAL security_hall_ginja_scene_geometry_materials_5[1];
extern Uint8 security_hall_ginja_scene_geometry_meshes_1_1_display_list[160];
extern Uint8 security_hall_ginja_scene_geometry_meshes_1_2_display_list[32];
extern Uint8 security_hall_ginja_scene_geometry_meshes_1_3_display_list[64];
extern Uint8 security_hall_ginja_scene_geometry_meshes_1_4_display_list[96];
extern Uint8 security_hall_ginja_scene_geometry_meshes_1_5_display_list[160];
extern GJS_MESHSET security_hall_ginja_scene_geometry_meshes_1[5];
extern GJS_MODEL security_hall_ginja_scene_geometry_object_1_model;
extern GJS_OBJECT security_hall_ginja_scene_geometry_object_1;
extern NJS_POINT3 security_hall_ginja_scene_geometry_points_2[26];
extern Uint32 security_hall_ginja_scene_geometry_object_2_model_vertex_arrays_2_components[26];
extern NJS_TEX security_hall_ginja_scene_geometry_textures_2[46];
extern GJS_ARRAY security_hall_ginja_scene_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL security_hall_ginja_scene_geometry_materials_6[10];
extern GJS_MATERIAL security_hall_ginja_scene_geometry_materials_7[1];
extern Uint8 security_hall_ginja_scene_geometry_meshes_2_1_display_list[160];
extern Uint8 security_hall_ginja_scene_geometry_meshes_2_2_display_list[64];
extern GJS_MESHSET security_hall_ginja_scene_geometry_meshes_2[2];
extern GJS_MODEL security_hall_ginja_scene_geometry_object_2_model;
extern GJS_OBJECT security_hall_ginja_scene_geometry_object_2;
extern NJS_TEXNAME security_hall_ginja_scene_geometry_texture_list_2_names[2];
extern NJS_TEXLIST security_hall_ginja_scene_geometry_texture_list_2;
extern Sint16 security_hall_ginja_scene_geometry_chunk_model_1_polygon_list[110];
extern CnkDiffuseStream20 security_hall_ginja_scene_geometry_vertex_list_1;
extern NJS_CNK_MODEL security_hall_ginja_scene_geometry_chunk_model_1;
extern NJS_TEXNAME security_hall_ginja_scene_geometry_texture_list_3_names[2];
extern NJS_TEXLIST security_hall_ginja_scene_geometry_texture_list_3;
extern Sint16 security_hall_ginja_scene_geometry_chunk_model_2_polygon_list[168];
extern CnkDiffuseStream25 security_hall_ginja_scene_geometry_vertex_list_2;
extern NJS_CNK_MODEL security_hall_ginja_scene_geometry_chunk_model_2;
extern NJS_TEXNAME security_hall_ginja_scene_geometry_texture_list_4_names[2];
extern NJS_TEXLIST security_hall_ginja_scene_geometry_texture_list_4;
extern Sint16 security_hall_ginja_scene_geometry_chunk_model_3_polygon_list[190];
extern CnkDiffuseStream48 security_hall_ginja_scene_geometry_vertex_list_3;
extern NJS_CNK_MODEL security_hall_ginja_scene_geometry_chunk_model_3;

char security_hall_miu128_ig009_label_3[13] __attribute__((aligned(4))) = "miu128_ig009";

char security_hall_miu64_ig008_label_2[12] __attribute__((aligned(4))) = "miu64_ig008";

char security_hall_miu64_ig011_label_2[12] __attribute__((aligned(4))) = "miu64_ig011";

char security_hall_miu64_ig015_label_4[12] __attribute__((aligned(4))) = "miu64_ig015";

char security_hall_miu64_sh001_label_3[12] __attribute__((aligned(4))) = "miu64_sh001";

char security_hall_pr128_14_label_3[9] __attribute__((aligned(4))) = "pr128_14";

NJS_TEXNAME security_hall_ginja_scene_geometry_texture_list_1_names[6] = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_texture_list_1_names.inc"
    { security_hall_ginja_scene_geometry_texture_list_1_names_fields_0(security_hall_miu128_ig009_label_3) },
    { security_hall_ginja_scene_geometry_texture_list_1_names_fields_1(security_hall_miu64_ig008_label_2) },
    { security_hall_ginja_scene_geometry_texture_list_1_names_fields_2(security_hall_miu64_ig011_label_2) },
    { security_hall_ginja_scene_geometry_texture_list_1_names_fields_3(security_hall_miu64_ig015_label_4) },
    { security_hall_ginja_scene_geometry_texture_list_1_names_fields_4(security_hall_miu64_sh001_label_3) },
    { security_hall_ginja_scene_geometry_texture_list_1_names_fields_5(security_hall_pr128_14_label_3) },
};

NJS_TEXLIST security_hall_ginja_scene_geometry_texture_list_1 = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_texture_list_1.inc"
    security_hall_ginja_scene_geometry_texture_list_1_fields_0(security_hall_ginja_scene_geometry_texture_list_1_names)
};

NJS_POINT3 security_hall_ginja_scene_geometry_points_1[91] = {
ASSET_security_hall_ginja_scene_geometry_points_1
};

Uint32 security_hall_ginja_scene_geometry_object_1_model_vertex_arrays_2_components[91] = {
ASSET_security_hall_ginja_scene_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_scene_geometry_textures_1[108] = {
ASSET_security_hall_ginja_scene_geometry_textures_1
};

GJS_ARRAY security_hall_ginja_scene_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg08D/security/hall_ginja_scene_geometry_object_1_model_vertex_arrays.inc"
    hall_ginja_scene_geometry_object_1_model_vertex_arrays_fields_0(security_hall_ginja_scene_geometry_points_1, security_hall_ginja_scene_geometry_object_1_model_vertex_arrays_2_components, security_hall_ginja_scene_geometry_textures_1),
};

GJS_MATERIAL security_hall_ginja_scene_geometry_materials_1[10] = {
ASSET_security_hall_ginja_scene_geometry_materials_1
};

GJS_MATERIAL security_hall_ginja_scene_geometry_materials_2[1] = {
ASSET_security_hall_ginja_scene_geometry_materials_2
};

GJS_MATERIAL security_hall_ginja_scene_geometry_materials_3[1] = {
ASSET_security_hall_ginja_scene_geometry_materials_3
};

GJS_MATERIAL security_hall_ginja_scene_geometry_materials_4[1] = {
ASSET_security_hall_ginja_scene_geometry_materials_4
};

GJS_MATERIAL security_hall_ginja_scene_geometry_materials_5[1] = {
ASSET_security_hall_ginja_scene_geometry_materials_5
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 security_hall_ginja_scene_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_geometry_meshes_1_1_display_list
};

Uint8 security_hall_ginja_scene_geometry_meshes_1_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_geometry_meshes_1_2_display_list
};

Uint8 security_hall_ginja_scene_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_geometry_meshes_1_3_display_list
};

Uint8 security_hall_ginja_scene_geometry_meshes_1_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_geometry_meshes_1_4_display_list
};

Uint8 security_hall_ginja_scene_geometry_meshes_1_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_geometry_meshes_1_5_display_list
};

GJS_MESHSET security_hall_ginja_scene_geometry_meshes_1[5] = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_meshes_1.inc"
    { security_hall_ginja_scene_geometry_meshes_1_fields_0(security_hall_ginja_scene_geometry_materials_1, security_hall_ginja_scene_geometry_meshes_1_1_display_list) },
    { security_hall_ginja_scene_geometry_meshes_1_fields_1(security_hall_ginja_scene_geometry_materials_2, security_hall_ginja_scene_geometry_meshes_1_2_display_list) },
    { security_hall_ginja_scene_geometry_meshes_1_fields_2(security_hall_ginja_scene_geometry_materials_3, security_hall_ginja_scene_geometry_meshes_1_3_display_list) },
    { security_hall_ginja_scene_geometry_meshes_1_fields_3(security_hall_ginja_scene_geometry_materials_4, security_hall_ginja_scene_geometry_meshes_1_4_display_list) },
    { security_hall_ginja_scene_geometry_meshes_1_fields_4(security_hall_ginja_scene_geometry_materials_5, security_hall_ginja_scene_geometry_meshes_1_5_display_list) },
};

GJS_MODEL security_hall_ginja_scene_geometry_object_1_model = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_object_1_model.inc"
    security_hall_ginja_scene_geometry_object_1_model_fields_0(security_hall_ginja_scene_geometry_object_1_model_vertex_arrays, NULL, security_hall_ginja_scene_geometry_meshes_1, NULL)
};

GJS_OBJECT security_hall_ginja_scene_geometry_object_1 = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_object_1.inc"
    security_hall_ginja_scene_geometry_object_1_fields_0(&security_hall_ginja_scene_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 security_hall_ginja_scene_geometry_points_2[26] = {
ASSET_security_hall_ginja_scene_geometry_points_2
};

Uint32 security_hall_ginja_scene_geometry_object_2_model_vertex_arrays_2_components[26] = {
ASSET_security_hall_ginja_scene_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_scene_geometry_textures_2[46] = {
ASSET_security_hall_ginja_scene_geometry_textures_2
};

GJS_ARRAY security_hall_ginja_scene_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg08D/security/hall_ginja_scene_geometry_object_2_model_vertex_arrays.inc"
    hall_ginja_scene_geometry_object_2_model_vertex_arrays_fields_0(security_hall_ginja_scene_geometry_points_2, security_hall_ginja_scene_geometry_object_2_model_vertex_arrays_2_components, security_hall_ginja_scene_geometry_textures_2),
};

GJS_MATERIAL security_hall_ginja_scene_geometry_materials_6[10] = {
ASSET_security_hall_ginja_scene_geometry_materials_6
};

GJS_MATERIAL security_hall_ginja_scene_geometry_materials_7[1] = {
ASSET_security_hall_ginja_scene_geometry_materials_7
};

Uint8 security_hall_ginja_scene_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_geometry_meshes_2_1_display_list
};

Uint8 security_hall_ginja_scene_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_scene_geometry_meshes_2_2_display_list
};

GJS_MESHSET security_hall_ginja_scene_geometry_meshes_2[2] = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_meshes_2.inc"
    { security_hall_ginja_scene_geometry_meshes_2_fields_0(security_hall_ginja_scene_geometry_materials_6, security_hall_ginja_scene_geometry_meshes_2_1_display_list) },
    { security_hall_ginja_scene_geometry_meshes_2_fields_1(security_hall_ginja_scene_geometry_materials_7, security_hall_ginja_scene_geometry_meshes_2_2_display_list) },
};

GJS_MODEL security_hall_ginja_scene_geometry_object_2_model = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_object_2_model.inc"
    security_hall_ginja_scene_geometry_object_2_model_fields_0(security_hall_ginja_scene_geometry_object_2_model_vertex_arrays, NULL, security_hall_ginja_scene_geometry_meshes_2, NULL)
};

GJS_OBJECT security_hall_ginja_scene_geometry_object_2 = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_object_2.inc"
    security_hall_ginja_scene_geometry_object_2_fields_0(&security_hall_ginja_scene_geometry_object_2_model, &security_hall_ginja_scene_geometry_object_1, NULL)
};

NJS_TEXNAME security_hall_ginja_scene_geometry_texture_list_2_names[2] = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_texture_list_2_names.inc"
    { security_hall_ginja_scene_geometry_texture_list_2_names_fields_0(security_hall_miu128_ig009_label_3) },
    { security_hall_ginja_scene_geometry_texture_list_2_names_fields_1(security_hall_pr128_14_label_3) },
};

NJS_TEXLIST security_hall_ginja_scene_geometry_texture_list_2 = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_texture_list_2.inc"
    security_hall_ginja_scene_geometry_texture_list_2_fields_0(security_hall_ginja_scene_geometry_texture_list_2_names)
};

Sint16 security_hall_ginja_scene_geometry_chunk_model_1_polygon_list[110] = {
ASSET_security_hall_ginja_scene_geometry_chunk_model_1_polygon_list
};

CnkDiffuseStream20 security_hall_ginja_scene_geometry_vertex_list_1 = {
ASSET_security_hall_ginja_scene_geometry_vertex_list_1
};

NJS_CNK_MODEL security_hall_ginja_scene_geometry_chunk_model_1 = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_chunk_model_1.inc"
    security_hall_ginja_scene_geometry_chunk_model_1_fields_0((Sint32*)&security_hall_ginja_scene_geometry_vertex_list_1, security_hall_ginja_scene_geometry_chunk_model_1_polygon_list)
};

NJS_TEXNAME security_hall_ginja_scene_geometry_texture_list_3_names[2] = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_texture_list_3_names.inc"
    { security_hall_ginja_scene_geometry_texture_list_3_names_fields_0(security_hall_miu64_ig008_label_2) },
    { security_hall_ginja_scene_geometry_texture_list_3_names_fields_1(security_hall_miu64_sh001_label_3) },
};

NJS_TEXLIST security_hall_ginja_scene_geometry_texture_list_3 = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_texture_list_3.inc"
    security_hall_ginja_scene_geometry_texture_list_3_fields_0(security_hall_ginja_scene_geometry_texture_list_3_names)
};

Sint16 security_hall_ginja_scene_geometry_chunk_model_2_polygon_list[168] = {
ASSET_security_hall_ginja_scene_geometry_chunk_model_2_polygon_list
};

CnkDiffuseStream25 security_hall_ginja_scene_geometry_vertex_list_2 = {
ASSET_security_hall_ginja_scene_geometry_vertex_list_2
};

NJS_CNK_MODEL security_hall_ginja_scene_geometry_chunk_model_2 = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_chunk_model_2.inc"
    security_hall_ginja_scene_geometry_chunk_model_2_fields_0((Sint32*)&security_hall_ginja_scene_geometry_vertex_list_2, security_hall_ginja_scene_geometry_chunk_model_2_polygon_list)
};

NJS_TEXNAME security_hall_ginja_scene_geometry_texture_list_4_names[2] = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_texture_list_4_names.inc"
    { security_hall_ginja_scene_geometry_texture_list_4_names_fields_0(security_hall_miu64_ig011_label_2) },
    { security_hall_ginja_scene_geometry_texture_list_4_names_fields_1(security_hall_miu64_sh001_label_3) },
};

NJS_TEXLIST security_hall_ginja_scene_geometry_texture_list_4 = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_texture_list_4.inc"
    security_hall_ginja_scene_geometry_texture_list_4_fields_0(security_hall_ginja_scene_geometry_texture_list_4_names)
};

Sint16 security_hall_ginja_scene_geometry_chunk_model_3_polygon_list[190] = {
ASSET_security_hall_ginja_scene_geometry_chunk_model_3_polygon_list
};

CnkDiffuseStream48 security_hall_ginja_scene_geometry_vertex_list_3 = {
ASSET_security_hall_ginja_scene_geometry_vertex_list_3
};

NJS_CNK_MODEL security_hall_ginja_scene_geometry_chunk_model_3 = {
#include "assets/stg08D/security_hall_ginja_scene_geometry_chunk_model_3.inc"
    security_hall_ginja_scene_geometry_chunk_model_3_fields_0((Sint32*)&security_hall_ginja_scene_geometry_vertex_list_3, security_hall_ginja_scene_geometry_chunk_model_3_polygon_list)
};

#include "assets/stg08D/ginja_scene_descriptors.inc"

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
#include "common/bunchin.h"
#include "OBJECT/debris_piece_gc.h"





extern NJS_TEXLIST security_hall_ginja_scene_geometry_texture_list_1;
extern NJS_TEXLIST security_hall_ginja_scene_geometry_texture_list_2;
extern NJS_CNK_MODEL security_hall_ginja_scene_geometry_chunk_model_1;
extern NJS_TEXLIST security_hall_ginja_scene_geometry_texture_list_3;
extern NJS_CNK_MODEL security_hall_ginja_scene_geometry_chunk_model_2;
extern NJS_TEXLIST security_hall_ginja_scene_geometry_texture_list_4;
extern NJS_CNK_MODEL security_hall_ginja_scene_geometry_chunk_model_3;
extern NJS_TEXLIST security_hall_model_resources_texture_list_1;

NJS_TEXLIST *security_hall_ginja_scene_descriptors_texture_lists[6] = {
#include "assets/stg08D/security_hall_ginja_scene_descriptors_texture_lists.inc"
    security_hall_ginja_scene_descriptors_texture_lists_fields_0(&security_hall_ginja_scene_geometry_texture_list_1, &security_hall_ginja_scene_geometry_texture_list_2, &security_hall_ginja_scene_geometry_texture_list_3, &security_hall_ginja_scene_geometry_texture_list_4, &security_hall_model_resources_texture_list_1),
};

DebrisPiece security_hall_ginja_scene_descriptors_debris_pieces[6] = {
#include "assets/stg08D/security_hall_ginja_scene_descriptors_debris_pieces.inc"
security_hall_ginja_scene_descriptors_debris_pieces_fields_0(&security_hall_ginja_scene_geometry_texture_list_2, &security_hall_ginja_scene_geometry_chunk_model_1, &security_hall_ginja_scene_geometry_texture_list_2, &security_hall_ginja_scene_geometry_chunk_model_1, &security_hall_ginja_scene_geometry_texture_list_2, &security_hall_ginja_scene_geometry_chunk_model_1, &security_hall_ginja_scene_geometry_texture_list_2, &security_hall_ginja_scene_geometry_chunk_model_1, &security_hall_ginja_scene_geometry_texture_list_4, &security_hall_ginja_scene_geometry_chunk_model_3, &security_hall_ginja_scene_geometry_texture_list_3, &security_hall_ginja_scene_geometry_chunk_model_2)
};

u32 security_hall_ginja_scene_descriptors_unsigned_words_1 =
ASSET_security_hall_ginja_scene_descriptors_unsigned_words_1
;

u32 security_hall_ginja_scene_descriptors_unsigned_words_2 =
ASSET_security_hall_ginja_scene_descriptors_unsigned_words_2
;

f32 security_hall_device_broken_side_smoke_probability =
ASSET_lbl_8_data_4AD60
;

f32 security_hall_object_tank_exec_float_three =
ASSET_security_hall_object_tank_exec_float_three
;

f32 security_hall_object_tank_exec_float_one_2 =
ASSET_security_hall_object_tank_exec_float_one_2
;

NJS_POINT3 security_hall_ginja_scene_descriptors_points = {
ASSET_security_hall_ginja_scene_descriptors_points
};

CCL_INFO security_hall_ginja_scene_descriptors_collision_shapes_1[1] = {
ASSET_security_hall_ginja_scene_descriptors_collision_shapes_1
};

f32 securityhall_ginja_scene_models_float_value __attribute__((aligned(8))) = 0.4f;

u32 security_hall_ginja_scene_descriptors_word_data =
ASSET_security_hall_ginja_scene_descriptors_word_data
;

CCL_INFO security_hall_ginja_scene_descriptors_collision_shapes_2 = {
ASSET_security_hall_ginja_scene_descriptors_collision_shapes_2
};
