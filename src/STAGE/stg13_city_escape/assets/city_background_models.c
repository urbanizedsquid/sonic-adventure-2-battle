#include "assets/stg13D/city_background_models.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
extern char city_escape_miu256_ce001_label_5[13];
extern char city_escape_miu32_ce003_label_5[12];
extern char city_escape_miu64_ce001_label_5[12];
extern NJS_TEXLIST city_escape_cityescape_texture_list;
extern GJS_ARRAY city_escape_city_background_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL city_escape_city_background_arrays_geometry_materials_1[10];
extern GJS_MATERIAL city_escape_city_background_arrays_geometry_materials_2[1];

typedef struct {
    Uint8 position_index;
    Uint8 color_index;
    Uint8 uv_index;
} GinjaColorVertexIndex;
size_assert(GinjaColorVertexIndex, 3);

typedef struct {
    Uint8 red;
    Uint8 green;
    Uint8 blue;
    Uint8 alpha;
} GinjaRGBA8;
size_assert(GinjaRGBA8, 4);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[18];
    Uint8 fifo_nops_57[7];
} GinjaDisplayList_203C80;
size_assert(GinjaDisplayList_203C80, 64);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[17];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[3];
    Uint8 fifo_nops_66[30];
} GinjaDisplayList_204540;
size_assert(GinjaDisplayList_204540, 96);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[8];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[8];
    Uint8 fifo_nops_54[10];
} GinjaDisplayList_204A40;
size_assert(GinjaDisplayList_204A40, 64);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[6];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[6];
    Uint8 fifo_nops_42[22];
} GinjaDisplayList_204A80;
size_assert(GinjaDisplayList_204A80, 64);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[5];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[11];
    Uint8 primitive_2;
    Uint8 vertex_count_2_high;
    Uint8 vertex_count_2_low;
    GinjaColorVertexIndex vertices_2[5];
    Uint8 primitive_3;
    Uint8 vertex_count_3_high;
    Uint8 vertex_count_3_low;
    GinjaColorVertexIndex vertices_3[7];
} GinjaDisplayList_204B40;
size_assert(GinjaDisplayList_204B40, 96);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[5];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[9];
    Uint8 fifo_nops_48[16];
} GinjaDisplayList_204D60;
size_assert(GinjaDisplayList_204D60, 64);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[8];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[8];
    Uint8 fifo_nops_54[10];
} GinjaDisplayList_202880;
size_assert(GinjaDisplayList_202880, 64);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[6];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[6];
    Uint8 fifo_nops_42[22];
} GinjaDisplayList_2028C0;
size_assert(GinjaDisplayList_2028C0, 64);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[5];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[11];
    Uint8 primitive_2;
    Uint8 vertex_count_2_high;
    Uint8 vertex_count_2_low;
    GinjaColorVertexIndex vertices_2[5];
    Uint8 primitive_3;
    Uint8 vertex_count_3_high;
    Uint8 vertex_count_3_low;
    GinjaColorVertexIndex vertices_3[7];
} GinjaDisplayList_202980;
size_assert(GinjaDisplayList_202980, 96);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[8];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[8];
    Uint8 fifo_nops_54[10];
} GinjaDisplayList_203080;
size_assert(GinjaDisplayList_203080, 64);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[6];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[6];
    Uint8 fifo_nops_42[22];
} GinjaDisplayList_2030C0;
size_assert(GinjaDisplayList_2030C0, 64);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[5];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[11];
    Uint8 primitive_2;
    Uint8 vertex_count_2_high;
    Uint8 vertex_count_2_low;
    GinjaColorVertexIndex vertices_2[5];
    Uint8 primitive_3;
    Uint8 vertex_count_3_high;
    Uint8 vertex_count_3_low;
    GinjaColorVertexIndex vertices_3[7];
} GinjaDisplayList_203180;
size_assert(GinjaDisplayList_203180, 96);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[8];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[8];
    Uint8 fifo_nops_54[10];
} GinjaDisplayList_2038A0;
size_assert(GinjaDisplayList_2038A0, 64);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[6];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[6];
    Uint8 fifo_nops_42[22];
} GinjaDisplayList_2038E0;
size_assert(GinjaDisplayList_2038E0, 64);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[5];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[11];
    Uint8 primitive_2;
    Uint8 vertex_count_2_high;
    Uint8 vertex_count_2_low;
    GinjaColorVertexIndex vertices_2[5];
    Uint8 primitive_3;
    Uint8 vertex_count_3_high;
    Uint8 vertex_count_3_low;
    GinjaColorVertexIndex vertices_3[7];
} GinjaDisplayList_2039A0;
size_assert(GinjaDisplayList_2039A0, 96);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[8];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[8];
    Uint8 fifo_nops_54[10];
} GinjaDisplayList_204160;
size_assert(GinjaDisplayList_204160, 64);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[6];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[6];
    Uint8 fifo_nops_42[22];
} GinjaDisplayList_2041A0;
size_assert(GinjaDisplayList_2041A0, 64);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[5];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[11];
    Uint8 primitive_2;
    Uint8 vertex_count_2_high;
    Uint8 vertex_count_2_low;
    GinjaColorVertexIndex vertices_2[5];
    Uint8 primitive_3;
    Uint8 vertex_count_3_high;
    Uint8 vertex_count_3_low;
    GinjaColorVertexIndex vertices_3[7];
} GinjaDisplayList_204260;
size_assert(GinjaDisplayList_204260, 96);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[6];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[6];
    Uint8 fifo_nops_42[22];
} GinjaDisplayList_202BA0;
size_assert(GinjaDisplayList_202BA0, 64);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[9];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[3];
    Uint8 fifo_nops_42[22];
} GinjaDisplayList_2033C0;
size_assert(GinjaDisplayList_2033C0, 64);


