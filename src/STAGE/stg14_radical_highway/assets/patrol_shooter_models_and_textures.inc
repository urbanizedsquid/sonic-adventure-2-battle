#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char TextureNameEnemy2[7] __attribute__((aligned(4))) = "enemy2";

char TextureNameEnemy01[9] __attribute__((aligned(4))) = "enemy_01";

char TextureNameGun01[6] __attribute__((aligned(4))) = "gun01";

char TextureNameGunLogo001[12] __attribute__((aligned(4))) = "gun_logo001";

char TextureNameGunNum02[10] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME radical_highway_f010_texture_list_texture_names[5] = {
#include "assets/stg14D/radical_highway_f010_texture_list_texture_names.inc"
    { radical_highway_f010_texture_list_texture_names_fields_0(TextureNameEnemy2) },
    { radical_highway_f010_texture_list_texture_names_fields_1(TextureNameEnemy01) },
    { radical_highway_f010_texture_list_texture_names_fields_2(TextureNameGun01) },
    { radical_highway_f010_texture_list_texture_names_fields_3(TextureNameGunLogo001) },
    { radical_highway_f010_texture_list_texture_names_fields_4(TextureNameGunNum02) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/stg14D/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(radical_highway_f010_texture_list_texture_names)
};

#include "assets/stg03D/green_forest_patrol_shooter_models_polygons.inc"
#include "assets/stg14D/chunk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} F010TextureListCnkNormalStream11;
size_assert(F010TextureListCnkNormalStream11,276);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} F010TextureListCnkNormalStream12;
size_assert(F010TextureListCnkNormalStream12,300);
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
    CnkNormalVertex vertices[22];
    Uint32 end;
} F010TextureListCnkNormalStream22;
size_assert(F010TextureListCnkNormalStream22,540);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} F010TextureListCnkNormalStream31;
size_assert(F010TextureListCnkNormalStream31,756);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33,804);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} F010TextureListCnkNormalStream39;
size_assert(F010TextureListCnkNormalStream39,948);
extern Sint16 AiEnemyModelSlot0PolygonList[124];
extern F010TextureListCnkNormalStream11 AiEnemyModelSlot0VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot0ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot0_chunk_object;
extern Sint16 AiEnemyModelSlot1PolygonList[240];
extern F010TextureListCnkNormalStream22 AiEnemyModelSlot1VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot1ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot1_chunk_object;
extern Sint16 AiEnemyModelSlot2PolygonList[164];
extern F010TextureListCnkNormalStream12 AiEnemyModelSlot2VertexCommands;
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
extern F010TextureListCnkNormalStream12 AiEnemyModelSlot5VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot5ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot5_chunk_object;
extern Sint16 AiEnemyModelSlot6PolygonList[124];
extern F010TextureListCnkNormalStream11 AiEnemyModelSlot6VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot6ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot6_chunk_object;
extern Sint16 AiEnemyModelSlot7PolygonList[240];
extern F010TextureListCnkNormalStream22 AiEnemyModelSlot7VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot7ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot7_chunk_object;
extern Sint16 AiEnemyModelSlot8PolygonList[164];
extern F010TextureListCnkNormalStream12 AiEnemyModelSlot8VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot8ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot8_chunk_object;
extern Sint16 AiEnemyModelSlot10PolygonList[246];
extern F010TextureListCnkNormalStream39 AiEnemyModelSlot10VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot10ChunkModel;
extern NJS_CNK_OBJECT ai_enemy_model_slot10_chunk_object;
extern Sint16 AiEnemyModelSlot11PolygonList[136];
extern F010TextureListCnkNormalStream12 AiEnemyModelSlot11VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot11ChunkModel;
extern NJS_CNK_OBJECT prison_lane_variant_models_chunk_object_sibling;
extern Sint16 AiEnemyModelSlot12PolygonList[252];
extern F010TextureListCnkNormalStream31 AiEnemyModelSlot12VertexCommands;
extern NJS_CNK_MODEL AiEnemyModelSlot12ChunkModel;

