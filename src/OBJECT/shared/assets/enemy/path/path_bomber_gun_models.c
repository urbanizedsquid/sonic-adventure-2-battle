#include "assets/stg52D/path_bomber_gun_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;

size_assert(CnkNormalStream42, 1020);
size_assert(CnkNormalStream16, 396);
size_assert(CnkNormalStream24, 588);
size_assert(CnkNormalStream49, 1188);
size_assert(CnkNormalStream9, 228);

extern char shared_enemy_num01_textures_enemy_01_texture_name[9];
extern char shared_enemy_num01_textures_gun_logo001_texture_name[12];
extern char shared_enemy_num01_textures_gun_num01_texture_name[10];
extern Sint16 kumi_enemy_signed_halfword_01[366];
extern Sint16 kumi_enemy_signed_halfword_02[172];
extern Sint16 kumi_enemy_signed_halfword_03[276];
extern Sint16 kumi_enemy_halfword_values_01[536];
extern Sint16 kumi_enemy_halfword_values_02[94];
extern NJS_MKEY_A short_city_2p_path_bomber_gun_models_angle_keys[3];
extern NJS_MKEY_F short_city_2p_path_bomber_gun_models_vector_keys[3];
extern NJS_MDATA2 short_city_2p_path_bomber_gun_models_motion_tracks[6];
extern char short_city_2p_path_bomber_gun_models_gun01_texture_name[6];
extern NJS_TEXNAME short_city_2p_path_bomber_gun_models_texture_names[4];

Sint16 kumi_enemy_signed_halfword_01[366] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 short_city_2p_path_bomber_gun_models_01_vertices = {
ASSET_short_city_2p_path_bomber_gun_models_01_vertices
};