GinjaDisplayList_202880 city_escape_city_background_models_geometry_meshes_1_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_1_1_display_list
};

GinjaDisplayList_2028C0 city_escape_city_background_models_geometry_meshes_1_2_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_1[2] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_1.inc"
    { city_escape_city_background_models_geometry_meshes_1_fields_0(city_escape_city_background_arrays_geometry_materials_1, &city_escape_city_background_models_geometry_meshes_1_1_display_list) },
    { city_escape_city_background_models_geometry_meshes_1_fields_1(city_escape_city_background_arrays_geometry_materials_2, &city_escape_city_background_models_geometry_meshes_1_2_display_list) },
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_1[10] = {
ASSET_city_escape_city_background_models_geometry_materials_1
};

GinjaDisplayList_202980 city_escape_city_background_models_geometry_meshes_2_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_2[1] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_2.inc"
    { city_escape_city_background_models_geometry_meshes_2_fields_0(city_escape_city_background_models_geometry_materials_1, &city_escape_city_background_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL city_escape_city_background_models_geometry_object_1_model = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_1_model.inc"
    city_escape_city_background_models_geometry_object_1_model_fields_0(city_escape_city_background_models_geometry_object_1_model_vertex_arrays, 0, city_escape_city_background_models_geometry_meshes_1, city_escape_city_background_models_geometry_meshes_2)
};

GJS_OBJECT city_escape_city_background_models_geometry_object_1 = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_1.inc"
    city_escape_city_background_models_geometry_object_1_fields_0(&city_escape_city_background_models_geometry_object_1_model, 0, 0)
};

NJS_POINT3 city_escape_city_background_models_points_1[8] = {
ASSET_city_escape_city_background_models_points_1
};