Sint16 AiEnemyModelSlot0PolygonList[124] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_1
};

F010TextureListCnkNormalStream11 AiEnemyModelSlot0VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_1
};

NJS_CNK_MODEL AiEnemyModelSlot0ChunkModel = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_models_copy_1.inc"
    shared_chunk_scene_assets_chunk_models_copy_1_fields_0((Sint32*)&AiEnemyModelSlot0VertexCommands, AiEnemyModelSlot0PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot0_chunk_object = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_objects_copy_1.inc"
    shared_chunk_scene_assets_chunk_objects_copy_1_fields_0(&AiEnemyModelSlot0ChunkModel, NULL, NULL)
};

Sint16 AiEnemyModelSlot1PolygonList[240] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_2
};

F010TextureListCnkNormalStream22 AiEnemyModelSlot1VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_2
};

NJS_CNK_MODEL AiEnemyModelSlot1ChunkModel = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_models_copy_2.inc"
    shared_chunk_scene_assets_chunk_models_copy_2_fields_0((Sint32*)&AiEnemyModelSlot1VertexCommands, AiEnemyModelSlot1PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot1_chunk_object = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_objects_copy_2.inc"
    shared_chunk_scene_assets_chunk_objects_copy_2_fields_0(&AiEnemyModelSlot1ChunkModel, &ai_enemy_model_slot0_chunk_object, NULL)
};

Sint16 AiEnemyModelSlot2PolygonList[164] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_3
};

F010TextureListCnkNormalStream12 AiEnemyModelSlot2VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_3
};

NJS_CNK_MODEL AiEnemyModelSlot2ChunkModel = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_models_copy_3.inc"
    shared_chunk_scene_assets_chunk_models_copy_3_fields_0((Sint32*)&AiEnemyModelSlot2VertexCommands, AiEnemyModelSlot2PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot2_chunk_object = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_objects_copy_3.inc"
    shared_chunk_scene_assets_chunk_objects_copy_3_fields_0(&AiEnemyModelSlot2ChunkModel, &ai_enemy_model_slot1_chunk_object, NULL)
};

Sint16 AiEnemyModelSlot3PolygonList[288] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_4
};

CnkNormalStream33 AiEnemyModelSlot3VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_4
};

NJS_CNK_MODEL AiEnemyModelSlot3ChunkModel = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_models_copy_4.inc"
    shared_chunk_scene_assets_chunk_models_copy_4_fields_0((Sint32*)&AiEnemyModelSlot3VertexCommands, AiEnemyModelSlot3PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot3_chunk_object = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_objects_copy_4.inc"
    shared_chunk_scene_assets_chunk_objects_copy_4_fields_0(&AiEnemyModelSlot3ChunkModel, NULL, NULL)
};

Sint16 AiEnemyModelSlot4PolygonList[94] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_5
};

CnkNormalStream14 AiEnemyModelSlot4VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_5
};

NJS_CNK_MODEL AiEnemyModelSlot4ChunkModel = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_models_copy_5.inc"
    shared_chunk_scene_assets_chunk_models_copy_5_fields_0((Sint32*)&AiEnemyModelSlot4VertexCommands, AiEnemyModelSlot4PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot4_chunk_object = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_objects_copy_5.inc"
    shared_chunk_scene_assets_chunk_objects_copy_5_fields_0(&AiEnemyModelSlot4ChunkModel, &ai_enemy_model_slot3_chunk_object, NULL)
};

Sint16 AiEnemyModelSlot5PolygonList[142] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_6
};

F010TextureListCnkNormalStream12 AiEnemyModelSlot5VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_6
};

NJS_CNK_MODEL AiEnemyModelSlot5ChunkModel = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_models_copy_6.inc"
    shared_chunk_scene_assets_chunk_models_copy_6_fields_0((Sint32*)&AiEnemyModelSlot5VertexCommands, AiEnemyModelSlot5PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot5_chunk_object = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_objects_copy_6.inc"
    shared_chunk_scene_assets_chunk_objects_copy_6_fields_0(&AiEnemyModelSlot5ChunkModel, &ai_enemy_model_slot4_chunk_object, &ai_enemy_model_slot2_chunk_object)
};

