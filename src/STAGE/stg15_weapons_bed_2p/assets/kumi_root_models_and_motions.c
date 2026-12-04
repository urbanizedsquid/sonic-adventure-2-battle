#include "assets/stg15D/f003_root_motion_and_textures.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;
extern char weapons_bed_2p_enemy_01_label_3[9];
extern char weapons_bed_2p_gun01_label_3[6];
extern char weapons_bed_2p_gun_logo001_label_3[12];
extern char weapons_bed_2p_gun_num01_label[10];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg15D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_chunk_models_chunk_objects_6, NULL)
};

NJS_MKEY_A weapons_bed_2p_f003_root_motion_and_textures_motion_1_node_1_rotation_keys[3] = {
ASSET_weapons_bed_2p_f003_root_motion_and_textures_motion_1_node_1_rotation_keys
};

NJS_MKEY_F weapons_bed_2p_f003_root_motion_and_textures_motion_1_node_6_position_keys[3] = {
ASSET_weapons_bed_2p_f003_root_motion_and_textures_motion_1_node_6_position_keys
};

NJS_MDATA2 weapons_bed_2p_f003_root_motion_and_textures_motion_1_tracks[7] = {
#include "assets/stg15D/weapons/bed_2p_f003_root_motion_and_textures_motion_1_tracks.inc"
    bed_2p_f003_root_motion_and_textures_motion_1_tracks_fields_0(weapons_bed_2p_f003_root_motion_and_textures_motion_1_node_1_rotation_keys, weapons_bed_2p_f003_root_motion_and_textures_motion_1_node_6_position_keys),
};

NJS_MOTION weaponsbed_2p_kumi_root_models_and_motions_motion = {
#include "assets/stg15D/weapons_bed_2p_f003_root_motion_and_textures_motion_1.inc"
    weapons_bed_2p_f003_root_motion_and_textures_motion_1_fields_0(weapons_bed_2p_f003_root_motion_and_textures_motion_1_tracks)
};

NJS_MKEY_F weapons_bed_2p_f003_root_motion_and_textures_motion_2_node_4_position_keys[5] = {
ASSET_weapons_bed_2p_f003_root_motion_and_textures_motion_2_node_4_position_keys
};

NJS_MKEY_F weapons_bed_2p_f003_root_motion_and_textures_motion_2_node_5_position_keys[5] = {
ASSET_weapons_bed_2p_f003_root_motion_and_textures_motion_2_node_5_position_keys
};

NJS_MDATA2 weapons_bed_2p_f003_root_motion_and_textures_motion_2_tracks[7] = {
#include "assets/stg15D/weapons/bed_2p_f003_root_motion_and_textures_motion_2_tracks.inc"
    bed_2p_f003_root_motion_and_textures_motion_2_tracks_fields_0(weapons_bed_2p_f003_root_motion_and_textures_motion_2_node_4_position_keys, weapons_bed_2p_f003_root_motion_and_textures_motion_2_node_5_position_keys),
};

NJS_MOTION weaponsbed_2p_kumi_root_models_and_motions_motion_2 = {
#include "assets/stg15D/weapons_bed_2p_f003_root_motion_and_textures_motion_2.inc"
    weapons_bed_2p_f003_root_motion_and_textures_motion_2_fields_0(weapons_bed_2p_f003_root_motion_and_textures_motion_2_tracks)
};