NJS_CNK_MODEL short_city_2p_path_bomber_gun_models_01_model = {
#include "assets/stg52D/short_city_2p_path_bomber_gun_models_01_model.inc"
    short_city_2p_path_bomber_gun_models_01_model_fields_0((Sint32*)&short_city_2p_path_bomber_gun_models_01_vertices, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT short_city_2p_path_bomber_gun_models_object_01 = {
#include "assets/stg52D/short_city_2p_path_bomber_gun_models_object_01.inc"
    short_city_2p_path_bomber_gun_models_object_01_fields_0(&short_city_2p_path_bomber_gun_models_01_model, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[172] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 short_city_2p_path_bomber_gun_models_02_vertices = {
ASSET_short_city_2p_path_bomber_gun_models_02_vertices
};

NJS_CNK_MODEL short_city_2p_path_bomber_gun_models_02_model = {
#include "assets/stg52D/short_city_2p_path_bomber_gun_models_02_model.inc"
    short_city_2p_path_bomber_gun_models_02_model_fields_0((Sint32*)&short_city_2p_path_bomber_gun_models_02_vertices, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT short_city_2p_path_bomber_gun_models_object_02 = {
#include "assets/stg52D/short_city_2p_path_bomber_gun_models_object_02.inc"
    short_city_2p_path_bomber_gun_models_object_02_fields_0(&short_city_2p_path_bomber_gun_models_02_model, NULL, &short_city_2p_path_bomber_gun_models_object_01)
};

Sint16 kumi_enemy_signed_halfword_03[276] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 short_city_2p_path_bomber_gun_models_03_vertices = {
ASSET_short_city_2p_path_bomber_gun_models_03_vertices
};

NJS_CNK_MODEL short_city_2p_path_bomber_gun_models_03_model = {
#include "assets/stg52D/short_city_2p_path_bomber_gun_models_03_model.inc"
    short_city_2p_path_bomber_gun_models_03_model_fields_0((Sint32*)&short_city_2p_path_bomber_gun_models_03_vertices, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT short_city_2p_path_bomber_gun_models_object_03 = {
#include "assets/stg52D/short_city_2p_path_bomber_gun_models_object_03.inc"
    short_city_2p_path_bomber_gun_models_object_03_fields_0(&short_city_2p_path_bomber_gun_models_03_model, NULL, &short_city_2p_path_bomber_gun_models_object_02)
};

Sint16 kumi_enemy_halfword_values_01[536] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 short_city_2p_path_bomber_gun_models_04_vertices = {
ASSET_short_city_2p_path_bomber_gun_models_04_vertices
};

NJS_CNK_MODEL short_city_2p_path_bomber_gun_models_04_model = {
#include "assets/stg52D/short_city_2p_path_bomber_gun_models_04_model.inc"
    short_city_2p_path_bomber_gun_models_04_model_fields_0((Sint32*)&short_city_2p_path_bomber_gun_models_04_vertices, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT short_city_2p_path_bomber_gun_models_object_04 = {
#include "assets/stg52D/short_city_2p_path_bomber_gun_models_object_04.inc"
    short_city_2p_path_bomber_gun_models_object_04_fields_0(&short_city_2p_path_bomber_gun_models_04_model, NULL, &short_city_2p_path_bomber_gun_models_object_03)
};

Sint16 kumi_enemy_halfword_values_02[94] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 short_city_2p_path_bomber_gun_models_05_vertices = {
ASSET_short_city_2p_path_bomber_gun_models_05_vertices
};

NJS_CNK_MODEL short_city_2p_path_bomber_gun_models_05_model = {
#include "assets/stg52D/short_city_2p_path_bomber_gun_models_05_model.inc"
    short_city_2p_path_bomber_gun_models_05_model_fields_0((Sint32*)&short_city_2p_path_bomber_gun_models_05_vertices, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT short_city_2p_path_bomber_gun_models_object_05 = {
#include "assets/stg52D/short_city_2p_path_bomber_gun_models_object_05.inc"
    short_city_2p_path_bomber_gun_models_object_05_fields_0(&short_city_2p_path_bomber_gun_models_05_model, NULL, &short_city_2p_path_bomber_gun_models_object_04)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg52D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &short_city_2p_path_bomber_gun_models_object_05, NULL)
};

NJS_MKEY_A short_city_2p_path_bomber_gun_models_angle_keys[3] = {
ASSET_short_city_2p_path_bomber_gun_models_angle_keys
};

NJS_MKEY_F short_city_2p_path_bomber_gun_models_vector_keys[3] = {
ASSET_short_city_2p_path_bomber_gun_models_vector_keys
};

NJS_MDATA2 short_city_2p_path_bomber_gun_models_motion_tracks[6] = {
#include "assets/stg52D/short_city_2p_path_bomber_gun_models_motion_tracks.inc"
    { short_city_2p_path_bomber_gun_models_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_path_bomber_gun_models_motion_tracks_fields_1(NULL, short_city_2p_path_bomber_gun_models_angle_keys) },
    { short_city_2p_path_bomber_gun_models_motion_tracks_fields_2(NULL, NULL) },
    { short_city_2p_path_bomber_gun_models_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_path_bomber_gun_models_motion_tracks_fields_4(NULL, NULL) },
    { short_city_2p_path_bomber_gun_models_motion_tracks_fields_5(short_city_2p_path_bomber_gun_models_vector_keys, NULL) },
};

NJS_MOTION short_city_2p_path_bomber_gun_models_motion = {
#include "assets/stg52D/short_city_2p_path_bomber_gun_models_motion.inc"
    short_city_2p_path_bomber_gun_models_motion_fields_0(short_city_2p_path_bomber_gun_models_motion_tracks)
};

char short_city_2p_path_bomber_gun_models_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME short_city_2p_path_bomber_gun_models_texture_names[4] = {
#include "assets/stg52D/short_city_2p_path_bomber_gun_models_texture_names.inc"
    { short_city_2p_path_bomber_gun_models_texture_names_fields_0(shared_enemy_num01_textures_enemy_01_texture_name) },
    { short_city_2p_path_bomber_gun_models_texture_names_fields_1(short_city_2p_path_bomber_gun_models_gun01_texture_name) },
    { short_city_2p_path_bomber_gun_models_texture_names_fields_2(shared_enemy_num01_textures_gun_logo001_texture_name) },
    { short_city_2p_path_bomber_gun_models_texture_names_fields_3(shared_enemy_num01_textures_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg52D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(short_city_2p_path_bomber_gun_models_texture_names)
};