Sint16 AiEnemyModelSlot6PolygonList[124] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_7
};

F010TextureListCnkNormalStream11 AiEnemyModelSlot6VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_7
};

NJS_CNK_MODEL AiEnemyModelSlot6ChunkModel = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_models_copy_7.inc"
    shared_chunk_scene_assets_chunk_models_copy_7_fields_0((Sint32*)&AiEnemyModelSlot6VertexCommands, AiEnemyModelSlot6PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot6_chunk_object = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_objects_copy_7.inc"
    shared_chunk_scene_assets_chunk_objects_copy_7_fields_0(&AiEnemyModelSlot6ChunkModel, NULL, NULL)
};

Sint16 AiEnemyModelSlot7PolygonList[240] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_8
};

F010TextureListCnkNormalStream22 AiEnemyModelSlot7VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_8
};

NJS_CNK_MODEL AiEnemyModelSlot7ChunkModel = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_models_copy_8.inc"
    shared_chunk_scene_assets_chunk_models_copy_8_fields_0((Sint32*)&AiEnemyModelSlot7VertexCommands, AiEnemyModelSlot7PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot7_chunk_object = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_objects_copy_8.inc"
    shared_chunk_scene_assets_chunk_objects_copy_8_fields_0(&AiEnemyModelSlot7ChunkModel, &ai_enemy_model_slot6_chunk_object, NULL)
};

Sint16 AiEnemyModelSlot8PolygonList[164] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_9
};

F010TextureListCnkNormalStream12 AiEnemyModelSlot8VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_9
};

NJS_CNK_MODEL AiEnemyModelSlot8ChunkModel = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_models_copy_9.inc"
    shared_chunk_scene_assets_chunk_models_copy_9_fields_0((Sint32*)&AiEnemyModelSlot8VertexCommands, AiEnemyModelSlot8PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot8_chunk_object = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_objects_copy_9.inc"
    shared_chunk_scene_assets_chunk_objects_copy_9_fields_0(&AiEnemyModelSlot8ChunkModel, &ai_enemy_model_slot7_chunk_object, &ai_enemy_model_slot5_chunk_object)
};

Sint16 AiEnemyModelSlot10PolygonList[246] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_10
};

F010TextureListCnkNormalStream39 AiEnemyModelSlot10VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_10
};

NJS_CNK_MODEL AiEnemyModelSlot10ChunkModel = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_models_copy_10.inc"
    shared_chunk_scene_assets_chunk_models_copy_10_fields_0((Sint32*)&AiEnemyModelSlot10VertexCommands, AiEnemyModelSlot10PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot10_chunk_object = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_objects_copy_10.inc"
    shared_chunk_scene_assets_chunk_objects_copy_10_fields_0(&AiEnemyModelSlot10ChunkModel, NULL, NULL)
};

Sint16 AiEnemyModelSlot11PolygonList[136] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_11
};

F010TextureListCnkNormalStream12 AiEnemyModelSlot11VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_11
};

NJS_CNK_MODEL AiEnemyModelSlot11ChunkModel = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_models_copy_11.inc"
    shared_chunk_scene_assets_chunk_models_copy_11_fields_0((Sint32*)&AiEnemyModelSlot11VertexCommands, AiEnemyModelSlot11PolygonList)
};

NJS_CNK_OBJECT prison_lane_variant_models_chunk_object_sibling = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_objects_copy_11.inc"
    shared_chunk_scene_assets_chunk_objects_copy_11_fields_0(&AiEnemyModelSlot11ChunkModel, &ai_enemy_model_slot10_chunk_object, &ai_enemy_model_slot8_chunk_object)
};

Sint16 AiEnemyModelSlot12PolygonList[252] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_12
};

F010TextureListCnkNormalStream31 AiEnemyModelSlot12VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_12
};

