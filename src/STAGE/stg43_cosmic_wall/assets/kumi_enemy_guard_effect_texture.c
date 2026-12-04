#include "assets/stg43D/kumi_enemy_guard_effect_texture.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_MKEY_F, 0x10);
size_assert(NJS_MKEY_A, 0x10);
size_assert(NJS_MDATA2, 0x10);
size_assert(NJS_MOTION, 0x0C);
size_assert(NJS_TEXNAME, 0x0C);
size_assert(NJS_TEXLIST, 0x08);

/* F003 chunk models, motion tracks and texture resources in native order. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 0x3FC);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 0x18C);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 0x24C);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
size_assert(CnkNormalStream49, 0x4A4);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 0xE4);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 0x4D4);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25, 0x264);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37, 0x384);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
size_assert(CnkNormalStream56, 0x54C);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 0x1A4);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;
size_assert(CnkNormalStream83, 0x7D4);

extern char cosmic_wall_enemy_01_name[9];
extern char cosmic_wall_gun_logo001_name[12];
extern char cosmic_wall_gun_num01_name[10];
extern NJS_TEXNAME cosmic_wall_scene_texture_names_03[3];
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[366];
extern CnkNormalStream42 cosmic_wall_scene_23_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_14_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_14;
extern Sint16 kumi_enemy_signed_halfword_02[172];
extern CnkNormalStream16 cosmic_wall_scene_24_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_15_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_15;
extern Sint16 kumi_enemy_signed_halfword_03[276];
extern CnkNormalStream24 cosmic_wall_scene_25_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_16_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_16;
extern Sint16 kumi_enemy_halfword_values_01[536];
extern CnkNormalStream49 cosmic_wall_scene_26_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_17_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_17;
extern Sint16 kumi_enemy_halfword_values_02[94];
extern CnkNormalStream9 cosmic_wall_scene_27_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_18_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_18;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A cosmic_wall_scene_angle_keys_01[3];
extern NJS_MKEY_F cosmic_wall_scene_vector_keys_01[3];
extern NJS_MDATA2 cosmic_wall_scene_01_motion_tracks[6];
extern NJS_MOTION cosmic_wall_scene_motion_01;
extern char cosmic_wall_gun01_name[6];
extern NJS_TEXNAME cosmic_wall_scene_texture_names_04[4];
extern NJS_TEXLIST kumi_enemy_texture_list_01;
extern Sint16 cosmic_wall_scene_19_model_polygons[366];
extern CnkNormalStream42 cosmic_wall_scene_28_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_19_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_19;
extern Sint16 cosmic_wall_scene_20_model_polygons[458];
extern CnkNormalStream51 cosmic_wall_scene_29_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_20_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_20;
extern Sint16 cosmic_wall_scene_21_model_polygons[218];
extern CnkNormalStream25 cosmic_wall_scene_30_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_21_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_21;
extern Sint16 cosmic_wall_scene_22_model_polygons[276];
extern CnkNormalStream24 cosmic_wall_scene_31_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_22_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_22;
extern Sint16 cosmic_wall_scene_23_model_polygons[536];
extern CnkNormalStream49 cosmic_wall_scene_32_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_23_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_23;
extern Sint16 cosmic_wall_scene_24_model_polygons[94];
extern CnkNormalStream9 cosmic_wall_scene_33_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_24_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_24;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_02;
extern NJS_MKEY_A cosmic_wall_scene_angle_keys_02[3];
extern NJS_MKEY_F cosmic_wall_scene_vector_keys_02[3];
extern NJS_MDATA2 cosmic_wall_scene_02_motion_tracks[7];
extern NJS_MOTION cosmic_wall_scene_motion_02;
extern NJS_MKEY_F cosmic_wall_scene_vector_keys_03[5];
extern NJS_MKEY_F cosmic_wall_scene_vector_keys_04[5];
extern NJS_MDATA2 cosmic_wall_scene_03_motion_tracks[7];
extern NJS_MOTION cosmic_wall_scene_motion_03;
extern NJS_TEXNAME cosmic_wall_scene_texture_names_05[4];
extern NJS_TEXLIST kumi_enemy_texture_list_02;
extern Sint16 cosmic_wall_scene_25_model_polygons[366];
extern CnkNormalStream42 cosmic_wall_scene_34_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_25_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_25;
extern Sint16 cosmic_wall_scene_26_model_polygons[402];
extern CnkNormalStream37 cosmic_wall_scene_35_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_26_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_26;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_27;
extern Sint16 cosmic_wall_scene_28_model_polygons[94];
extern CnkNormalStream9 cosmic_wall_scene_36_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_28_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_28;
extern Sint16 cosmic_wall_scene_29_model_polygons[276];
extern CnkNormalStream24 cosmic_wall_scene_37_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_29_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_29;
extern Sint16 cosmic_wall_scene_30_model_polygons[598];
extern CnkNormalStream56 cosmic_wall_scene_38_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_30_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_30;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_03;
extern NJS_MKEY_A cosmic_wall_scene_angle_keys_03[3];
extern NJS_MKEY_F cosmic_wall_scene_vector_keys_05[3];
extern NJS_MDATA2 cosmic_wall_scene_04_motion_tracks[7];
extern NJS_MOTION cosmic_wall_scene_motion_04;
extern char cosmic_wall_sikake_01_128_name[14];
extern NJS_TEXNAME cosmic_wall_scene_texture_names_06[2];
extern NJS_TEXLIST kumi_enemy_texture_list_03;
extern Sint16 cosmic_wall_scene_31_model_polygons[168];
extern CnkNormalStream17 cosmic_wall_scene_39_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_31_model;
extern NJS_CNK_OBJECT cosmic_wall_scene_object_31;
extern Sint16 cosmic_wall_scene_model_10_polygons[650];
extern CnkNormalStream83 cosmic_wall_scene_40_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_model_10;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_04;
extern NJS_MKEY_F cosmic_wall_scene_vector_keys_06[3];
extern NJS_MDATA2 cosmic_wall_scene_05_motion_tracks[2];
extern NJS_MOTION cosmic_wall_scene_motion_05;
extern char cosmic_wall_pika01_name[7];
extern char cosmic_wall_pika02_name[7];
extern char cosmic_wall_pika03_name[7];
extern char cosmic_wall_pika04_name[7];
extern char cosmic_wall_pika05_name[7];
extern char cosmic_wall_pika06_name[7];
extern char cosmic_wall_pika07_name[7];
extern char cosmic_wall_pika08_name[7];
extern char cosmic_wall_pika09_name[7];
extern NJS_TEXNAME cosmic_wall_scene_texture_names_07[1];
extern NJS_TEXNAME cosmic_wall_scene_texture_names_08[1];
extern NJS_TEXNAME cosmic_wall_scene_texture_names_09[1];
extern NJS_TEXNAME cosmic_wall_scene_texture_names_10[1];
extern NJS_TEXNAME cosmic_wall_scene_texture_names_11[1];
extern NJS_TEXNAME cosmic_wall_scene_texture_names_12[1];
extern NJS_TEXNAME cosmic_wall_scene_texture_names_13[1];
extern NJS_TEXNAME cosmic_wall_scene_texture_names_14[1];
extern NJS_TEXNAME cosmic_wall_scene_texture_names_15[1];

char cosmic_wall_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";

char cosmic_wall_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char cosmic_wall_gun_num01_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME cosmic_wall_scene_texture_names_03[3] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_03.inc"
    { cosmic_wall_scene_texture_names_03_fields_0(cosmic_wall_enemy_01_name) },
    { cosmic_wall_scene_texture_names_03_fields_1(cosmic_wall_gun_logo001_name) },
    { cosmic_wall_scene_texture_names_03_fields_2(cosmic_wall_gun_num01_name) },
};

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg43D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(cosmic_wall_scene_texture_names_03)
};

Sint16 kumi_enemy_signed_halfword_01[366] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 cosmic_wall_scene_23_vertices = {
ASSET_cosmic_wall_scene_23_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_14_model = {
#include "assets/stg43D/cosmic_wall_scene_14_model.inc"
    cosmic_wall_scene_14_model_fields_0((Sint32*)&cosmic_wall_scene_23_vertices, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_14 = {
#include "assets/stg43D/cosmic_wall_scene_object_14.inc"
    cosmic_wall_scene_object_14_fields_0(&cosmic_wall_scene_14_model, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[172] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 cosmic_wall_scene_24_vertices = {
ASSET_cosmic_wall_scene_24_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_15_model = {
#include "assets/stg43D/cosmic_wall_scene_15_model.inc"
    cosmic_wall_scene_15_model_fields_0((Sint32*)&cosmic_wall_scene_24_vertices, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_15 = {
#include "assets/stg43D/cosmic_wall_scene_object_15.inc"
    cosmic_wall_scene_object_15_fields_0(&cosmic_wall_scene_15_model, NULL, &cosmic_wall_scene_object_14)
};

Sint16 kumi_enemy_signed_halfword_03[276] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 cosmic_wall_scene_25_vertices = {
ASSET_cosmic_wall_scene_25_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_16_model = {
#include "assets/stg43D/cosmic_wall_scene_16_model.inc"
    cosmic_wall_scene_16_model_fields_0((Sint32*)&cosmic_wall_scene_25_vertices, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_16 = {
#include "assets/stg43D/cosmic_wall_scene_object_16.inc"
    cosmic_wall_scene_object_16_fields_0(&cosmic_wall_scene_16_model, NULL, &cosmic_wall_scene_object_15)
};

Sint16 kumi_enemy_halfword_values_01[536] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 cosmic_wall_scene_26_vertices = {
ASSET_cosmic_wall_scene_26_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_17_model = {
#include "assets/stg43D/cosmic_wall_scene_17_model.inc"
    cosmic_wall_scene_17_model_fields_0((Sint32*)&cosmic_wall_scene_26_vertices, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_17 = {
#include "assets/stg43D/cosmic_wall_scene_object_17.inc"
    cosmic_wall_scene_object_17_fields_0(&cosmic_wall_scene_17_model, NULL, &cosmic_wall_scene_object_16)
};

Sint16 kumi_enemy_halfword_values_02[94] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 cosmic_wall_scene_27_vertices = {
ASSET_cosmic_wall_scene_27_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_18_model = {
#include "assets/stg43D/cosmic_wall_scene_18_model.inc"
    cosmic_wall_scene_18_model_fields_0((Sint32*)&cosmic_wall_scene_27_vertices, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_18 = {
#include "assets/stg43D/cosmic_wall_scene_object_18.inc"
    cosmic_wall_scene_object_18_fields_0(&cosmic_wall_scene_18_model, NULL, &cosmic_wall_scene_object_17)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg43D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &cosmic_wall_scene_object_18, NULL)
};

NJS_MKEY_A cosmic_wall_scene_angle_keys_01[3] = {
ASSET_cosmic_wall_scene_angle_keys_01
};

NJS_MKEY_F cosmic_wall_scene_vector_keys_01[3] = {
ASSET_cosmic_wall_scene_vector_keys_01
};

NJS_MDATA2 cosmic_wall_scene_01_motion_tracks[6] = {
#include "assets/stg43D/cosmic_wall_scene_01_motion_tracks.inc"
    { cosmic_wall_scene_01_motion_tracks_fields_0(NULL, NULL) },
    { cosmic_wall_scene_01_motion_tracks_fields_1(NULL, cosmic_wall_scene_angle_keys_01) },
    { cosmic_wall_scene_01_motion_tracks_fields_2(NULL, NULL) },
    { cosmic_wall_scene_01_motion_tracks_fields_3(NULL, NULL) },
    { cosmic_wall_scene_01_motion_tracks_fields_4(NULL, NULL) },
    { cosmic_wall_scene_01_motion_tracks_fields_5(cosmic_wall_scene_vector_keys_01, NULL) },
};

NJS_MOTION cosmic_wall_scene_motion_01 = {
#include "assets/stg43D/cosmic_wall_scene_motion_01.inc"
    cosmic_wall_scene_motion_01_fields_0(cosmic_wall_scene_01_motion_tracks)
};

char cosmic_wall_gun01_name[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME cosmic_wall_scene_texture_names_04[4] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_04.inc"
    { cosmic_wall_scene_texture_names_04_fields_0(cosmic_wall_enemy_01_name) },
    { cosmic_wall_scene_texture_names_04_fields_1(cosmic_wall_gun01_name) },
    { cosmic_wall_scene_texture_names_04_fields_2(cosmic_wall_gun_logo001_name) },
    { cosmic_wall_scene_texture_names_04_fields_3(cosmic_wall_gun_num01_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg43D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(cosmic_wall_scene_texture_names_04)
};

Sint16 cosmic_wall_scene_19_model_polygons[366] = {
ASSET_cosmic_wall_scene_19_model_polygons
};

CnkNormalStream42 cosmic_wall_scene_28_vertices = {
ASSET_cosmic_wall_scene_28_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_19_model = {
#include "assets/stg43D/cosmic_wall_scene_19_model.inc"
    cosmic_wall_scene_19_model_fields_0((Sint32*)&cosmic_wall_scene_28_vertices, cosmic_wall_scene_19_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_19 = {
#include "assets/stg43D/cosmic_wall_scene_object_19.inc"
    cosmic_wall_scene_object_19_fields_0(&cosmic_wall_scene_19_model, NULL, NULL)
};

Sint16 cosmic_wall_scene_20_model_polygons[458] = {
ASSET_cosmic_wall_scene_20_model_polygons
};

CnkNormalStream51 cosmic_wall_scene_29_vertices = {
ASSET_cosmic_wall_scene_29_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_20_model = {
#include "assets/stg43D/cosmic_wall_scene_20_model.inc"
    cosmic_wall_scene_20_model_fields_0((Sint32*)&cosmic_wall_scene_29_vertices, cosmic_wall_scene_20_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_20 = {
#include "assets/stg43D/cosmic_wall_scene_object_20.inc"
    cosmic_wall_scene_object_20_fields_0(&cosmic_wall_scene_20_model, NULL, &cosmic_wall_scene_object_19)
};

Sint16 cosmic_wall_scene_21_model_polygons[218] = {
ASSET_cosmic_wall_scene_21_model_polygons
};

CnkNormalStream25 cosmic_wall_scene_30_vertices = {
ASSET_cosmic_wall_scene_30_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_21_model = {
#include "assets/stg43D/cosmic_wall_scene_21_model.inc"
    cosmic_wall_scene_21_model_fields_0((Sint32*)&cosmic_wall_scene_30_vertices, cosmic_wall_scene_21_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_21 = {
#include "assets/stg43D/cosmic_wall_scene_object_21.inc"
    cosmic_wall_scene_object_21_fields_0(&cosmic_wall_scene_21_model, NULL, &cosmic_wall_scene_object_20)
};

Sint16 cosmic_wall_scene_22_model_polygons[276] = {
ASSET_cosmic_wall_scene_22_model_polygons
};

CnkNormalStream24 cosmic_wall_scene_31_vertices = {
ASSET_cosmic_wall_scene_31_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_22_model = {
#include "assets/stg43D/cosmic_wall_scene_22_model.inc"
    cosmic_wall_scene_22_model_fields_0((Sint32*)&cosmic_wall_scene_31_vertices, cosmic_wall_scene_22_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_22 = {
#include "assets/stg43D/cosmic_wall_scene_object_22.inc"
    cosmic_wall_scene_object_22_fields_0(&cosmic_wall_scene_22_model, NULL, &cosmic_wall_scene_object_21)
};

Sint16 cosmic_wall_scene_23_model_polygons[536] = {
ASSET_cosmic_wall_scene_23_model_polygons
};

CnkNormalStream49 cosmic_wall_scene_32_vertices = {
ASSET_cosmic_wall_scene_32_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_23_model = {
#include "assets/stg43D/cosmic_wall_scene_23_model.inc"
    cosmic_wall_scene_23_model_fields_0((Sint32*)&cosmic_wall_scene_32_vertices, cosmic_wall_scene_23_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_23 = {
#include "assets/stg43D/cosmic_wall_scene_object_23.inc"
    cosmic_wall_scene_object_23_fields_0(&cosmic_wall_scene_23_model, NULL, &cosmic_wall_scene_object_22)
};

Sint16 cosmic_wall_scene_24_model_polygons[94] = {
ASSET_cosmic_wall_scene_24_model_polygons
};

CnkNormalStream9 cosmic_wall_scene_33_vertices = {
ASSET_cosmic_wall_scene_33_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_24_model = {
#include "assets/stg43D/cosmic_wall_scene_24_model.inc"
    cosmic_wall_scene_24_model_fields_0((Sint32*)&cosmic_wall_scene_33_vertices, cosmic_wall_scene_24_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_24 = {
#include "assets/stg43D/cosmic_wall_scene_object_24.inc"
    cosmic_wall_scene_object_24_fields_0(&cosmic_wall_scene_24_model, NULL, &cosmic_wall_scene_object_23)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg43D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &cosmic_wall_scene_object_24, NULL)
};

NJS_MKEY_A cosmic_wall_scene_angle_keys_02[3] = {
ASSET_cosmic_wall_scene_angle_keys_02
};

NJS_MKEY_F cosmic_wall_scene_vector_keys_02[3] = {
ASSET_cosmic_wall_scene_vector_keys_02
};

NJS_MDATA2 cosmic_wall_scene_02_motion_tracks[7] = {
#include "assets/stg43D/cosmic_wall_scene_02_motion_tracks.inc"
    { cosmic_wall_scene_02_motion_tracks_fields_0(NULL, NULL) },
    { cosmic_wall_scene_02_motion_tracks_fields_1(NULL, cosmic_wall_scene_angle_keys_02) },
    { cosmic_wall_scene_02_motion_tracks_fields_2(NULL, NULL) },
    { cosmic_wall_scene_02_motion_tracks_fields_3(NULL, NULL) },
    { cosmic_wall_scene_02_motion_tracks_fields_4(NULL, NULL) },
    { cosmic_wall_scene_02_motion_tracks_fields_5(NULL, NULL) },
    { cosmic_wall_scene_02_motion_tracks_fields_6(cosmic_wall_scene_vector_keys_02, NULL) },
};

NJS_MOTION cosmic_wall_scene_motion_02 = {
#include "assets/stg43D/cosmic_wall_scene_motion_02.inc"
    cosmic_wall_scene_motion_02_fields_0(cosmic_wall_scene_02_motion_tracks)
};

NJS_MKEY_F cosmic_wall_scene_vector_keys_03[5] = {
ASSET_cosmic_wall_scene_vector_keys_03
};

NJS_MKEY_F cosmic_wall_scene_vector_keys_04[5] = {
ASSET_cosmic_wall_scene_vector_keys_04
};

NJS_MDATA2 cosmic_wall_scene_03_motion_tracks[7] = {
#include "assets/stg43D/cosmic_wall_scene_03_motion_tracks.inc"
    { cosmic_wall_scene_03_motion_tracks_fields_0(NULL, NULL) },
    { cosmic_wall_scene_03_motion_tracks_fields_1(NULL, NULL) },
    { cosmic_wall_scene_03_motion_tracks_fields_2(NULL, NULL) },
    { cosmic_wall_scene_03_motion_tracks_fields_3(NULL, NULL) },
    { cosmic_wall_scene_03_motion_tracks_fields_4(cosmic_wall_scene_vector_keys_03, NULL) },
    { cosmic_wall_scene_03_motion_tracks_fields_5(cosmic_wall_scene_vector_keys_04, NULL) },
    { cosmic_wall_scene_03_motion_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION cosmic_wall_scene_motion_03 = {
#include "assets/stg43D/cosmic_wall_scene_motion_03.inc"
    cosmic_wall_scene_motion_03_fields_0(cosmic_wall_scene_03_motion_tracks)
};

NJS_TEXNAME cosmic_wall_scene_texture_names_05[4] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_05.inc"
    { cosmic_wall_scene_texture_names_05_fields_0(cosmic_wall_enemy_01_name) },
    { cosmic_wall_scene_texture_names_05_fields_1(cosmic_wall_gun01_name) },
    { cosmic_wall_scene_texture_names_05_fields_2(cosmic_wall_gun_logo001_name) },
    { cosmic_wall_scene_texture_names_05_fields_3(cosmic_wall_gun_num01_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg43D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(cosmic_wall_scene_texture_names_05)
};

Sint16 cosmic_wall_scene_25_model_polygons[366] = {
ASSET_cosmic_wall_scene_25_model_polygons
};

CnkNormalStream42 cosmic_wall_scene_34_vertices = {
ASSET_cosmic_wall_scene_34_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_25_model = {
#include "assets/stg43D/cosmic_wall_scene_25_model.inc"
    cosmic_wall_scene_25_model_fields_0((Sint32*)&cosmic_wall_scene_34_vertices, cosmic_wall_scene_25_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_25 = {
#include "assets/stg43D/cosmic_wall_scene_object_25.inc"
    cosmic_wall_scene_object_25_fields_0(&cosmic_wall_scene_25_model, NULL, NULL)
};

Sint16 cosmic_wall_scene_26_model_polygons[402] = {
ASSET_cosmic_wall_scene_26_model_polygons
};

CnkNormalStream37 cosmic_wall_scene_35_vertices = {
ASSET_cosmic_wall_scene_35_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_26_model = {
#include "assets/stg43D/cosmic_wall_scene_26_model.inc"
    cosmic_wall_scene_26_model_fields_0((Sint32*)&cosmic_wall_scene_35_vertices, cosmic_wall_scene_26_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_26 = {
#include "assets/stg43D/cosmic_wall_scene_object_26.inc"
    cosmic_wall_scene_object_26_fields_0(&cosmic_wall_scene_26_model, NULL, &cosmic_wall_scene_object_25)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_27 = {
#include "assets/stg43D/cosmic_wall_scene_object_27.inc"
    cosmic_wall_scene_object_27_fields_0(NULL, NULL, &cosmic_wall_scene_object_26)
};

Sint16 cosmic_wall_scene_28_model_polygons[94] = {
ASSET_cosmic_wall_scene_28_model_polygons
};

CnkNormalStream9 cosmic_wall_scene_36_vertices = {
ASSET_cosmic_wall_scene_36_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_28_model = {
#include "assets/stg43D/cosmic_wall_scene_28_model.inc"
    cosmic_wall_scene_28_model_fields_0((Sint32*)&cosmic_wall_scene_36_vertices, cosmic_wall_scene_28_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_28 = {
#include "assets/stg43D/cosmic_wall_scene_object_28.inc"
    cosmic_wall_scene_object_28_fields_0(&cosmic_wall_scene_28_model, NULL, &cosmic_wall_scene_object_27)
};

Sint16 cosmic_wall_scene_29_model_polygons[276] = {
ASSET_cosmic_wall_scene_29_model_polygons
};

CnkNormalStream24 cosmic_wall_scene_37_vertices = {
ASSET_cosmic_wall_scene_37_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_29_model = {
#include "assets/stg43D/cosmic_wall_scene_29_model.inc"
    cosmic_wall_scene_29_model_fields_0((Sint32*)&cosmic_wall_scene_37_vertices, cosmic_wall_scene_29_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_29 = {
#include "assets/stg43D/cosmic_wall_scene_object_29.inc"
    cosmic_wall_scene_object_29_fields_0(&cosmic_wall_scene_29_model, NULL, &cosmic_wall_scene_object_28)
};

Sint16 cosmic_wall_scene_30_model_polygons[598] = {
ASSET_cosmic_wall_scene_30_model_polygons
};

CnkNormalStream56 cosmic_wall_scene_38_vertices = {
ASSET_cosmic_wall_scene_38_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_30_model = {
#include "assets/stg43D/cosmic_wall_scene_30_model.inc"
    cosmic_wall_scene_30_model_fields_0((Sint32*)&cosmic_wall_scene_38_vertices, cosmic_wall_scene_30_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_30 = {
#include "assets/stg43D/cosmic_wall_scene_object_30.inc"
    cosmic_wall_scene_object_30_fields_0(&cosmic_wall_scene_30_model, NULL, &cosmic_wall_scene_object_29)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg43D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &cosmic_wall_scene_object_30, NULL)
};

NJS_MKEY_A cosmic_wall_scene_angle_keys_03[3] = {
ASSET_cosmic_wall_scene_angle_keys_03
};

NJS_MKEY_F cosmic_wall_scene_vector_keys_05[3] = {
ASSET_cosmic_wall_scene_vector_keys_05
};

NJS_MDATA2 cosmic_wall_scene_04_motion_tracks[7] = {
#include "assets/stg43D/cosmic_wall_scene_04_motion_tracks.inc"
    { cosmic_wall_scene_04_motion_tracks_fields_0(NULL, NULL) },
    { cosmic_wall_scene_04_motion_tracks_fields_1(NULL, NULL) },
    { cosmic_wall_scene_04_motion_tracks_fields_2(NULL, NULL) },
    { cosmic_wall_scene_04_motion_tracks_fields_3(NULL, cosmic_wall_scene_angle_keys_03) },
    { cosmic_wall_scene_04_motion_tracks_fields_4(NULL, NULL) },
    { cosmic_wall_scene_04_motion_tracks_fields_5(NULL, NULL) },
    { cosmic_wall_scene_04_motion_tracks_fields_6(cosmic_wall_scene_vector_keys_05, NULL) },
};

NJS_MOTION cosmic_wall_scene_motion_04 = {
#include "assets/stg43D/cosmic_wall_scene_motion_04.inc"
    cosmic_wall_scene_motion_04_fields_0(cosmic_wall_scene_04_motion_tracks)
};

char cosmic_wall_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME cosmic_wall_scene_texture_names_06[2] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_06.inc"
    { cosmic_wall_scene_texture_names_06_fields_0(cosmic_wall_enemy_01_name) },
    { cosmic_wall_scene_texture_names_06_fields_1(cosmic_wall_sikake_01_128_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg43D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(cosmic_wall_scene_texture_names_06)
};

Sint16 cosmic_wall_scene_31_model_polygons[168] = {
ASSET_cosmic_wall_scene_31_model_polygons
};

CnkNormalStream17 cosmic_wall_scene_39_vertices = {
ASSET_cosmic_wall_scene_39_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_31_model = {
#include "assets/stg43D/cosmic_wall_scene_31_model.inc"
    cosmic_wall_scene_31_model_fields_0((Sint32*)&cosmic_wall_scene_39_vertices, cosmic_wall_scene_31_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_scene_object_31 = {
#include "assets/stg43D/cosmic_wall_scene_object_31.inc"
    cosmic_wall_scene_object_31_fields_0(&cosmic_wall_scene_31_model, NULL, NULL)
};

Sint16 cosmic_wall_scene_model_10_polygons[650] = {
ASSET_cosmic_wall_scene_model_10_polygons
};

CnkNormalStream83 cosmic_wall_scene_40_vertices = {
ASSET_cosmic_wall_scene_40_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_model_10 = {
#include "assets/stg43D/cosmic_wall_scene_model_10.inc"
    cosmic_wall_scene_model_10_fields_0((Sint32*)&cosmic_wall_scene_40_vertices, cosmic_wall_scene_model_10_polygons)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg43D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&cosmic_wall_scene_model_10, &cosmic_wall_scene_object_31, NULL)
};

NJS_MKEY_F cosmic_wall_scene_vector_keys_06[3] = {
ASSET_cosmic_wall_scene_vector_keys_06
};

NJS_MDATA2 cosmic_wall_scene_05_motion_tracks[2] = {
#include "assets/stg43D/cosmic_wall_scene_05_motion_tracks.inc"
    { cosmic_wall_scene_05_motion_tracks_fields_0(NULL, NULL) },
    { cosmic_wall_scene_05_motion_tracks_fields_1(cosmic_wall_scene_vector_keys_06, NULL) },
};

NJS_MOTION cosmic_wall_scene_motion_05 = {
#include "assets/stg43D/cosmic_wall_scene_motion_05.inc"
    cosmic_wall_scene_motion_05_fields_0(cosmic_wall_scene_05_motion_tracks)
};

char cosmic_wall_pika01_name[7] __attribute__((aligned(4))) = "pika01";

char cosmic_wall_pika02_name[7] __attribute__((aligned(4))) = "pika02";

char cosmic_wall_pika03_name[7] __attribute__((aligned(4))) = "pika03";

char cosmic_wall_pika04_name[7] __attribute__((aligned(4))) = "pika04";

char cosmic_wall_pika05_name[7] __attribute__((aligned(4))) = "pika05";

char cosmic_wall_pika06_name[7] __attribute__((aligned(4))) = "pika06";

char cosmic_wall_pika07_name[7] __attribute__((aligned(4))) = "pika07";

char cosmic_wall_pika08_name[7] __attribute__((aligned(4))) = "pika08";

char cosmic_wall_pika09_name[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME cosmic_wall_scene_texture_names_07[1] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_07.inc"
    { cosmic_wall_scene_texture_names_07_fields_0(cosmic_wall_pika01_name) },
};

NJS_TEXNAME cosmic_wall_scene_texture_names_08[1] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_08.inc"
    { cosmic_wall_scene_texture_names_08_fields_0(cosmic_wall_pika02_name) },
};

NJS_TEXNAME cosmic_wall_scene_texture_names_09[1] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_09.inc"
    { cosmic_wall_scene_texture_names_09_fields_0(cosmic_wall_pika03_name) },
};

NJS_TEXNAME cosmic_wall_scene_texture_names_10[1] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_10.inc"
    { cosmic_wall_scene_texture_names_10_fields_0(cosmic_wall_pika04_name) },
};

NJS_TEXNAME cosmic_wall_scene_texture_names_11[1] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_11.inc"
    { cosmic_wall_scene_texture_names_11_fields_0(cosmic_wall_pika05_name) },
};

NJS_TEXNAME cosmic_wall_scene_texture_names_12[1] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_12.inc"
    { cosmic_wall_scene_texture_names_12_fields_0(cosmic_wall_pika06_name) },
};

NJS_TEXNAME cosmic_wall_scene_texture_names_13[1] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_13.inc"
    { cosmic_wall_scene_texture_names_13_fields_0(cosmic_wall_pika07_name) },
};

NJS_TEXNAME cosmic_wall_scene_texture_names_14[1] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_14.inc"
    { cosmic_wall_scene_texture_names_14_fields_0(cosmic_wall_pika08_name) },
};

NJS_TEXNAME cosmic_wall_scene_texture_names_15[1] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_15.inc"
    { cosmic_wall_scene_texture_names_15_fields_0(cosmic_wall_pika09_name) },
};

/* Kumi effect models and motion tables. */
#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 1596);

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg43D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(cosmic_wall_scene_texture_names_07)
};

