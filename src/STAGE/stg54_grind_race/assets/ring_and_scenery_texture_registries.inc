#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST pyramid_cave_2p_splash_textures_texture_list_01;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST stageSparkParticleTextureList;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST pyramid_cave_2p_rocket_and_snow_textures_texture_list_01;
extern NJS_TEXLIST DustTextureList;
extern NJS_TEXLIST pyramid_cave_2p_rocket_and_snow_textures_texture_list_02;
extern NJS_TEXLIST pyramid_cave_2p_splash_textures_texture_list_03;
extern NJS_TEXLIST pyramid_cave_2p_splash_textures_texture_list_02;
extern NJS_TEXLIST pyramid_cave_2p_scene_texture_list;
extern NJS_TEXLIST shared_explosion_textures_texture_lists_2;
extern NJS_TEXLIST pyramid_cave_2p_splash_textures_texture_list_04;

char pyramid_cave_2p_ring_and_ring_name[5] __attribute__((aligned(4))) = "Ring";
char pyramid_cave_2p_ring_and_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";
char TextureNameSikake5164[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME pyramid_cave_2p_ring_and_scenery_texture_registries_01_texture_names[2] = {
    { pyramid_cave_2p_ring_and_sikake_02_128_name, 0, 0 },
    { TextureNameSikake5164, 0, 0 },
};
NJS_TEXLIST pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_01 = { pyramid_cave_2p_ring_and_scenery_texture_registries_01_texture_names, 2 };

char pyramid_cave_2p_ring_and_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";
NJS_TEXNAME pyramid_cave_2p_ring_and_scenery_texture_registries_02_texture_names[1] = { { pyramid_cave_2p_ring_and_sikake_52_32_name, 0, 0 } };
NJS_TEXLIST pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_02 = { pyramid_cave_2p_ring_and_scenery_texture_registries_02_texture_names, 1 };
NJS_TEXNAME pyramid_cave_2p_ring_and_scenery_texture_registries_03_texture_names[1] = { { pyramid_cave_2p_ring_and_sikake_02_128_name, 0, 0 } };
NJS_TEXLIST pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_03 = { pyramid_cave_2p_ring_and_scenery_texture_registries_03_texture_names, 1 };
NJS_TEXNAME pyramid_cave_2p_ring_and_scenery_texture_registries_04_texture_names[1] = { { pyramid_cave_2p_ring_and_sikake_52_32_name, 0, 0 } };
NJS_TEXLIST pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_04 = { pyramid_cave_2p_ring_and_scenery_texture_registries_04_texture_names, 1 };

NJS_TEXLIST *pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_table_01[5] = {
    &pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_01, &pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_04, &pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_03,
    &pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_02, NULL,
};

NJS_TEXLIST *pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_table_02[14] = {
    &pyramid_cave_2p_splash_textures_texture_list_01, &al_fast_animated_particle_textures, &stageSparkParticleTextureList, &RingGroupTextures,
    &pyramid_cave_2p_rocket_and_snow_textures_texture_list_01, &DustTextureList, &pyramid_cave_2p_rocket_and_snow_textures_texture_list_02, &pyramid_cave_2p_splash_textures_texture_list_03,
    &pyramid_cave_2p_splash_textures_texture_list_02, &pyramid_cave_2p_scene_texture_list, &shared_explosion_textures_texture_lists_2, &pyramid_cave_2p_splash_textures_texture_list_04,
    NULL, NULL,
};

char pyramid_cave_2p_ring_and_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";
NJS_TEXNAME pyramid_cave_2p_ring_and_scenery_texture_registries_05_texture_names[1] = { { pyramid_cave_2p_ring_and_sikake_09_32_name, 0, 0 } };
NJS_TEXLIST pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_05 = { pyramid_cave_2p_ring_and_scenery_texture_registries_05_texture_names, 1 };
NJS_TEXNAME pyramid_cave_2p_ring_and_scenery_texture_registries_06_texture_names[1] = { { pyramid_cave_2p_ring_and_sikake_09_32_name, 0, 0 } };
NJS_TEXLIST pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_06 = { pyramid_cave_2p_ring_and_scenery_texture_registries_06_texture_names, 1 };
NJS_TEXNAME pyramid_cave_2p_ring_and_scenery_texture_registries_07_texture_names[1] = { { pyramid_cave_2p_ring_and_sikake_09_32_name, 0, 0 } };
NJS_TEXLIST pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_07 = { pyramid_cave_2p_ring_and_scenery_texture_registries_07_texture_names, 1 };

NJS_TEXLIST *pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_table_03[7] = {
    &pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_05, &pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_06, &pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_07,
    &RingGroupTextures, &stageSparkParticleTextureList, NULL, NULL,
};

#include "assets/stg54D/render_objects_vertex_streams.inc"
#include "assets/stg54D/ring_and_scenery_texture_registries.inc"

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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream137[(sizeof(CnkNormalStream137)==3300)?1:-1];
extern char meteor_herd_render_objects_sikake_14_32_name[13];
extern char meteor_herd_render_objects_sikake_05_64_name[13];
extern NJS_TEXNAME meteor_herd_render_objects_texture_names_01[2];
extern NJS_TEXLIST GoalRingRoundTextures;
extern Sint16 meteor_herd_render_objects_short_values[360];
extern CnkNormalStream137 meteor_herd_render_objects_vertices;
extern NJS_CNK_MODEL GoalRingRoundModel;
extern char meteor_herd_render_objects_sikake_10_128_name[14];
extern NJS_TEXNAME meteor_herd_render_objects_texture_names_02[1];

char meteor_herd_render_objects_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char meteor_herd_render_objects_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME meteor_herd_render_objects_texture_names_01[2] = {
#include "assets/stg54D/meteor_herd_render_objects_texture_names_01.inc"
    { meteor_herd_render_objects_texture_names_01_fields_0(meteor_herd_render_objects_sikake_14_32_name) },
    { meteor_herd_render_objects_texture_names_01_fields_1(meteor_herd_render_objects_sikake_05_64_name) },
};

NJS_TEXLIST GoalRingRoundTextures = {
#include "assets/stg54D/GoalRingRoundTextures.inc"
    GoalRingRoundTextures_fields_0(meteor_herd_render_objects_texture_names_01)
};

Sint16 meteor_herd_render_objects_short_values[360] = {
ASSET_meteor_herd_render_objects_short_values
};

CnkNormalStream137 meteor_herd_render_objects_vertices = {
ASSET_meteor_herd_render_objects_vertices
};

NJS_CNK_MODEL GoalRingRoundModel = {
#include "assets/stg54D/GoalRingRoundModel.inc"
    GoalRingRoundModel_fields_0((Sint32*)&meteor_herd_render_objects_vertices, meteor_herd_render_objects_short_values)
};

char meteor_herd_render_objects_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME meteor_herd_render_objects_texture_names_02[1] = {
#include "assets/stg54D/meteor_herd_render_objects_texture_names_02.inc"
    { meteor_herd_render_objects_texture_names_02_fields_0(meteor_herd_render_objects_sikake_10_128_name) },
};

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct CnkNormalStream11 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

typedef struct CnkNormalStream14 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream23 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
size_assert(CnkNormalStream23, 564);

typedef struct CnkNormalStream39 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

typedef struct CnkNormalStream4 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

extern NJS_TEXLIST GoalRingEmblemTexturesA;
extern Sint16 grind_race_goal_ring_emblem_model_a_polygon_commands[40];
extern CnkNormalStream8 pyramid_cave_2p_vertex_vertex_commands_01;
extern NJS_CNK_MODEL GoalRingEmblemModelA;
extern NJS_TEXNAME pyramid_cave_2p_sikake_05_10_14_model_texture_names_01[1];
extern NJS_TEXLIST GoalRingEmblemTexturesB;
extern Sint16 grind_race_goal_ring_emblem_model_b_polygon_commands[40];
extern CnkNormalStream8 pyramid_cave_2p_vertex_vertex_commands_02;
extern NJS_CNK_MODEL GoalRingEmblemModelB;
extern char pyramid_cave_2p_sikake_05_10_14_model_sikake_43_32_name[13];
extern char pyramid_cave_2p_sikake_05_10_14_model_sikake_44_32_name[13];
extern char pyramid_cave_2p_sikake_05_10_14_model_sikake_45_64_name[13];
extern char pyramid_cave_2p_sikake_05_10_14_model_sikake_49_64_name[13];
extern NJS_TEXNAME pyramid_cave_2p_sikake_05_10_14_model_texture_names_02[4];
extern NJS_TEXLIST GoalRingIdleTextures;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_01_model_polygon_commands[132];
extern CnkNormalStream16 pyramid_cave_2p_vertex_vertex_commands_03;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_01_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_01;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_02_model_polygon_commands[128];
extern CnkNormalStream14 pyramid_cave_2p_vertex_vertex_commands_04;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_02_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_02;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_03_model_polygon_commands[134];
extern CnkNormalStream14 pyramid_cave_2p_vertex_vertex_commands_05;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_03_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_03;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_04_model_polygon_commands[96];
extern CnkNormalStream11 pyramid_cave_2p_vertex_vertex_commands_06;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_04_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_04;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_05_model_polygon_commands[132];
extern CnkNormalStream16 pyramid_cave_2p_vertex_vertex_commands_07;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_05_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_05;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_06_model_polygon_commands[26];
extern CnkNormalStream4 pyramid_cave_2p_vertex_vertex_commands_08;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_06_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_06;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_07_model_polygon_commands[26];
extern CnkNormalStream4 pyramid_cave_2p_vertex_vertex_commands_09;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_07_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_07;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_model_08_polygon_commands[344];
extern CnkNormalStream39 pyramid_cave_2p_vertex_vertex_commands_10;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_model_08;
extern NJS_CNK_OBJECT GoalRingCaptureNodeB;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_model_09_polygon_commands[186];
extern CnkNormalStream23 pyramid_cave_2p_vertex_vertex_commands_11;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_model_09;
extern NJS_CNK_OBJECT GoalRingIdleObject;
extern NJS_MKEY_F pyramid_cave_2p_vertex_float_keys_01[2];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_01[2];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_02[10];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_03[10];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_04[10];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_05[10];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_06[10];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_07[2];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_08[2];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_09[10];
extern NJS_MDATA2 pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_01[9];
extern NJS_MOTION GoalRingIdleMotion;
extern char pyramid_cave_2p_sikake_05_10_14_model_sikake_48_64_name[13];
extern NJS_TEXNAME pyramid_cave_2p_sikake_05_10_14_model_texture_names_03[4];
extern NJS_TEXLIST GoalRingActiveTextures;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_08_model_polygon_commands[132];
extern CnkNormalStream16 pyramid_cave_2p_vertex_vertex_commands_12;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_08_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_08;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_09_model_polygon_commands[128];
extern CnkNormalStream14 pyramid_cave_2p_vertex_vertex_commands_13;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_09_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_09;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_10_model_polygon_commands[134];
extern CnkNormalStream14 pyramid_cave_2p_vertex_vertex_commands_14;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_10_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_10;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_11_model_polygon_commands[96];
extern CnkNormalStream11 pyramid_cave_2p_vertex_vertex_commands_15;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_11_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_11;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_12_model_polygon_commands[132];
extern CnkNormalStream16 pyramid_cave_2p_vertex_vertex_commands_16;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_12_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_12;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_13_model_polygon_commands[26];
extern CnkNormalStream4 pyramid_cave_2p_vertex_vertex_commands_17;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_13_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_13;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_14_model_polygon_commands[26];
extern CnkNormalStream4 pyramid_cave_2p_vertex_vertex_commands_18;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_14_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_14;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_model_17_polygon_commands[344];
extern CnkNormalStream39 pyramid_cave_2p_vertex_vertex_commands_19;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_model_17;
extern NJS_CNK_OBJECT GoalRingCaptureNodeA;
extern Sint16 pyramid_cave_2p_sikake_05_10_14_model_model_18_polygon_commands[186];
extern CnkNormalStream23 pyramid_cave_2p_vertex_vertex_commands_20;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_model_18;
extern NJS_CNK_OBJECT GoalRingActiveObject;
extern NJS_MKEY_F pyramid_cave_2p_vertex_float_keys_02[20];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_10[2];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_11[20];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_12[20];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_13[20];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_14[20];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_15[20];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_16[20];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_17[20];
extern NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_18[20];
extern NJS_MDATA2 pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_02[9];
extern NJS_MOTION GoalRingActiveMotion;
extern char meteor_herd_render_objects_sikake_10_128_name[14];
extern NJS_TEXNAME meteor_herd_render_objects_texture_names_02[1];

NJS_TEXLIST GoalRingEmblemTexturesA = {
#include "assets/stg54D/GoalRingEmblemTexturesA.inc"
    GoalRingEmblemTexturesA_fields_0(meteor_herd_render_objects_texture_names_02)
};

Sint16 grind_race_goal_ring_emblem_model_a_polygon_commands[40] = {
ASSET_lbl_54_data_13C2C8
};

CnkNormalStream8 pyramid_cave_2p_vertex_vertex_commands_01 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_01
};

