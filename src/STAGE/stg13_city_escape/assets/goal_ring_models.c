#include "assets/stg13D/goal_ring_models.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[137];
    Uint32 end;
} CnkNormalStream137;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream137[(sizeof(CnkNormalStream137)==3300)?1:-1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14)==348)?1:-1];
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11)==276)?1:-1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39)==948)?1:-1];
typedef char CheckSize_CnkNormalStream23[(sizeof(CnkNormalStream23)==564)?1:-1];
extern char city_escape_sikake_14_32_label[13];
extern char city_escape_sikake_05_64_label_2[13];
extern NJS_TEXNAME city_escape_goal_ring_models_texture_list_1_names[2];
extern NJS_TEXLIST city_escape_goal_ring_models_texture_list_1;
extern Sint16 city_escape_goal_ring_models_polygons_1[360];
extern CnkNormalStream137 city_escape_goal_ring_models_vertices_1;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_model_1;
extern char city_escape_sikake_10_128_label_2[14];
extern NJS_TEXNAME city_escape_goal_ring_models_texture_list_2_names[1];
extern NJS_TEXLIST city_escape_goal_ring_models_texture_list_2;
extern Sint16 city_escape_goal_ring_models_polygons_2[40];
extern CnkNormalStream8 city_escape_goal_ring_models_vertices_2;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_model_2;
extern NJS_TEXNAME city_escape_goal_ring_models_texture_list_3_names[1];
extern NJS_TEXLIST city_escape_goal_ring_models_texture_list_3;
extern Sint16 city_escape_goal_ring_models_polygons_3[40];
extern CnkNormalStream8 city_escape_goal_ring_models_vertices_3;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_model_3;
extern char city_escape_sikake_43_32_label_2[13];
extern char city_escape_sikake_44_32_label_2[13];
extern char city_escape_sikake_45_64_label_2[13];
extern char city_escape_sikake_49_64_label_2[13];
extern NJS_TEXNAME city_escape_goal_ring_models_texture_list_4_names[4];
extern NJS_TEXLIST city_escape_goal_ring_models_texture_list_4;
extern Sint16 city_escape_goal_ring_models_chunk_object_1_model_polygons[132];
extern CnkNormalStream16 city_escape_goal_ring_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_1_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_1;
extern Sint16 city_escape_goal_ring_models_chunk_object_2_model_polygons[128];
extern CnkNormalStream14 city_escape_goal_ring_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_2_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_2;
extern Sint16 city_escape_goal_ring_models_chunk_object_3_model_polygons[134];
extern CnkNormalStream14 city_escape_goal_ring_models_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_3_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_3;
extern Sint16 city_escape_goal_ring_models_chunk_object_4_model_polygons[96];
extern CnkNormalStream11 city_escape_goal_ring_models_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_4_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_4;
extern Sint16 city_escape_goal_ring_models_chunk_object_5_model_polygons[132];
extern CnkNormalStream16 city_escape_goal_ring_models_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_5_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_5;
extern Sint16 city_escape_goal_ring_models_chunk_object_6_model_polygons[26];
extern CnkNormalStream4 city_escape_goal_ring_models_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_6_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_6;
extern Sint16 city_escape_goal_ring_models_chunk_object_7_model_polygons[26];
extern CnkNormalStream4 city_escape_goal_ring_models_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_7_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_7;
extern Sint16 city_escape_goal_ring_models_chunk_object_8_model_polygons[344];
extern CnkNormalStream39 city_escape_goal_ring_models_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_8_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_8;
extern Sint16 city_escape_goal_ring_models_chunk_object_9_model_polygons[186];
extern CnkNormalStream23 city_escape_goal_ring_models_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_9_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_9;
extern NJS_MKEY_F city_escape_goal_ring_models_float_keys_1[2];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_1[2];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_2[10];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_3[10];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_4[10];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_5[10];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_6[10];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_7[2];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_8[2];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_9[10];
extern NJS_MDATA2 city_escape_goal_ring_models_motion_1_tracks[9];
extern NJS_MOTION city_escape_goal_ring_models_motion_1;
extern char city_escape_sikake_48_64_label_2[13];
extern NJS_TEXNAME city_escape_goal_ring_models_texture_list_5_names[4];
extern NJS_TEXLIST city_escape_goal_ring_models_texture_list_5;
extern Sint16 city_escape_goal_ring_models_chunk_object_10_model_polygons[132];
extern CnkNormalStream16 city_escape_goal_ring_models_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_10_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_10;
extern Sint16 city_escape_goal_ring_models_chunk_object_11_model_polygons[128];
extern CnkNormalStream14 city_escape_goal_ring_models_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_11_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_11;
extern Sint16 city_escape_goal_ring_models_chunk_object_12_model_polygons[134];
extern CnkNormalStream14 city_escape_goal_ring_models_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_12_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_12;
extern Sint16 city_escape_goal_ring_models_chunk_object_13_model_polygons[96];
extern CnkNormalStream11 city_escape_goal_ring_models_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_13_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_13;
extern Sint16 city_escape_goal_ring_models_chunk_object_14_model_polygons[132];
extern CnkNormalStream16 city_escape_goal_ring_models_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_14_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_14;
extern Sint16 city_escape_goal_ring_models_chunk_object_15_model_polygons[26];
extern CnkNormalStream4 city_escape_goal_ring_models_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_15_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_15;
extern Sint16 city_escape_goal_ring_models_chunk_object_16_model_polygons[26];
extern CnkNormalStream4 city_escape_goal_ring_models_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_16_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_16;
extern Sint16 city_escape_goal_ring_models_chunk_object_17_model_polygons[344];
extern CnkNormalStream39 city_escape_goal_ring_models_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_17_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_17;
extern Sint16 city_escape_goal_ring_models_chunk_object_18_model_polygons[186];
extern CnkNormalStream23 city_escape_goal_ring_models_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_18_model;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_18;
extern NJS_MKEY_F city_escape_goal_ring_models_float_keys_2[20];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_10[2];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_11[20];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_12[20];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_13[20];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_14[20];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_15[20];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_16[20];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_17[20];
extern NJS_MKEY_A city_escape_goal_ring_models_angle_keys_18[20];
extern NJS_MDATA2 city_escape_goal_ring_models_motion_2_tracks[9];
extern NJS_MOTION city_escape_goal_ring_models_motion_2;

