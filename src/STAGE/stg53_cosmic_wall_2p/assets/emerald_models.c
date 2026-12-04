#include "assets/stg53D/emerald_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct EmeraldNormalStream {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} EmeraldNormalStream;
size_assert(EmeraldNormalStream, 1068);

typedef struct EmeraldDiffuseStream18 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} EmeraldDiffuseStream18;
size_assert(EmeraldDiffuseStream18, 300);

typedef struct EmeraldDiffuseStream21 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} EmeraldDiffuseStream21;
size_assert(EmeraldDiffuseStream21, 348);

typedef struct EmeraldDiffuseStream17 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} EmeraldDiffuseStream17;
size_assert(EmeraldDiffuseStream17, 284);

char cosmic_wall_2p_emerald_models_sikake_09_32_name[] = {
ASSET_cosmic_wall_2p_emerald_models_sikake_09_32_name
};

NJS_TEXNAME cosmic_wall_2p_emerald_models_01_texture_names[] = {
#include "assets/stg53D/cosmic_wall_2p_emerald_models_01_texture_names.inc"
    { cosmic_wall_2p_emerald_models_01_texture_names_fields_0(cosmic_wall_2p_emerald_models_sikake_09_32_name) },
};
NJS_TEXLIST cosmic_wall_2p_emerald_models_texture_list_01 = {
#include "assets/stg53D/cosmic_wall_2p_emerald_models_texture_list_01.inc"
    cosmic_wall_2p_emerald_models_texture_list_01_fields_0(cosmic_wall_2p_emerald_models_01_texture_names)
};

NJS_TEXNAME cosmic_wall_2p_emerald_models_02_texture_names[] = {
#include "assets/stg53D/cosmic_wall_2p_emerald_models_02_texture_names.inc"
    { cosmic_wall_2p_emerald_models_02_texture_names_fields_0(cosmic_wall_2p_emerald_models_sikake_09_32_name) },
};
NJS_TEXLIST cosmic_wall_2p_emerald_models_texture_list_02 = {
#include "assets/stg53D/cosmic_wall_2p_emerald_models_texture_list_02.inc"
    cosmic_wall_2p_emerald_models_texture_list_02_fields_0(cosmic_wall_2p_emerald_models_02_texture_names)
};

NJS_TEXNAME cosmic_wall_2p_emerald_models_03_texture_names[] = {
#include "assets/stg53D/cosmic_wall_2p_emerald_models_03_texture_names.inc"
    { cosmic_wall_2p_emerald_models_03_texture_names_fields_0(cosmic_wall_2p_emerald_models_sikake_09_32_name) },
};
NJS_TEXLIST cosmic_wall_2p_emerald_models_texture_list_03 = {
#include "assets/stg53D/cosmic_wall_2p_emerald_models_texture_list_03.inc"
    cosmic_wall_2p_emerald_models_texture_list_03_fields_0(cosmic_wall_2p_emerald_models_03_texture_names)
};

Sint16 cosmic_wall_2p_emerald_chunk_model_polygon_stream[] = {
ASSET_lbl_53_data_2C334
};

EmeraldNormalStream cosmic_wall_2p_emerald_models_emerald_normal_stream = {
ASSET_cosmic_wall_2p_emerald_models_emerald_normal_stream
};

NJS_CNK_MODEL emerald_chunk_model = {
#include "assets/stg53D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32 *)&cosmic_wall_2p_emerald_models_emerald_normal_stream, cosmic_wall_2p_emerald_chunk_model_polygon_stream)
};

Sint16 cosmic_wall_2p_emerald_models_polygons_01[] = {
ASSET_cosmic_wall_2p_emerald_models_polygons_01
};

EmeraldDiffuseStream18 cosmic_wall_2p_emerald_models_vertices_01 = {
ASSET_cosmic_wall_2p_emerald_models_vertices_01
};

NJS_CNK_MODEL cosmic_wall_2p_emerald_models_model_01 = {
#include "assets/stg53D/cosmic_wall_2p_emerald_models_model_01.inc"
    cosmic_wall_2p_emerald_models_model_01_fields_0((Sint32 *)&cosmic_wall_2p_emerald_models_vertices_01, cosmic_wall_2p_emerald_models_polygons_01)
};

Sint16 cosmic_wall_2p_emerald_models_polygons_02[] = {
ASSET_cosmic_wall_2p_emerald_models_polygons_02
};