NJS_CNK_MODEL AiEnemyModelSlot12ChunkModel = {
#include "assets/stg14D/shared_chunk_scene_assets_chunk_models_copy_12.inc"
    shared_chunk_scene_assets_chunk_models_copy_12_fields_0((Sint32*)&AiEnemyModelSlot12VertexCommands, AiEnemyModelSlot12PolygonList)
};

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/stg14D/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&AiEnemyModelSlot12ChunkModel, NULL, NULL)
};

Sint16 radical_highway_variant_models_chunk_object_model_polygon_list[442] = {
ASSET_green_forest_patrol_shooter_models_polygons_13
};

#include "src/OBJECT/shared/assets/enemy/patrol/patrol_shooter_variant_chunk_models.inc"

#include "assets/stg14D/ninja_vertex_assets.inc"


/* Ninja scene models, vertex commands, and their typed resources. */
#undef CNK_COLOR32
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} NinjaVertexAssetsCnkNormalStream11;
size_assert(NinjaVertexAssetsCnkNormalStream11,276);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} NinjaVertexAssetsCnkNormalStream12;
size_assert(NinjaVertexAssetsCnkNormalStream12,300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} NinjaVertexAssetsCnkNormalStream21;
size_assert(NinjaVertexAssetsCnkNormalStream21,516);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} NinjaVertexAssetsCnkNormalStream22;
size_assert(NinjaVertexAssetsCnkNormalStream22,540);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} NinjaVertexAssetsCnkNormalStream23;
size_assert(NinjaVertexAssetsCnkNormalStream23,564);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} NinjaVertexAssetsCnkNormalStream31;
size_assert(NinjaVertexAssetsCnkNormalStream31,756);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} NinjaVertexAssetsCnkNormalStream39;
size_assert(NinjaVertexAssetsCnkNormalStream39,948);
extern Sint16 radical_highway_ninja_vertex_assets_chunk_object_1_model_polygon_list[124];
extern NinjaVertexAssetsCnkNormalStream11 radical_highway_ninja_vertex_assets_vertex_list_1;
extern NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_1_model;
extern NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_1;
extern Sint16 radical_highway_ninja_vertex_assets_chunk_object_2_model_polygon_list[240];
extern NinjaVertexAssetsCnkNormalStream22 radical_highway_ninja_vertex_assets_vertex_list_2;
extern NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_2_model;
extern NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_2;
extern Sint16 radical_highway_ninja_vertex_assets_chunk_object_3_model_polygon_list[164];
extern NinjaVertexAssetsCnkNormalStream12 radical_highway_ninja_vertex_assets_vertex_list_3;
extern NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_3_model;
extern NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_3;
extern Sint16 radical_highway_ninja_vertex_assets_chunk_object_4_model_polygon_list[156];
extern NinjaVertexAssetsCnkNormalStream21 radical_highway_ninja_vertex_assets_vertex_list_4;
extern NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_4_model;
extern NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_4;
extern Sint16 radical_highway_ninja_vertex_assets_chunk_object_5_model_polygon_list[164];
extern NinjaVertexAssetsCnkNormalStream23 radical_highway_ninja_vertex_assets_vertex_list_5;
extern NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_5_model;
extern NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_5;
extern Sint16 radical_highway_ninja_vertex_assets_chunk_object_6_model_polygon_list[142];
extern NinjaVertexAssetsCnkNormalStream12 radical_highway_ninja_vertex_assets_vertex_list_6;
extern NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_6_model;
extern NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_6;
extern Sint16 radical_highway_ninja_vertex_assets_chunk_object_7_model_polygon_list[124];
extern NinjaVertexAssetsCnkNormalStream11 radical_highway_ninja_vertex_assets_vertex_list_7;
extern NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_7_model;
extern NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_7;
extern Sint16 radical_highway_ninja_vertex_assets_chunk_object_8_model_polygon_list[240];
extern NinjaVertexAssetsCnkNormalStream22 radical_highway_ninja_vertex_assets_vertex_list_8;
extern NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_8_model;
extern NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_8;
extern Sint16 radical_highway_ninja_vertex_assets_chunk_object_9_model_polygon_list[164];
extern NinjaVertexAssetsCnkNormalStream12 radical_highway_ninja_vertex_assets_vertex_list_9;
extern NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_9_model;
extern NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_9;
extern Sint16 radical_highway_ninja_vertex_assets_chunk_object_10_model_polygon_list[246];
extern NinjaVertexAssetsCnkNormalStream39 radical_highway_ninja_vertex_assets_vertex_list_10;
extern NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_10_model;
extern NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_10;
extern Sint16 radical_highway_ninja_vertex_assets_chunk_object_11_model_polygon_list[136];
extern NinjaVertexAssetsCnkNormalStream12 radical_highway_ninja_vertex_assets_vertex_list_11;
extern NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_11_model;
extern NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_11;
extern Sint16 radical_highway_ninja_vertex_assets_chunk_model_12_polygon_list[252];
extern NinjaVertexAssetsCnkNormalStream31 radical_highway_ninja_vertex_assets_vertex_list_12;
extern NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_model_12;

