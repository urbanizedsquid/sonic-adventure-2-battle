#include "assets/stg36D/chunk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15,372);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[38];
    Uint32 end;
} CnkNormalStream38;
size_assert(CnkNormalStream38,924);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42,1020);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[46];
    Uint32 end;
} CnkNormalStream46;
size_assert(CnkNormalStream46,1116);
extern char cannons_core_tails_chunk_uni1_name[5];
extern NJS_TEXNAME cannons_core_tails_chunk_scene_01_texture_names[3];
extern NJS_TEXLIST cannons_core_tails_chunk_scene_texture_list_01;
extern Sint16 cannons_core_tails_chunk_scene_01_model_polygons[142];
extern CnkNormalStream15 cannons_core_tails_chunk_scene_01_vertices;
extern NJS_CNK_MODEL cannons_core_tails_chunk_scene_01_model;
extern NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_01;
extern Sint16 cannons_core_tails_chunk_scene_02_model_polygons[292];
extern CnkNormalStream42 cannons_core_tails_chunk_scene_02_vertices;
extern NJS_CNK_MODEL cannons_core_tails_chunk_scene_02_model;
extern NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_02;
extern Sint16 cannons_core_tails_chunk_scene_03_model_polygons[232];
extern CnkNormalStream46 cannons_core_tails_chunk_scene_03_vertices;
extern NJS_CNK_MODEL cannons_core_tails_chunk_scene_03_model;
extern NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_03;
extern Sint16 cannons_core_tails_chunk_scene_04_model_polygons[306];
extern CnkNormalStream38 cannons_core_tails_chunk_scene_04_vertices;
extern NJS_CNK_MODEL cannons_core_tails_chunk_scene_04_model;
extern NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_04;
extern NJS_MKEY_A cannons_core_tails_chunk_scene_angle_keys[4];
extern NJS_MDATA2 cannons_core_tails_chunk_scene_motion_tracks[1];
extern NJS_MOTION cannons_core_tails_chunk_scene_motion;
extern char cannons_core_tails_chunk_gora1_name[6];
extern char cannons_core_tails_chunk_f_ball_name[7];
extern char cannons_core_tails_chunk_pupuru1_name[8];
extern char cannons_core_tails_chunk_pupuru2_name[8];
extern char cannons_core_tails_chunk_pupuru3_name[8];
extern char cannons_core_tails_chunk_pupuru4_name[8];
extern char cannons_core_tails_chunk_pupuru5_name[8];
extern char cannons_core_tails_chunk_pupuru6_name[8];
extern char cannons_core_tails_chunk_pupuru7_name[8];
extern char cannons_core_tails_chunk_pupuru8_name[8];
extern NJS_TEXNAME cannons_core_tails_chunk_scene_02_texture_names[12];
extern NJS_TEXLIST cannons_core_tails_chunk_scene_texture_list_02;
extern Sint16 cannons_core_tails_chunk_scene_05_model_polygons[142];
extern CnkNormalStream15 cannons_core_tails_chunk_scene_05_vertices;
extern NJS_CNK_MODEL cannons_core_tails_chunk_scene_05_model;
extern NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_05;
extern Sint16 cannons_core_tails_chunk_scene_06_model_polygons[292];
extern CnkNormalStream42 cannons_core_tails_chunk_scene_06_vertices;
extern NJS_CNK_MODEL cannons_core_tails_chunk_scene_06_model;
extern NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_06;
extern Sint16 cannons_core_tails_chunk_scene_07_model_polygons[252];
extern CnkNormalStream46 cannons_core_tails_chunk_scene_07_vertices;
extern NJS_CNK_MODEL cannons_core_tails_chunk_scene_07_model;
extern NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_07;
extern Sint16 cannons_core_tails_chunk_scene_08_model_polygons[132];
extern CnkNormalStream16 cannons_core_tails_chunk_scene_08_vertices;
extern NJS_CNK_MODEL cannons_core_tails_chunk_scene_08_model;
extern NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_08;
extern char cannons_core_tails_gora_texture_names_gora2_name[6];
extern char cannons_core_tails_gora_texture_names_g_eye_name[6];

char cannons_core_tails_chunk_uni1_name[5] __attribute__((aligned(4))) = "uni1";