EmeraldDiffuseStream21 cosmic_wall_2p_emerald_models_vertices_02 = {
ASSET_cosmic_wall_2p_emerald_models_vertices_02
};

NJS_CNK_MODEL cosmic_wall_2p_emerald_models_model_02 = {
#include "assets/stg53D/cosmic_wall_2p_emerald_models_model_02.inc"
    cosmic_wall_2p_emerald_models_model_02_fields_0((Sint32 *)&cosmic_wall_2p_emerald_models_vertices_02, cosmic_wall_2p_emerald_models_polygons_02)
};

Sint16 cosmic_wall_2p_emerald_models_polygons_03[] = {
ASSET_cosmic_wall_2p_emerald_models_polygons_03
};

EmeraldDiffuseStream17 cosmic_wall_2p_emerald_models_vertices_03 = {
ASSET_cosmic_wall_2p_emerald_models_vertices_03
};

NJS_CNK_MODEL cosmic_wall_2p_emerald_models_model_03 = {
#include "assets/stg53D/cosmic_wall_2p_emerald_models_model_03.inc"
    cosmic_wall_2p_emerald_models_model_03_fields_0((Sint32 *)&cosmic_wall_2p_emerald_models_vertices_03, cosmic_wall_2p_emerald_models_polygons_03)
};

extern NJS_TEXLIST cosmic_wall_2p_emerald_models_texture_list_01;
extern NJS_TEXLIST cosmic_wall_2p_emerald_models_texture_list_02;
extern NJS_TEXLIST cosmic_wall_2p_emerald_models_texture_list_03;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST CosmicWall2pSparkTexturesTextureList;

NJS_TEXLIST *cosmic_wall_2p_emerald_models_texture_list_table[6] = {
#include "assets/stg53D/cosmic_wall_2p_emerald_models_texture_list_table.inc"
    cosmic_wall_2p_emerald_models_texture_list_table_fields_0(&cosmic_wall_2p_emerald_models_texture_list_01, &cosmic_wall_2p_emerald_models_texture_list_02, &cosmic_wall_2p_emerald_models_texture_list_03, &RingGroupTextures, &CosmicWall2pSparkTexturesTextureList),
};

s32 emerald_path_count =
ASSET_emerald_path_count
;

#define shared_emerald_dispatch_b_normal_text stg53_b_normal_name
#define shared_emerald_dispatch_c_normal_text stg53_c_normal_name
#define shared_emerald_dispatch_b_hidden_text stg53_b_hidden_name
#define shared_emerald_dispatch_c_hidden_text stg53_c_hidden_name
#define shared_emerald_dispatch_a_undergnd_text stg53_a_undergnd_name
#define shared_emerald_dispatch_b_undergnd_text stg53_b_undergnd_name
#define shared_emerald_dispatch_a_2_p_undgnd_text stg53_a_2_p_undgnd_name
#define shared_emerald_dispatch_a_pathmove_text stg53_a_pathmove_name
#define shared_emerald_dispatch_a_1_p_te_ch_text stg53_a_1_p_te_ch_name
#define shared_emerald_dispatch_final_text cosmic_wall_2p_final_text
#define shared_emerald_dispatch_inenemy_text cosmic_wall_2p_inenemy_text
#define shared_sikake_09_texture_names_texture_lists_1 cosmic_wall_2p_emerald_models_texture_list_01
#define shared_sikake_09_texture_names_texture_lists_2 cosmic_wall_2p_emerald_models_texture_list_02
#define green_hill_collectible_texture_model_texture_list cosmic_wall_2p_emerald_models_texture_list_03
#define emerald_directional_tint_model_0 cosmic_wall_2p_emerald_models_model_01
#define emerald_directional_tint_model_1 cosmic_wall_2p_emerald_models_model_02
#define emerald_directional_tint_model_2 cosmic_wall_2p_emerald_models_model_03

#include "src/OBJECT/shared/assets/green_hill/green_hill_emerald_dispatch.inc"

