
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char white_jungle_j_torch01_label_1[10];
extern char white_jungle_j_torch02_label_1[10];
extern char white_jungle_j_torch03_label_1[10];
extern char white_jungle_j_torch04_label_1[10];
extern char white_jungle_j_torch05_label_1[10];
extern char white_jungle_j_torch06_label_1[10];
extern char white_jungle_j_torch07_label_1[10];
extern char white_jungle_j_torch08_label_1[10];
extern char white_jungle_j_torch09_label_1[10];
extern char white_jungle_j_torch10_label_1[10];
extern char white_jungle_j_torch11_label_1[10];
extern char white_jungle_j_torch12_label_1[10];
extern char white_jungle_j_torch13_label_1[10];
extern char white_jungle_j_torch14_label_1[10];
extern char white_jungle_j_torch15_label_1[10];
extern char white_jungle_j_torch16_label_1[10];
extern NJS_TEXNAME white_jungle_torch_textures_texture_names[16];
extern NJS_TEXLIST AnimatedGlowMarkerTextures;

char white_jungle_j_torch08_label_1[10] __attribute__((aligned(4))) = "j_torch08";

char white_jungle_j_torch09_label_1[10] __attribute__((aligned(4))) = "j_torch09";

char white_jungle_j_torch10_label_1[10] __attribute__((aligned(4))) = "j_torch10";

char white_jungle_j_torch11_label_1[10] __attribute__((aligned(4))) = "j_torch11";

char white_jungle_j_torch12_label_1[10] __attribute__((aligned(4))) = "j_torch12";

char white_jungle_j_torch13_label_1[10] __attribute__((aligned(4))) = "j_torch13";

char white_jungle_j_torch14_label_1[10] __attribute__((aligned(4))) = "j_torch14";

char white_jungle_j_torch15_label_1[10] __attribute__((aligned(4))) = "j_torch15";

char white_jungle_j_torch16_label_1[10] __attribute__((aligned(4))) = "j_torch16";

NJS_TEXNAME white_jungle_torch_textures_texture_names[16] = {
#include "assets/stg04D/white_jungle_torch_textures_texture_names.inc"
    { white_jungle_torch_textures_texture_names_fields_0(white_jungle_j_torch01_label_1) },
    { white_jungle_torch_textures_texture_names_fields_1(white_jungle_j_torch02_label_1) },
    { white_jungle_torch_textures_texture_names_fields_2(white_jungle_j_torch03_label_1) },
    { white_jungle_torch_textures_texture_names_fields_3(white_jungle_j_torch04_label_1) },
    { white_jungle_torch_textures_texture_names_fields_4(white_jungle_j_torch05_label_1) },
    { white_jungle_torch_textures_texture_names_fields_5(white_jungle_j_torch06_label_1) },
    { white_jungle_torch_textures_texture_names_fields_6(white_jungle_j_torch07_label_1) },
    { white_jungle_torch_textures_texture_names_fields_7(white_jungle_j_torch08_label_1) },
    { white_jungle_torch_textures_texture_names_fields_8(white_jungle_j_torch09_label_1) },
    { white_jungle_torch_textures_texture_names_fields_9(white_jungle_j_torch10_label_1) },
    { white_jungle_torch_textures_texture_names_fields_10(white_jungle_j_torch11_label_1) },
    { white_jungle_torch_textures_texture_names_fields_11(white_jungle_j_torch12_label_1) },
    { white_jungle_torch_textures_texture_names_fields_12(white_jungle_j_torch13_label_1) },
    { white_jungle_torch_textures_texture_names_fields_13(white_jungle_j_torch14_label_1) },
    { white_jungle_torch_textures_texture_names_fields_14(white_jungle_j_torch15_label_1) },
    { white_jungle_torch_textures_texture_names_fields_15(white_jungle_j_torch16_label_1) },
};

NJS_TEXLIST AnimatedGlowMarkerTextures = {
#include "assets/stg04D/AnimatedGlowMarkerTextures.inc"
    AnimatedGlowMarkerTextures_fields_0(white_jungle_torch_textures_texture_names)
};

extern NJS_TEXLIST AnimatedGlowMarkerBaseTextures;