GinjaRGBA8 city_escape_city_background_models_geometry_object_2_model_vertex_arrays_2_components[8] = {
ASSET_city_escape_city_background_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX city_escape_city_background_models_textures_1[10] = {
ASSET_city_escape_city_background_models_textures_1
};

GJS_ARRAY city_escape_city_background_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city/background_models_geometry_object_2_model_vertex_arrays.inc"
    background_models_geometry_object_2_model_vertex_arrays_fields_0((city_escape_city_background_models_points_1), (city_escape_city_background_models_geometry_object_2_model_vertex_arrays_2_components), (city_escape_city_background_models_textures_1)),
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_2[10] = {
ASSET_city_escape_city_background_models_geometry_materials_2
};

GinjaDisplayList_202BA0 city_escape_city_background_models_geometry_meshes_3_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_3[1] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_3.inc"
    { city_escape_city_background_models_geometry_meshes_3_fields_0(city_escape_city_background_models_geometry_materials_2, &city_escape_city_background_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL city_escape_city_background_models_geometry_object_2_model = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_2_model.inc"
    city_escape_city_background_models_geometry_object_2_model_fields_0(city_escape_city_background_models_geometry_object_2_model_vertex_arrays, 0, 0, city_escape_city_background_models_geometry_meshes_3)
};

GJS_OBJECT city_escape_city_background_models_geometry_object_2 = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_2.inc"
    city_escape_city_background_models_geometry_object_2_fields_0(&city_escape_city_background_models_geometry_object_2_model, &city_escape_city_background_models_geometry_object_1, 0)
};

NJS_TEXNAME city_escape_city_background_models_texture_list_1_names[3] = {
#include "assets/stg13D/city_escape_city_background_models_texture_list_1_names.inc"
    { city_escape_city_background_models_texture_list_1_names_fields_0(city_escape_miu256_ce001_label_5) },
    { city_escape_city_background_models_texture_list_1_names_fields_1(city_escape_miu32_ce003_label_5) },
    { city_escape_city_background_models_texture_list_1_names_fields_2(city_escape_miu64_ce001_label_5) },
};

NJS_TEXLIST city_escape_city_background_models_texture_list_1 = {
#include "assets/stg13D/city_escape_city_background_models_texture_list_1.inc"
    city_escape_city_background_models_texture_list_1_fields_0(city_escape_city_background_models_texture_list_1_names)
};

NJS_POINT3 city_escape_city_background_models_points_2[40] = {
ASSET_city_escape_city_background_models_points_2
};

GinjaRGBA8 city_escape_city_background_models_geometry_object_3_model_vertex_arrays_2_components[40] = {
ASSET_city_escape_city_background_models_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX city_escape_city_background_models_textures_2[54] = {
ASSET_city_escape_city_background_models_textures_2
};

GJS_ARRAY city_escape_city_background_models_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city/background_models_geometry_object_3_model_vertex_arrays.inc"
    background_models_geometry_object_3_model_vertex_arrays_fields_0((city_escape_city_background_models_points_2), (city_escape_city_background_models_geometry_object_3_model_vertex_arrays_2_components), (city_escape_city_background_models_textures_2)),
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_3[10] = {
ASSET_city_escape_city_background_models_geometry_materials_3
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_4[1] = {
ASSET_city_escape_city_background_models_geometry_materials_4
};

GinjaDisplayList_203080 city_escape_city_background_models_geometry_meshes_4_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_4_1_display_list
};

GinjaDisplayList_2030C0 city_escape_city_background_models_geometry_meshes_4_2_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_4_2_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_4[2] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_4.inc"
    { city_escape_city_background_models_geometry_meshes_4_fields_0(city_escape_city_background_models_geometry_materials_3, &city_escape_city_background_models_geometry_meshes_4_1_display_list) },
    { city_escape_city_background_models_geometry_meshes_4_fields_1(city_escape_city_background_models_geometry_materials_4, &city_escape_city_background_models_geometry_meshes_4_2_display_list) },
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_5[10] = {
ASSET_city_escape_city_background_models_geometry_materials_5
};

GinjaDisplayList_203180 city_escape_city_background_models_geometry_meshes_5_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_5_1_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_5[1] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_5.inc"
    { city_escape_city_background_models_geometry_meshes_5_fields_0(city_escape_city_background_models_geometry_materials_5, &city_escape_city_background_models_geometry_meshes_5_1_display_list) },
};

GJS_MODEL city_escape_city_background_models_geometry_object_3_model = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_3_model.inc"
    city_escape_city_background_models_geometry_object_3_model_fields_0(city_escape_city_background_models_geometry_object_3_model_vertex_arrays, 0, city_escape_city_background_models_geometry_meshes_4, city_escape_city_background_models_geometry_meshes_5)
};