Sint16 cosmic_wall_kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_lbl_43_data_D4BDC
};

CnkNormalStream66 cosmic_wall_scene_vertices = {
ASSET_cosmic_wall_scene_vertices
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg43D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32 *)&cosmic_wall_scene_vertices, cosmic_wall_kumi_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg43D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

s16 cosmicwall_kumi_enemy_guard_effect_texture_halfwords[342] = {
ASSET_lbl_43_data_D564C
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg43D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, cosmicwall_kumi_enemy_guard_effect_texture_halfwords, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg43D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&cosmic_wall_scene_18_model, &cosmic_wall_scene_15_model, &cosmic_wall_scene_16_model, &cosmic_wall_scene_14_model, &cosmic_wall_scene_17_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg43D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&cosmic_wall_scene_20_model, &cosmic_wall_scene_21_model, &cosmic_wall_scene_22_model, &cosmic_wall_scene_19_model, &cosmic_wall_scene_23_model, &cosmic_wall_scene_24_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg43D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&cosmic_wall_scene_26_model, &cosmic_wall_scene_28_model, &cosmic_wall_scene_29_model, &cosmic_wall_scene_25_model, &cosmic_wall_scene_30_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg43D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&cosmic_wall_scene_31_model, &cosmic_wall_scene_model_10),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg43D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(cosmic_wall_scene_texture_names_07) },
    { kumi_enemy_texture_list_05_fields_1(cosmic_wall_scene_texture_names_08) },
    { kumi_enemy_texture_list_05_fields_2(cosmic_wall_scene_texture_names_09) },
    { kumi_enemy_texture_list_05_fields_3(cosmic_wall_scene_texture_names_10) },
    { kumi_enemy_texture_list_05_fields_4(cosmic_wall_scene_texture_names_11) },
    { kumi_enemy_texture_list_05_fields_5(cosmic_wall_scene_texture_names_12) },
    { kumi_enemy_texture_list_05_fields_6(cosmic_wall_scene_texture_names_13) },
    { kumi_enemy_texture_list_05_fields_7(cosmic_wall_scene_texture_names_14) },
    { kumi_enemy_texture_list_05_fields_8(cosmic_wall_scene_texture_names_15) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg43D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&cosmic_wall_scene_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_1(&cosmic_wall_scene_motion_04) },
    { kumi_enemy_resource_descriptor_02_fields_2(&cosmic_wall_scene_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_3(&cosmic_wall_scene_motion_03) },
    { kumi_enemy_resource_descriptor_02_fields_4(&cosmic_wall_scene_motion_05) },
    { kumi_enemy_resource_descriptor_02_fields_5(&cosmic_wall_scene_motion_05) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