char city_escape_sikake_05_64_label_2[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME city_escape_goal_ring_models_texture_list_1_names[2] = {
#include "assets/stg13D/city_escape_goal_ring_models_texture_list_1_names.inc"
    { city_escape_goal_ring_models_texture_list_1_names_fields_0(city_escape_sikake_14_32_label) },
    { city_escape_goal_ring_models_texture_list_1_names_fields_1(city_escape_sikake_05_64_label_2) },
};

NJS_TEXLIST city_escape_goal_ring_models_texture_list_1 = {
#include "assets/stg13D/city_escape_goal_ring_models_texture_list_1.inc"
    city_escape_goal_ring_models_texture_list_1_fields_0(city_escape_goal_ring_models_texture_list_1_names)
};

Sint16 city_escape_goal_ring_models_polygons_1[360] = {
ASSET_city_escape_goal_ring_models_polygons_1
};

CnkNormalStream137 city_escape_goal_ring_models_vertices_1 = {
ASSET_city_escape_goal_ring_models_vertices_1
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_model_1 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_model_1.inc"
    city_escape_goal_ring_models_chunk_model_1_fields_0((Sint32*)&city_escape_goal_ring_models_vertices_1, city_escape_goal_ring_models_polygons_1)
};

char city_escape_sikake_10_128_label_2[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME city_escape_goal_ring_models_texture_list_2_names[1] = {
#include "assets/stg13D/city_escape_goal_ring_models_texture_list_2_names.inc"
    { city_escape_goal_ring_models_texture_list_2_names_fields_0(city_escape_sikake_10_128_label_2) },
};

NJS_TEXLIST city_escape_goal_ring_models_texture_list_2 = {
#include "assets/stg13D/city_escape_goal_ring_models_texture_list_2.inc"
    city_escape_goal_ring_models_texture_list_2_fields_0(city_escape_goal_ring_models_texture_list_2_names)
};

Sint16 city_escape_goal_ring_models_polygons_2[40] = {
ASSET_city_escape_goal_ring_models_polygons_2
};

CnkNormalStream8 city_escape_goal_ring_models_vertices_2 = {
ASSET_city_escape_goal_ring_models_vertices_2
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_model_2 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_model_2.inc"
    city_escape_goal_ring_models_chunk_model_2_fields_0((Sint32*)&city_escape_goal_ring_models_vertices_2, city_escape_goal_ring_models_polygons_2)
};

NJS_TEXNAME city_escape_goal_ring_models_texture_list_3_names[1] = {
#include "assets/stg13D/city_escape_goal_ring_models_texture_list_3_names.inc"
    { city_escape_goal_ring_models_texture_list_3_names_fields_0(city_escape_sikake_10_128_label_2) },
};

NJS_TEXLIST city_escape_goal_ring_models_texture_list_3 = {
#include "assets/stg13D/city_escape_goal_ring_models_texture_list_3.inc"
    city_escape_goal_ring_models_texture_list_3_fields_0(city_escape_goal_ring_models_texture_list_3_names)
};

Sint16 city_escape_goal_ring_models_polygons_3[40] = {
ASSET_city_escape_goal_ring_models_polygons_3
};

CnkNormalStream8 city_escape_goal_ring_models_vertices_3 = {
ASSET_city_escape_goal_ring_models_vertices_3
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_model_3 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_model_3.inc"
    city_escape_goal_ring_models_chunk_model_3_fields_0((Sint32*)&city_escape_goal_ring_models_vertices_3, city_escape_goal_ring_models_polygons_3)
};

char city_escape_sikake_43_32_label_2[13] __attribute__((aligned(4))) = "sikake_43_32";

char city_escape_sikake_44_32_label_2[13] __attribute__((aligned(4))) = "sikake_44_32";

char city_escape_sikake_45_64_label_2[13] __attribute__((aligned(4))) = "sikake_45_64";

char city_escape_sikake_49_64_label_2[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME city_escape_goal_ring_models_texture_list_4_names[4] = {
#include "assets/stg13D/city_escape_goal_ring_models_texture_list_4_names.inc"
    { city_escape_goal_ring_models_texture_list_4_names_fields_0(city_escape_sikake_43_32_label_2) },
    { city_escape_goal_ring_models_texture_list_4_names_fields_1(city_escape_sikake_44_32_label_2) },
    { city_escape_goal_ring_models_texture_list_4_names_fields_2(city_escape_sikake_45_64_label_2) },
    { city_escape_goal_ring_models_texture_list_4_names_fields_3(city_escape_sikake_49_64_label_2) },
};

NJS_TEXLIST city_escape_goal_ring_models_texture_list_4 = {
#include "assets/stg13D/city_escape_goal_ring_models_texture_list_4.inc"
    city_escape_goal_ring_models_texture_list_4_fields_0(city_escape_goal_ring_models_texture_list_4_names)
};

Sint16 city_escape_goal_ring_models_chunk_object_1_model_polygons[132] = {
ASSET_city_escape_goal_ring_models_chunk_object_1_model_polygons
};

CnkNormalStream16 city_escape_goal_ring_models_chunk_object_1_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_1_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_1_model.inc"
    city_escape_goal_ring_models_chunk_object_1_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_1_model_vertices, city_escape_goal_ring_models_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_1 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_1.inc"
    city_escape_goal_ring_models_chunk_object_1_fields_0(&city_escape_goal_ring_models_chunk_object_1_model, NULL, NULL)
};

Sint16 city_escape_goal_ring_models_chunk_object_2_model_polygons[128] = {
ASSET_city_escape_goal_ring_models_chunk_object_2_model_polygons
};

CnkNormalStream14 city_escape_goal_ring_models_chunk_object_2_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_2_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_2_model.inc"
    city_escape_goal_ring_models_chunk_object_2_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_2_model_vertices, city_escape_goal_ring_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_2 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_2.inc"
    city_escape_goal_ring_models_chunk_object_2_fields_0(&city_escape_goal_ring_models_chunk_object_2_model, NULL, &city_escape_goal_ring_models_chunk_object_1)
};

Sint16 city_escape_goal_ring_models_chunk_object_3_model_polygons[134] = {
ASSET_city_escape_goal_ring_models_chunk_object_3_model_polygons
};

CnkNormalStream14 city_escape_goal_ring_models_chunk_object_3_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_3_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_3_model.inc"
    city_escape_goal_ring_models_chunk_object_3_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_3_model_vertices, city_escape_goal_ring_models_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_3 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_3.inc"
    city_escape_goal_ring_models_chunk_object_3_fields_0(&city_escape_goal_ring_models_chunk_object_3_model, NULL, &city_escape_goal_ring_models_chunk_object_2)
};

