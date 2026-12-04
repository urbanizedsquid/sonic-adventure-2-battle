#include "assets/stg23D/e1000_enemy.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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

extern char hidden_base_gora1_label_1[6];
extern char TextureNameSaruAll[9];
extern char TextureNameSaruBody[10];
extern char TextureNameE1000[6];
extern char TextureNameE1000bb[8];
extern char TextureNameE1000eye[9];
extern char TextureNameE1000gun[9];
extern NJS_TEXNAME hidden_base_vertex_resources_texture_list_names[7];
extern NJS_TEXLIST hidden_base_vertex_resources_texture_list;
extern Sint16 hidden_base_vertex_resources_chunk_object_1_model_polygons[192];
extern CnkNormalStream16 hidden_base_vertex_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_1;
extern Sint16 hidden_base_vertex_resources_chunk_object_2_model_polygons[38];
extern CnkNormalStream4 hidden_base_vertex_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_2;
extern Sint16 hidden_base_vertex_resources_chunk_object_3_model_polygons[184];
extern CnkNormalStream13 hidden_base_vertex_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_3;
extern Sint16 hidden_base_vertex_resources_chunk_object_4_model_polygons[104];
extern CnkNormalStream10 hidden_base_vertex_resources_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_4;
extern Sint16 hidden_base_vertex_resources_chunk_object_5_model_polygons[48];
extern CnkNormalStream6 hidden_base_vertex_resources_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_5;
extern Sint16 hidden_base_vertex_resources_chunk_object_6_model_polygons[192];
extern CnkNormalStream16 hidden_base_vertex_resources_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_6_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_6;
extern Sint16 hidden_base_vertex_resources_chunk_object_7_model_polygons[38];
extern CnkNormalStream4 hidden_base_vertex_resources_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_7_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_7;
extern Sint16 hidden_base_vertex_resources_chunk_object_8_model_polygons[184];
extern CnkNormalStream13 hidden_base_vertex_resources_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_8_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_8;
extern Sint16 hidden_base_vertex_resources_chunk_object_9_model_polygons[104];
extern CnkNormalStream10 hidden_base_vertex_resources_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_9_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_9;
extern Sint16 hidden_base_vertex_resources_chunk_object_10_model_polygons[48];
extern CnkNormalStream6 hidden_base_vertex_resources_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_10_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_10;
extern Sint16 hidden_base_vertex_resources_chunk_object_11_model_polygons[58];
extern CnkNormalStream8 hidden_base_vertex_resources_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_11_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_11;
extern Sint16 hidden_base_vertex_resources_chunk_object_12_model_polygons[128];
extern CnkNormalStream10 hidden_base_vertex_resources_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_12_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_12;
extern Sint16 hidden_base_vertex_resources_chunk_object_13_model_polygons[430];
extern CnkNormalStream60 hidden_base_vertex_resources_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_13_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_13;
extern Sint16 hidden_base_vertex_resources_chunk_object_14_model_polygons[936];
extern CnkNormalStream96 hidden_base_vertex_resources_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_14_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_14;
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_1[2];
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_2[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_1[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_2[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_3[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_4[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_5[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_6[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_7[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_8[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_9[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_10[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_11[2];
extern NJS_MDATA2 hidden_base_vertex_resources_motion_1_tracks[14];
extern NJS_MOTION hidden_base_vertex_resources_motion_1;
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_3[7];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_12[7];
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_4[7];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_13[7];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_14[7];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_15[7];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_16[7];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_17[7];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_18[7];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_19[7];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_20[7];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_21[7];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_22[7];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_23[5];
extern NJS_MDATA2 hidden_base_vertex_resources_motion_2_tracks[14];
extern NJS_MOTION hidden_base_vertex_resources_motion_2;
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_5[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_24[2];
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_6[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_25[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_26[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_27[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_28[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_29[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_30[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_31[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_32[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_33[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_34[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_35[2];
extern NJS_MDATA2 hidden_base_vertex_resources_motion_3_tracks[14];
extern NJS_MOTION hidden_base_vertex_resources_motion_3;
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_7[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_36[2];
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_8[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_37[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_38[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_39[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_40[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_41[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_42[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_43[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_44[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_45[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_46[2];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_47[2];
extern NJS_MDATA2 hidden_base_vertex_resources_motion_4_tracks[14];
extern NJS_MOTION hidden_base_vertex_resources_motion_4;
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_9[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_48[3];
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_10[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_49[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_50[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_51[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_52[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_53[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_54[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_55[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_56[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_57[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_58[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_59[3];
extern NJS_MDATA2 hidden_base_vertex_resources_motion_5_tracks[14];
extern NJS_MOTION hidden_base_vertex_resources_motion_5;
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_11[3];
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_12[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_60[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_61[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_62[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_63[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_64[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_65[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_66[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_67[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_68[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_69[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_70[3];
extern NJS_MDATA2 hidden_base_vertex_resources_motion_6_tracks[14];
extern NJS_MOTION hidden_base_vertex_resources_motion_6;
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_13[3];
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_14[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_71[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_72[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_73[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_74[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_75[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_76[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_77[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_78[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_79[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_80[3];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_81[3];
extern NJS_MDATA2 hidden_base_vertex_resources_motion_7_tracks[14];
extern NJS_MOTION hidden_base_vertex_resources_motion_7;
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_15[6];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_82[6];
extern NJS_MKEY_F hidden_base_vertex_resources_float_keys_16[6];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_83[6];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_84[6];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_85[6];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_86[6];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_87[6];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_88[5];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_89[6];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_90[6];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_91[6];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_92[6];
extern NJS_MKEY_A hidden_base_vertex_resources_angle_keys_93[6];
extern NJS_MDATA2 hidden_base_vertex_resources_motion_8_tracks[14];
extern NJS_MOTION hidden_base_vertex_resources_motion_8;
extern Sint16 hidden_base_vertex_resources_chunk_object_15_model_polygons[44];
extern CnkDiffuseStream10 hidden_base_vertex_resources_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_15_model;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_15;

char hidden_base_gora1_label_1[6] __attribute__((aligned(4))) = "gora1";

char TextureNameSaruAll[9] __attribute__((aligned(4))) = "saru_all";

char TextureNameSaruBody[10] __attribute__((aligned(4))) = "saru_body";

char TextureNameE1000[6] __attribute__((aligned(4))) = "e1000";

char TextureNameE1000bb[8] __attribute__((aligned(4))) = "e1000bb";

char TextureNameE1000eye[9] __attribute__((aligned(4))) = "e1000eye";

char TextureNameE1000gun[9] __attribute__((aligned(4))) = "e1000gun";

NJS_TEXNAME hidden_base_vertex_resources_texture_list_names[7] = {
#include "assets/stg23D/hidden_base_vertex_resources_texture_list_names.inc"
    { hidden_base_vertex_resources_texture_list_names_fields_0(hidden_base_gora1_label_1) },
    { hidden_base_vertex_resources_texture_list_names_fields_1(TextureNameSaruAll) },
    { hidden_base_vertex_resources_texture_list_names_fields_2(TextureNameSaruBody) },
    { hidden_base_vertex_resources_texture_list_names_fields_3(TextureNameE1000) },
    { hidden_base_vertex_resources_texture_list_names_fields_4(TextureNameE1000bb) },
    { hidden_base_vertex_resources_texture_list_names_fields_5(TextureNameE1000eye) },
    { hidden_base_vertex_resources_texture_list_names_fields_6(TextureNameE1000gun) },
};

NJS_TEXLIST hidden_base_vertex_resources_texture_list = {
#include "assets/stg23D/hidden_base_vertex_resources_texture_list.inc"
    hidden_base_vertex_resources_texture_list_fields_0(hidden_base_vertex_resources_texture_list_names)
};

Sint16 hidden_base_vertex_resources_chunk_object_1_model_polygons[192] = {
ASSET_hidden_base_vertex_resources_chunk_object_1_model_polygons
};

CnkNormalStream16 hidden_base_vertex_resources_chunk_object_1_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_1_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_1_model.inc"
    hidden_base_vertex_resources_chunk_object_1_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_1_model_vertices, hidden_base_vertex_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_1 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_1.inc"
    hidden_base_vertex_resources_chunk_object_1_fields_0(&hidden_base_vertex_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 hidden_base_vertex_resources_chunk_object_2_model_polygons[38] = {
ASSET_hidden_base_vertex_resources_chunk_object_2_model_polygons
};

CnkNormalStream4 hidden_base_vertex_resources_chunk_object_2_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_2_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_2_model.inc"
    hidden_base_vertex_resources_chunk_object_2_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_2_model_vertices, hidden_base_vertex_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_2 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_2.inc"
    hidden_base_vertex_resources_chunk_object_2_fields_0(&hidden_base_vertex_resources_chunk_object_2_model, &hidden_base_vertex_resources_chunk_object_1, NULL)
};

Sint16 hidden_base_vertex_resources_chunk_object_3_model_polygons[184] = {
ASSET_hidden_base_vertex_resources_chunk_object_3_model_polygons
};

CnkNormalStream13 hidden_base_vertex_resources_chunk_object_3_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_3_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_3_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_3_model.inc"
    hidden_base_vertex_resources_chunk_object_3_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_3_model_vertices, hidden_base_vertex_resources_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_3 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_3.inc"
    hidden_base_vertex_resources_chunk_object_3_fields_0(&hidden_base_vertex_resources_chunk_object_3_model, NULL, NULL)
};

Sint16 hidden_base_vertex_resources_chunk_object_4_model_polygons[104] = {
ASSET_hidden_base_vertex_resources_chunk_object_4_model_polygons
};

CnkNormalStream10 hidden_base_vertex_resources_chunk_object_4_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_4_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_4_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_4_model.inc"
    hidden_base_vertex_resources_chunk_object_4_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_4_model_vertices, hidden_base_vertex_resources_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_4 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_4.inc"
    hidden_base_vertex_resources_chunk_object_4_fields_0(&hidden_base_vertex_resources_chunk_object_4_model, &hidden_base_vertex_resources_chunk_object_3, NULL)
};

Sint16 hidden_base_vertex_resources_chunk_object_5_model_polygons[48] = {
ASSET_hidden_base_vertex_resources_chunk_object_5_model_polygons
};

CnkNormalStream6 hidden_base_vertex_resources_chunk_object_5_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_5_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_5_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_5_model.inc"
    hidden_base_vertex_resources_chunk_object_5_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_5_model_vertices, hidden_base_vertex_resources_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_5 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_5.inc"
    hidden_base_vertex_resources_chunk_object_5_fields_0(&hidden_base_vertex_resources_chunk_object_5_model, &hidden_base_vertex_resources_chunk_object_4, &hidden_base_vertex_resources_chunk_object_2)
};

Sint16 hidden_base_vertex_resources_chunk_object_6_model_polygons[192] = {
ASSET_hidden_base_vertex_resources_chunk_object_6_model_polygons
};

CnkNormalStream16 hidden_base_vertex_resources_chunk_object_6_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_6_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_6_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_6_model.inc"
    hidden_base_vertex_resources_chunk_object_6_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_6_model_vertices, hidden_base_vertex_resources_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_6 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_6.inc"
    hidden_base_vertex_resources_chunk_object_6_fields_0(&hidden_base_vertex_resources_chunk_object_6_model, NULL, NULL)
};

Sint16 hidden_base_vertex_resources_chunk_object_7_model_polygons[38] = {
ASSET_hidden_base_vertex_resources_chunk_object_7_model_polygons
};

CnkNormalStream4 hidden_base_vertex_resources_chunk_object_7_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_7_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_7_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_7_model.inc"
    hidden_base_vertex_resources_chunk_object_7_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_7_model_vertices, hidden_base_vertex_resources_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_7 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_7.inc"
    hidden_base_vertex_resources_chunk_object_7_fields_0(&hidden_base_vertex_resources_chunk_object_7_model, &hidden_base_vertex_resources_chunk_object_6, &hidden_base_vertex_resources_chunk_object_5)
};

Sint16 hidden_base_vertex_resources_chunk_object_8_model_polygons[184] = {
ASSET_hidden_base_vertex_resources_chunk_object_8_model_polygons
};

CnkNormalStream13 hidden_base_vertex_resources_chunk_object_8_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_8_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_8_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_8_model.inc"
    hidden_base_vertex_resources_chunk_object_8_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_8_model_vertices, hidden_base_vertex_resources_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_8 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_8.inc"
    hidden_base_vertex_resources_chunk_object_8_fields_0(&hidden_base_vertex_resources_chunk_object_8_model, NULL, NULL)
};

Sint16 hidden_base_vertex_resources_chunk_object_9_model_polygons[104] = {
ASSET_hidden_base_vertex_resources_chunk_object_9_model_polygons
};

CnkNormalStream10 hidden_base_vertex_resources_chunk_object_9_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_9_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_9_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_9_model.inc"
    hidden_base_vertex_resources_chunk_object_9_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_9_model_vertices, hidden_base_vertex_resources_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_9 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_9.inc"
    hidden_base_vertex_resources_chunk_object_9_fields_0(&hidden_base_vertex_resources_chunk_object_9_model, &hidden_base_vertex_resources_chunk_object_8, NULL)
};

Sint16 hidden_base_vertex_resources_chunk_object_10_model_polygons[48] = {
ASSET_hidden_base_vertex_resources_chunk_object_10_model_polygons
};

CnkNormalStream6 hidden_base_vertex_resources_chunk_object_10_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_10_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_10_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_10_model.inc"
    hidden_base_vertex_resources_chunk_object_10_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_10_model_vertices, hidden_base_vertex_resources_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_10 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_10.inc"
    hidden_base_vertex_resources_chunk_object_10_fields_0(&hidden_base_vertex_resources_chunk_object_10_model, &hidden_base_vertex_resources_chunk_object_9, &hidden_base_vertex_resources_chunk_object_7)
};

Sint16 hidden_base_vertex_resources_chunk_object_11_model_polygons[58] = {
ASSET_hidden_base_vertex_resources_chunk_object_11_model_polygons
};

CnkNormalStream8 hidden_base_vertex_resources_chunk_object_11_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_11_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_11_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_11_model.inc"
    hidden_base_vertex_resources_chunk_object_11_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_11_model_vertices, hidden_base_vertex_resources_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_11 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_11.inc"
    hidden_base_vertex_resources_chunk_object_11_fields_0(&hidden_base_vertex_resources_chunk_object_11_model, NULL, &hidden_base_vertex_resources_chunk_object_10)
};

Sint16 hidden_base_vertex_resources_chunk_object_12_model_polygons[128] = {
ASSET_hidden_base_vertex_resources_chunk_object_12_model_polygons
};

CnkNormalStream10 hidden_base_vertex_resources_chunk_object_12_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_12_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_12_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_12_model.inc"
    hidden_base_vertex_resources_chunk_object_12_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_12_model_vertices, hidden_base_vertex_resources_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_12 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_12.inc"
    hidden_base_vertex_resources_chunk_object_12_fields_0(&hidden_base_vertex_resources_chunk_object_12_model, NULL, NULL)
};

Sint16 hidden_base_vertex_resources_chunk_object_13_model_polygons[430] = {
ASSET_hidden_base_vertex_resources_chunk_object_13_model_polygons
};

CnkNormalStream60 hidden_base_vertex_resources_chunk_object_13_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_13_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_13_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_13_model.inc"
    hidden_base_vertex_resources_chunk_object_13_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_13_model_vertices, hidden_base_vertex_resources_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_13 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_13.inc"
    hidden_base_vertex_resources_chunk_object_13_fields_0(&hidden_base_vertex_resources_chunk_object_13_model, &hidden_base_vertex_resources_chunk_object_12, &hidden_base_vertex_resources_chunk_object_11)
};

Sint16 hidden_base_vertex_resources_chunk_object_14_model_polygons[936] = {
ASSET_hidden_base_vertex_resources_chunk_object_14_model_polygons
};

CnkNormalStream96 hidden_base_vertex_resources_chunk_object_14_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_14_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_14_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_14_model.inc"
    hidden_base_vertex_resources_chunk_object_14_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_14_model_vertices, hidden_base_vertex_resources_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_14 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_14.inc"
    hidden_base_vertex_resources_chunk_object_14_fields_0(&hidden_base_vertex_resources_chunk_object_14_model, &hidden_base_vertex_resources_chunk_object_13, NULL)
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_1[2] = {
ASSET_hidden_base_vertex_resources_float_keys_1
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_2[2] = {
ASSET_hidden_base_vertex_resources_float_keys_2
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_1[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_1
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_2[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_2
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_3[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_3
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_4[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_4
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_5[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_5
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_6[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_6
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_7[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_7
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_8[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_8
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_9[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_9
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_10[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_10
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_11[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_11
};

NJS_MDATA2 hidden_base_vertex_resources_motion_1_tracks[14] = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_1_tracks.inc"
    { hidden_base_vertex_resources_motion_1_tracks_fields_0(hidden_base_vertex_resources_float_keys_1, NULL) },
    { hidden_base_vertex_resources_motion_1_tracks_fields_1(hidden_base_vertex_resources_float_keys_2, NULL) },
    { hidden_base_vertex_resources_motion_1_tracks_fields_2(NULL, hidden_base_vertex_resources_angle_keys_1) },
    { hidden_base_vertex_resources_motion_1_tracks_fields_3(NULL, NULL) },
    { hidden_base_vertex_resources_motion_1_tracks_fields_4(NULL, hidden_base_vertex_resources_angle_keys_2) },
    { hidden_base_vertex_resources_motion_1_tracks_fields_5(NULL, hidden_base_vertex_resources_angle_keys_3) },
    { hidden_base_vertex_resources_motion_1_tracks_fields_6(NULL, hidden_base_vertex_resources_angle_keys_4) },
    { hidden_base_vertex_resources_motion_1_tracks_fields_7(NULL, hidden_base_vertex_resources_angle_keys_5) },
    { hidden_base_vertex_resources_motion_1_tracks_fields_8(NULL, hidden_base_vertex_resources_angle_keys_6) },
    { hidden_base_vertex_resources_motion_1_tracks_fields_9(NULL, hidden_base_vertex_resources_angle_keys_7) },
    { hidden_base_vertex_resources_motion_1_tracks_fields_10(NULL, hidden_base_vertex_resources_angle_keys_8) },
    { hidden_base_vertex_resources_motion_1_tracks_fields_11(NULL, hidden_base_vertex_resources_angle_keys_9) },
    { hidden_base_vertex_resources_motion_1_tracks_fields_12(NULL, hidden_base_vertex_resources_angle_keys_10) },
    { hidden_base_vertex_resources_motion_1_tracks_fields_13(NULL, hidden_base_vertex_resources_angle_keys_11) },
};

NJS_MOTION hidden_base_vertex_resources_motion_1 = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_1.inc"
    hidden_base_vertex_resources_motion_1_fields_0(hidden_base_vertex_resources_motion_1_tracks)
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_3[7] = {
ASSET_hidden_base_vertex_resources_float_keys_3
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_12[7] = {
ASSET_hidden_base_vertex_resources_angle_keys_12
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_4[7] = {
ASSET_hidden_base_vertex_resources_float_keys_4
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_13[7] = {
ASSET_hidden_base_vertex_resources_angle_keys_13
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_14[7] = {
ASSET_hidden_base_vertex_resources_angle_keys_14
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_15[7] = {
ASSET_hidden_base_vertex_resources_angle_keys_15
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_16[7] = {
ASSET_hidden_base_vertex_resources_angle_keys_16
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_17[7] = {
ASSET_hidden_base_vertex_resources_angle_keys_17
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_18[7] = {
ASSET_hidden_base_vertex_resources_angle_keys_18
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_19[7] = {
ASSET_hidden_base_vertex_resources_angle_keys_19
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_20[7] = {
ASSET_hidden_base_vertex_resources_angle_keys_20
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_21[7] = {
ASSET_hidden_base_vertex_resources_angle_keys_21
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_22[7] = {
ASSET_hidden_base_vertex_resources_angle_keys_22
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_23[5] = {
ASSET_hidden_base_vertex_resources_angle_keys_23
};

NJS_MDATA2 hidden_base_vertex_resources_motion_2_tracks[14] = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_2_tracks.inc"
    { hidden_base_vertex_resources_motion_2_tracks_fields_0(hidden_base_vertex_resources_float_keys_3, hidden_base_vertex_resources_angle_keys_12) },
    { hidden_base_vertex_resources_motion_2_tracks_fields_1(hidden_base_vertex_resources_float_keys_4, NULL) },
    { hidden_base_vertex_resources_motion_2_tracks_fields_2(NULL, hidden_base_vertex_resources_angle_keys_13) },
    { hidden_base_vertex_resources_motion_2_tracks_fields_3(NULL, NULL) },
    { hidden_base_vertex_resources_motion_2_tracks_fields_4(NULL, hidden_base_vertex_resources_angle_keys_14) },
    { hidden_base_vertex_resources_motion_2_tracks_fields_5(NULL, hidden_base_vertex_resources_angle_keys_15) },
    { hidden_base_vertex_resources_motion_2_tracks_fields_6(NULL, hidden_base_vertex_resources_angle_keys_16) },
    { hidden_base_vertex_resources_motion_2_tracks_fields_7(NULL, hidden_base_vertex_resources_angle_keys_17) },
    { hidden_base_vertex_resources_motion_2_tracks_fields_8(NULL, hidden_base_vertex_resources_angle_keys_18) },
    { hidden_base_vertex_resources_motion_2_tracks_fields_9(NULL, hidden_base_vertex_resources_angle_keys_19) },
    { hidden_base_vertex_resources_motion_2_tracks_fields_10(NULL, hidden_base_vertex_resources_angle_keys_20) },
    { hidden_base_vertex_resources_motion_2_tracks_fields_11(NULL, hidden_base_vertex_resources_angle_keys_21) },
    { hidden_base_vertex_resources_motion_2_tracks_fields_12(NULL, hidden_base_vertex_resources_angle_keys_22) },
    { hidden_base_vertex_resources_motion_2_tracks_fields_13(NULL, hidden_base_vertex_resources_angle_keys_23) },
};

NJS_MOTION hidden_base_vertex_resources_motion_2 = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_2.inc"
    hidden_base_vertex_resources_motion_2_fields_0(hidden_base_vertex_resources_motion_2_tracks)
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_5[2] = {
ASSET_hidden_base_vertex_resources_float_keys_5
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_24[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_24
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_6[2] = {
ASSET_hidden_base_vertex_resources_float_keys_6
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_25[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_25
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_26[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_26
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_27[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_27
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_28[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_28
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_29[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_29
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_30[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_30
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_31[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_31
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_32[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_32
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_33[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_33
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_34[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_34
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_35[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_35
};

NJS_MDATA2 hidden_base_vertex_resources_motion_3_tracks[14] = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_3_tracks.inc"
    { hidden_base_vertex_resources_motion_3_tracks_fields_0(hidden_base_vertex_resources_float_keys_5, hidden_base_vertex_resources_angle_keys_24) },
    { hidden_base_vertex_resources_motion_3_tracks_fields_1(hidden_base_vertex_resources_float_keys_6, NULL) },
    { hidden_base_vertex_resources_motion_3_tracks_fields_2(NULL, hidden_base_vertex_resources_angle_keys_25) },
    { hidden_base_vertex_resources_motion_3_tracks_fields_3(NULL, NULL) },
    { hidden_base_vertex_resources_motion_3_tracks_fields_4(NULL, hidden_base_vertex_resources_angle_keys_26) },
    { hidden_base_vertex_resources_motion_3_tracks_fields_5(NULL, hidden_base_vertex_resources_angle_keys_27) },
    { hidden_base_vertex_resources_motion_3_tracks_fields_6(NULL, hidden_base_vertex_resources_angle_keys_28) },
    { hidden_base_vertex_resources_motion_3_tracks_fields_7(NULL, hidden_base_vertex_resources_angle_keys_29) },
    { hidden_base_vertex_resources_motion_3_tracks_fields_8(NULL, hidden_base_vertex_resources_angle_keys_30) },
    { hidden_base_vertex_resources_motion_3_tracks_fields_9(NULL, hidden_base_vertex_resources_angle_keys_31) },
    { hidden_base_vertex_resources_motion_3_tracks_fields_10(NULL, hidden_base_vertex_resources_angle_keys_32) },
    { hidden_base_vertex_resources_motion_3_tracks_fields_11(NULL, hidden_base_vertex_resources_angle_keys_33) },
    { hidden_base_vertex_resources_motion_3_tracks_fields_12(NULL, hidden_base_vertex_resources_angle_keys_34) },
    { hidden_base_vertex_resources_motion_3_tracks_fields_13(NULL, hidden_base_vertex_resources_angle_keys_35) },
};

NJS_MOTION hidden_base_vertex_resources_motion_3 = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_3.inc"
    hidden_base_vertex_resources_motion_3_fields_0(hidden_base_vertex_resources_motion_3_tracks)
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_7[2] = {
ASSET_hidden_base_vertex_resources_float_keys_7
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_36[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_36
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_8[2] = {
ASSET_hidden_base_vertex_resources_float_keys_8
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_37[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_37
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_38[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_38
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_39[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_39
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_40[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_40
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_41[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_41
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_42[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_42
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_43[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_43
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_44[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_44
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_45[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_45
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_46[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_46
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_47[2] = {
ASSET_hidden_base_vertex_resources_angle_keys_47
};

NJS_MDATA2 hidden_base_vertex_resources_motion_4_tracks[14] = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_4_tracks.inc"
    { hidden_base_vertex_resources_motion_4_tracks_fields_0(hidden_base_vertex_resources_float_keys_7, hidden_base_vertex_resources_angle_keys_36) },
    { hidden_base_vertex_resources_motion_4_tracks_fields_1(hidden_base_vertex_resources_float_keys_8, NULL) },
    { hidden_base_vertex_resources_motion_4_tracks_fields_2(NULL, hidden_base_vertex_resources_angle_keys_37) },
    { hidden_base_vertex_resources_motion_4_tracks_fields_3(NULL, NULL) },
    { hidden_base_vertex_resources_motion_4_tracks_fields_4(NULL, hidden_base_vertex_resources_angle_keys_38) },
    { hidden_base_vertex_resources_motion_4_tracks_fields_5(NULL, hidden_base_vertex_resources_angle_keys_39) },
    { hidden_base_vertex_resources_motion_4_tracks_fields_6(NULL, hidden_base_vertex_resources_angle_keys_40) },
    { hidden_base_vertex_resources_motion_4_tracks_fields_7(NULL, hidden_base_vertex_resources_angle_keys_41) },
    { hidden_base_vertex_resources_motion_4_tracks_fields_8(NULL, hidden_base_vertex_resources_angle_keys_42) },
    { hidden_base_vertex_resources_motion_4_tracks_fields_9(NULL, hidden_base_vertex_resources_angle_keys_43) },
    { hidden_base_vertex_resources_motion_4_tracks_fields_10(NULL, hidden_base_vertex_resources_angle_keys_44) },
    { hidden_base_vertex_resources_motion_4_tracks_fields_11(NULL, hidden_base_vertex_resources_angle_keys_45) },
    { hidden_base_vertex_resources_motion_4_tracks_fields_12(NULL, hidden_base_vertex_resources_angle_keys_46) },
    { hidden_base_vertex_resources_motion_4_tracks_fields_13(NULL, hidden_base_vertex_resources_angle_keys_47) },
};

NJS_MOTION hidden_base_vertex_resources_motion_4 = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_4.inc"
    hidden_base_vertex_resources_motion_4_fields_0(hidden_base_vertex_resources_motion_4_tracks)
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_9[3] = {
ASSET_hidden_base_vertex_resources_float_keys_9
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_48[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_48
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_10[3] = {
ASSET_hidden_base_vertex_resources_float_keys_10
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_49[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_49
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_50[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_50
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_51[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_51
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_52[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_52
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_53[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_53
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_54[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_54
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_55[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_55
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_56[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_56
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_57[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_57
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_58[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_58
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_59[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_59
};

NJS_MDATA2 hidden_base_vertex_resources_motion_5_tracks[14] = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_5_tracks.inc"
    { hidden_base_vertex_resources_motion_5_tracks_fields_0(hidden_base_vertex_resources_float_keys_9, hidden_base_vertex_resources_angle_keys_48) },
    { hidden_base_vertex_resources_motion_5_tracks_fields_1(hidden_base_vertex_resources_float_keys_10, NULL) },
    { hidden_base_vertex_resources_motion_5_tracks_fields_2(NULL, hidden_base_vertex_resources_angle_keys_49) },
    { hidden_base_vertex_resources_motion_5_tracks_fields_3(NULL, NULL) },
    { hidden_base_vertex_resources_motion_5_tracks_fields_4(NULL, hidden_base_vertex_resources_angle_keys_50) },
    { hidden_base_vertex_resources_motion_5_tracks_fields_5(NULL, hidden_base_vertex_resources_angle_keys_51) },
    { hidden_base_vertex_resources_motion_5_tracks_fields_6(NULL, hidden_base_vertex_resources_angle_keys_52) },
    { hidden_base_vertex_resources_motion_5_tracks_fields_7(NULL, hidden_base_vertex_resources_angle_keys_53) },
    { hidden_base_vertex_resources_motion_5_tracks_fields_8(NULL, hidden_base_vertex_resources_angle_keys_54) },
    { hidden_base_vertex_resources_motion_5_tracks_fields_9(NULL, hidden_base_vertex_resources_angle_keys_55) },
    { hidden_base_vertex_resources_motion_5_tracks_fields_10(NULL, hidden_base_vertex_resources_angle_keys_56) },
    { hidden_base_vertex_resources_motion_5_tracks_fields_11(NULL, hidden_base_vertex_resources_angle_keys_57) },
    { hidden_base_vertex_resources_motion_5_tracks_fields_12(NULL, hidden_base_vertex_resources_angle_keys_58) },
    { hidden_base_vertex_resources_motion_5_tracks_fields_13(NULL, hidden_base_vertex_resources_angle_keys_59) },
};

NJS_MOTION hidden_base_vertex_resources_motion_5 = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_5.inc"
    hidden_base_vertex_resources_motion_5_fields_0(hidden_base_vertex_resources_motion_5_tracks)
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_11[3] = {
ASSET_hidden_base_vertex_resources_float_keys_11
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_12[3] = {
ASSET_hidden_base_vertex_resources_float_keys_12
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_60[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_60
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_61[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_61
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_62[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_62
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_63[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_63
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_64[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_64
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_65[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_65
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_66[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_66
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_67[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_67
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_68[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_68
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_69[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_69
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_70[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_70
};

NJS_MDATA2 hidden_base_vertex_resources_motion_6_tracks[14] = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_6_tracks.inc"
    { hidden_base_vertex_resources_motion_6_tracks_fields_0(hidden_base_vertex_resources_float_keys_11, NULL) },
    { hidden_base_vertex_resources_motion_6_tracks_fields_1(hidden_base_vertex_resources_float_keys_12, NULL) },
    { hidden_base_vertex_resources_motion_6_tracks_fields_2(NULL, hidden_base_vertex_resources_angle_keys_60) },
    { hidden_base_vertex_resources_motion_6_tracks_fields_3(NULL, NULL) },
    { hidden_base_vertex_resources_motion_6_tracks_fields_4(NULL, hidden_base_vertex_resources_angle_keys_61) },
    { hidden_base_vertex_resources_motion_6_tracks_fields_5(NULL, hidden_base_vertex_resources_angle_keys_62) },
    { hidden_base_vertex_resources_motion_6_tracks_fields_6(NULL, hidden_base_vertex_resources_angle_keys_63) },
    { hidden_base_vertex_resources_motion_6_tracks_fields_7(NULL, hidden_base_vertex_resources_angle_keys_64) },
    { hidden_base_vertex_resources_motion_6_tracks_fields_8(NULL, hidden_base_vertex_resources_angle_keys_65) },
    { hidden_base_vertex_resources_motion_6_tracks_fields_9(NULL, hidden_base_vertex_resources_angle_keys_66) },
    { hidden_base_vertex_resources_motion_6_tracks_fields_10(NULL, hidden_base_vertex_resources_angle_keys_67) },
    { hidden_base_vertex_resources_motion_6_tracks_fields_11(NULL, hidden_base_vertex_resources_angle_keys_68) },
    { hidden_base_vertex_resources_motion_6_tracks_fields_12(NULL, hidden_base_vertex_resources_angle_keys_69) },
    { hidden_base_vertex_resources_motion_6_tracks_fields_13(NULL, hidden_base_vertex_resources_angle_keys_70) },
};

NJS_MOTION hidden_base_vertex_resources_motion_6 = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_6.inc"
    hidden_base_vertex_resources_motion_6_fields_0(hidden_base_vertex_resources_motion_6_tracks)
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_13[3] = {
ASSET_hidden_base_vertex_resources_float_keys_13
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_14[3] = {
ASSET_hidden_base_vertex_resources_float_keys_14
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_71[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_71
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_72[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_72
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_73[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_73
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_74[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_74
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_75[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_75
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_76[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_76
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_77[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_77
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_78[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_78
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_79[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_79
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_80[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_80
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_81[3] = {
ASSET_hidden_base_vertex_resources_angle_keys_81
};

NJS_MDATA2 hidden_base_vertex_resources_motion_7_tracks[14] = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_7_tracks.inc"
    { hidden_base_vertex_resources_motion_7_tracks_fields_0(hidden_base_vertex_resources_float_keys_13, NULL) },
    { hidden_base_vertex_resources_motion_7_tracks_fields_1(hidden_base_vertex_resources_float_keys_14, NULL) },
    { hidden_base_vertex_resources_motion_7_tracks_fields_2(NULL, hidden_base_vertex_resources_angle_keys_71) },
    { hidden_base_vertex_resources_motion_7_tracks_fields_3(NULL, NULL) },
    { hidden_base_vertex_resources_motion_7_tracks_fields_4(NULL, hidden_base_vertex_resources_angle_keys_72) },
    { hidden_base_vertex_resources_motion_7_tracks_fields_5(NULL, hidden_base_vertex_resources_angle_keys_73) },
    { hidden_base_vertex_resources_motion_7_tracks_fields_6(NULL, hidden_base_vertex_resources_angle_keys_74) },
    { hidden_base_vertex_resources_motion_7_tracks_fields_7(NULL, hidden_base_vertex_resources_angle_keys_75) },
    { hidden_base_vertex_resources_motion_7_tracks_fields_8(NULL, hidden_base_vertex_resources_angle_keys_76) },
    { hidden_base_vertex_resources_motion_7_tracks_fields_9(NULL, hidden_base_vertex_resources_angle_keys_77) },
    { hidden_base_vertex_resources_motion_7_tracks_fields_10(NULL, hidden_base_vertex_resources_angle_keys_78) },
    { hidden_base_vertex_resources_motion_7_tracks_fields_11(NULL, hidden_base_vertex_resources_angle_keys_79) },
    { hidden_base_vertex_resources_motion_7_tracks_fields_12(NULL, hidden_base_vertex_resources_angle_keys_80) },
    { hidden_base_vertex_resources_motion_7_tracks_fields_13(NULL, hidden_base_vertex_resources_angle_keys_81) },
};

NJS_MOTION hidden_base_vertex_resources_motion_7 = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_7.inc"
    hidden_base_vertex_resources_motion_7_fields_0(hidden_base_vertex_resources_motion_7_tracks)
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_15[6] = {
ASSET_hidden_base_vertex_resources_float_keys_15
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_82[6] = {
ASSET_hidden_base_vertex_resources_angle_keys_82
};

NJS_MKEY_F hidden_base_vertex_resources_float_keys_16[6] = {
ASSET_hidden_base_vertex_resources_float_keys_16
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_83[6] = {
ASSET_hidden_base_vertex_resources_angle_keys_83
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_84[6] = {
ASSET_hidden_base_vertex_resources_angle_keys_84
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_85[6] = {
ASSET_hidden_base_vertex_resources_angle_keys_85
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_86[6] = {
ASSET_hidden_base_vertex_resources_angle_keys_86
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_87[6] = {
ASSET_hidden_base_vertex_resources_angle_keys_87
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_88[5] = {
ASSET_hidden_base_vertex_resources_angle_keys_88
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_89[6] = {
ASSET_hidden_base_vertex_resources_angle_keys_89
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_90[6] = {
ASSET_hidden_base_vertex_resources_angle_keys_90
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_91[6] = {
ASSET_hidden_base_vertex_resources_angle_keys_91
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_92[6] = {
ASSET_hidden_base_vertex_resources_angle_keys_92
};

NJS_MKEY_A hidden_base_vertex_resources_angle_keys_93[6] = {
ASSET_hidden_base_vertex_resources_angle_keys_93
};

NJS_MDATA2 hidden_base_vertex_resources_motion_8_tracks[14] = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_8_tracks.inc"
    { hidden_base_vertex_resources_motion_8_tracks_fields_0(hidden_base_vertex_resources_float_keys_15, hidden_base_vertex_resources_angle_keys_82) },
    { hidden_base_vertex_resources_motion_8_tracks_fields_1(hidden_base_vertex_resources_float_keys_16, NULL) },
    { hidden_base_vertex_resources_motion_8_tracks_fields_2(NULL, hidden_base_vertex_resources_angle_keys_83) },
    { hidden_base_vertex_resources_motion_8_tracks_fields_3(NULL, NULL) },
    { hidden_base_vertex_resources_motion_8_tracks_fields_4(NULL, hidden_base_vertex_resources_angle_keys_84) },
    { hidden_base_vertex_resources_motion_8_tracks_fields_5(NULL, hidden_base_vertex_resources_angle_keys_85) },
    { hidden_base_vertex_resources_motion_8_tracks_fields_6(NULL, hidden_base_vertex_resources_angle_keys_86) },
    { hidden_base_vertex_resources_motion_8_tracks_fields_7(NULL, hidden_base_vertex_resources_angle_keys_87) },
    { hidden_base_vertex_resources_motion_8_tracks_fields_8(NULL, hidden_base_vertex_resources_angle_keys_88) },
    { hidden_base_vertex_resources_motion_8_tracks_fields_9(NULL, hidden_base_vertex_resources_angle_keys_89) },
    { hidden_base_vertex_resources_motion_8_tracks_fields_10(NULL, hidden_base_vertex_resources_angle_keys_90) },
    { hidden_base_vertex_resources_motion_8_tracks_fields_11(NULL, hidden_base_vertex_resources_angle_keys_91) },
    { hidden_base_vertex_resources_motion_8_tracks_fields_12(NULL, hidden_base_vertex_resources_angle_keys_92) },
    { hidden_base_vertex_resources_motion_8_tracks_fields_13(NULL, hidden_base_vertex_resources_angle_keys_93) },
};

NJS_MOTION hidden_base_vertex_resources_motion_8 = {
#include "assets/stg23D/hidden_base_vertex_resources_motion_8.inc"
    hidden_base_vertex_resources_motion_8_fields_0(hidden_base_vertex_resources_motion_8_tracks)
};

Sint16 hidden_base_vertex_resources_chunk_object_15_model_polygons[44] = {
ASSET_hidden_base_vertex_resources_chunk_object_15_model_polygons
};

CnkDiffuseStream10 hidden_base_vertex_resources_chunk_object_15_model_vertices = {
ASSET_hidden_base_vertex_resources_chunk_object_15_model_vertices
};

NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_15_model = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_15_model.inc"
    hidden_base_vertex_resources_chunk_object_15_model_fields_0((Sint32*)&hidden_base_vertex_resources_chunk_object_15_model_vertices, hidden_base_vertex_resources_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_15 = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_object_15.inc"
    hidden_base_vertex_resources_chunk_object_15_fields_0(&hidden_base_vertex_resources_chunk_object_15_model, NULL, NULL)
};


#include "OBJECT/enemy_motion_entry_gc.h"
#include <samt/ninja/njchunk.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_1_model;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_2_model;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_3_model;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_4_model;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_5_model;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_6_model;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_7_model;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_8_model;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_9_model;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_10_model;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_12_model;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_13_model;
extern NJS_CNK_MODEL hidden_base_vertex_resources_chunk_object_14_model;
extern NJS_MOTION hidden_base_vertex_resources_motion_1;
extern NJS_MOTION hidden_base_vertex_resources_motion_6;
extern NJS_MOTION hidden_base_vertex_resources_motion_8;
extern NJS_MOTION hidden_base_vertex_resources_motion_2;
extern NJS_MOTION hidden_base_vertex_resources_motion_7;
extern NJS_MOTION hidden_base_vertex_resources_motion_3;
extern NJS_MOTION hidden_base_vertex_resources_motion_4;
extern NJS_MOTION hidden_base_vertex_resources_motion_5;

CCL_INFO hidden_base_vertex_resources_collision_shapes[1] = {
ASSET_hidden_base_vertex_resources_collision_shapes
};

NJS_CNK_MODEL *hidden_base_vertex_resources_chunk_model_table[14] = {
#include "assets/stg23D/hidden_base_vertex_resources_chunk_model_table.inc"
    hidden_base_vertex_resources_chunk_model_table_fields_0(&hidden_base_vertex_resources_chunk_object_1_model, &hidden_base_vertex_resources_chunk_object_2_model, &hidden_base_vertex_resources_chunk_object_3_model, &hidden_base_vertex_resources_chunk_object_4_model, &hidden_base_vertex_resources_chunk_object_5_model, &hidden_base_vertex_resources_chunk_object_6_model, &hidden_base_vertex_resources_chunk_object_7_model, &hidden_base_vertex_resources_chunk_object_8_model, &hidden_base_vertex_resources_chunk_object_9_model, &hidden_base_vertex_resources_chunk_object_10_model, &hidden_base_vertex_resources_chunk_object_12_model, &hidden_base_vertex_resources_chunk_object_13_model, &hidden_base_vertex_resources_chunk_object_14_model),
};

GC_GolemMotionEntry hidden_base_vertex_resources_gc_golem_motion_entry_records[8] = {
#include "assets/stg23D/hidden_base_vertex_resources_gc_golem_motion_entry_records.inc"
    { hidden_base_vertex_resources_gc_golem_motion_entry_records_fields_0(&hidden_base_vertex_resources_motion_1) },
    { hidden_base_vertex_resources_gc_golem_motion_entry_records_fields_1(&hidden_base_vertex_resources_motion_6) },
    { hidden_base_vertex_resources_gc_golem_motion_entry_records_fields_2(&hidden_base_vertex_resources_motion_8) },
    { hidden_base_vertex_resources_gc_golem_motion_entry_records_fields_3(&hidden_base_vertex_resources_motion_2) },
    { hidden_base_vertex_resources_gc_golem_motion_entry_records_fields_4(&hidden_base_vertex_resources_motion_7) },
    { hidden_base_vertex_resources_gc_golem_motion_entry_records_fields_5(&hidden_base_vertex_resources_motion_3) },
    { hidden_base_vertex_resources_gc_golem_motion_entry_records_fields_6(&hidden_base_vertex_resources_motion_4) },
    { hidden_base_vertex_resources_gc_golem_motion_entry_records_fields_7(&hidden_base_vertex_resources_motion_5) },
};

/* Bind the shared E-1000 routine to this stage's models and task state. */


#include "assets/stg34D/e1000_enemy.inc"

#include <samt/core.h>
#include <MAIN/texture_list_release_api.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/player_nearest_api.h>
extern const float hidden_base_stg23_d_110_float_values[2];
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmotion.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <OBJECT/enemy_motion_entry_gc.h>
typedef NJS_POINT3 Vec3;
typedef struct CollisionData {
    int kind;
    int flags;
    Vec3 center;
}
CollisionData;
typedef struct Hit {
    unsigned short flags;
}
Hit;
typedef struct Collision {
    int idAndHitCount;
    unsigned short flags;
    unsigned short nbInfo;
    float radius;
    CollisionData *data;
    char contactResults[148];
    Hit *hit;
}
Collision;
typedef struct Work {
    signed char mode;
    signed char wait;
    signed char id;
    unsigned char count;
    short flags;
    unsigned short timer;
    Angle3 angle;
    Vec3 position;
    Vec3 scale;
    Collision *collision;
}
Work;
struct njmot;



typedef struct E1000Animation {
    f32 frame;
    f32 blend;
    f32 step;
    f32 speed;
    s8 mode;
    s8 flags;
    s8 motion;
    s8 request;
    s8 previous;
    s8 queuedMotion;
    s16 timer;
    GC_GolemMotionEntry *entries;
    NJS_CNK_OBJECT *object;
    NJS_MOTION_LINK blended;
} E1000Animation;

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(GC_GolemMotionEntry, 0x10);
size_assert(E1000Animation, 0x30);

typedef struct Enemy {
    Vec3 velocity;
    Vec3 acceleration;
    int targetPitch;
    int heading;
    char motionAndLockonBytes[36];
    signed char light;
    signed char rewardGroup;
    signed char opaqueByteBeforeShots;
    signed char shots;
    short duration;
    short activationStateTail;
    short flags;
    s16 textureU;
    s16 textureV;
    char timerTailAndHomeScalarBytes[6];
    Vec3 target;
    Vec3 goal;
    char homeOffsetAndPositionBytes[36];
    float projectileSpeed;
    float height;
    char deformationAndProbeBytes[52];
    float altitude;
    char floorAndWallResponseBytes[24];
    float radius;
    float scale;
    int shadowQueryXBits;
    float baseY;
    char shadowQueryBeforeFloorY[84];
    float floorY;
    char shadowHitsAndScaleVelocityBytes[112];
    int phase;
    int turn;
    int rotationZ;
    int goalYaw;
    int cone;
    float range;
    float rangeSquared;
    E1000Animation animation;
}
Enemy;
size_assert(Enemy, 0x210);
static_assert(offsetof(Enemy, animation) == 0x1E0);
typedef struct Extra {
    short timer;
    short timerAlignment;
    int pitch;
    Vec3 a;
    Vec3 b;
    Vec3 right;
    Vec3 left;
}
Extra;
typedef struct Task Task;
struct Task {
    Task *next, *prev, *parent, *child;
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *), (*delayed)(Task *);
    char rest[20];
    Work *work;
    Enemy *enemy;
    void *forceWork;
    Extra *effects;
};
static_assert(offsetof(Task, work) == 0x34);
static_assert(offsetof(Task, enemy) == 0x38);
static_assert(offsetof(Task, effects) == 0x40);

typedef struct Game {
    char prefix[55];
    signed char paused;
}
Game;
extern Game sa2GameState;
extern Work *playertwp[];
extern Task *GreenHillSceneTaskPointer_01;
extern Vec3 *GreenHillSceneVectorsPointer;
extern Enemy *stg31_stg31_d_89_word_storage;
extern float GreenHillSceneMatrixStorage_01[];
extern char green_hill_chunk_models_collision_shapes[];
extern char green_hill_chunk_models_object_05[];
extern char green_hill_chunk_models_enemy_motion_entry_values[];
extern char green_hill_chunk_models_e_beetontex_name[];
extern char green_hill_chunk_models_texture_list[];
extern char green_hill_chunk_models_mantex_name[];
extern char green_hill_chunk_models_model_table[];
extern void *syCalloc(int, int);
extern Enemy *EnemyInitRewardGroup(Task *);
extern Task *CreateElementalTask(int, int, void (*)(Task *), void *);
extern int EnemyFindPlayerNearHomeOffset(Work *, Enemy *);
extern int EnemyFindPlayerNearHome(Work *, Enemy *);
extern int EnemyCheckDamage(Work *, Enemy *);
extern int player_touch_attacks(Task *);
extern int AdjustAngle(int, int, int);
extern int DiffAngle(int, int);
extern float njSin(Angle);
extern float njCos(Angle);
extern float asinf(float);
extern float atan2f(float, float);
struct task;
extern void CCL_Init(Task *, void *, int, int);
extern void EnemyReadHomeOffset(Work *, Enemy *);
extern void EnemySetHomePosition(Work *, Enemy *);
extern void EnemyUpdateAnimation(E1000Animation *);
extern void LoadShrinkingSpriteTextures(void);
extern void LoadNamedTextureList(void *, void *);
extern void BeetonDisp(Task *);
extern void BeetonTextureTaskExec(Task *);
extern void BeetonTextureDest(Task *);
extern void EnemyTurnToPlayer(Work *, Enemy *, int);
extern void CreateEnemyFragmentGroup(Work *, void *, void *);
extern void AddEnemyTechniqueScore(int);
extern void EnemyOnDefeated(Work *, Enemy *);
extern void CreateHeldEnemyBall(int, void *, void *, Vec3 *, Vec3 *);
extern void EnemyReleaseGroup(Task *);
extern void SE_Stop_ID(Task *);
extern void DeadOut(struct task *);
void EnemyStartDest(Task *);
extern Task *hidden_base_enemy_joint_state_word_state_1;
extern Extra *hidden_base_enemy_joint_state_word_state_2;
extern float hidden_base_enemy_joint_state_matrix_1[];
extern float hidden_base_enemy_joint_state_matrix_2[];
extern CCL_INFO hidden_base_vertex_resources_collision_shapes[1];
extern NJS_CNK_MODEL *hidden_base_vertex_resources_chunk_model_table[14];
extern GC_GolemMotionEntry hidden_base_vertex_resources_gc_golem_motion_entry_records[8];
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_1;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_2;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_6;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_7;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_11;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_14;
extern NJS_CNK_OBJECT hidden_base_vertex_resources_chunk_object_15;
extern char hidden_base_e_1000_tex_texture_name[];
extern char hidden_base_man_tex_texture_name_1[];
extern float njRoundOff(float);
extern float sqrtf(float);
extern float fabsf(float);
extern float EnemyHomeDistanceSquared(Work *, Enemy *);
extern int rand(void);
extern int SubAngle(int, int);
extern void LoadEnemyBulletTextures(void);
extern void EnemyLightLoadTexture(void);
extern void SoundStartFollowingLoop(int, Task *, int, int);
extern void LoadShrinkingSpriteTextures(void);
extern void Enemy1000Display(Task *);
extern void Enemy1000TextureTaskExec(Task *);
extern void Enemy1000TextureDest(Task *);
extern void EnemyTurnToHome(Work *, Enemy *);
extern void EnemyUpdateGroundContact(Work *, Enemy *);
extern void EnemyClampToHomeRadius(Work *, Enemy *, float);
extern void CreateEnemyBullet(Task *, int, Vec3 *, Vec3 *);
void Enemy1000Destroy(Task *);
#define RANDOM_UNIT (0.000030517578125f*rand())

extern struct njtexlist hidden_base_vertex_resources_texture_list;

#define E1000_TEXTURE_LIST &hidden_base_vertex_resources_texture_list
void Enemy1000TextureDest(Task *tp)
{
    njReleaseTextureList(E1000_TEXTURE_LIST);
    hidden_base_enemy_joint_state_word_state_1 = 0;
}
#undef E1000_TEXTURE_LIST



void Enemy1000TextureTaskExec(Task *tp) {}

#define E1000_TEXTURE_LIST &hidden_base_vertex_resources_texture_list
#define E1000_ROOT_MODEL &hidden_base_vertex_resources_chunk_object_14
#define E1000_MODEL_SLOT e->animation.object
#define E1000_LOAD_PROJECTILE_MODEL LoadEnemyBulletTextures()
#define E1000_MOTION_ENTRIES_SLOT e->animation.entries
#define E1000_ANIMATION_REQUEST e->animation.request
#define E1000_ANIMATION_WORK &e->animation
#define E1000_LOAD_SPRITE_TEXTURES LoadShrinkingSpriteTextures()
#define E1000_CREATE_TEXTURE_TASK CreateElementalTask(0, 0, Enemy1000TextureTaskExec, hidden_base_man_tex_texture_name_1)
#define E1000_TEXTURE_TASK_DESTROY_SLOT hidden_base_enemy_joint_state_word_state_1->destroy
void Enemy1000Init(Task *t, Work *w)
{
    void *p = syCalloc(1, 56);
    if (p) {
        Enemy *e;
        t->effects = p;
        e = EnemyInitRewardGroup(t);
        w->wait = njRoundOff(w->scale.x);
        if (w->wait >= 2 || w->wait < 0) w->wait = 0;
        CCL_Init(t, hidden_base_vertex_resources_collision_shapes, 1, 3);
        if (w->collision) w->collision->radius = 22.0f;
        e->shots = w->angle.x & 255;
        e->duration = (short)w->angle.z;
        if (e->duration < 60) e->duration = 60;
        e->projectileSpeed = w->scale.y;
        E1000_MODEL_SLOT = E1000_ROOT_MODEL;
        E1000_LOAD_PROJECTILE_MODEL;
        w->angle.x = 0;
        w->angle.z = 0;
        w->scale.y = 1.0f;
        e->range = 3600.0f;
        e->cone = 0x71C7;
        e->rangeSquared = (60.0f + w->scale.z) * (60.0f + w->scale.z);
        e->velocity.x = 1.0f;
        e->turn = 0x800;
        EnemyLightLoadTexture();
        EnemySetHomePosition(w, e);
        E1000_MOTION_ENTRIES_SLOT = hidden_base_vertex_resources_gc_golem_motion_entry_records;
        if (w->wait == 1) {
            w->mode = 3;
            E1000_ANIMATION_REQUEST = 5;
            e->altitude = -6.4f;
            SoundStartFollowingLoop(0x401C, t, 0, -15);
        }
        else {
            w->mode = 1;
            E1000_ANIMATION_REQUEST = 0;
        }
        EnemyUpdateAnimation(E1000_ANIMATION_WORK);
        e->radius = 6.0f;
        e->scale = 1.5f;
        e->flags |= 4;
        e->flags |= 8;
        t->display = Enemy1000Display;
        t->destroy = Enemy1000Destroy;
        E1000_LOAD_SPRITE_TEXTURES;
        if (!hidden_base_enemy_joint_state_word_state_1) {
            LoadNamedTextureList(hidden_base_e_1000_tex_texture_name, E1000_TEXTURE_LIST);
            hidden_base_enemy_joint_state_word_state_1 = E1000_CREATE_TEXTURE_TASK;
            // original bug - The enemy display task installs its destructor without checking the task allocation.
            E1000_TEXTURE_TASK_DESTROY_SLOT = Enemy1000TextureDest;
        }
    }
}
#undef E1000_TEXTURE_TASK_DESTROY_SLOT
#undef E1000_CREATE_TEXTURE_TASK
#undef E1000_LOAD_SPRITE_TEXTURES
#undef E1000_ANIMATION_WORK
#undef E1000_ANIMATION_REQUEST
#undef E1000_MOTION_ENTRIES_SLOT
#undef E1000_LOAD_PROJECTILE_MODEL
#undef E1000_MODEL_SLOT
#undef E1000_ROOT_MODEL
#undef E1000_TEXTURE_LIST
#include <OBJECT/e1000_patrol.h>


    void Enemy1000ChoosePatrolGoal(Work *w, Enemy *e) {
        float radius = sqrtf(e->rangeSquared);
        e->goal.x = e->target.x + 0.2f * (radius * (RANDOM_UNIT - 0.5f));
        e->goal.y = e->target.y;
        e->goal.z = e->target.z + 0.2f * (radius * (RANDOM_UNIT - 0.5f));
        e->goalYaw = (int)(10430.38043493439 * atan2f(e->goal.x - w->position.x, e->goal.z - w->position.z)) - 0x4000;
    }
const float hidden_base_stg23_d_110_float_zero[1] = {
ASSET_CannonsCoreSonicE1000EnemyFloatValues_01
};

    void Enemy1000UpdateHeading(Work *w, Enemy *e, Extra *p) {
        if (!sa2GameState.paused) {
            if (w->flags & 0x1000) EnemyTurnToHome(w, e);
            else if (w->flags & 0x2000) {
                int player = FindNearestPlayerIndex(&w->position);
                if (player == 0) goto apply;
                if (player != 1) return;
            apply: EnemyTurnToPlayer(w, e, player);
            }
            else if (p->timer-- < 0 || ((w->collision->flags & 1) && w->collision->hit->flags)) {
                Enemy1000ChoosePatrolGoal(w, e);
                p->timer = 60.0f + 60.0f * (3.0f * RANDOM_UNIT);
            }
            else w->angle.y = AdjustAngle(w->angle.y, e->goalYaw, e->turn);
        }
    }

    void UpdateE1000RangeFlag(Work *w, Enemy *e) {
        if (!sa2GameState.paused) {
            if (EnemyHomeDistanceSquared(w, e) > (60.0f + w->scale.z) * (60.0f + w->scale.z)) w->flags |= 0x1000;
            else w->flags &= ~0x1000;
        }
    }
void Enemy1000EnterDeadOut(Work *w, Enemy *enemy) {
    w->mode = 6;
}
#pragma opt_common_subs off
#define E1000_ZERO hidden_base_stg23_d_110_float_zero[0]
#define E1000_TEXTURE_LIST &hidden_base_vertex_resources_texture_list
#define E1000_ROOT_MODEL &hidden_base_vertex_resources_chunk_object_14
void Enemy1000CheckDamage(Task *t, Work *w, Enemy *e)
{
    if (EnemyCheckDamage(w, e)) {
        int score;
        w->mode = 5;
        w->collision->data->flags |= 0x10;
        w->timer = 0;
        EnemySetHomePosition(w, e);
        CreateEnemyFragmentGroup(w, hidden_base_vertex_resources_chunk_model_table, E1000_TEXTURE_LIST);
        score = 200;
        if (player_touch_attacks(t)) score *= 2;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(w, e);
        if (e->flags & 0x400) {
            Vec3 position;
            Vec3 scale;
            int light = e->light;
            position.x = E1000_ZERO;
            position.y = -11.0f;
            position.z = E1000_ZERO;
            scale.x = scale.y = scale.z = 0.17f;
            CreateHeldEnemyBall(light, E1000_ROOT_MODEL, E1000_TEXTURE_LIST, &scale, &position);
        }
    }
}
#undef E1000_ROOT_MODEL
#undef E1000_TEXTURE_LIST
#undef E1000_ZERO

void Enemy1000UpdateTargetFlag(Work *w, Enemy *e)
/** Checks whether a player is close enough to the guard's home to wake its pursuit logic. */
{
    if (EnemyFindPlayerNearHome( w ,  e ))  w -> flags  |=  0x2000 ;
    else  w -> flags  &= ~ 0x2000 ;
}


#define E1000_ZERO hidden_base_stg23_d_110_float_zero[0]
void Enemy1000Move(Work *w, Enemy *e)
{
    if (!sa2GameState.paused) {
        e->velocity.x += e->acceleration.x;
        e->velocity.z += e->acceleration.z;
        if (e->velocity.x > 1.0f) e->velocity.x = 1.0f;
        else if (e->velocity.x < 0.5f) e->velocity.x = 0.5f;
        w->position.x += e->velocity.x * njCos(w->angle.y) + e->velocity.z * njSin(w->angle.y);
        w->position.y += e->velocity.y;
        w->position.z += -(e->velocity.x * njSin(w->angle.y)) + e->velocity.z * njCos(w->angle.y);
        w->position.y -= w->scale.y * njSin(e->phase);
        e->phase += 0x300;
        EnemyUpdateGroundContact(w, e);
        w->position.y += w->scale.y * njSin(e->phase);
        if (e->floorY < e->baseY + e->altitude) {
            e->velocity.y -= 0.05f;
            if (e->velocity.y < -2.0f) e->velocity.y = -2.0f;
        }
        else {
            e->velocity.y *= 0.95f;
            if (fabsf(e->velocity.y) < 0.1f) e->velocity.y = E1000_ZERO;
        }
        EnemyClampToHomeRadius(w, e, 60.0f + w->scale.z);
    }
}
#undef E1000_ZERO



void Enemy1000StationaryAttackHook(Work * w, Enemy * e) {}

void Enemy1000ScrollTexture(Work *w, Enemy *e)
#define E1000_TEXTURE_SCROLL_V (*(short *)((char *)e + 0x50))

/** Scrolls the guard's texture through its patrol frames while gameplay is running. */
{
    if (!sa2GameState.paused) {
        E1000_TEXTURE_SCROLL_V -= 34;
    }
}

#undef E1000_TEXTURE_SCROLL_V


#define E1000_ZERO hidden_base_stg23_d_110_float_zero[0]
void Enemy1000AimShot(Work *w, Extra *p, Vec3 *position, Vec3 *velocity, int high)
{
    Vec3 target;
    float distance;
    float vertical;
    int pitch;
    int yaw;
    target = playertwp[FindNearestPlayerIndex(&w->position)]->collision->data->center;
    distance = njDistanceP2P(position, &target);
    if (high) vertical = 2.5f + (target.y - position->y);
    else vertical = target.y - position->y - 2.5f;
    if (E1000_ZERO != distance) {
        pitch = 10430.38043493439 * asinf(vertical / distance);
        yaw = 10430.38043493439 * atan2f(position->z - target.z, target.x - position->x);
    }
    else {
        pitch = 0;
        yaw = w->angle.y;
    }
    {
        pitch = AdjustAngle(p->pitch, pitch, 0x1800);
        yaw = AdjustAngle(w->angle.y, yaw, 0x800);
        njPushMatrix(&nj_unit_matrix);
        njRotateY(0, yaw);
        njRotateZ(0, pitch);
        njCalcVector(0, velocity, velocity);
        njPopMatrixEx();
    }
}
#undef E1000_ZERO
#pragma opt_common_subs off
#define E1000_ZERO hidden_base_stg23_d_110_float_zero[0]
void Enemy1000FireShot(Task *t, Work *w, Enemy *e, int high)

{
    Extra *p = t->effects;
    Vec3 position;
    Vec3 velocity;
    if (high == 1) position = p->right;
    else position = p->left;
    velocity.x = e->projectileSpeed;
    velocity.y = E1000_ZERO;
    velocity.z = E1000_ZERO;
    Enemy1000AimShot(w, p, &position, &velocity, high);
    CreateEnemyBullet(t, 1, &velocity, &position);
}

#undef E1000_ZERO
#pragma opt_common_subs on
#define E1000_ZERO hidden_base_stg23_d_110_float_zero[0]
void Enemy1000UpdateGunPitch(Work *w, Extra *p)
{
    Vec3 target;
    Vec3 center;
    float distance;
    float vertical;
    int pitch;
    int delta;
    target = playertwp[FindNearestPlayerIndex(&w->position)]->collision->data->center;
    center.x = 0.5f * (p->right.x + p->left.x);
    center.y = 0.5f * (p->right.y + p->left.y);
    center.z = 0.5f * (p->right.z + p->left.z);
    distance = njDistanceP2P(&center, &target);
    vertical = target.y - center.y;
    if (E1000_ZERO != distance) pitch = 10430.38043493439 * asinf(vertical / distance);
    else if (vertical > E1000_ZERO) pitch = 0x4000;
    else pitch = 0xC000;
    p->pitch = AdjustAngle(p->pitch, pitch, 0x200);
    delta = SubAngle(0, p->pitch);
    if (delta > 0x2800) p->pitch = 0x2800;
    else if (delta < -0x2800) p->pitch = -0x2800;
}
#undef E1000_ZERO

void Enemy1000Destroy(Task *t)
{
    EnemyReleaseGroup( t );
    SE_Stop_ID( t );
}


void Enemy1000DeadOut(Task *t) {
    DeadOut((struct task *)t);
}

void Enemy1000WaitForTarget(Task *t, Work *w, Enemy *e)
#define ENEMY1000_WAIT_FOR_TARGET_ANIMATION_REQUEST animation . request
/** Keeps the guard waiting until a player comes into range and advances its next animation. */
{
    Enemy1000UpdateTargetFlag(w, e);
    if (!sa2GameState.paused) w->timer++;
    if (w->flags & 0x2000) {
        e-> ENEMY1000_WAIT_FOR_TARGET_ANIMATION_REQUEST  = 1;
        w->mode = 2;
        w->timer = e->duration - 60;
    }
    Enemy1000CheckDamage(t, w, e);
}
#undef ENEMY1000_WAIT_FOR_TARGET_ANIMATION_REQUEST


void Enemy1000StationaryAttack(Task *t, Work *w, Enemy *e) {
    Enemy1000UpdateTargetFlag(w, e);
    if (e->animation.motion == 2) Enemy1000UpdateHeading(w, e, t->effects);
    Enemy1000StationaryAttackHook(w, e);
    Enemy1000UpdateGunPitch(w, t->effects);
    Enemy1000CheckDamage(t, w, e);
    if (w->mode != 5) {
        if (!sa2GameState.paused) w->timer++;
        if (w->wait == 0 && e->shots > 0) {
            if (!(w->flags & 0x2000)) {
                w->timer = 0;
                w->count = 0;
                e->animation.request = 4;
                w->mode = 1;
            }
            else if (w->timer > e->duration) {
                if (e->animation.motion == 2) e->animation.request = 3;
                else if (e->animation.motion == 3) {
                    float phase = e->animation.frame;
                    if (phase >= 1.0f && phase < 1.11f) {
                        Enemy1000FireShot(t, w, e, 1);
                        Enemy1000FireShot(t, w, e, 0);
                        w->count++;
                        if (w->count >= e->shots) {
                            w->count = 0;
                            w->timer = 0;
                        }
                    }
                }
            }
        }
    }
}

void Enemy1000Patrol(Task *t, Work *w, Enemy *e)
#define ENEMY1000_PATROL_ANIMATION_REQUEST animation . request
/** Moves the guard on patrol and changes its state when a player approaches its home position. */
{
    UpdateE1000RangeFlag(w, e);
    Enemy1000UpdateTargetFlag(w, e);
    Enemy1000UpdateHeading(w, e, t->effects);
    Enemy1000Move(w, e);
    Enemy1000ScrollTexture(w, e);
    Enemy1000CheckDamage(t, w, e);
    if (w->mode != 5) {
        if (!sa2GameState.paused) w->timer++;
        if (w->flags & 0x2000) {
            w->timer = 0;
            w->count = 0;
            e-> ENEMY1000_PATROL_ANIMATION_REQUEST  = 6;
            w->mode = 4;
        }
    }
}
#undef ENEMY1000_PATROL_ANIMATION_REQUEST


void Enemy1000MovingAttack(Task *t, Work *w, Enemy *e) {
    UpdateE1000RangeFlag(w, e);
    Enemy1000UpdateTargetFlag(w, e);
    Enemy1000UpdateHeading(w, e, t->effects);
    Enemy1000Move(w, e);
    Enemy1000UpdateGunPitch(w, t->effects);
    Enemy1000ScrollTexture(w, e);
    Enemy1000CheckDamage(t, w, e);
    if (w->mode != 5) {
        if (!sa2GameState.paused) w->timer++;
        if (e->shots > 0) {
            if (!(w->flags & 0x2000)) {
                w->timer = 0;
                w->count = 0;
                w->mode = 3;
                e->animation.request = 5;
            }
            else if (w->timer > e->duration) {
                if (e->animation.motion == 6) e->animation.request = 7;
                else if (e->animation.motion == 7) {
                    float phase = e->animation.frame;
                    if (phase >= 1.0f && phase < 1.11f) {
                        Enemy1000FireShot(t, w, e, 1);
                        Enemy1000FireShot(t, w, e, 0);
                        w->count++;
                    }
                    if (w->count >= e->shots) {
                        w->timer = 0;
                        w->count = 0;
                    }
                }
            }
        }
    }
}

#define E1000_ZERO hidden_base_stg23_d_110_float_zero[0]
#define E1000_ROOT_NODE &hidden_base_vertex_resources_chunk_object_14
#define E1000_ATTACHMENT_NODE &hidden_base_vertex_resources_chunk_object_11
#define E1000_GUN_NODE &hidden_base_vertex_resources_chunk_object_7
#define E1000_GUN_CHILD_NODE &hidden_base_vertex_resources_chunk_object_2
#define E1000_RIGHT_PROBE_NODE &hidden_base_vertex_resources_chunk_object_6
#define E1000_LEFT_PROBE_NODE &hidden_base_vertex_resources_chunk_object_1
#define E1000_LIMB_PROBE_X hidden_base_stg23_d_110_float_values[0]
#define E1000_CHARACTER_MATRIX (const NJS_MATRIX *)hidden_base_enemy_joint_state_matrix_1
#define E1000_ATTACHMENT_MATRIX (NJS_MATRIX *)hidden_base_enemy_joint_state_matrix_2
void Enemy1000MotionCallback(void *object)
{
    Vec3 point;
    if (object == E1000_ROOT_NODE) {
        point.x = 7.5f;
        point.y = 3.0f;
        point.z = E1000_ZERO;
        njCalcPoint(0, &point, &point);
        njCalcPoint(E1000_CHARACTER_MATRIX, &point, &hidden_base_enemy_joint_state_word_state_2->a);
        point.x = 8.0f;
        point.y = 3.0f;
        point.z = E1000_ZERO;
        njCalcPoint(0, &point, &point);
        njCalcPoint(E1000_CHARACTER_MATRIX, &point, &hidden_base_enemy_joint_state_word_state_2->b);
    }
    else if (object == E1000_ATTACHMENT_NODE) njGetMatrix(E1000_ATTACHMENT_MATRIX);
    else if (object == E1000_GUN_NODE || object == E1000_GUN_CHILD_NODE) njRotateZ(0, -hidden_base_enemy_joint_state_word_state_2->pitch);
    else if (object == E1000_RIGHT_PROBE_NODE) {
        point.x = E1000_LIMB_PROBE_X;
        point.y = E1000_ZERO;
        point.z = 0.05f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(E1000_CHARACTER_MATRIX, &point, &hidden_base_enemy_joint_state_word_state_2->right);
    }
    else if (object == E1000_LEFT_PROBE_NODE) {
        point.x = E1000_LIMB_PROBE_X;
        point.y = E1000_ZERO;
        point.z = 0.05f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(E1000_CHARACTER_MATRIX, &point, &hidden_base_enemy_joint_state_word_state_2->left);
    }
}
#undef E1000_ATTACHMENT_MATRIX
#undef E1000_CHARACTER_MATRIX
#undef E1000_LIMB_PROBE_X
#undef E1000_LEFT_PROBE_NODE
#undef E1000_RIGHT_PROBE_NODE
#undef E1000_GUN_CHILD_NODE
#undef E1000_GUN_NODE
#undef E1000_ATTACHMENT_NODE
#undef E1000_ROOT_NODE
#undef E1000_ZERO

const float hidden_base_stg23_d_110_float_values[2] = {
ASSET_CannonsCoreSonicE1000EnemyFloatValues_02
};

char hidden_base_e_1000_tex_texture_name[10] __attribute__((aligned(4))) = "E_1000TEX";
char hidden_base_man_tex_texture_name_1[7] __attribute__((aligned(4))) = "ManTex";

extern s8 defaultObjectLightIndex;
extern void njSetChunkMotionCallback(void (*callback)(void *));
extern void ApplyIndexedLight(s32 mode);
extern s32 njCnkCacheDrawModel(NJS_CNK_MODEL *model);
extern void njCnkDrawCachedMotion(NJS_CNK_OBJECT *object, struct njmot *motion, f32 frame);
extern void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *motion, f32 frame);
extern void EnemyDrawShadow(Work *work, Enemy *enemy);
extern s32 CheckRangeOut(struct task *tp);
extern void CCL_Entry(Task *tp);

void Enemy1000Display(Task *tp)
{
    u8 pad[24]; // stack padding
    Work *work = tp->work;
    Enemy *enemy = tp->enemy;

    ApplyIndexedLight(8);
    hidden_base_enemy_joint_state_word_state_2 = tp->effects;
    njSetChunkMotionCallback(Enemy1000MotionCallback);
    njGetMatrix((NJS_MATRIX *)hidden_base_enemy_joint_state_matrix_1);
    njInvertMatrix((NJS_MATRIX *)hidden_base_enemy_joint_state_matrix_1);
    hidden_base_vertex_resources_chunk_object_11.evalflags |= 8;

    if (enemy->animation.motion >= 5) {
        s16 *uv = hidden_base_vertex_resources_chunk_object_15.model->plist + 13;

        /* Update the U and V channels of ten successive strip vertices. */
        *uv++ = enemy->textureU + 433;
        *uv++ = enemy->textureV + 202;
        ++uv;
        *uv++ = enemy->textureU + 512;
        *uv++ = enemy->textureV;
        ++uv;
        *uv++ = enemy->textureU + 412;
        *uv++ = enemy->textureV + 224;
        ++uv;
        *uv++ = enemy->textureU + 362;
        *uv++ = enemy->textureV + 18;
        ++uv;
        *uv++ = enemy->textureU + 256;
        *uv++ = enemy->textureV + 255;
        ++uv;
        *uv++ = enemy->textureU + 256;
        *uv++ = enemy->textureV + 19;
        ++uv;
        *uv++ = enemy->textureU + 100;
        *uv++ = enemy->textureV + 224;
        ++uv;
        *uv++ = enemy->textureU + 150;
        *uv++ = enemy->textureV + 18;
        ++uv;
        *uv++ = enemy->textureU + 79;
        *uv++ = enemy->textureV + 202;
        ++uv;
        *uv++ = enemy->textureU;
        *uv = enemy->textureV;
    }

    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(NULL, work->angle.y + 0x4000);
    njSetTexture(&hidden_base_vertex_resources_texture_list);
    if (enemy->animation.mode != 2) {
        njCnkDrawCachedMotion(enemy->animation.object,
                              enemy->animation.entries[enemy->animation.motion].motion,
                              enemy->animation.frame);
    } else {
        njCnkDrawCachedMotionLink(enemy->animation.object, &enemy->animation.blended,
                                  enemy->animation.frame);
    }
    njPopMatrixEx();

    if (enemy->animation.motion >= 5) {
        njPushMatrixEx();
        njSetMatrix(NULL, (const NJS_MATRIX *)hidden_base_enemy_joint_state_matrix_2);
        njCnkCacheDrawModel(hidden_base_vertex_resources_chunk_object_15.model);
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(NULL);
    EnemyDrawShadow(work, enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void Enemy1000(Task *tp)
{
    Work *work = tp->work;
    Enemy *enemy = tp->enemy;

    if (work->mode && CheckRangeOut((struct task *)tp)) {
        return;
    }

    switch (work->mode) {
    case 0:
        Enemy1000Init(tp, work);
        return;
    case 1:
        Enemy1000WaitForTarget(tp, work, enemy);
        break;
    case 2:
        Enemy1000StationaryAttack(tp, work, enemy);
        break;
    case 3:
        Enemy1000Patrol(tp, work, enemy);
        break;
    case 4:
        Enemy1000MovingAttack(tp, work, enemy);
        break;
    case 5:
        Enemy1000EnterDeadOut(work, enemy);
        /* fall through */
    case 6:
        Enemy1000DeadOut(tp);
        return;
    }

    if (!sa2GameState.paused) {
        EnemySavePositionAndReward(work, enemy);
        EnemyUpdateAnimation(&enemy->animation);
    }
    CCL_Entry(tp);
}