#include "assets/stg53D/sikake_scene_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_VERTEX_INDEX(index) (index)
#define CNK_VERTEX_UV(index,u,v) (index),(u),(v)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11,276);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[137];
    Uint32 end;
} CnkNormalStream137;
size_assert(CnkNormalStream137,3300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14,348);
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
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
size_assert(CnkNormalStream23,564);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39,948);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4,108);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8,204);
extern char cosmic_wall_2p_sikake_scene_models_sikake_14_32_texture_name[13];
extern char cosmic_wall_2p_sikake_scene_models_sikake_05_64_texture_name[13];
extern NJS_TEXNAME cosmic_wall_2p_sikake_scene_models_texture_names_01[2];
extern NJS_TEXLIST GoalRingRoundTextures;
extern Sint16 GoalRingRoundModel_polygon_commands[359];
extern CnkNormalStream137 cosmic_wall_2p_sikake_scene_models_vertices_01_01;
extern NJS_CNK_MODEL GoalRingRoundModel;
extern char cosmic_wall_2p_sikake_scene_models_sikake_10_128_texture_name[14];
extern NJS_TEXNAME cosmic_wall_2p_sikake_scene_models_texture_names_02[1];
extern NJS_TEXLIST GoalRingEmblemTexturesA;
extern Sint16 cosmic_wall_2p_goal_ring_emblem_model_a_polygon_stream[39];
extern CnkNormalStream8 cosmic_wall_2p_sikake_scene_models_vertices_02_01;
extern NJS_CNK_MODEL GoalRingEmblemModelA;
extern NJS_TEXNAME cosmic_wall_2p_sikake_scene_models_texture_names_03[1];
extern NJS_TEXLIST GoalRingEmblemTexturesB;
extern Sint16 cosmic_wall_2p_goal_ring_emblem_model_b_polygon_stream[39];
extern CnkNormalStream8 cosmic_wall_2p_sikake_scene_models_vertices_03_01;
extern NJS_CNK_MODEL GoalRingEmblemModelB;
extern char cosmic_wall_2p_sikake_scene_models_sikake_43_32_texture_name[13];
extern char cosmic_wall_2p_sikake_scene_models_sikake_44_32_texture_name[13];
extern char cosmic_wall_2p_sikake_scene_models_sikake_45_64_texture_name[13];
extern char cosmic_wall_2p_sikake_scene_models_sikake_49_64_texture_name[13];
extern NJS_TEXNAME cosmic_wall_2p_sikake_scene_models_texture_names_04[4];
extern NJS_TEXLIST GoalRingIdleTextures;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_01[131];
extern CnkNormalStream16 cosmic_wall_2p_sikake_scene_models_vertices_01_02;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_01_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_01;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_02[127];
extern CnkNormalStream14 cosmic_wall_2p_sikake_scene_models_vertices_02_02;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_02_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_02;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_03[133];
extern CnkNormalStream14 cosmic_wall_2p_sikake_scene_models_vertices_03_02;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_03_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_03;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_04[95];
extern CnkNormalStream11 cosmic_wall_2p_sikake_scene_models_vertices_04;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_04_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_04;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_05[131];
extern CnkNormalStream16 cosmic_wall_2p_sikake_scene_models_vertices_05;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_05_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_05;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_06[25];
extern CnkNormalStream4 cosmic_wall_2p_sikake_scene_models_vertices_06;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_06_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_06;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_07[25];
extern CnkNormalStream4 cosmic_wall_2p_sikake_scene_models_vertices_07;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_07_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_07;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_08[343];
extern CnkNormalStream39 cosmic_wall_2p_sikake_scene_models_vertices_08;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_model_08;
extern NJS_CNK_OBJECT GoalRingCaptureNodeB;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_09[185];
extern CnkNormalStream23 cosmic_wall_2p_sikake_scene_models_vertices_09;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_model_09;
extern NJS_CNK_OBJECT GoalRingIdleObject;
extern NJS_MKEY_F cosmic_wall_2p_sikake_scene_models_vector_keys_01[2];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_01[2];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_02[10];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_03[10];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_04[10];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_05[10];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_06[10];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_07[2];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_08[2];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_09[10];
extern NJS_MDATA2 cosmic_wall_2p_sikake_scene_models_motion_tracks_01[9];
extern NJS_MOTION GoalRingIdleMotion;
extern char cosmic_wall_2p_sikake_scene_models_sikake_48_64_texture_name[13];
extern NJS_TEXNAME cosmic_wall_2p_sikake_scene_models_texture_names_05[4];
extern NJS_TEXLIST GoalRingActiveTextures;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_10[131];
extern CnkNormalStream16 cosmic_wall_2p_sikake_scene_models_vertices_10;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_08_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_08;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_11[127];
extern CnkNormalStream14 cosmic_wall_2p_sikake_scene_models_vertices_11;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_09_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_09;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_12[133];
extern CnkNormalStream14 cosmic_wall_2p_sikake_scene_models_vertices_12;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_10_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_10;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_13[95];
extern CnkNormalStream11 cosmic_wall_2p_sikake_scene_models_vertices_13;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_11_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_11;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_14[131];
extern CnkNormalStream16 cosmic_wall_2p_sikake_scene_models_vertices_14;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_12_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_12;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_15[25];
extern CnkNormalStream4 cosmic_wall_2p_sikake_scene_models_vertices_15;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_13_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_13;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_16[25];
extern CnkNormalStream4 cosmic_wall_2p_sikake_scene_models_vertices_16;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_14_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_14;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_17[343];
extern CnkNormalStream39 cosmic_wall_2p_sikake_scene_models_vertices_17;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_model_17;
extern NJS_CNK_OBJECT GoalRingCaptureNodeA;
extern Sint16 cosmic_wall_2p_sikake_scene_models_polygons_18[185];
extern CnkNormalStream23 cosmic_wall_2p_sikake_scene_models_vertices_18;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_model_18;
extern NJS_CNK_OBJECT GoalRingActiveObject;
extern NJS_MKEY_F cosmic_wall_2p_sikake_scene_models_vector_keys_02[20];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_10[2];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_11[20];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_12[20];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_13[20];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_14[20];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_15[20];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_16[20];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_17[20];
extern NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_18[20];
extern NJS_MDATA2 cosmic_wall_2p_sikake_scene_models_motion_tracks_02[9];
extern NJS_MOTION GoalRingActiveMotion;