NJS_CNK_MODEL GoalRingEmblemModelA = {
#include "assets/stg54D/GoalRingEmblemModelA.inc"
    GoalRingEmblemModelA_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_01, grind_race_goal_ring_emblem_model_a_polygon_commands)
};

NJS_TEXNAME pyramid_cave_2p_sikake_05_10_14_model_texture_names_01[1] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_texture_names_01.inc"
    { pyramid_cave_2p_sikake_05_10_14_model_texture_names_01_fields_0(meteor_herd_render_objects_sikake_10_128_name) },
};

NJS_TEXLIST GoalRingEmblemTexturesB = {
#include "assets/stg54D/GoalRingEmblemTexturesB.inc"
    GoalRingEmblemTexturesB_fields_0(pyramid_cave_2p_sikake_05_10_14_model_texture_names_01)
};

Sint16 grind_race_goal_ring_emblem_model_b_polygon_commands[40] = {
ASSET_lbl_54_data_13C410
};

CnkNormalStream8 pyramid_cave_2p_vertex_vertex_commands_02 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_02
};

NJS_CNK_MODEL GoalRingEmblemModelB = {
#include "assets/stg54D/GoalRingEmblemModelB.inc"
    GoalRingEmblemModelB_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_02, grind_race_goal_ring_emblem_model_b_polygon_commands)
};