GJS_OBJECT city_escape_city_background_models_geometry_object_3 = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_3.inc"
    city_escape_city_background_models_geometry_object_3_fields_0(&city_escape_city_background_models_geometry_object_3_model, 0, 0)
};

NJS_POINT3 city_escape_city_background_models_points_3[10] = {
ASSET_city_escape_city_background_models_points_3
};

GinjaRGBA8 city_escape_city_background_models_geometry_object_4_model_vertex_arrays_2_components[10] = {
ASSET_city_escape_city_background_models_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX city_escape_city_background_models_textures_3[12] = {
ASSET_city_escape_city_background_models_textures_3
};

GJS_ARRAY city_escape_city_background_models_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city/background_models_geometry_object_4_model_vertex_arrays.inc"
    background_models_geometry_object_4_model_vertex_arrays_fields_0((city_escape_city_background_models_points_3), (city_escape_city_background_models_geometry_object_4_model_vertex_arrays_2_components), (city_escape_city_background_models_textures_3)),
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_6[10] = {
ASSET_city_escape_city_background_models_geometry_materials_6
};

GinjaDisplayList_2033C0 city_escape_city_background_models_geometry_meshes_6_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_6_1_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_6[1] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_6.inc"
    { city_escape_city_background_models_geometry_meshes_6_fields_0(city_escape_city_background_models_geometry_materials_6, &city_escape_city_background_models_geometry_meshes_6_1_display_list) },
};

GJS_MODEL city_escape_city_background_models_geometry_object_4_model = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_4_model.inc"
    city_escape_city_background_models_geometry_object_4_model_fields_0(city_escape_city_background_models_geometry_object_4_model_vertex_arrays, 0, 0, city_escape_city_background_models_geometry_meshes_6)
};

GJS_OBJECT city_escape_city_background_models_geometry_object_4 = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_4.inc"
    city_escape_city_background_models_geometry_object_4_fields_0(&city_escape_city_background_models_geometry_object_4_model, &city_escape_city_background_models_geometry_object_3, 0)
};

NJS_TEXNAME city_escape_city_background_models_texture_list_2_names[3] = {
#include "assets/stg13D/city_escape_city_background_models_texture_list_2_names.inc"
    { city_escape_city_background_models_texture_list_2_names_fields_0(city_escape_miu256_ce001_label_5) },
    { city_escape_city_background_models_texture_list_2_names_fields_1(city_escape_miu32_ce003_label_5) },
    { city_escape_city_background_models_texture_list_2_names_fields_2(city_escape_miu64_ce001_label_5) },
};

NJS_TEXLIST city_escape_city_background_models_texture_list_2 = {
#include "assets/stg13D/city_escape_city_background_models_texture_list_2.inc"
    city_escape_city_background_models_texture_list_2_fields_0(city_escape_city_background_models_texture_list_2_names)
};

NJS_POINT3 city_escape_city_background_models_points_4[40] = {
ASSET_city_escape_city_background_models_points_4
};

GinjaRGBA8 city_escape_city_background_models_geometry_object_5_model_vertex_arrays_2_components[40] = {
ASSET_city_escape_city_background_models_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX city_escape_city_background_models_textures_4[54] = {
ASSET_city_escape_city_background_models_textures_4
};

GJS_ARRAY city_escape_city_background_models_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city/background_models_geometry_object_5_model_vertex_arrays.inc"
    background_models_geometry_object_5_model_vertex_arrays_fields_0((city_escape_city_background_models_points_4), (city_escape_city_background_models_geometry_object_5_model_vertex_arrays_2_components), (city_escape_city_background_models_textures_4)),
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_7[10] = {
ASSET_city_escape_city_background_models_geometry_materials_7
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_8[1] = {
ASSET_city_escape_city_background_models_geometry_materials_8
};

GinjaDisplayList_2038A0 city_escape_city_background_models_geometry_meshes_7_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_7_1_display_list
};

GinjaDisplayList_2038E0 city_escape_city_background_models_geometry_meshes_7_2_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_7_2_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_7[2] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_7.inc"
    { city_escape_city_background_models_geometry_meshes_7_fields_0(city_escape_city_background_models_geometry_materials_7, &city_escape_city_background_models_geometry_meshes_7_1_display_list) },
    { city_escape_city_background_models_geometry_meshes_7_fields_1(city_escape_city_background_models_geometry_materials_8, &city_escape_city_background_models_geometry_meshes_7_2_display_list) },
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_9[10] = {
ASSET_city_escape_city_background_models_geometry_materials_9
};

GinjaDisplayList_2039A0 city_escape_city_background_models_geometry_meshes_8_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_8_1_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_8[1] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_8.inc"
    { city_escape_city_background_models_geometry_meshes_8_fields_0(city_escape_city_background_models_geometry_materials_9, &city_escape_city_background_models_geometry_meshes_8_1_display_list) },
};