char cosmic_wall_2p_sikake_scene_models_sikake_14_32_texture_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char cosmic_wall_2p_sikake_scene_models_sikake_05_64_texture_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME cosmic_wall_2p_sikake_scene_models_texture_names_01[2] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_texture_names_01.inc"
    { cosmic_wall_2p_sikake_scene_models_texture_names_01_fields_0(cosmic_wall_2p_sikake_scene_models_sikake_14_32_texture_name) },
    { cosmic_wall_2p_sikake_scene_models_texture_names_01_fields_1(cosmic_wall_2p_sikake_scene_models_sikake_05_64_texture_name) },
};

NJS_TEXLIST GoalRingRoundTextures = {
#include "assets/stg53D/GoalRingRoundTextures.inc"
    GoalRingRoundTextures_fields_0(cosmic_wall_2p_sikake_scene_models_texture_names_01)
};

Sint16 GoalRingRoundModel_polygon_commands[359] = {
ASSET_GoalRingRoundModel_polygon_commands
};

CnkNormalStream137 cosmic_wall_2p_sikake_scene_models_vertices_01_01 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_01_01
};

NJS_CNK_MODEL GoalRingRoundModel = {
#include "assets/stg53D/GoalRingRoundModel.inc"
    GoalRingRoundModel_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_01_01, GoalRingRoundModel_polygon_commands)
};

char cosmic_wall_2p_sikake_scene_models_sikake_10_128_texture_name[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME cosmic_wall_2p_sikake_scene_models_texture_names_02[1] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_texture_names_02.inc"
    { cosmic_wall_2p_sikake_scene_models_texture_names_02_fields_0(cosmic_wall_2p_sikake_scene_models_sikake_10_128_texture_name) },
};

NJS_TEXLIST GoalRingEmblemTexturesA = {
#include "assets/stg53D/GoalRingEmblemTexturesA.inc"
    GoalRingEmblemTexturesA_fields_0(cosmic_wall_2p_sikake_scene_models_texture_names_02)
};

Sint16 cosmic_wall_2p_goal_ring_emblem_model_a_polygon_stream[39] = {
ASSET_lbl_53_data_2E100
};

CnkNormalStream8 cosmic_wall_2p_sikake_scene_models_vertices_02_01 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_02_01
};

NJS_CNK_MODEL GoalRingEmblemModelA = {
#include "assets/stg53D/GoalRingEmblemModelA.inc"
    GoalRingEmblemModelA_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_02_01, cosmic_wall_2p_goal_ring_emblem_model_a_polygon_stream)
};

NJS_TEXNAME cosmic_wall_2p_sikake_scene_models_texture_names_03[1] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_texture_names_03.inc"
    { cosmic_wall_2p_sikake_scene_models_texture_names_03_fields_0(cosmic_wall_2p_sikake_scene_models_sikake_10_128_texture_name) },
};