char pyramid_cave_2p_sikake_05_10_14_model_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char pyramid_cave_2p_sikake_05_10_14_model_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char pyramid_cave_2p_sikake_05_10_14_model_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char pyramid_cave_2p_sikake_05_10_14_model_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME pyramid_cave_2p_sikake_05_10_14_model_texture_names_02[4] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_texture_names_02.inc"
    { pyramid_cave_2p_sikake_05_10_14_model_texture_names_02_fields_0(pyramid_cave_2p_sikake_05_10_14_model_sikake_43_32_name) },
    { pyramid_cave_2p_sikake_05_10_14_model_texture_names_02_fields_1(pyramid_cave_2p_sikake_05_10_14_model_sikake_44_32_name) },
    { pyramid_cave_2p_sikake_05_10_14_model_texture_names_02_fields_2(pyramid_cave_2p_sikake_05_10_14_model_sikake_45_64_name) },
    { pyramid_cave_2p_sikake_05_10_14_model_texture_names_02_fields_3(pyramid_cave_2p_sikake_05_10_14_model_sikake_49_64_name) },
};

NJS_TEXLIST GoalRingIdleTextures = {
#include "assets/stg54D/GoalRingIdleTextures.inc"
    GoalRingIdleTextures_fields_0(pyramid_cave_2p_sikake_05_10_14_model_texture_names_02)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_01_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_01_model_polygon_commands
};