NJS_TEXNAME cannons_core_tails_chunk_scene_01_texture_names[3] = { { cannons_core_tails_gora_texture_names_gora2_name, 0x0u, 0x0u }, { cannons_core_tails_gora_texture_names_g_eye_name, 0x0u, 0x0u }, { cannons_core_tails_chunk_uni1_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_tails_chunk_scene_texture_list_01 = { cannons_core_tails_chunk_scene_01_texture_names, 3 };

Sint16 cannons_core_tails_chunk_scene_01_model_polygons[142] = {
ASSET_cannons_core_tails_chunk_scene_01_model_polygons
};

CnkNormalStream15 cannons_core_tails_chunk_scene_01_vertices = {
ASSET_cannons_core_tails_chunk_scene_01_vertices
};

NJS_CNK_MODEL cannons_core_tails_chunk_scene_01_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_01_model.inc"
    cannons_core_tails_chunk_scene_01_model_fields_0((Sint32*)&cannons_core_tails_chunk_scene_01_vertices, cannons_core_tails_chunk_scene_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_01 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_01.inc"
    cannons_core_tails_chunk_scene_object_01_fields_0(&cannons_core_tails_chunk_scene_01_model, NULL, NULL)
};

Sint16 cannons_core_tails_chunk_scene_02_model_polygons[292] = {
ASSET_cannons_core_tails_chunk_scene_02_model_polygons
};

CnkNormalStream42 cannons_core_tails_chunk_scene_02_vertices = {
ASSET_cannons_core_tails_chunk_scene_02_vertices
};

NJS_CNK_MODEL cannons_core_tails_chunk_scene_02_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_02_model.inc"
    cannons_core_tails_chunk_scene_02_model_fields_0((Sint32*)&cannons_core_tails_chunk_scene_02_vertices, cannons_core_tails_chunk_scene_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_02 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_02.inc"
    cannons_core_tails_chunk_scene_object_02_fields_0(&cannons_core_tails_chunk_scene_02_model, NULL, &cannons_core_tails_chunk_scene_object_01)
};

Sint16 cannons_core_tails_chunk_scene_03_model_polygons[232] = {
ASSET_cannons_core_tails_chunk_scene_03_model_polygons
};

CnkNormalStream46 cannons_core_tails_chunk_scene_03_vertices = {
ASSET_cannons_core_tails_chunk_scene_03_vertices
};

NJS_CNK_MODEL cannons_core_tails_chunk_scene_03_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_03_model.inc"
    cannons_core_tails_chunk_scene_03_model_fields_0((Sint32*)&cannons_core_tails_chunk_scene_03_vertices, cannons_core_tails_chunk_scene_03_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_03 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_03.inc"
    cannons_core_tails_chunk_scene_object_03_fields_0(&cannons_core_tails_chunk_scene_03_model, &cannons_core_tails_chunk_scene_object_02, NULL)
};

Sint16 cannons_core_tails_chunk_scene_04_model_polygons[306] = {
ASSET_cannons_core_tails_chunk_scene_04_model_polygons
};

CnkNormalStream38 cannons_core_tails_chunk_scene_04_vertices = {
ASSET_cannons_core_tails_chunk_scene_04_vertices
};

NJS_CNK_MODEL cannons_core_tails_chunk_scene_04_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_04_model.inc"
    cannons_core_tails_chunk_scene_04_model_fields_0((Sint32*)&cannons_core_tails_chunk_scene_04_vertices, cannons_core_tails_chunk_scene_04_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_04 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_04.inc"
    cannons_core_tails_chunk_scene_object_04_fields_0(&cannons_core_tails_chunk_scene_04_model, NULL, NULL)
};

NJS_MKEY_A cannons_core_tails_chunk_scene_angle_keys[4] = {
ASSET_cannons_core_tails_chunk_scene_angle_keys
};

NJS_MDATA2 cannons_core_tails_chunk_scene_motion_tracks[1] = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_motion_tracks.inc"
    cannons_core_tails_chunk_scene_motion_tracks_fields_0(cannons_core_tails_chunk_scene_angle_keys)
};

NJS_MOTION cannons_core_tails_chunk_scene_motion = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_motion.inc"
    cannons_core_tails_chunk_scene_motion_fields_0(cannons_core_tails_chunk_scene_motion_tracks)
};

char cannons_core_tails_chunk_gora1_name[6] __attribute__((aligned(4))) = "gora1";

char cannons_core_tails_chunk_f_ball_name[7] __attribute__((aligned(4))) = "f_ball";

char cannons_core_tails_chunk_pupuru1_name[8] __attribute__((aligned(4))) = "pupuru1";

char cannons_core_tails_chunk_pupuru2_name[8] __attribute__((aligned(4))) = "pupuru2";

char cannons_core_tails_chunk_pupuru3_name[8] __attribute__((aligned(4))) = "pupuru3";

char cannons_core_tails_chunk_pupuru4_name[8] __attribute__((aligned(4))) = "pupuru4";

char cannons_core_tails_chunk_pupuru5_name[8] __attribute__((aligned(4))) = "pupuru5";

char cannons_core_tails_chunk_pupuru6_name[8] __attribute__((aligned(4))) = "pupuru6";

char cannons_core_tails_chunk_pupuru7_name[8] __attribute__((aligned(4))) = "pupuru7";

