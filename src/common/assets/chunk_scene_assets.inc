#include "assets/stg09D/chunk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <OBJECT/chunk_normal_stream11.h>
size_assert(CnkNormalStream11,276);
#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>
size_assert(CnkNormalStream12,300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14,348);
size_assert(CnkNormalStream22,540);
size_assert(CnkNormalStream31,756);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33,804);
#include <OBJECT/chunk_normal_stream39.h>
size_assert(CnkNormalStream39,948);
extern Sint16 AiEnemyModelSlot0PolygonList[124];
extern CnkNormalStream11 AiEnemyModelSlot0VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot0ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot0_chunk_object;
extern Sint16 AiEnemyModelSlot1PolygonList[240];
extern CnkNormalStream22 AiEnemyModelSlot1VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot1ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot1_chunk_object;
extern Sint16 AiEnemyModelSlot2PolygonList[164];
extern CnkNormalStream12 AiEnemyModelSlot2VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot2ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot2_chunk_object;
extern Sint16 AiEnemyModelSlot3PolygonList[288];
extern CnkNormalStream33 AiEnemyModelSlot3VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot3ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot3_chunk_object;
extern Sint16 AiEnemyModelSlot4PolygonList[94];
extern CnkNormalStream14 AiEnemyModelSlot4VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot4ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot4_chunk_object;
extern Sint16 AiEnemyModelSlot5PolygonList[142];
extern CnkNormalStream12 AiEnemyModelSlot5VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot5ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot5_chunk_object;
extern Sint16 AiEnemyModelSlot6PolygonList[124];
extern CnkNormalStream11 AiEnemyModelSlot6VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot6ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot6_chunk_object;
extern Sint16 AiEnemyModelSlot7PolygonList[240];
extern CnkNormalStream22 AiEnemyModelSlot7VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot7ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot7_chunk_object;
extern Sint16 AiEnemyModelSlot8PolygonList[164];
extern CnkNormalStream12 AiEnemyModelSlot8VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot8ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot8_chunk_object;
extern Sint16 AiEnemyModelSlot10PolygonList[246];
extern CnkNormalStream39 AiEnemyModelSlot10VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot10ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot10_chunk_object;
extern Sint16 AiEnemyModelSlot11PolygonList[136];
extern CnkNormalStream12 AiEnemyModelSlot11VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot11ChunkModel;
extern NJS_CNK_OBJECT prison_lane_variant_models_chunk_object_sibling;
extern Sint16 AiEnemyModelSlot12PolygonList[252];
extern CnkNormalStream31 AiEnemyModelSlot12VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot12ChunkModel;

Sint16 AiEnemyModelSlot0PolygonList[124] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_1
};

CnkNormalStream11 AiEnemyModelSlot0VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_1
};

NJS_CNK_MODEL AiEnemyModelSlot0ChunkModel = {
#include "assets/stg09D/shared_chunk_scene_assets_chunk_models_copy_1.inc"
    shared_chunk_scene_assets_chunk_models_copy_1_fields_0((Sint32*)&AiEnemyModelSlot0VertexCommands, AiEnemyModelSlot0PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot0_chunk_object = {
#include "assets/stg09D/chunk_scene_assets_chunk_objects_copy_1.inc"
    chunk_scene_assets_chunk_objects_copy_1_fields_0(&AiEnemyModelSlot0ChunkModel, NULL, NULL)
};

Sint16 AiEnemyModelSlot1PolygonList[240] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_2
};

CnkNormalStream22 AiEnemyModelSlot1VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_2
};

NJS_CNK_MODEL AiEnemyModelSlot1ChunkModel = {
#include "assets/stg09D/shared_chunk_scene_assets_chunk_models_copy_2.inc"
    shared_chunk_scene_assets_chunk_models_copy_2_fields_0((Sint32*)&AiEnemyModelSlot1VertexCommands, AiEnemyModelSlot1PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot1_chunk_object = {
#include "assets/stg09D/chunk_scene_assets_chunk_objects_copy_2.inc"
    chunk_scene_assets_chunk_objects_copy_2_fields_0(&AiEnemyModelSlot1ChunkModel, &ai_enemy_model_slot0_chunk_object, NULL)
};

Sint16 AiEnemyModelSlot2PolygonList[164] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_3
};

CnkNormalStream12 AiEnemyModelSlot2VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_3
};