CnkNormalStream16 pyramid_cave_2p_vertex_vertex_commands_03 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_03
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_01_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_01_model.inc"
    pyramid_cave_2p_sikake_05_10_14_model_01_model_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_03, pyramid_cave_2p_sikake_05_10_14_model_01_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_01 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_object_01.inc"
    pyramid_cave_2p_sikake_05_10_14_model_object_01_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_01_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_02_model_polygon_commands[128] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_02_model_polygon_commands
};

CnkNormalStream14 pyramid_cave_2p_vertex_vertex_commands_04 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_04
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_02_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_02_model.inc"
    pyramid_cave_2p_sikake_05_10_14_model_02_model_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_04, pyramid_cave_2p_sikake_05_10_14_model_02_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_02 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_object_02.inc"
    pyramid_cave_2p_sikake_05_10_14_model_object_02_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_02_model, NULL, &pyramid_cave_2p_sikake_05_10_14_model_object_01)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_03_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_03_model_polygon_commands
};

CnkNormalStream14 pyramid_cave_2p_vertex_vertex_commands_05 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_05
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_03_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_03_model.inc"
    pyramid_cave_2p_sikake_05_10_14_model_03_model_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_05, pyramid_cave_2p_sikake_05_10_14_model_03_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_03 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_object_03.inc"
    pyramid_cave_2p_sikake_05_10_14_model_object_03_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_03_model, NULL, &pyramid_cave_2p_sikake_05_10_14_model_object_02)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_04_model_polygon_commands[96] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_04_model_polygon_commands
};