NJS_TEXLIST GoalRingEmblemTexturesB = {
#include "assets/stg53D/GoalRingEmblemTexturesB.inc"
    GoalRingEmblemTexturesB_fields_0(cosmic_wall_2p_sikake_scene_models_texture_names_03)
};

Sint16 cosmic_wall_2p_goal_ring_emblem_model_b_polygon_stream[39] = {
ASSET_lbl_53_data_2E248
};

CnkNormalStream8 cosmic_wall_2p_sikake_scene_models_vertices_03_01 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_03_01
};

NJS_CNK_MODEL GoalRingEmblemModelB = {
#include "assets/stg53D/GoalRingEmblemModelB.inc"
    GoalRingEmblemModelB_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_03_01, cosmic_wall_2p_goal_ring_emblem_model_b_polygon_stream)
};

char cosmic_wall_2p_sikake_scene_models_sikake_43_32_texture_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char cosmic_wall_2p_sikake_scene_models_sikake_44_32_texture_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char cosmic_wall_2p_sikake_scene_models_sikake_45_64_texture_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char cosmic_wall_2p_sikake_scene_models_sikake_49_64_texture_name[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME cosmic_wall_2p_sikake_scene_models_texture_names_04[4] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_texture_names_04.inc"
    { cosmic_wall_2p_sikake_scene_models_texture_names_04_fields_0(cosmic_wall_2p_sikake_scene_models_sikake_43_32_texture_name) },
    { cosmic_wall_2p_sikake_scene_models_texture_names_04_fields_1(cosmic_wall_2p_sikake_scene_models_sikake_44_32_texture_name) },
    { cosmic_wall_2p_sikake_scene_models_texture_names_04_fields_2(cosmic_wall_2p_sikake_scene_models_sikake_45_64_texture_name) },
    { cosmic_wall_2p_sikake_scene_models_texture_names_04_fields_3(cosmic_wall_2p_sikake_scene_models_sikake_49_64_texture_name) },
};

NJS_TEXLIST GoalRingIdleTextures = {
#include "assets/stg53D/GoalRingIdleTextures.inc"
    GoalRingIdleTextures_fields_0(cosmic_wall_2p_sikake_scene_models_texture_names_04)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_01[131] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_01
};

CnkNormalStream16 cosmic_wall_2p_sikake_scene_models_vertices_01_02 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_01_02
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_01_model = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_01_model.inc"
    cosmic_wall_2p_sikake_scene_models_01_model_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_01_02, cosmic_wall_2p_sikake_scene_models_polygons_01)
};

NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_01 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_object_01.inc"
    cosmic_wall_2p_sikake_scene_models_object_01_fields_0(&cosmic_wall_2p_sikake_scene_models_01_model, NULL, NULL)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_02[127] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_02
};

CnkNormalStream14 cosmic_wall_2p_sikake_scene_models_vertices_02_02 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_02_02
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_02_model = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_02_model.inc"
    cosmic_wall_2p_sikake_scene_models_02_model_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_02_02, cosmic_wall_2p_sikake_scene_models_polygons_02)
};

NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_02 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_object_02.inc"
    cosmic_wall_2p_sikake_scene_models_object_02_fields_0(&cosmic_wall_2p_sikake_scene_models_02_model, NULL, &cosmic_wall_2p_sikake_scene_models_object_01)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_03[133] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_03
};

CnkNormalStream14 cosmic_wall_2p_sikake_scene_models_vertices_03_02 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_03_02
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_03_model = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_03_model.inc"
    cosmic_wall_2p_sikake_scene_models_03_model_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_03_02, cosmic_wall_2p_sikake_scene_models_polygons_03)
};

NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_03 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_object_03.inc"
    cosmic_wall_2p_sikake_scene_models_object_03_fields_0(&cosmic_wall_2p_sikake_scene_models_03_model, NULL, &cosmic_wall_2p_sikake_scene_models_object_02)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_04[95] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_04
};

CnkNormalStream11 cosmic_wall_2p_sikake_scene_models_vertices_04 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_04
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_04_model = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_04_model.inc"
    cosmic_wall_2p_sikake_scene_models_04_model_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_04, cosmic_wall_2p_sikake_scene_models_polygons_04)
};

NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_04 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_object_04.inc"
    cosmic_wall_2p_sikake_scene_models_object_04_fields_0(&cosmic_wall_2p_sikake_scene_models_04_model, NULL, &cosmic_wall_2p_sikake_scene_models_object_03)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_05[131] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_05
};

CnkNormalStream16 cosmic_wall_2p_sikake_scene_models_vertices_05 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_05
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_05_model = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_05_model.inc"
    cosmic_wall_2p_sikake_scene_models_05_model_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_05, cosmic_wall_2p_sikake_scene_models_polygons_05)
};

NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_05 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_object_05.inc"
    cosmic_wall_2p_sikake_scene_models_object_05_fields_0(&cosmic_wall_2p_sikake_scene_models_05_model, NULL, &cosmic_wall_2p_sikake_scene_models_object_04)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_06[25] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_06
};

CnkNormalStream4 cosmic_wall_2p_sikake_scene_models_vertices_06 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_06
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_06_model = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_06_model.inc"
    cosmic_wall_2p_sikake_scene_models_06_model_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_06, cosmic_wall_2p_sikake_scene_models_polygons_06)
};

NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_06 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_object_06.inc"
    cosmic_wall_2p_sikake_scene_models_object_06_fields_0(&cosmic_wall_2p_sikake_scene_models_06_model, NULL, &cosmic_wall_2p_sikake_scene_models_object_05)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_07[25] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_07
};

CnkNormalStream4 cosmic_wall_2p_sikake_scene_models_vertices_07 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_07
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_07_model = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_07_model.inc"
    cosmic_wall_2p_sikake_scene_models_07_model_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_07, cosmic_wall_2p_sikake_scene_models_polygons_07)
};

NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_07 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_object_07.inc"
    cosmic_wall_2p_sikake_scene_models_object_07_fields_0(&cosmic_wall_2p_sikake_scene_models_07_model, NULL, &cosmic_wall_2p_sikake_scene_models_object_06)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_08[343] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_08
};

CnkNormalStream39 cosmic_wall_2p_sikake_scene_models_vertices_08 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_08
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_model_08 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_model_08.inc"
    cosmic_wall_2p_sikake_scene_models_model_08_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_08, cosmic_wall_2p_sikake_scene_models_polygons_08)
};

NJS_CNK_OBJECT GoalRingCaptureNodeB = {
#include "assets/stg53D/GoalRingCaptureNodeB.inc"
    GoalRingCaptureNodeB_fields_0(&cosmic_wall_2p_sikake_scene_models_model_08, NULL, &cosmic_wall_2p_sikake_scene_models_object_07)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_09[185] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_09
};

CnkNormalStream23 cosmic_wall_2p_sikake_scene_models_vertices_09 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_09
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_model_09 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_model_09.inc"
    cosmic_wall_2p_sikake_scene_models_model_09_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_09, cosmic_wall_2p_sikake_scene_models_polygons_09)
};

NJS_CNK_OBJECT GoalRingIdleObject = {
#include "assets/stg53D/GoalRingIdleObject.inc"
    GoalRingIdleObject_fields_0(&cosmic_wall_2p_sikake_scene_models_model_09, &GoalRingCaptureNodeB, NULL)
};

NJS_MKEY_F cosmic_wall_2p_sikake_scene_models_vector_keys_01[2] = {
ASSET_cosmic_wall_2p_sikake_scene_models_vector_keys_01
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_01[2] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_01
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_02[10] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_02
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_03[10] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_03
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_04[10] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_04
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_05[10] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_05
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_06[10] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_06
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_07[2] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_07
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_08[2] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_08
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_09[10] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_09
};

NJS_MDATA2 cosmic_wall_2p_sikake_scene_models_motion_tracks_01[9] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_motion_tracks_01.inc"
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_01_fields_0(cosmic_wall_2p_sikake_scene_models_vector_keys_01, cosmic_wall_2p_sikake_scene_models_angle_keys_01) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_01_fields_1(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_02) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_01_fields_2(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_03) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_01_fields_3(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_04) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_01_fields_4(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_05) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_01_fields_5(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_06) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_01_fields_6(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_07) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_01_fields_7(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_08) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_01_fields_8(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_09) },
};

NJS_MOTION GoalRingIdleMotion = {
#include "assets/stg53D/GoalRingIdleMotion.inc"
    GoalRingIdleMotion_fields_0(cosmic_wall_2p_sikake_scene_models_motion_tracks_01)
};