char cannons_core_tails_chunk_pupuru8_name[8] __attribute__((aligned(4))) = "pupuru8";

NJS_TEXNAME cannons_core_tails_chunk_scene_02_texture_names[12] = {
    { cannons_core_tails_chunk_gora1_name, 0x0u, 0x0u },
    { cannons_core_tails_gora_texture_names_gora2_name, 0x0u, 0x0u },
    { cannons_core_tails_gora_texture_names_g_eye_name, 0x0u, 0x0u },
    { cannons_core_tails_chunk_f_ball_name, 0x0u, 0x0u },
    { cannons_core_tails_chunk_pupuru1_name, 0x0u, 0x0u },
    { cannons_core_tails_chunk_pupuru2_name, 0x0u, 0x0u },
    { cannons_core_tails_chunk_pupuru3_name, 0x0u, 0x0u },
    { cannons_core_tails_chunk_pupuru4_name, 0x0u, 0x0u },
    { cannons_core_tails_chunk_pupuru5_name, 0x0u, 0x0u },
    { cannons_core_tails_chunk_pupuru6_name, 0x0u, 0x0u },
    { cannons_core_tails_chunk_pupuru7_name, 0x0u, 0x0u },
    { cannons_core_tails_chunk_pupuru8_name, 0x0u, 0x0u }
};

NJS_TEXLIST cannons_core_tails_chunk_scene_texture_list_02 = { cannons_core_tails_chunk_scene_02_texture_names, 12 };

Sint16 cannons_core_tails_chunk_scene_05_model_polygons[142] = {
ASSET_cannons_core_tails_chunk_scene_05_model_polygons
};

CnkNormalStream15 cannons_core_tails_chunk_scene_05_vertices = {
ASSET_cannons_core_tails_chunk_scene_05_vertices
};

NJS_CNK_MODEL cannons_core_tails_chunk_scene_05_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_05_model.inc"
    cannons_core_tails_chunk_scene_05_model_fields_0((Sint32*)&cannons_core_tails_chunk_scene_05_vertices, cannons_core_tails_chunk_scene_05_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_05 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_05.inc"
    cannons_core_tails_chunk_scene_object_05_fields_0(&cannons_core_tails_chunk_scene_05_model, NULL, NULL)
};

Sint16 cannons_core_tails_chunk_scene_06_model_polygons[292] = {
ASSET_cannons_core_tails_chunk_scene_06_model_polygons
};

CnkNormalStream42 cannons_core_tails_chunk_scene_06_vertices = {
ASSET_cannons_core_tails_chunk_scene_06_vertices
};

NJS_CNK_MODEL cannons_core_tails_chunk_scene_06_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_06_model.inc"
    cannons_core_tails_chunk_scene_06_model_fields_0((Sint32*)&cannons_core_tails_chunk_scene_06_vertices, cannons_core_tails_chunk_scene_06_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_06 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_06.inc"
    cannons_core_tails_chunk_scene_object_06_fields_0(&cannons_core_tails_chunk_scene_06_model, NULL, &cannons_core_tails_chunk_scene_object_05)
};

Sint16 cannons_core_tails_chunk_scene_07_model_polygons[252] = {
ASSET_cannons_core_tails_chunk_scene_07_model_polygons
};

CnkNormalStream46 cannons_core_tails_chunk_scene_07_vertices = {
ASSET_cannons_core_tails_chunk_scene_07_vertices
};

NJS_CNK_MODEL cannons_core_tails_chunk_scene_07_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_07_model.inc"
    cannons_core_tails_chunk_scene_07_model_fields_0((Sint32*)&cannons_core_tails_chunk_scene_07_vertices, cannons_core_tails_chunk_scene_07_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_07 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_07.inc"
    cannons_core_tails_chunk_scene_object_07_fields_0(&cannons_core_tails_chunk_scene_07_model, &cannons_core_tails_chunk_scene_object_06, NULL)
};

Sint16 cannons_core_tails_chunk_scene_08_model_polygons[132] = {
ASSET_cannons_core_tails_chunk_scene_08_model_polygons
};

CnkNormalStream16 cannons_core_tails_chunk_scene_08_vertices = {
ASSET_cannons_core_tails_chunk_scene_08_vertices
};

NJS_CNK_MODEL cannons_core_tails_chunk_scene_08_model = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_08_model.inc"
    cannons_core_tails_chunk_scene_08_model_fields_0((Sint32*)&cannons_core_tails_chunk_scene_08_vertices, cannons_core_tails_chunk_scene_08_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_chunk_scene_object_08 = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_object_08.inc"
    cannons_core_tails_chunk_scene_object_08_fields_0(&cannons_core_tails_chunk_scene_08_model, NULL, NULL)
};