CnkNormalStream11 pyramid_cave_2p_vertex_vertex_commands_06 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_06
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_04_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_04_model.inc"
    pyramid_cave_2p_sikake_05_10_14_model_04_model_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_06, pyramid_cave_2p_sikake_05_10_14_model_04_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_04 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_object_04.inc"
    pyramid_cave_2p_sikake_05_10_14_model_object_04_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_04_model, NULL, &pyramid_cave_2p_sikake_05_10_14_model_object_03)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_05_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_05_model_polygon_commands
};

CnkNormalStream16 pyramid_cave_2p_vertex_vertex_commands_07 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_07
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_05_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_05_model.inc"
    pyramid_cave_2p_sikake_05_10_14_model_05_model_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_07, pyramid_cave_2p_sikake_05_10_14_model_05_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_05 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_object_05.inc"
    pyramid_cave_2p_sikake_05_10_14_model_object_05_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_05_model, NULL, &pyramid_cave_2p_sikake_05_10_14_model_object_04)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_06_model_polygon_commands[26] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_06_model_polygon_commands
};

CnkNormalStream4 pyramid_cave_2p_vertex_vertex_commands_08 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_08
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_06_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_06_model.inc"
    pyramid_cave_2p_sikake_05_10_14_model_06_model_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_08, pyramid_cave_2p_sikake_05_10_14_model_06_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_06 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_object_06.inc"
    pyramid_cave_2p_sikake_05_10_14_model_object_06_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_06_model, NULL, &pyramid_cave_2p_sikake_05_10_14_model_object_05)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_07_model_polygon_commands[26] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_07_model_polygon_commands
};

CnkNormalStream4 pyramid_cave_2p_vertex_vertex_commands_09 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_09
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_07_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_07_model.inc"
    pyramid_cave_2p_sikake_05_10_14_model_07_model_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_09, pyramid_cave_2p_sikake_05_10_14_model_07_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_07 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_object_07.inc"
    pyramid_cave_2p_sikake_05_10_14_model_object_07_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_07_model, NULL, &pyramid_cave_2p_sikake_05_10_14_model_object_06)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_model_08_polygon_commands[344] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_model_08_polygon_commands
};

CnkNormalStream39 pyramid_cave_2p_vertex_vertex_commands_10 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_10
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_model_08 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_model_08.inc"
    pyramid_cave_2p_sikake_05_10_14_model_model_08_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_10, pyramid_cave_2p_sikake_05_10_14_model_model_08_polygon_commands)
};

NJS_CNK_OBJECT GoalRingCaptureNodeB = {
#include "assets/stg54D/GoalRingCaptureNodeB.inc"
    GoalRingCaptureNodeB_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_model_08, NULL, &pyramid_cave_2p_sikake_05_10_14_model_object_07)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_model_09_polygon_commands[186] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_model_09_polygon_commands
};

CnkNormalStream23 pyramid_cave_2p_vertex_vertex_commands_11 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_11
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_model_09 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_model_09.inc"
    pyramid_cave_2p_sikake_05_10_14_model_model_09_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_11, pyramid_cave_2p_sikake_05_10_14_model_model_09_polygon_commands)
};

NJS_CNK_OBJECT GoalRingIdleObject = {
#include "assets/stg54D/GoalRingIdleObject.inc"
    GoalRingIdleObject_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_model_09, &GoalRingCaptureNodeB, NULL)
};