NJS_CNK_MODEL AiEnemyModelSlot2ChunkModel = {
#include "assets/stg09D/shared_chunk_scene_assets_chunk_models_copy_3.inc"
    shared_chunk_scene_assets_chunk_models_copy_3_fields_0((Sint32*)&AiEnemyModelSlot2VertexCommands, AiEnemyModelSlot2PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot2_chunk_object = {
#include "assets/stg09D/chunk_scene_assets_chunk_objects_copy_3.inc"
    chunk_scene_assets_chunk_objects_copy_3_fields_0(&AiEnemyModelSlot2ChunkModel, &ai_enemy_model_slot1_chunk_object, NULL)
};

Sint16 AiEnemyModelSlot3PolygonList[288] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_4
};

CnkNormalStream33 AiEnemyModelSlot3VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_4
};

NJS_CNK_MODEL AiEnemyModelSlot3ChunkModel = {
#include "assets/stg09D/shared_chunk_scene_assets_chunk_models_copy_4.inc"
    shared_chunk_scene_assets_chunk_models_copy_4_fields_0((Sint32*)&AiEnemyModelSlot3VertexCommands, AiEnemyModelSlot3PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot3_chunk_object = {
#include "assets/stg09D/chunk_scene_assets_chunk_objects_copy_4.inc"
    chunk_scene_assets_chunk_objects_copy_4_fields_0(&AiEnemyModelSlot3ChunkModel, NULL, NULL)
};

Sint16 AiEnemyModelSlot4PolygonList[94] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_5
};

CnkNormalStream14 AiEnemyModelSlot4VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_5
};

NJS_CNK_MODEL AiEnemyModelSlot4ChunkModel = {
#include "assets/stg09D/shared_chunk_scene_assets_chunk_models_copy_5.inc"
    shared_chunk_scene_assets_chunk_models_copy_5_fields_0((Sint32*)&AiEnemyModelSlot4VertexCommands, AiEnemyModelSlot4PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot4_chunk_object = {
#include "assets/stg09D/chunk_scene_assets_chunk_objects_copy_5.inc"
    chunk_scene_assets_chunk_objects_copy_5_fields_0(&AiEnemyModelSlot4ChunkModel, &ai_enemy_model_slot3_chunk_object, NULL)
};

Sint16 AiEnemyModelSlot5PolygonList[142] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_6
};

CnkNormalStream12 AiEnemyModelSlot5VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_6
};

NJS_CNK_MODEL AiEnemyModelSlot5ChunkModel = {
#include "assets/stg09D/shared_chunk_scene_assets_chunk_models_copy_6.inc"
    shared_chunk_scene_assets_chunk_models_copy_6_fields_0((Sint32*)&AiEnemyModelSlot5VertexCommands, AiEnemyModelSlot5PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot5_chunk_object = {
#include "assets/stg09D/chunk_scene_assets_chunk_objects_copy_6.inc"
    chunk_scene_assets_chunk_objects_copy_6_fields_0(&AiEnemyModelSlot5ChunkModel, &ai_enemy_model_slot4_chunk_object, &ai_enemy_model_slot2_chunk_object)
};

Sint16 AiEnemyModelSlot6PolygonList[124] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_7
};

CnkNormalStream11 AiEnemyModelSlot6VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_7
};

NJS_CNK_MODEL AiEnemyModelSlot6ChunkModel = {
#include "assets/stg09D/shared_chunk_scene_assets_chunk_models_copy_7.inc"
    shared_chunk_scene_assets_chunk_models_copy_7_fields_0((Sint32*)&AiEnemyModelSlot6VertexCommands, AiEnemyModelSlot6PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot6_chunk_object = {
#include "assets/stg09D/chunk_scene_assets_chunk_objects_copy_7.inc"
    chunk_scene_assets_chunk_objects_copy_7_fields_0(&AiEnemyModelSlot6ChunkModel, NULL, NULL)
};

Sint16 AiEnemyModelSlot7PolygonList[240] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_8
};

CnkNormalStream22 AiEnemyModelSlot7VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_8
};