char cosmic_wall_2p_sikake_scene_models_sikake_48_64_texture_name[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME cosmic_wall_2p_sikake_scene_models_texture_names_05[4] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_texture_names_05.inc"
    { cosmic_wall_2p_sikake_scene_models_texture_names_05_fields_0(cosmic_wall_2p_sikake_scene_models_sikake_43_32_texture_name) },
    { cosmic_wall_2p_sikake_scene_models_texture_names_05_fields_1(cosmic_wall_2p_sikake_scene_models_sikake_44_32_texture_name) },
    { cosmic_wall_2p_sikake_scene_models_texture_names_05_fields_2(cosmic_wall_2p_sikake_scene_models_sikake_45_64_texture_name) },
    { cosmic_wall_2p_sikake_scene_models_texture_names_05_fields_3(cosmic_wall_2p_sikake_scene_models_sikake_48_64_texture_name) },
};

NJS_TEXLIST GoalRingActiveTextures = {
#include "assets/stg53D/GoalRingActiveTextures.inc"
    GoalRingActiveTextures_fields_0(cosmic_wall_2p_sikake_scene_models_texture_names_05)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_10[131] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_10
};

CnkNormalStream16 cosmic_wall_2p_sikake_scene_models_vertices_10 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_10
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_08_model = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_08_model.inc"
    cosmic_wall_2p_sikake_scene_models_08_model_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_10, cosmic_wall_2p_sikake_scene_models_polygons_10)
};

NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_08 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_object_08.inc"
    cosmic_wall_2p_sikake_scene_models_object_08_fields_0(&cosmic_wall_2p_sikake_scene_models_08_model, NULL, NULL)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_11[127] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_11
};

CnkNormalStream14 cosmic_wall_2p_sikake_scene_models_vertices_11 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_11
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_09_model = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_09_model.inc"
    cosmic_wall_2p_sikake_scene_models_09_model_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_11, cosmic_wall_2p_sikake_scene_models_polygons_11)
};

NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_09 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_object_09.inc"
    cosmic_wall_2p_sikake_scene_models_object_09_fields_0(&cosmic_wall_2p_sikake_scene_models_09_model, NULL, &cosmic_wall_2p_sikake_scene_models_object_08)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_12[133] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_12
};

CnkNormalStream14 cosmic_wall_2p_sikake_scene_models_vertices_12 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_12
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_10_model = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_10_model.inc"
    cosmic_wall_2p_sikake_scene_models_10_model_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_12, cosmic_wall_2p_sikake_scene_models_polygons_12)
};

NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_10 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_object_10.inc"
    cosmic_wall_2p_sikake_scene_models_object_10_fields_0(&cosmic_wall_2p_sikake_scene_models_10_model, NULL, &cosmic_wall_2p_sikake_scene_models_object_09)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_13[95] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_13
};

CnkNormalStream11 cosmic_wall_2p_sikake_scene_models_vertices_13 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_13
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_11_model = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_11_model.inc"
    cosmic_wall_2p_sikake_scene_models_11_model_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_13, cosmic_wall_2p_sikake_scene_models_polygons_13)
};

NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_11 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_object_11.inc"
    cosmic_wall_2p_sikake_scene_models_object_11_fields_0(&cosmic_wall_2p_sikake_scene_models_11_model, NULL, &cosmic_wall_2p_sikake_scene_models_object_10)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_14[131] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_14
};

CnkNormalStream16 cosmic_wall_2p_sikake_scene_models_vertices_14 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_14
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_12_model = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_12_model.inc"
    cosmic_wall_2p_sikake_scene_models_12_model_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_14, cosmic_wall_2p_sikake_scene_models_polygons_14)
};

NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_12 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_object_12.inc"
    cosmic_wall_2p_sikake_scene_models_object_12_fields_0(&cosmic_wall_2p_sikake_scene_models_12_model, NULL, &cosmic_wall_2p_sikake_scene_models_object_11)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_15[25] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_15
};

CnkNormalStream4 cosmic_wall_2p_sikake_scene_models_vertices_15 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_15
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_13_model = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_13_model.inc"
    cosmic_wall_2p_sikake_scene_models_13_model_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_15, cosmic_wall_2p_sikake_scene_models_polygons_15)
};

NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_13 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_object_13.inc"
    cosmic_wall_2p_sikake_scene_models_object_13_fields_0(&cosmic_wall_2p_sikake_scene_models_13_model, NULL, &cosmic_wall_2p_sikake_scene_models_object_12)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_16[25] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_16
};