NJS_MKEY_F pyramid_cave_2p_vertex_float_keys_01[2] = {
ASSET_pyramid_cave_2p_vertex_float_keys_01
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_01[2] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_01
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_02[10] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_02
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_03[10] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_03
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_04[10] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_04
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_05[10] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_05
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_06[10] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_06
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_07[2] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_07
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_08[2] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_08
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_09[10] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_09
};

NJS_MDATA2 pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_01[9] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_01.inc"
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_01_fields_0(pyramid_cave_2p_vertex_float_keys_01, pyramid_cave_2p_vertex_angle_keys_01) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_01_fields_1(NULL, pyramid_cave_2p_vertex_angle_keys_02) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_01_fields_2(NULL, pyramid_cave_2p_vertex_angle_keys_03) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_01_fields_3(NULL, pyramid_cave_2p_vertex_angle_keys_04) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_01_fields_4(NULL, pyramid_cave_2p_vertex_angle_keys_05) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_01_fields_5(NULL, pyramid_cave_2p_vertex_angle_keys_06) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_01_fields_6(NULL, pyramid_cave_2p_vertex_angle_keys_07) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_01_fields_7(NULL, pyramid_cave_2p_vertex_angle_keys_08) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_01_fields_8(NULL, pyramid_cave_2p_vertex_angle_keys_09) },
};

NJS_MOTION GoalRingIdleMotion = {
#include "assets/stg54D/GoalRingIdleMotion.inc"
    GoalRingIdleMotion_fields_0(pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_01)
};

char pyramid_cave_2p_sikake_05_10_14_model_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME pyramid_cave_2p_sikake_05_10_14_model_texture_names_03[4] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_texture_names_03.inc"
    { pyramid_cave_2p_sikake_05_10_14_model_texture_names_03_fields_0(pyramid_cave_2p_sikake_05_10_14_model_sikake_43_32_name) },
    { pyramid_cave_2p_sikake_05_10_14_model_texture_names_03_fields_1(pyramid_cave_2p_sikake_05_10_14_model_sikake_44_32_name) },
    { pyramid_cave_2p_sikake_05_10_14_model_texture_names_03_fields_2(pyramid_cave_2p_sikake_05_10_14_model_sikake_45_64_name) },
    { pyramid_cave_2p_sikake_05_10_14_model_texture_names_03_fields_3(pyramid_cave_2p_sikake_05_10_14_model_sikake_48_64_name) },
};

NJS_TEXLIST GoalRingActiveTextures = {
#include "assets/stg54D/GoalRingActiveTextures.inc"
    GoalRingActiveTextures_fields_0(pyramid_cave_2p_sikake_05_10_14_model_texture_names_03)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_08_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_08_model_polygon_commands
};

CnkNormalStream16 pyramid_cave_2p_vertex_vertex_commands_12 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_12
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_08_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_08_model.inc"
    pyramid_cave_2p_sikake_05_10_14_model_08_model_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_12, pyramid_cave_2p_sikake_05_10_14_model_08_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_08 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_object_08.inc"
    pyramid_cave_2p_sikake_05_10_14_model_object_08_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_08_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_09_model_polygon_commands[128] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_09_model_polygon_commands
};

CnkNormalStream14 pyramid_cave_2p_vertex_vertex_commands_13 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_13
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_09_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_09_model.inc"
    pyramid_cave_2p_sikake_05_10_14_model_09_model_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_13, pyramid_cave_2p_sikake_05_10_14_model_09_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_09 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_object_09.inc"
    pyramid_cave_2p_sikake_05_10_14_model_object_09_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_09_model, NULL, &pyramid_cave_2p_sikake_05_10_14_model_object_08)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_10_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_10_model_polygon_commands
};

CnkNormalStream14 pyramid_cave_2p_vertex_vertex_commands_14 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_14
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_10_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_10_model.inc"
    pyramid_cave_2p_sikake_05_10_14_model_10_model_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_14, pyramid_cave_2p_sikake_05_10_14_model_10_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_10 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_object_10.inc"
    pyramid_cave_2p_sikake_05_10_14_model_object_10_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_10_model, NULL, &pyramid_cave_2p_sikake_05_10_14_model_object_09)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_11_model_polygon_commands[96] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_11_model_polygon_commands
};