Sint16 city_escape_goal_ring_models_chunk_object_4_model_polygons[96] = {
ASSET_city_escape_goal_ring_models_chunk_object_4_model_polygons
};

CnkNormalStream11 city_escape_goal_ring_models_chunk_object_4_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_4_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_4_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_4_model.inc"
    city_escape_goal_ring_models_chunk_object_4_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_4_model_vertices, city_escape_goal_ring_models_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_4 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_4.inc"
    city_escape_goal_ring_models_chunk_object_4_fields_0(&city_escape_goal_ring_models_chunk_object_4_model, NULL, &city_escape_goal_ring_models_chunk_object_3)
};

Sint16 city_escape_goal_ring_models_chunk_object_5_model_polygons[132] = {
ASSET_city_escape_goal_ring_models_chunk_object_5_model_polygons
};

CnkNormalStream16 city_escape_goal_ring_models_chunk_object_5_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_5_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_5_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_5_model.inc"
    city_escape_goal_ring_models_chunk_object_5_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_5_model_vertices, city_escape_goal_ring_models_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_5 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_5.inc"
    city_escape_goal_ring_models_chunk_object_5_fields_0(&city_escape_goal_ring_models_chunk_object_5_model, NULL, &city_escape_goal_ring_models_chunk_object_4)
};