GJS_MODEL city_escape_city_background_models_geometry_object_5_model = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_5_model.inc"
    city_escape_city_background_models_geometry_object_5_model_fields_0(city_escape_city_background_models_geometry_object_5_model_vertex_arrays, 0, city_escape_city_background_models_geometry_meshes_7, city_escape_city_background_models_geometry_meshes_8)
};

GJS_OBJECT city_escape_city_background_models_geometry_object_5 = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_5.inc"
    city_escape_city_background_models_geometry_object_5_fields_0(&city_escape_city_background_models_geometry_object_5_model, 0, 0)
};

NJS_POINT3 city_escape_city_background_models_points_5[18] = {
ASSET_city_escape_city_background_models_points_5
};

GinjaRGBA8 city_escape_city_background_models_geometry_object_6_model_vertex_arrays_2_components[18] = {
ASSET_city_escape_city_background_models_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX city_escape_city_background_models_textures_5[18] = {
ASSET_city_escape_city_background_models_textures_5
};

GJS_ARRAY city_escape_city_background_models_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city/background_models_geometry_object_6_model_vertex_arrays.inc"
    background_models_geometry_object_6_model_vertex_arrays_fields_0((city_escape_city_background_models_points_5), (city_escape_city_background_models_geometry_object_6_model_vertex_arrays_2_components), (city_escape_city_background_models_textures_5)),
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_10[10] = {
ASSET_city_escape_city_background_models_geometry_materials_10
};

GinjaDisplayList_203C80 city_escape_city_background_models_geometry_meshes_9_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_9_1_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_9[1] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_9.inc"
    { city_escape_city_background_models_geometry_meshes_9_fields_0(city_escape_city_background_models_geometry_materials_10, &city_escape_city_background_models_geometry_meshes_9_1_display_list) },
};

GJS_MODEL city_escape_city_background_models_geometry_object_6_model = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_6_model.inc"
    city_escape_city_background_models_geometry_object_6_model_fields_0(city_escape_city_background_models_geometry_object_6_model_vertex_arrays, 0, 0, city_escape_city_background_models_geometry_meshes_9)
};

GJS_OBJECT city_escape_city_background_models_geometry_object_6 = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_6.inc"
    city_escape_city_background_models_geometry_object_6_fields_0(&city_escape_city_background_models_geometry_object_6_model, &city_escape_city_background_models_geometry_object_5, 0)
};

NJS_TEXNAME city_escape_city_background_models_texture_list_3_names[3] = {
#include "assets/stg13D/city_escape_city_background_models_texture_list_3_names.inc"
    { city_escape_city_background_models_texture_list_3_names_fields_0(city_escape_miu256_ce001_label_5) },
    { city_escape_city_background_models_texture_list_3_names_fields_1(city_escape_miu32_ce003_label_5) },
    { city_escape_city_background_models_texture_list_3_names_fields_2(city_escape_miu64_ce001_label_5) },
};

NJS_TEXLIST city_escape_city_background_models_texture_list_3 = {
#include "assets/stg13D/city_escape_city_background_models_texture_list_3.inc"
    city_escape_city_background_models_texture_list_3_fields_0(city_escape_city_background_models_texture_list_3_names)
};

NJS_POINT3 city_escape_city_background_models_points_6[40] = {
ASSET_city_escape_city_background_models_points_6
};