Sint16 radical_highway_ninja_vertex_assets_chunk_object_1_model_polygon_list[124] = {
ASSET_radical_highway_ninja_vertex_assets_chunk_object_1_model_polygon_list
};

NinjaVertexAssetsCnkNormalStream11 radical_highway_ninja_vertex_assets_vertex_list_1 = {
ASSET_radical_highway_ninja_vertex_assets_vertex_list_1
};

NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_1_model = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_1_model.inc"
    radical_highway_ninja_vertex_assets_chunk_object_1_model_fields_0((Sint32*)&radical_highway_ninja_vertex_assets_vertex_list_1, radical_highway_ninja_vertex_assets_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_1 = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_1.inc"
    radical_highway_ninja_vertex_assets_chunk_object_1_fields_0(&radical_highway_ninja_vertex_assets_chunk_object_1_model, NULL, NULL)
};

Sint16 radical_highway_ninja_vertex_assets_chunk_object_2_model_polygon_list[240] = {
ASSET_radical_highway_ninja_vertex_assets_chunk_object_2_model_polygon_list
};

NinjaVertexAssetsCnkNormalStream22 radical_highway_ninja_vertex_assets_vertex_list_2 = {
ASSET_radical_highway_ninja_vertex_assets_vertex_list_2
};

NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_2_model = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_2_model.inc"
    radical_highway_ninja_vertex_assets_chunk_object_2_model_fields_0((Sint32*)&radical_highway_ninja_vertex_assets_vertex_list_2, radical_highway_ninja_vertex_assets_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_2 = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_2.inc"
    radical_highway_ninja_vertex_assets_chunk_object_2_fields_0(&radical_highway_ninja_vertex_assets_chunk_object_2_model, &radical_highway_ninja_vertex_assets_chunk_object_1, NULL)
};

Sint16 radical_highway_ninja_vertex_assets_chunk_object_3_model_polygon_list[164] = {
ASSET_radical_highway_ninja_vertex_assets_chunk_object_3_model_polygon_list
};

NinjaVertexAssetsCnkNormalStream12 radical_highway_ninja_vertex_assets_vertex_list_3 = {
ASSET_radical_highway_ninja_vertex_assets_vertex_list_3
};

NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_3_model = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_3_model.inc"
    radical_highway_ninja_vertex_assets_chunk_object_3_model_fields_0((Sint32*)&radical_highway_ninja_vertex_assets_vertex_list_3, radical_highway_ninja_vertex_assets_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_3 = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_3.inc"
    radical_highway_ninja_vertex_assets_chunk_object_3_fields_0(&radical_highway_ninja_vertex_assets_chunk_object_3_model, &radical_highway_ninja_vertex_assets_chunk_object_2, NULL)
};

Sint16 radical_highway_ninja_vertex_assets_chunk_object_4_model_polygon_list[156] = {
ASSET_radical_highway_ninja_vertex_assets_chunk_object_4_model_polygon_list
};

