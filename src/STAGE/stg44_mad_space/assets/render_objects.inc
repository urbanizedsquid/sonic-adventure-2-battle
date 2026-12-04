#include "assets/stg44D/render_objects_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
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
extern char mad_space_render_objects_characters_01[15];
extern char mad_space_render_objects_characters_02[16];
extern char mad_space_render_objects_characters_03[24];
extern char mad_space_render_objects_sikake_14_32_name[13];
extern char mad_space_render_objects_sikake_05_64_name[13];
extern NJS_TEXNAME mad_space_render_objects_texture_names_01[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 mad_space_goal_ring_gcbase_model_polygon_commands[359];
extern CnkNormalStream137 mad_space_render_objects_vertices_01;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char mad_space_render_objects_sikake_10_128_name[14];
extern NJS_TEXNAME mad_space_render_objects_texture_names_02[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 mad_space_goal_ring_gcstandard_mission_indicator_model_polygon_commands[39];
extern CnkNormalStream8 mad_space_render_objects_vertices_02;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME mad_space_render_objects_texture_names_03[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 mad_space_goal_ring_gcalternate_mission_indicator_model_polygon_commands[39];
extern CnkNormalStream8 mad_space_render_objects_vertices_03;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char mad_space_render_objects_sikake_43_32_name[13];
extern char mad_space_render_objects_sikake_44_32_name[13];
extern char mad_space_render_objects_sikake_45_64_name[13];
extern char mad_space_render_objects_sikake_49_64_name[13];
extern NJS_TEXNAME mad_space_render_objects_texture_names_04[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 mad_space_render_objects_01_model_polygons[131];
extern CnkNormalStream16 mad_space_render_objects_01_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_01_model;
extern NJS_CNK_OBJECT mad_space_render_objects_object_01;
extern Sint16 mad_space_render_objects_02_model_polygons[127];
extern CnkNormalStream14 mad_space_render_objects_02_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_02_model;
extern NJS_CNK_OBJECT mad_space_render_objects_object_02;
extern Sint16 mad_space_render_objects_03_model_polygons[133];
extern CnkNormalStream14 mad_space_render_objects_03_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_03_model;
extern NJS_CNK_OBJECT mad_space_render_objects_object_03;
extern Sint16 mad_space_render_objects_04_model_polygons[95];
extern CnkNormalStream11 mad_space_render_objects_04_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_04_model;
extern NJS_CNK_OBJECT mad_space_render_objects_object_04;
extern Sint16 mad_space_render_objects_05_model_polygons[131];
extern CnkNormalStream16 mad_space_render_objects_05_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_05_model;
extern NJS_CNK_OBJECT mad_space_render_objects_object_05;
extern Sint16 mad_space_render_objects_06_model_polygons[25];
extern CnkNormalStream4 mad_space_render_objects_06_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_06_model;
extern NJS_CNK_OBJECT mad_space_render_objects_object_06;
extern Sint16 mad_space_render_objects_07_model_polygons[25];
extern CnkNormalStream4 mad_space_render_objects_07_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_07_model;
extern NJS_CNK_OBJECT mad_space_render_objects_object_07;
extern Sint16 mad_space_render_objects_model_01_polygons[343];
extern CnkNormalStream39 mad_space_render_objects_08_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_model_01;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 mad_space_render_objects_model_02_polygons[185];
extern CnkNormalStream23 mad_space_render_objects_09_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_model_02;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F mad_space_render_objects_vector_keys_01[2];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_01[2];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_02[10];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_03[10];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_04[10];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_05[10];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_06[10];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_07[2];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_08[2];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_09[10];
extern NJS_MDATA2 mad_space_render_objects_motion_tracks_01[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char mad_space_render_objects_sikake_48_64_name[13];
extern NJS_TEXNAME mad_space_render_objects_texture_names_05[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 mad_space_render_objects_08_model_polygons[131];
extern CnkNormalStream16 mad_space_render_objects_10_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_08_model;
extern NJS_CNK_OBJECT mad_space_render_objects_object_08;
extern Sint16 mad_space_render_objects_09_model_polygons[127];
extern CnkNormalStream14 mad_space_render_objects_11_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_09_model;
extern NJS_CNK_OBJECT mad_space_render_objects_object_09;
extern Sint16 mad_space_render_objects_10_model_polygons[133];
extern CnkNormalStream14 mad_space_render_objects_12_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_10_model;
extern NJS_CNK_OBJECT mad_space_render_objects_object_10;
extern Sint16 mad_space_render_objects_11_model_polygons[95];
extern CnkNormalStream11 mad_space_render_objects_13_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_11_model;
extern NJS_CNK_OBJECT mad_space_render_objects_object_11;
extern Sint16 mad_space_render_objects_12_model_polygons[131];
extern CnkNormalStream16 mad_space_render_objects_14_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_12_model;
extern NJS_CNK_OBJECT mad_space_render_objects_object_12;
extern Sint16 mad_space_render_objects_13_model_polygons[25];
extern CnkNormalStream4 mad_space_render_objects_15_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_13_model;
extern NJS_CNK_OBJECT mad_space_render_objects_object_13;
extern Sint16 mad_space_render_objects_14_model_polygons[25];
extern CnkNormalStream4 mad_space_render_objects_16_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_14_model;
extern NJS_CNK_OBJECT mad_space_render_objects_object_14;
extern Sint16 mad_space_render_objects_model_03_polygons[343];
extern CnkNormalStream39 mad_space_render_objects_17_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_model_03;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 mad_space_render_objects_model_04_polygons[185];
extern CnkNormalStream23 mad_space_render_objects_18_vertices;
extern NJS_CNK_MODEL mad_space_render_objects_model_04;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F mad_space_render_objects_vector_keys_02[20];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_10[2];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_11[20];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_12[20];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_13[20];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_14[20];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_15[20];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_16[20];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_17[20];
extern NJS_MKEY_A mad_space_render_objects_angle_keys_18[20];
extern NJS_MDATA2 mad_space_render_objects_motion_tracks_02[9];
extern NJS_MOTION GoalRingGCActiveMotion;

char mad_space_render_objects_characters_01[15] __attribute__((aligned(4))) = "<- PATHID[   ]";

char mad_space_render_objects_characters_02[16] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";

char mad_space_render_objects_characters_03[24] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";

char mad_space_render_objects_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char mad_space_render_objects_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME mad_space_render_objects_texture_names_01[2] = {
#include "assets/stg44D/mad_space_render_objects_texture_names_01.inc"
    { mad_space_render_objects_texture_names_01_fields_0(mad_space_render_objects_sikake_14_32_name) },
    { mad_space_render_objects_texture_names_01_fields_1(mad_space_render_objects_sikake_05_64_name) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg44D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(mad_space_render_objects_texture_names_01)
};

Sint16 mad_space_goal_ring_gcbase_model_polygon_commands[359] = {
ASSET_lbl_44_data_69958
};

CnkNormalStream137 mad_space_render_objects_vertices_01 = {
ASSET_mad_space_render_objects_vertices_01
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg44D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&mad_space_render_objects_vertices_01, mad_space_goal_ring_gcbase_model_polygon_commands)
};

char mad_space_render_objects_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME mad_space_render_objects_texture_names_02[1] = {
#include "assets/stg44D/mad_space_render_objects_texture_names_02.inc"
    { mad_space_render_objects_texture_names_02_fields_0(mad_space_render_objects_sikake_10_128_name) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg44D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(mad_space_render_objects_texture_names_02)
};

Sint16 mad_space_goal_ring_gcstandard_mission_indicator_model_polygon_commands[39] = {
ASSET_lbl_44_data_6A948
};

CnkNormalStream8 mad_space_render_objects_vertices_02 = {
ASSET_mad_space_render_objects_vertices_02
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg44D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&mad_space_render_objects_vertices_02, mad_space_goal_ring_gcstandard_mission_indicator_model_polygon_commands)
};

NJS_TEXNAME mad_space_render_objects_texture_names_03[1] = {
#include "assets/stg44D/mad_space_render_objects_texture_names_03.inc"
    { mad_space_render_objects_texture_names_03_fields_0(mad_space_render_objects_sikake_10_128_name) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg44D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(mad_space_render_objects_texture_names_03)
};

Sint16 mad_space_goal_ring_gcalternate_mission_indicator_model_polygon_commands[39] = {
ASSET_lbl_44_data_6AA90
};

CnkNormalStream8 mad_space_render_objects_vertices_03 = {
ASSET_mad_space_render_objects_vertices_03
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg44D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&mad_space_render_objects_vertices_03, mad_space_goal_ring_gcalternate_mission_indicator_model_polygon_commands)
};

char mad_space_render_objects_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char mad_space_render_objects_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char mad_space_render_objects_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char mad_space_render_objects_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME mad_space_render_objects_texture_names_04[4] = {
#include "assets/stg44D/mad_space_render_objects_texture_names_04.inc"
    { mad_space_render_objects_texture_names_04_fields_0(mad_space_render_objects_sikake_43_32_name) },
    { mad_space_render_objects_texture_names_04_fields_1(mad_space_render_objects_sikake_44_32_name) },
    { mad_space_render_objects_texture_names_04_fields_2(mad_space_render_objects_sikake_45_64_name) },
    { mad_space_render_objects_texture_names_04_fields_3(mad_space_render_objects_sikake_49_64_name) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg44D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(mad_space_render_objects_texture_names_04)
};

Sint16 mad_space_render_objects_01_model_polygons[131] = {
ASSET_mad_space_render_objects_01_model_polygons
};

CnkNormalStream16 mad_space_render_objects_01_vertices = {
ASSET_mad_space_render_objects_01_vertices
};

NJS_CNK_MODEL mad_space_render_objects_01_model = {
#include "assets/stg44D/mad_space_render_objects_01_model.inc"
    mad_space_render_objects_01_model_fields_0((Sint32*)&mad_space_render_objects_01_vertices, mad_space_render_objects_01_model_polygons)
};

NJS_CNK_OBJECT mad_space_render_objects_object_01 = {
#include "assets/stg44D/mad_space_render_objects_object_01.inc"
    mad_space_render_objects_object_01_fields_0(&mad_space_render_objects_01_model, NULL, NULL)
};

Sint16 mad_space_render_objects_02_model_polygons[127] = {
ASSET_mad_space_render_objects_02_model_polygons
};

CnkNormalStream14 mad_space_render_objects_02_vertices = {
ASSET_mad_space_render_objects_02_vertices
};

NJS_CNK_MODEL mad_space_render_objects_02_model = {
#include "assets/stg44D/mad_space_render_objects_02_model.inc"
    mad_space_render_objects_02_model_fields_0((Sint32*)&mad_space_render_objects_02_vertices, mad_space_render_objects_02_model_polygons)
};

NJS_CNK_OBJECT mad_space_render_objects_object_02 = {
#include "assets/stg44D/mad_space_render_objects_object_02.inc"
    mad_space_render_objects_object_02_fields_0(&mad_space_render_objects_02_model, NULL, &mad_space_render_objects_object_01)
};

Sint16 mad_space_render_objects_03_model_polygons[133] = {
ASSET_mad_space_render_objects_03_model_polygons
};

CnkNormalStream14 mad_space_render_objects_03_vertices = {
ASSET_mad_space_render_objects_03_vertices
};

NJS_CNK_MODEL mad_space_render_objects_03_model = {
#include "assets/stg44D/mad_space_render_objects_03_model.inc"
    mad_space_render_objects_03_model_fields_0((Sint32*)&mad_space_render_objects_03_vertices, mad_space_render_objects_03_model_polygons)
};

NJS_CNK_OBJECT mad_space_render_objects_object_03 = {
#include "assets/stg44D/mad_space_render_objects_object_03.inc"
    mad_space_render_objects_object_03_fields_0(&mad_space_render_objects_03_model, NULL, &mad_space_render_objects_object_02)
};

Sint16 mad_space_render_objects_04_model_polygons[95] = {
ASSET_mad_space_render_objects_04_model_polygons
};

CnkNormalStream11 mad_space_render_objects_04_vertices = {
ASSET_mad_space_render_objects_04_vertices
};

NJS_CNK_MODEL mad_space_render_objects_04_model = {
#include "assets/stg44D/mad_space_render_objects_04_model.inc"
    mad_space_render_objects_04_model_fields_0((Sint32*)&mad_space_render_objects_04_vertices, mad_space_render_objects_04_model_polygons)
};

NJS_CNK_OBJECT mad_space_render_objects_object_04 = {
#include "assets/stg44D/mad_space_render_objects_object_04.inc"
    mad_space_render_objects_object_04_fields_0(&mad_space_render_objects_04_model, NULL, &mad_space_render_objects_object_03)
};

Sint16 mad_space_render_objects_05_model_polygons[131] = {
ASSET_mad_space_render_objects_05_model_polygons
};

CnkNormalStream16 mad_space_render_objects_05_vertices = {
ASSET_mad_space_render_objects_05_vertices
};

NJS_CNK_MODEL mad_space_render_objects_05_model = {
#include "assets/stg44D/mad_space_render_objects_05_model.inc"
    mad_space_render_objects_05_model_fields_0((Sint32*)&mad_space_render_objects_05_vertices, mad_space_render_objects_05_model_polygons)
};

NJS_CNK_OBJECT mad_space_render_objects_object_05 = {
#include "assets/stg44D/mad_space_render_objects_object_05.inc"
    mad_space_render_objects_object_05_fields_0(&mad_space_render_objects_05_model, NULL, &mad_space_render_objects_object_04)
};

Sint16 mad_space_render_objects_06_model_polygons[25] = {
ASSET_mad_space_render_objects_06_model_polygons
};

CnkNormalStream4 mad_space_render_objects_06_vertices = {
ASSET_mad_space_render_objects_06_vertices
};

NJS_CNK_MODEL mad_space_render_objects_06_model = {
#include "assets/stg44D/mad_space_render_objects_06_model.inc"
    mad_space_render_objects_06_model_fields_0((Sint32*)&mad_space_render_objects_06_vertices, mad_space_render_objects_06_model_polygons)
};

NJS_CNK_OBJECT mad_space_render_objects_object_06 = {
#include "assets/stg44D/mad_space_render_objects_object_06.inc"
    mad_space_render_objects_object_06_fields_0(&mad_space_render_objects_06_model, NULL, &mad_space_render_objects_object_05)
};

Sint16 mad_space_render_objects_07_model_polygons[25] = {
ASSET_mad_space_render_objects_07_model_polygons
};

CnkNormalStream4 mad_space_render_objects_07_vertices = {
ASSET_mad_space_render_objects_07_vertices
};

NJS_CNK_MODEL mad_space_render_objects_07_model = {
#include "assets/stg44D/mad_space_render_objects_07_model.inc"
    mad_space_render_objects_07_model_fields_0((Sint32*)&mad_space_render_objects_07_vertices, mad_space_render_objects_07_model_polygons)
};

NJS_CNK_OBJECT mad_space_render_objects_object_07 = {
#include "assets/stg44D/mad_space_render_objects_object_07.inc"
    mad_space_render_objects_object_07_fields_0(&mad_space_render_objects_07_model, NULL, &mad_space_render_objects_object_06)
};

Sint16 mad_space_render_objects_model_01_polygons[343] = {
ASSET_mad_space_render_objects_model_01_polygons
};

CnkNormalStream39 mad_space_render_objects_08_vertices = {
ASSET_mad_space_render_objects_08_vertices
};

NJS_CNK_MODEL mad_space_render_objects_model_01 = {
#include "assets/stg44D/mad_space_render_objects_model_01.inc"
    mad_space_render_objects_model_01_fields_0((Sint32*)&mad_space_render_objects_08_vertices, mad_space_render_objects_model_01_polygons)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg44D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&mad_space_render_objects_model_01, NULL, &mad_space_render_objects_object_07)
};

Sint16 mad_space_render_objects_model_02_polygons[185] = {
ASSET_mad_space_render_objects_model_02_polygons
};

CnkNormalStream23 mad_space_render_objects_09_vertices = {
ASSET_mad_space_render_objects_09_vertices
};

NJS_CNK_MODEL mad_space_render_objects_model_02 = {
#include "assets/stg44D/mad_space_render_objects_model_02.inc"
    mad_space_render_objects_model_02_fields_0((Sint32*)&mad_space_render_objects_09_vertices, mad_space_render_objects_model_02_polygons)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg44D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&mad_space_render_objects_model_02, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F mad_space_render_objects_vector_keys_01[2] = {
ASSET_mad_space_render_objects_vector_keys_01
};

NJS_MKEY_A mad_space_render_objects_angle_keys_01[2] = {
ASSET_mad_space_render_objects_angle_keys_01
};

NJS_MKEY_A mad_space_render_objects_angle_keys_02[10] = {
ASSET_mad_space_render_objects_angle_keys_02
};

NJS_MKEY_A mad_space_render_objects_angle_keys_03[10] = {
ASSET_mad_space_render_objects_angle_keys_03
};

NJS_MKEY_A mad_space_render_objects_angle_keys_04[10] = {
ASSET_mad_space_render_objects_angle_keys_04
};

NJS_MKEY_A mad_space_render_objects_angle_keys_05[10] = {
ASSET_mad_space_render_objects_angle_keys_05
};

NJS_MKEY_A mad_space_render_objects_angle_keys_06[10] = {
ASSET_mad_space_render_objects_angle_keys_06
};

NJS_MKEY_A mad_space_render_objects_angle_keys_07[2] = {
ASSET_mad_space_render_objects_angle_keys_07
};

NJS_MKEY_A mad_space_render_objects_angle_keys_08[2] = {
ASSET_mad_space_render_objects_angle_keys_08
};

NJS_MKEY_A mad_space_render_objects_angle_keys_09[10] = {
ASSET_mad_space_render_objects_angle_keys_09
};

NJS_MDATA2 mad_space_render_objects_motion_tracks_01[9] = {
#include "assets/stg44D/mad_space_render_objects_motion_tracks_01.inc"
    { mad_space_render_objects_motion_tracks_01_fields_0(mad_space_render_objects_vector_keys_01, mad_space_render_objects_angle_keys_01) },
    { mad_space_render_objects_motion_tracks_01_fields_1(NULL, mad_space_render_objects_angle_keys_02) },
    { mad_space_render_objects_motion_tracks_01_fields_2(NULL, mad_space_render_objects_angle_keys_03) },
    { mad_space_render_objects_motion_tracks_01_fields_3(NULL, mad_space_render_objects_angle_keys_04) },
    { mad_space_render_objects_motion_tracks_01_fields_4(NULL, mad_space_render_objects_angle_keys_05) },
    { mad_space_render_objects_motion_tracks_01_fields_5(NULL, mad_space_render_objects_angle_keys_06) },
    { mad_space_render_objects_motion_tracks_01_fields_6(NULL, mad_space_render_objects_angle_keys_07) },
    { mad_space_render_objects_motion_tracks_01_fields_7(NULL, mad_space_render_objects_angle_keys_08) },
    { mad_space_render_objects_motion_tracks_01_fields_8(NULL, mad_space_render_objects_angle_keys_09) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg44D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(mad_space_render_objects_motion_tracks_01)
};

char mad_space_render_objects_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME mad_space_render_objects_texture_names_05[4] = {
#include "assets/stg44D/mad_space_render_objects_texture_names_05.inc"
    { mad_space_render_objects_texture_names_05_fields_0(mad_space_render_objects_sikake_43_32_name) },
    { mad_space_render_objects_texture_names_05_fields_1(mad_space_render_objects_sikake_44_32_name) },
    { mad_space_render_objects_texture_names_05_fields_2(mad_space_render_objects_sikake_45_64_name) },
    { mad_space_render_objects_texture_names_05_fields_3(mad_space_render_objects_sikake_48_64_name) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg44D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(mad_space_render_objects_texture_names_05)
};

Sint16 mad_space_render_objects_08_model_polygons[131] = {
ASSET_mad_space_render_objects_08_model_polygons
};

CnkNormalStream16 mad_space_render_objects_10_vertices = {
ASSET_mad_space_render_objects_10_vertices
};

NJS_CNK_MODEL mad_space_render_objects_08_model = {
#include "assets/stg44D/mad_space_render_objects_08_model.inc"
    mad_space_render_objects_08_model_fields_0((Sint32*)&mad_space_render_objects_10_vertices, mad_space_render_objects_08_model_polygons)
};

NJS_CNK_OBJECT mad_space_render_objects_object_08 = {
#include "assets/stg44D/mad_space_render_objects_object_08.inc"
    mad_space_render_objects_object_08_fields_0(&mad_space_render_objects_08_model, NULL, NULL)
};

Sint16 mad_space_render_objects_09_model_polygons[127] = {
ASSET_mad_space_render_objects_09_model_polygons
};

CnkNormalStream14 mad_space_render_objects_11_vertices = {
ASSET_mad_space_render_objects_11_vertices
};

NJS_CNK_MODEL mad_space_render_objects_09_model = {
#include "assets/stg44D/mad_space_render_objects_09_model.inc"
    mad_space_render_objects_09_model_fields_0((Sint32*)&mad_space_render_objects_11_vertices, mad_space_render_objects_09_model_polygons)
};

NJS_CNK_OBJECT mad_space_render_objects_object_09 = {
#include "assets/stg44D/mad_space_render_objects_object_09.inc"
    mad_space_render_objects_object_09_fields_0(&mad_space_render_objects_09_model, NULL, &mad_space_render_objects_object_08)
};

Sint16 mad_space_render_objects_10_model_polygons[133] = {
ASSET_mad_space_render_objects_10_model_polygons
};

CnkNormalStream14 mad_space_render_objects_12_vertices = {
ASSET_mad_space_render_objects_12_vertices
};

NJS_CNK_MODEL mad_space_render_objects_10_model = {
#include "assets/stg44D/mad_space_render_objects_10_model.inc"
    mad_space_render_objects_10_model_fields_0((Sint32*)&mad_space_render_objects_12_vertices, mad_space_render_objects_10_model_polygons)
};

NJS_CNK_OBJECT mad_space_render_objects_object_10 = {
#include "assets/stg44D/mad_space_render_objects_object_10.inc"
    mad_space_render_objects_object_10_fields_0(&mad_space_render_objects_10_model, NULL, &mad_space_render_objects_object_09)
};

Sint16 mad_space_render_objects_11_model_polygons[95] = {
ASSET_mad_space_render_objects_11_model_polygons
};

CnkNormalStream11 mad_space_render_objects_13_vertices = {
ASSET_mad_space_render_objects_13_vertices
};

NJS_CNK_MODEL mad_space_render_objects_11_model = {
#include "assets/stg44D/mad_space_render_objects_11_model.inc"
    mad_space_render_objects_11_model_fields_0((Sint32*)&mad_space_render_objects_13_vertices, mad_space_render_objects_11_model_polygons)
};

NJS_CNK_OBJECT mad_space_render_objects_object_11 = {
#include "assets/stg44D/mad_space_render_objects_object_11.inc"
    mad_space_render_objects_object_11_fields_0(&mad_space_render_objects_11_model, NULL, &mad_space_render_objects_object_10)
};

Sint16 mad_space_render_objects_12_model_polygons[131] = {
ASSET_mad_space_render_objects_12_model_polygons
};

CnkNormalStream16 mad_space_render_objects_14_vertices = {
ASSET_mad_space_render_objects_14_vertices
};

NJS_CNK_MODEL mad_space_render_objects_12_model = {
#include "assets/stg44D/mad_space_render_objects_12_model.inc"
    mad_space_render_objects_12_model_fields_0((Sint32*)&mad_space_render_objects_14_vertices, mad_space_render_objects_12_model_polygons)
};

NJS_CNK_OBJECT mad_space_render_objects_object_12 = {
#include "assets/stg44D/mad_space_render_objects_object_12.inc"
    mad_space_render_objects_object_12_fields_0(&mad_space_render_objects_12_model, NULL, &mad_space_render_objects_object_11)
};

Sint16 mad_space_render_objects_13_model_polygons[25] = {
ASSET_mad_space_render_objects_13_model_polygons
};

CnkNormalStream4 mad_space_render_objects_15_vertices = {
ASSET_mad_space_render_objects_15_vertices
};

NJS_CNK_MODEL mad_space_render_objects_13_model = {
#include "assets/stg44D/mad_space_render_objects_13_model.inc"
    mad_space_render_objects_13_model_fields_0((Sint32*)&mad_space_render_objects_15_vertices, mad_space_render_objects_13_model_polygons)
};

NJS_CNK_OBJECT mad_space_render_objects_object_13 = {
#include "assets/stg44D/mad_space_render_objects_object_13.inc"
    mad_space_render_objects_object_13_fields_0(&mad_space_render_objects_13_model, NULL, &mad_space_render_objects_object_12)
};

Sint16 mad_space_render_objects_14_model_polygons[25] = {
ASSET_mad_space_render_objects_14_model_polygons
};

CnkNormalStream4 mad_space_render_objects_16_vertices = {
ASSET_mad_space_render_objects_16_vertices
};

NJS_CNK_MODEL mad_space_render_objects_14_model = {
#include "assets/stg44D/mad_space_render_objects_14_model.inc"
    mad_space_render_objects_14_model_fields_0((Sint32*)&mad_space_render_objects_16_vertices, mad_space_render_objects_14_model_polygons)
};

NJS_CNK_OBJECT mad_space_render_objects_object_14 = {
#include "assets/stg44D/mad_space_render_objects_object_14.inc"
    mad_space_render_objects_object_14_fields_0(&mad_space_render_objects_14_model, NULL, &mad_space_render_objects_object_13)
};

Sint16 mad_space_render_objects_model_03_polygons[343] = {
ASSET_mad_space_render_objects_model_03_polygons
};

CnkNormalStream39 mad_space_render_objects_17_vertices = {
ASSET_mad_space_render_objects_17_vertices
};

NJS_CNK_MODEL mad_space_render_objects_model_03 = {
#include "assets/stg44D/mad_space_render_objects_model_03.inc"
    mad_space_render_objects_model_03_fields_0((Sint32*)&mad_space_render_objects_17_vertices, mad_space_render_objects_model_03_polygons)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg44D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&mad_space_render_objects_model_03, NULL, &mad_space_render_objects_object_14)
};

Sint16 mad_space_render_objects_model_04_polygons[185] = {
ASSET_mad_space_render_objects_model_04_polygons
};

CnkNormalStream23 mad_space_render_objects_18_vertices = {
ASSET_mad_space_render_objects_18_vertices
};

NJS_CNK_MODEL mad_space_render_objects_model_04 = {
#include "assets/stg44D/mad_space_render_objects_model_04.inc"
    mad_space_render_objects_model_04_fields_0((Sint32*)&mad_space_render_objects_18_vertices, mad_space_render_objects_model_04_polygons)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg44D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&mad_space_render_objects_model_04, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F mad_space_render_objects_vector_keys_02[20] = {
ASSET_mad_space_render_objects_vector_keys_02
};

NJS_MKEY_A mad_space_render_objects_angle_keys_10[2] = {
ASSET_mad_space_render_objects_angle_keys_10
};

NJS_MKEY_A mad_space_render_objects_angle_keys_11[20] = {
ASSET_mad_space_render_objects_angle_keys_11
};

NJS_MKEY_A mad_space_render_objects_angle_keys_12[20] = {
ASSET_mad_space_render_objects_angle_keys_12
};

NJS_MKEY_A mad_space_render_objects_angle_keys_13[20] = {
ASSET_mad_space_render_objects_angle_keys_13
};

NJS_MKEY_A mad_space_render_objects_angle_keys_14[20] = {
ASSET_mad_space_render_objects_angle_keys_14
};

NJS_MKEY_A mad_space_render_objects_angle_keys_15[20] = {
ASSET_mad_space_render_objects_angle_keys_15
};

NJS_MKEY_A mad_space_render_objects_angle_keys_16[20] = {
ASSET_mad_space_render_objects_angle_keys_16
};

NJS_MKEY_A mad_space_render_objects_angle_keys_17[20] = {
ASSET_mad_space_render_objects_angle_keys_17
};

NJS_MKEY_A mad_space_render_objects_angle_keys_18[20] = {
ASSET_mad_space_render_objects_angle_keys_18
};

NJS_MDATA2 mad_space_render_objects_motion_tracks_02[9] = {
#include "assets/stg44D/mad_space_render_objects_motion_tracks_02.inc"
    { mad_space_render_objects_motion_tracks_02_fields_0(mad_space_render_objects_vector_keys_02, mad_space_render_objects_angle_keys_10) },
    { mad_space_render_objects_motion_tracks_02_fields_1(NULL, mad_space_render_objects_angle_keys_11) },
    { mad_space_render_objects_motion_tracks_02_fields_2(NULL, mad_space_render_objects_angle_keys_12) },
    { mad_space_render_objects_motion_tracks_02_fields_3(NULL, mad_space_render_objects_angle_keys_13) },
    { mad_space_render_objects_motion_tracks_02_fields_4(NULL, mad_space_render_objects_angle_keys_14) },
    { mad_space_render_objects_motion_tracks_02_fields_5(NULL, mad_space_render_objects_angle_keys_15) },
    { mad_space_render_objects_motion_tracks_02_fields_6(NULL, mad_space_render_objects_angle_keys_16) },
    { mad_space_render_objects_motion_tracks_02_fields_7(NULL, mad_space_render_objects_angle_keys_17) },
    { mad_space_render_objects_motion_tracks_02_fields_8(NULL, mad_space_render_objects_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg44D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(mad_space_render_objects_motion_tracks_02)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *mad_space_render_objects_texture_list_table[7] = {
#include "assets/stg44D/mad_space_render_objects_texture_list_table.inc"
    mad_space_render_objects_texture_list_table_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
};

CCL_INFO shared_goal_ring_collision_shapes_copy[2] = {
ASSET_shared_goal_ring_collision_shapes_copy
};

u32 GoalRingIdleRotationStep =
ASSET_shared_goal_ring_unsigned_words_1
;

u32 GoalRingActiveRotationStep =
ASSET_shared_goal_ring_unsigned_words_2
;

f32 GoalRingTrailScale =
ASSET_shared_goal_ring_float_values_1
;

f32 GoalRingParticleSpeed =
ASSET_shared_goal_ring_float_values_2
;

f32 GoalRingParticleRise =
ASSET_shared_goal_ring_float_values_3
;

u32 GoalRingPulseOnFrames =
ASSET_shared_goal_ring_unsigned_words_3
;

u32 GoalRingPulsePeriod =
ASSET_shared_goal_ring_unsigned_words_4
;

f32 GoalRingRiseStep =
ASSET_shared_goal_ring_float_values_4
;

f32 GoalRingIdleAnimationStep =
ASSET_shared_goal_ring_float_values_5
;

f32 GoalRingActiveAnimationStep =
ASSET_shared_goal_ring_float_values_6
;

NJS_VECTOR GoalRingTrailPointA = {
ASSET_shared_goal_ring_vectors_1
};

NJS_VECTOR GoalRingTrailPointB = {
ASSET_shared_goal_ring_vectors_2
};

NJS_VECTOR GoalRingTrailDirectionA = {
ASSET_shared_goal_ring_vectors_3
};

NJS_VECTOR GoalRingTrailDirectionB = {
ASSET_shared_goal_ring_vectors_4
};

NJS_VECTOR GoalRingCallbackPoint = {
ASSET_shared_goal_ring_vectors_5
};

u32 GoalRingCallbackAngle =
ASSET_shared_goal_ring_unsigned_words_5
;

NJS_VECTOR GoalRingRoundShadowScale = {
ASSET_shared_goal_ring_vectors_6
};

NJS_VECTOR GoalRingAnimatedShadowScale = {
ASSET_shared_goal_ring_vectors_7
};

char mad_space_hint_box_models_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

#include "assets/stg44D/hint_box_models.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;

extern NJS_CNK_OBJECT hintBoxBaseObject;
extern NJS_TEXLIST hintBoxBaseTextures;
extern NJS_CNK_OBJECT hintBoxOverlayObject;
extern NJS_TEXLIST hintBoxOverlayTextures;
extern CnkDiffuseStream4 hintBoxModelVertices;
extern char mad_space_hint_box_models_sikake_02_128_texture_name[14];
extern char TextureNameSikake0364[13];
extern char mad_space_hint_box_models_sikake_04_64_texture_name[13];
extern char TextureNameSikake1164[13];
extern char TextureNameSikake1264[13];
extern NJS_TEXNAME mad_space_hint_box_models_texture_names_01[5];
extern Sint16 mad_space_hint_box_models_polygons_01[687];
extern CnkNormalStream77 mad_space_hint_box_models_vertices;
extern NJS_CNK_MODEL mad_space_hint_box_models_model_01;
extern NJS_TEXNAME mad_space_hint_box_models_texture_names_02[1];
extern Sint16 mad_space_hint_box_models_polygons_02[25];
extern NJS_CNK_MODEL mad_space_hint_box_models_model_02;

char TextureNameSikake0364[13] __attribute__((aligned(4))) = "sikake_03_64";

/* string. */
char mad_space_hint_box_models_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

/* string. */
char TextureNameSikake1164[13] __attribute__((aligned(4))) = "sikake_11_64";

/* string. */
char TextureNameSikake1264[13] __attribute__((aligned(4))) = "sikake_12_64";

/* texture_names. */
NJS_TEXNAME mad_space_hint_box_models_texture_names_01[5] = {
#include "assets/stg44D/mad_space_hint_box_models_texture_names_01.inc"
    { mad_space_hint_box_models_texture_names_01_fields_0(mad_space_hint_box_models_sikake_02_128_texture_name) },
    { mad_space_hint_box_models_texture_names_01_fields_1(TextureNameSikake0364) },
    { mad_space_hint_box_models_texture_names_01_fields_2(mad_space_hint_box_models_sikake_04_64_texture_name) },
    { mad_space_hint_box_models_texture_names_01_fields_3(TextureNameSikake1164) },
    { mad_space_hint_box_models_texture_names_01_fields_4(TextureNameSikake1264) },
};

/* texture_list. */
NJS_TEXLIST hintBoxBaseTextures = {
#include "assets/stg44D/F033_base_textures.inc"
    F033_base_textures_fields_0(mad_space_hint_box_models_texture_names_01)
};

/* chunk_polygons. */
Sint16 mad_space_hint_box_models_polygons_01[687] = {
ASSET_mad_space_hint_box_models_polygons_01
};

/* chunk_vertices. */
CnkNormalStream77 mad_space_hint_box_models_vertices = {
ASSET_mad_space_hint_box_models_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_hint_box_models_model_01 = {
#include "assets/stg44D/mad_space_hint_box_models_model_01.inc"
    mad_space_hint_box_models_model_01_fields_0((Sint32*)&mad_space_hint_box_models_vertices, mad_space_hint_box_models_polygons_01)
};

/* object. */
NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg44D/F033_base_object.inc"
    F033_base_object_fields_0(&mad_space_hint_box_models_model_01, NULL, NULL)
};

/* texture_names. */
NJS_TEXNAME mad_space_hint_box_models_texture_names_02[1] = {
#include "assets/stg44D/mad_space_hint_box_models_texture_names_02.inc"
    { mad_space_hint_box_models_texture_names_02_fields_0(TextureNameSikake1264) },
};

/* texture_list. */
NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg44D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(mad_space_hint_box_models_texture_names_02)
};

/* chunk_polygons. */
Sint16 mad_space_hint_box_models_polygons_02[25] = {
ASSET_mad_space_hint_box_models_polygons_02
};

/* chunk_vertices. */
CnkDiffuseStream4 hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

/* model. */
NJS_CNK_MODEL mad_space_hint_box_models_model_02 = {
#include "assets/stg44D/mad_space_hint_box_models_model_02.inc"
    mad_space_hint_box_models_model_02_fields_0((Sint32*)&hintBoxModelVertices, mad_space_hint_box_models_polygons_02)
};

/* object. */
NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg44D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&mad_space_hint_box_models_model_02, NULL, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

NJS_TEXLIST *mad_space_hint_box_models_texture_list_table[3] = {
#include "assets/stg44D/mad_space_hint_box_models_texture_list_table.inc"
    mad_space_hint_box_models_texture_list_table_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};