GinjaRGBA8 city_escape_city_background_models_geometry_object_7_model_vertex_arrays_2_components[40] = {
ASSET_city_escape_city_background_models_geometry_object_7_model_vertex_arrays_2_components
};

NJS_TEX city_escape_city_background_models_textures_6[54] = {
ASSET_city_escape_city_background_models_textures_6
};

GJS_ARRAY city_escape_city_background_models_geometry_object_7_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city/background_models_geometry_object_7_model_vertex_arrays.inc"
    background_models_geometry_object_7_model_vertex_arrays_fields_0((city_escape_city_background_models_points_6), (city_escape_city_background_models_geometry_object_7_model_vertex_arrays_2_components), (city_escape_city_background_models_textures_6)),
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_11[10] = {
ASSET_city_escape_city_background_models_geometry_materials_11
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_12[1] = {
ASSET_city_escape_city_background_models_geometry_materials_12
};

GinjaDisplayList_204160 city_escape_city_background_models_geometry_meshes_10_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_10_1_display_list
};

GinjaDisplayList_2041A0 city_escape_city_background_models_geometry_meshes_10_2_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_10_2_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_10[2] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_10.inc"
    { city_escape_city_background_models_geometry_meshes_10_fields_0(city_escape_city_background_models_geometry_materials_11, &city_escape_city_background_models_geometry_meshes_10_1_display_list) },
    { city_escape_city_background_models_geometry_meshes_10_fields_1(city_escape_city_background_models_geometry_materials_12, &city_escape_city_background_models_geometry_meshes_10_2_display_list) },
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_13[10] = {
ASSET_city_escape_city_background_models_geometry_materials_13
};

GinjaDisplayList_204260 city_escape_city_background_models_geometry_meshes_11_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_11_1_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_11[1] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_11.inc"
    { city_escape_city_background_models_geometry_meshes_11_fields_0(city_escape_city_background_models_geometry_materials_13, &city_escape_city_background_models_geometry_meshes_11_1_display_list) },
};

GJS_MODEL city_escape_city_background_models_geometry_object_7_model = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_7_model.inc"
    city_escape_city_background_models_geometry_object_7_model_fields_0(city_escape_city_background_models_geometry_object_7_model_vertex_arrays, 0, city_escape_city_background_models_geometry_meshes_10, city_escape_city_background_models_geometry_meshes_11)
};

GJS_OBJECT city_escape_city_background_models_geometry_object_7 = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_7.inc"
    city_escape_city_background_models_geometry_object_7_fields_0(&city_escape_city_background_models_geometry_object_7_model, 0, 0)
};

NJS_POINT3 city_escape_city_background_models_points_7[18] = {
ASSET_city_escape_city_background_models_points_7
};

GinjaRGBA8 city_escape_city_background_models_geometry_object_8_model_vertex_arrays_2_components[18] = {
ASSET_city_escape_city_background_models_geometry_object_8_model_vertex_arrays_2_components
};

NJS_TEX city_escape_city_background_models_textures_7[18] = {
ASSET_city_escape_city_background_models_textures_7
};

GJS_ARRAY city_escape_city_background_models_geometry_object_8_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city/background_models_geometry_object_8_model_vertex_arrays.inc"
    background_models_geometry_object_8_model_vertex_arrays_fields_0((city_escape_city_background_models_points_7), (city_escape_city_background_models_geometry_object_8_model_vertex_arrays_2_components), (city_escape_city_background_models_textures_7)),
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_14[10] = {
ASSET_city_escape_city_background_models_geometry_materials_14
};

GinjaDisplayList_204540 city_escape_city_background_models_geometry_meshes_12_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_12_1_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_12[1] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_12.inc"
    { city_escape_city_background_models_geometry_meshes_12_fields_0(city_escape_city_background_models_geometry_materials_14, &city_escape_city_background_models_geometry_meshes_12_1_display_list) },
};

GJS_MODEL city_escape_city_background_models_geometry_object_8_model = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_8_model.inc"
    city_escape_city_background_models_geometry_object_8_model_fields_0(city_escape_city_background_models_geometry_object_8_model_vertex_arrays, 0, 0, city_escape_city_background_models_geometry_meshes_12)
};