NJS_TEXNAME weapons_bed_2p_f003_root_motion_and_textures_texture_names[4] = {
#include "assets/stg15D/weapons_bed_2p_f003_root_motion_and_textures_texture_names.inc"
    { weapons_bed_2p_f003_root_motion_and_textures_texture_names_fields_0(weapons_bed_2p_enemy_01_label_3) },
    { weapons_bed_2p_f003_root_motion_and_textures_texture_names_fields_1(weapons_bed_2p_gun01_label_3) },
    { weapons_bed_2p_f003_root_motion_and_textures_texture_names_fields_2(weapons_bed_2p_gun_logo001_label_3) },
    { weapons_bed_2p_f003_root_motion_and_textures_texture_names_fields_3(weapons_bed_2p_gun_num01_label) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg15D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(weapons_bed_2p_f003_root_motion_and_textures_texture_names)
};

#include "assets/stg15D/f003_root_motion_and_textures_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);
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
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
size_assert(CnkNormalStream56,1356);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9,228);
extern Sint16 KumiEnemyObject03Child6PolygonList[365];
extern CnkNormalStream42 KumiEnemyObject03Child6VertexCommands;
extern NJS_CNK_MODEL KumiEnemyObject03Child6ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyObject03Child6ChunkObject;
extern Sint16 KumiEnemyObject03Child5PolygonList[401];
extern CnkNormalStream37 KumiEnemyObject03Child5VertexCommands;
extern NJS_CNK_MODEL KumiEnemyObject03Child5ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyObject03Child5ChunkObject;
extern NJS_CNK_OBJECT KumiEnemyObject03Child4ChunkObject;
extern Sint16 KumiEnemyObject03Child3PolygonList[93];
extern CnkNormalStream9 KumiEnemyObject03Child3VertexCommands;
extern NJS_CNK_MODEL KumiEnemyObject03Child3ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyObject03Child3ChunkObject;
extern Sint16 KumiEnemyObject03Child2PolygonList[275];
extern CnkNormalStream24 KumiEnemyObject03Child2VertexCommands;
extern NJS_CNK_MODEL KumiEnemyObject03Child2ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyObject03Child2ChunkObject;
extern Sint16 KumiEnemyObject03Child1PolygonList[597];
extern CnkNormalStream56 KumiEnemyObject03Child1VertexCommands;
extern NJS_CNK_MODEL KumiEnemyObject03Child1ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject;

Sint16 KumiEnemyObject03Child6PolygonList[365] = {
ASSET_shared_object_meshes_polygon_list_copy_1
};

CnkNormalStream42 KumiEnemyObject03Child6VertexCommands = {
ASSET_shared_object_meshes_vertex_commands_copy_1
};

