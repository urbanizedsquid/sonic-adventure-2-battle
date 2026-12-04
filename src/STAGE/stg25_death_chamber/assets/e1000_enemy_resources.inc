#include "assets/stg25D/scene_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkDiffuseStream10 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
size_assert(CnkDiffuseStream10, 172);

typedef struct CnkNormalStream10 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);

typedef struct CnkNormalStream13 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;
size_assert(CnkNormalStream13, 324);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream4 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct CnkNormalStream6 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);

typedef struct CnkNormalStream60 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[60];
    Uint32 end;
} CnkNormalStream60;
size_assert(CnkNormalStream60, 1452);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

typedef struct CnkNormalStream96 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[96];
    Uint32 end;
} CnkNormalStream96;
size_assert(CnkNormalStream96, 2316);

extern char TextureNameGora1[6];
extern char TextureNameSaruAll[9];
extern char TextureNameSaruBody[10];
extern char TextureNameE1000[6];
extern char TextureNameE1000bb[8];
extern char TextureNameE1000eye[9];
extern char TextureNameE1000gun[9];
extern NJS_TEXNAME death_chamber_scene_resources_texture_list_names[7];
extern NJS_TEXLIST death_chamber_scene_resources_texture_list;
extern Sint16 death_chamber_scene_resources_chunk_object_1_model_polygons[192];
extern CnkNormalStream16 death_chamber_scene_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_1;
extern Sint16 death_chamber_scene_resources_chunk_object_2_model_polygons[38];
extern CnkNormalStream4 death_chamber_scene_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_2;
extern Sint16 death_chamber_scene_resources_chunk_object_3_model_polygons[184];
extern CnkNormalStream13 death_chamber_scene_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_3;
extern Sint16 death_chamber_scene_resources_chunk_object_4_model_polygons[104];
extern CnkNormalStream10 death_chamber_scene_resources_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_4;
extern Sint16 death_chamber_scene_resources_chunk_object_5_model_polygons[48];
extern CnkNormalStream6 death_chamber_scene_resources_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_5;
extern Sint16 death_chamber_scene_resources_chunk_object_6_model_polygons[192];
extern CnkNormalStream16 death_chamber_scene_resources_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_6_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_6;
extern Sint16 death_chamber_scene_resources_chunk_object_7_model_polygons[38];
extern CnkNormalStream4 death_chamber_scene_resources_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_7_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_7;
extern Sint16 death_chamber_scene_resources_chunk_object_8_model_polygons[184];
extern CnkNormalStream13 death_chamber_scene_resources_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_8_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_8;
extern Sint16 death_chamber_scene_resources_chunk_object_9_model_polygons[104];
extern CnkNormalStream10 death_chamber_scene_resources_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_9_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_9;
extern Sint16 death_chamber_scene_resources_chunk_object_10_model_polygons[48];
extern CnkNormalStream6 death_chamber_scene_resources_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_10_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_10;
extern Sint16 death_chamber_scene_resources_chunk_object_11_model_polygons[58];
extern CnkNormalStream8 death_chamber_scene_resources_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_11_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_11;
extern Sint16 death_chamber_scene_resources_chunk_object_12_model_polygons[128];
extern CnkNormalStream10 death_chamber_scene_resources_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_12_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_12;
extern Sint16 death_chamber_scene_resources_chunk_object_13_model_polygons[430];
extern CnkNormalStream60 death_chamber_scene_resources_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_13_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_13;
extern Sint16 death_chamber_scene_resources_chunk_object_14_model_polygons[936];
extern CnkNormalStream96 death_chamber_scene_resources_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_14_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_14;
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_1[2];
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_2[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_1[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_2[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_3[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_4[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_5[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_6[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_7[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_8[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_9[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_10[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_11[2];
extern NJS_MDATA2 death_chamber_scene_resources_motion_1_tracks[14];
extern NJS_MOTION death_chamber_scene_resources_motion_1;
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_3[7];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_12[7];
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_4[7];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_13[7];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_14[7];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_15[7];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_16[7];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_17[7];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_18[7];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_19[7];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_20[7];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_21[7];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_22[7];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_23[5];
extern NJS_MDATA2 death_chamber_scene_resources_motion_2_tracks[14];
extern NJS_MOTION death_chamber_scene_resources_motion_2;
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_5[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_24[2];
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_6[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_25[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_26[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_27[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_28[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_29[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_30[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_31[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_32[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_33[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_34[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_35[2];
extern NJS_MDATA2 death_chamber_scene_resources_motion_3_tracks[14];
extern NJS_MOTION death_chamber_scene_resources_motion_3;
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_7[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_36[2];
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_8[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_37[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_38[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_39[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_40[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_41[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_42[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_43[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_44[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_45[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_46[2];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_47[2];
extern NJS_MDATA2 death_chamber_scene_resources_motion_4_tracks[14];
extern NJS_MOTION death_chamber_scene_resources_motion_4;
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_9[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_48[3];
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_10[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_49[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_50[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_51[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_52[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_53[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_54[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_55[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_56[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_57[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_58[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_59[3];
extern NJS_MDATA2 death_chamber_scene_resources_motion_5_tracks[14];
extern NJS_MOTION death_chamber_scene_resources_motion_5;
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_11[3];
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_12[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_60[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_61[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_62[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_63[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_64[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_65[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_66[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_67[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_68[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_69[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_70[3];
extern NJS_MDATA2 death_chamber_scene_resources_motion_6_tracks[14];
extern NJS_MOTION death_chamber_scene_resources_motion_6;
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_13[3];
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_14[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_71[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_72[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_73[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_74[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_75[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_76[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_77[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_78[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_79[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_80[3];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_81[3];
extern NJS_MDATA2 death_chamber_scene_resources_motion_7_tracks[14];
extern NJS_MOTION death_chamber_scene_resources_motion_7;
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_15[6];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_82[6];
extern NJS_MKEY_F death_chamber_scene_resources_float_keys_16[6];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_83[6];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_84[6];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_85[6];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_86[6];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_87[6];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_88[5];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_89[6];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_90[6];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_91[6];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_92[6];
extern NJS_MKEY_A death_chamber_scene_resources_angle_keys_93[6];
extern NJS_MDATA2 death_chamber_scene_resources_motion_8_tracks[14];
extern NJS_MOTION death_chamber_scene_resources_motion_8;
extern Sint16 death_chamber_scene_resources_chunk_object_15_model_polygons[44];
extern CnkDiffuseStream10 death_chamber_scene_resources_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_15_model;
extern NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_15;

char TextureNameGora1[6] __attribute__((aligned(4))) = "gora1";

char TextureNameSaruAll[9] __attribute__((aligned(4))) = "saru_all";

char TextureNameSaruBody[10] __attribute__((aligned(4))) = "saru_body";

char TextureNameE1000[6] __attribute__((aligned(4))) = "e1000";

char TextureNameE1000bb[8] __attribute__((aligned(4))) = "e1000bb";

char TextureNameE1000eye[9] __attribute__((aligned(4))) = "e1000eye";

char TextureNameE1000gun[9] __attribute__((aligned(4))) = "e1000gun";

NJS_TEXNAME death_chamber_scene_resources_texture_list_names[7] = {
#include "assets/stg25D/death_chamber_scene_resources_texture_list_names.inc"
    { death_chamber_scene_resources_texture_list_names_fields_0(TextureNameGora1) },
    { death_chamber_scene_resources_texture_list_names_fields_1(TextureNameSaruAll) },
    { death_chamber_scene_resources_texture_list_names_fields_2(TextureNameSaruBody) },
    { death_chamber_scene_resources_texture_list_names_fields_3(TextureNameE1000) },
    { death_chamber_scene_resources_texture_list_names_fields_4(TextureNameE1000bb) },
    { death_chamber_scene_resources_texture_list_names_fields_5(TextureNameE1000eye) },
    { death_chamber_scene_resources_texture_list_names_fields_6(TextureNameE1000gun) },
};

NJS_TEXLIST death_chamber_scene_resources_texture_list = {
#include "assets/stg25D/death_chamber_scene_resources_texture_list.inc"
    death_chamber_scene_resources_texture_list_fields_0(death_chamber_scene_resources_texture_list_names)
};

Sint16 death_chamber_scene_resources_chunk_object_1_model_polygons[192] = {
ASSET_death_chamber_scene_resources_chunk_object_1_model_polygons
};

CnkNormalStream16 death_chamber_scene_resources_chunk_object_1_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_1_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_1_model.inc"
    death_chamber_scene_resources_chunk_object_1_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_1_model_vertices, death_chamber_scene_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_1 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_1.inc"
    death_chamber_scene_resources_chunk_object_1_fields_0(&death_chamber_scene_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 death_chamber_scene_resources_chunk_object_2_model_polygons[38] = {
ASSET_death_chamber_scene_resources_chunk_object_2_model_polygons
};

CnkNormalStream4 death_chamber_scene_resources_chunk_object_2_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_2_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_2_model.inc"
    death_chamber_scene_resources_chunk_object_2_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_2_model_vertices, death_chamber_scene_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_2 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_2.inc"
    death_chamber_scene_resources_chunk_object_2_fields_0(&death_chamber_scene_resources_chunk_object_2_model, &death_chamber_scene_resources_chunk_object_1, NULL)
};

Sint16 death_chamber_scene_resources_chunk_object_3_model_polygons[184] = {
ASSET_death_chamber_scene_resources_chunk_object_3_model_polygons
};

CnkNormalStream13 death_chamber_scene_resources_chunk_object_3_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_3_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_3_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_3_model.inc"
    death_chamber_scene_resources_chunk_object_3_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_3_model_vertices, death_chamber_scene_resources_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_3 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_3.inc"
    death_chamber_scene_resources_chunk_object_3_fields_0(&death_chamber_scene_resources_chunk_object_3_model, NULL, NULL)
};

Sint16 death_chamber_scene_resources_chunk_object_4_model_polygons[104] = {
ASSET_death_chamber_scene_resources_chunk_object_4_model_polygons
};

CnkNormalStream10 death_chamber_scene_resources_chunk_object_4_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_4_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_4_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_4_model.inc"
    death_chamber_scene_resources_chunk_object_4_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_4_model_vertices, death_chamber_scene_resources_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_4 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_4.inc"
    death_chamber_scene_resources_chunk_object_4_fields_0(&death_chamber_scene_resources_chunk_object_4_model, &death_chamber_scene_resources_chunk_object_3, NULL)
};

Sint16 death_chamber_scene_resources_chunk_object_5_model_polygons[48] = {
ASSET_death_chamber_scene_resources_chunk_object_5_model_polygons
};

CnkNormalStream6 death_chamber_scene_resources_chunk_object_5_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_5_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_5_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_5_model.inc"
    death_chamber_scene_resources_chunk_object_5_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_5_model_vertices, death_chamber_scene_resources_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_5 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_5.inc"
    death_chamber_scene_resources_chunk_object_5_fields_0(&death_chamber_scene_resources_chunk_object_5_model, &death_chamber_scene_resources_chunk_object_4, &death_chamber_scene_resources_chunk_object_2)
};

Sint16 death_chamber_scene_resources_chunk_object_6_model_polygons[192] = {
ASSET_death_chamber_scene_resources_chunk_object_6_model_polygons
};

CnkNormalStream16 death_chamber_scene_resources_chunk_object_6_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_6_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_6_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_6_model.inc"
    death_chamber_scene_resources_chunk_object_6_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_6_model_vertices, death_chamber_scene_resources_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_6 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_6.inc"
    death_chamber_scene_resources_chunk_object_6_fields_0(&death_chamber_scene_resources_chunk_object_6_model, NULL, NULL)
};

Sint16 death_chamber_scene_resources_chunk_object_7_model_polygons[38] = {
ASSET_death_chamber_scene_resources_chunk_object_7_model_polygons
};

CnkNormalStream4 death_chamber_scene_resources_chunk_object_7_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_7_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_7_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_7_model.inc"
    death_chamber_scene_resources_chunk_object_7_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_7_model_vertices, death_chamber_scene_resources_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_7 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_7.inc"
    death_chamber_scene_resources_chunk_object_7_fields_0(&death_chamber_scene_resources_chunk_object_7_model, &death_chamber_scene_resources_chunk_object_6, &death_chamber_scene_resources_chunk_object_5)
};

Sint16 death_chamber_scene_resources_chunk_object_8_model_polygons[184] = {
ASSET_death_chamber_scene_resources_chunk_object_8_model_polygons
};

CnkNormalStream13 death_chamber_scene_resources_chunk_object_8_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_8_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_8_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_8_model.inc"
    death_chamber_scene_resources_chunk_object_8_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_8_model_vertices, death_chamber_scene_resources_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_8 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_8.inc"
    death_chamber_scene_resources_chunk_object_8_fields_0(&death_chamber_scene_resources_chunk_object_8_model, NULL, NULL)
};

Sint16 death_chamber_scene_resources_chunk_object_9_model_polygons[104] = {
ASSET_death_chamber_scene_resources_chunk_object_9_model_polygons
};

CnkNormalStream10 death_chamber_scene_resources_chunk_object_9_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_9_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_9_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_9_model.inc"
    death_chamber_scene_resources_chunk_object_9_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_9_model_vertices, death_chamber_scene_resources_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_9 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_9.inc"
    death_chamber_scene_resources_chunk_object_9_fields_0(&death_chamber_scene_resources_chunk_object_9_model, &death_chamber_scene_resources_chunk_object_8, NULL)
};

Sint16 death_chamber_scene_resources_chunk_object_10_model_polygons[48] = {
ASSET_death_chamber_scene_resources_chunk_object_10_model_polygons
};

CnkNormalStream6 death_chamber_scene_resources_chunk_object_10_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_10_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_10_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_10_model.inc"
    death_chamber_scene_resources_chunk_object_10_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_10_model_vertices, death_chamber_scene_resources_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_10 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_10.inc"
    death_chamber_scene_resources_chunk_object_10_fields_0(&death_chamber_scene_resources_chunk_object_10_model, &death_chamber_scene_resources_chunk_object_9, &death_chamber_scene_resources_chunk_object_7)
};

Sint16 death_chamber_scene_resources_chunk_object_11_model_polygons[58] = {
ASSET_death_chamber_scene_resources_chunk_object_11_model_polygons
};

CnkNormalStream8 death_chamber_scene_resources_chunk_object_11_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_11_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_11_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_11_model.inc"
    death_chamber_scene_resources_chunk_object_11_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_11_model_vertices, death_chamber_scene_resources_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_11 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_11.inc"
    death_chamber_scene_resources_chunk_object_11_fields_0(&death_chamber_scene_resources_chunk_object_11_model, NULL, &death_chamber_scene_resources_chunk_object_10)
};

Sint16 death_chamber_scene_resources_chunk_object_12_model_polygons[128] = {
ASSET_death_chamber_scene_resources_chunk_object_12_model_polygons
};

CnkNormalStream10 death_chamber_scene_resources_chunk_object_12_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_12_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_12_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_12_model.inc"
    death_chamber_scene_resources_chunk_object_12_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_12_model_vertices, death_chamber_scene_resources_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_12 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_12.inc"
    death_chamber_scene_resources_chunk_object_12_fields_0(&death_chamber_scene_resources_chunk_object_12_model, NULL, NULL)
};

Sint16 death_chamber_scene_resources_chunk_object_13_model_polygons[430] = {
ASSET_death_chamber_scene_resources_chunk_object_13_model_polygons
};

CnkNormalStream60 death_chamber_scene_resources_chunk_object_13_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_13_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_13_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_13_model.inc"
    death_chamber_scene_resources_chunk_object_13_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_13_model_vertices, death_chamber_scene_resources_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_13 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_13.inc"
    death_chamber_scene_resources_chunk_object_13_fields_0(&death_chamber_scene_resources_chunk_object_13_model, &death_chamber_scene_resources_chunk_object_12, &death_chamber_scene_resources_chunk_object_11)
};

Sint16 death_chamber_scene_resources_chunk_object_14_model_polygons[936] = {
ASSET_death_chamber_scene_resources_chunk_object_14_model_polygons
};

CnkNormalStream96 death_chamber_scene_resources_chunk_object_14_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_14_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_14_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_14_model.inc"
    death_chamber_scene_resources_chunk_object_14_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_14_model_vertices, death_chamber_scene_resources_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_14 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_14.inc"
    death_chamber_scene_resources_chunk_object_14_fields_0(&death_chamber_scene_resources_chunk_object_14_model, &death_chamber_scene_resources_chunk_object_13, NULL)
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_1[2] = {
ASSET_death_chamber_scene_resources_float_keys_1
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_2[2] = {
ASSET_death_chamber_scene_resources_float_keys_2
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_1[2] = {
ASSET_death_chamber_scene_resources_angle_keys_1
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_2[2] = {
ASSET_death_chamber_scene_resources_angle_keys_2
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_3[2] = {
ASSET_death_chamber_scene_resources_angle_keys_3
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_4[2] = {
ASSET_death_chamber_scene_resources_angle_keys_4
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_5[2] = {
ASSET_death_chamber_scene_resources_angle_keys_5
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_6[2] = {
ASSET_death_chamber_scene_resources_angle_keys_6
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_7[2] = {
ASSET_death_chamber_scene_resources_angle_keys_7
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_8[2] = {
ASSET_death_chamber_scene_resources_angle_keys_8
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_9[2] = {
ASSET_death_chamber_scene_resources_angle_keys_9
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_10[2] = {
ASSET_death_chamber_scene_resources_angle_keys_10
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_11[2] = {
ASSET_death_chamber_scene_resources_angle_keys_11
};

NJS_MDATA2 death_chamber_scene_resources_motion_1_tracks[14] = {
#include "assets/stg25D/death_chamber_scene_resources_motion_1_tracks.inc"
    { death_chamber_scene_resources_motion_1_tracks_fields_0(death_chamber_scene_resources_float_keys_1, NULL) },
    { death_chamber_scene_resources_motion_1_tracks_fields_1(death_chamber_scene_resources_float_keys_2, NULL) },
    { death_chamber_scene_resources_motion_1_tracks_fields_2(NULL, death_chamber_scene_resources_angle_keys_1) },
    { death_chamber_scene_resources_motion_1_tracks_fields_3(NULL, NULL) },
    { death_chamber_scene_resources_motion_1_tracks_fields_4(NULL, death_chamber_scene_resources_angle_keys_2) },
    { death_chamber_scene_resources_motion_1_tracks_fields_5(NULL, death_chamber_scene_resources_angle_keys_3) },
    { death_chamber_scene_resources_motion_1_tracks_fields_6(NULL, death_chamber_scene_resources_angle_keys_4) },
    { death_chamber_scene_resources_motion_1_tracks_fields_7(NULL, death_chamber_scene_resources_angle_keys_5) },
    { death_chamber_scene_resources_motion_1_tracks_fields_8(NULL, death_chamber_scene_resources_angle_keys_6) },
    { death_chamber_scene_resources_motion_1_tracks_fields_9(NULL, death_chamber_scene_resources_angle_keys_7) },
    { death_chamber_scene_resources_motion_1_tracks_fields_10(NULL, death_chamber_scene_resources_angle_keys_8) },
    { death_chamber_scene_resources_motion_1_tracks_fields_11(NULL, death_chamber_scene_resources_angle_keys_9) },
    { death_chamber_scene_resources_motion_1_tracks_fields_12(NULL, death_chamber_scene_resources_angle_keys_10) },
    { death_chamber_scene_resources_motion_1_tracks_fields_13(NULL, death_chamber_scene_resources_angle_keys_11) },
};

NJS_MOTION death_chamber_scene_resources_motion_1 = {
#include "assets/stg25D/death_chamber_scene_resources_motion_1.inc"
    death_chamber_scene_resources_motion_1_fields_0(death_chamber_scene_resources_motion_1_tracks)
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_3[7] = {
ASSET_death_chamber_scene_resources_float_keys_3
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_12[7] = {
ASSET_death_chamber_scene_resources_angle_keys_12
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_4[7] = {
ASSET_death_chamber_scene_resources_float_keys_4
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_13[7] = {
ASSET_death_chamber_scene_resources_angle_keys_13
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_14[7] = {
ASSET_death_chamber_scene_resources_angle_keys_14
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_15[7] = {
ASSET_death_chamber_scene_resources_angle_keys_15
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_16[7] = {
ASSET_death_chamber_scene_resources_angle_keys_16
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_17[7] = {
ASSET_death_chamber_scene_resources_angle_keys_17
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_18[7] = {
ASSET_death_chamber_scene_resources_angle_keys_18
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_19[7] = {
ASSET_death_chamber_scene_resources_angle_keys_19
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_20[7] = {
ASSET_death_chamber_scene_resources_angle_keys_20
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_21[7] = {
ASSET_death_chamber_scene_resources_angle_keys_21
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_22[7] = {
ASSET_death_chamber_scene_resources_angle_keys_22
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_23[5] = {
ASSET_death_chamber_scene_resources_angle_keys_23
};

NJS_MDATA2 death_chamber_scene_resources_motion_2_tracks[14] = {
#include "assets/stg25D/death_chamber_scene_resources_motion_2_tracks.inc"
    { death_chamber_scene_resources_motion_2_tracks_fields_0(death_chamber_scene_resources_float_keys_3, death_chamber_scene_resources_angle_keys_12) },
    { death_chamber_scene_resources_motion_2_tracks_fields_1(death_chamber_scene_resources_float_keys_4, NULL) },
    { death_chamber_scene_resources_motion_2_tracks_fields_2(NULL, death_chamber_scene_resources_angle_keys_13) },
    { death_chamber_scene_resources_motion_2_tracks_fields_3(NULL, NULL) },
    { death_chamber_scene_resources_motion_2_tracks_fields_4(NULL, death_chamber_scene_resources_angle_keys_14) },
    { death_chamber_scene_resources_motion_2_tracks_fields_5(NULL, death_chamber_scene_resources_angle_keys_15) },
    { death_chamber_scene_resources_motion_2_tracks_fields_6(NULL, death_chamber_scene_resources_angle_keys_16) },
    { death_chamber_scene_resources_motion_2_tracks_fields_7(NULL, death_chamber_scene_resources_angle_keys_17) },
    { death_chamber_scene_resources_motion_2_tracks_fields_8(NULL, death_chamber_scene_resources_angle_keys_18) },
    { death_chamber_scene_resources_motion_2_tracks_fields_9(NULL, death_chamber_scene_resources_angle_keys_19) },
    { death_chamber_scene_resources_motion_2_tracks_fields_10(NULL, death_chamber_scene_resources_angle_keys_20) },
    { death_chamber_scene_resources_motion_2_tracks_fields_11(NULL, death_chamber_scene_resources_angle_keys_21) },
    { death_chamber_scene_resources_motion_2_tracks_fields_12(NULL, death_chamber_scene_resources_angle_keys_22) },
    { death_chamber_scene_resources_motion_2_tracks_fields_13(NULL, death_chamber_scene_resources_angle_keys_23) },
};

NJS_MOTION death_chamber_scene_resources_motion_2 = {
#include "assets/stg25D/death_chamber_scene_resources_motion_2.inc"
    death_chamber_scene_resources_motion_2_fields_0(death_chamber_scene_resources_motion_2_tracks)
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_5[2] = {
ASSET_death_chamber_scene_resources_float_keys_5
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_24[2] = {
ASSET_death_chamber_scene_resources_angle_keys_24
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_6[2] = {
ASSET_death_chamber_scene_resources_float_keys_6
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_25[2] = {
ASSET_death_chamber_scene_resources_angle_keys_25
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_26[2] = {
ASSET_death_chamber_scene_resources_angle_keys_26
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_27[2] = {
ASSET_death_chamber_scene_resources_angle_keys_27
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_28[2] = {
ASSET_death_chamber_scene_resources_angle_keys_28
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_29[2] = {
ASSET_death_chamber_scene_resources_angle_keys_29
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_30[2] = {
ASSET_death_chamber_scene_resources_angle_keys_30
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_31[2] = {
ASSET_death_chamber_scene_resources_angle_keys_31
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_32[2] = {
ASSET_death_chamber_scene_resources_angle_keys_32
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_33[2] = {
ASSET_death_chamber_scene_resources_angle_keys_33
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_34[2] = {
ASSET_death_chamber_scene_resources_angle_keys_34
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_35[2] = {
ASSET_death_chamber_scene_resources_angle_keys_35
};

NJS_MDATA2 death_chamber_scene_resources_motion_3_tracks[14] = {
#include "assets/stg25D/death_chamber_scene_resources_motion_3_tracks.inc"
    { death_chamber_scene_resources_motion_3_tracks_fields_0(death_chamber_scene_resources_float_keys_5, death_chamber_scene_resources_angle_keys_24) },
    { death_chamber_scene_resources_motion_3_tracks_fields_1(death_chamber_scene_resources_float_keys_6, NULL) },
    { death_chamber_scene_resources_motion_3_tracks_fields_2(NULL, death_chamber_scene_resources_angle_keys_25) },
    { death_chamber_scene_resources_motion_3_tracks_fields_3(NULL, NULL) },
    { death_chamber_scene_resources_motion_3_tracks_fields_4(NULL, death_chamber_scene_resources_angle_keys_26) },
    { death_chamber_scene_resources_motion_3_tracks_fields_5(NULL, death_chamber_scene_resources_angle_keys_27) },
    { death_chamber_scene_resources_motion_3_tracks_fields_6(NULL, death_chamber_scene_resources_angle_keys_28) },
    { death_chamber_scene_resources_motion_3_tracks_fields_7(NULL, death_chamber_scene_resources_angle_keys_29) },
    { death_chamber_scene_resources_motion_3_tracks_fields_8(NULL, death_chamber_scene_resources_angle_keys_30) },
    { death_chamber_scene_resources_motion_3_tracks_fields_9(NULL, death_chamber_scene_resources_angle_keys_31) },
    { death_chamber_scene_resources_motion_3_tracks_fields_10(NULL, death_chamber_scene_resources_angle_keys_32) },
    { death_chamber_scene_resources_motion_3_tracks_fields_11(NULL, death_chamber_scene_resources_angle_keys_33) },
    { death_chamber_scene_resources_motion_3_tracks_fields_12(NULL, death_chamber_scene_resources_angle_keys_34) },
    { death_chamber_scene_resources_motion_3_tracks_fields_13(NULL, death_chamber_scene_resources_angle_keys_35) },
};

NJS_MOTION death_chamber_scene_resources_motion_3 = {
#include "assets/stg25D/death_chamber_scene_resources_motion_3.inc"
    death_chamber_scene_resources_motion_3_fields_0(death_chamber_scene_resources_motion_3_tracks)
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_7[2] = {
ASSET_death_chamber_scene_resources_float_keys_7
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_36[2] = {
ASSET_death_chamber_scene_resources_angle_keys_36
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_8[2] = {
ASSET_death_chamber_scene_resources_float_keys_8
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_37[2] = {
ASSET_death_chamber_scene_resources_angle_keys_37
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_38[2] = {
ASSET_death_chamber_scene_resources_angle_keys_38
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_39[2] = {
ASSET_death_chamber_scene_resources_angle_keys_39
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_40[2] = {
ASSET_death_chamber_scene_resources_angle_keys_40
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_41[2] = {
ASSET_death_chamber_scene_resources_angle_keys_41
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_42[2] = {
ASSET_death_chamber_scene_resources_angle_keys_42
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_43[2] = {
ASSET_death_chamber_scene_resources_angle_keys_43
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_44[2] = {
ASSET_death_chamber_scene_resources_angle_keys_44
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_45[2] = {
ASSET_death_chamber_scene_resources_angle_keys_45
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_46[2] = {
ASSET_death_chamber_scene_resources_angle_keys_46
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_47[2] = {
ASSET_death_chamber_scene_resources_angle_keys_47
};

NJS_MDATA2 death_chamber_scene_resources_motion_4_tracks[14] = {
#include "assets/stg25D/death_chamber_scene_resources_motion_4_tracks.inc"
    { death_chamber_scene_resources_motion_4_tracks_fields_0(death_chamber_scene_resources_float_keys_7, death_chamber_scene_resources_angle_keys_36) },
    { death_chamber_scene_resources_motion_4_tracks_fields_1(death_chamber_scene_resources_float_keys_8, NULL) },
    { death_chamber_scene_resources_motion_4_tracks_fields_2(NULL, death_chamber_scene_resources_angle_keys_37) },
    { death_chamber_scene_resources_motion_4_tracks_fields_3(NULL, NULL) },
    { death_chamber_scene_resources_motion_4_tracks_fields_4(NULL, death_chamber_scene_resources_angle_keys_38) },
    { death_chamber_scene_resources_motion_4_tracks_fields_5(NULL, death_chamber_scene_resources_angle_keys_39) },
    { death_chamber_scene_resources_motion_4_tracks_fields_6(NULL, death_chamber_scene_resources_angle_keys_40) },
    { death_chamber_scene_resources_motion_4_tracks_fields_7(NULL, death_chamber_scene_resources_angle_keys_41) },
    { death_chamber_scene_resources_motion_4_tracks_fields_8(NULL, death_chamber_scene_resources_angle_keys_42) },
    { death_chamber_scene_resources_motion_4_tracks_fields_9(NULL, death_chamber_scene_resources_angle_keys_43) },
    { death_chamber_scene_resources_motion_4_tracks_fields_10(NULL, death_chamber_scene_resources_angle_keys_44) },
    { death_chamber_scene_resources_motion_4_tracks_fields_11(NULL, death_chamber_scene_resources_angle_keys_45) },
    { death_chamber_scene_resources_motion_4_tracks_fields_12(NULL, death_chamber_scene_resources_angle_keys_46) },
    { death_chamber_scene_resources_motion_4_tracks_fields_13(NULL, death_chamber_scene_resources_angle_keys_47) },
};

NJS_MOTION death_chamber_scene_resources_motion_4 = {
#include "assets/stg25D/death_chamber_scene_resources_motion_4.inc"
    death_chamber_scene_resources_motion_4_fields_0(death_chamber_scene_resources_motion_4_tracks)
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_9[3] = {
ASSET_death_chamber_scene_resources_float_keys_9
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_48[3] = {
ASSET_death_chamber_scene_resources_angle_keys_48
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_10[3] = {
ASSET_death_chamber_scene_resources_float_keys_10
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_49[3] = {
ASSET_death_chamber_scene_resources_angle_keys_49
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_50[3] = {
ASSET_death_chamber_scene_resources_angle_keys_50
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_51[3] = {
ASSET_death_chamber_scene_resources_angle_keys_51
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_52[3] = {
ASSET_death_chamber_scene_resources_angle_keys_52
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_53[3] = {
ASSET_death_chamber_scene_resources_angle_keys_53
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_54[3] = {
ASSET_death_chamber_scene_resources_angle_keys_54
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_55[3] = {
ASSET_death_chamber_scene_resources_angle_keys_55
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_56[3] = {
ASSET_death_chamber_scene_resources_angle_keys_56
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_57[3] = {
ASSET_death_chamber_scene_resources_angle_keys_57
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_58[3] = {
ASSET_death_chamber_scene_resources_angle_keys_58
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_59[3] = {
ASSET_death_chamber_scene_resources_angle_keys_59
};

NJS_MDATA2 death_chamber_scene_resources_motion_5_tracks[14] = {
#include "assets/stg25D/death_chamber_scene_resources_motion_5_tracks.inc"
    { death_chamber_scene_resources_motion_5_tracks_fields_0(death_chamber_scene_resources_float_keys_9, death_chamber_scene_resources_angle_keys_48) },
    { death_chamber_scene_resources_motion_5_tracks_fields_1(death_chamber_scene_resources_float_keys_10, NULL) },
    { death_chamber_scene_resources_motion_5_tracks_fields_2(NULL, death_chamber_scene_resources_angle_keys_49) },
    { death_chamber_scene_resources_motion_5_tracks_fields_3(NULL, NULL) },
    { death_chamber_scene_resources_motion_5_tracks_fields_4(NULL, death_chamber_scene_resources_angle_keys_50) },
    { death_chamber_scene_resources_motion_5_tracks_fields_5(NULL, death_chamber_scene_resources_angle_keys_51) },
    { death_chamber_scene_resources_motion_5_tracks_fields_6(NULL, death_chamber_scene_resources_angle_keys_52) },
    { death_chamber_scene_resources_motion_5_tracks_fields_7(NULL, death_chamber_scene_resources_angle_keys_53) },
    { death_chamber_scene_resources_motion_5_tracks_fields_8(NULL, death_chamber_scene_resources_angle_keys_54) },
    { death_chamber_scene_resources_motion_5_tracks_fields_9(NULL, death_chamber_scene_resources_angle_keys_55) },
    { death_chamber_scene_resources_motion_5_tracks_fields_10(NULL, death_chamber_scene_resources_angle_keys_56) },
    { death_chamber_scene_resources_motion_5_tracks_fields_11(NULL, death_chamber_scene_resources_angle_keys_57) },
    { death_chamber_scene_resources_motion_5_tracks_fields_12(NULL, death_chamber_scene_resources_angle_keys_58) },
    { death_chamber_scene_resources_motion_5_tracks_fields_13(NULL, death_chamber_scene_resources_angle_keys_59) },
};

NJS_MOTION death_chamber_scene_resources_motion_5 = {
#include "assets/stg25D/death_chamber_scene_resources_motion_5.inc"
    death_chamber_scene_resources_motion_5_fields_0(death_chamber_scene_resources_motion_5_tracks)
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_11[3] = {
ASSET_death_chamber_scene_resources_float_keys_11
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_12[3] = {
ASSET_death_chamber_scene_resources_float_keys_12
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_60[3] = {
ASSET_death_chamber_scene_resources_angle_keys_60
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_61[3] = {
ASSET_death_chamber_scene_resources_angle_keys_61
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_62[3] = {
ASSET_death_chamber_scene_resources_angle_keys_62
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_63[3] = {
ASSET_death_chamber_scene_resources_angle_keys_63
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_64[3] = {
ASSET_death_chamber_scene_resources_angle_keys_64
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_65[3] = {
ASSET_death_chamber_scene_resources_angle_keys_65
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_66[3] = {
ASSET_death_chamber_scene_resources_angle_keys_66
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_67[3] = {
ASSET_death_chamber_scene_resources_angle_keys_67
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_68[3] = {
ASSET_death_chamber_scene_resources_angle_keys_68
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_69[3] = {
ASSET_death_chamber_scene_resources_angle_keys_69
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_70[3] = {
ASSET_death_chamber_scene_resources_angle_keys_70
};

NJS_MDATA2 death_chamber_scene_resources_motion_6_tracks[14] = {
#include "assets/stg25D/death_chamber_scene_resources_motion_6_tracks.inc"
    { death_chamber_scene_resources_motion_6_tracks_fields_0(death_chamber_scene_resources_float_keys_11, NULL) },
    { death_chamber_scene_resources_motion_6_tracks_fields_1(death_chamber_scene_resources_float_keys_12, NULL) },
    { death_chamber_scene_resources_motion_6_tracks_fields_2(NULL, death_chamber_scene_resources_angle_keys_60) },
    { death_chamber_scene_resources_motion_6_tracks_fields_3(NULL, NULL) },
    { death_chamber_scene_resources_motion_6_tracks_fields_4(NULL, death_chamber_scene_resources_angle_keys_61) },
    { death_chamber_scene_resources_motion_6_tracks_fields_5(NULL, death_chamber_scene_resources_angle_keys_62) },
    { death_chamber_scene_resources_motion_6_tracks_fields_6(NULL, death_chamber_scene_resources_angle_keys_63) },
    { death_chamber_scene_resources_motion_6_tracks_fields_7(NULL, death_chamber_scene_resources_angle_keys_64) },
    { death_chamber_scene_resources_motion_6_tracks_fields_8(NULL, death_chamber_scene_resources_angle_keys_65) },
    { death_chamber_scene_resources_motion_6_tracks_fields_9(NULL, death_chamber_scene_resources_angle_keys_66) },
    { death_chamber_scene_resources_motion_6_tracks_fields_10(NULL, death_chamber_scene_resources_angle_keys_67) },
    { death_chamber_scene_resources_motion_6_tracks_fields_11(NULL, death_chamber_scene_resources_angle_keys_68) },
    { death_chamber_scene_resources_motion_6_tracks_fields_12(NULL, death_chamber_scene_resources_angle_keys_69) },
    { death_chamber_scene_resources_motion_6_tracks_fields_13(NULL, death_chamber_scene_resources_angle_keys_70) },
};

NJS_MOTION death_chamber_scene_resources_motion_6 = {
#include "assets/stg25D/death_chamber_scene_resources_motion_6.inc"
    death_chamber_scene_resources_motion_6_fields_0(death_chamber_scene_resources_motion_6_tracks)
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_13[3] = {
ASSET_death_chamber_scene_resources_float_keys_13
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_14[3] = {
ASSET_death_chamber_scene_resources_float_keys_14
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_71[3] = {
ASSET_death_chamber_scene_resources_angle_keys_71
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_72[3] = {
ASSET_death_chamber_scene_resources_angle_keys_72
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_73[3] = {
ASSET_death_chamber_scene_resources_angle_keys_73
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_74[3] = {
ASSET_death_chamber_scene_resources_angle_keys_74
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_75[3] = {
ASSET_death_chamber_scene_resources_angle_keys_75
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_76[3] = {
ASSET_death_chamber_scene_resources_angle_keys_76
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_77[3] = {
ASSET_death_chamber_scene_resources_angle_keys_77
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_78[3] = {
ASSET_death_chamber_scene_resources_angle_keys_78
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_79[3] = {
ASSET_death_chamber_scene_resources_angle_keys_79
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_80[3] = {
ASSET_death_chamber_scene_resources_angle_keys_80
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_81[3] = {
ASSET_death_chamber_scene_resources_angle_keys_81
};

NJS_MDATA2 death_chamber_scene_resources_motion_7_tracks[14] = {
#include "assets/stg25D/death_chamber_scene_resources_motion_7_tracks.inc"
    { death_chamber_scene_resources_motion_7_tracks_fields_0(death_chamber_scene_resources_float_keys_13, NULL) },
    { death_chamber_scene_resources_motion_7_tracks_fields_1(death_chamber_scene_resources_float_keys_14, NULL) },
    { death_chamber_scene_resources_motion_7_tracks_fields_2(NULL, death_chamber_scene_resources_angle_keys_71) },
    { death_chamber_scene_resources_motion_7_tracks_fields_3(NULL, NULL) },
    { death_chamber_scene_resources_motion_7_tracks_fields_4(NULL, death_chamber_scene_resources_angle_keys_72) },
    { death_chamber_scene_resources_motion_7_tracks_fields_5(NULL, death_chamber_scene_resources_angle_keys_73) },
    { death_chamber_scene_resources_motion_7_tracks_fields_6(NULL, death_chamber_scene_resources_angle_keys_74) },
    { death_chamber_scene_resources_motion_7_tracks_fields_7(NULL, death_chamber_scene_resources_angle_keys_75) },
    { death_chamber_scene_resources_motion_7_tracks_fields_8(NULL, death_chamber_scene_resources_angle_keys_76) },
    { death_chamber_scene_resources_motion_7_tracks_fields_9(NULL, death_chamber_scene_resources_angle_keys_77) },
    { death_chamber_scene_resources_motion_7_tracks_fields_10(NULL, death_chamber_scene_resources_angle_keys_78) },
    { death_chamber_scene_resources_motion_7_tracks_fields_11(NULL, death_chamber_scene_resources_angle_keys_79) },
    { death_chamber_scene_resources_motion_7_tracks_fields_12(NULL, death_chamber_scene_resources_angle_keys_80) },
    { death_chamber_scene_resources_motion_7_tracks_fields_13(NULL, death_chamber_scene_resources_angle_keys_81) },
};

NJS_MOTION death_chamber_scene_resources_motion_7 = {
#include "assets/stg25D/death_chamber_scene_resources_motion_7.inc"
    death_chamber_scene_resources_motion_7_fields_0(death_chamber_scene_resources_motion_7_tracks)
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_15[6] = {
ASSET_death_chamber_scene_resources_float_keys_15
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_82[6] = {
ASSET_death_chamber_scene_resources_angle_keys_82
};

NJS_MKEY_F death_chamber_scene_resources_float_keys_16[6] = {
ASSET_death_chamber_scene_resources_float_keys_16
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_83[6] = {
ASSET_death_chamber_scene_resources_angle_keys_83
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_84[6] = {
ASSET_death_chamber_scene_resources_angle_keys_84
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_85[6] = {
ASSET_death_chamber_scene_resources_angle_keys_85
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_86[6] = {
ASSET_death_chamber_scene_resources_angle_keys_86
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_87[6] = {
ASSET_death_chamber_scene_resources_angle_keys_87
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_88[5] = {
ASSET_death_chamber_scene_resources_angle_keys_88
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_89[6] = {
ASSET_death_chamber_scene_resources_angle_keys_89
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_90[6] = {
ASSET_death_chamber_scene_resources_angle_keys_90
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_91[6] = {
ASSET_death_chamber_scene_resources_angle_keys_91
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_92[6] = {
ASSET_death_chamber_scene_resources_angle_keys_92
};

NJS_MKEY_A death_chamber_scene_resources_angle_keys_93[6] = {
ASSET_death_chamber_scene_resources_angle_keys_93
};

NJS_MDATA2 death_chamber_scene_resources_motion_8_tracks[14] = {
#include "assets/stg25D/death_chamber_scene_resources_motion_8_tracks.inc"
    { death_chamber_scene_resources_motion_8_tracks_fields_0(death_chamber_scene_resources_float_keys_15, death_chamber_scene_resources_angle_keys_82) },
    { death_chamber_scene_resources_motion_8_tracks_fields_1(death_chamber_scene_resources_float_keys_16, NULL) },
    { death_chamber_scene_resources_motion_8_tracks_fields_2(NULL, death_chamber_scene_resources_angle_keys_83) },
    { death_chamber_scene_resources_motion_8_tracks_fields_3(NULL, NULL) },
    { death_chamber_scene_resources_motion_8_tracks_fields_4(NULL, death_chamber_scene_resources_angle_keys_84) },
    { death_chamber_scene_resources_motion_8_tracks_fields_5(NULL, death_chamber_scene_resources_angle_keys_85) },
    { death_chamber_scene_resources_motion_8_tracks_fields_6(NULL, death_chamber_scene_resources_angle_keys_86) },
    { death_chamber_scene_resources_motion_8_tracks_fields_7(NULL, death_chamber_scene_resources_angle_keys_87) },
    { death_chamber_scene_resources_motion_8_tracks_fields_8(NULL, death_chamber_scene_resources_angle_keys_88) },
    { death_chamber_scene_resources_motion_8_tracks_fields_9(NULL, death_chamber_scene_resources_angle_keys_89) },
    { death_chamber_scene_resources_motion_8_tracks_fields_10(NULL, death_chamber_scene_resources_angle_keys_90) },
    { death_chamber_scene_resources_motion_8_tracks_fields_11(NULL, death_chamber_scene_resources_angle_keys_91) },
    { death_chamber_scene_resources_motion_8_tracks_fields_12(NULL, death_chamber_scene_resources_angle_keys_92) },
    { death_chamber_scene_resources_motion_8_tracks_fields_13(NULL, death_chamber_scene_resources_angle_keys_93) },
};

NJS_MOTION death_chamber_scene_resources_motion_8 = {
#include "assets/stg25D/death_chamber_scene_resources_motion_8.inc"
    death_chamber_scene_resources_motion_8_fields_0(death_chamber_scene_resources_motion_8_tracks)
};

Sint16 death_chamber_scene_resources_chunk_object_15_model_polygons[44] = {
ASSET_death_chamber_scene_resources_chunk_object_15_model_polygons
};

CnkDiffuseStream10 death_chamber_scene_resources_chunk_object_15_model_vertices = {
ASSET_death_chamber_scene_resources_chunk_object_15_model_vertices
};

NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_15_model = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_15_model.inc"
    death_chamber_scene_resources_chunk_object_15_model_fields_0((Sint32*)&death_chamber_scene_resources_chunk_object_15_model_vertices, death_chamber_scene_resources_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT death_chamber_scene_resources_chunk_object_15 = {
#include "assets/stg25D/death_chamber_scene_resources_chunk_object_15.inc"
    death_chamber_scene_resources_chunk_object_15_fields_0(&death_chamber_scene_resources_chunk_object_15_model, NULL, NULL)
};

#include "assets/stg25D/enemy_animation_resou.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njmotion.h"


extern NJS_MOTION death_chamber_scene_resources_motion_1;
extern NJS_MOTION death_chamber_scene_resources_motion_6;
extern NJS_MOTION death_chamber_scene_resources_motion_8;
extern NJS_MOTION death_chamber_scene_resources_motion_2;
extern NJS_MOTION death_chamber_scene_resources_motion_7;
extern NJS_MOTION death_chamber_scene_resources_motion_3;
extern NJS_MOTION death_chamber_scene_resources_motion_4;
extern NJS_MOTION death_chamber_scene_resources_motion_5;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_1_model;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_2_model;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_3_model;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_4_model;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_5_model;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_6_model;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_7_model;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_8_model;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_9_model;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_10_model;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_12_model;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_13_model;
extern NJS_CNK_MODEL death_chamber_scene_resources_chunk_object_14_model;

CCL_INFO death_chamber_enemy_animation_resources_collision_shapes[1] = {
ASSET_death_chamber_enemy_animation_resources_collision_shapes
};

NJS_CNK_MODEL *death_chamber_enemy_animation_resources_chunk_model_table[14] = {
#include "assets/stg25D/death_chamber_enemy_animation_resources_chunk_model_table.inc"
    death_chamber_enemy_animation_resources_chunk_model_table_fields_0(&death_chamber_scene_resources_chunk_object_1_model, &death_chamber_scene_resources_chunk_object_2_model, &death_chamber_scene_resources_chunk_object_3_model, &death_chamber_scene_resources_chunk_object_4_model, &death_chamber_scene_resources_chunk_object_5_model, &death_chamber_scene_resources_chunk_object_6_model, &death_chamber_scene_resources_chunk_object_7_model, &death_chamber_scene_resources_chunk_object_8_model, &death_chamber_scene_resources_chunk_object_9_model, &death_chamber_scene_resources_chunk_object_10_model, &death_chamber_scene_resources_chunk_object_12_model, &death_chamber_scene_resources_chunk_object_13_model, &death_chamber_scene_resources_chunk_object_14_model),
};

GC_GolemMotionEntry death_chamber_enemy_animation_resources_gc_golem_motion_entry_records[8] = {
    { &death_chamber_scene_resources_motion_1, 3, 0, 0.25f, 0.05f },
    { &death_chamber_scene_resources_motion_6, 4, 2, 0.125f, 0.11f },
    { &death_chamber_scene_resources_motion_8, 3, 2, 0.125f, 0.11f },
    { &death_chamber_scene_resources_motion_2, 4, 2, 1.0f, 0.11f },
    { &death_chamber_scene_resources_motion_7, 4, 0, 1.0f, 0.05f },
    { &death_chamber_scene_resources_motion_3, 3, 5, 0.125f, 0.11f },
    { &death_chamber_scene_resources_motion_4, 3, 6, 0.125f, 0.11f },
    { &death_chamber_scene_resources_motion_5, 4, 6, 1.0f, 0.11f },
};