GJS_OBJECT city_escape_city_background_models_geometry_object_8 = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_8.inc"
    city_escape_city_background_models_geometry_object_8_fields_0(&city_escape_city_background_models_geometry_object_8_model, &city_escape_city_background_models_geometry_object_7, 0)
};

NJS_TEXNAME city_escape_city_background_models_texture_list_4_names[3] = {
#include "assets/stg13D/city_escape_city_background_models_texture_list_4_names.inc"
    { city_escape_city_background_models_texture_list_4_names_fields_0(city_escape_miu256_ce001_label_5) },
    { city_escape_city_background_models_texture_list_4_names_fields_1(city_escape_miu32_ce003_label_5) },
    { city_escape_city_background_models_texture_list_4_names_fields_2(city_escape_miu64_ce001_label_5) },
};

NJS_TEXLIST city_escape_city_background_models_texture_list_4 = {
#include "assets/stg13D/city_escape_city_background_models_texture_list_4.inc"
    city_escape_city_background_models_texture_list_4_fields_0(city_escape_city_background_models_texture_list_4_names)
};

NJS_POINT3 city_escape_city_background_models_points_8[40] = {
ASSET_city_escape_city_background_models_points_8
};

GinjaRGBA8 city_escape_city_background_models_geometry_object_9_model_vertex_arrays_2_components[40] = {
ASSET_city_escape_city_background_models_geometry_object_9_model_vertex_arrays_2_components
};

NJS_TEX city_escape_city_background_models_textures_8[54] = {
ASSET_city_escape_city_background_models_textures_8
};

GJS_ARRAY city_escape_city_background_models_geometry_object_9_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city/background_models_geometry_object_9_model_vertex_arrays.inc"
    background_models_geometry_object_9_model_vertex_arrays_fields_0((city_escape_city_background_models_points_8), (city_escape_city_background_models_geometry_object_9_model_vertex_arrays_2_components), (city_escape_city_background_models_textures_8)),
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_15[10] = {
ASSET_city_escape_city_background_models_geometry_materials_15
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_16[1] = {
ASSET_city_escape_city_background_models_geometry_materials_16
};

GinjaDisplayList_204A40 city_escape_city_background_models_geometry_meshes_13_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_13_1_display_list
};

GinjaDisplayList_204A80 city_escape_city_background_models_geometry_meshes_13_2_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_13_2_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_13[2] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_13.inc"
    { city_escape_city_background_models_geometry_meshes_13_fields_0(city_escape_city_background_models_geometry_materials_15, &city_escape_city_background_models_geometry_meshes_13_1_display_list) },
    { city_escape_city_background_models_geometry_meshes_13_fields_1(city_escape_city_background_models_geometry_materials_16, &city_escape_city_background_models_geometry_meshes_13_2_display_list) },
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_17[10] = {
ASSET_city_escape_city_background_models_geometry_materials_17
};

GinjaDisplayList_204B40 city_escape_city_background_models_geometry_meshes_14_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_14_1_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_14[1] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_14.inc"
    { city_escape_city_background_models_geometry_meshes_14_fields_0(city_escape_city_background_models_geometry_materials_17, &city_escape_city_background_models_geometry_meshes_14_1_display_list) },
};

GJS_MODEL city_escape_city_background_models_geometry_object_9_model = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_9_model.inc"
    city_escape_city_background_models_geometry_object_9_model_fields_0(city_escape_city_background_models_geometry_object_9_model_vertex_arrays, 0, city_escape_city_background_models_geometry_meshes_13, city_escape_city_background_models_geometry_meshes_14)
};

GJS_OBJECT city_escape_city_background_models_geometry_object_9 = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_9.inc"
    city_escape_city_background_models_geometry_object_9_fields_0(&city_escape_city_background_models_geometry_object_9_model, 0, 0)
};

NJS_POINT3 city_escape_city_background_models_points_9[8] = {
ASSET_city_escape_city_background_models_points_9
};