NJS_CNK_MODEL AiEnemyModelSlot7ChunkModel = {
#include "assets/stg09D/shared_chunk_scene_assets_chunk_models_copy_8.inc"
    shared_chunk_scene_assets_chunk_models_copy_8_fields_0((Sint32*)&AiEnemyModelSlot7VertexCommands, AiEnemyModelSlot7PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot7_chunk_object = {
#include "assets/stg09D/chunk_scene_assets_chunk_objects_copy_8.inc"
    chunk_scene_assets_chunk_objects_copy_8_fields_0(&AiEnemyModelSlot7ChunkModel, &ai_enemy_model_slot6_chunk_object, NULL)
};

Sint16 AiEnemyModelSlot8PolygonList[164] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_9
};

CnkNormalStream12 AiEnemyModelSlot8VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_9
};

NJS_CNK_MODEL AiEnemyModelSlot8ChunkModel = {
#include "assets/stg09D/shared_chunk_scene_assets_chunk_models_copy_9.inc"
    shared_chunk_scene_assets_chunk_models_copy_9_fields_0((Sint32*)&AiEnemyModelSlot8VertexCommands, AiEnemyModelSlot8PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot8_chunk_object = {
#include "assets/stg09D/chunk_scene_assets_chunk_objects_copy_9.inc"
    chunk_scene_assets_chunk_objects_copy_9_fields_0(&AiEnemyModelSlot8ChunkModel, &ai_enemy_model_slot7_chunk_object, &ai_enemy_model_slot5_chunk_object)
};

Sint16 AiEnemyModelSlot10PolygonList[246] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_10
};

CnkNormalStream39 AiEnemyModelSlot10VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_10
};

NJS_CNK_MODEL AiEnemyModelSlot10ChunkModel = {
#include "assets/stg09D/chunk_scene_assets_chunk_models_copy_10.inc"
    chunk_scene_assets_chunk_models_copy_10_fields_0((Sint32*)&AiEnemyModelSlot10VertexCommands, AiEnemyModelSlot10PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot10_chunk_object = {
#include "assets/stg09D/chunk_scene_assets_chunk_objects_copy_10.inc"
    chunk_scene_assets_chunk_objects_copy_10_fields_0(&AiEnemyModelSlot10ChunkModel, NULL, NULL)
};

Sint16 AiEnemyModelSlot11PolygonList[136] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_11
};

CnkNormalStream12 AiEnemyModelSlot11VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_11
};

NJS_CNK_MODEL AiEnemyModelSlot11ChunkModel = {
#include "assets/stg09D/chunk_scene_assets_chunk_models_copy_11.inc"
    chunk_scene_assets_chunk_models_copy_11_fields_0((Sint32*)&AiEnemyModelSlot11VertexCommands, AiEnemyModelSlot11PolygonList)
};

NJS_CNK_OBJECT prison_lane_variant_models_chunk_object_sibling = {
#include "assets/stg09D/chunk_scene_assets_chunk_objects_copy_11.inc"
    chunk_scene_assets_chunk_objects_copy_11_fields_0(&AiEnemyModelSlot11ChunkModel, &ai_enemy_model_slot10_chunk_object, &ai_enemy_model_slot8_chunk_object)
};

Sint16 AiEnemyModelSlot12PolygonList[252] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_12
};

CnkNormalStream31 AiEnemyModelSlot12VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_12
};

NJS_CNK_MODEL AiEnemyModelSlot12ChunkModel = {
#include "assets/stg09D/chunk_scene_assets_chunk_models_copy_12.inc"
    chunk_scene_assets_chunk_models_copy_12_fields_0((Sint32*)&AiEnemyModelSlot12VertexCommands, AiEnemyModelSlot12PolygonList)
};