NJS_CNK_MODEL KumiEnemyObject03Child6ChunkModel = {
#include "assets/stg15D/shared_object_meshes_chunk_models_copy_1.inc"
    shared_object_meshes_chunk_models_copy_1_fields_0((Sint32*)&KumiEnemyObject03Child6VertexCommands, KumiEnemyObject03Child6PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child6ChunkObject = {
#include "assets/stg15D/shared_object_meshes_chunk_objects_copy_1.inc"
    shared_object_meshes_chunk_objects_copy_1_fields_0(&KumiEnemyObject03Child6ChunkModel, NULL, NULL)
};

Sint16 KumiEnemyObject03Child5PolygonList[401] = {
ASSET_shared_object_meshes_polygon_list_copy_2
};

CnkNormalStream37 KumiEnemyObject03Child5VertexCommands = {
ASSET_shared_object_meshes_vertex_commands_copy_2
};

NJS_CNK_MODEL KumiEnemyObject03Child5ChunkModel = {
#include "assets/stg15D/shared_object_meshes_chunk_models_copy_2.inc"
    shared_object_meshes_chunk_models_copy_2_fields_0((Sint32*)&KumiEnemyObject03Child5VertexCommands, KumiEnemyObject03Child5PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child5ChunkObject = {
#include "assets/stg15D/shared_object_meshes_chunk_objects_copy_2.inc"
    shared_object_meshes_chunk_objects_copy_2_fields_0(&KumiEnemyObject03Child5ChunkModel, NULL, &KumiEnemyObject03Child6ChunkObject)
};

NJS_CNK_OBJECT KumiEnemyObject03Child4ChunkObject = {
#include "assets/stg15D/shared_object_meshes_chunk_objects_copy_3.inc"
    shared_object_meshes_chunk_objects_copy_3_fields_0(NULL, NULL, &KumiEnemyObject03Child5ChunkObject)
};

Sint16 KumiEnemyObject03Child3PolygonList[93] = {
ASSET_shared_object_meshes_polygon_list_copy_3
};

CnkNormalStream9 KumiEnemyObject03Child3VertexCommands = {
ASSET_shared_object_meshes_vertex_commands_copy_3
};

NJS_CNK_MODEL KumiEnemyObject03Child3ChunkModel = {
#include "assets/stg15D/shared_object_meshes_chunk_models_copy_3.inc"
    shared_object_meshes_chunk_models_copy_3_fields_0((Sint32*)&KumiEnemyObject03Child3VertexCommands, KumiEnemyObject03Child3PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child3ChunkObject = {
#include "assets/stg15D/shared_object_meshes_chunk_objects_copy_4.inc"
    shared_object_meshes_chunk_objects_copy_4_fields_0(&KumiEnemyObject03Child3ChunkModel, NULL, &KumiEnemyObject03Child4ChunkObject)
};

Sint16 KumiEnemyObject03Child2PolygonList[275] = {
ASSET_shared_object_meshes_polygon_list_copy_4
};

CnkNormalStream24 KumiEnemyObject03Child2VertexCommands = {
ASSET_shared_object_meshes_vertex_commands_copy_4
};

NJS_CNK_MODEL KumiEnemyObject03Child2ChunkModel = {
#include "assets/stg15D/shared_object_meshes_chunk_models_copy_4.inc"
    shared_object_meshes_chunk_models_copy_4_fields_0((Sint32*)&KumiEnemyObject03Child2VertexCommands, KumiEnemyObject03Child2PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child2ChunkObject = {
#include "assets/stg15D/shared_object_meshes_chunk_objects_copy_5.inc"
    shared_object_meshes_chunk_objects_copy_5_fields_0(&KumiEnemyObject03Child2ChunkModel, NULL, &KumiEnemyObject03Child3ChunkObject)
};

Sint16 KumiEnemyObject03Child1PolygonList[597] = {
ASSET_shared_object_meshes_polygon_list_copy_5
};

CnkNormalStream56 KumiEnemyObject03Child1VertexCommands = {
ASSET_shared_object_meshes_vertex_commands_copy_5
};

NJS_CNK_MODEL KumiEnemyObject03Child1ChunkModel = {
#include "assets/stg15D/shared_object_meshes_chunk_models_copy_5.inc"
    shared_object_meshes_chunk_models_copy_5_fields_0((Sint32*)&KumiEnemyObject03Child1VertexCommands, KumiEnemyObject03Child1PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject = {
#include "assets/stg15D/shared_object_meshes_chunk_objects_copy_6.inc"
    shared_object_meshes_chunk_objects_copy_6_fields_0(&KumiEnemyObject03Child1ChunkModel, NULL, &KumiEnemyObject03Child2ChunkObject)
};

extern NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject;

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg15D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &KumiEnemyObject03Child1ChunkObject, NULL)
};

NJS_MKEY_A weapons_bed_2p_object_meshes_motion_node_3_rotation_keys[3] = {
ASSET_weapons_bed_2p_object_meshes_motion_node_3_rotation_keys
};

NJS_MKEY_F weapons_bed_2p_object_meshes_motion_node_6_position_keys[3] = {
ASSET_weapons_bed_2p_object_meshes_motion_node_6_position_keys
};

NJS_MDATA2 weapons_bed_2p_object_meshes_motion_tracks[7] = {
#include "assets/stg15D/weapons_bed_2p_object_meshes_motion_tracks.inc"
    { weapons_bed_2p_object_meshes_motion_tracks_fields_0(NULL, NULL) },
    { weapons_bed_2p_object_meshes_motion_tracks_fields_1(NULL, NULL) },
    { weapons_bed_2p_object_meshes_motion_tracks_fields_2(NULL, NULL) },
    { weapons_bed_2p_object_meshes_motion_tracks_fields_3(NULL, weapons_bed_2p_object_meshes_motion_node_3_rotation_keys) },
    { weapons_bed_2p_object_meshes_motion_tracks_fields_4(NULL, NULL) },
    { weapons_bed_2p_object_meshes_motion_tracks_fields_5(NULL, NULL) },
    { weapons_bed_2p_object_meshes_motion_tracks_fields_6(weapons_bed_2p_object_meshes_motion_node_6_position_keys, NULL) },
};

NJS_MOTION weapons_bed_2p_object_meshes_motion = {
#include "assets/stg15D/weapons_bed_2p_object_meshes_motion.inc"
    weapons_bed_2p_object_meshes_motion_fields_0(weapons_bed_2p_object_meshes_motion_tracks)
};

char weapons_bed_2p_sikake_01_128_label_9[14] __attribute__((aligned(4))) = "sikake_01_128";