NJS_TEXLIST *white_jungle_torch_textures_texture_lists[] = {
#include "assets/stg04D/white_jungle_torch_textures_texture_lists.inc"
    white_jungle_torch_textures_texture_lists_fields_0(&AnimatedGlowMarkerBaseTextures, &AnimatedGlowMarkerTextures),
};

#include "assets/stg04D/collision_shape.inc"

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO white_jungle_collision_shape_collision_shapes[2] = {
ASSET_white_jungle_collision_shape_collision_shapes
};

#include "samt/core.h"

#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"

#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char white_jungle_miu128_wj001_label_1[13];
extern char white_jungle_miu64_green008_label_3[15];
extern NJS_TEXNAME white_jungle_collision_shape_texture_list_names[2];
extern NJS_TEXLIST white_jungle_collision_shape_texture_list;
extern NJS_POINT3 white_jungle_collision_shape_geometry_object_1_model_vertex_arrays_1_components[15];
extern Uint32 white_jungle_collision_shape_geometry_object_1_model_vertex_arrays_2_components[15];
extern NJS_TEX white_jungle_collision_shape_geometry_object_1_model_vertex_arrays_3_components[26];
extern GJS_ARRAY white_jungle_collision_shape_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_collision_shape_geometry_meshes_1_1_materials[10];
extern Uint8 white_jungle_collision_shape_geometry_meshes_1_1_display_list[96];
extern GJS_MESHSET white_jungle_collision_shape_geometry_meshes_1[1];
extern GJS_MODEL white_jungle_collision_shape_geometry_object_1_model;
extern GJS_OBJECT white_jungle_collision_shape_geometry_object_1;
extern NJS_POINT3 white_jungle_collision_shape_geometry_object_2_model_vertex_arrays_1_components[44];
extern Uint32 white_jungle_collision_shape_geometry_object_2_model_vertex_arrays_2_components[44];
extern NJS_TEX white_jungle_collision_shape_geometry_object_2_model_vertex_arrays_3_components[66];
extern GJS_ARRAY white_jungle_collision_shape_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_collision_shape_geometry_meshes_2_1_materials[10];
extern Uint8 white_jungle_collision_shape_geometry_meshes_2_1_display_list[256];
extern GJS_MESHSET white_jungle_collision_shape_geometry_meshes_2[1];
extern GJS_MODEL white_jungle_collision_shape_geometry_object_2_model;
extern GJS_OBJECT white_jungle_collision_shape_geometry_object_2;

char white_jungle_miu128_wj001_label_1[13] __attribute__((aligned(4))) = "miu128_wj001";

char white_jungle_miu64_green008_label_3[15] __attribute__((aligned(4))) = "miu64_green008";

NJS_TEXNAME white_jungle_collision_shape_texture_list_names[2] = {
#include "assets/stg04D/white_jungle_collision_shape_texture_list_names.inc"
    { white_jungle_collision_shape_texture_list_names_fields_0(white_jungle_miu128_wj001_label_1) },
    { white_jungle_collision_shape_texture_list_names_fields_1(white_jungle_miu64_green008_label_3) },
};

NJS_TEXLIST white_jungle_collision_shape_texture_list = {
#include "assets/stg04D/white_jungle_collision_shape_texture_list.inc"
    white_jungle_collision_shape_texture_list_fields_0(white_jungle_collision_shape_texture_list_names)
};

NJS_POINT3 white_jungle_collision_shape_geometry_object_1_model_vertex_arrays_1_components[15] = {
ASSET_white_jungle_collision_shape_geometry_object_1_model_vertex_arrays_1_components
};

Uint32 white_jungle_collision_shape_geometry_object_1_model_vertex_arrays_2_components[15] = {
ASSET_white_jungle_collision_shape_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX white_jungle_collision_shape_geometry_object_1_model_vertex_arrays_3_components[26] = {
ASSET_white_jungle_collision_shape_geometry_object_1_model_vertex_arrays_3_components
};

GJS_ARRAY white_jungle_collision_shape_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg04D/white_jungle/collision_shape_geometry_object_1_model_vertex_arrays.inc"
    collision_shape_geometry_object_1_model_vertex_arrays_fields_0(white_jungle_collision_shape_geometry_object_1_model_vertex_arrays_1_components, white_jungle_collision_shape_geometry_object_1_model_vertex_arrays_2_components, white_jungle_collision_shape_geometry_object_1_model_vertex_arrays_3_components),
};

