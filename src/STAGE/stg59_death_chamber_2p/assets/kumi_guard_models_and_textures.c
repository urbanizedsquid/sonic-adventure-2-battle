#include "src/STAGE/shared/assets/enemy/actors/enemy_texture_names.inc"

#include "assets/stg59D/f003_enemy_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} F003EnemyModelsCnkNormalStream42;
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
} F003EnemyModelsCnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} F003EnemyModelsCnkNormalStream49;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} F003EnemyModelsCnkNormalStream9;

size_assert(CnkNormalVertex, 24);

extern char white_jungle_enemy_01_texture_name[9];
extern char white_jungle_gun_logo001_texture_name[12];
extern char white_jungle_gun_num01_texture_name[10];
extern NJS_TEXNAME KumiEnemyGuardEffectTextureNames[3];
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[366];
extern F003EnemyModelsCnkNormalStream42 death_chamber_2p_f003_enemy_models_01_vertices;
extern NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_01_chunk_model;
extern NJS_CNK_OBJECT death_chamber_2p_f003_enemy_models_object_01;
extern Sint16 kumi_enemy_signed_halfword_02[172];
extern CnkNormalStream16 death_chamber_2p_f003_enemy_models_02_vertices;
extern NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_02_chunk_model;
extern NJS_CNK_OBJECT death_chamber_2p_f003_enemy_models_object_02;
extern Sint16 kumi_enemy_signed_halfword_03[276];
extern F003EnemyModelsCnkNormalStream24 death_chamber_2p_f003_enemy_models_03_vertices;
extern NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_03_chunk_model;
extern NJS_CNK_OBJECT death_chamber_2p_f003_enemy_models_object_03;
extern Sint16 kumi_enemy_halfword_values_01[536];
extern F003EnemyModelsCnkNormalStream49 death_chamber_2p_f003_enemy_models_04_vertices;
extern NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_04_chunk_model;
extern NJS_CNK_OBJECT death_chamber_2p_f003_enemy_models_object_04;
extern Sint16 kumi_enemy_halfword_values_02[94];
extern F003EnemyModelsCnkNormalStream9 death_chamber_2p_f003_enemy_models_05_vertices;
extern NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_05_chunk_model;
extern NJS_CNK_OBJECT death_chamber_2p_f003_enemy_models_object_05;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A death_chamber_2p_f003_enemy_models_angle_keys[3];
extern NJS_MKEY_F death_chamber_2p_f003_enemy_models_vector_keys[3];
extern NJS_MDATA2 death_chamber_2p_f003_enemy_models_motion_tracks[6];
extern NJS_MOTION deathchamber_2p_kumi_guard_models_and_textures_motion;
extern char death_chamber_2p_f003_enemy_models_gun01_name[6];
extern NJS_TEXNAME death_chamber_2p_f003_enemy_models_texture_names[4];
extern NJS_TEXLIST kumi_enemy_texture_list_01;

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg59D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(KumiEnemyGuardEffectTextureNames)
};

Sint16 kumi_enemy_signed_halfword_01[366] = {
ASSET_kumi_enemy_signed_halfword_01
};

F003EnemyModelsCnkNormalStream42 death_chamber_2p_f003_enemy_models_01_vertices = {
ASSET_death_chamber_2p_f003_enemy_models_01_vertices
};

NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_01_chunk_model = {
#include "assets/stg59D/death_chamber_2p_f003_enemy_models_01_model.inc"
    death_chamber_2p_f003_enemy_models_01_model_fields_0((Sint32*)&death_chamber_2p_f003_enemy_models_01_vertices, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT death_chamber_2p_f003_enemy_models_object_01 = {
#include "assets/stg59D/death_chamber_2p_f003_enemy_models_object_01.inc"
    death_chamber_2p_f003_enemy_models_object_01_fields_0(&death_chamber_2p_f003_enemy_models_01_chunk_model, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[172] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 death_chamber_2p_f003_enemy_models_02_vertices = {
ASSET_death_chamber_2p_f003_enemy_models_02_vertices
};

NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_02_chunk_model = {
#include "assets/stg59D/death_chamber_2p_f003_enemy_models_02_model.inc"
    death_chamber_2p_f003_enemy_models_02_model_fields_0((Sint32*)&death_chamber_2p_f003_enemy_models_02_vertices, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT death_chamber_2p_f003_enemy_models_object_02 = {
#include "assets/stg59D/death_chamber_2p_f003_enemy_models_object_02.inc"
    death_chamber_2p_f003_enemy_models_object_02_fields_0(&death_chamber_2p_f003_enemy_models_02_chunk_model, NULL, &death_chamber_2p_f003_enemy_models_object_01)
};

Sint16 kumi_enemy_signed_halfword_03[276] = {
ASSET_kumi_enemy_signed_halfword_03
};

F003EnemyModelsCnkNormalStream24 death_chamber_2p_f003_enemy_models_03_vertices = {
ASSET_death_chamber_2p_f003_enemy_models_03_vertices
};

NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_03_chunk_model = {
#include "assets/stg59D/death_chamber_2p_f003_enemy_models_03_model.inc"
    death_chamber_2p_f003_enemy_models_03_model_fields_0((Sint32*)&death_chamber_2p_f003_enemy_models_03_vertices, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT death_chamber_2p_f003_enemy_models_object_03 = {
#include "assets/stg59D/death_chamber_2p_f003_enemy_models_object_03.inc"
    death_chamber_2p_f003_enemy_models_object_03_fields_0(&death_chamber_2p_f003_enemy_models_03_chunk_model, NULL, &death_chamber_2p_f003_enemy_models_object_02)
};

Sint16 kumi_enemy_halfword_values_01[536] = {
ASSET_kumi_enemy_halfword_values_01
};

F003EnemyModelsCnkNormalStream49 death_chamber_2p_f003_enemy_models_04_vertices = {
ASSET_death_chamber_2p_f003_enemy_models_04_vertices
};

NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_04_chunk_model = {
#include "assets/stg59D/death_chamber_2p_f003_enemy_models_04_model.inc"
    death_chamber_2p_f003_enemy_models_04_model_fields_0((Sint32*)&death_chamber_2p_f003_enemy_models_04_vertices, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT death_chamber_2p_f003_enemy_models_object_04 = {
#include "assets/stg59D/death_chamber_2p_f003_enemy_models_object_04.inc"
    death_chamber_2p_f003_enemy_models_object_04_fields_0(&death_chamber_2p_f003_enemy_models_04_chunk_model, NULL, &death_chamber_2p_f003_enemy_models_object_03)
};

Sint16 kumi_enemy_halfword_values_02[94] = {
ASSET_kumi_enemy_halfword_values_02
};

F003EnemyModelsCnkNormalStream9 death_chamber_2p_f003_enemy_models_05_vertices = {
ASSET_death_chamber_2p_f003_enemy_models_05_vertices
};

NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_05_chunk_model = {
#include "assets/stg59D/death_chamber_2p_f003_enemy_models_05_model.inc"
    death_chamber_2p_f003_enemy_models_05_model_fields_0((Sint32*)&death_chamber_2p_f003_enemy_models_05_vertices, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT death_chamber_2p_f003_enemy_models_object_05 = {
#include "assets/stg59D/death_chamber_2p_f003_enemy_models_object_05.inc"
    death_chamber_2p_f003_enemy_models_object_05_fields_0(&death_chamber_2p_f003_enemy_models_05_chunk_model, NULL, &death_chamber_2p_f003_enemy_models_object_04)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg59D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &death_chamber_2p_f003_enemy_models_object_05, NULL)
};

NJS_MKEY_A death_chamber_2p_f003_enemy_models_angle_keys[3] = {
ASSET_death_chamber_2p_f003_enemy_models_angle_keys
};

NJS_MKEY_F death_chamber_2p_f003_enemy_models_vector_keys[3] = {
ASSET_death_chamber_2p_f003_enemy_models_vector_keys
};

NJS_MDATA2 death_chamber_2p_f003_enemy_models_motion_tracks[6] = {
#include "assets/stg59D/death_chamber_2p_f003_enemy_models_motion_tracks.inc"
    { death_chamber_2p_f003_enemy_models_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_f003_enemy_models_motion_tracks_fields_1(NULL, death_chamber_2p_f003_enemy_models_angle_keys) },
    { death_chamber_2p_f003_enemy_models_motion_tracks_fields_2(NULL, NULL) },
    { death_chamber_2p_f003_enemy_models_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_f003_enemy_models_motion_tracks_fields_4(NULL, NULL) },
    { death_chamber_2p_f003_enemy_models_motion_tracks_fields_5(death_chamber_2p_f003_enemy_models_vector_keys, NULL) },
};

NJS_MOTION deathchamber_2p_kumi_guard_models_and_textures_motion = {
#include "assets/stg59D/death_chamber_2p_f003_enemy_models_motion.inc"
    death_chamber_2p_f003_enemy_models_motion_fields_0(death_chamber_2p_f003_enemy_models_motion_tracks)
};

char death_chamber_2p_f003_enemy_models_gun01_name[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME death_chamber_2p_f003_enemy_models_texture_names[4] = {
#include "assets/stg59D/death_chamber_2p_f003_enemy_models_texture_names.inc"
    { death_chamber_2p_f003_enemy_models_texture_names_fields_0(white_jungle_enemy_01_texture_name) },
    { death_chamber_2p_f003_enemy_models_texture_names_fields_1(death_chamber_2p_f003_enemy_models_gun01_name) },
    { death_chamber_2p_f003_enemy_models_texture_names_fields_2(white_jungle_gun_logo001_texture_name) },
    { death_chamber_2p_f003_enemy_models_texture_names_fields_3(white_jungle_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg59D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(death_chamber_2p_f003_enemy_models_texture_names)
};

#include "assets/stg59D/ninja_vertex_assets.inc"

#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
size_assert(F003EnemyModelsCnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);
size_assert(F003EnemyModelsCnkNormalStream42,1020);
size_assert(F003EnemyModelsCnkNormalStream49,1188);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51,1236);
size_assert(F003EnemyModelsCnkNormalStream9,228);
extern Sint16 death_chamber_2p_ninja_vertex_01_model_polygons[366];
extern F003EnemyModelsCnkNormalStream42 death_chamber_2p_ninja_vertex_01_vertices;
extern NJS_CNK_MODEL death_chamber_2p_ninja_vertex_01_model;
extern NJS_CNK_OBJECT death_chamber_2p_ninja_vertex_object_01;
extern Sint16 death_chamber_2p_ninja_vertex_02_model_polygons[458];
extern CnkNormalStream51 death_chamber_2p_ninja_vertex_02_vertices;
extern NJS_CNK_MODEL death_chamber_2p_ninja_vertex_02_model;
extern NJS_CNK_OBJECT death_chamber_2p_ninja_vertex_object_02;
extern Sint16 death_chamber_2p_ninja_vertex_03_model_polygons[218];
extern CnkNormalStream25 death_chamber_2p_ninja_vertex_03_vertices;
extern NJS_CNK_MODEL death_chamber_2p_ninja_vertex_03_model;
extern NJS_CNK_OBJECT death_chamber_2p_ninja_vertex_object_03;
extern Sint16 death_chamber_2p_ninja_vertex_04_model_polygons[276];
extern F003EnemyModelsCnkNormalStream24 death_chamber_2p_ninja_vertex_04_vertices;
extern NJS_CNK_MODEL death_chamber_2p_ninja_vertex_04_model;
extern NJS_CNK_OBJECT death_chamber_2p_ninja_vertex_object_04;
extern Sint16 death_chamber_2p_ninja_vertex_05_model_polygons[536];
extern F003EnemyModelsCnkNormalStream49 death_chamber_2p_ninja_vertex_05_vertices;
extern NJS_CNK_MODEL death_chamber_2p_ninja_vertex_05_model;
extern NJS_CNK_OBJECT death_chamber_2p_ninja_vertex_object_05;
extern Sint16 death_chamber_2p_ninja_vertex_06_model_polygons[94];
extern F003EnemyModelsCnkNormalStream9 death_chamber_2p_ninja_vertex_06_vertices;
extern NJS_CNK_MODEL death_chamber_2p_ninja_vertex_06_model;
extern NJS_CNK_OBJECT death_chamber_2p_ninja_vertex_object_06;

Sint16 death_chamber_2p_ninja_vertex_01_model_polygons[366] = {
ASSET_death_chamber_2p_ninja_vertex_01_model_polygons
};

F003EnemyModelsCnkNormalStream42 death_chamber_2p_ninja_vertex_01_vertices = {
ASSET_death_chamber_2p_ninja_vertex_01_vertices
};

NJS_CNK_MODEL death_chamber_2p_ninja_vertex_01_model = {
#include "assets/stg59D/death_chamber_2p_ninja_vertex_01_model.inc"
    death_chamber_2p_ninja_vertex_01_model_fields_0((Sint32*)&death_chamber_2p_ninja_vertex_01_vertices, death_chamber_2p_ninja_vertex_01_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_ninja_vertex_object_01 = {
#include "assets/stg59D/death_chamber_2p_ninja_vertex_object_01.inc"
    death_chamber_2p_ninja_vertex_object_01_fields_0(&death_chamber_2p_ninja_vertex_01_model, NULL, NULL)
};

Sint16 death_chamber_2p_ninja_vertex_02_model_polygons[458] = {
ASSET_death_chamber_2p_ninja_vertex_02_model_polygons
};

CnkNormalStream51 death_chamber_2p_ninja_vertex_02_vertices = {
ASSET_death_chamber_2p_ninja_vertex_02_vertices
};

NJS_CNK_MODEL death_chamber_2p_ninja_vertex_02_model = {
#include "assets/stg59D/death_chamber_2p_ninja_vertex_02_model.inc"
    death_chamber_2p_ninja_vertex_02_model_fields_0((Sint32*)&death_chamber_2p_ninja_vertex_02_vertices, death_chamber_2p_ninja_vertex_02_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_ninja_vertex_object_02 = {
#include "assets/stg59D/death_chamber_2p_ninja_vertex_object_02.inc"
    death_chamber_2p_ninja_vertex_object_02_fields_0(&death_chamber_2p_ninja_vertex_02_model, NULL, &death_chamber_2p_ninja_vertex_object_01)
};

Sint16 death_chamber_2p_ninja_vertex_03_model_polygons[218] = {
ASSET_death_chamber_2p_ninja_vertex_03_model_polygons
};

CnkNormalStream25 death_chamber_2p_ninja_vertex_03_vertices = {
ASSET_death_chamber_2p_ninja_vertex_03_vertices
};

NJS_CNK_MODEL death_chamber_2p_ninja_vertex_03_model = {
#include "assets/stg59D/death_chamber_2p_ninja_vertex_03_model.inc"
    death_chamber_2p_ninja_vertex_03_model_fields_0((Sint32*)&death_chamber_2p_ninja_vertex_03_vertices, death_chamber_2p_ninja_vertex_03_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_ninja_vertex_object_03 = {
#include "assets/stg59D/death_chamber_2p_ninja_vertex_object_03.inc"
    death_chamber_2p_ninja_vertex_object_03_fields_0(&death_chamber_2p_ninja_vertex_03_model, NULL, &death_chamber_2p_ninja_vertex_object_02)
};

Sint16 death_chamber_2p_ninja_vertex_04_model_polygons[276] = {
ASSET_death_chamber_2p_ninja_vertex_04_model_polygons
};

F003EnemyModelsCnkNormalStream24 death_chamber_2p_ninja_vertex_04_vertices = {
ASSET_death_chamber_2p_ninja_vertex_04_vertices
};

NJS_CNK_MODEL death_chamber_2p_ninja_vertex_04_model = {
#include "assets/stg59D/death_chamber_2p_ninja_vertex_04_model.inc"
    death_chamber_2p_ninja_vertex_04_model_fields_0((Sint32*)&death_chamber_2p_ninja_vertex_04_vertices, death_chamber_2p_ninja_vertex_04_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_ninja_vertex_object_04 = {
#include "assets/stg59D/death_chamber_2p_ninja_vertex_object_04.inc"
    death_chamber_2p_ninja_vertex_object_04_fields_0(&death_chamber_2p_ninja_vertex_04_model, NULL, &death_chamber_2p_ninja_vertex_object_03)
};

Sint16 death_chamber_2p_ninja_vertex_05_model_polygons[536] = {
ASSET_death_chamber_2p_ninja_vertex_05_model_polygons
};

F003EnemyModelsCnkNormalStream49 death_chamber_2p_ninja_vertex_05_vertices = {
ASSET_death_chamber_2p_ninja_vertex_05_vertices
};

NJS_CNK_MODEL death_chamber_2p_ninja_vertex_05_model = {
#include "assets/stg59D/death_chamber_2p_ninja_vertex_05_model.inc"
    death_chamber_2p_ninja_vertex_05_model_fields_0((Sint32*)&death_chamber_2p_ninja_vertex_05_vertices, death_chamber_2p_ninja_vertex_05_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_ninja_vertex_object_05 = {
#include "assets/stg59D/death_chamber_2p_ninja_vertex_object_05.inc"
    death_chamber_2p_ninja_vertex_object_05_fields_0(&death_chamber_2p_ninja_vertex_05_model, NULL, &death_chamber_2p_ninja_vertex_object_04)
};

Sint16 death_chamber_2p_ninja_vertex_06_model_polygons[94] = {
ASSET_death_chamber_2p_ninja_vertex_06_model_polygons
};

F003EnemyModelsCnkNormalStream9 death_chamber_2p_ninja_vertex_06_vertices = {
ASSET_death_chamber_2p_ninja_vertex_06_vertices
};

NJS_CNK_MODEL death_chamber_2p_ninja_vertex_06_model = {
#include "assets/stg59D/death_chamber_2p_ninja_vertex_06_model.inc"
    death_chamber_2p_ninja_vertex_06_model_fields_0((Sint32*)&death_chamber_2p_ninja_vertex_06_vertices, death_chamber_2p_ninja_vertex_06_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_ninja_vertex_object_06 = {
#include "assets/stg59D/death_chamber_2p_ninja_vertex_object_06.inc"
    death_chamber_2p_ninja_vertex_object_06_fields_0(&death_chamber_2p_ninja_vertex_06_model, NULL, &death_chamber_2p_ninja_vertex_object_05)
};

#include "src/OBJECT/shared/assets/enemy/actors/enemy_object_links.inc"

#include "assets/stg59D/chunk_models.inc"

#include "src/STAGE/shared/assets/death_chamber/geometry/death_chamber_chunk_models.inc"

extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_18;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_03;
extern NJS_MKEY_A death_chamber_2p_chunk_models_angle_keys[3];
extern NJS_MKEY_F death_chamber_2p_chunk_models_vector_keys[3];
extern NJS_MDATA2 death_chamber_2p_chunk_models_motion_tracks[7];
extern NJS_MOTION death_chamber_2p_chunk_models_motion;
extern char death_chamber_2p_chunk_models_sikake_01_128_name[14];
extern NJS_TEXNAME death_chamber_2p_chunk_models_texture_names[2];
extern NJS_TEXLIST kumi_enemy_texture_list_03;
extern char white_jungle_enemy_01_texture_name[9];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg59D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &shared_chunk_models_chunk_objects_18, NULL)
};

NJS_MKEY_A death_chamber_2p_chunk_models_angle_keys[3] = {
ASSET_death_chamber_2p_chunk_models_angle_keys
};

NJS_MKEY_F death_chamber_2p_chunk_models_vector_keys[3] = {
ASSET_death_chamber_2p_chunk_models_vector_keys
};

NJS_MDATA2 death_chamber_2p_chunk_models_motion_tracks[7] = {
#include "assets/stg59D/death_chamber_2p_chunk_models_motion_tracks.inc"
    { death_chamber_2p_chunk_models_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_chunk_models_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_chunk_models_motion_tracks_fields_2(NULL, NULL) },
    { death_chamber_2p_chunk_models_motion_tracks_fields_3(NULL, death_chamber_2p_chunk_models_angle_keys) },
    { death_chamber_2p_chunk_models_motion_tracks_fields_4(NULL, NULL) },
    { death_chamber_2p_chunk_models_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_chunk_models_motion_tracks_fields_6(death_chamber_2p_chunk_models_vector_keys, NULL) },
};

NJS_MOTION death_chamber_2p_chunk_models_motion = {
#include "assets/stg59D/death_chamber_2p_chunk_models_motion.inc"
    death_chamber_2p_chunk_models_motion_fields_0(death_chamber_2p_chunk_models_motion_tracks)
};

char death_chamber_2p_chunk_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME death_chamber_2p_chunk_models_texture_names[2] = {
#include "assets/stg59D/death_chamber_2p_chunk_models_texture_names.inc"
    { death_chamber_2p_chunk_models_texture_names_fields_0(white_jungle_enemy_01_texture_name) },
    { death_chamber_2p_chunk_models_texture_names_fields_1(death_chamber_2p_chunk_models_sikake_01_128_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg59D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(death_chamber_2p_chunk_models_texture_names)
};

#include "assets/stg59D/chunk_models_vertex_streams.inc"

#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#undef CNK_COLOR32
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17,420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;
size_assert(CnkNormalStream83,2004);
extern Sint16 death_chamber_2p_object_meshes_model_polygons[167];
extern CnkNormalStream17 death_chamber_2p_object_meshes_01_vertices;
extern NJS_CNK_MODEL death_chamber_2p_object_meshes_model;
extern NJS_CNK_OBJECT death_chamber_2p_object_meshes_object;
extern Sint16 death_chamber_2p_object_meshes_model_02_polygons[649];
extern CnkNormalStream83 death_chamber_2p_object_meshes_02_vertices;
extern NJS_CNK_MODEL death_chamber_2p_object_meshes_model_02;

Sint16 death_chamber_2p_object_meshes_model_polygons[167] = {
ASSET_death_chamber_2p_object_meshes_model_polygons
};

CnkNormalStream17 death_chamber_2p_object_meshes_01_vertices = {
ASSET_death_chamber_2p_object_meshes_01_vertices
};

NJS_CNK_MODEL death_chamber_2p_object_meshes_model = {
#include "assets/stg59D/death_chamber_2p_object_meshes_model.inc"
    death_chamber_2p_object_meshes_model_fields_0((Sint32*)&death_chamber_2p_object_meshes_01_vertices, death_chamber_2p_object_meshes_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_object_meshes_object = {
#include "assets/stg59D/death_chamber_2p_object_meshes_object.inc"
    death_chamber_2p_object_meshes_object_fields_0(&death_chamber_2p_object_meshes_model, NULL, NULL)
};

Sint16 death_chamber_2p_object_meshes_model_02_polygons[649] = {
ASSET_death_chamber_2p_object_meshes_model_02_polygons
};

CnkNormalStream83 death_chamber_2p_object_meshes_02_vertices = {
ASSET_death_chamber_2p_object_meshes_02_vertices
};

NJS_CNK_MODEL death_chamber_2p_object_meshes_model_02 = {
#include "assets/stg59D/death_chamber_2p_object_meshes_model_02.inc"
    death_chamber_2p_object_meshes_model_02_fields_0((Sint32*)&death_chamber_2p_object_meshes_02_vertices, death_chamber_2p_object_meshes_model_02_polygons)
};

extern NJS_CNK_OBJECT death_chamber_2p_object_meshes_object;
extern NJS_CNK_MODEL death_chamber_2p_object_meshes_model_02;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_04;
extern NJS_MKEY_F death_chamber_2p_object_meshes_vector_keys[3];
extern NJS_MDATA2 death_chamber_2p_object_meshes_motion_tracks[2];
extern NJS_MOTION death_chamber_2p_object_meshes_motion;

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg59D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&death_chamber_2p_object_meshes_model_02, &death_chamber_2p_object_meshes_object, NULL)
};

NJS_MKEY_F death_chamber_2p_object_meshes_vector_keys[3] = {
ASSET_death_chamber_2p_object_meshes_vector_keys
};

NJS_MDATA2 death_chamber_2p_object_meshes_motion_tracks[2] = {
#include "assets/stg59D/death_chamber_2p_object_meshes_motion_tracks.inc"
    { death_chamber_2p_object_meshes_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_object_meshes_motion_tracks_fields_1(death_chamber_2p_object_meshes_vector_keys, NULL) },
};

NJS_MOTION death_chamber_2p_object_meshes_motion = {
#include "assets/stg59D/death_chamber_2p_object_meshes_motion.inc"
    death_chamber_2p_object_meshes_motion_fields_0(death_chamber_2p_object_meshes_motion_tracks)
};

char death_chamber_2p_object_meshes_pika01_name[7] __attribute__((aligned(4))) = "pika01";
char death_chamber_2p_object_meshes_pika02_name[7] __attribute__((aligned(4))) = "pika02";
char death_chamber_2p_object_meshes_pika03_name[7] __attribute__((aligned(4))) = "pika03";
char death_chamber_2p_object_meshes_pika04_name[7] __attribute__((aligned(4))) = "pika04";
char death_chamber_2p_object_meshes_pika05_name[7] __attribute__((aligned(4))) = "pika05";
char death_chamber_2p_object_meshes_pika06_name[7] __attribute__((aligned(4))) = "pika06";
char death_chamber_2p_object_meshes_pika07_name[7] __attribute__((aligned(4))) = "pika07";
char death_chamber_2p_object_meshes_pika08_name[7] __attribute__((aligned(4))) = "pika08";
char death_chamber_2p_object_meshes_pika09_name[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_01 = {
#include "assets/stg59D/death_chamber_2p_object_meshes_texture_names_01.inc"
    death_chamber_2p_object_meshes_texture_names_01_fields_0(death_chamber_2p_object_meshes_pika01_name)
};
NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_02 = {
#include "assets/stg59D/death_chamber_2p_object_meshes_texture_names_02.inc"
    death_chamber_2p_object_meshes_texture_names_02_fields_0(death_chamber_2p_object_meshes_pika02_name)
};
NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_03 = {
#include "assets/stg59D/death_chamber_2p_object_meshes_texture_names_03.inc"
    death_chamber_2p_object_meshes_texture_names_03_fields_0(death_chamber_2p_object_meshes_pika03_name)
};
NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_04 = {
#include "assets/stg59D/death_chamber_2p_object_meshes_texture_names_04.inc"
    death_chamber_2p_object_meshes_texture_names_04_fields_0(death_chamber_2p_object_meshes_pika04_name)
};
NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_05 = {
#include "assets/stg59D/death_chamber_2p_object_meshes_texture_names_05.inc"
    death_chamber_2p_object_meshes_texture_names_05_fields_0(death_chamber_2p_object_meshes_pika05_name)
};
NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_06 = {
#include "assets/stg59D/death_chamber_2p_object_meshes_texture_names_06.inc"
    death_chamber_2p_object_meshes_texture_names_06_fields_0(death_chamber_2p_object_meshes_pika06_name)
};
NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_07 = {
#include "assets/stg59D/death_chamber_2p_object_meshes_texture_names_07.inc"
    death_chamber_2p_object_meshes_texture_names_07_fields_0(death_chamber_2p_object_meshes_pika07_name)
};
NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_08 = {
#include "assets/stg59D/death_chamber_2p_object_meshes_texture_names_08.inc"
    death_chamber_2p_object_meshes_texture_names_08_fields_0(death_chamber_2p_object_meshes_pika08_name)
};
NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_09 = {
#include "assets/stg59D/death_chamber_2p_object_meshes_texture_names_09.inc"
    death_chamber_2p_object_meshes_texture_names_09_fields_0(death_chamber_2p_object_meshes_pika09_name)
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg59D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(&death_chamber_2p_object_meshes_texture_names_01)
};

#define CNK_MATERIAL(kind, source, destination, words) (Sint16)((kind)|(source)|(destination)), (Sint16)(words)
#define CNK_DIFFUSE(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_AMBIENT(noop,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((noop)<<8)|(r))
#define CNK_SPECULAR(exponent,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((exponent)<<8)|(r))
#define CNK_TEXTURE(state,filter,sample,id) (Sint16)(NJD_CT_TID|(state)), (Sint16)((filter)|(sample)|(id))
#define CNK_STRIPS(kind,state,words,count) (Sint16)((kind)|(state)), (Sint16)(words), (Sint16)(count)
#define CNK_STRIP_LENGTH(count,negative) (Sint16)((negative)?-(count):(count))
#define CNK_INDEX(index) (Sint16)(index)
#define CNK_INDEX_UV(index,u,v) (Sint16)(index), (Sint16)(u), (Sint16)(v)
#define CNK_RETAINED_ALIGN16 (Sint16)0

Sint16 death_chamber_2p_kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_lbl_59_data_104C74
};

#include "assets/stg59D/chunk_models_texture_names.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalVertexList66;

size_assert(CnkNormalVertexList66, 1596);
size_assert(CnkNormalVertex, 24);

extern Sint16 death_chamber_2p_kumi_enemy_chunk_model_polygon_commands[];
extern NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_01;
extern NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_02;
extern NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_03;
extern NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_04;
extern NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_05;
extern NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_06;
extern NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_07;
extern NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_08;
extern NJS_TEXNAME death_chamber_2p_object_meshes_texture_names_09;
extern CnkNormalVertexList66 death_chamber_2p_chunk_model_cnk_normal_vertex_list66;
extern NJS_CNK_MODEL kumi_enemy_chunk_model;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_05;

/* Chunk vertex geometry and object graph. */

CnkNormalVertexList66 death_chamber_2p_chunk_model_cnk_normal_vertex_list66 = {
ASSET_chunk_models_mesh_01_cnk_normal_vertex_list66
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg59D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&death_chamber_2p_chunk_model_cnk_normal_vertex_list66, death_chamber_2p_kumi_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg59D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, 0, 0)
};

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[8];
} UVStrip8;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} UVStrip10;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[11];
} UVStrip11;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[17];
} UVStrip17;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[30];
} UVStrip30;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip17 strip0;
    UVStrip30 strip1;
    UVStrip10 strip2;
    UVStrip8 strip3;
    UVStrip8 strip4;
    UVStrip17 strip5;
    UVStrip6 strip6;
    UVStrip11 strip7;
    UVStrip4 strip8;
    UVStrip12 strip9;
    UVStrip12 strip10;
    UVStrip4 strip11;
    UVStrip11 strip12;
    UVStrip6 strip13;
} UvStripProgram14;
size_assert(UvStripProgram14, 684);

UvStripProgram14 death_chamber_2p_chunk_model_105058_uv_strip_program14 = {
ASSET_chunk_models_mesh_01_uv_strip_program14
};

extern NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_05_chunk_model;
extern NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_02_chunk_model;
extern NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_03_chunk_model;
extern NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_01_chunk_model;
extern NJS_CNK_MODEL death_chamber_2p_f003_enemy_models_04_chunk_model;
extern NJS_CNK_MODEL death_chamber_2p_ninja_vertex_02_model;
extern NJS_CNK_MODEL death_chamber_2p_ninja_vertex_03_model;
extern NJS_CNK_MODEL death_chamber_2p_ninja_vertex_04_model;
extern NJS_CNK_MODEL death_chamber_2p_ninja_vertex_01_model;
extern NJS_CNK_MODEL death_chamber_2p_ninja_vertex_05_model;
extern NJS_CNK_MODEL death_chamber_2p_ninja_vertex_06_model;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_15;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_16;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_17;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_14;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_18;
extern NJS_CNK_MODEL death_chamber_2p_object_meshes_model;
extern NJS_CNK_MODEL death_chamber_2p_object_meshes_model_02;
extern NJS_MOTION deathchamber_2p_kumi_guard_models_and_textures_motion;
extern NJS_MOTION death_chamber_2p_chunk_models_motion;
extern NJS_MOTION death_chamber_2p_enemy_object_links_motion_01;
extern NJS_MOTION death_chamber_2p_enemy_object_links_motion_02;
extern NJS_MOTION death_chamber_2p_object_meshes_motion;

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg59D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, &death_chamber_2p_chunk_model_105058_uv_strip_program14.stripnum, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg59D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&death_chamber_2p_f003_enemy_models_05_chunk_model, &death_chamber_2p_f003_enemy_models_02_chunk_model, &death_chamber_2p_f003_enemy_models_03_chunk_model, &death_chamber_2p_f003_enemy_models_01_chunk_model, &death_chamber_2p_f003_enemy_models_04_chunk_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg59D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&death_chamber_2p_ninja_vertex_02_model, &death_chamber_2p_ninja_vertex_03_model, &death_chamber_2p_ninja_vertex_04_model, &death_chamber_2p_ninja_vertex_01_model, &death_chamber_2p_ninja_vertex_05_model, &death_chamber_2p_ninja_vertex_06_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg59D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&shared_chunk_models_chunk_models_15, &shared_chunk_models_chunk_models_16, &shared_chunk_models_chunk_models_17, &shared_chunk_models_chunk_models_14, &shared_chunk_models_chunk_models_18),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg59D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&death_chamber_2p_object_meshes_model, &death_chamber_2p_object_meshes_model_02),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg59D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&death_chamber_2p_object_meshes_texture_names_01) },
    { kumi_enemy_texture_list_05_fields_1(&death_chamber_2p_object_meshes_texture_names_02) },
    { kumi_enemy_texture_list_05_fields_2(&death_chamber_2p_object_meshes_texture_names_03) },
    { kumi_enemy_texture_list_05_fields_3(&death_chamber_2p_object_meshes_texture_names_04) },
    { kumi_enemy_texture_list_05_fields_4(&death_chamber_2p_object_meshes_texture_names_05) },
    { kumi_enemy_texture_list_05_fields_5(&death_chamber_2p_object_meshes_texture_names_06) },
    { kumi_enemy_texture_list_05_fields_6(&death_chamber_2p_object_meshes_texture_names_07) },
    { kumi_enemy_texture_list_05_fields_7(&death_chamber_2p_object_meshes_texture_names_08) },
    { kumi_enemy_texture_list_05_fields_8(&death_chamber_2p_object_meshes_texture_names_09) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg59D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&deathchamber_2p_kumi_guard_models_and_textures_motion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&death_chamber_2p_chunk_models_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&death_chamber_2p_enemy_object_links_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_3(&death_chamber_2p_enemy_object_links_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_4(&death_chamber_2p_object_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_5(&death_chamber_2p_object_meshes_motion) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