GinjaRGBA8 city_escape_city_background_models_geometry_object_10_model_vertex_arrays_2_components[8] = {
ASSET_city_escape_city_background_models_geometry_object_10_model_vertex_arrays_2_components
};

NJS_TEX city_escape_city_background_models_textures_9[10] = {
ASSET_city_escape_city_background_models_textures_9
};

GJS_ARRAY city_escape_city_background_models_geometry_object_10_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city/background_models_geometry_object_10_model_vertex_arrays.inc"
    background_models_geometry_object_10_model_vertex_arrays_fields_0((city_escape_city_background_models_points_9), (city_escape_city_background_models_geometry_object_10_model_vertex_arrays_2_components), (city_escape_city_background_models_textures_9)),
};

GJS_MATERIAL city_escape_city_background_models_geometry_materials_18[10] = {
ASSET_city_escape_city_background_models_geometry_materials_18
};

GinjaDisplayList_204D60 city_escape_city_background_models_geometry_meshes_15_1_display_list __attribute__((aligned(32))) = {
ASSET_city_escape_city_background_models_geometry_meshes_15_1_display_list
};

GJS_MESHSET city_escape_city_background_models_geometry_meshes_15[1] = {
#include "assets/stg13D/city_escape_city_background_models_geometry_meshes_15.inc"
    { city_escape_city_background_models_geometry_meshes_15_fields_0(city_escape_city_background_models_geometry_materials_18, &city_escape_city_background_models_geometry_meshes_15_1_display_list) },
};

GJS_MODEL city_escape_city_background_models_geometry_object_10_model = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_10_model.inc"
    city_escape_city_background_models_geometry_object_10_model_fields_0(city_escape_city_background_models_geometry_object_10_model_vertex_arrays, 0, 0, city_escape_city_background_models_geometry_meshes_15)
};

GJS_OBJECT city_escape_city_background_models_geometry_object_10 = {
#include "assets/stg13D/city_escape_city_background_models_geometry_object_10.inc"
    city_escape_city_background_models_geometry_object_10_fields_0(&city_escape_city_background_models_geometry_object_10_model, &city_escape_city_background_models_geometry_object_9, 0)
};

typedef struct CityBackgroundModel {
    NJS_TEXLIST *textures;
    GJS_OBJECT *object;
    NJS_TEXLIST *sortedTextures;
    GJS_OBJECT *sortedObject;
} CityBackgroundModel;
size_assert(CityBackgroundModel, 16);

CityBackgroundModel city_escape_city_background_models_city_background_model_records[5] = {
    { &city_escape_cityescape_texture_list, &city_escape_city_background_models_geometry_object_2, &city_escape_cityescape_texture_list, &city_escape_city_background_models_geometry_object_1 },
    { &city_escape_city_background_models_texture_list_1, &city_escape_city_background_models_geometry_object_4, &city_escape_city_background_models_texture_list_1, &city_escape_city_background_models_geometry_object_3 },
    { &city_escape_city_background_models_texture_list_2, &city_escape_city_background_models_geometry_object_6, &city_escape_city_background_models_texture_list_2, &city_escape_city_background_models_geometry_object_5 },
    { &city_escape_city_background_models_texture_list_3, &city_escape_city_background_models_geometry_object_8, &city_escape_city_background_models_texture_list_3, &city_escape_city_background_models_geometry_object_7 },
    { &city_escape_city_background_models_texture_list_4, &city_escape_city_background_models_geometry_object_10, &city_escape_city_background_models_texture_list_4, &city_escape_city_background_models_geometry_object_9 },
};

NJS_TEXLIST *city_escape_city_background_models_texture_lists[6] = {
#include "assets/stg13D/city_escape_city_background_models_texture_lists.inc"
    city_escape_city_background_models_texture_lists_fields_0(&city_escape_cityescape_texture_list, &city_escape_city_background_models_texture_list_1, &city_escape_city_background_models_texture_list_2, &city_escape_city_background_models_texture_list_3, &city_escape_city_background_models_texture_list_4),
};

NJS_POINT3 city_escape_city_background_models_points_10[5] = {
ASSET_city_escape_city_background_models_points_10
};