NinjaVertexAssetsCnkNormalStream21 radical_highway_ninja_vertex_assets_vertex_list_4 = {
ASSET_radical_highway_ninja_vertex_assets_vertex_list_4
};

NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_4_model = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_4_model.inc"
    radical_highway_ninja_vertex_assets_chunk_object_4_model_fields_0((Sint32*)&radical_highway_ninja_vertex_assets_vertex_list_4, radical_highway_ninja_vertex_assets_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_4 = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_4.inc"
    radical_highway_ninja_vertex_assets_chunk_object_4_fields_0(&radical_highway_ninja_vertex_assets_chunk_object_4_model, NULL, NULL)
};

Sint16 radical_highway_ninja_vertex_assets_chunk_object_5_model_polygon_list[164] = {
ASSET_radical_highway_ninja_vertex_assets_chunk_object_5_model_polygon_list
};

NinjaVertexAssetsCnkNormalStream23 radical_highway_ninja_vertex_assets_vertex_list_5 = {
ASSET_radical_highway_ninja_vertex_assets_vertex_list_5
};

NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_5_model = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_5_model.inc"
    radical_highway_ninja_vertex_assets_chunk_object_5_model_fields_0((Sint32*)&radical_highway_ninja_vertex_assets_vertex_list_5, radical_highway_ninja_vertex_assets_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_5 = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_5.inc"
    radical_highway_ninja_vertex_assets_chunk_object_5_fields_0(&radical_highway_ninja_vertex_assets_chunk_object_5_model, &radical_highway_ninja_vertex_assets_chunk_object_4, NULL)
};

Sint16 radical_highway_ninja_vertex_assets_chunk_object_6_model_polygon_list[142] = {
ASSET_radical_highway_ninja_vertex_assets_chunk_object_6_model_polygon_list
};

NinjaVertexAssetsCnkNormalStream12 radical_highway_ninja_vertex_assets_vertex_list_6 = {
ASSET_radical_highway_ninja_vertex_assets_vertex_list_6
};

NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_6_model = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_6_model.inc"
    radical_highway_ninja_vertex_assets_chunk_object_6_model_fields_0((Sint32*)&radical_highway_ninja_vertex_assets_vertex_list_6, radical_highway_ninja_vertex_assets_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_6 = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_6.inc"
    radical_highway_ninja_vertex_assets_chunk_object_6_fields_0(&radical_highway_ninja_vertex_assets_chunk_object_6_model, &radical_highway_ninja_vertex_assets_chunk_object_5, &radical_highway_ninja_vertex_assets_chunk_object_3)
};

Sint16 radical_highway_ninja_vertex_assets_chunk_object_7_model_polygon_list[124] = {
ASSET_radical_highway_ninja_vertex_assets_chunk_object_7_model_polygon_list
};

NinjaVertexAssetsCnkNormalStream11 radical_highway_ninja_vertex_assets_vertex_list_7 = {
ASSET_radical_highway_ninja_vertex_assets_vertex_list_7
};

NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_7_model = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_7_model.inc"
    radical_highway_ninja_vertex_assets_chunk_object_7_model_fields_0((Sint32*)&radical_highway_ninja_vertex_assets_vertex_list_7, radical_highway_ninja_vertex_assets_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_7 = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_7.inc"
    radical_highway_ninja_vertex_assets_chunk_object_7_fields_0(&radical_highway_ninja_vertex_assets_chunk_object_7_model, NULL, NULL)
};

Sint16 radical_highway_ninja_vertex_assets_chunk_object_8_model_polygon_list[240] = {
ASSET_radical_highway_ninja_vertex_assets_chunk_object_8_model_polygon_list
};

NinjaVertexAssetsCnkNormalStream22 radical_highway_ninja_vertex_assets_vertex_list_8 = {
ASSET_radical_highway_ninja_vertex_assets_vertex_list_8
};

NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_8_model = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_8_model.inc"
    radical_highway_ninja_vertex_assets_chunk_object_8_model_fields_0((Sint32*)&radical_highway_ninja_vertex_assets_vertex_list_8, radical_highway_ninja_vertex_assets_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_8 = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_8.inc"
    radical_highway_ninja_vertex_assets_chunk_object_8_fields_0(&radical_highway_ninja_vertex_assets_chunk_object_8_model, &radical_highway_ninja_vertex_assets_chunk_object_7, NULL)
};

Sint16 radical_highway_ninja_vertex_assets_chunk_object_9_model_polygon_list[164] = {
ASSET_radical_highway_ninja_vertex_assets_chunk_object_9_model_polygon_list
};

NinjaVertexAssetsCnkNormalStream12 radical_highway_ninja_vertex_assets_vertex_list_9 = {
ASSET_radical_highway_ninja_vertex_assets_vertex_list_9
};

NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_9_model = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_9_model.inc"
    radical_highway_ninja_vertex_assets_chunk_object_9_model_fields_0((Sint32*)&radical_highway_ninja_vertex_assets_vertex_list_9, radical_highway_ninja_vertex_assets_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_9 = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_9.inc"
    radical_highway_ninja_vertex_assets_chunk_object_9_fields_0(&radical_highway_ninja_vertex_assets_chunk_object_9_model, &radical_highway_ninja_vertex_assets_chunk_object_8, &radical_highway_ninja_vertex_assets_chunk_object_6)
};

Sint16 radical_highway_ninja_vertex_assets_chunk_object_10_model_polygon_list[246] = {
ASSET_radical_highway_ninja_vertex_assets_chunk_object_10_model_polygon_list
};

NinjaVertexAssetsCnkNormalStream39 radical_highway_ninja_vertex_assets_vertex_list_10 = {
ASSET_radical_highway_ninja_vertex_assets_vertex_list_10
};

NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_10_model = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_10_model.inc"
    radical_highway_ninja_vertex_assets_chunk_object_10_model_fields_0((Sint32*)&radical_highway_ninja_vertex_assets_vertex_list_10, radical_highway_ninja_vertex_assets_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_10 = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_10.inc"
    radical_highway_ninja_vertex_assets_chunk_object_10_fields_0(&radical_highway_ninja_vertex_assets_chunk_object_10_model, NULL, NULL)
};

Sint16 radical_highway_ninja_vertex_assets_chunk_object_11_model_polygon_list[136] = {
ASSET_radical_highway_ninja_vertex_assets_chunk_object_11_model_polygon_list
};

NinjaVertexAssetsCnkNormalStream12 radical_highway_ninja_vertex_assets_vertex_list_11 = {
ASSET_radical_highway_ninja_vertex_assets_vertex_list_11
};

NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_object_11_model = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_11_model.inc"
    radical_highway_ninja_vertex_assets_chunk_object_11_model_fields_0((Sint32*)&radical_highway_ninja_vertex_assets_vertex_list_11, radical_highway_ninja_vertex_assets_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_ninja_vertex_assets_chunk_object_11 = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_object_11.inc"
    radical_highway_ninja_vertex_assets_chunk_object_11_fields_0(&radical_highway_ninja_vertex_assets_chunk_object_11_model, &radical_highway_ninja_vertex_assets_chunk_object_10, &radical_highway_ninja_vertex_assets_chunk_object_9)
};

Sint16 radical_highway_ninja_vertex_assets_chunk_model_12_polygon_list[252] = {
ASSET_radical_highway_ninja_vertex_assets_chunk_model_12_polygon_list
};

NinjaVertexAssetsCnkNormalStream31 radical_highway_ninja_vertex_assets_vertex_list_12 = {
ASSET_radical_highway_ninja_vertex_assets_vertex_list_12
};

NJS_CNK_MODEL radical_highway_ninja_vertex_assets_chunk_model_12 = {
#include "assets/stg14D/radical_highway_ninja_vertex_assets_chunk_model_12.inc"
    radical_highway_ninja_vertex_assets_chunk_model_12_fields_0((Sint32*)&radical_highway_ninja_vertex_assets_vertex_list_12, radical_highway_ninja_vertex_assets_chunk_model_12_polygon_list)
};
