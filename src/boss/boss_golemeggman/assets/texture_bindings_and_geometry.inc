char egg_golem_eggman_bs0_ml1_label[] = {
ASSET_egg_golem_eggman_bs0_ml1_label
};
char egg_golem_eggman_ef_beam00_label[] = {
ASSET_egg_golem_eggman_ef_beam00_label
};
char egg_golem_eggman_ef_beam10_label[] = {
ASSET_egg_golem_eggman_ef_beam10_label
};
char egg_golem_eggman_ef_gl_lockon_text[] = {
ASSET_egg_golem_eggman_ef_gl_lockon_text
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream12 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12, 300);

typedef struct CnkNormalStream151 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[151];
    Uint32 end;
} CnkNormalStream151;
size_assert(CnkNormalStream151, 3636);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream162 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[162];
    Uint32 end;
} CnkNormalStream162;
size_assert(CnkNormalStream162, 3900);

typedef struct CnkNormalStream24 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct CnkNormalStream26 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

typedef struct CnkNormalStream31 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31, 756);

typedef struct CnkNormalStream4 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct CnkNormalStream42 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

typedef struct CnkNormalStream48 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[48];
    Uint32 end;
} CnkNormalStream48;
size_assert(CnkNormalStream48, 1164);

typedef struct CnkNormalStream60 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[60];
    Uint32 end;
} CnkNormalStream60;
size_assert(CnkNormalStream60, 1452);

typedef struct CnkNormalStream66 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 1596);

typedef struct CnkNormalStream7 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
size_assert(CnkNormalStream7, 180);

typedef struct CnkNormalStream70 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[70];
    Uint32 end;
} CnkNormalStream70;
size_assert(CnkNormalStream70, 1692);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

extern char Emecha1TextureName[8];
extern char Ew22TextureName[5];
extern char Eww06TextureName[6];
extern char GlBobinTextureName[9];
extern char GlBody00TextureName[10];
extern char GlBody01TextureName[10];
extern char GlBody04TextureName[10];
extern char GlBody05TextureName[10];
extern char GlBody06TextureName[10];
extern char GlBody07TextureName[10];
extern char GlFlashTextureName[9];
extern char GlWeakpointTextureName[13];
extern char GlWLightBTextureName[13];
extern char GlWLightYTextureName[13];
extern char GlWMech0TextureName[11];
extern char GlWMech1TextureName[11];
extern char Golembody00TextureName[12];
extern char Golemface00TextureName[12];
extern char egg_golem_eggman_kd_bs1_kabe1_label_1[13];
extern char egg_golem_eggman_kd_bs1_kabe2_label_1[13];
extern char egg_golem_eggman_kd_bs1_kabe3_label_1[13];
extern char egg_golem_eggman_kd_bs1_kabe4_label_1[13];
extern char egg_golem_eggman_kd_bs1_kabe7_label_1[13];
extern char KdHbHasira3TextureName[14];
extern char KdHbHasira5TextureName[14];
extern char KdHbKage1TextureName[12];
extern char KdHbSekihi1TextureName[14];
extern char Magicring01TextureName[12];
extern char Magicring02TextureName[12];
extern char egg_golem_eggman_nc_kyo_isi01_label_1[13];
extern char egg_golem_eggman_pika01_label_1[7];
extern char egg_golem_eggman_pika02_label_1[7];
extern char egg_golem_eggman_pika03_label_1[7];
extern char egg_golem_eggman_pika04_label_1[7];
extern char egg_golem_eggman_pika05_label_1[7];
extern char egg_golem_eggman_pika06_label_1[7];
extern char egg_golem_eggman_pika07_label_1[7];
extern char egg_golem_eggman_pika08_label_1[7];
extern char egg_golem_eggman_pika09_label_1[7];
extern char Sonicwave01TextureName[12];
extern NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_1_names[46];
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_1;
extern char GlmBar0TextureName[9];
extern char GlmBar1TextureName[9];
extern char GlmBar2TextureName[9];
extern char GlmBar3TextureName[9];
extern char GlmBar4TextureName[9];
extern char GlmBar5TextureName[9];
extern char GlmBar6TextureName[9];
extern char GlmETextureName[6];
extern char GlmGTextureName[6];
extern char GlmLTextureName[6];
extern char GlmMTextureName[6];
extern char GlmOTextureName[6];
extern NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_2_names[12];
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_2;
extern NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_3_names[8];
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_3;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_1_model_polygons[1466];
extern CnkNormalStream162 egg_golem_eggman_scene_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_1;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_2_model_polygons[384];
extern CnkNormalStream48 egg_golem_eggman_scene_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_2;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_3_model_polygons[384];
extern CnkNormalStream48 egg_golem_eggman_scene_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_3;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_4_model_polygons[108];
extern CnkNormalStream12 egg_golem_eggman_scene_resources_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_4;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_5_model_polygons[102];
extern CnkNormalStream12 egg_golem_eggman_scene_resources_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_5;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_6_model_polygons[246];
extern CnkNormalStream26 egg_golem_eggman_scene_resources_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_6_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_6;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_7_model_polygons[374];
extern CnkNormalStream42 egg_golem_eggman_scene_resources_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_7_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_7;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_8_model_polygons[346];
extern CnkNormalStream42 egg_golem_eggman_scene_resources_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_8_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_8;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_9_model_polygons[390];
extern CnkNormalStream48 egg_golem_eggman_scene_resources_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_9_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_9;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_10_model_polygons[384];
extern CnkNormalStream48 egg_golem_eggman_scene_resources_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_10_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_10;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_11_model_polygons[102];
extern CnkNormalStream12 egg_golem_eggman_scene_resources_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_11_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_11;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_12_model_polygons[102];
extern CnkNormalStream12 egg_golem_eggman_scene_resources_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_12_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_12;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_13_model_polygons[246];
extern CnkNormalStream26 egg_golem_eggman_scene_resources_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_13_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_13;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_14_model_polygons[376];
extern CnkNormalStream42 egg_golem_eggman_scene_resources_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_14_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_14;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_15_model_polygons[408];
extern CnkNormalStream42 egg_golem_eggman_scene_resources_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_15_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_15;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_16_model_polygons[1298];
extern CnkNormalStream151 egg_golem_eggman_scene_resources_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_16_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_16;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_17;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_18_model_polygons[142];
extern CnkNormalStream24 egg_golem_eggman_scene_resources_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_18_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_18;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_19_model_polygons[206];
extern CnkNormalStream24 egg_golem_eggman_scene_resources_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_19_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_19;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_20_model_polygons[610];
extern CnkNormalStream70 egg_golem_eggman_scene_resources_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_20_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_20;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_21;
extern NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_4_names[1];
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_4;
extern Sint16 egg_golem_eggman_scene_resources_chunk_model_20_polygons[72];
extern CnkNormalStream7 egg_golem_eggman_scene_resources_chunk_model_20_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_20;
extern NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_5_names[4];
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_5;
extern Sint16 egg_golem_eggman_scene_resources_chunk_model_21_polygons[26];
extern CnkNormalStream4 egg_golem_eggman_scene_resources_chunk_model_21_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_21;
extern Sint16 egg_golem_eggman_scene_resources_chunk_model_22_polygons[26];
extern CnkNormalStream4 egg_golem_eggman_scene_resources_chunk_model_22_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_22;
extern Sint16 egg_golem_eggman_scene_resources_chunk_model_23_polygons[434];
extern CnkNormalStream66 egg_golem_eggman_scene_resources_chunk_model_23_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_23;
extern NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_6_names[1];
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_6;
extern Sint16 egg_golem_eggman_scene_resources_chunk_model_24_polygons[84];
extern CnkNormalStream8 egg_golem_eggman_scene_resources_chunk_model_24_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_24;
extern NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_7_names[2];
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_7;
extern Sint16 egg_golem_eggman_scene_resources_chunk_model_25_polygons[56];
extern CnkNormalStream12 egg_golem_eggman_scene_resources_chunk_model_25_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_25;
extern NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_8_names[2];
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_8;
extern Sint16 egg_golem_eggman_scene_resources_chunk_model_26_polygons[68];
extern CnkNormalStream16 egg_golem_eggman_scene_resources_chunk_model_26_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_26;
extern NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_9_names[2];
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_9;
extern Sint16 egg_golem_eggman_scene_resources_chunk_model_27_polygons[72];
extern CnkNormalStream12 egg_golem_eggman_scene_resources_chunk_model_27_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_27;
extern NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_10_names[1];
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_10;
extern Sint16 egg_golem_eggman_scene_resources_chunk_model_28_polygons[206];
extern CnkNormalStream31 egg_golem_eggman_scene_resources_chunk_model_28_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_28;
extern NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_11_names[1];
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_11;
extern Sint16 egg_golem_eggman_scene_resources_chunk_object_22_model_polygons[384];
extern CnkNormalStream60 egg_golem_eggman_scene_resources_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_22_model;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_22;
extern NJS_MDATA2 egg_golem_eggman_scene_resources_motion_tracks[1];
extern NJS_MOTION egg_golem_eggman_scene_resources_motion;
extern char egg_golem_eggman_bs0_ml1_label[8];
extern char egg_golem_eggman_ef_beam00_label[10];
extern char egg_golem_eggman_ef_beam10_label[10];
extern char egg_golem_eggman_ef_gl_lockon_text[13];

char Emecha1TextureName[8] __attribute__((aligned(4))) = "emecha1";

char Ew22TextureName[5] __attribute__((aligned(4))) = "ew22";

char Eww06TextureName[6] __attribute__((aligned(4))) = "eww06";

char GlBobinTextureName[9] __attribute__((aligned(4))) = "gl_bobin";

char GlBody00TextureName[10] __attribute__((aligned(4))) = "gl_body00";

char GlBody01TextureName[10] __attribute__((aligned(4))) = "gl_body01";

char GlBody04TextureName[10] __attribute__((aligned(4))) = "gl_body04";

char GlBody05TextureName[10] __attribute__((aligned(4))) = "gl_body05";

char GlBody06TextureName[10] __attribute__((aligned(4))) = "gl_body06";

char GlBody07TextureName[10] __attribute__((aligned(4))) = "gl_body07";

char GlFlashTextureName[9] __attribute__((aligned(4))) = "gl_flash";

char GlWeakpointTextureName[13] __attribute__((aligned(4))) = "gl_weakpoint";

char GlWLightBTextureName[13] __attribute__((aligned(4))) = "gl_w_light_b";

char GlWLightYTextureName[13] __attribute__((aligned(4))) = "gl_w_light_y";

char GlWMech0TextureName[11] __attribute__((aligned(4))) = "gl_w_mech0";

char GlWMech1TextureName[11] __attribute__((aligned(4))) = "gl_w_mech1";

char Golembody00TextureName[12] __attribute__((aligned(4))) = "golembody00";

char Golemface00TextureName[12] __attribute__((aligned(4))) = "golemface00";

char egg_golem_eggman_kd_bs1_kabe1_label_1[13] __attribute__((aligned(4))) = "kd_bs1_kabe1";

char egg_golem_eggman_kd_bs1_kabe2_label_1[13] __attribute__((aligned(4))) = "kd_bs1_kabe2";

char egg_golem_eggman_kd_bs1_kabe3_label_1[13] __attribute__((aligned(4))) = "kd_bs1_kabe3";

char egg_golem_eggman_kd_bs1_kabe4_label_1[13] __attribute__((aligned(4))) = "kd_bs1_kabe4";

char egg_golem_eggman_kd_bs1_kabe7_label_1[13] __attribute__((aligned(4))) = "kd_bs1_kabe7";

char KdHbHasira3TextureName[14] __attribute__((aligned(4))) = "kd_hb_hasira3";

char KdHbHasira5TextureName[14] __attribute__((aligned(4))) = "kd_hb_hasira5";

char KdHbKage1TextureName[12] __attribute__((aligned(4))) = "kd_hb_kage1";

char KdHbSekihi1TextureName[14] __attribute__((aligned(4))) = "kd_hb_sekihi1";

char Magicring01TextureName[12] __attribute__((aligned(4))) = "magicring01";

char Magicring02TextureName[12] __attribute__((aligned(4))) = "magicring02";

char egg_golem_eggman_nc_kyo_isi01_label_1[13] __attribute__((aligned(4))) = "nc_kyo_isi01";

char egg_golem_eggman_pika01_label_1[7] __attribute__((aligned(4))) = "pika01";

char egg_golem_eggman_pika02_label_1[7] __attribute__((aligned(4))) = "pika02";

char egg_golem_eggman_pika03_label_1[7] __attribute__((aligned(4))) = "pika03";

char egg_golem_eggman_pika04_label_1[7] __attribute__((aligned(4))) = "pika04";

char egg_golem_eggman_pika05_label_1[7] __attribute__((aligned(4))) = "pika05";

char egg_golem_eggman_pika06_label_1[7] __attribute__((aligned(4))) = "pika06";

char egg_golem_eggman_pika07_label_1[7] __attribute__((aligned(4))) = "pika07";

char egg_golem_eggman_pika08_label_1[7] __attribute__((aligned(4))) = "pika08";

char egg_golem_eggman_pika09_label_1[7] __attribute__((aligned(4))) = "pika09";

char Sonicwave01TextureName[12] __attribute__((aligned(4))) = "sonicwave01";

NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_1_names[46] = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_1_names.inc"
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_0(egg_golem_eggman_bs0_ml1_label) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_1(egg_golem_eggman_ef_beam00_label) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_2(egg_golem_eggman_ef_beam10_label) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_3(egg_golem_eggman_ef_gl_lockon_text) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_4(Emecha1TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_5(Ew22TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_6(Eww06TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_7(GlBobinTextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_8(GlBody00TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_9(GlBody01TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_10(GlBody04TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_11(GlBody05TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_12(GlBody06TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_13(GlBody07TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_14(GlFlashTextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_15(GlWeakpointTextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_16(GlWLightBTextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_17(GlWLightYTextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_18(GlWMech0TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_19(GlWMech1TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_20(Golembody00TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_21(Golemface00TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_22(egg_golem_eggman_kd_bs1_kabe1_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_23(egg_golem_eggman_kd_bs1_kabe2_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_24(egg_golem_eggman_kd_bs1_kabe3_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_25(egg_golem_eggman_kd_bs1_kabe4_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_26(egg_golem_eggman_kd_bs1_kabe7_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_27(KdHbHasira3TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_28(KdHbHasira5TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_29(KdHbKage1TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_30(KdHbSekihi1TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_31(Magicring01TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_32(Magicring02TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_33(Magicring01TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_34(Magicring02TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_35(egg_golem_eggman_nc_kyo_isi01_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_36(egg_golem_eggman_pika01_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_37(egg_golem_eggman_pika02_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_38(egg_golem_eggman_pika03_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_39(egg_golem_eggman_pika04_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_40(egg_golem_eggman_pika05_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_41(egg_golem_eggman_pika06_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_42(egg_golem_eggman_pika07_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_43(egg_golem_eggman_pika08_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_44(egg_golem_eggman_pika09_label_1) },
    { egg_golem_eggman_scene_resources_texture_list_1_names_fields_45(Sonicwave01TextureName) },
};

NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_1.inc"
    egg_golem_eggman_scene_resources_texture_list_1_fields_0(egg_golem_eggman_scene_resources_texture_list_1_names)
};

char GlmBar0TextureName[9] __attribute__((aligned(4))) = "glm_bar0";

char GlmBar1TextureName[9] __attribute__((aligned(4))) = "glm_bar1";

char GlmBar2TextureName[9] __attribute__((aligned(4))) = "glm_bar2";

char GlmBar3TextureName[9] __attribute__((aligned(4))) = "glm_bar3";

char GlmBar4TextureName[9] __attribute__((aligned(4))) = "glm_bar4";

char GlmBar5TextureName[9] __attribute__((aligned(4))) = "glm_bar5";

char GlmBar6TextureName[9] __attribute__((aligned(4))) = "glm_bar6";

char GlmETextureName[6] __attribute__((aligned(4))) = "glm_e";

char GlmGTextureName[6] __attribute__((aligned(4))) = "glm_g";

char GlmLTextureName[6] __attribute__((aligned(4))) = "glm_l";

char GlmMTextureName[6] __attribute__((aligned(4))) = "glm_m";

char GlmOTextureName[6] __attribute__((aligned(4))) = "glm_o";

NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_2_names[12] = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_2_names.inc"
    { egg_golem_eggman_scene_resources_texture_list_2_names_fields_0(GlmBar0TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_2_names_fields_1(GlmBar1TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_2_names_fields_2(GlmBar2TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_2_names_fields_3(GlmBar3TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_2_names_fields_4(GlmBar4TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_2_names_fields_5(GlmBar5TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_2_names_fields_6(GlmBar6TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_2_names_fields_7(GlmETextureName) },
    { egg_golem_eggman_scene_resources_texture_list_2_names_fields_8(GlmGTextureName) },
    { egg_golem_eggman_scene_resources_texture_list_2_names_fields_9(GlmLTextureName) },
    { egg_golem_eggman_scene_resources_texture_list_2_names_fields_10(GlmMTextureName) },
    { egg_golem_eggman_scene_resources_texture_list_2_names_fields_11(GlmOTextureName) },
};

NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_2 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_2.inc"
    egg_golem_eggman_scene_resources_texture_list_2_fields_0(egg_golem_eggman_scene_resources_texture_list_2_names)
};

NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_3_names[8] = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_3_names.inc"
    { egg_golem_eggman_scene_resources_texture_list_3_names_fields_0(GlBody00TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_3_names_fields_1(GlBody01TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_3_names_fields_2(GlBody04TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_3_names_fields_3(GlBody05TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_3_names_fields_4(GlBody06TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_3_names_fields_5(GlBody07TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_3_names_fields_6(Golembody00TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_3_names_fields_7(Golemface00TextureName) },
};

NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_3 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_3.inc"
    egg_golem_eggman_scene_resources_texture_list_3_fields_0(egg_golem_eggman_scene_resources_texture_list_3_names)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_1_model_polygons[1466] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_1_model_polygons
};

CnkNormalStream162 egg_golem_eggman_scene_resources_chunk_object_1_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_1_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_1_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_1_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_1_model_vertices, egg_golem_eggman_scene_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_1.inc"
    egg_golem_eggman_scene_resources_chunk_object_1_fields_0(&egg_golem_eggman_scene_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_2_model_polygons[384] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_2_model_polygons
};

CnkNormalStream48 egg_golem_eggman_scene_resources_chunk_object_2_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_2_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_2_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_2_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_2_model_vertices, egg_golem_eggman_scene_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_2 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_2.inc"
    egg_golem_eggman_scene_resources_chunk_object_2_fields_0(&egg_golem_eggman_scene_resources_chunk_object_2_model, NULL, NULL)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_3_model_polygons[384] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_3_model_polygons
};

CnkNormalStream48 egg_golem_eggman_scene_resources_chunk_object_3_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_3_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_3_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_3_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_3_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_3_model_vertices, egg_golem_eggman_scene_resources_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_3 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_3.inc"
    egg_golem_eggman_scene_resources_chunk_object_3_fields_0(&egg_golem_eggman_scene_resources_chunk_object_3_model, &egg_golem_eggman_scene_resources_chunk_object_2, NULL)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_4_model_polygons[108] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_4_model_polygons
};

CnkNormalStream12 egg_golem_eggman_scene_resources_chunk_object_4_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_4_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_4_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_4_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_4_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_4_model_vertices, egg_golem_eggman_scene_resources_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_4 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_4.inc"
    egg_golem_eggman_scene_resources_chunk_object_4_fields_0(&egg_golem_eggman_scene_resources_chunk_object_4_model, NULL, NULL)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_5_model_polygons[102] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_5_model_polygons
};

CnkNormalStream12 egg_golem_eggman_scene_resources_chunk_object_5_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_5_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_5_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_5_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_5_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_5_model_vertices, egg_golem_eggman_scene_resources_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_5 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_5.inc"
    egg_golem_eggman_scene_resources_chunk_object_5_fields_0(&egg_golem_eggman_scene_resources_chunk_object_5_model, &egg_golem_eggman_scene_resources_chunk_object_4, &egg_golem_eggman_scene_resources_chunk_object_3)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_6_model_polygons[246] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_6_model_polygons
};

CnkNormalStream26 egg_golem_eggman_scene_resources_chunk_object_6_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_6_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_6_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_6_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_6_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_6_model_vertices, egg_golem_eggman_scene_resources_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_6 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_6.inc"
    egg_golem_eggman_scene_resources_chunk_object_6_fields_0(&egg_golem_eggman_scene_resources_chunk_object_6_model, &egg_golem_eggman_scene_resources_chunk_object_5, NULL)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_7_model_polygons[374] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_7_model_polygons
};

CnkNormalStream42 egg_golem_eggman_scene_resources_chunk_object_7_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_7_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_7_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_7_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_7_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_7_model_vertices, egg_golem_eggman_scene_resources_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_7 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_7.inc"
    egg_golem_eggman_scene_resources_chunk_object_7_fields_0(&egg_golem_eggman_scene_resources_chunk_object_7_model, &egg_golem_eggman_scene_resources_chunk_object_6, NULL)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_8_model_polygons[346] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_8_model_polygons
};

CnkNormalStream42 egg_golem_eggman_scene_resources_chunk_object_8_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_8_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_8_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_8_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_8_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_8_model_vertices, egg_golem_eggman_scene_resources_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_8 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_8.inc"
    egg_golem_eggman_scene_resources_chunk_object_8_fields_0(&egg_golem_eggman_scene_resources_chunk_object_8_model, &egg_golem_eggman_scene_resources_chunk_object_7, &egg_golem_eggman_scene_resources_chunk_object_1)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_9_model_polygons[390] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_9_model_polygons
};

CnkNormalStream48 egg_golem_eggman_scene_resources_chunk_object_9_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_9_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_9_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_9_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_9_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_9_model_vertices, egg_golem_eggman_scene_resources_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_9 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_9.inc"
    egg_golem_eggman_scene_resources_chunk_object_9_fields_0(&egg_golem_eggman_scene_resources_chunk_object_9_model, NULL, NULL)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_10_model_polygons[384] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_10_model_polygons
};

CnkNormalStream48 egg_golem_eggman_scene_resources_chunk_object_10_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_10_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_10_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_10_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_10_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_10_model_vertices, egg_golem_eggman_scene_resources_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_10 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_10.inc"
    egg_golem_eggman_scene_resources_chunk_object_10_fields_0(&egg_golem_eggman_scene_resources_chunk_object_10_model, &egg_golem_eggman_scene_resources_chunk_object_9, NULL)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_11_model_polygons[102] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_11_model_polygons
};

CnkNormalStream12 egg_golem_eggman_scene_resources_chunk_object_11_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_11_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_11_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_11_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_11_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_11_model_vertices, egg_golem_eggman_scene_resources_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_11 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_11.inc"
    egg_golem_eggman_scene_resources_chunk_object_11_fields_0(&egg_golem_eggman_scene_resources_chunk_object_11_model, NULL, NULL)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_12_model_polygons[102] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_12_model_polygons
};

CnkNormalStream12 egg_golem_eggman_scene_resources_chunk_object_12_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_12_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_12_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_12_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_12_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_12_model_vertices, egg_golem_eggman_scene_resources_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_12 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_12.inc"
    egg_golem_eggman_scene_resources_chunk_object_12_fields_0(&egg_golem_eggman_scene_resources_chunk_object_12_model, &egg_golem_eggman_scene_resources_chunk_object_11, &egg_golem_eggman_scene_resources_chunk_object_10)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_13_model_polygons[246] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_13_model_polygons
};

CnkNormalStream26 egg_golem_eggman_scene_resources_chunk_object_13_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_13_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_13_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_13_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_13_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_13_model_vertices, egg_golem_eggman_scene_resources_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_13 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_13.inc"
    egg_golem_eggman_scene_resources_chunk_object_13_fields_0(&egg_golem_eggman_scene_resources_chunk_object_13_model, &egg_golem_eggman_scene_resources_chunk_object_12, NULL)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_14_model_polygons[376] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_14_model_polygons
};

CnkNormalStream42 egg_golem_eggman_scene_resources_chunk_object_14_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_14_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_14_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_14_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_14_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_14_model_vertices, egg_golem_eggman_scene_resources_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_14 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_14.inc"
    egg_golem_eggman_scene_resources_chunk_object_14_fields_0(&egg_golem_eggman_scene_resources_chunk_object_14_model, &egg_golem_eggman_scene_resources_chunk_object_13, NULL)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_15_model_polygons[408] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_15_model_polygons
};

CnkNormalStream42 egg_golem_eggman_scene_resources_chunk_object_15_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_15_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_15_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_15_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_15_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_15_model_vertices, egg_golem_eggman_scene_resources_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_15 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_15.inc"
    egg_golem_eggman_scene_resources_chunk_object_15_fields_0(&egg_golem_eggman_scene_resources_chunk_object_15_model, &egg_golem_eggman_scene_resources_chunk_object_14, &egg_golem_eggman_scene_resources_chunk_object_8)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_16_model_polygons[1298] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_16_model_polygons
};

CnkNormalStream151 egg_golem_eggman_scene_resources_chunk_object_16_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_16_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_16_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_16_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_16_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_16_model_vertices, egg_golem_eggman_scene_resources_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_16 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_16.inc"
    egg_golem_eggman_scene_resources_chunk_object_16_fields_0(&egg_golem_eggman_scene_resources_chunk_object_16_model, &egg_golem_eggman_scene_resources_chunk_object_15, NULL)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_17 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_17.inc"
    egg_golem_eggman_scene_resources_chunk_object_17_fields_0(NULL, &egg_golem_eggman_scene_resources_chunk_object_16, NULL)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_18_model_polygons[142] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_18_model_polygons
};

CnkNormalStream24 egg_golem_eggman_scene_resources_chunk_object_18_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_18_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_18_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_18_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_18_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_18_model_vertices, egg_golem_eggman_scene_resources_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_18 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_18.inc"
    egg_golem_eggman_scene_resources_chunk_object_18_fields_0(&egg_golem_eggman_scene_resources_chunk_object_18_model, NULL, NULL)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_19_model_polygons[206] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_19_model_polygons
};

CnkNormalStream24 egg_golem_eggman_scene_resources_chunk_object_19_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_19_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_19_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_19_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_19_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_19_model_vertices, egg_golem_eggman_scene_resources_chunk_object_19_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_19 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_19.inc"
    egg_golem_eggman_scene_resources_chunk_object_19_fields_0(&egg_golem_eggman_scene_resources_chunk_object_19_model, NULL, &egg_golem_eggman_scene_resources_chunk_object_18)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_20_model_polygons[610] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_20_model_polygons
};

CnkNormalStream70 egg_golem_eggman_scene_resources_chunk_object_20_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_20_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_20_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_20_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_20_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_20_model_vertices, egg_golem_eggman_scene_resources_chunk_object_20_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_20 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_20.inc"
    egg_golem_eggman_scene_resources_chunk_object_20_fields_0(&egg_golem_eggman_scene_resources_chunk_object_20_model, &egg_golem_eggman_scene_resources_chunk_object_19, &egg_golem_eggman_scene_resources_chunk_object_17)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_21 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_21.inc"
    egg_golem_eggman_scene_resources_chunk_object_21_fields_0(NULL, &egg_golem_eggman_scene_resources_chunk_object_20, NULL)
};

NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_4_names[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_4_names.inc"
    { egg_golem_eggman_scene_resources_texture_list_4_names_fields_0(GlBody05TextureName) },
};

NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_4 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_4.inc"
    egg_golem_eggman_scene_resources_texture_list_4_fields_0(egg_golem_eggman_scene_resources_texture_list_4_names)
};

Sint16 egg_golem_eggman_scene_resources_chunk_model_20_polygons[72] = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_20_polygons
};

CnkNormalStream7 egg_golem_eggman_scene_resources_chunk_model_20_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_20_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_20 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_model_20.inc"
    egg_golem_eggman_scene_resources_chunk_model_20_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_model_20_vertices, egg_golem_eggman_scene_resources_chunk_model_20_polygons)
};

NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_5_names[4] = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_5_names.inc"
    { egg_golem_eggman_scene_resources_texture_list_5_names_fields_0(GlWLightBTextureName) },
    { egg_golem_eggman_scene_resources_texture_list_5_names_fields_1(GlWLightYTextureName) },
    { egg_golem_eggman_scene_resources_texture_list_5_names_fields_2(GlWMech0TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_5_names_fields_3(GlWMech1TextureName) },
};

NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_5 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_5.inc"
    egg_golem_eggman_scene_resources_texture_list_5_fields_0(egg_golem_eggman_scene_resources_texture_list_5_names)
};

Sint16 egg_golem_eggman_scene_resources_chunk_model_21_polygons[26] = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_21_polygons
};

CnkNormalStream4 egg_golem_eggman_scene_resources_chunk_model_21_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_21_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_21 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_model_21.inc"
    egg_golem_eggman_scene_resources_chunk_model_21_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_model_21_vertices, egg_golem_eggman_scene_resources_chunk_model_21_polygons)
};

Sint16 egg_golem_eggman_scene_resources_chunk_model_22_polygons[26] = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_22_polygons
};

CnkNormalStream4 egg_golem_eggman_scene_resources_chunk_model_22_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_22_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_22 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_model_22.inc"
    egg_golem_eggman_scene_resources_chunk_model_22_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_model_22_vertices, egg_golem_eggman_scene_resources_chunk_model_22_polygons)
};

Sint16 egg_golem_eggman_scene_resources_chunk_model_23_polygons[434] = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_23_polygons
};

CnkNormalStream66 egg_golem_eggman_scene_resources_chunk_model_23_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_23_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_23 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_model_23.inc"
    egg_golem_eggman_scene_resources_chunk_model_23_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_model_23_vertices, egg_golem_eggman_scene_resources_chunk_model_23_polygons)
};

NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_6_names[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_6_names.inc"
    { egg_golem_eggman_scene_resources_texture_list_6_names_fields_0(GlBody07TextureName) },
};

NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_6 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_6.inc"
    egg_golem_eggman_scene_resources_texture_list_6_fields_0(egg_golem_eggman_scene_resources_texture_list_6_names)
};

Sint16 egg_golem_eggman_scene_resources_chunk_model_24_polygons[84] = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_24_polygons
};

CnkNormalStream8 egg_golem_eggman_scene_resources_chunk_model_24_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_24_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_24 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_model_24.inc"
    egg_golem_eggman_scene_resources_chunk_model_24_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_model_24_vertices, egg_golem_eggman_scene_resources_chunk_model_24_polygons)
};

NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_7_names[2] = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_7_names.inc"
    { egg_golem_eggman_scene_resources_texture_list_7_names_fields_0(GlBody04TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_7_names_fields_1(GlWeakpointTextureName) },
};

NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_7 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_7.inc"
    egg_golem_eggman_scene_resources_texture_list_7_fields_0(egg_golem_eggman_scene_resources_texture_list_7_names)
};

Sint16 egg_golem_eggman_scene_resources_chunk_model_25_polygons[56] = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_25_polygons
};

CnkNormalStream12 egg_golem_eggman_scene_resources_chunk_model_25_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_25_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_25 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_model_25.inc"
    egg_golem_eggman_scene_resources_chunk_model_25_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_model_25_vertices, egg_golem_eggman_scene_resources_chunk_model_25_polygons)
};

NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_8_names[2] = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_8_names.inc"
    { egg_golem_eggman_scene_resources_texture_list_8_names_fields_0(GlBody04TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_8_names_fields_1(GlWeakpointTextureName) },
};

NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_8 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_8.inc"
    egg_golem_eggman_scene_resources_texture_list_8_fields_0(egg_golem_eggman_scene_resources_texture_list_8_names)
};

Sint16 egg_golem_eggman_scene_resources_chunk_model_26_polygons[68] = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_26_polygons
};

CnkNormalStream16 egg_golem_eggman_scene_resources_chunk_model_26_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_26_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_26 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_model_26.inc"
    egg_golem_eggman_scene_resources_chunk_model_26_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_model_26_vertices, egg_golem_eggman_scene_resources_chunk_model_26_polygons)
};

NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_9_names[2] = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_9_names.inc"
    { egg_golem_eggman_scene_resources_texture_list_9_names_fields_0(GlBody04TextureName) },
    { egg_golem_eggman_scene_resources_texture_list_9_names_fields_1(GlWeakpointTextureName) },
};

NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_9 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_9.inc"
    egg_golem_eggman_scene_resources_texture_list_9_fields_0(egg_golem_eggman_scene_resources_texture_list_9_names)
};

Sint16 egg_golem_eggman_scene_resources_chunk_model_27_polygons[72] = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_27_polygons
};