CnkNormalStream11 pyramid_cave_2p_vertex_vertex_commands_15 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_15
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_11_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_11_model.inc"
    pyramid_cave_2p_sikake_05_10_14_model_11_model_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_15, pyramid_cave_2p_sikake_05_10_14_model_11_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_11 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_object_11.inc"
    pyramid_cave_2p_sikake_05_10_14_model_object_11_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_11_model, NULL, &pyramid_cave_2p_sikake_05_10_14_model_object_10)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_12_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_12_model_polygon_commands
};

CnkNormalStream16 pyramid_cave_2p_vertex_vertex_commands_16 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_16
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_12_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_12_model.inc"
    pyramid_cave_2p_sikake_05_10_14_model_12_model_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_16, pyramid_cave_2p_sikake_05_10_14_model_12_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_12 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_object_12.inc"
    pyramid_cave_2p_sikake_05_10_14_model_object_12_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_12_model, NULL, &pyramid_cave_2p_sikake_05_10_14_model_object_11)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_13_model_polygon_commands[26] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_13_model_polygon_commands
};

CnkNormalStream4 pyramid_cave_2p_vertex_vertex_commands_17 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_17
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_13_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_13_model.inc"
    pyramid_cave_2p_sikake_05_10_14_model_13_model_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_17, pyramid_cave_2p_sikake_05_10_14_model_13_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_13 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_object_13.inc"
    pyramid_cave_2p_sikake_05_10_14_model_object_13_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_13_model, NULL, &pyramid_cave_2p_sikake_05_10_14_model_object_12)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_14_model_polygon_commands[26] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_14_model_polygon_commands
};

CnkNormalStream4 pyramid_cave_2p_vertex_vertex_commands_18 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_18
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_14_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_14_model.inc"
    pyramid_cave_2p_sikake_05_10_14_model_14_model_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_18, pyramid_cave_2p_sikake_05_10_14_model_14_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_sikake_05_10_14_model_object_14 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_object_14.inc"
    pyramid_cave_2p_sikake_05_10_14_model_object_14_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_14_model, NULL, &pyramid_cave_2p_sikake_05_10_14_model_object_13)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_model_17_polygon_commands[344] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_model_17_polygon_commands
};

CnkNormalStream39 pyramid_cave_2p_vertex_vertex_commands_19 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_19
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_model_17 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_model_17.inc"
    pyramid_cave_2p_sikake_05_10_14_model_model_17_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_19, pyramid_cave_2p_sikake_05_10_14_model_model_17_polygon_commands)
};

NJS_CNK_OBJECT GoalRingCaptureNodeA = {
#include "assets/stg54D/GoalRingCaptureNodeA.inc"
    GoalRingCaptureNodeA_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_model_17, NULL, &pyramid_cave_2p_sikake_05_10_14_model_object_14)
};

Sint16 pyramid_cave_2p_sikake_05_10_14_model_model_18_polygon_commands[186] = {
ASSET_pyramid_cave_2p_sikake_05_10_14_model_model_18_polygon_commands
};

CnkNormalStream23 pyramid_cave_2p_vertex_vertex_commands_20 = {
ASSET_pyramid_cave_2p_vertex_vertex_commands_20
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_05_10_14_model_model_18 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_model_18.inc"
    pyramid_cave_2p_sikake_05_10_14_model_model_18_fields_0((Sint32*)&pyramid_cave_2p_vertex_vertex_commands_20, pyramid_cave_2p_sikake_05_10_14_model_model_18_polygon_commands)
};

NJS_CNK_OBJECT GoalRingActiveObject = {
#include "assets/stg54D/GoalRingActiveObject.inc"
    GoalRingActiveObject_fields_0(&pyramid_cave_2p_sikake_05_10_14_model_model_18, &GoalRingCaptureNodeA, NULL)
};

NJS_MKEY_F pyramid_cave_2p_vertex_float_keys_02[20] = {
ASSET_pyramid_cave_2p_vertex_float_keys_02
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_10[2] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_10
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_11[20] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_11
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_12[20] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_12
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_13[20] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_13
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_14[20] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_14
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_15[20] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_15
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_16[20] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_16
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_17[20] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_17
};