CnkNormalStream4 cosmic_wall_2p_sikake_scene_models_vertices_16 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_16
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_14_model = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_14_model.inc"
    cosmic_wall_2p_sikake_scene_models_14_model_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_16, cosmic_wall_2p_sikake_scene_models_polygons_16)
};

NJS_CNK_OBJECT cosmic_wall_2p_sikake_scene_models_object_14 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_object_14.inc"
    cosmic_wall_2p_sikake_scene_models_object_14_fields_0(&cosmic_wall_2p_sikake_scene_models_14_model, NULL, &cosmic_wall_2p_sikake_scene_models_object_13)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_17[343] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_17
};

CnkNormalStream39 cosmic_wall_2p_sikake_scene_models_vertices_17 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_17
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_model_17 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_model_17.inc"
    cosmic_wall_2p_sikake_scene_models_model_17_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_17, cosmic_wall_2p_sikake_scene_models_polygons_17)
};

NJS_CNK_OBJECT GoalRingCaptureNodeA = {
#include "assets/stg53D/GoalRingCaptureNodeA.inc"
    GoalRingCaptureNodeA_fields_0(&cosmic_wall_2p_sikake_scene_models_model_17, NULL, &cosmic_wall_2p_sikake_scene_models_object_14)
};

Sint16 cosmic_wall_2p_sikake_scene_models_polygons_18[185] = {
ASSET_cosmic_wall_2p_sikake_scene_models_polygons_18
};

CnkNormalStream23 cosmic_wall_2p_sikake_scene_models_vertices_18 = {
ASSET_cosmic_wall_2p_sikake_scene_models_vertices_18
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_scene_models_model_18 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_model_18.inc"
    cosmic_wall_2p_sikake_scene_models_model_18_fields_0((Sint32*)&cosmic_wall_2p_sikake_scene_models_vertices_18, cosmic_wall_2p_sikake_scene_models_polygons_18)
};

NJS_CNK_OBJECT GoalRingActiveObject = {
#include "assets/stg53D/GoalRingActiveObject.inc"
    GoalRingActiveObject_fields_0(&cosmic_wall_2p_sikake_scene_models_model_18, &GoalRingCaptureNodeA, NULL)
};

NJS_MKEY_F cosmic_wall_2p_sikake_scene_models_vector_keys_02[20] = {
ASSET_cosmic_wall_2p_sikake_scene_models_vector_keys_02
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_10[2] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_10
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_11[20] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_11
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_12[20] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_12
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_13[20] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_13
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_14[20] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_14
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_15[20] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_15
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_16[20] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_16
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_17[20] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_17
};

NJS_MKEY_A cosmic_wall_2p_sikake_scene_models_angle_keys_18[20] = {
ASSET_cosmic_wall_2p_sikake_scene_models_angle_keys_18
};

NJS_MDATA2 cosmic_wall_2p_sikake_scene_models_motion_tracks_02[9] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_motion_tracks_02.inc"
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_02_fields_0(cosmic_wall_2p_sikake_scene_models_vector_keys_02, cosmic_wall_2p_sikake_scene_models_angle_keys_10) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_02_fields_1(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_11) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_02_fields_2(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_12) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_02_fields_3(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_13) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_02_fields_4(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_14) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_02_fields_5(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_15) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_02_fields_6(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_16) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_02_fields_7(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_17) },
    { cosmic_wall_2p_sikake_scene_models_motion_tracks_02_fields_8(NULL, cosmic_wall_2p_sikake_scene_models_angle_keys_18) },
};

NJS_MOTION GoalRingActiveMotion = {
#include "assets/stg53D/GoalRingActiveMotion.inc"
    GoalRingActiveMotion_fields_0(cosmic_wall_2p_sikake_scene_models_motion_tracks_02)
};

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *cosmic_wall_2p_sikake_scene_models_texture_list_table[7] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_scene_models_texture_list_table.inc"
    cosmic_wall_2p_sikake_scene_models_texture_list_table_fields_0(&GoalRingRoundTextures, &GoalRingEmblemTexturesA, &GoalRingEmblemTexturesB, &GoalRingIdleTextures, &GoalRingActiveTextures, &RingGroupTextures),
};

#define shared_goal_ring_collision_shapes_copy GoalRingCollision


















#include "src/OBJECT/shared/assets/collectible/rings/goal_ring_parameters.inc"