CnkNormalStream12 egg_golem_eggman_scene_resources_chunk_model_27_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_27_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_27 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_model_27.inc"
    egg_golem_eggman_scene_resources_chunk_model_27_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_model_27_vertices, egg_golem_eggman_scene_resources_chunk_model_27_polygons)
};

NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_10_names[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_10_names.inc"
    { egg_golem_eggman_scene_resources_texture_list_10_names_fields_0(Sonicwave01TextureName) },
};

NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_10 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_10.inc"
    egg_golem_eggman_scene_resources_texture_list_10_fields_0(egg_golem_eggman_scene_resources_texture_list_10_names)
};

Sint16 egg_golem_eggman_scene_resources_chunk_model_28_polygons[206] = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_28_polygons
};

CnkNormalStream31 egg_golem_eggman_scene_resources_chunk_model_28_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_model_28_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_28 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_model_28.inc"
    egg_golem_eggman_scene_resources_chunk_model_28_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_model_28_vertices, egg_golem_eggman_scene_resources_chunk_model_28_polygons)
};

NJS_TEXNAME egg_golem_eggman_scene_resources_texture_list_11_names[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_11_names.inc"
    { egg_golem_eggman_scene_resources_texture_list_11_names_fields_0(Magicring02TextureName) },
};

NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_11 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_texture_list_11.inc"
    egg_golem_eggman_scene_resources_texture_list_11_fields_0(egg_golem_eggman_scene_resources_texture_list_11_names)
};

Sint16 egg_golem_eggman_scene_resources_chunk_object_22_model_polygons[384] = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_22_model_polygons
};