NJS_MKEY_A pyramid_cave_2p_vertex_angle_keys_18[20] = {
ASSET_pyramid_cave_2p_vertex_angle_keys_18
};

NJS_MDATA2 pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_02[9] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_02.inc"
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_02_fields_0(pyramid_cave_2p_vertex_float_keys_02, pyramid_cave_2p_vertex_angle_keys_10) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_02_fields_1(NULL, pyramid_cave_2p_vertex_angle_keys_11) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_02_fields_2(NULL, pyramid_cave_2p_vertex_angle_keys_12) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_02_fields_3(NULL, pyramid_cave_2p_vertex_angle_keys_13) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_02_fields_4(NULL, pyramid_cave_2p_vertex_angle_keys_14) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_02_fields_5(NULL, pyramid_cave_2p_vertex_angle_keys_15) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_02_fields_6(NULL, pyramid_cave_2p_vertex_angle_keys_16) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_02_fields_7(NULL, pyramid_cave_2p_vertex_angle_keys_17) },
    { pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_02_fields_8(NULL, pyramid_cave_2p_vertex_angle_keys_18) },
};

NJS_MOTION GoalRingActiveMotion = {
#include "assets/stg54D/GoalRingActiveMotion.inc"
    GoalRingActiveMotion_fields_0(pyramid_cave_2p_sikake_05_10_14_model_motion_tracks_02)
};

extern NJS_TEXLIST GoalRingRoundTextures;
extern NJS_TEXLIST GoalRingEmblemTexturesA;
extern NJS_TEXLIST GoalRingEmblemTexturesB;
extern NJS_TEXLIST GoalRingIdleTextures;
extern NJS_TEXLIST GoalRingActiveTextures;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *pyramid_cave_2p_sikake_05_10_14_model_texture_list_table[7] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_05_10_14_model_texture_list_table.inc"
    pyramid_cave_2p_sikake_05_10_14_model_texture_list_table_fields_0(&GoalRingRoundTextures, &GoalRingEmblemTexturesA, &GoalRingEmblemTexturesB, &GoalRingIdleTextures, &GoalRingActiveTextures, &RingGroupTextures),
};

CCL_INFO GoalRingCollision[2] = {
ASSET_GoalRingCollision
};

u32 GoalRingIdleRotationStep =
ASSET_GoalRingIdleRotationStep
;
u32 GoalRingActiveRotationStep =
ASSET_GoalRingActiveRotationStep
;
f32 GoalRingTrailScale =
ASSET_GoalRingTrailScale
;
f32 GoalRingParticleSpeed =
ASSET_GoalRingParticleSpeed
;
f32 GoalRingParticleRise =
ASSET_GoalRingParticleRise
;
u32 GoalRingPulseOnFrames =
ASSET_GoalRingPulseOnFrames
;
u32 GoalRingPulsePeriod =
ASSET_GoalRingPulsePeriod
;
f32 GoalRingRiseStep =
ASSET_GoalRingRiseStep
;
f32 GoalRingIdleAnimationStep =
ASSET_GoalRingIdleAnimationStep
;
f32 GoalRingActiveAnimationStep =
ASSET_GoalRingActiveAnimationStep
;

NJS_VECTOR GoalRingTrailPointA = {
ASSET_GoalRingTrailPointA
};
NJS_VECTOR GoalRingTrailPointB = {
ASSET_GoalRingTrailPointB
};
NJS_VECTOR GoalRingTrailDirectionA = {
ASSET_GoalRingTrailDirectionA
};
NJS_VECTOR GoalRingTrailDirectionB = {
ASSET_GoalRingTrailDirectionB
};
NJS_VECTOR GoalRingCallbackPoint = {
ASSET_GoalRingCallbackPoint
};
u32 GoalRingCallbackAngle =
ASSET_GoalRingCallbackAngle
;
NJS_VECTOR GoalRingRoundShadowScale = {
ASSET_GoalRingRoundShadowScale
};
NJS_VECTOR GoalRingAnimatedShadowScale = {
ASSET_GoalRingAnimatedShadowScale
};

char pyramid_cave_2p_sikake_05_10_14_model_sikake_02_128_name[] __attribute__((aligned(4))) = "sikake_02_128";