Sint16 city_escape_goal_ring_models_chunk_object_6_model_polygons[26] = {
ASSET_city_escape_goal_ring_models_chunk_object_6_model_polygons
};

CnkNormalStream4 city_escape_goal_ring_models_chunk_object_6_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_6_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_6_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_6_model.inc"
    city_escape_goal_ring_models_chunk_object_6_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_6_model_vertices, city_escape_goal_ring_models_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_6 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_6.inc"
    city_escape_goal_ring_models_chunk_object_6_fields_0(&city_escape_goal_ring_models_chunk_object_6_model, NULL, &city_escape_goal_ring_models_chunk_object_5)
};

Sint16 city_escape_goal_ring_models_chunk_object_7_model_polygons[26] = {
ASSET_city_escape_goal_ring_models_chunk_object_7_model_polygons
};

CnkNormalStream4 city_escape_goal_ring_models_chunk_object_7_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_7_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_7_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_7_model.inc"
    city_escape_goal_ring_models_chunk_object_7_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_7_model_vertices, city_escape_goal_ring_models_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_7 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_7.inc"
    city_escape_goal_ring_models_chunk_object_7_fields_0(&city_escape_goal_ring_models_chunk_object_7_model, NULL, &city_escape_goal_ring_models_chunk_object_6)
};

Sint16 city_escape_goal_ring_models_chunk_object_8_model_polygons[344] = {
ASSET_city_escape_goal_ring_models_chunk_object_8_model_polygons
};

CnkNormalStream39 city_escape_goal_ring_models_chunk_object_8_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_8_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_8_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_8_model.inc"
    city_escape_goal_ring_models_chunk_object_8_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_8_model_vertices, city_escape_goal_ring_models_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_8 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_8.inc"
    city_escape_goal_ring_models_chunk_object_8_fields_0(&city_escape_goal_ring_models_chunk_object_8_model, NULL, &city_escape_goal_ring_models_chunk_object_7)
};

Sint16 city_escape_goal_ring_models_chunk_object_9_model_polygons[186] = {
ASSET_city_escape_goal_ring_models_chunk_object_9_model_polygons
};

CnkNormalStream23 city_escape_goal_ring_models_chunk_object_9_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_9_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_9_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_9_model.inc"
    city_escape_goal_ring_models_chunk_object_9_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_9_model_vertices, city_escape_goal_ring_models_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_9 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_9.inc"
    city_escape_goal_ring_models_chunk_object_9_fields_0(&city_escape_goal_ring_models_chunk_object_9_model, &city_escape_goal_ring_models_chunk_object_8, NULL)
};