CnkNormalStream60 egg_golem_eggman_scene_resources_chunk_object_22_model_vertices = {
ASSET_egg_golem_eggman_scene_resources_chunk_object_22_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_object_22_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_22_model.inc"
    egg_golem_eggman_scene_resources_chunk_object_22_model_fields_0((Sint32*)&egg_golem_eggman_scene_resources_chunk_object_22_model_vertices, egg_golem_eggman_scene_resources_chunk_object_22_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_22 = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_chunk_object_22.inc"
    egg_golem_eggman_scene_resources_chunk_object_22_fields_0(&egg_golem_eggman_scene_resources_chunk_object_22_model, NULL, NULL)
};

NJS_MDATA2 egg_golem_eggman_scene_resources_motion_tracks[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_motion_tracks.inc"
    { egg_golem_eggman_scene_resources_motion_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION egg_golem_eggman_scene_resources_motion = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_motion.inc"
    egg_golem_eggman_scene_resources_motion_fields_0(egg_golem_eggman_scene_resources_motion_tracks)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"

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

extern NJS_VECTOR egg_golem_eggman_seven_key_vector_tracks_vectors_2[60];
extern NJS_VECTOR egg_golem_eggman_seven_key_vector_tracks_vectors_3[60];
extern NJS_VECTOR egg_golem_eggman_seven_key_vector_tracks_vectors_4[60];
extern NJS_VECTOR egg_golem_eggman_seven_key_vector_tracks_vectors_5[60];
extern NJS_VECTOR egg_golem_eggman_seven_key_vector_tracks_vectors_6[60];
extern NJS_VECTOR egg_golem_eggman_seven_key_vector_tracks_vectors_7[60];
extern NJS_MKEY_P egg_golem_eggman_scene_resources_point_keys[7];
extern NJS_VECTOR egg_golem_eggman_seven_key_vector_tracks_vectors_1[60];

NJS_VECTOR egg_golem_eggman_seven_key_vector_tracks_vectors_1[60] = {
ASSET_egg_golem_eggman_seven_key_vector_tracks_vectors_1
};

NJS_VECTOR egg_golem_eggman_seven_key_vector_tracks_vectors_2[60] = {
ASSET_egg_golem_eggman_seven_key_vector_tracks_vectors_2
};

NJS_VECTOR egg_golem_eggman_seven_key_vector_tracks_vectors_3[60] = {
ASSET_egg_golem_eggman_seven_key_vector_tracks_vectors_3
};

NJS_VECTOR egg_golem_eggman_seven_key_vector_tracks_vectors_4[60] = {
ASSET_egg_golem_eggman_seven_key_vector_tracks_vectors_4
};

NJS_VECTOR egg_golem_eggman_seven_key_vector_tracks_vectors_5[60] = {
ASSET_egg_golem_eggman_seven_key_vector_tracks_vectors_5
};

NJS_VECTOR egg_golem_eggman_seven_key_vector_tracks_vectors_6[60] = {
ASSET_egg_golem_eggman_seven_key_vector_tracks_vectors_6
};

NJS_VECTOR egg_golem_eggman_seven_key_vector_tracks_vectors_7[60] = {
ASSET_egg_golem_eggman_seven_key_vector_tracks_vectors_7
};

NJS_MKEY_P egg_golem_eggman_scene_resources_point_keys[7] = {
#include "assets/Boss_GolemED/egg_golem_eggman_scene_resources_point_keys.inc"
    { egg_golem_eggman_scene_resources_point_keys_fields_0(egg_golem_eggman_seven_key_vector_tracks_vectors_1) },
    { egg_golem_eggman_scene_resources_point_keys_fields_1(egg_golem_eggman_seven_key_vector_tracks_vectors_2) },
    { egg_golem_eggman_scene_resources_point_keys_fields_2(egg_golem_eggman_seven_key_vector_tracks_vectors_3) },
    { egg_golem_eggman_scene_resources_point_keys_fields_3(egg_golem_eggman_seven_key_vector_tracks_vectors_4) },
    { egg_golem_eggman_scene_resources_point_keys_fields_4(egg_golem_eggman_seven_key_vector_tracks_vectors_5) },
    { egg_golem_eggman_scene_resources_point_keys_fields_5(egg_golem_eggman_seven_key_vector_tracks_vectors_6) },
    { egg_golem_eggman_scene_resources_point_keys_fields_6(egg_golem_eggman_seven_key_vector_tracks_vectors_7) },
};

#include "assets/Boss_GolemED/shockwave_shape.inc"


extern NJS_MKEY_P egg_golem_eggman_scene_resources_point_keys[7];

NJS_MDATA2 egg_golem_eggman_shockwave_shape_motion_tracks = {
#include "assets/Boss_GolemED/egg_golem_eggman_shockwave_shape_motion_tracks.inc"
    egg_golem_eggman_shockwave_shape_motion_tracks_fields_0(egg_golem_eggman_scene_resources_point_keys, NULL)
};

NJS_MOTION egg_golem_eggman_shockwave_shape_motion = {
#include "assets/Boss_GolemED/egg_golem_eggman_shockwave_shape_motion.inc"
    egg_golem_eggman_shockwave_shape_motion_fields_0(&egg_golem_eggman_shockwave_shape_motion_tracks)
};

NJS_MATERIAL egg_golem_eggman_shockwave_shape_motion_materials[1] = {
ASSET_egg_golem_eggman_shockwave_shape_motion_materials
};

Sint16 egg_golem_eggman_basic_models_and_motions_object_1_model_meshes_1_indices[216] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_1_model_meshes_1_indices
};

#include "assets/Boss_GolemED/basic_models_and_motions.inc"


#ifndef __cdecl
#define __cdecl
#endif

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern NJS_MATERIAL egg_golem_eggman_shockwave_shape_motion_materials[1];
extern Sint16 egg_golem_eggman_basic_models_and_motions_object_1_model_meshes_1_indices[216];
extern NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_1_model_meshes[1];
extern NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_1_model_points[56];
extern NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_1_model_normals[56];
extern NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_1_model;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_1;
extern Sint16 egg_golem_eggman_basic_models_and_motions_object_2_model_meshes_1_indices[54];
extern NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_2_model_meshes[1];
extern NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_2_model_points[15];
extern NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_2_model_normals[15];
extern NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_2_model;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_2;
extern Sint16 egg_golem_eggman_basic_models_and_motions_object_3_model_meshes_1_indices[90];
extern NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_3_model_meshes[1];
extern NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_3_model_points[33];
extern NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_3_model_normals[33];
extern NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_3_model;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_3;
extern Sint16 egg_golem_eggman_basic_models_and_motions_object_4_model_meshes_1_indices[78];
extern NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_4_model_meshes[1];
extern NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_4_model_points[32];
extern NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_4_model_normals[32];
extern NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_4_model;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_4;
extern Sint16 egg_golem_eggman_basic_models_and_motions_object_5_model_meshes_1_indices[54];
extern NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_5_model_meshes[1];
extern NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_5_model_points[15];
extern NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_5_model_normals[15];
extern NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_5_model;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_5;
extern Sint16 egg_golem_eggman_basic_models_and_motions_object_6_model_meshes_1_indices[90];
extern NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_6_model_meshes[1];
extern NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_6_model_points[33];
extern NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_6_model_normals[33];
extern NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_6_model;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_6;
extern Sint16 egg_golem_eggman_basic_models_and_motions_object_7_model_meshes_1_indices[76];
extern NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_7_model_meshes[1];
extern NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_7_model_points[32];
extern NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_7_model_normals[32];
extern NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_7_model;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_7;
extern Sint16 egg_golem_eggman_basic_models_and_motions_object_8_model_meshes_1_indices[226];
extern NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_8_model_meshes[1];
extern NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_8_model_points[82];
extern NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_8_model_normals[82];
extern NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_8_model;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_8;
extern Sint16 egg_golem_eggman_basic_models_and_motions_object_9_model_meshes_1_indices[108];
extern NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_9_model_meshes[1];
extern NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_9_model_points[37];
extern NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_9_model_normals[37];
extern NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_9_model;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_9;
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_1[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_1[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_2[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_2[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_3[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_3[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_4[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_4[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_5[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_5[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_6[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_6[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_7[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_7[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_8[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_8[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_9[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_9[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_10[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_10[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_11[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_11[28];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_12[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_12[23];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_13[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_13[18];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_14[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_14[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_15[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_15[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_16[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_16[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_17[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_17[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_18[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_18[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_19[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_19[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_20[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_20[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_21[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_21[15];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_1_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_1;
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_22[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_22[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_23[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_23[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_24[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_24[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_25[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_25[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_26[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_26[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_27[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_27[29];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_28[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_28[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_29[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_29[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_30[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_30[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_31[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_31[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_32[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_32[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_33[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_33[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_34[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_34[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_35[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_35[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_36[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_36[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_37[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_37[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_38[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_38[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_39[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_39[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_40[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_40[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_41[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_41[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_42[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_42[30];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_2_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_2;
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_43[25];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_43[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_44[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_44[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_45[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_45[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_46[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_46[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_47[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_47[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_48[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_48[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_49[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_49[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_50[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_50[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_51[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_51[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_52[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_52[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_53[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_53[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_54[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_54[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_55[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_55[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_56[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_56[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_57[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_57[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_58[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_58[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_59[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_59[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_60[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_60[18];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_61[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_61[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_62[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_62[21];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_63[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_63[25];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_3_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_3;
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_64[40];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_64[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_65[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_65[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_66[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_66[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_67[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_67[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_68[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_68[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_69[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_69[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_70[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_70[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_71[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_71[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_72[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_72[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_73[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_73[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_74[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_74[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_75[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_75[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_76[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_76[39];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_77[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_77[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_78[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_78[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_79[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_79[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_80[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_80[39];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_81[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_81[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_82[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_82[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_83[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_83[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_84[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_84[40];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_4_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_4;
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_85[29];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_85[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_86[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_86[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_87[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_87[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_88[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_88[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_89[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_89[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_90[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_90[29];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_91[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_91[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_92[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_92[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_93[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_93[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_94[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_94[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_95[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_95[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_96[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_96[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_97[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_97[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_98[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_98[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_99[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_99[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_100[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_100[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_101[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_101[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_102[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_102[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_103[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_103[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_104[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_104[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_105[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_105[30];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_5_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_5;
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_106[25];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_106[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_107[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_107[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_108[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_108[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_109[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_109[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_110[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_110[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_111[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_111[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_112[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_112[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_113[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_113[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_114[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_114[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_115[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_115[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_116[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_116[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_117[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_117[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_118[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_118[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_119[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_119[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_120[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_120[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_121[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_121[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_122[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_122[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_123[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_123[18];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_124[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_124[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_125[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_125[21];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_126[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_126[25];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_6_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_6;
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_127[40];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_127[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_128[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_128[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_129[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_129[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_130[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_130[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_131[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_131[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_132[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_132[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_133[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_133[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_134[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_134[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_135[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_135[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_136[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_136[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_137[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_137[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_138[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_138[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_139[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_139[39];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_140[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_140[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_141[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_141[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_142[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_142[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_143[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_143[39];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_144[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_144[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_145[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_145[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_146[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_146[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_147[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_147[40];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_7_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_7;
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_148[29];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_148[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_149[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_149[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_150[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_150[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_151[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_151[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_152[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_152[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_153[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_153[29];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_154[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_154[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_155[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_155[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_156[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_156[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_157[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_157[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_158[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_158[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_159[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_159[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_160[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_160[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_161[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_161[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_162[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_162[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_163[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_163[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_164[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_164[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_165[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_165[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_166[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_166[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_167[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_167[30];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_168[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_168[30];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_8_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_8;
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_169[25];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_169[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_170[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_170[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_171[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_171[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_172[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_172[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_173[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_173[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_174[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_174[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_175[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_175[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_176[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_176[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_177[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_177[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_178[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_178[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_179[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_179[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_180[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_180[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_181[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_181[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_182[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_182[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_183[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_183[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_184[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_184[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_185[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_185[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_186[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_186[18];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_187[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_187[25];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_188[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_188[21];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_189[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_189[25];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_9_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_9;
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_190[40];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_190[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_191[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_191[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_192[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_192[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_193[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_193[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_194[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_194[2];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_195[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_195[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_196[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_196[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_197[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_197[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_198[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_198[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_199[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_199[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_200[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_200[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_201[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_201[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_202[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_202[39];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_203[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_203[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_204[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_204[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_205[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_205[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_206[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_206[39];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_207[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_207[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_208[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_208[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_209[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_209[40];
extern NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_210[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_210[40];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_10_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_10;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_211[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_212[51];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_213[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_214[51];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_215[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_216[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_217[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_218[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_219[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_220[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_221[53];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_222[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_223[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_224[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_225[52];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_226[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_227[50];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_228[50];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_229[44];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_230[22];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_231[54];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_11_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_11;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_232[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_233[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_234[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_235[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_236[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_237[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_238[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_239[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_240[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_241[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_242[15];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_243[16];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_244[18];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_245[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_246[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_247[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_248[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_249[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_250[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_251[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_252[23];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_12_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_12;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_253[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_254[34];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_255[6];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_256[15];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_257[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_258[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_259[44];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_260[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_261[44];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_262[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_263[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_264[42];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_265[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_266[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_267[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_268[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_269[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_270[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_271[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_272[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_273[46];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_13_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_13;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_274[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_275[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_276[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_277[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_278[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_279[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_280[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_281[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_282[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_283[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_284[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_285[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_286[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_287[21];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_288[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_289[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_290[18];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_291[20];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_292[16];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_293[16];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_294[23];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_14_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_14;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_295[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_296[18];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_297[14];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_298[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_299[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_300[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_301[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_302[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_303[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_304[27];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_305[29];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_306[29];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_307[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_308[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_309[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_310[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_311[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_312[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_313[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_314[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_315[30];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_15_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_15;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_316[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_317[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_318[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_319[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_320[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_321[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_322[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_323[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_324[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_325[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_326[15];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_327[16];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_328[18];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_329[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_330[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_331[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_332[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_333[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_334[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_335[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_336[23];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_16_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_16;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_337[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_338[34];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_339[6];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_340[15];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_341[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_342[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_343[44];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_344[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_345[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_346[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_347[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_348[42];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_349[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_350[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_351[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_352[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_353[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_354[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_355[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_356[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_357[46];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_17_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_17;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_358[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_359[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_360[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_361[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_362[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_363[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_364[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_365[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_366[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_367[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_368[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_369[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_370[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_371[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_372[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_373[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_374[18];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_375[20];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_376[16];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_377[16];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_378[23];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_18_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_18;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_379[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_380[18];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_381[14];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_382[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_383[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_384[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_385[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_386[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_387[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_388[27];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_389[29];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_390[29];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_391[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_392[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_393[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_394[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_395[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_396[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_397[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_398[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_399[30];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_19_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_19;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_400[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_401[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_402[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_403[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_404[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_405[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_406[19];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_407[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_408[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_409[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_410[15];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_411[16];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_412[18];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_413[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_414[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_415[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_416[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_417[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_418[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_419[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_420[23];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_20_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_20;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_421[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_422[34];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_423[6];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_424[15];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_425[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_426[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_427[44];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_428[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_429[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_430[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_431[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_432[42];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_433[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_434[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_435[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_436[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_437[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_438[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_439[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_440[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_441[46];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_21_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_21;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_442[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_443[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_444[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_445[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_446[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_447[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_448[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_449[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_450[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_451[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_452[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_453[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_454[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_455[18];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_456[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_457[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_458[18];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_459[20];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_460[16];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_461[16];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_462[23];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_22_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_22;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_463[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_464[18];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_465[14];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_466[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_467[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_468[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_469[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_470[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_471[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_472[27];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_473[29];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_474[29];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_475[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_476[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_477[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_478[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_479[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_480[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_481[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_482[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_483[30];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_23_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_23;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_484[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_485[51];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_486[38];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_487[47];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_488[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_489[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_490[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_491[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_492[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_493[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_494[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_495[52];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_496[50];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_497[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_498[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_499[44];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_500[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_501[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_502[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_503[54];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_504[54];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_24_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_24;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_505[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_506[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_507[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_508[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_509[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_510[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_511[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_512[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_513[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_514[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_515[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_516[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_517[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_518[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_519[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_520[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_521[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_522[19];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_523[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_524[17];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_525[23];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_25_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_25;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_526[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_527[40];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_528[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_529[41];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_530[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_531[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_532[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_533[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_534[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_535[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_536[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_537[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_538[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_539[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_540[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_541[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_542[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_543[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_544[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_545[46];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_546[46];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_26_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_26;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_547[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_548[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_549[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_550[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_551[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_552[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_553[19];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_554[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_555[22];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_556[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_557[16];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_558[16];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_559[17];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_560[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_561[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_562[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_563[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_564[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_565[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_566[23];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_567[23];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_27_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_27;
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_568[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_569[19];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_570[28];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_571[29];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_572[2];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_573[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_574[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_575[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_576[29];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_577[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_578[28];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_579[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_580[29];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_581[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_582[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_583[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_584[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_585[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_586[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_587[30];
extern NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_588[30];
extern NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_28_tracks[21];
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_28;

NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_1_model_meshes[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_ob_1_model_meshes.inc"
egg_golem_eggman_basic_models_and_motions_ob_1_model_meshes_fields_0(egg_golem_eggman_basic_models_and_motions_object_1_model_meshes_1_indices)
};

NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_1_model_points[56] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_1_model_points
};

NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_1_model_normals[56] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_1_model_normals
};

NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_1_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_1_model.inc"
    egg_golem_eggman_basic_models_and_motions_object_1_model_fields_0(egg_golem_eggman_basic_models_and_motions_object_1_model_points, egg_golem_eggman_basic_models_and_motions_object_1_model_normals, (NJS_MESHSET*)&egg_golem_eggman_basic_models_and_motions_object_1_model_meshes, egg_golem_eggman_shockwave_shape_motion_materials)
};

NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_1.inc"
    egg_golem_eggman_basic_models_and_motions_object_1_fields_0(&egg_golem_eggman_basic_models_and_motions_object_1_model, NULL, NULL)
};

Sint16 egg_golem_eggman_basic_models_and_motions_object_2_model_meshes_1_indices[54] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_2_model_meshes[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_ob_2_model_meshes.inc"
egg_golem_eggman_basic_models_and_motions_ob_2_model_meshes_fields_0(egg_golem_eggman_basic_models_and_motions_object_2_model_meshes_1_indices)
};

NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_2_model_points[15] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_2_model_points
};

NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_2_model_normals[15] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_2_model_normals
};

NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_2_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_2_model.inc"
    egg_golem_eggman_basic_models_and_motions_object_2_model_fields_0(egg_golem_eggman_basic_models_and_motions_object_2_model_points, egg_golem_eggman_basic_models_and_motions_object_2_model_normals, (NJS_MESHSET*)&egg_golem_eggman_basic_models_and_motions_object_2_model_meshes, egg_golem_eggman_shockwave_shape_motion_materials)
};

NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_2 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_2.inc"
    egg_golem_eggman_basic_models_and_motions_object_2_fields_0(&egg_golem_eggman_basic_models_and_motions_object_2_model, NULL, NULL)
};

Sint16 egg_golem_eggman_basic_models_and_motions_object_3_model_meshes_1_indices[90] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_3_model_meshes[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_ob_3_model_meshes.inc"
egg_golem_eggman_basic_models_and_motions_ob_3_model_meshes_fields_0(egg_golem_eggman_basic_models_and_motions_object_3_model_meshes_1_indices)
};

NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_3_model_points[33] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_3_model_points
};

NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_3_model_normals[33] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_3_model_normals
};

NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_3_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_3_model.inc"
    egg_golem_eggman_basic_models_and_motions_object_3_model_fields_0(egg_golem_eggman_basic_models_and_motions_object_3_model_points, egg_golem_eggman_basic_models_and_motions_object_3_model_normals, (NJS_MESHSET*)&egg_golem_eggman_basic_models_and_motions_object_3_model_meshes, egg_golem_eggman_shockwave_shape_motion_materials)
};

NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_3 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_3.inc"
    egg_golem_eggman_basic_models_and_motions_object_3_fields_0(&egg_golem_eggman_basic_models_and_motions_object_3_model, NULL, NULL)
};

Sint16 egg_golem_eggman_basic_models_and_motions_object_4_model_meshes_1_indices[78] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_4_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_4_model_meshes[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_ob_4_model_meshes.inc"
egg_golem_eggman_basic_models_and_motions_ob_4_model_meshes_fields_0(egg_golem_eggman_basic_models_and_motions_object_4_model_meshes_1_indices)
};

NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_4_model_points[32] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_4_model_points
};

NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_4_model_normals[32] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_4_model_normals
};

NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_4_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_4_model.inc"
    egg_golem_eggman_basic_models_and_motions_object_4_model_fields_0(egg_golem_eggman_basic_models_and_motions_object_4_model_points, egg_golem_eggman_basic_models_and_motions_object_4_model_normals, (NJS_MESHSET*)&egg_golem_eggman_basic_models_and_motions_object_4_model_meshes, egg_golem_eggman_shockwave_shape_motion_materials)
};

NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_4 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_4.inc"
    egg_golem_eggman_basic_models_and_motions_object_4_fields_0(&egg_golem_eggman_basic_models_and_motions_object_4_model, NULL, NULL)
};

Sint16 egg_golem_eggman_basic_models_and_motions_object_5_model_meshes_1_indices[54] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_5_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_5_model_meshes[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_ob_5_model_meshes.inc"
egg_golem_eggman_basic_models_and_motions_ob_5_model_meshes_fields_0(egg_golem_eggman_basic_models_and_motions_object_5_model_meshes_1_indices)
};

NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_5_model_points[15] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_5_model_points
};

NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_5_model_normals[15] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_5_model_normals
};

NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_5_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_5_model.inc"
    egg_golem_eggman_basic_models_and_motions_object_5_model_fields_0(egg_golem_eggman_basic_models_and_motions_object_5_model_points, egg_golem_eggman_basic_models_and_motions_object_5_model_normals, (NJS_MESHSET*)&egg_golem_eggman_basic_models_and_motions_object_5_model_meshes, egg_golem_eggman_shockwave_shape_motion_materials)
};

NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_5 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_5.inc"
    egg_golem_eggman_basic_models_and_motions_object_5_fields_0(&egg_golem_eggman_basic_models_and_motions_object_5_model, NULL, NULL)
};

Sint16 egg_golem_eggman_basic_models_and_motions_object_6_model_meshes_1_indices[90] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_6_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_6_model_meshes[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_ob_6_model_meshes.inc"
egg_golem_eggman_basic_models_and_motions_ob_6_model_meshes_fields_0(egg_golem_eggman_basic_models_and_motions_object_6_model_meshes_1_indices)
};

NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_6_model_points[33] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_6_model_points
};

NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_6_model_normals[33] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_6_model_normals
};

NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_6_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_6_model.inc"
    egg_golem_eggman_basic_models_and_motions_object_6_model_fields_0(egg_golem_eggman_basic_models_and_motions_object_6_model_points, egg_golem_eggman_basic_models_and_motions_object_6_model_normals, (NJS_MESHSET*)&egg_golem_eggman_basic_models_and_motions_object_6_model_meshes, egg_golem_eggman_shockwave_shape_motion_materials)
};

NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_6 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_6.inc"
    egg_golem_eggman_basic_models_and_motions_object_6_fields_0(&egg_golem_eggman_basic_models_and_motions_object_6_model, NULL, NULL)
};

Sint16 egg_golem_eggman_basic_models_and_motions_object_7_model_meshes_1_indices[76] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_7_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_7_model_meshes[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_ob_7_model_meshes.inc"
egg_golem_eggman_basic_models_and_motions_ob_7_model_meshes_fields_0(egg_golem_eggman_basic_models_and_motions_object_7_model_meshes_1_indices)
};

NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_7_model_points[32] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_7_model_points
};

NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_7_model_normals[32] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_7_model_normals
};

NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_7_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_7_model.inc"
    egg_golem_eggman_basic_models_and_motions_object_7_model_fields_0(egg_golem_eggman_basic_models_and_motions_object_7_model_points, egg_golem_eggman_basic_models_and_motions_object_7_model_normals, (NJS_MESHSET*)&egg_golem_eggman_basic_models_and_motions_object_7_model_meshes, egg_golem_eggman_shockwave_shape_motion_materials)
};

NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_7 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_7.inc"
    egg_golem_eggman_basic_models_and_motions_object_7_fields_0(&egg_golem_eggman_basic_models_and_motions_object_7_model, NULL, NULL)
};

Sint16 egg_golem_eggman_basic_models_and_motions_object_8_model_meshes_1_indices[226] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_8_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_8_model_meshes[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_ob_8_model_meshes.inc"
egg_golem_eggman_basic_models_and_motions_ob_8_model_meshes_fields_0(egg_golem_eggman_basic_models_and_motions_object_8_model_meshes_1_indices)
};

NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_8_model_points[82] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_8_model_points
};

NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_8_model_normals[82] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_8_model_normals
};

NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_8_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_8_model.inc"
    egg_golem_eggman_basic_models_and_motions_object_8_model_fields_0(egg_golem_eggman_basic_models_and_motions_object_8_model_points, egg_golem_eggman_basic_models_and_motions_object_8_model_normals, (NJS_MESHSET*)&egg_golem_eggman_basic_models_and_motions_object_8_model_meshes, egg_golem_eggman_shockwave_shape_motion_materials)
};

NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_8 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_8.inc"
    egg_golem_eggman_basic_models_and_motions_object_8_fields_0(&egg_golem_eggman_basic_models_and_motions_object_8_model, NULL, NULL)
};

Sint16 egg_golem_eggman_basic_models_and_motions_object_9_model_meshes_1_indices[108] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_9_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_golem_eggman_basic_models_and_motions_object_9_model_meshes[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_ob_9_model_meshes.inc"
egg_golem_eggman_basic_models_and_motions_ob_9_model_meshes_fields_0(egg_golem_eggman_basic_models_and_motions_object_9_model_meshes_1_indices)
};

NJS_POINT3 egg_golem_eggman_basic_models_and_motions_object_9_model_points[37] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_9_model_points
};

NJS_VECTOR egg_golem_eggman_basic_models_and_motions_object_9_model_normals[37] = {
ASSET_egg_golem_eggman_basic_models_and_motions_object_9_model_normals
};

NJS_MODEL egg_golem_eggman_basic_models_and_motions_object_9_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_9_model.inc"
    egg_golem_eggman_basic_models_and_motions_object_9_model_fields_0(egg_golem_eggman_basic_models_and_motions_object_9_model_points, egg_golem_eggman_basic_models_and_motions_object_9_model_normals, (NJS_MESHSET*)&egg_golem_eggman_basic_models_and_motions_object_9_model_meshes, egg_golem_eggman_shockwave_shape_motion_materials)
};

NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_9 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_object_9.inc"
    egg_golem_eggman_basic_models_and_motions_object_9_fields_0(&egg_golem_eggman_basic_models_and_motions_object_9_model, NULL, NULL)
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_1[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_1
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_1[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_1
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_2[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_2
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_2[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_2
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_3[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_3
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_3[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_3
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_4[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_4
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_4[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_4
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_5[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_5
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_5[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_5
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_6[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_6
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_6[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_6
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_7[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_7
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_7[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_7
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_8[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_8
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_8[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_8
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_9[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_9
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_9[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_9
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_10[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_10
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_10[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_10
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_11[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_11
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_11[28] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_11
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_12[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_12
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_12[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_12
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_13[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_13
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_13[18] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_13
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_14[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_14
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_14[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_14
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_15[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_15
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_15[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_15
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_16[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_16
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_16[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_16
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_17[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_17
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_17[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_17
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_18[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_18
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_18[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_18
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_19[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_19
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_19[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_19
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_20[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_20
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_20[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_20
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_21[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_21
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_21[15] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_21
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_1_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_1_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_0(egg_golem_eggman_basic_models_and_motions_float_keys_1, egg_golem_eggman_basic_models_and_motions_angle_keys_1, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_1(egg_golem_eggman_basic_models_and_motions_float_keys_2, egg_golem_eggman_basic_models_and_motions_angle_keys_2, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_2(egg_golem_eggman_basic_models_and_motions_float_keys_3, egg_golem_eggman_basic_models_and_motions_angle_keys_3, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_3(egg_golem_eggman_basic_models_and_motions_float_keys_4, egg_golem_eggman_basic_models_and_motions_angle_keys_4, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_4(egg_golem_eggman_basic_models_and_motions_float_keys_5, egg_golem_eggman_basic_models_and_motions_angle_keys_5, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_5(egg_golem_eggman_basic_models_and_motions_float_keys_6, egg_golem_eggman_basic_models_and_motions_angle_keys_6, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_6(egg_golem_eggman_basic_models_and_motions_float_keys_7, egg_golem_eggman_basic_models_and_motions_angle_keys_7, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_7(egg_golem_eggman_basic_models_and_motions_float_keys_8, egg_golem_eggman_basic_models_and_motions_angle_keys_8, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_8(egg_golem_eggman_basic_models_and_motions_float_keys_9, egg_golem_eggman_basic_models_and_motions_angle_keys_9, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_9(egg_golem_eggman_basic_models_and_motions_float_keys_10, egg_golem_eggman_basic_models_and_motions_angle_keys_10, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_10(egg_golem_eggman_basic_models_and_motions_float_keys_11, egg_golem_eggman_basic_models_and_motions_angle_keys_11, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_11(egg_golem_eggman_basic_models_and_motions_float_keys_12, egg_golem_eggman_basic_models_and_motions_angle_keys_12, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_12(egg_golem_eggman_basic_models_and_motions_float_keys_13, egg_golem_eggman_basic_models_and_motions_angle_keys_13, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_13(egg_golem_eggman_basic_models_and_motions_float_keys_14, egg_golem_eggman_basic_models_and_motions_angle_keys_14, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_14(egg_golem_eggman_basic_models_and_motions_float_keys_15, egg_golem_eggman_basic_models_and_motions_angle_keys_15, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_15(egg_golem_eggman_basic_models_and_motions_float_keys_16, egg_golem_eggman_basic_models_and_motions_angle_keys_16, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_16(egg_golem_eggman_basic_models_and_motions_float_keys_17, egg_golem_eggman_basic_models_and_motions_angle_keys_17, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_17(egg_golem_eggman_basic_models_and_motions_float_keys_18, egg_golem_eggman_basic_models_and_motions_angle_keys_18, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_18(egg_golem_eggman_basic_models_and_motions_float_keys_19, egg_golem_eggman_basic_models_and_motions_angle_keys_19, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_19(egg_golem_eggman_basic_models_and_motions_float_keys_20, egg_golem_eggman_basic_models_and_motions_angle_keys_20, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_1_tracks_fields_20(egg_golem_eggman_basic_models_and_motions_float_keys_21, egg_golem_eggman_basic_models_and_motions_angle_keys_21, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_1.inc"
    egg_golem_eggman_basic_models_and_motions_motion_1_fields_0(egg_golem_eggman_basic_models_and_motions_motion_1_tracks)
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_22[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_22
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_22[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_22
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_23[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_23
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_23[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_23
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_24[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_24
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_24[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_24
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_25[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_25
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_25[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_25
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_26[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_26
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_26[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_26
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_27[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_27
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_27[29] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_27
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_28[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_28
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_28[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_28
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_29[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_29
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_29[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_29
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_30[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_30
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_30[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_30
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_31[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_31
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_31[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_31
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_32[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_32
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_32[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_32
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_33[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_33
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_33[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_33
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_34[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_34
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_34[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_34
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_35[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_35
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_35[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_35
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_36[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_36
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_36[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_36
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_37[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_37
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_37[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_37
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_38[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_38
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_38[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_38
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_39[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_39
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_39[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_39
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_40[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_40
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_40[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_40
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_41[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_41
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_41[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_41
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_42[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_42
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_42[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_42
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_2_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_2_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_0(egg_golem_eggman_basic_models_and_motions_float_keys_22, egg_golem_eggman_basic_models_and_motions_angle_keys_22, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_1(egg_golem_eggman_basic_models_and_motions_float_keys_23, egg_golem_eggman_basic_models_and_motions_angle_keys_23, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_2(egg_golem_eggman_basic_models_and_motions_float_keys_24, egg_golem_eggman_basic_models_and_motions_angle_keys_24, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_3(egg_golem_eggman_basic_models_and_motions_float_keys_25, egg_golem_eggman_basic_models_and_motions_angle_keys_25, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_4(egg_golem_eggman_basic_models_and_motions_float_keys_26, egg_golem_eggman_basic_models_and_motions_angle_keys_26, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_5(egg_golem_eggman_basic_models_and_motions_float_keys_27, egg_golem_eggman_basic_models_and_motions_angle_keys_27, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_6(egg_golem_eggman_basic_models_and_motions_float_keys_28, egg_golem_eggman_basic_models_and_motions_angle_keys_28, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_7(egg_golem_eggman_basic_models_and_motions_float_keys_29, egg_golem_eggman_basic_models_and_motions_angle_keys_29, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_8(egg_golem_eggman_basic_models_and_motions_float_keys_30, egg_golem_eggman_basic_models_and_motions_angle_keys_30, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_9(egg_golem_eggman_basic_models_and_motions_float_keys_31, egg_golem_eggman_basic_models_and_motions_angle_keys_31, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_10(egg_golem_eggman_basic_models_and_motions_float_keys_32, egg_golem_eggman_basic_models_and_motions_angle_keys_32, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_11(egg_golem_eggman_basic_models_and_motions_float_keys_33, egg_golem_eggman_basic_models_and_motions_angle_keys_33, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_12(egg_golem_eggman_basic_models_and_motions_float_keys_34, egg_golem_eggman_basic_models_and_motions_angle_keys_34, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_13(egg_golem_eggman_basic_models_and_motions_float_keys_35, egg_golem_eggman_basic_models_and_motions_angle_keys_35, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_14(egg_golem_eggman_basic_models_and_motions_float_keys_36, egg_golem_eggman_basic_models_and_motions_angle_keys_36, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_15(egg_golem_eggman_basic_models_and_motions_float_keys_37, egg_golem_eggman_basic_models_and_motions_angle_keys_37, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_16(egg_golem_eggman_basic_models_and_motions_float_keys_38, egg_golem_eggman_basic_models_and_motions_angle_keys_38, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_17(egg_golem_eggman_basic_models_and_motions_float_keys_39, egg_golem_eggman_basic_models_and_motions_angle_keys_39, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_18(egg_golem_eggman_basic_models_and_motions_float_keys_40, egg_golem_eggman_basic_models_and_motions_angle_keys_40, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_19(egg_golem_eggman_basic_models_and_motions_float_keys_41, egg_golem_eggman_basic_models_and_motions_angle_keys_41, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_2_tracks_fields_20(egg_golem_eggman_basic_models_and_motions_float_keys_42, egg_golem_eggman_basic_models_and_motions_angle_keys_42, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_2 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_2.inc"
    egg_golem_eggman_basic_models_and_motions_motion_2_fields_0(egg_golem_eggman_basic_models_and_motions_motion_2_tracks)
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_43[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_43
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_43[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_43
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_44[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_44
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_44[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_44
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_45[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_45
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_45[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_45
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_46[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_46
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_46[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_46
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_47[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_47
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_47[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_47
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_48[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_48
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_48[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_48
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_49[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_49
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_49[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_49
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_50[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_50
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_50[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_50
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_51[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_51
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_51[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_51
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_52[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_52
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_52[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_52
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_53[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_53
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_53[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_53
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_54[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_54
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_54[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_54
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_55[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_55
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_55[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_55
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_56[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_56
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_56[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_56
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_57[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_57
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_57[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_57
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_58[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_58
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_58[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_58
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_59[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_59
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_59[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_59
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_60[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_60
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_60[18] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_60
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_61[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_61
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_61[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_61
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_62[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_62
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_62[21] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_62
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_63[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_63
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_63[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_63
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_3_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_3_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_0(egg_golem_eggman_basic_models_and_motions_float_keys_43, egg_golem_eggman_basic_models_and_motions_angle_keys_43, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_1(egg_golem_eggman_basic_models_and_motions_float_keys_44, egg_golem_eggman_basic_models_and_motions_angle_keys_44, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_2(egg_golem_eggman_basic_models_and_motions_float_keys_45, egg_golem_eggman_basic_models_and_motions_angle_keys_45, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_3(egg_golem_eggman_basic_models_and_motions_float_keys_46, egg_golem_eggman_basic_models_and_motions_angle_keys_46, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_4(egg_golem_eggman_basic_models_and_motions_float_keys_47, egg_golem_eggman_basic_models_and_motions_angle_keys_47, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_5(egg_golem_eggman_basic_models_and_motions_float_keys_48, egg_golem_eggman_basic_models_and_motions_angle_keys_48, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_6(egg_golem_eggman_basic_models_and_motions_float_keys_49, egg_golem_eggman_basic_models_and_motions_angle_keys_49, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_7(egg_golem_eggman_basic_models_and_motions_float_keys_50, egg_golem_eggman_basic_models_and_motions_angle_keys_50, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_8(egg_golem_eggman_basic_models_and_motions_float_keys_51, egg_golem_eggman_basic_models_and_motions_angle_keys_51, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_9(egg_golem_eggman_basic_models_and_motions_float_keys_52, egg_golem_eggman_basic_models_and_motions_angle_keys_52, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_10(egg_golem_eggman_basic_models_and_motions_float_keys_53, egg_golem_eggman_basic_models_and_motions_angle_keys_53, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_11(egg_golem_eggman_basic_models_and_motions_float_keys_54, egg_golem_eggman_basic_models_and_motions_angle_keys_54, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_12(egg_golem_eggman_basic_models_and_motions_float_keys_55, egg_golem_eggman_basic_models_and_motions_angle_keys_55, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_13(egg_golem_eggman_basic_models_and_motions_float_keys_56, egg_golem_eggman_basic_models_and_motions_angle_keys_56, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_14(egg_golem_eggman_basic_models_and_motions_float_keys_57, egg_golem_eggman_basic_models_and_motions_angle_keys_57, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_15(egg_golem_eggman_basic_models_and_motions_float_keys_58, egg_golem_eggman_basic_models_and_motions_angle_keys_58, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_16(egg_golem_eggman_basic_models_and_motions_float_keys_59, egg_golem_eggman_basic_models_and_motions_angle_keys_59, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_17(egg_golem_eggman_basic_models_and_motions_float_keys_60, egg_golem_eggman_basic_models_and_motions_angle_keys_60, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_18(egg_golem_eggman_basic_models_and_motions_float_keys_61, egg_golem_eggman_basic_models_and_motions_angle_keys_61, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_19(egg_golem_eggman_basic_models_and_motions_float_keys_62, egg_golem_eggman_basic_models_and_motions_angle_keys_62, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_3_tracks_fields_20(egg_golem_eggman_basic_models_and_motions_float_keys_63, egg_golem_eggman_basic_models_and_motions_angle_keys_63, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_3 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_3.inc"
    egg_golem_eggman_basic_models_and_motions_motion_3_fields_0(egg_golem_eggman_basic_models_and_motions_motion_3_tracks)
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_64[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_64
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_64[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_64
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_65[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_65
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_65[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_65
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_66[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_66
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_66[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_66
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_67[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_67
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_67[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_67
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_68[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_68
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_68[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_68
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_69[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_69
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_69[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_69
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_70[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_70
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_70[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_70
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_71[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_71
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_71[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_71
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_72[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_72
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_72[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_72
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_73[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_73
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_73[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_73
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_74[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_74
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_74[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_74
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_75[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_75
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_75[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_75
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_76[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_76
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_76[39] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_76
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_77[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_77
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_77[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_77
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_78[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_78
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_78[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_78
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_79[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_79
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_79[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_79
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_80[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_80
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_80[39] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_80
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_81[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_81
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_81[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_81
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_82[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_82
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_82[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_82
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_83[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_83
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_83[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_83
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_84[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_84
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_84[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_84
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_4_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_4_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_0(egg_golem_eggman_basic_models_and_motions_float_keys_64, egg_golem_eggman_basic_models_and_motions_angle_keys_64, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_1(egg_golem_eggman_basic_models_and_motions_float_keys_65, egg_golem_eggman_basic_models_and_motions_angle_keys_65, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_2(egg_golem_eggman_basic_models_and_motions_float_keys_66, egg_golem_eggman_basic_models_and_motions_angle_keys_66, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_3(egg_golem_eggman_basic_models_and_motions_float_keys_67, egg_golem_eggman_basic_models_and_motions_angle_keys_67, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_4(egg_golem_eggman_basic_models_and_motions_float_keys_68, egg_golem_eggman_basic_models_and_motions_angle_keys_68, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_5(egg_golem_eggman_basic_models_and_motions_float_keys_69, egg_golem_eggman_basic_models_and_motions_angle_keys_69, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_6(egg_golem_eggman_basic_models_and_motions_float_keys_70, egg_golem_eggman_basic_models_and_motions_angle_keys_70, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_7(egg_golem_eggman_basic_models_and_motions_float_keys_71, egg_golem_eggman_basic_models_and_motions_angle_keys_71, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_8(egg_golem_eggman_basic_models_and_motions_float_keys_72, egg_golem_eggman_basic_models_and_motions_angle_keys_72, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_9(egg_golem_eggman_basic_models_and_motions_float_keys_73, egg_golem_eggman_basic_models_and_motions_angle_keys_73, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_10(egg_golem_eggman_basic_models_and_motions_float_keys_74, egg_golem_eggman_basic_models_and_motions_angle_keys_74, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_11(egg_golem_eggman_basic_models_and_motions_float_keys_75, egg_golem_eggman_basic_models_and_motions_angle_keys_75, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_12(egg_golem_eggman_basic_models_and_motions_float_keys_76, egg_golem_eggman_basic_models_and_motions_angle_keys_76, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_13(egg_golem_eggman_basic_models_and_motions_float_keys_77, egg_golem_eggman_basic_models_and_motions_angle_keys_77, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_14(egg_golem_eggman_basic_models_and_motions_float_keys_78, egg_golem_eggman_basic_models_and_motions_angle_keys_78, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_15(egg_golem_eggman_basic_models_and_motions_float_keys_79, egg_golem_eggman_basic_models_and_motions_angle_keys_79, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_16(egg_golem_eggman_basic_models_and_motions_float_keys_80, egg_golem_eggman_basic_models_and_motions_angle_keys_80, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_17(egg_golem_eggman_basic_models_and_motions_float_keys_81, egg_golem_eggman_basic_models_and_motions_angle_keys_81, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_18(egg_golem_eggman_basic_models_and_motions_float_keys_82, egg_golem_eggman_basic_models_and_motions_angle_keys_82, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_19(egg_golem_eggman_basic_models_and_motions_float_keys_83, egg_golem_eggman_basic_models_and_motions_angle_keys_83, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_4_tracks_fields_20(egg_golem_eggman_basic_models_and_motions_float_keys_84, egg_golem_eggman_basic_models_and_motions_angle_keys_84, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_4 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_4.inc"
    egg_golem_eggman_basic_models_and_motions_motion_4_fields_0(egg_golem_eggman_basic_models_and_motions_motion_4_tracks)
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_85[29] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_85
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_85[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_85
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_86[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_86
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_86[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_86
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_87[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_87
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_87[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_87
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_88[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_88
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_88[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_88
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_89[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_89
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_89[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_89
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_90[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_90
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_90[29] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_90
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_91[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_91
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_91[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_91
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_92[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_92
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_92[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_92
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_93[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_93
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_93[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_93
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_94[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_94
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_94[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_94
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_95[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_95
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_95[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_95
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_96[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_96
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_96[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_96
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_97[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_97
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_97[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_97
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_98[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_98
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_98[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_98
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_99[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_99
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_99[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_99
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_100[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_100
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_100[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_100
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_101[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_101
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_101[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_101
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_102[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_102
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_102[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_102
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_103[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_103
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_103[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_103
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_104[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_104
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_104[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_104
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_105[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_105
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_105[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_105
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_5_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_5_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_0(egg_golem_eggman_basic_models_and_motions_float_keys_85, egg_golem_eggman_basic_models_and_motions_angle_keys_85, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_1(egg_golem_eggman_basic_models_and_motions_float_keys_86, egg_golem_eggman_basic_models_and_motions_angle_keys_86, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_2(egg_golem_eggman_basic_models_and_motions_float_keys_87, egg_golem_eggman_basic_models_and_motions_angle_keys_87, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_3(egg_golem_eggman_basic_models_and_motions_float_keys_88, egg_golem_eggman_basic_models_and_motions_angle_keys_88, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_4(egg_golem_eggman_basic_models_and_motions_float_keys_89, egg_golem_eggman_basic_models_and_motions_angle_keys_89, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_5(egg_golem_eggman_basic_models_and_motions_float_keys_90, egg_golem_eggman_basic_models_and_motions_angle_keys_90, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_6(egg_golem_eggman_basic_models_and_motions_float_keys_91, egg_golem_eggman_basic_models_and_motions_angle_keys_91, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_7(egg_golem_eggman_basic_models_and_motions_float_keys_92, egg_golem_eggman_basic_models_and_motions_angle_keys_92, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_8(egg_golem_eggman_basic_models_and_motions_float_keys_93, egg_golem_eggman_basic_models_and_motions_angle_keys_93, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_9(egg_golem_eggman_basic_models_and_motions_float_keys_94, egg_golem_eggman_basic_models_and_motions_angle_keys_94, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_10(egg_golem_eggman_basic_models_and_motions_float_keys_95, egg_golem_eggman_basic_models_and_motions_angle_keys_95, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_11(egg_golem_eggman_basic_models_and_motions_float_keys_96, egg_golem_eggman_basic_models_and_motions_angle_keys_96, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_12(egg_golem_eggman_basic_models_and_motions_float_keys_97, egg_golem_eggman_basic_models_and_motions_angle_keys_97, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_13(egg_golem_eggman_basic_models_and_motions_float_keys_98, egg_golem_eggman_basic_models_and_motions_angle_keys_98, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_14(egg_golem_eggman_basic_models_and_motions_float_keys_99, egg_golem_eggman_basic_models_and_motions_angle_keys_99, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_15(egg_golem_eggman_basic_models_and_motions_float_keys_100, egg_golem_eggman_basic_models_and_motions_angle_keys_100, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_16(egg_golem_eggman_basic_models_and_motions_float_keys_101, egg_golem_eggman_basic_models_and_motions_angle_keys_101, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_17(egg_golem_eggman_basic_models_and_motions_float_keys_102, egg_golem_eggman_basic_models_and_motions_angle_keys_102, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_18(egg_golem_eggman_basic_models_and_motions_float_keys_103, egg_golem_eggman_basic_models_and_motions_angle_keys_103, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_19(egg_golem_eggman_basic_models_and_motions_float_keys_104, egg_golem_eggman_basic_models_and_motions_angle_keys_104, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_5_tracks_fields_20(egg_golem_eggman_basic_models_and_motions_float_keys_105, egg_golem_eggman_basic_models_and_motions_angle_keys_105, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_5 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_5.inc"
    egg_golem_eggman_basic_models_and_motions_motion_5_fields_0(egg_golem_eggman_basic_models_and_motions_motion_5_tracks)
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_106[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_106
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_106[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_106
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_107[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_107
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_107[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_107
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_108[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_108
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_108[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_108
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_109[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_109
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_109[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_109
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_110[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_110
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_110[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_110
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_111[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_111
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_111[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_111
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_112[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_112
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_112[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_112
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_113[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_113
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_113[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_113
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_114[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_114
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_114[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_114
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_115[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_115
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_115[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_115
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_116[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_116
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_116[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_116
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_117[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_117
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_117[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_117
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_118[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_118
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_118[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_118
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_119[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_119
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_119[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_119
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_120[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_120
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_120[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_120
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_121[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_121
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_121[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_121
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_122[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_122
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_122[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_122
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_123[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_123
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_123[18] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_123
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_124[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_124
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_124[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_124
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_125[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_125
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_125[21] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_125
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_126[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_126
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_126[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_126
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_6_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_6_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_0(egg_golem_eggman_basic_models_and_motions_float_keys_106, egg_golem_eggman_basic_models_and_motions_angle_keys_106, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_1(egg_golem_eggman_basic_models_and_motions_float_keys_107, egg_golem_eggman_basic_models_and_motions_angle_keys_107, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_2(egg_golem_eggman_basic_models_and_motions_float_keys_108, egg_golem_eggman_basic_models_and_motions_angle_keys_108, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_3(egg_golem_eggman_basic_models_and_motions_float_keys_109, egg_golem_eggman_basic_models_and_motions_angle_keys_109, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_4(egg_golem_eggman_basic_models_and_motions_float_keys_110, egg_golem_eggman_basic_models_and_motions_angle_keys_110, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_5(egg_golem_eggman_basic_models_and_motions_float_keys_111, egg_golem_eggman_basic_models_and_motions_angle_keys_111, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_6(egg_golem_eggman_basic_models_and_motions_float_keys_112, egg_golem_eggman_basic_models_and_motions_angle_keys_112, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_7(egg_golem_eggman_basic_models_and_motions_float_keys_113, egg_golem_eggman_basic_models_and_motions_angle_keys_113, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_8(egg_golem_eggman_basic_models_and_motions_float_keys_114, egg_golem_eggman_basic_models_and_motions_angle_keys_114, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_9(egg_golem_eggman_basic_models_and_motions_float_keys_115, egg_golem_eggman_basic_models_and_motions_angle_keys_115, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_10(egg_golem_eggman_basic_models_and_motions_float_keys_116, egg_golem_eggman_basic_models_and_motions_angle_keys_116, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_11(egg_golem_eggman_basic_models_and_motions_float_keys_117, egg_golem_eggman_basic_models_and_motions_angle_keys_117, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_12(egg_golem_eggman_basic_models_and_motions_float_keys_118, egg_golem_eggman_basic_models_and_motions_angle_keys_118, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_13(egg_golem_eggman_basic_models_and_motions_float_keys_119, egg_golem_eggman_basic_models_and_motions_angle_keys_119, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_14(egg_golem_eggman_basic_models_and_motions_float_keys_120, egg_golem_eggman_basic_models_and_motions_angle_keys_120, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_15(egg_golem_eggman_basic_models_and_motions_float_keys_121, egg_golem_eggman_basic_models_and_motions_angle_keys_121, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_16(egg_golem_eggman_basic_models_and_motions_float_keys_122, egg_golem_eggman_basic_models_and_motions_angle_keys_122, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_17(egg_golem_eggman_basic_models_and_motions_float_keys_123, egg_golem_eggman_basic_models_and_motions_angle_keys_123, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_18(egg_golem_eggman_basic_models_and_motions_float_keys_124, egg_golem_eggman_basic_models_and_motions_angle_keys_124, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_19(egg_golem_eggman_basic_models_and_motions_float_keys_125, egg_golem_eggman_basic_models_and_motions_angle_keys_125, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_6_tracks_fields_20(egg_golem_eggman_basic_models_and_motions_float_keys_126, egg_golem_eggman_basic_models_and_motions_angle_keys_126, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_6 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_6.inc"
    egg_golem_eggman_basic_models_and_motions_motion_6_fields_0(egg_golem_eggman_basic_models_and_motions_motion_6_tracks)
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_127[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_127
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_127[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_127
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_128[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_128
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_128[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_128
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_129[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_129
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_129[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_129
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_130[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_130
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_130[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_130
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_131[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_131
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_131[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_131
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_132[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_132
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_132[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_132
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_133[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_133
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_133[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_133
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_134[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_134
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_134[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_134
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_135[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_135
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_135[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_135
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_136[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_136
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_136[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_136
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_137[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_137
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_137[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_137
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_138[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_138
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_138[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_138
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_139[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_139
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_139[39] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_139
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_140[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_140
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_140[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_140
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_141[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_141
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_141[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_141
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_142[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_142
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_142[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_142
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_143[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_143
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_143[39] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_143
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_144[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_144
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_144[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_144
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_145[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_145
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_145[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_145
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_146[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_146
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_146[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_146
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_147[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_147
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_147[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_147
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_7_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_7_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_0(egg_golem_eggman_basic_models_and_motions_float_keys_127, egg_golem_eggman_basic_models_and_motions_angle_keys_127, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_1(egg_golem_eggman_basic_models_and_motions_float_keys_128, egg_golem_eggman_basic_models_and_motions_angle_keys_128, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_2(egg_golem_eggman_basic_models_and_motions_float_keys_129, egg_golem_eggman_basic_models_and_motions_angle_keys_129, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_3(egg_golem_eggman_basic_models_and_motions_float_keys_130, egg_golem_eggman_basic_models_and_motions_angle_keys_130, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_4(egg_golem_eggman_basic_models_and_motions_float_keys_131, egg_golem_eggman_basic_models_and_motions_angle_keys_131, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_5(egg_golem_eggman_basic_models_and_motions_float_keys_132, egg_golem_eggman_basic_models_and_motions_angle_keys_132, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_6(egg_golem_eggman_basic_models_and_motions_float_keys_133, egg_golem_eggman_basic_models_and_motions_angle_keys_133, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_7(egg_golem_eggman_basic_models_and_motions_float_keys_134, egg_golem_eggman_basic_models_and_motions_angle_keys_134, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_8(egg_golem_eggman_basic_models_and_motions_float_keys_135, egg_golem_eggman_basic_models_and_motions_angle_keys_135, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_9(egg_golem_eggman_basic_models_and_motions_float_keys_136, egg_golem_eggman_basic_models_and_motions_angle_keys_136, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_10(egg_golem_eggman_basic_models_and_motions_float_keys_137, egg_golem_eggman_basic_models_and_motions_angle_keys_137, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_11(egg_golem_eggman_basic_models_and_motions_float_keys_138, egg_golem_eggman_basic_models_and_motions_angle_keys_138, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_12(egg_golem_eggman_basic_models_and_motions_float_keys_139, egg_golem_eggman_basic_models_and_motions_angle_keys_139, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_13(egg_golem_eggman_basic_models_and_motions_float_keys_140, egg_golem_eggman_basic_models_and_motions_angle_keys_140, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_14(egg_golem_eggman_basic_models_and_motions_float_keys_141, egg_golem_eggman_basic_models_and_motions_angle_keys_141, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_15(egg_golem_eggman_basic_models_and_motions_float_keys_142, egg_golem_eggman_basic_models_and_motions_angle_keys_142, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_16(egg_golem_eggman_basic_models_and_motions_float_keys_143, egg_golem_eggman_basic_models_and_motions_angle_keys_143, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_17(egg_golem_eggman_basic_models_and_motions_float_keys_144, egg_golem_eggman_basic_models_and_motions_angle_keys_144, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_18(egg_golem_eggman_basic_models_and_motions_float_keys_145, egg_golem_eggman_basic_models_and_motions_angle_keys_145, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_19(egg_golem_eggman_basic_models_and_motions_float_keys_146, egg_golem_eggman_basic_models_and_motions_angle_keys_146, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_7_tracks_fields_20(egg_golem_eggman_basic_models_and_motions_float_keys_147, egg_golem_eggman_basic_models_and_motions_angle_keys_147, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_7 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_7.inc"
    egg_golem_eggman_basic_models_and_motions_motion_7_fields_0(egg_golem_eggman_basic_models_and_motions_motion_7_tracks)
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_148[29] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_148
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_148[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_148
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_149[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_149
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_149[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_149
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_150[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_150
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_150[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_150
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_151[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_151
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_151[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_151
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_152[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_152
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_152[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_152
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_153[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_153
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_153[29] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_153
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_154[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_154
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_154[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_154
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_155[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_155
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_155[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_155
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_156[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_156
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_156[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_156
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_157[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_157
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_157[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_157
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_158[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_158
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_158[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_158
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_159[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_159
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_159[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_159
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_160[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_160
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_160[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_160
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_161[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_161
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_161[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_161
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_162[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_162
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_162[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_162
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_163[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_163
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_163[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_163
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_164[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_164
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_164[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_164
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_165[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_165
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_165[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_165
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_166[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_166
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_166[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_166
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_167[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_167
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_167[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_167
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_168[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_168
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_168[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_168
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_8_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_8_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_0(egg_golem_eggman_basic_models_and_motions_float_keys_148, egg_golem_eggman_basic_models_and_motions_angle_keys_148, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_1(egg_golem_eggman_basic_models_and_motions_float_keys_149, egg_golem_eggman_basic_models_and_motions_angle_keys_149, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_2(egg_golem_eggman_basic_models_and_motions_float_keys_150, egg_golem_eggman_basic_models_and_motions_angle_keys_150, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_3(egg_golem_eggman_basic_models_and_motions_float_keys_151, egg_golem_eggman_basic_models_and_motions_angle_keys_151, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_4(egg_golem_eggman_basic_models_and_motions_float_keys_152, egg_golem_eggman_basic_models_and_motions_angle_keys_152, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_5(egg_golem_eggman_basic_models_and_motions_float_keys_153, egg_golem_eggman_basic_models_and_motions_angle_keys_153, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_6(egg_golem_eggman_basic_models_and_motions_float_keys_154, egg_golem_eggman_basic_models_and_motions_angle_keys_154, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_7(egg_golem_eggman_basic_models_and_motions_float_keys_155, egg_golem_eggman_basic_models_and_motions_angle_keys_155, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_8(egg_golem_eggman_basic_models_and_motions_float_keys_156, egg_golem_eggman_basic_models_and_motions_angle_keys_156, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_9(egg_golem_eggman_basic_models_and_motions_float_keys_157, egg_golem_eggman_basic_models_and_motions_angle_keys_157, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_10(egg_golem_eggman_basic_models_and_motions_float_keys_158, egg_golem_eggman_basic_models_and_motions_angle_keys_158, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_11(egg_golem_eggman_basic_models_and_motions_float_keys_159, egg_golem_eggman_basic_models_and_motions_angle_keys_159, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_12(egg_golem_eggman_basic_models_and_motions_float_keys_160, egg_golem_eggman_basic_models_and_motions_angle_keys_160, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_13(egg_golem_eggman_basic_models_and_motions_float_keys_161, egg_golem_eggman_basic_models_and_motions_angle_keys_161, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_14(egg_golem_eggman_basic_models_and_motions_float_keys_162, egg_golem_eggman_basic_models_and_motions_angle_keys_162, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_15(egg_golem_eggman_basic_models_and_motions_float_keys_163, egg_golem_eggman_basic_models_and_motions_angle_keys_163, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_16(egg_golem_eggman_basic_models_and_motions_float_keys_164, egg_golem_eggman_basic_models_and_motions_angle_keys_164, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_17(egg_golem_eggman_basic_models_and_motions_float_keys_165, egg_golem_eggman_basic_models_and_motions_angle_keys_165, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_18(egg_golem_eggman_basic_models_and_motions_float_keys_166, egg_golem_eggman_basic_models_and_motions_angle_keys_166, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_19(egg_golem_eggman_basic_models_and_motions_float_keys_167, egg_golem_eggman_basic_models_and_motions_angle_keys_167, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_8_tracks_fields_20(egg_golem_eggman_basic_models_and_motions_float_keys_168, egg_golem_eggman_basic_models_and_motions_angle_keys_168, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_8 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_8.inc"
    egg_golem_eggman_basic_models_and_motions_motion_8_fields_0(egg_golem_eggman_basic_models_and_motions_motion_8_tracks)
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_169[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_169
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_169[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_169
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_170[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_170
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_170[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_170
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_171[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_171
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_171[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_171
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_172[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_172
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_172[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_172
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_173[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_173
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_173[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_173
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_174[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_174
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_174[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_174
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_175[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_175
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_175[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_175
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_176[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_176
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_176[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_176
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_177[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_177
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_177[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_177
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_178[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_178
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_178[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_178
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_179[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_179
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_179[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_179
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_180[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_180
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_180[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_180
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_181[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_181
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_181[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_181
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_182[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_182
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_182[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_182
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_183[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_183
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_183[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_183
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_184[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_184
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_184[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_184
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_185[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_185
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_185[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_185
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_186[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_186
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_186[18] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_186
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_187[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_187
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_187[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_187
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_188[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_188
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_188[21] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_188
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_189[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_189
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_189[25] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_189
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_9_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_9_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_0(egg_golem_eggman_basic_models_and_motions_float_keys_169, egg_golem_eggman_basic_models_and_motions_angle_keys_169, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_1(egg_golem_eggman_basic_models_and_motions_float_keys_170, egg_golem_eggman_basic_models_and_motions_angle_keys_170, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_2(egg_golem_eggman_basic_models_and_motions_float_keys_171, egg_golem_eggman_basic_models_and_motions_angle_keys_171, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_3(egg_golem_eggman_basic_models_and_motions_float_keys_172, egg_golem_eggman_basic_models_and_motions_angle_keys_172, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_4(egg_golem_eggman_basic_models_and_motions_float_keys_173, egg_golem_eggman_basic_models_and_motions_angle_keys_173, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_5(egg_golem_eggman_basic_models_and_motions_float_keys_174, egg_golem_eggman_basic_models_and_motions_angle_keys_174, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_6(egg_golem_eggman_basic_models_and_motions_float_keys_175, egg_golem_eggman_basic_models_and_motions_angle_keys_175, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_7(egg_golem_eggman_basic_models_and_motions_float_keys_176, egg_golem_eggman_basic_models_and_motions_angle_keys_176, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_8(egg_golem_eggman_basic_models_and_motions_float_keys_177, egg_golem_eggman_basic_models_and_motions_angle_keys_177, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_9(egg_golem_eggman_basic_models_and_motions_float_keys_178, egg_golem_eggman_basic_models_and_motions_angle_keys_178, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_10(egg_golem_eggman_basic_models_and_motions_float_keys_179, egg_golem_eggman_basic_models_and_motions_angle_keys_179, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_11(egg_golem_eggman_basic_models_and_motions_float_keys_180, egg_golem_eggman_basic_models_and_motions_angle_keys_180, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_12(egg_golem_eggman_basic_models_and_motions_float_keys_181, egg_golem_eggman_basic_models_and_motions_angle_keys_181, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_13(egg_golem_eggman_basic_models_and_motions_float_keys_182, egg_golem_eggman_basic_models_and_motions_angle_keys_182, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_14(egg_golem_eggman_basic_models_and_motions_float_keys_183, egg_golem_eggman_basic_models_and_motions_angle_keys_183, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_15(egg_golem_eggman_basic_models_and_motions_float_keys_184, egg_golem_eggman_basic_models_and_motions_angle_keys_184, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_16(egg_golem_eggman_basic_models_and_motions_float_keys_185, egg_golem_eggman_basic_models_and_motions_angle_keys_185, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_17(egg_golem_eggman_basic_models_and_motions_float_keys_186, egg_golem_eggman_basic_models_and_motions_angle_keys_186, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_18(egg_golem_eggman_basic_models_and_motions_float_keys_187, egg_golem_eggman_basic_models_and_motions_angle_keys_187, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_19(egg_golem_eggman_basic_models_and_motions_float_keys_188, egg_golem_eggman_basic_models_and_motions_angle_keys_188, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_9_tracks_fields_20(egg_golem_eggman_basic_models_and_motions_float_keys_189, egg_golem_eggman_basic_models_and_motions_angle_keys_189, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_9 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_9.inc"
    egg_golem_eggman_basic_models_and_motions_motion_9_fields_0(egg_golem_eggman_basic_models_and_motions_motion_9_tracks)
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_190[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_190
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_190[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_190
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_191[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_191
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_191[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_191
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_192[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_192
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_192[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_192
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_193[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_193
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_193[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_193
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_194[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_194
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_194[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_194
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_195[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_195
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_195[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_195
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_196[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_196
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_196[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_196
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_197[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_197
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_197[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_197
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_198[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_198
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_198[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_198
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_199[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_199
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_199[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_199
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_200[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_200
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_200[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_200
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_201[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_201
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_201[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_201
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_202[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_202
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_202[39] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_202
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_203[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_203
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_203[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_203
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_204[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_204
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_204[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_204
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_205[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_205
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_205[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_205
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_206[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_206
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_206[39] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_206
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_207[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_207
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_207[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_207
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_208[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_208
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_208[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_208
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_209[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_209
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_209[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_209
};

NJS_MKEY_F egg_golem_eggman_basic_models_and_motions_float_keys_210[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_float_keys_210
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_210[40] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_210
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_10_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_10_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_0(egg_golem_eggman_basic_models_and_motions_float_keys_190, egg_golem_eggman_basic_models_and_motions_angle_keys_190, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_1(egg_golem_eggman_basic_models_and_motions_float_keys_191, egg_golem_eggman_basic_models_and_motions_angle_keys_191, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_2(egg_golem_eggman_basic_models_and_motions_float_keys_192, egg_golem_eggman_basic_models_and_motions_angle_keys_192, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_3(egg_golem_eggman_basic_models_and_motions_float_keys_193, egg_golem_eggman_basic_models_and_motions_angle_keys_193, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_4(egg_golem_eggman_basic_models_and_motions_float_keys_194, egg_golem_eggman_basic_models_and_motions_angle_keys_194, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_5(egg_golem_eggman_basic_models_and_motions_float_keys_195, egg_golem_eggman_basic_models_and_motions_angle_keys_195, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_6(egg_golem_eggman_basic_models_and_motions_float_keys_196, egg_golem_eggman_basic_models_and_motions_angle_keys_196, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_7(egg_golem_eggman_basic_models_and_motions_float_keys_197, egg_golem_eggman_basic_models_and_motions_angle_keys_197, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_8(egg_golem_eggman_basic_models_and_motions_float_keys_198, egg_golem_eggman_basic_models_and_motions_angle_keys_198, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_9(egg_golem_eggman_basic_models_and_motions_float_keys_199, egg_golem_eggman_basic_models_and_motions_angle_keys_199, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_10(egg_golem_eggman_basic_models_and_motions_float_keys_200, egg_golem_eggman_basic_models_and_motions_angle_keys_200, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_11(egg_golem_eggman_basic_models_and_motions_float_keys_201, egg_golem_eggman_basic_models_and_motions_angle_keys_201, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_12(egg_golem_eggman_basic_models_and_motions_float_keys_202, egg_golem_eggman_basic_models_and_motions_angle_keys_202, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_13(egg_golem_eggman_basic_models_and_motions_float_keys_203, egg_golem_eggman_basic_models_and_motions_angle_keys_203, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_14(egg_golem_eggman_basic_models_and_motions_float_keys_204, egg_golem_eggman_basic_models_and_motions_angle_keys_204, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_15(egg_golem_eggman_basic_models_and_motions_float_keys_205, egg_golem_eggman_basic_models_and_motions_angle_keys_205, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_16(egg_golem_eggman_basic_models_and_motions_float_keys_206, egg_golem_eggman_basic_models_and_motions_angle_keys_206, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_17(egg_golem_eggman_basic_models_and_motions_float_keys_207, egg_golem_eggman_basic_models_and_motions_angle_keys_207, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_18(egg_golem_eggman_basic_models_and_motions_float_keys_208, egg_golem_eggman_basic_models_and_motions_angle_keys_208, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_19(egg_golem_eggman_basic_models_and_motions_float_keys_209, egg_golem_eggman_basic_models_and_motions_angle_keys_209, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_10_tracks_fields_20(egg_golem_eggman_basic_models_and_motions_float_keys_210, egg_golem_eggman_basic_models_and_motions_angle_keys_210, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_10 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_10.inc"
    egg_golem_eggman_basic_models_and_motions_motion_10_fields_0(egg_golem_eggman_basic_models_and_motions_motion_10_tracks)
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_211[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_211
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_212[51] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_212
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_213[54] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_213
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_214[51] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_214
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_215[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_215
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_216[54] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_216
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_217[54] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_217
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_218[54] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_218
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_219[54] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_219
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_220[54] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_220
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_221[53] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_221
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_222[54] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_222
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_223[54] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_223
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_224[54] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_224
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_225[52] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_225
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_226[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_226
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_227[50] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_227
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_228[50] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_228
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_229[44] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_229
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_230[22] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_230
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_231[54] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_231
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_11_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_11_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_0(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_211, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_1(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_212, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_2(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_213, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_3(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_214, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_4(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_215, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_5(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_216, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_6(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_217, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_7(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_218, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_8(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_219, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_9(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_220, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_10(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_221, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_11(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_222, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_12(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_223, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_13(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_224, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_14(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_225, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_15(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_226, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_16(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_227, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_17(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_228, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_18(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_229, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_19(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_230, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_11_tracks_fields_20(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_231, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_11 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_11.inc"
    egg_golem_eggman_basic_models_and_motions_motion_11_fields_0(egg_golem_eggman_basic_models_and_motions_motion_11_tracks)
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_232[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_232
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_233[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_233
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_234[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_234
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_235[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_235
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_236[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_236
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_237[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_237
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_238[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_238
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_239[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_239
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_240[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_240
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_241[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_241
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_242[15] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_242
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_243[16] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_243
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_244[18] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_244
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_245[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_245
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_246[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_246
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_247[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_247
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_248[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_248
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_249[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_249
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_250[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_250
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_251[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_251
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_252[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_252
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_12_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_12_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_0(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_232, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_1(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_233, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_2(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_234, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_3(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_235, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_4(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_236, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_5(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_237, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_6(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_238, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_7(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_239, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_8(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_240, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_9(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_241, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_10(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_242, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_11(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_243, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_12(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_244, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_13(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_245, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_14(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_246, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_15(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_247, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_16(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_248, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_17(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_249, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_18(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_250, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_19(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_251, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_12_tracks_fields_20(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_252, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_12 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_12.inc"
    egg_golem_eggman_basic_models_and_motions_motion_12_fields_0(egg_golem_eggman_basic_models_and_motions_motion_12_tracks)
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_253[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_253
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_254[34] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_254
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_255[6] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_255
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_256[15] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_256
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_257[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_257
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_258[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_258
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_259[44] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_259
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_260[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_260
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_261[44] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_261
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_262[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_262
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_263[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_263
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_264[42] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_264
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_265[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_265
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_266[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_266
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_267[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_267
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_268[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_268
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_269[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_269
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_270[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_270
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_271[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_271
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_272[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_272
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_273[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_273
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_13_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_13_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_0(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_253, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_1(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_254, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_2(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_255, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_3(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_256, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_4(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_257, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_5(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_258, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_6(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_259, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_7(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_260, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_8(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_261, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_9(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_262, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_10(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_263, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_11(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_264, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_12(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_265, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_13(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_266, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_14(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_267, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_15(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_268, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_16(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_269, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_17(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_270, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_18(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_271, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_19(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_272, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_13_tracks_fields_20(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_273, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_13 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_13.inc"
    egg_golem_eggman_basic_models_and_motions_motion_13_fields_0(egg_golem_eggman_basic_models_and_motions_motion_13_tracks)
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_274[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_274
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_275[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_275
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_276[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_276
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_277[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_277
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_278[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_278
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_279[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_279
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_280[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_280
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_281[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_281
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_282[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_282
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_283[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_283
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_284[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_284
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_285[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_285
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_286[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_286
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_287[21] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_287
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_288[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_288
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_289[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_289
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_290[18] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_290
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_291[20] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_291
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_292[16] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_292
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_293[16] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_293
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_294[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_294
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_14_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_14_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_0(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_274, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_1(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_275, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_2(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_276, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_3(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_277, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_4(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_278, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_5(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_279, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_6(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_280, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_7(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_281, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_8(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_282, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_9(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_283, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_10(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_284, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_11(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_285, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_12(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_286, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_13(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_287, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_14(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_288, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_15(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_289, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_16(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_290, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_17(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_291, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_18(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_292, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_19(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_293, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_14_tracks_fields_20(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_294, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_14 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_14.inc"
    egg_golem_eggman_basic_models_and_motions_motion_14_fields_0(egg_golem_eggman_basic_models_and_motions_motion_14_tracks)
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_295[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_295
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_296[18] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_296
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_297[14] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_297
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_298[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_298
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_299[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_299
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_300[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_300
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_301[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_301
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_302[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_302
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_303[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_303
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_304[27] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_304
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_305[29] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_305
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_306[29] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_306
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_307[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_307
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_308[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_308
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_309[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_309
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_310[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_310
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_311[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_311
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_312[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_312
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_313[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_313
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_314[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_314
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_315[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_315
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_15_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_15_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_0(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_295, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_1(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_296, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_2(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_297, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_3(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_298, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_4(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_299, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_5(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_300, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_6(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_301, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_7(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_302, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_8(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_303, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_9(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_304, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_10(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_305, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_11(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_306, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_12(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_307, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_13(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_308, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_14(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_309, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_15(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_310, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_16(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_311, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_17(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_312, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_18(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_313, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_19(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_314, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_15_tracks_fields_20(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_315, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_15 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_15.inc"
    egg_golem_eggman_basic_models_and_motions_motion_15_fields_0(egg_golem_eggman_basic_models_and_motions_motion_15_tracks)
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_316[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_316
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_317[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_317
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_318[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_318
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_319[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_319
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_320[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_320
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_321[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_321
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_322[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_322
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_323[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_323
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_324[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_324
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_325[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_325
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_326[15] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_326
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_327[16] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_327
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_328[18] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_328
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_329[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_329
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_330[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_330
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_331[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_331
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_332[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_332
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_333[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_333
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_334[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_334
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_335[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_335
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_336[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_336
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_16_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_16_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_0(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_316, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_1(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_317, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_2(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_318, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_3(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_319, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_4(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_320, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_5(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_321, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_6(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_322, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_7(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_323, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_8(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_324, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_9(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_325, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_10(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_326, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_11(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_327, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_12(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_328, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_13(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_329, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_14(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_330, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_15(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_331, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_16(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_332, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_17(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_333, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_18(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_334, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_19(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_335, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_16_tracks_fields_20(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_336, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_16 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_16.inc"
    egg_golem_eggman_basic_models_and_motions_motion_16_fields_0(egg_golem_eggman_basic_models_and_motions_motion_16_tracks)
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_337[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_337
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_338[34] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_338
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_339[6] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_339
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_340[15] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_340
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_341[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_341
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_342[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_342
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_343[44] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_343
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_344[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_344
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_345[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_345
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_346[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_346
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_347[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_347
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_348[42] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_348
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_349[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_349
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_350[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_350
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_351[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_351
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_352[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_352
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_353[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_353
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_354[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_354
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_355[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_355
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_356[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_356
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_357[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_357
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_17_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_17_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_0(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_337, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_1(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_338, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_2(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_339, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_3(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_340, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_4(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_341, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_5(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_342, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_6(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_343, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_7(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_344, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_8(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_345, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_9(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_346, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_10(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_347, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_11(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_348, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_12(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_349, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_13(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_350, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_14(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_351, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_15(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_352, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_16(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_353, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_17(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_354, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_18(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_355, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_19(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_356, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_17_tracks_fields_20(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_357, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_17 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_17.inc"
    egg_golem_eggman_basic_models_and_motions_motion_17_fields_0(egg_golem_eggman_basic_models_and_motions_motion_17_tracks)
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_358[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_358
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_359[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_359
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_360[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_360
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_361[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_361
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_362[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_362
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_363[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_363
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_364[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_364
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_365[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_365
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_366[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_366
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_367[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_367
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_368[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_368
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_369[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_369
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_370[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_370
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_371[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_371
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_372[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_372
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_373[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_373
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_374[18] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_374
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_375[20] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_375
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_376[16] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_376
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_377[16] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_377
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_378[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_378
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_18_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_18_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_0(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_358, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_1(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_359, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_2(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_360, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_3(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_361, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_4(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_362, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_5(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_363, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_6(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_364, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_7(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_365, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_8(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_366, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_9(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_367, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_10(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_368, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_11(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_369, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_12(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_370, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_13(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_371, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_14(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_372, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_15(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_373, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_16(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_374, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_17(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_375, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_18(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_376, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_19(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_377, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_18_tracks_fields_20(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_378, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_18 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_18.inc"
    egg_golem_eggman_basic_models_and_motions_motion_18_fields_0(egg_golem_eggman_basic_models_and_motions_motion_18_tracks)
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_379[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_379
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_380[18] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_380
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_381[14] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_381
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_382[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_382
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_383[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_383
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_384[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_384
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_385[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_385
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_386[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_386
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_387[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_387
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_388[27] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_388
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_389[29] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_389
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_390[29] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_390
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_391[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_391
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_392[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_392
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_393[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_393
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_394[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_394
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_395[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_395
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_396[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_396
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_397[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_397
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_398[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_398
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_399[30] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_399
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_19_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_19_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_0(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_379, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_1(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_380, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_2(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_381, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_3(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_382, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_4(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_383, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_5(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_384, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_6(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_385, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_7(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_386, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_8(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_387, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_9(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_388, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_10(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_389, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_11(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_390, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_12(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_391, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_13(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_392, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_14(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_393, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_15(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_394, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_16(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_395, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_17(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_396, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_18(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_397, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_19(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_398, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_19_tracks_fields_20(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_399, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_19 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_19.inc"
    egg_golem_eggman_basic_models_and_motions_motion_19_fields_0(egg_golem_eggman_basic_models_and_motions_motion_19_tracks)
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_400[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_400
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_401[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_401
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_402[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_402
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_403[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_403
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_404[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_404
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_405[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_405
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_406[19] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_406
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_407[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_407
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_408[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_408
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_409[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_409
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_410[15] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_410
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_411[16] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_411
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_412[18] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_412
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_413[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_413
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_414[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_414
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_415[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_415
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_416[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_416
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_417[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_417
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_418[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_418
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_419[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_419
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_420[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_420
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_20_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_20_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_0(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_400, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_1(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_401, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_2(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_402, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_3(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_403, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_4(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_404, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_5(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_405, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_6(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_406, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_7(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_407, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_8(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_408, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_9(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_409, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_10(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_410, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_11(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_411, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_12(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_412, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_13(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_413, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_14(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_414, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_15(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_415, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_16(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_416, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_17(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_417, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_18(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_418, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_19(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_419, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_20_tracks_fields_20(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_420, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_20 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_20.inc"
    egg_golem_eggman_basic_models_and_motions_motion_20_fields_0(egg_golem_eggman_basic_models_and_motions_motion_20_tracks)
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_421[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_421
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_422[34] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_422
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_423[6] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_423
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_424[15] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_424
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_425[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_425
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_426[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_426
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_427[44] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_427
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_428[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_428
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_429[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_429
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_430[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_430
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_431[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_431
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_432[42] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_432
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_433[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_433
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_434[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_434
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_435[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_435
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_436[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_436
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_437[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_437
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_438[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_438
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_439[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_439
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_440[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_440
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_441[46] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_441
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_21_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_21_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_0(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_421, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_1(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_422, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_2(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_423, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_3(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_424, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_4(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_425, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_5(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_426, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_6(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_427, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_7(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_428, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_8(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_429, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_9(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_430, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_10(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_431, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_11(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_432, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_12(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_433, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_13(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_434, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_14(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_435, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_15(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_436, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_16(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_437, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_17(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_438, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_18(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_439, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_19(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_440, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_21_tracks_fields_20(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_441, NULL) },
};

NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_21 = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_21.inc"
    egg_golem_eggman_basic_models_and_motions_motion_21_fields_0(egg_golem_eggman_basic_models_and_motions_motion_21_tracks)
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_442[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_442
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_443[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_443
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_444[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_444
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_445[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_445
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_446[2] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_446
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_447[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_447
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_448[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_448
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_449[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_449
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_450[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_450
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_451[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_451
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_452[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_452
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_453[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_453
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_454[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_454
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_455[18] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_455
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_456[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_456
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_457[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_457
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_458[18] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_458
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_459[20] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_459
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_460[16] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_460
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_461[16] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_461
};

NJS_MKEY_A egg_golem_eggman_basic_models_and_motions_angle_keys_462[23] = {
ASSET_egg_golem_eggman_basic_models_and_motions_angle_keys_462
};

NJS_MDATA3 egg_golem_eggman_basic_models_and_motions_motion_22_tracks[21] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_models_and_motions_motion_22_tracks.inc"
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_0(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_442, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_1(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_443, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_2(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_444, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_3(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_445, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_4(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_446, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_5(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_447, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_6(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_448, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_7(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_449, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_8(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_450, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_9(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_451, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_10(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_452, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_11(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_453, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_12(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_454, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_13(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_455, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_14(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_456, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_15(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_457, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_16(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_458, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_17(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_459, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_18(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_460, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_19(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_461, NULL) },
    { egg_golem_eggman_basic_models_and_motions_motion_22_tracks_fields_20(NULL, egg_golem_eggman_basic_models_and_motions_angle_keys_462, NULL) },
};