GJS_MATERIAL white_jungle_collision_shape_geometry_meshes_1_1_materials[10] = {
ASSET_white_jungle_collision_shape_geometry_meshes_1_1_materials
};

Uint8 white_jungle_collision_shape_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_white_jungle_collision_shape_geometry_meshes_1_1_display_list
};

GJS_MESHSET white_jungle_collision_shape_geometry_meshes_1[1] = {
#include "assets/stg04D/white_jungle_collision_shape_geometry_meshes_1.inc"
    { white_jungle_collision_shape_geometry_meshes_1_fields_0(white_jungle_collision_shape_geometry_meshes_1_1_materials, white_jungle_collision_shape_geometry_meshes_1_1_display_list) },
};

GJS_MODEL white_jungle_collision_shape_geometry_object_1_model = {
#include "assets/stg04D/white_jungle_collision_shape_geometry_object_1_model.inc"
    white_jungle_collision_shape_geometry_object_1_model_fields_0(white_jungle_collision_shape_geometry_object_1_model_vertex_arrays, NULL, white_jungle_collision_shape_geometry_meshes_1, NULL)
};

GJS_OBJECT white_jungle_collision_shape_geometry_object_1 = {
#include "assets/stg04D/white_jungle_collision_shape_geometry_object_1.inc"
    white_jungle_collision_shape_geometry_object_1_fields_0(&white_jungle_collision_shape_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 white_jungle_collision_shape_geometry_object_2_model_vertex_arrays_1_components[44] = {
ASSET_white_jungle_collision_shape_geometry_object_2_model_vertex_arrays_1_components
};

Uint32 white_jungle_collision_shape_geometry_object_2_model_vertex_arrays_2_components[44] = {
ASSET_white_jungle_collision_shape_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX white_jungle_collision_shape_geometry_object_2_model_vertex_arrays_3_components[66] = {
ASSET_white_jungle_collision_shape_geometry_object_2_model_vertex_arrays_3_components
};

GJS_ARRAY white_jungle_collision_shape_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg04D/white_jungle/collision_shape_geometry_object_2_model_vertex_arrays.inc"
    collision_shape_geometry_object_2_model_vertex_arrays_fields_0(white_jungle_collision_shape_geometry_object_2_model_vertex_arrays_1_components, white_jungle_collision_shape_geometry_object_2_model_vertex_arrays_2_components, white_jungle_collision_shape_geometry_object_2_model_vertex_arrays_3_components),
};

GJS_MATERIAL white_jungle_collision_shape_geometry_meshes_2_1_materials[10] = {
ASSET_white_jungle_collision_shape_geometry_meshes_2_1_materials
};

Uint8 white_jungle_collision_shape_geometry_meshes_2_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_white_jungle_collision_shape_geometry_meshes_2_1_display_list
};

GJS_MESHSET white_jungle_collision_shape_geometry_meshes_2[1] = {
#include "assets/stg04D/white_jungle_collision_shape_geometry_meshes_2.inc"
    { white_jungle_collision_shape_geometry_meshes_2_fields_0(white_jungle_collision_shape_geometry_meshes_2_1_materials, white_jungle_collision_shape_geometry_meshes_2_1_display_list) },
};

GJS_MODEL white_jungle_collision_shape_geometry_object_2_model = {
#include "assets/stg04D/white_jungle_collision_shape_geometry_object_2_model.inc"
    white_jungle_collision_shape_geometry_object_2_model_fields_0(white_jungle_collision_shape_geometry_object_2_model_vertex_arrays, NULL, NULL, white_jungle_collision_shape_geometry_meshes_2)
};

GJS_OBJECT white_jungle_collision_shape_geometry_object_2 = {
#include "assets/stg04D/white_jungle_collision_shape_geometry_object_2.inc"
    white_jungle_collision_shape_geometry_object_2_fields_0(&white_jungle_collision_shape_geometry_object_2_model, &white_jungle_collision_shape_geometry_object_1, NULL)
};

NJS_TEXLIST *white_jungle_collision_shape_texture_lists[] = {
#include "assets/stg04D/white_jungle_collision_shape_texture_lists.inc"
    white_jungle_collision_shape_texture_lists_fields_0(&white_jungle_collision_shape_texture_list),
};