NJS_MKEY_F city_escape_goal_ring_models_float_keys_1[2] = {
ASSET_city_escape_goal_ring_models_float_keys_1
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_1[2] = {
ASSET_city_escape_goal_ring_models_angle_keys_1
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_2[10] = {
ASSET_city_escape_goal_ring_models_angle_keys_2
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_3[10] = {
ASSET_city_escape_goal_ring_models_angle_keys_3
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_4[10] = {
ASSET_city_escape_goal_ring_models_angle_keys_4
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_5[10] = {
ASSET_city_escape_goal_ring_models_angle_keys_5
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_6[10] = {
ASSET_city_escape_goal_ring_models_angle_keys_6
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_7[2] = {
ASSET_city_escape_goal_ring_models_angle_keys_7
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_8[2] = {
ASSET_city_escape_goal_ring_models_angle_keys_8
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_9[10] = {
ASSET_city_escape_goal_ring_models_angle_keys_9
};

NJS_MDATA2 city_escape_goal_ring_models_motion_1_tracks[9] = {
#include "assets/stg13D/city_escape_goal_ring_models_motion_1_tracks.inc"
    { city_escape_goal_ring_models_motion_1_tracks_fields_0(city_escape_goal_ring_models_float_keys_1, city_escape_goal_ring_models_angle_keys_1) },
    { city_escape_goal_ring_models_motion_1_tracks_fields_1(NULL, city_escape_goal_ring_models_angle_keys_2) },
    { city_escape_goal_ring_models_motion_1_tracks_fields_2(NULL, city_escape_goal_ring_models_angle_keys_3) },
    { city_escape_goal_ring_models_motion_1_tracks_fields_3(NULL, city_escape_goal_ring_models_angle_keys_4) },
    { city_escape_goal_ring_models_motion_1_tracks_fields_4(NULL, city_escape_goal_ring_models_angle_keys_5) },
    { city_escape_goal_ring_models_motion_1_tracks_fields_5(NULL, city_escape_goal_ring_models_angle_keys_6) },
    { city_escape_goal_ring_models_motion_1_tracks_fields_6(NULL, city_escape_goal_ring_models_angle_keys_7) },
    { city_escape_goal_ring_models_motion_1_tracks_fields_7(NULL, city_escape_goal_ring_models_angle_keys_8) },
    { city_escape_goal_ring_models_motion_1_tracks_fields_8(NULL, city_escape_goal_ring_models_angle_keys_9) },
};

NJS_MOTION city_escape_goal_ring_models_motion_1 = {
#include "assets/stg13D/city_escape_goal_ring_models_motion_1.inc"
    city_escape_goal_ring_models_motion_1_fields_0(city_escape_goal_ring_models_motion_1_tracks)
};

char city_escape_sikake_48_64_label_2[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME city_escape_goal_ring_models_texture_list_5_names[4] = {
#include "assets/stg13D/city_escape_goal_ring_models_texture_list_5_names.inc"
    { city_escape_goal_ring_models_texture_list_5_names_fields_0(city_escape_sikake_43_32_label_2) },
    { city_escape_goal_ring_models_texture_list_5_names_fields_1(city_escape_sikake_44_32_label_2) },
    { city_escape_goal_ring_models_texture_list_5_names_fields_2(city_escape_sikake_45_64_label_2) },
    { city_escape_goal_ring_models_texture_list_5_names_fields_3(city_escape_sikake_48_64_label_2) },
};

NJS_TEXLIST city_escape_goal_ring_models_texture_list_5 = {
#include "assets/stg13D/city_escape_goal_ring_models_texture_list_5.inc"
    city_escape_goal_ring_models_texture_list_5_fields_0(city_escape_goal_ring_models_texture_list_5_names)
};

Sint16 city_escape_goal_ring_models_chunk_object_10_model_polygons[132] = {
ASSET_city_escape_goal_ring_models_chunk_object_10_model_polygons
};

CnkNormalStream16 city_escape_goal_ring_models_chunk_object_10_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_10_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_10_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_10_model.inc"
    city_escape_goal_ring_models_chunk_object_10_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_10_model_vertices, city_escape_goal_ring_models_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_10 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_10.inc"
    city_escape_goal_ring_models_chunk_object_10_fields_0(&city_escape_goal_ring_models_chunk_object_10_model, NULL, NULL)
};

Sint16 city_escape_goal_ring_models_chunk_object_11_model_polygons[128] = {
ASSET_city_escape_goal_ring_models_chunk_object_11_model_polygons
};

CnkNormalStream14 city_escape_goal_ring_models_chunk_object_11_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_11_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_11_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_11_model.inc"
    city_escape_goal_ring_models_chunk_object_11_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_11_model_vertices, city_escape_goal_ring_models_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_11 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_11.inc"
    city_escape_goal_ring_models_chunk_object_11_fields_0(&city_escape_goal_ring_models_chunk_object_11_model, NULL, &city_escape_goal_ring_models_chunk_object_10)
};

Sint16 city_escape_goal_ring_models_chunk_object_12_model_polygons[134] = {
ASSET_city_escape_goal_ring_models_chunk_object_12_model_polygons
};

CnkNormalStream14 city_escape_goal_ring_models_chunk_object_12_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_12_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_12_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_12_model.inc"
    city_escape_goal_ring_models_chunk_object_12_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_12_model_vertices, city_escape_goal_ring_models_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_12 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_12.inc"
    city_escape_goal_ring_models_chunk_object_12_fields_0(&city_escape_goal_ring_models_chunk_object_12_model, NULL, &city_escape_goal_ring_models_chunk_object_11)
};

Sint16 city_escape_goal_ring_models_chunk_object_13_model_polygons[96] = {
ASSET_city_escape_goal_ring_models_chunk_object_13_model_polygons
};

CnkNormalStream11 city_escape_goal_ring_models_chunk_object_13_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_13_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_13_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_13_model.inc"
    city_escape_goal_ring_models_chunk_object_13_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_13_model_vertices, city_escape_goal_ring_models_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_13 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_13.inc"
    city_escape_goal_ring_models_chunk_object_13_fields_0(&city_escape_goal_ring_models_chunk_object_13_model, NULL, &city_escape_goal_ring_models_chunk_object_12)
};

Sint16 city_escape_goal_ring_models_chunk_object_14_model_polygons[132] = {
ASSET_city_escape_goal_ring_models_chunk_object_14_model_polygons
};

CnkNormalStream16 city_escape_goal_ring_models_chunk_object_14_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_14_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_14_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_14_model.inc"
    city_escape_goal_ring_models_chunk_object_14_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_14_model_vertices, city_escape_goal_ring_models_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_14 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_14.inc"
    city_escape_goal_ring_models_chunk_object_14_fields_0(&city_escape_goal_ring_models_chunk_object_14_model, NULL, &city_escape_goal_ring_models_chunk_object_13)
};

Sint16 city_escape_goal_ring_models_chunk_object_15_model_polygons[26] = {
ASSET_city_escape_goal_ring_models_chunk_object_15_model_polygons
};

CnkNormalStream4 city_escape_goal_ring_models_chunk_object_15_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_15_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_15_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_15_model.inc"
    city_escape_goal_ring_models_chunk_object_15_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_15_model_vertices, city_escape_goal_ring_models_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_15 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_15.inc"
    city_escape_goal_ring_models_chunk_object_15_fields_0(&city_escape_goal_ring_models_chunk_object_15_model, NULL, &city_escape_goal_ring_models_chunk_object_14)
};

Sint16 city_escape_goal_ring_models_chunk_object_16_model_polygons[26] = {
ASSET_city_escape_goal_ring_models_chunk_object_16_model_polygons
};

CnkNormalStream4 city_escape_goal_ring_models_chunk_object_16_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_16_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_16_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_16_model.inc"
    city_escape_goal_ring_models_chunk_object_16_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_16_model_vertices, city_escape_goal_ring_models_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_16 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_16.inc"
    city_escape_goal_ring_models_chunk_object_16_fields_0(&city_escape_goal_ring_models_chunk_object_16_model, NULL, &city_escape_goal_ring_models_chunk_object_15)
};

Sint16 city_escape_goal_ring_models_chunk_object_17_model_polygons[344] = {
ASSET_city_escape_goal_ring_models_chunk_object_17_model_polygons
};

CnkNormalStream39 city_escape_goal_ring_models_chunk_object_17_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_17_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_17_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_17_model.inc"
    city_escape_goal_ring_models_chunk_object_17_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_17_model_vertices, city_escape_goal_ring_models_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_17 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_17.inc"
    city_escape_goal_ring_models_chunk_object_17_fields_0(&city_escape_goal_ring_models_chunk_object_17_model, NULL, &city_escape_goal_ring_models_chunk_object_16)
};

Sint16 city_escape_goal_ring_models_chunk_object_18_model_polygons[186] = {
ASSET_city_escape_goal_ring_models_chunk_object_18_model_polygons
};

CnkNormalStream23 city_escape_goal_ring_models_chunk_object_18_model_vertices = {
ASSET_city_escape_goal_ring_models_chunk_object_18_model_vertices
};

NJS_CNK_MODEL city_escape_goal_ring_models_chunk_object_18_model = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_18_model.inc"
    city_escape_goal_ring_models_chunk_object_18_model_fields_0((Sint32*)&city_escape_goal_ring_models_chunk_object_18_model_vertices, city_escape_goal_ring_models_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_18 = {
#include "assets/stg13D/city_escape_goal_ring_models_chunk_object_18.inc"
    city_escape_goal_ring_models_chunk_object_18_fields_0(&city_escape_goal_ring_models_chunk_object_18_model, &city_escape_goal_ring_models_chunk_object_17, NULL)
};

NJS_MKEY_F city_escape_goal_ring_models_float_keys_2[20] = {
ASSET_city_escape_goal_ring_models_float_keys_2
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_10[2] = {
ASSET_city_escape_goal_ring_models_angle_keys_10
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_11[20] = {
ASSET_city_escape_goal_ring_models_angle_keys_11
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_12[20] = {
ASSET_city_escape_goal_ring_models_angle_keys_12
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_13[20] = {
ASSET_city_escape_goal_ring_models_angle_keys_13
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_14[20] = {
ASSET_city_escape_goal_ring_models_angle_keys_14
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_15[20] = {
ASSET_city_escape_goal_ring_models_angle_keys_15
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_16[20] = {
ASSET_city_escape_goal_ring_models_angle_keys_16
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_17[20] = {
ASSET_city_escape_goal_ring_models_angle_keys_17
};

NJS_MKEY_A city_escape_goal_ring_models_angle_keys_18[20] = {
ASSET_city_escape_goal_ring_models_angle_keys_18
};

NJS_MDATA2 city_escape_goal_ring_models_motion_2_tracks[9] = {
#include "assets/stg13D/city_escape_goal_ring_models_motion_2_tracks.inc"
    { city_escape_goal_ring_models_motion_2_tracks_fields_0(city_escape_goal_ring_models_float_keys_2, city_escape_goal_ring_models_angle_keys_10) },
    { city_escape_goal_ring_models_motion_2_tracks_fields_1(NULL, city_escape_goal_ring_models_angle_keys_11) },
    { city_escape_goal_ring_models_motion_2_tracks_fields_2(NULL, city_escape_goal_ring_models_angle_keys_12) },
    { city_escape_goal_ring_models_motion_2_tracks_fields_3(NULL, city_escape_goal_ring_models_angle_keys_13) },
    { city_escape_goal_ring_models_motion_2_tracks_fields_4(NULL, city_escape_goal_ring_models_angle_keys_14) },
    { city_escape_goal_ring_models_motion_2_tracks_fields_5(NULL, city_escape_goal_ring_models_angle_keys_15) },
    { city_escape_goal_ring_models_motion_2_tracks_fields_6(NULL, city_escape_goal_ring_models_angle_keys_16) },
    { city_escape_goal_ring_models_motion_2_tracks_fields_7(NULL, city_escape_goal_ring_models_angle_keys_17) },
    { city_escape_goal_ring_models_motion_2_tracks_fields_8(NULL, city_escape_goal_ring_models_angle_keys_18) },
};

NJS_MOTION city_escape_goal_ring_models_motion_2 = {
#include "assets/stg13D/city_escape_goal_ring_models_motion_2.inc"
    city_escape_goal_ring_models_motion_2_fields_0(city_escape_goal_ring_models_motion_2_tracks)
};


extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *city_escape_goal_ring_models_texture_lists[7] = {
#include "assets/stg13D/city_escape_goal_ring_models_texture_lists.inc"
    city_escape_goal_ring_models_texture_lists_fields_0(&city_escape_goal_ring_models_texture_list_1, &city_escape_goal_ring_models_texture_list_2, &city_escape_goal_ring_models_texture_list_3, &city_escape_goal_ring_models_texture_list_4, &city_escape_goal_ring_models_texture_list_5, &RingGroupTextures),
};

#define shared_goal_ring_collision_shapes_copy city_escape_shared_goal_ring_collision_shapes_copy
#define GoalRingIdleRotationStep city_escape_goal_ring_models_word_data_1
#define GoalRingActiveRotationStep city_escape_goal_ring_models_word_data_2
#define GoalRingTrailScale city_escape_goal_ring_trail_scale
#define GoalRingParticleSpeed city_escape_goal_ring_particle_speed
#define GoalRingParticleRise city_escape_goal_ring_particle_rise
#define GoalRingPulseOnFrames city_escape_goal_ring_models_word_data_3
#define GoalRingPulsePeriod city_escape_goal_ring_models_word_data_4
#define GoalRingRiseStep city_escape_goal_ring_rise_step
#define GoalRingIdleAnimationStep city_escape_goal_ring_idle_animation_step
#define GoalRingActiveAnimationStep city_escape_goal_ring_active_animation_step
#define GoalRingTrailPointA city_escape_goal_ring_models_resource_payload_1
#define GoalRingTrailPointB city_escape_goal_ring_models_resource_payload_2
#define GoalRingTrailDirectionA city_escape_goal_ring_models_resource_payload_3
#define GoalRingTrailDirectionB city_escape_goal_ring_models_resource_payload_4
#define GoalRingCallbackPoint city_escape_goal_ring_models_resource_payload_5
#define GoalRingCallbackAngle city_escape_goal_ring_models_word_data_5
#define GoalRingRoundShadowScale city_escape_goal_ring_models_resource_payload_6
#define GoalRingAnimatedShadowScale city_escape_goal_ring_models_resource_payload_7
#include "src/OBJECT/shared/assets/death_chamber_2p/death_chamber_2p_goal_ring_parameters.inc"

#include "assets/stg13D/goal_ring_models_polygon_streams.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77)==1860)?1:-1];
extern char city_escape_sikake_02_128_label_5[14];
extern char city_escape_sikake_03_64_label_2[13];
extern char city_escape_sikake_04_64_label_3[13];
extern char city_escape_sikake_11_64_label_3[13];
extern char city_escape_sikake_12_64_label_2[13];
extern NJS_TEXNAME city_escape_hint_box_textures_texture_names_1[5];
extern NJS_TEXLIST hintBoxBaseTextures;
extern Sint16 city_escape_hint_box_textures_chunk_model_polygons[688];
extern CnkNormalStream77 city_escape_hint_box_textures_chunk_model_vertices;

char city_escape_sikake_02_128_label_5[14] __attribute__((aligned(4))) = "sikake_02_128";

char city_escape_sikake_03_64_label_2[13] __attribute__((aligned(4))) = "sikake_03_64";

char city_escape_sikake_04_64_label_3[13] __attribute__((aligned(4))) = "sikake_04_64";

char city_escape_sikake_11_64_label_3[13] __attribute__((aligned(4))) = "sikake_11_64";

char city_escape_sikake_12_64_label_2[13] __attribute__((aligned(4))) = "sikake_12_64";

NJS_TEXNAME city_escape_hint_box_textures_texture_names_1[5] = {
#include "assets/stg13D/city_escape_hint_box_textures_texture_names_1.inc"
    { city_escape_hint_box_textures_texture_names_1_fields_0(city_escape_sikake_02_128_label_5) },
    { city_escape_hint_box_textures_texture_names_1_fields_1(city_escape_sikake_03_64_label_2) },
    { city_escape_hint_box_textures_texture_names_1_fields_2(city_escape_sikake_04_64_label_3) },
    { city_escape_hint_box_textures_texture_names_1_fields_3(city_escape_sikake_11_64_label_3) },
    { city_escape_hint_box_textures_texture_names_1_fields_4(city_escape_sikake_12_64_label_2) },
};

NJS_TEXLIST hintBoxBaseTextures = {
#include "assets/stg13D/F033_base_textures.inc"
    F033_base_textures_fields_0(city_escape_hint_box_textures_texture_names_1)
};

Sint16 city_escape_hint_box_textures_chunk_model_polygons[688] = {
ASSET_city_escape_hint_box_textures_chunk_model_polygons
};

CnkNormalStream77 city_escape_hint_box_textures_chunk_model_vertices = {
ASSET_city_escape_hint_box_textures_chunk_model_vertices
};


NJS_CNK_MODEL city_escape_hint_box_textures_chunk_model = {
#include "assets/stg13D/city_escape_hint_box_textures_chunk_model.inc"
    city_escape_hint_box_textures_chunk_model_fields_0((Sint32 *)&city_escape_hint_box_textures_chunk_model_vertices, city_escape_hint_box_textures_chunk_model_polygons)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg13D/F033/_base_object.inc"
    _base_object_fields_0(&city_escape_hint_box_textures_chunk_model)
};

NJS_TEXNAME city_escape_hint_box_textures_texture_names_2[1] = {
#include "assets/stg13D/city_escape_hint_box_textures_texture_names_2.inc"
    { city_escape_hint_box_textures_texture_names_2_fields_0(city_escape_sikake_12_64_label_2) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg13D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(city_escape_hint_box_textures_texture_names_2)
};

#include "common/hint_box.h"

#define HintBoxOverlayPolygonList city_escape_hint_box_overlay_polygon_list
#define HintBoxOverlayModel city_escape_hint_box_overlay_model
#define HintBoxOverlayTextureLists city_escape_hint_box_overlay_texture_lists
#include "src/common/assets/hint_box_overlay_geometry.inc"
#undef HintBoxOverlayTextureLists
#undef HintBoxOverlayModel
#undef HintBoxOverlayPolygonList
