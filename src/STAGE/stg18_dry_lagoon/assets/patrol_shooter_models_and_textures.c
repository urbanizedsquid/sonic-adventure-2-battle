#include "assets/stg18D/f010_texture_list.inc"

#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"

char dry_lagoon_enemy2_label_1[7] = {
ASSET_dry_lagoon_enemy2_label_1
};

char dry_lagoon_enemy_01_label_1[9] = {
ASSET_dry_lagoon_enemy_01_label_1
};

char dry_lagoon_gun01_label_2[6] = {
ASSET_dry_lagoon_gun01_label_2
};

char dry_lagoon_gun_logo001_label_1[12] = {
ASSET_dry_lagoon_gun_logo001_label_1
};

char TextureNameGunNum02[10] = {
ASSET_TextureNameGunNum02
};

NJS_TEXNAME dry_lagoon_f010_texture_list_texture_names[5] = {
#include "assets/stg18D/dry_lagoon_f010_texture_list_texture_names.inc"
    { dry_lagoon_f010_texture_list_texture_names_fields_0(dry_lagoon_enemy2_label_1) },
    { dry_lagoon_f010_texture_list_texture_names_fields_1(dry_lagoon_enemy_01_label_1) },
    { dry_lagoon_f010_texture_list_texture_names_fields_2(dry_lagoon_gun01_label_2) },
    { dry_lagoon_f010_texture_list_texture_names_fields_3(dry_lagoon_gun_logo001_label_1) },
    { dry_lagoon_f010_texture_list_texture_names_fields_4(TextureNameGunNum02) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/stg18D/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(dry_lagoon_f010_texture_list_texture_names)
};

#include "assets/stg03D/green_forest_patrol_shooter_models_polygons.inc"
#include "assets/stg18D/chunk_scene_assets.inc"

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
#include "assets/stg18D/shared_chunk_scene_assets_chunk_models_copy_1.inc"
    shared_chunk_scene_assets_chunk_models_copy_1_fields_0((Sint32*)&AiEnemyModelSlot0VertexCommands, AiEnemyModelSlot0PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot0_chunk_object = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_objects_copy_1.inc"
    shared_chunk_scene_assets_chunk_objects_copy_1_fields_0(&AiEnemyModelSlot0ChunkModel, NULL, NULL)
};

Sint16 AiEnemyModelSlot1PolygonList[240] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_2
};

F010TextureListCnkNormalStream22 AiEnemyModelSlot1VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_2
};

NJS_CNK_MODEL AiEnemyModelSlot1ChunkModel = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_models_copy_2.inc"
    shared_chunk_scene_assets_chunk_models_copy_2_fields_0((Sint32*)&AiEnemyModelSlot1VertexCommands, AiEnemyModelSlot1PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot1_chunk_object = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_objects_copy_2.inc"
    shared_chunk_scene_assets_chunk_objects_copy_2_fields_0(&AiEnemyModelSlot1ChunkModel, &ai_enemy_model_slot0_chunk_object, NULL)
};

Sint16 AiEnemyModelSlot2PolygonList[164] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_3
};

F010TextureListCnkNormalStream12 AiEnemyModelSlot2VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_3
};

NJS_CNK_MODEL AiEnemyModelSlot2ChunkModel = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_models_copy_3.inc"
    shared_chunk_scene_assets_chunk_models_copy_3_fields_0((Sint32*)&AiEnemyModelSlot2VertexCommands, AiEnemyModelSlot2PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot2_chunk_object = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_objects_copy_3.inc"
    shared_chunk_scene_assets_chunk_objects_copy_3_fields_0(&AiEnemyModelSlot2ChunkModel, &ai_enemy_model_slot1_chunk_object, NULL)
};

Sint16 AiEnemyModelSlot3PolygonList[288] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_4
};

CnkNormalStream33 AiEnemyModelSlot3VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_4
};

NJS_CNK_MODEL AiEnemyModelSlot3ChunkModel = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_models_copy_4.inc"
    shared_chunk_scene_assets_chunk_models_copy_4_fields_0((Sint32*)&AiEnemyModelSlot3VertexCommands, AiEnemyModelSlot3PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot3_chunk_object = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_objects_copy_4.inc"
    shared_chunk_scene_assets_chunk_objects_copy_4_fields_0(&AiEnemyModelSlot3ChunkModel, NULL, NULL)
};

Sint16 AiEnemyModelSlot4PolygonList[94] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_5
};

CnkNormalStream14 AiEnemyModelSlot4VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_5
};

NJS_CNK_MODEL AiEnemyModelSlot4ChunkModel = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_models_copy_5.inc"
    shared_chunk_scene_assets_chunk_models_copy_5_fields_0((Sint32*)&AiEnemyModelSlot4VertexCommands, AiEnemyModelSlot4PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot4_chunk_object = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_objects_copy_5.inc"
    shared_chunk_scene_assets_chunk_objects_copy_5_fields_0(&AiEnemyModelSlot4ChunkModel, &ai_enemy_model_slot3_chunk_object, NULL)
};

Sint16 AiEnemyModelSlot5PolygonList[142] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_6
};

F010TextureListCnkNormalStream12 AiEnemyModelSlot5VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_6
};

NJS_CNK_MODEL AiEnemyModelSlot5ChunkModel = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_models_copy_6.inc"
    shared_chunk_scene_assets_chunk_models_copy_6_fields_0((Sint32*)&AiEnemyModelSlot5VertexCommands, AiEnemyModelSlot5PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot5_chunk_object = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_objects_copy_6.inc"
    shared_chunk_scene_assets_chunk_objects_copy_6_fields_0(&AiEnemyModelSlot5ChunkModel, &ai_enemy_model_slot4_chunk_object, &ai_enemy_model_slot2_chunk_object)
};

Sint16 AiEnemyModelSlot6PolygonList[124] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_7
};

F010TextureListCnkNormalStream11 AiEnemyModelSlot6VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_7
};

NJS_CNK_MODEL AiEnemyModelSlot6ChunkModel = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_models_copy_7.inc"
    shared_chunk_scene_assets_chunk_models_copy_7_fields_0((Sint32*)&AiEnemyModelSlot6VertexCommands, AiEnemyModelSlot6PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot6_chunk_object = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_objects_copy_7.inc"
    shared_chunk_scene_assets_chunk_objects_copy_7_fields_0(&AiEnemyModelSlot6ChunkModel, NULL, NULL)
};

Sint16 AiEnemyModelSlot7PolygonList[240] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_8
};

F010TextureListCnkNormalStream22 AiEnemyModelSlot7VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_8
};

NJS_CNK_MODEL AiEnemyModelSlot7ChunkModel = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_models_copy_8.inc"
    shared_chunk_scene_assets_chunk_models_copy_8_fields_0((Sint32*)&AiEnemyModelSlot7VertexCommands, AiEnemyModelSlot7PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot7_chunk_object = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_objects_copy_8.inc"
    shared_chunk_scene_assets_chunk_objects_copy_8_fields_0(&AiEnemyModelSlot7ChunkModel, &ai_enemy_model_slot6_chunk_object, NULL)
};

Sint16 AiEnemyModelSlot8PolygonList[164] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_9
};

F010TextureListCnkNormalStream12 AiEnemyModelSlot8VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_9
};

NJS_CNK_MODEL AiEnemyModelSlot8ChunkModel = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_models_copy_9.inc"
    shared_chunk_scene_assets_chunk_models_copy_9_fields_0((Sint32*)&AiEnemyModelSlot8VertexCommands, AiEnemyModelSlot8PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot8_chunk_object = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_objects_copy_9.inc"
    shared_chunk_scene_assets_chunk_objects_copy_9_fields_0(&AiEnemyModelSlot8ChunkModel, &ai_enemy_model_slot7_chunk_object, &ai_enemy_model_slot5_chunk_object)
};

Sint16 AiEnemyModelSlot10PolygonList[246] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_10
};

F010TextureListCnkNormalStream39 AiEnemyModelSlot10VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_10
};

NJS_CNK_MODEL AiEnemyModelSlot10ChunkModel = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_models_copy_10.inc"
    shared_chunk_scene_assets_chunk_models_copy_10_fields_0((Sint32*)&AiEnemyModelSlot10VertexCommands, AiEnemyModelSlot10PolygonList)
};

NJS_CNK_OBJECT ai_enemy_model_slot10_chunk_object = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_objects_copy_10.inc"
    shared_chunk_scene_assets_chunk_objects_copy_10_fields_0(&AiEnemyModelSlot10ChunkModel, NULL, NULL)
};

Sint16 AiEnemyModelSlot11PolygonList[136] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_11
};

F010TextureListCnkNormalStream12 AiEnemyModelSlot11VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_11
};

NJS_CNK_MODEL AiEnemyModelSlot11ChunkModel = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_models_copy_11.inc"
    shared_chunk_scene_assets_chunk_models_copy_11_fields_0((Sint32*)&AiEnemyModelSlot11VertexCommands, AiEnemyModelSlot11PolygonList)
};

NJS_CNK_OBJECT prison_lane_variant_models_chunk_object_sibling = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_objects_copy_11.inc"
    shared_chunk_scene_assets_chunk_objects_copy_11_fields_0(&AiEnemyModelSlot11ChunkModel, &ai_enemy_model_slot10_chunk_object, &ai_enemy_model_slot8_chunk_object)
};

Sint16 AiEnemyModelSlot12PolygonList[252] = {
ASSET_shared_chunk_scene_assets_polygon_list_copy_12
};

F010TextureListCnkNormalStream31 AiEnemyModelSlot12VertexCommands = {
ASSET_shared_chunk_scene_assets_vertex_commands_copy_12
};

NJS_CNK_MODEL AiEnemyModelSlot12ChunkModel = {
#include "assets/stg18D/shared_chunk_scene_assets_chunk_models_copy_12.inc"
    shared_chunk_scene_assets_chunk_models_copy_12_fields_0((Sint32*)&AiEnemyModelSlot12VertexCommands, AiEnemyModelSlot12PolygonList)
};

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/stg18D/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&AiEnemyModelSlot12ChunkModel, NULL, NULL)
};

Sint16 dry_lagoon_import_model_tail_chunk_object_model_polygon_list[442] = {
ASSET_green_forest_patrol_shooter_models_polygons_13
};

#include "assets/stg18D/f010_texture_list_texture_names.inc"


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[46];
    Uint32 end;
} F010TextureListCnkNormalStream46;
size_assert(F010TextureListCnkNormalStream46, 1116);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} F010TextureListCnkNormalStream18;
size_assert(F010TextureListCnkNormalStream18, 444);

extern NJS_CNK_OBJECT prison_lane_variant_models_chunk_object_sibling;
extern NJS_CNK_OBJECT golem_chunk_object_01;
extern Sint16 dry_lagoon_import_model_tail_chunk_object_model_polygon_list[442];

F010TextureListCnkNormalStream46 dry_lagoon_f010_import_model_tail_vertex_list_1 = {
ASSET_dry_lagoon_f010_import_model_tail_vertex_list_1
};

NJS_CNK_MODEL dry_lagoon_import_model_tail_chunk_object_model = {
#include "assets/stg18D/dry_lagoon_f010_import_model_tail_chunk_object_model.inc"
    dry_lagoon_f010_import_model_tail_chunk_object_model_fields_0((Sint32*)&dry_lagoon_f010_import_model_tail_vertex_list_1, dry_lagoon_import_model_tail_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_import_model_tail_chunk_object = {
#include "assets/stg18D/dry_lagoon_f010_import_model_tail_chunk_object.inc"
    dry_lagoon_f010_import_model_tail_chunk_object_fields_0(&dry_lagoon_import_model_tail_chunk_object_model, &golem_chunk_object_01, &prison_lane_variant_models_chunk_object_sibling)
};

Sint16 dry_lagoon_import_model_tail_chunk_model_2_polygon_list[164] = {
ASSET_dry_lagoon_import_model_tail_chunk_model_2_polygon_list
};

F010TextureListCnkNormalStream18 dry_lagoon_f010_import_model_tail_vertex_list_2 = {
ASSET_dry_lagoon_f010_import_model_tail_vertex_list_2
};

NJS_CNK_MODEL dry_lagoon_import_model_tail_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_f010_import_model_tail_chunk_model_2.inc"
    dry_lagoon_f010_import_model_tail_chunk_model_2_fields_0((Sint32*)&dry_lagoon_f010_import_model_tail_vertex_list_2, dry_lagoon_import_model_tail_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_01 = {
#include "assets/stg18D/ai_enemy_chunk_object_01.inc"
    ai_enemy_chunk_object_01_fields_0(&dry_lagoon_import_model_tail_chunk_model_2, &dry_lagoon_import_model_tail_chunk_object, NULL)
};

#include "assets/stg18D/ninja_vertex_assets.inc"


/* Ninja scene models, vertex commands, and their typed resources. */
#undef CNK_COLOR32
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
size_assert(F010TextureListCnkNormalStream11,276);
size_assert(F010TextureListCnkNormalStream12,300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} F010TextureListCnkNormalStream21;
size_assert(F010TextureListCnkNormalStream21,516);
size_assert(F010TextureListCnkNormalStream22,540);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} F010TextureListCnkNormalStream23;
size_assert(F010TextureListCnkNormalStream23,564);
size_assert(F010TextureListCnkNormalStream31,756);
size_assert(F010TextureListCnkNormalStream39,948);
extern Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_1_model_polygon_list[124];
extern F010TextureListCnkNormalStream11 dry_lagoon_ninja_vertex_assets_vertex_list_1;
extern NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_1_model;
extern NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_1;
extern Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_2_model_polygon_list[240];
extern F010TextureListCnkNormalStream22 dry_lagoon_ninja_vertex_assets_vertex_list_2;
extern NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_2_model;
extern NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_2;
extern Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_3_model_polygon_list[164];
extern F010TextureListCnkNormalStream12 dry_lagoon_ninja_vertex_assets_vertex_list_3;
extern NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_3_model;
extern NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_3;
extern Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_4_model_polygon_list[156];
extern F010TextureListCnkNormalStream21 dry_lagoon_ninja_vertex_assets_vertex_list_4;
extern NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_4_model;
extern NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_4;
extern Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_5_model_polygon_list[164];
extern F010TextureListCnkNormalStream23 dry_lagoon_ninja_vertex_assets_vertex_list_5;
extern NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_5_model;
extern NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_5;
extern Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_6_model_polygon_list[142];
extern F010TextureListCnkNormalStream12 dry_lagoon_ninja_vertex_assets_vertex_list_6;
extern NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_6_model;
extern NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_6;
extern Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_7_model_polygon_list[124];
extern F010TextureListCnkNormalStream11 dry_lagoon_ninja_vertex_assets_vertex_list_7;
extern NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_7_model;
extern NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_7;
extern Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_8_model_polygon_list[240];
extern F010TextureListCnkNormalStream22 dry_lagoon_ninja_vertex_assets_vertex_list_8;
extern NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_8_model;
extern NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_8;
extern Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_9_model_polygon_list[164];
extern F010TextureListCnkNormalStream12 dry_lagoon_ninja_vertex_assets_vertex_list_9;
extern NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_9_model;
extern NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_9;
extern Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_10_model_polygon_list[246];
extern F010TextureListCnkNormalStream39 dry_lagoon_ninja_vertex_assets_vertex_list_10;
extern NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_10_model;
extern NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_10;
extern Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_11_model_polygon_list[136];
extern F010TextureListCnkNormalStream12 dry_lagoon_ninja_vertex_assets_vertex_list_11;
extern NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_11_model;
extern NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_11;
extern Sint16 dry_lagoon_ninja_vertex_assets_chunk_model_12_polygon_list[252];
extern F010TextureListCnkNormalStream31 dry_lagoon_ninja_vertex_assets_vertex_list_12;
extern NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_model_12;

Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_1_model_polygon_list[124] = {
ASSET_dry_lagoon_ninja_vertex_assets_chunk_object_1_model_polygon_list
};

F010TextureListCnkNormalStream11 dry_lagoon_ninja_vertex_assets_vertex_list_1 = {
ASSET_dry_lagoon_ninja_vertex_assets_vertex_list_1
};

NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_1_model = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_1_model.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_1_model_fields_0((Sint32*)&dry_lagoon_ninja_vertex_assets_vertex_list_1, dry_lagoon_ninja_vertex_assets_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_1 = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_1.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_1_fields_0(&dry_lagoon_ninja_vertex_assets_chunk_object_1_model, NULL, NULL)
};

Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_2_model_polygon_list[240] = {
ASSET_dry_lagoon_ninja_vertex_assets_chunk_object_2_model_polygon_list
};

F010TextureListCnkNormalStream22 dry_lagoon_ninja_vertex_assets_vertex_list_2 = {
ASSET_dry_lagoon_ninja_vertex_assets_vertex_list_2
};

NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_2_model = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_2_model.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_2_model_fields_0((Sint32*)&dry_lagoon_ninja_vertex_assets_vertex_list_2, dry_lagoon_ninja_vertex_assets_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_2 = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_2.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_2_fields_0(&dry_lagoon_ninja_vertex_assets_chunk_object_2_model, &dry_lagoon_ninja_vertex_assets_chunk_object_1, NULL)
};

Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_3_model_polygon_list[164] = {
ASSET_dry_lagoon_ninja_vertex_assets_chunk_object_3_model_polygon_list
};

F010TextureListCnkNormalStream12 dry_lagoon_ninja_vertex_assets_vertex_list_3 = {
ASSET_dry_lagoon_ninja_vertex_assets_vertex_list_3
};

NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_3_model = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_3_model.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_3_model_fields_0((Sint32*)&dry_lagoon_ninja_vertex_assets_vertex_list_3, dry_lagoon_ninja_vertex_assets_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_3 = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_3.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_3_fields_0(&dry_lagoon_ninja_vertex_assets_chunk_object_3_model, &dry_lagoon_ninja_vertex_assets_chunk_object_2, NULL)
};

Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_4_model_polygon_list[156] = {
ASSET_dry_lagoon_ninja_vertex_assets_chunk_object_4_model_polygon_list
};

F010TextureListCnkNormalStream21 dry_lagoon_ninja_vertex_assets_vertex_list_4 = {
ASSET_dry_lagoon_ninja_vertex_assets_vertex_list_4
};

NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_4_model = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_4_model.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_4_model_fields_0((Sint32*)&dry_lagoon_ninja_vertex_assets_vertex_list_4, dry_lagoon_ninja_vertex_assets_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_4 = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_4.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_4_fields_0(&dry_lagoon_ninja_vertex_assets_chunk_object_4_model, NULL, NULL)
};

Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_5_model_polygon_list[164] = {
ASSET_dry_lagoon_ninja_vertex_assets_chunk_object_5_model_polygon_list
};

F010TextureListCnkNormalStream23 dry_lagoon_ninja_vertex_assets_vertex_list_5 = {
ASSET_dry_lagoon_ninja_vertex_assets_vertex_list_5
};

NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_5_model = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_5_model.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_5_model_fields_0((Sint32*)&dry_lagoon_ninja_vertex_assets_vertex_list_5, dry_lagoon_ninja_vertex_assets_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_5 = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_5.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_5_fields_0(&dry_lagoon_ninja_vertex_assets_chunk_object_5_model, &dry_lagoon_ninja_vertex_assets_chunk_object_4, NULL)
};

Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_6_model_polygon_list[142] = {
ASSET_dry_lagoon_ninja_vertex_assets_chunk_object_6_model_polygon_list
};

F010TextureListCnkNormalStream12 dry_lagoon_ninja_vertex_assets_vertex_list_6 = {
ASSET_dry_lagoon_ninja_vertex_assets_vertex_list_6
};

NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_6_model = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_6_model.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_6_model_fields_0((Sint32*)&dry_lagoon_ninja_vertex_assets_vertex_list_6, dry_lagoon_ninja_vertex_assets_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_6 = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_6.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_6_fields_0(&dry_lagoon_ninja_vertex_assets_chunk_object_6_model, &dry_lagoon_ninja_vertex_assets_chunk_object_5, &dry_lagoon_ninja_vertex_assets_chunk_object_3)
};

Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_7_model_polygon_list[124] = {
ASSET_dry_lagoon_ninja_vertex_assets_chunk_object_7_model_polygon_list
};

F010TextureListCnkNormalStream11 dry_lagoon_ninja_vertex_assets_vertex_list_7 = {
ASSET_dry_lagoon_ninja_vertex_assets_vertex_list_7
};

NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_7_model = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_7_model.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_7_model_fields_0((Sint32*)&dry_lagoon_ninja_vertex_assets_vertex_list_7, dry_lagoon_ninja_vertex_assets_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_7 = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_7.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_7_fields_0(&dry_lagoon_ninja_vertex_assets_chunk_object_7_model, NULL, NULL)
};

Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_8_model_polygon_list[240] = {
ASSET_dry_lagoon_ninja_vertex_assets_chunk_object_8_model_polygon_list
};

F010TextureListCnkNormalStream22 dry_lagoon_ninja_vertex_assets_vertex_list_8 = {
ASSET_dry_lagoon_ninja_vertex_assets_vertex_list_8
};

NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_8_model = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_8_model.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_8_model_fields_0((Sint32*)&dry_lagoon_ninja_vertex_assets_vertex_list_8, dry_lagoon_ninja_vertex_assets_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_8 = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_8.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_8_fields_0(&dry_lagoon_ninja_vertex_assets_chunk_object_8_model, &dry_lagoon_ninja_vertex_assets_chunk_object_7, NULL)
};

Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_9_model_polygon_list[164] = {
ASSET_dry_lagoon_ninja_vertex_assets_chunk_object_9_model_polygon_list
};

F010TextureListCnkNormalStream12 dry_lagoon_ninja_vertex_assets_vertex_list_9 = {
ASSET_dry_lagoon_ninja_vertex_assets_vertex_list_9
};

NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_9_model = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_9_model.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_9_model_fields_0((Sint32*)&dry_lagoon_ninja_vertex_assets_vertex_list_9, dry_lagoon_ninja_vertex_assets_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_9 = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_9.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_9_fields_0(&dry_lagoon_ninja_vertex_assets_chunk_object_9_model, &dry_lagoon_ninja_vertex_assets_chunk_object_8, &dry_lagoon_ninja_vertex_assets_chunk_object_6)
};

Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_10_model_polygon_list[246] = {
ASSET_dry_lagoon_ninja_vertex_assets_chunk_object_10_model_polygon_list
};

F010TextureListCnkNormalStream39 dry_lagoon_ninja_vertex_assets_vertex_list_10 = {
ASSET_dry_lagoon_ninja_vertex_assets_vertex_list_10
};

NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_10_model = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_10_model.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_10_model_fields_0((Sint32*)&dry_lagoon_ninja_vertex_assets_vertex_list_10, dry_lagoon_ninja_vertex_assets_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_10 = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_10.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_10_fields_0(&dry_lagoon_ninja_vertex_assets_chunk_object_10_model, NULL, NULL)
};

Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_11_model_polygon_list[136] = {
ASSET_dry_lagoon_ninja_vertex_assets_chunk_object_11_model_polygon_list
};

F010TextureListCnkNormalStream12 dry_lagoon_ninja_vertex_assets_vertex_list_11 = {
ASSET_dry_lagoon_ninja_vertex_assets_vertex_list_11
};

NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_11_model = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_11_model.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_11_model_fields_0((Sint32*)&dry_lagoon_ninja_vertex_assets_vertex_list_11, dry_lagoon_ninja_vertex_assets_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_11 = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_11.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_11_fields_0(&dry_lagoon_ninja_vertex_assets_chunk_object_11_model, &dry_lagoon_ninja_vertex_assets_chunk_object_10, &dry_lagoon_ninja_vertex_assets_chunk_object_9)
};

Sint16 dry_lagoon_ninja_vertex_assets_chunk_model_12_polygon_list[252] = {
ASSET_dry_lagoon_ninja_vertex_assets_chunk_model_12_polygon_list
};

F010TextureListCnkNormalStream31 dry_lagoon_ninja_vertex_assets_vertex_list_12 = {
ASSET_dry_lagoon_ninja_vertex_assets_vertex_list_12
};

NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_model_12 = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_model_12.inc"
    dry_lagoon_ninja_vertex_assets_chunk_model_12_fields_0((Sint32*)&dry_lagoon_ninja_vertex_assets_vertex_list_12, dry_lagoon_ninja_vertex_assets_chunk_model_12_polygon_list)
};

size_assert(F010TextureListCnkNormalStream46, 1116);

NJS_CNK_OBJECT golem_chunk_object_02 = {
#include "assets/stg18D/golem_chunk_object_02.inc"
    golem_chunk_object_02_fields_0(&dry_lagoon_ninja_vertex_assets_chunk_model_12, NULL, NULL)
};

Sint16 dry_lagoon_ninja_vertex_assets_chunk_object_12_model_polygon_list[442] = {
ASSET_dry_lagoon_ninja_vertex_assets_chunk_object_12_model_polygon_list
};

F010TextureListCnkNormalStream46 dry_lagoon_ninja_vertex_assets_vertex_list_13 = {
ASSET_dry_lagoon_ninja_vertex_assets_vertex_list_13
};

NJS_CNK_MODEL dry_lagoon_ninja_vertex_assets_chunk_object_12_model = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_12_model.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_12_model_fields_0((Sint32*)&dry_lagoon_ninja_vertex_assets_vertex_list_13, dry_lagoon_ninja_vertex_assets_chunk_object_12_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_12 = {
#include "assets/stg18D/dry_lagoon_ninja_vertex_assets_chunk_object_12.inc"
    dry_lagoon_ninja_vertex_assets_chunk_object_12_fields_0(&dry_lagoon_ninja_vertex_assets_chunk_object_12_model, &golem_chunk_object_02, &dry_lagoon_ninja_vertex_assets_chunk_object_11)
};

#include "src/OBJECT/shared/assets/enemy/patrol/patrol_shooter_attachment_polygons.inc"

#include "assets/stg18D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#undef CNK_COLOR32
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} ChunkModelsCnkNormalStream11;
size_assert(ChunkModelsCnkNormalStream11,276);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} ChunkModelsCnkNormalStream12;
size_assert(ChunkModelsCnkNormalStream12,300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} ChunkModelsCnkNormalStream21;
size_assert(ChunkModelsCnkNormalStream21,516);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} ChunkModelsCnkNormalStream22;
size_assert(ChunkModelsCnkNormalStream22,540);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} ChunkModelsCnkNormalStream23;
size_assert(ChunkModelsCnkNormalStream23,564);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} ChunkModelsCnkNormalStream31;
size_assert(ChunkModelsCnkNormalStream31,756);
extern NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_1_model;
extern NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_1;
extern Sint16 dry_lagoon_chunk_models_chunk_object_2_model_polygon_list[239];
extern ChunkModelsCnkNormalStream22 dry_lagoon_chunk_models_vertex_list_3;
extern NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_2_model;
extern NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_2;
extern Sint16 dry_lagoon_chunk_models_chunk_object_3_model_polygon_list[163];
extern ChunkModelsCnkNormalStream12 dry_lagoon_chunk_models_vertex_list_4;
extern NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_3_model;
extern NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_3;
extern Sint16 dry_lagoon_chunk_models_chunk_object_4_model_polygon_list[155];
extern ChunkModelsCnkNormalStream21 dry_lagoon_chunk_models_vertex_list_5;
extern NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_4_model;
extern NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_4;
extern Sint16 dry_lagoon_chunk_models_chunk_object_5_model_polygon_list[163];
extern ChunkModelsCnkNormalStream23 dry_lagoon_chunk_models_vertex_list_6;
extern NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_5_model;
extern NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_5;
extern Sint16 dry_lagoon_chunk_models_chunk_object_6_model_polygon_list[141];
extern ChunkModelsCnkNormalStream12 dry_lagoon_chunk_models_vertex_list_7;
extern NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_6_model;
extern NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_6;
extern Sint16 dry_lagoon_chunk_models_chunk_object_7_model_polygon_list[123];
extern ChunkModelsCnkNormalStream11 dry_lagoon_chunk_models_vertex_list_8;
extern NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_7_model;
extern NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_7;
extern Sint16 dry_lagoon_chunk_models_chunk_object_8_model_polygon_list[239];
extern ChunkModelsCnkNormalStream22 dry_lagoon_chunk_models_vertex_list_9;
extern NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_8_model;
extern NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_8;
extern Sint16 dry_lagoon_chunk_models_chunk_object_9_model_polygon_list[163];
extern ChunkModelsCnkNormalStream12 dry_lagoon_chunk_models_vertex_list_10;
extern NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_9_model;
extern NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_9;
extern Sint16 dry_lagoon_chunk_models_chunk_object_10_model_polygon_list[155];
extern ChunkModelsCnkNormalStream23 dry_lagoon_chunk_models_vertex_list_11;
extern NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_10_model;
extern NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_10;
extern Sint16 dry_lagoon_chunk_models_chunk_object_11_model_polygon_list[135];
extern ChunkModelsCnkNormalStream12 dry_lagoon_chunk_models_vertex_list_12;
extern NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_11_model;
extern NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_11;
extern Sint16 dry_lagoon_chunk_models_chunk_model_13_polygon_list[251];
extern ChunkModelsCnkNormalStream31 dry_lagoon_chunk_models_vertex_list_13;
extern NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_model_13;
extern Sint16 dry_lagoon_chunk_models_chunk_object_1_model_polygon_list[124];
extern ChunkModelsCnkNormalStream11 dry_lagoon_chunk_models_vertex_list_2;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} ChunkModelsCnkNormalStream18;
size_assert(ChunkModelsCnkNormalStream18, 444);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[46];
    Uint32 end;
} ChunkModelsCnkNormalStream46;
size_assert(ChunkModelsCnkNormalStream46, 1116);

extern NJS_CNK_OBJECT dry_lagoon_ninja_vertex_assets_chunk_object_12;
extern Sint16 patrolShooterAttachmentPolygonCommands[164];

ChunkModelsCnkNormalStream18 dry_lagoon_chunk_models_vertex_list_1 = {
ASSET_dry_lagoon_chunk_models_vertex_list_1
};

NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_model_1.inc"
    dry_lagoon_chunk_models_chunk_model_1_fields_0((Sint32*)&dry_lagoon_chunk_models_vertex_list_1, patrolShooterAttachmentPolygonCommands)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_02 = {
#include "assets/stg18D/ai_enemy_chunk_object_02.inc"
    ai_enemy_chunk_object_02_fields_0(&dry_lagoon_chunk_models_chunk_model_1, &dry_lagoon_ninja_vertex_assets_chunk_object_12, NULL)
};

Sint16 dry_lagoon_chunk_models_chunk_object_1_model_polygon_list[124] = {
ASSET_dry_lagoon_chunk_models_chunk_object_1_model_polygon_list
};

ChunkModelsCnkNormalStream11 dry_lagoon_chunk_models_vertex_list_2 = {
ASSET_dry_lagoon_chunk_models_vertex_list_2
};

NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_1_model = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_1_model.inc"
    dry_lagoon_chunk_models_chunk_object_1_model_fields_0((Sint32*)&dry_lagoon_chunk_models_vertex_list_2, dry_lagoon_chunk_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_1 = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_1.inc"
    dry_lagoon_chunk_models_chunk_object_1_fields_0(&dry_lagoon_chunk_models_chunk_object_1_model, NULL, NULL)
};

Sint16 dry_lagoon_chunk_models_chunk_object_2_model_polygon_list[239] = {
ASSET_dry_lagoon_chunk_models_chunk_object_2_model_polygon_list
};

ChunkModelsCnkNormalStream22 dry_lagoon_chunk_models_vertex_list_3 = {
ASSET_dry_lagoon_chunk_models_vertex_list_3
};

NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_2_model = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_2_model.inc"
    dry_lagoon_chunk_models_chunk_object_2_model_fields_0((Sint32*)&dry_lagoon_chunk_models_vertex_list_3, dry_lagoon_chunk_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_2 = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_2.inc"
    dry_lagoon_chunk_models_chunk_object_2_fields_0(&dry_lagoon_chunk_models_chunk_object_2_model, &dry_lagoon_chunk_models_chunk_object_1, NULL)
};

Sint16 dry_lagoon_chunk_models_chunk_object_3_model_polygon_list[163] = {
ASSET_dry_lagoon_chunk_models_chunk_object_3_model_polygon_list
};

ChunkModelsCnkNormalStream12 dry_lagoon_chunk_models_vertex_list_4 = {
ASSET_dry_lagoon_chunk_models_vertex_list_4
};

NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_3_model = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_3_model.inc"
    dry_lagoon_chunk_models_chunk_object_3_model_fields_0((Sint32*)&dry_lagoon_chunk_models_vertex_list_4, dry_lagoon_chunk_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_3 = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_3.inc"
    dry_lagoon_chunk_models_chunk_object_3_fields_0(&dry_lagoon_chunk_models_chunk_object_3_model, &dry_lagoon_chunk_models_chunk_object_2, NULL)
};

Sint16 dry_lagoon_chunk_models_chunk_object_4_model_polygon_list[155] = {
ASSET_dry_lagoon_chunk_models_chunk_object_4_model_polygon_list
};

ChunkModelsCnkNormalStream21 dry_lagoon_chunk_models_vertex_list_5 = {
ASSET_dry_lagoon_chunk_models_vertex_list_5
};

NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_4_model = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_4_model.inc"
    dry_lagoon_chunk_models_chunk_object_4_model_fields_0((Sint32*)&dry_lagoon_chunk_models_vertex_list_5, dry_lagoon_chunk_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_4 = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_4.inc"
    dry_lagoon_chunk_models_chunk_object_4_fields_0(&dry_lagoon_chunk_models_chunk_object_4_model, NULL, NULL)
};

Sint16 dry_lagoon_chunk_models_chunk_object_5_model_polygon_list[163] = {
ASSET_dry_lagoon_chunk_models_chunk_object_5_model_polygon_list
};

ChunkModelsCnkNormalStream23 dry_lagoon_chunk_models_vertex_list_6 = {
ASSET_dry_lagoon_chunk_models_vertex_list_6
};

NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_5_model = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_5_model.inc"
    dry_lagoon_chunk_models_chunk_object_5_model_fields_0((Sint32*)&dry_lagoon_chunk_models_vertex_list_6, dry_lagoon_chunk_models_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_5 = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_5.inc"
    dry_lagoon_chunk_models_chunk_object_5_fields_0(&dry_lagoon_chunk_models_chunk_object_5_model, &dry_lagoon_chunk_models_chunk_object_4, NULL)
};

Sint16 dry_lagoon_chunk_models_chunk_object_6_model_polygon_list[141] = {
ASSET_dry_lagoon_chunk_models_chunk_object_6_model_polygon_list
};

ChunkModelsCnkNormalStream12 dry_lagoon_chunk_models_vertex_list_7 = {
ASSET_dry_lagoon_chunk_models_vertex_list_7
};

NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_6_model = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_6_model.inc"
    dry_lagoon_chunk_models_chunk_object_6_model_fields_0((Sint32*)&dry_lagoon_chunk_models_vertex_list_7, dry_lagoon_chunk_models_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_6 = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_6.inc"
    dry_lagoon_chunk_models_chunk_object_6_fields_0(&dry_lagoon_chunk_models_chunk_object_6_model, &dry_lagoon_chunk_models_chunk_object_5, &dry_lagoon_chunk_models_chunk_object_3)
};

Sint16 dry_lagoon_chunk_models_chunk_object_7_model_polygon_list[123] = {
ASSET_dry_lagoon_chunk_models_chunk_object_7_model_polygon_list
};

ChunkModelsCnkNormalStream11 dry_lagoon_chunk_models_vertex_list_8 = {
ASSET_dry_lagoon_chunk_models_vertex_list_8
};

NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_7_model = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_7_model.inc"
    dry_lagoon_chunk_models_chunk_object_7_model_fields_0((Sint32*)&dry_lagoon_chunk_models_vertex_list_8, dry_lagoon_chunk_models_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_7 = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_7.inc"
    dry_lagoon_chunk_models_chunk_object_7_fields_0(&dry_lagoon_chunk_models_chunk_object_7_model, NULL, NULL)
};

Sint16 dry_lagoon_chunk_models_chunk_object_8_model_polygon_list[239] = {
ASSET_dry_lagoon_chunk_models_chunk_object_8_model_polygon_list
};

ChunkModelsCnkNormalStream22 dry_lagoon_chunk_models_vertex_list_9 = {
ASSET_dry_lagoon_chunk_models_vertex_list_9
};

NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_8_model = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_8_model.inc"
    dry_lagoon_chunk_models_chunk_object_8_model_fields_0((Sint32*)&dry_lagoon_chunk_models_vertex_list_9, dry_lagoon_chunk_models_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_8 = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_8.inc"
    dry_lagoon_chunk_models_chunk_object_8_fields_0(&dry_lagoon_chunk_models_chunk_object_8_model, &dry_lagoon_chunk_models_chunk_object_7, NULL)
};

Sint16 dry_lagoon_chunk_models_chunk_object_9_model_polygon_list[163] = {
ASSET_dry_lagoon_chunk_models_chunk_object_9_model_polygon_list
};

ChunkModelsCnkNormalStream12 dry_lagoon_chunk_models_vertex_list_10 = {
ASSET_dry_lagoon_chunk_models_vertex_list_10
};

NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_9_model = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_9_model.inc"
    dry_lagoon_chunk_models_chunk_object_9_model_fields_0((Sint32*)&dry_lagoon_chunk_models_vertex_list_10, dry_lagoon_chunk_models_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_9 = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_9.inc"
    dry_lagoon_chunk_models_chunk_object_9_fields_0(&dry_lagoon_chunk_models_chunk_object_9_model, &dry_lagoon_chunk_models_chunk_object_8, &dry_lagoon_chunk_models_chunk_object_6)
};

Sint16 dry_lagoon_chunk_models_chunk_object_10_model_polygon_list[155] = {
ASSET_dry_lagoon_chunk_models_chunk_object_10_model_polygon_list
};

ChunkModelsCnkNormalStream23 dry_lagoon_chunk_models_vertex_list_11 = {
ASSET_dry_lagoon_chunk_models_vertex_list_11
};

NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_10_model = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_10_model.inc"
    dry_lagoon_chunk_models_chunk_object_10_model_fields_0((Sint32*)&dry_lagoon_chunk_models_vertex_list_11, dry_lagoon_chunk_models_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_10 = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_10.inc"
    dry_lagoon_chunk_models_chunk_object_10_fields_0(&dry_lagoon_chunk_models_chunk_object_10_model, NULL, NULL)
};

Sint16 dry_lagoon_chunk_models_chunk_object_11_model_polygon_list[135] = {
ASSET_dry_lagoon_chunk_models_chunk_object_11_model_polygon_list
};

ChunkModelsCnkNormalStream12 dry_lagoon_chunk_models_vertex_list_12 = {
ASSET_dry_lagoon_chunk_models_vertex_list_12
};

NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_11_model = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_11_model.inc"
    dry_lagoon_chunk_models_chunk_object_11_model_fields_0((Sint32*)&dry_lagoon_chunk_models_vertex_list_12, dry_lagoon_chunk_models_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_11 = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_11.inc"
    dry_lagoon_chunk_models_chunk_object_11_fields_0(&dry_lagoon_chunk_models_chunk_object_11_model, &dry_lagoon_chunk_models_chunk_object_10, &dry_lagoon_chunk_models_chunk_object_9)
};

Sint16 dry_lagoon_chunk_models_chunk_model_13_polygon_list[251] = {
ASSET_dry_lagoon_chunk_models_chunk_model_13_polygon_list
};

ChunkModelsCnkNormalStream31 dry_lagoon_chunk_models_vertex_list_13 = {
ASSET_dry_lagoon_chunk_models_vertex_list_13
};

NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_model_13 = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_model_13.inc"
    dry_lagoon_chunk_models_chunk_model_13_fields_0((Sint32*)&dry_lagoon_chunk_models_vertex_list_13, dry_lagoon_chunk_models_chunk_model_13_polygon_list)
};

NJS_CNK_OBJECT golem_chunk_object_03 = {
#include "assets/stg18D/golem_chunk_object_03.inc"
    golem_chunk_object_03_fields_0(&dry_lagoon_chunk_models_chunk_model_13, NULL, NULL)
};

Sint16 dry_lagoon_chunk_models_chunk_object_12_model_polygon_list[442] = {
ASSET_dry_lagoon_chunk_models_chunk_object_12_model_polygon_list
};

ChunkModelsCnkNormalStream46 dry_lagoon_chunk_models_vertex_list_14 = {
ASSET_dry_lagoon_chunk_models_vertex_list_14
};

NJS_CNK_MODEL dry_lagoon_chunk_models_chunk_object_12_model = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_12_model.inc"
    dry_lagoon_chunk_models_chunk_object_12_model_fields_0((Sint32*)&dry_lagoon_chunk_models_vertex_list_14, dry_lagoon_chunk_models_chunk_object_12_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_12 = {
#include "assets/stg18D/dry_lagoon_chunk_models_chunk_object_12.inc"
    dry_lagoon_chunk_models_chunk_object_12_fields_0(&dry_lagoon_chunk_models_chunk_object_12_model, &golem_chunk_object_03, &dry_lagoon_chunk_models_chunk_object_11)
};

#include "src/STAGE/shared/assets/patrol_shooter_motion_polygons.inc"

#include "assets/stg18D/vertex_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#undef CNK_COLOR32
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_1[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_1[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_2[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_3[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_4[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_5[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_6[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_7[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_8[8];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_2[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_9[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_10[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_11[8];
extern NJS_MDATA2 dry_lagoon_vertex_resources_motion_2_tracks[14];
extern NJS_MOTION dry_lagoon_vertex_resources_motion_2;
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_12[9];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_3[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_13[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_14[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_15[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_16[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_17[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_18[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_19[9];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_4[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_20[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_21[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_22[9];
extern NJS_MDATA2 dry_lagoon_vertex_resources_motion_3_tracks[14];
extern NJS_MOTION dry_lagoon_vertex_resources_motion_3;
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_23[3];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_5[3];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_24[3];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_25[3];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_26[3];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_27[3];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_28[3];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_29[3];
extern NJS_MDATA2 dry_lagoon_vertex_resources_motion_4_tracks[14];
extern NJS_MOTION dry_lagoon_vertex_resources_motion_4;
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_6[11];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_30[11];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_7[10];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_8[2];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_31[11];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_32[11];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_33[11];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_34[11];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_35[11];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_36[11];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_37[11];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_9[10];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_10[11];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_38[11];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_39[11];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_40[11];
extern NJS_MDATA2 dry_lagoon_vertex_resources_motion_5_tracks[14];
extern NJS_MOTION dry_lagoon_vertex_resources_motion_5;
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_11[2];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_41[2];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_12[2];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_42[2];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_43[2];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_44[2];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_45[2];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_46[2];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_47[2];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_48[2];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_13[2];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_49[2];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_50[2];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_51[2];
extern NJS_MDATA2 dry_lagoon_vertex_resources_motion_6_tracks[14];
extern NJS_MOTION dry_lagoon_vertex_resources_motion_6;
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_14[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_52[5];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_15[5];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_16[2];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_53[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_54[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_55[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_56[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_57[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_58[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_59[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_60[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_61[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_62[5];
extern NJS_MDATA2 dry_lagoon_vertex_resources_motion_7_tracks[14];
extern NJS_MOTION dry_lagoon_vertex_resources_motion_7;
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_17[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_63[4];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_18[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_64[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_65[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_66[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_67[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_68[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_69[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_70[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_71[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_72[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_73[4];
extern NJS_MDATA2 dry_lagoon_vertex_resources_motion_8_tracks[14];
extern NJS_MOTION dry_lagoon_vertex_resources_motion_8;
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_19[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_74[8];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_20[2];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_75[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_76[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_77[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_78[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_79[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_80[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_81[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_82[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_83[8];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_84[8];
extern NJS_MDATA2 dry_lagoon_vertex_resources_motion_9_tracks[14];
extern NJS_MOTION dry_lagoon_vertex_resources_motion_9;
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_21[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_85[4];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_22[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_86[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_87[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_88[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_89[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_90[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_91[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_92[4];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_93[4];
extern NJS_MDATA2 dry_lagoon_vertex_resources_motion_10_tracks[14];
extern NJS_MOTION dry_lagoon_vertex_resources_motion_10;
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_23[13];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_94[13];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_24[13];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_95[13];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_96[13];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_97[13];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_98[13];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_99[13];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_100[13];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_101[13];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_25[3];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_102[13];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_103[13];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_104[13];
extern NJS_MDATA2 dry_lagoon_vertex_resources_motion_11_tracks[14];
extern NJS_MOTION dry_lagoon_vertex_resources_motion_11;
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_26[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_105[9];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_27[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_106[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_107[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_108[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_109[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_110[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_111[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_112[9];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_28[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_113[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_114[9];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_115[9];
extern NJS_MDATA2 dry_lagoon_vertex_resources_motion_12_tracks[14];
extern NJS_MOTION dry_lagoon_vertex_resources_motion_12;
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_29[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_116[5];
extern NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_30[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_117[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_118[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_119[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_120[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_121[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_122[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_123[5];
extern NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_124[5];
extern NJS_MDATA2 dry_lagoon_vertex_resources_motion_13_tracks[14];
extern NJS_MOTION dry_lagoon_vertex_resources_motion_13;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} VertexResourcesCnkNormalStream18;
size_assert(VertexResourcesCnkNormalStream18, 444);

extern NJS_CNK_OBJECT dry_lagoon_chunk_models_chunk_object_12;
extern Sint16 patrolShooterModeFivePolygonCommands[164];

VertexResourcesCnkNormalStream18 dry_lagoon_vertex_resources_vertex_list = {
ASSET_dry_lagoon_vertex_resources_vertex_list
};

NJS_CNK_MODEL dry_lagoon_vertex_resources_chunk_model = {
#include "assets/stg18D/dry_lagoon_vertex_resources_chunk_model.inc"
    dry_lagoon_vertex_resources_chunk_model_fields_0((Sint32*)&dry_lagoon_vertex_resources_vertex_list, patrolShooterModeFivePolygonCommands)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_03 = {
#include "assets/stg18D/ai_enemy_chunk_object_03.inc"
    ai_enemy_chunk_object_03_fields_0(&dry_lagoon_vertex_resources_chunk_model, &dry_lagoon_chunk_models_chunk_object_12, NULL)
};

NJS_MKEY_F dry_lagoon_vertex_resources_motion_1_node_0_position_keys[14] = {
ASSET_dry_lagoon_vertex_resources_motion_1_node_0_position_keys
};

NJS_MKEY_A dry_lagoon_vertex_resources_motion_1_node_0_rotation_keys[14] = {
ASSET_dry_lagoon_vertex_resources_motion_1_node_0_rotation_keys
};

NJS_MKEY_F dry_lagoon_vertex_resources_motion_1_node_1_position_keys[7] = {
ASSET_dry_lagoon_vertex_resources_motion_1_node_1_position_keys
};

NJS_MKEY_A dry_lagoon_vertex_resources_motion_1_node_3_rotation_keys[14] = {
ASSET_dry_lagoon_vertex_resources_motion_1_node_3_rotation_keys
};

NJS_MKEY_A dry_lagoon_vertex_resources_motion_1_node_4_rotation_keys[14] = {
ASSET_dry_lagoon_vertex_resources_motion_1_node_4_rotation_keys
};

NJS_MKEY_A dry_lagoon_vertex_resources_motion_1_node_5_rotation_keys[14] = {
ASSET_dry_lagoon_vertex_resources_motion_1_node_5_rotation_keys
};

NJS_MKEY_A dry_lagoon_vertex_resources_motion_1_node_6_rotation_keys[13] = {
ASSET_dry_lagoon_vertex_resources_motion_1_node_6_rotation_keys
};

NJS_MKEY_A dry_lagoon_vertex_resources_motion_1_node_7_rotation_keys[14] = {
ASSET_dry_lagoon_vertex_resources_motion_1_node_7_rotation_keys
};

NJS_MKEY_A dry_lagoon_vertex_resources_motion_1_node_8_rotation_keys[14] = {
ASSET_dry_lagoon_vertex_resources_motion_1_node_8_rotation_keys
};

NJS_MKEY_A dry_lagoon_vertex_resources_motion_1_node_9_rotation_keys[14] = {
ASSET_dry_lagoon_vertex_resources_motion_1_node_9_rotation_keys
};

NJS_MKEY_A dry_lagoon_vertex_resources_motion_1_node_11_rotation_keys[14] = {
ASSET_dry_lagoon_vertex_resources_motion_1_node_11_rotation_keys
};

NJS_MKEY_A dry_lagoon_vertex_resources_motion_1_node_12_rotation_keys[13] = {
ASSET_dry_lagoon_vertex_resources_motion_1_node_12_rotation_keys
};

NJS_MKEY_A dry_lagoon_vertex_resources_motion_1_node_13_rotation_keys[14] = {
ASSET_dry_lagoon_vertex_resources_motion_1_node_13_rotation_keys
};

NJS_MDATA2 dry_lagoon_vertex_resources_motion_1_tracks[14] = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_1_tracks.inc"
    { dry_lagoon_vertex_resources_motion_1_tracks_fields_0(dry_lagoon_vertex_resources_motion_1_node_0_position_keys, dry_lagoon_vertex_resources_motion_1_node_0_rotation_keys) },
    { dry_lagoon_vertex_resources_motion_1_tracks_fields_1(dry_lagoon_vertex_resources_motion_1_node_1_position_keys, NULL) },
    { dry_lagoon_vertex_resources_motion_1_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_1_tracks_fields_3(NULL, dry_lagoon_vertex_resources_motion_1_node_3_rotation_keys) },
    { dry_lagoon_vertex_resources_motion_1_tracks_fields_4(NULL, dry_lagoon_vertex_resources_motion_1_node_4_rotation_keys) },
    { dry_lagoon_vertex_resources_motion_1_tracks_fields_5(NULL, dry_lagoon_vertex_resources_motion_1_node_5_rotation_keys) },
    { dry_lagoon_vertex_resources_motion_1_tracks_fields_6(NULL, dry_lagoon_vertex_resources_motion_1_node_6_rotation_keys) },
    { dry_lagoon_vertex_resources_motion_1_tracks_fields_7(NULL, dry_lagoon_vertex_resources_motion_1_node_7_rotation_keys) },
    { dry_lagoon_vertex_resources_motion_1_tracks_fields_8(NULL, dry_lagoon_vertex_resources_motion_1_node_8_rotation_keys) },
    { dry_lagoon_vertex_resources_motion_1_tracks_fields_9(NULL, dry_lagoon_vertex_resources_motion_1_node_9_rotation_keys) },
    { dry_lagoon_vertex_resources_motion_1_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_1_tracks_fields_11(NULL, dry_lagoon_vertex_resources_motion_1_node_11_rotation_keys) },
    { dry_lagoon_vertex_resources_motion_1_tracks_fields_12(NULL, dry_lagoon_vertex_resources_motion_1_node_12_rotation_keys) },
    { dry_lagoon_vertex_resources_motion_1_tracks_fields_13(NULL, dry_lagoon_vertex_resources_motion_1_node_13_rotation_keys) },
};

NJS_MOTION dry_lagoon_vertex_resources_motion_1 = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_1.inc"
    dry_lagoon_vertex_resources_motion_1_fields_0(dry_lagoon_vertex_resources_motion_1_tracks)
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_1[8] = {
ASSET_dry_lagoon_vertex_resources_float_keys_1
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_1[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_1
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_2[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_2
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_3[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_3
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_4[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_4
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_5[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_5
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_6[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_6
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_7[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_7
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_8[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_8
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_2[8] = {
ASSET_dry_lagoon_vertex_resources_float_keys_2
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_9[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_9
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_10[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_10
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_11[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_11
};

NJS_MDATA2 dry_lagoon_vertex_resources_motion_2_tracks[14] = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_2_tracks.inc"
    { dry_lagoon_vertex_resources_motion_2_tracks_fields_0(dry_lagoon_vertex_resources_float_keys_1, dry_lagoon_vertex_resources_angle_keys_1) },
    { dry_lagoon_vertex_resources_motion_2_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_2_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_2_tracks_fields_3(NULL, dry_lagoon_vertex_resources_angle_keys_2) },
    { dry_lagoon_vertex_resources_motion_2_tracks_fields_4(NULL, dry_lagoon_vertex_resources_angle_keys_3) },
    { dry_lagoon_vertex_resources_motion_2_tracks_fields_5(NULL, dry_lagoon_vertex_resources_angle_keys_4) },
    { dry_lagoon_vertex_resources_motion_2_tracks_fields_6(NULL, dry_lagoon_vertex_resources_angle_keys_5) },
    { dry_lagoon_vertex_resources_motion_2_tracks_fields_7(NULL, dry_lagoon_vertex_resources_angle_keys_6) },
    { dry_lagoon_vertex_resources_motion_2_tracks_fields_8(NULL, dry_lagoon_vertex_resources_angle_keys_7) },
    { dry_lagoon_vertex_resources_motion_2_tracks_fields_9(NULL, dry_lagoon_vertex_resources_angle_keys_8) },
    { dry_lagoon_vertex_resources_motion_2_tracks_fields_10(dry_lagoon_vertex_resources_float_keys_2, NULL) },
    { dry_lagoon_vertex_resources_motion_2_tracks_fields_11(NULL, dry_lagoon_vertex_resources_angle_keys_9) },
    { dry_lagoon_vertex_resources_motion_2_tracks_fields_12(NULL, dry_lagoon_vertex_resources_angle_keys_10) },
    { dry_lagoon_vertex_resources_motion_2_tracks_fields_13(NULL, dry_lagoon_vertex_resources_angle_keys_11) },
};

NJS_MOTION dry_lagoon_vertex_resources_motion_2 = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_2.inc"
    dry_lagoon_vertex_resources_motion_2_fields_0(dry_lagoon_vertex_resources_motion_2_tracks)
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_12[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_12
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_3[9] = {
ASSET_dry_lagoon_vertex_resources_float_keys_3
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_13[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_13
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_14[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_14
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_15[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_15
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_16[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_16
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_17[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_17
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_18[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_18
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_19[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_19
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_4[9] = {
ASSET_dry_lagoon_vertex_resources_float_keys_4
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_20[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_20
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_21[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_21
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_22[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_22
};

NJS_MDATA2 dry_lagoon_vertex_resources_motion_3_tracks[14] = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_3_tracks.inc"
    { dry_lagoon_vertex_resources_motion_3_tracks_fields_0(NULL, dry_lagoon_vertex_resources_angle_keys_12) },
    { dry_lagoon_vertex_resources_motion_3_tracks_fields_1(dry_lagoon_vertex_resources_float_keys_3, NULL) },
    { dry_lagoon_vertex_resources_motion_3_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_3_tracks_fields_3(NULL, dry_lagoon_vertex_resources_angle_keys_13) },
    { dry_lagoon_vertex_resources_motion_3_tracks_fields_4(NULL, dry_lagoon_vertex_resources_angle_keys_14) },
    { dry_lagoon_vertex_resources_motion_3_tracks_fields_5(NULL, dry_lagoon_vertex_resources_angle_keys_15) },
    { dry_lagoon_vertex_resources_motion_3_tracks_fields_6(NULL, dry_lagoon_vertex_resources_angle_keys_16) },
    { dry_lagoon_vertex_resources_motion_3_tracks_fields_7(NULL, dry_lagoon_vertex_resources_angle_keys_17) },
    { dry_lagoon_vertex_resources_motion_3_tracks_fields_8(NULL, dry_lagoon_vertex_resources_angle_keys_18) },
    { dry_lagoon_vertex_resources_motion_3_tracks_fields_9(NULL, dry_lagoon_vertex_resources_angle_keys_19) },
    { dry_lagoon_vertex_resources_motion_3_tracks_fields_10(dry_lagoon_vertex_resources_float_keys_4, NULL) },
    { dry_lagoon_vertex_resources_motion_3_tracks_fields_11(NULL, dry_lagoon_vertex_resources_angle_keys_20) },
    { dry_lagoon_vertex_resources_motion_3_tracks_fields_12(NULL, dry_lagoon_vertex_resources_angle_keys_21) },
    { dry_lagoon_vertex_resources_motion_3_tracks_fields_13(NULL, dry_lagoon_vertex_resources_angle_keys_22) },
};

NJS_MOTION dry_lagoon_vertex_resources_motion_3 = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_3.inc"
    dry_lagoon_vertex_resources_motion_3_fields_0(dry_lagoon_vertex_resources_motion_3_tracks)
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_23[3] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_23
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_5[3] = {
ASSET_dry_lagoon_vertex_resources_float_keys_5
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_24[3] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_24
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_25[3] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_25
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_26[3] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_26
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_27[3] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_27
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_28[3] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_28
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_29[3] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_29
};

NJS_MDATA2 dry_lagoon_vertex_resources_motion_4_tracks[14] = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_4_tracks.inc"
    { dry_lagoon_vertex_resources_motion_4_tracks_fields_0(NULL, dry_lagoon_vertex_resources_angle_keys_23) },
    { dry_lagoon_vertex_resources_motion_4_tracks_fields_1(dry_lagoon_vertex_resources_float_keys_5, NULL) },
    { dry_lagoon_vertex_resources_motion_4_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_4_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_4_tracks_fields_4(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_4_tracks_fields_5(NULL, dry_lagoon_vertex_resources_angle_keys_24) },
    { dry_lagoon_vertex_resources_motion_4_tracks_fields_6(NULL, dry_lagoon_vertex_resources_angle_keys_25) },
    { dry_lagoon_vertex_resources_motion_4_tracks_fields_7(NULL, dry_lagoon_vertex_resources_angle_keys_26) },
    { dry_lagoon_vertex_resources_motion_4_tracks_fields_8(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_4_tracks_fields_9(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_4_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_4_tracks_fields_11(NULL, dry_lagoon_vertex_resources_angle_keys_27) },
    { dry_lagoon_vertex_resources_motion_4_tracks_fields_12(NULL, dry_lagoon_vertex_resources_angle_keys_28) },
    { dry_lagoon_vertex_resources_motion_4_tracks_fields_13(NULL, dry_lagoon_vertex_resources_angle_keys_29) },
};

NJS_MOTION dry_lagoon_vertex_resources_motion_4 = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_4.inc"
    dry_lagoon_vertex_resources_motion_4_fields_0(dry_lagoon_vertex_resources_motion_4_tracks)
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_6[11] = {
ASSET_dry_lagoon_vertex_resources_float_keys_6
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_30[11] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_30
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_7[10] = {
ASSET_dry_lagoon_vertex_resources_float_keys_7
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_8[2] = {
ASSET_dry_lagoon_vertex_resources_float_keys_8
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_31[11] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_31
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_32[11] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_32
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_33[11] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_33
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_34[11] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_34
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_35[11] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_35
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_36[11] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_36
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_37[11] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_37
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_9[10] = {
ASSET_dry_lagoon_vertex_resources_float_keys_9
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_10[11] = {
ASSET_dry_lagoon_vertex_resources_float_keys_10
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_38[11] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_38
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_39[11] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_39
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_40[11] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_40
};

NJS_MDATA2 dry_lagoon_vertex_resources_motion_5_tracks[14] = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_5_tracks.inc"
    { dry_lagoon_vertex_resources_motion_5_tracks_fields_0(dry_lagoon_vertex_resources_float_keys_6, dry_lagoon_vertex_resources_angle_keys_30) },
    { dry_lagoon_vertex_resources_motion_5_tracks_fields_1(dry_lagoon_vertex_resources_float_keys_7, NULL) },
    { dry_lagoon_vertex_resources_motion_5_tracks_fields_2(dry_lagoon_vertex_resources_float_keys_8, NULL) },
    { dry_lagoon_vertex_resources_motion_5_tracks_fields_3(NULL, dry_lagoon_vertex_resources_angle_keys_31) },
    { dry_lagoon_vertex_resources_motion_5_tracks_fields_4(NULL, dry_lagoon_vertex_resources_angle_keys_32) },
    { dry_lagoon_vertex_resources_motion_5_tracks_fields_5(NULL, dry_lagoon_vertex_resources_angle_keys_33) },
    { dry_lagoon_vertex_resources_motion_5_tracks_fields_6(NULL, dry_lagoon_vertex_resources_angle_keys_34) },
    { dry_lagoon_vertex_resources_motion_5_tracks_fields_7(NULL, dry_lagoon_vertex_resources_angle_keys_35) },
    { dry_lagoon_vertex_resources_motion_5_tracks_fields_8(NULL, dry_lagoon_vertex_resources_angle_keys_36) },
    { dry_lagoon_vertex_resources_motion_5_tracks_fields_9(NULL, dry_lagoon_vertex_resources_angle_keys_37) },
    { dry_lagoon_vertex_resources_motion_5_tracks_fields_10(dry_lagoon_vertex_resources_float_keys_9, NULL) },
    { dry_lagoon_vertex_resources_motion_5_tracks_fields_11(dry_lagoon_vertex_resources_float_keys_10, dry_lagoon_vertex_resources_angle_keys_38) },
    { dry_lagoon_vertex_resources_motion_5_tracks_fields_12(NULL, dry_lagoon_vertex_resources_angle_keys_39) },
    { dry_lagoon_vertex_resources_motion_5_tracks_fields_13(NULL, dry_lagoon_vertex_resources_angle_keys_40) },
};

NJS_MOTION dry_lagoon_vertex_resources_motion_5 = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_5.inc"
    dry_lagoon_vertex_resources_motion_5_fields_0(dry_lagoon_vertex_resources_motion_5_tracks)
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_11[2] = {
ASSET_dry_lagoon_vertex_resources_float_keys_11
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_41[2] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_41
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_12[2] = {
ASSET_dry_lagoon_vertex_resources_float_keys_12
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_42[2] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_42
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_43[2] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_43
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_44[2] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_44
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_45[2] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_45
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_46[2] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_46
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_47[2] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_47
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_48[2] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_48
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_13[2] = {
ASSET_dry_lagoon_vertex_resources_float_keys_13
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_49[2] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_49
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_50[2] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_50
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_51[2] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_51
};

NJS_MDATA2 dry_lagoon_vertex_resources_motion_6_tracks[14] = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_6_tracks.inc"
    { dry_lagoon_vertex_resources_motion_6_tracks_fields_0(dry_lagoon_vertex_resources_float_keys_11, dry_lagoon_vertex_resources_angle_keys_41) },
    { dry_lagoon_vertex_resources_motion_6_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_6_tracks_fields_2(dry_lagoon_vertex_resources_float_keys_12, NULL) },
    { dry_lagoon_vertex_resources_motion_6_tracks_fields_3(NULL, dry_lagoon_vertex_resources_angle_keys_42) },
    { dry_lagoon_vertex_resources_motion_6_tracks_fields_4(NULL, dry_lagoon_vertex_resources_angle_keys_43) },
    { dry_lagoon_vertex_resources_motion_6_tracks_fields_5(NULL, dry_lagoon_vertex_resources_angle_keys_44) },
    { dry_lagoon_vertex_resources_motion_6_tracks_fields_6(NULL, dry_lagoon_vertex_resources_angle_keys_45) },
    { dry_lagoon_vertex_resources_motion_6_tracks_fields_7(NULL, dry_lagoon_vertex_resources_angle_keys_46) },
    { dry_lagoon_vertex_resources_motion_6_tracks_fields_8(NULL, dry_lagoon_vertex_resources_angle_keys_47) },
    { dry_lagoon_vertex_resources_motion_6_tracks_fields_9(NULL, dry_lagoon_vertex_resources_angle_keys_48) },
    { dry_lagoon_vertex_resources_motion_6_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_6_tracks_fields_11(dry_lagoon_vertex_resources_float_keys_13, dry_lagoon_vertex_resources_angle_keys_49) },
    { dry_lagoon_vertex_resources_motion_6_tracks_fields_12(NULL, dry_lagoon_vertex_resources_angle_keys_50) },
    { dry_lagoon_vertex_resources_motion_6_tracks_fields_13(NULL, dry_lagoon_vertex_resources_angle_keys_51) },
};

NJS_MOTION dry_lagoon_vertex_resources_motion_6 = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_6.inc"
    dry_lagoon_vertex_resources_motion_6_fields_0(dry_lagoon_vertex_resources_motion_6_tracks)
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_14[5] = {
ASSET_dry_lagoon_vertex_resources_float_keys_14
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_52[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_52
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_15[5] = {
ASSET_dry_lagoon_vertex_resources_float_keys_15
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_16[2] = {
ASSET_dry_lagoon_vertex_resources_float_keys_16
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_53[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_53
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_54[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_54
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_55[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_55
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_56[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_56
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_57[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_57
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_58[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_58
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_59[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_59
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_60[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_60
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_61[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_61
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_62[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_62
};

NJS_MDATA2 dry_lagoon_vertex_resources_motion_7_tracks[14] = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_7_tracks.inc"
    { dry_lagoon_vertex_resources_motion_7_tracks_fields_0(dry_lagoon_vertex_resources_float_keys_14, dry_lagoon_vertex_resources_angle_keys_52) },
    { dry_lagoon_vertex_resources_motion_7_tracks_fields_1(dry_lagoon_vertex_resources_float_keys_15, NULL) },
    { dry_lagoon_vertex_resources_motion_7_tracks_fields_2(dry_lagoon_vertex_resources_float_keys_16, NULL) },
    { dry_lagoon_vertex_resources_motion_7_tracks_fields_3(NULL, dry_lagoon_vertex_resources_angle_keys_53) },
    { dry_lagoon_vertex_resources_motion_7_tracks_fields_4(NULL, dry_lagoon_vertex_resources_angle_keys_54) },
    { dry_lagoon_vertex_resources_motion_7_tracks_fields_5(NULL, dry_lagoon_vertex_resources_angle_keys_55) },
    { dry_lagoon_vertex_resources_motion_7_tracks_fields_6(NULL, dry_lagoon_vertex_resources_angle_keys_56) },
    { dry_lagoon_vertex_resources_motion_7_tracks_fields_7(NULL, dry_lagoon_vertex_resources_angle_keys_57) },
    { dry_lagoon_vertex_resources_motion_7_tracks_fields_8(NULL, dry_lagoon_vertex_resources_angle_keys_58) },
    { dry_lagoon_vertex_resources_motion_7_tracks_fields_9(NULL, dry_lagoon_vertex_resources_angle_keys_59) },
    { dry_lagoon_vertex_resources_motion_7_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_7_tracks_fields_11(NULL, dry_lagoon_vertex_resources_angle_keys_60) },
    { dry_lagoon_vertex_resources_motion_7_tracks_fields_12(NULL, dry_lagoon_vertex_resources_angle_keys_61) },
    { dry_lagoon_vertex_resources_motion_7_tracks_fields_13(NULL, dry_lagoon_vertex_resources_angle_keys_62) },
};

NJS_MOTION dry_lagoon_vertex_resources_motion_7 = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_7.inc"
    dry_lagoon_vertex_resources_motion_7_fields_0(dry_lagoon_vertex_resources_motion_7_tracks)
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_17[4] = {
ASSET_dry_lagoon_vertex_resources_float_keys_17
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_63[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_63
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_18[4] = {
ASSET_dry_lagoon_vertex_resources_float_keys_18
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_64[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_64
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_65[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_65
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_66[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_66
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_67[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_67
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_68[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_68
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_69[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_69
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_70[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_70
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_71[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_71
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_72[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_72
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_73[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_73
};

NJS_MDATA2 dry_lagoon_vertex_resources_motion_8_tracks[14] = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_8_tracks.inc"
    { dry_lagoon_vertex_resources_motion_8_tracks_fields_0(dry_lagoon_vertex_resources_float_keys_17, dry_lagoon_vertex_resources_angle_keys_63) },
    { dry_lagoon_vertex_resources_motion_8_tracks_fields_1(dry_lagoon_vertex_resources_float_keys_18, NULL) },
    { dry_lagoon_vertex_resources_motion_8_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_8_tracks_fields_3(NULL, dry_lagoon_vertex_resources_angle_keys_64) },
    { dry_lagoon_vertex_resources_motion_8_tracks_fields_4(NULL, dry_lagoon_vertex_resources_angle_keys_65) },
    { dry_lagoon_vertex_resources_motion_8_tracks_fields_5(NULL, dry_lagoon_vertex_resources_angle_keys_66) },
    { dry_lagoon_vertex_resources_motion_8_tracks_fields_6(NULL, dry_lagoon_vertex_resources_angle_keys_67) },
    { dry_lagoon_vertex_resources_motion_8_tracks_fields_7(NULL, dry_lagoon_vertex_resources_angle_keys_68) },
    { dry_lagoon_vertex_resources_motion_8_tracks_fields_8(NULL, dry_lagoon_vertex_resources_angle_keys_69) },
    { dry_lagoon_vertex_resources_motion_8_tracks_fields_9(NULL, dry_lagoon_vertex_resources_angle_keys_70) },
    { dry_lagoon_vertex_resources_motion_8_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_8_tracks_fields_11(NULL, dry_lagoon_vertex_resources_angle_keys_71) },
    { dry_lagoon_vertex_resources_motion_8_tracks_fields_12(NULL, dry_lagoon_vertex_resources_angle_keys_72) },
    { dry_lagoon_vertex_resources_motion_8_tracks_fields_13(NULL, dry_lagoon_vertex_resources_angle_keys_73) },
};

NJS_MOTION dry_lagoon_vertex_resources_motion_8 = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_8.inc"
    dry_lagoon_vertex_resources_motion_8_fields_0(dry_lagoon_vertex_resources_motion_8_tracks)
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_19[8] = {
ASSET_dry_lagoon_vertex_resources_float_keys_19
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_74[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_74
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_20[2] = {
ASSET_dry_lagoon_vertex_resources_float_keys_20
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_75[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_75
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_76[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_76
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_77[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_77
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_78[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_78
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_79[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_79
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_80[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_80
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_81[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_81
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_82[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_82
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_83[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_83
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_84[8] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_84
};

NJS_MDATA2 dry_lagoon_vertex_resources_motion_9_tracks[14] = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_9_tracks.inc"
    { dry_lagoon_vertex_resources_motion_9_tracks_fields_0(dry_lagoon_vertex_resources_float_keys_19, dry_lagoon_vertex_resources_angle_keys_74) },
    { dry_lagoon_vertex_resources_motion_9_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_9_tracks_fields_2(dry_lagoon_vertex_resources_float_keys_20, NULL) },
    { dry_lagoon_vertex_resources_motion_9_tracks_fields_3(NULL, dry_lagoon_vertex_resources_angle_keys_75) },
    { dry_lagoon_vertex_resources_motion_9_tracks_fields_4(NULL, dry_lagoon_vertex_resources_angle_keys_76) },
    { dry_lagoon_vertex_resources_motion_9_tracks_fields_5(NULL, dry_lagoon_vertex_resources_angle_keys_77) },
    { dry_lagoon_vertex_resources_motion_9_tracks_fields_6(NULL, dry_lagoon_vertex_resources_angle_keys_78) },
    { dry_lagoon_vertex_resources_motion_9_tracks_fields_7(NULL, dry_lagoon_vertex_resources_angle_keys_79) },
    { dry_lagoon_vertex_resources_motion_9_tracks_fields_8(NULL, dry_lagoon_vertex_resources_angle_keys_80) },
    { dry_lagoon_vertex_resources_motion_9_tracks_fields_9(NULL, dry_lagoon_vertex_resources_angle_keys_81) },
    { dry_lagoon_vertex_resources_motion_9_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_9_tracks_fields_11(NULL, dry_lagoon_vertex_resources_angle_keys_82) },
    { dry_lagoon_vertex_resources_motion_9_tracks_fields_12(NULL, dry_lagoon_vertex_resources_angle_keys_83) },
    { dry_lagoon_vertex_resources_motion_9_tracks_fields_13(NULL, dry_lagoon_vertex_resources_angle_keys_84) },
};

NJS_MOTION dry_lagoon_vertex_resources_motion_9 = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_9.inc"
    dry_lagoon_vertex_resources_motion_9_fields_0(dry_lagoon_vertex_resources_motion_9_tracks)
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_21[4] = {
ASSET_dry_lagoon_vertex_resources_float_keys_21
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_85[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_85
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_22[4] = {
ASSET_dry_lagoon_vertex_resources_float_keys_22
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_86[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_86
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_87[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_87
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_88[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_88
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_89[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_89
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_90[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_90
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_91[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_91
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_92[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_92
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_93[4] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_93
};

NJS_MDATA2 dry_lagoon_vertex_resources_motion_10_tracks[14] = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_10_tracks.inc"
    { dry_lagoon_vertex_resources_motion_10_tracks_fields_0(dry_lagoon_vertex_resources_float_keys_21, dry_lagoon_vertex_resources_angle_keys_85) },
    { dry_lagoon_vertex_resources_motion_10_tracks_fields_1(dry_lagoon_vertex_resources_float_keys_22, NULL) },
    { dry_lagoon_vertex_resources_motion_10_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_10_tracks_fields_3(NULL, dry_lagoon_vertex_resources_angle_keys_86) },
    { dry_lagoon_vertex_resources_motion_10_tracks_fields_4(NULL, dry_lagoon_vertex_resources_angle_keys_87) },
    { dry_lagoon_vertex_resources_motion_10_tracks_fields_5(NULL, dry_lagoon_vertex_resources_angle_keys_88) },
    { dry_lagoon_vertex_resources_motion_10_tracks_fields_6(NULL, dry_lagoon_vertex_resources_angle_keys_89) },
    { dry_lagoon_vertex_resources_motion_10_tracks_fields_7(NULL, dry_lagoon_vertex_resources_angle_keys_90) },
    { dry_lagoon_vertex_resources_motion_10_tracks_fields_8(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_10_tracks_fields_9(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_10_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_10_tracks_fields_11(NULL, dry_lagoon_vertex_resources_angle_keys_91) },
    { dry_lagoon_vertex_resources_motion_10_tracks_fields_12(NULL, dry_lagoon_vertex_resources_angle_keys_92) },
    { dry_lagoon_vertex_resources_motion_10_tracks_fields_13(NULL, dry_lagoon_vertex_resources_angle_keys_93) },
};

NJS_MOTION dry_lagoon_vertex_resources_motion_10 = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_10.inc"
    dry_lagoon_vertex_resources_motion_10_fields_0(dry_lagoon_vertex_resources_motion_10_tracks)
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_23[13] = {
ASSET_dry_lagoon_vertex_resources_float_keys_23
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_94[13] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_94
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_24[13] = {
ASSET_dry_lagoon_vertex_resources_float_keys_24
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_95[13] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_95
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_96[13] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_96
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_97[13] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_97
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_98[13] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_98
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_99[13] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_99
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_100[13] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_100
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_101[13] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_101
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_25[3] = {
ASSET_dry_lagoon_vertex_resources_float_keys_25
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_102[13] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_102
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_103[13] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_103
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_104[13] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_104
};

NJS_MDATA2 dry_lagoon_vertex_resources_motion_11_tracks[14] = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_11_tracks.inc"
    { dry_lagoon_vertex_resources_motion_11_tracks_fields_0(dry_lagoon_vertex_resources_float_keys_23, dry_lagoon_vertex_resources_angle_keys_94) },
    { dry_lagoon_vertex_resources_motion_11_tracks_fields_1(dry_lagoon_vertex_resources_float_keys_24, NULL) },
    { dry_lagoon_vertex_resources_motion_11_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_11_tracks_fields_3(NULL, dry_lagoon_vertex_resources_angle_keys_95) },
    { dry_lagoon_vertex_resources_motion_11_tracks_fields_4(NULL, dry_lagoon_vertex_resources_angle_keys_96) },
    { dry_lagoon_vertex_resources_motion_11_tracks_fields_5(NULL, dry_lagoon_vertex_resources_angle_keys_97) },
    { dry_lagoon_vertex_resources_motion_11_tracks_fields_6(NULL, dry_lagoon_vertex_resources_angle_keys_98) },
    { dry_lagoon_vertex_resources_motion_11_tracks_fields_7(NULL, dry_lagoon_vertex_resources_angle_keys_99) },
    { dry_lagoon_vertex_resources_motion_11_tracks_fields_8(NULL, dry_lagoon_vertex_resources_angle_keys_100) },
    { dry_lagoon_vertex_resources_motion_11_tracks_fields_9(NULL, dry_lagoon_vertex_resources_angle_keys_101) },
    { dry_lagoon_vertex_resources_motion_11_tracks_fields_10(dry_lagoon_vertex_resources_float_keys_25, NULL) },
    { dry_lagoon_vertex_resources_motion_11_tracks_fields_11(NULL, dry_lagoon_vertex_resources_angle_keys_102) },
    { dry_lagoon_vertex_resources_motion_11_tracks_fields_12(NULL, dry_lagoon_vertex_resources_angle_keys_103) },
    { dry_lagoon_vertex_resources_motion_11_tracks_fields_13(NULL, dry_lagoon_vertex_resources_angle_keys_104) },
};

NJS_MOTION dry_lagoon_vertex_resources_motion_11 = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_11.inc"
    dry_lagoon_vertex_resources_motion_11_fields_0(dry_lagoon_vertex_resources_motion_11_tracks)
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_26[9] = {
ASSET_dry_lagoon_vertex_resources_float_keys_26
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_105[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_105
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_27[9] = {
ASSET_dry_lagoon_vertex_resources_float_keys_27
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_106[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_106
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_107[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_107
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_108[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_108
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_109[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_109
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_110[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_110
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_111[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_111
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_112[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_112
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_28[9] = {
ASSET_dry_lagoon_vertex_resources_float_keys_28
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_113[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_113
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_114[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_114
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_115[9] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_115
};

NJS_MDATA2 dry_lagoon_vertex_resources_motion_12_tracks[14] = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_12_tracks.inc"
    { dry_lagoon_vertex_resources_motion_12_tracks_fields_0(dry_lagoon_vertex_resources_float_keys_26, dry_lagoon_vertex_resources_angle_keys_105) },
    { dry_lagoon_vertex_resources_motion_12_tracks_fields_1(dry_lagoon_vertex_resources_float_keys_27, NULL) },
    { dry_lagoon_vertex_resources_motion_12_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_12_tracks_fields_3(NULL, dry_lagoon_vertex_resources_angle_keys_106) },
    { dry_lagoon_vertex_resources_motion_12_tracks_fields_4(NULL, dry_lagoon_vertex_resources_angle_keys_107) },
    { dry_lagoon_vertex_resources_motion_12_tracks_fields_5(NULL, dry_lagoon_vertex_resources_angle_keys_108) },
    { dry_lagoon_vertex_resources_motion_12_tracks_fields_6(NULL, dry_lagoon_vertex_resources_angle_keys_109) },
    { dry_lagoon_vertex_resources_motion_12_tracks_fields_7(NULL, dry_lagoon_vertex_resources_angle_keys_110) },
    { dry_lagoon_vertex_resources_motion_12_tracks_fields_8(NULL, dry_lagoon_vertex_resources_angle_keys_111) },
    { dry_lagoon_vertex_resources_motion_12_tracks_fields_9(NULL, dry_lagoon_vertex_resources_angle_keys_112) },
    { dry_lagoon_vertex_resources_motion_12_tracks_fields_10(dry_lagoon_vertex_resources_float_keys_28, NULL) },
    { dry_lagoon_vertex_resources_motion_12_tracks_fields_11(NULL, dry_lagoon_vertex_resources_angle_keys_113) },
    { dry_lagoon_vertex_resources_motion_12_tracks_fields_12(NULL, dry_lagoon_vertex_resources_angle_keys_114) },
    { dry_lagoon_vertex_resources_motion_12_tracks_fields_13(NULL, dry_lagoon_vertex_resources_angle_keys_115) },
};

NJS_MOTION dry_lagoon_vertex_resources_motion_12 = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_12.inc"
    dry_lagoon_vertex_resources_motion_12_fields_0(dry_lagoon_vertex_resources_motion_12_tracks)
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_29[5] = {
ASSET_dry_lagoon_vertex_resources_float_keys_29
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_116[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_116
};

NJS_MKEY_F dry_lagoon_vertex_resources_float_keys_30[5] = {
ASSET_dry_lagoon_vertex_resources_float_keys_30
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_117[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_117
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_118[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_118
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_119[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_119
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_120[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_120
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_121[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_121
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_122[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_122
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_123[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_123
};

NJS_MKEY_A dry_lagoon_vertex_resources_angle_keys_124[5] = {
ASSET_dry_lagoon_vertex_resources_angle_keys_124
};

NJS_MDATA2 dry_lagoon_vertex_resources_motion_13_tracks[14] = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_13_tracks.inc"
    { dry_lagoon_vertex_resources_motion_13_tracks_fields_0(dry_lagoon_vertex_resources_float_keys_29, dry_lagoon_vertex_resources_angle_keys_116) },
    { dry_lagoon_vertex_resources_motion_13_tracks_fields_1(dry_lagoon_vertex_resources_float_keys_30, NULL) },
    { dry_lagoon_vertex_resources_motion_13_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_13_tracks_fields_3(NULL, dry_lagoon_vertex_resources_angle_keys_117) },
    { dry_lagoon_vertex_resources_motion_13_tracks_fields_4(NULL, dry_lagoon_vertex_resources_angle_keys_118) },
    { dry_lagoon_vertex_resources_motion_13_tracks_fields_5(NULL, dry_lagoon_vertex_resources_angle_keys_119) },
    { dry_lagoon_vertex_resources_motion_13_tracks_fields_6(NULL, dry_lagoon_vertex_resources_angle_keys_120) },
    { dry_lagoon_vertex_resources_motion_13_tracks_fields_7(NULL, dry_lagoon_vertex_resources_angle_keys_121) },
    { dry_lagoon_vertex_resources_motion_13_tracks_fields_8(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_13_tracks_fields_9(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_13_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_vertex_resources_motion_13_tracks_fields_11(NULL, dry_lagoon_vertex_resources_angle_keys_122) },
    { dry_lagoon_vertex_resources_motion_13_tracks_fields_12(NULL, dry_lagoon_vertex_resources_angle_keys_123) },
    { dry_lagoon_vertex_resources_motion_13_tracks_fields_13(NULL, dry_lagoon_vertex_resources_angle_keys_124) },
};

NJS_MOTION dry_lagoon_vertex_resources_motion_13 = {
#include "assets/stg18D/dry_lagoon_vertex_resources_motion_13.inc"
    dry_lagoon_vertex_resources_motion_13_fields_0(dry_lagoon_vertex_resources_motion_13_tracks)
};

#include "assets/stg18D/ai_enemy_collision_shapes.inc"

#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_CNK_MODEL AiEnemyModelSlot0ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot1ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot2ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot3ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot4ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot5ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot6ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot7ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot8ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot10ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot11ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot12ChunkModel;
extern NJS_CNK_MODEL dry_lagoon_import_model_tail_chunk_object_model;
extern NJS_CNK_MODEL dry_lagoon_import_model_tail_chunk_model_2;

extern NJS_MOTION dry_lagoon_vertex_resources_motion_1;
extern NJS_MOTION dry_lagoon_vertex_resources_motion_11;
extern NJS_MOTION dry_lagoon_vertex_resources_motion_10;
extern NJS_MOTION dry_lagoon_vertex_resources_motion_2;
extern NJS_MOTION dry_lagoon_vertex_resources_motion_13;
extern NJS_MOTION dry_lagoon_vertex_resources_motion_12;
extern NJS_MOTION dry_lagoon_vertex_resources_motion_4;
extern NJS_MOTION dry_lagoon_vertex_resources_motion_3;
extern NJS_MOTION dry_lagoon_vertex_resources_motion_6;
extern NJS_MOTION dry_lagoon_vertex_resources_motion_5;
extern NJS_MOTION dry_lagoon_vertex_resources_motion_7;
extern NJS_MOTION dry_lagoon_vertex_resources_motion_8;
extern NJS_MOTION dry_lagoon_vertex_resources_motion_9;

CCL_INFO ai_enemy_collision_shapes[4] = {
ASSET_ai_enemy_collision_shapes
};

NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[16] = {
#include "assets/stg18D/ai_enemy_chunk_model_pointers.inc"
    ai_enemy_chunk_model_pointers_fields_0(&AiEnemyModelSlot0ChunkModel, &AiEnemyModelSlot1ChunkModel, &AiEnemyModelSlot2ChunkModel, &AiEnemyModelSlot3ChunkModel, &AiEnemyModelSlot4ChunkModel, &AiEnemyModelSlot5ChunkModel, &AiEnemyModelSlot6ChunkModel, &AiEnemyModelSlot7ChunkModel, &AiEnemyModelSlot8ChunkModel, &AiEnemyModelSlot1ChunkModel, &AiEnemyModelSlot10ChunkModel, &AiEnemyModelSlot11ChunkModel, &AiEnemyModelSlot12ChunkModel, &dry_lagoon_import_model_tail_chunk_object_model, &dry_lagoon_import_model_tail_chunk_model_2),
};

GC_GolemMotionEntry ai_enemy_resource_descriptor[17] = {
#include "assets/stg18D/ai_enemy_resource_descriptor.inc"
    { ai_enemy_resource_descriptor_fields_0(&dry_lagoon_vertex_resources_motion_1) },
    { ai_enemy_resource_descriptor_fields_1(&dry_lagoon_vertex_resources_motion_11) },
    { ai_enemy_resource_descriptor_fields_2(&dry_lagoon_vertex_resources_motion_11) },
    { ai_enemy_resource_descriptor_fields_3(&dry_lagoon_vertex_resources_motion_10) },
    { ai_enemy_resource_descriptor_fields_4(&dry_lagoon_vertex_resources_motion_10) },
    { ai_enemy_resource_descriptor_fields_5(&dry_lagoon_vertex_resources_motion_2) },
    { ai_enemy_resource_descriptor_fields_6(&dry_lagoon_vertex_resources_motion_13) },
    { ai_enemy_resource_descriptor_fields_7(&dry_lagoon_vertex_resources_motion_12) },
    { ai_enemy_resource_descriptor_fields_8(&dry_lagoon_vertex_resources_motion_4) },
    { ai_enemy_resource_descriptor_fields_9(&dry_lagoon_vertex_resources_motion_4) },
    { ai_enemy_resource_descriptor_fields_10(&dry_lagoon_vertex_resources_motion_3) },
    { ai_enemy_resource_descriptor_fields_11(&dry_lagoon_vertex_resources_motion_6) },
    { ai_enemy_resource_descriptor_fields_12(&dry_lagoon_vertex_resources_motion_5) },
    { ai_enemy_resource_descriptor_fields_13(&dry_lagoon_vertex_resources_motion_5) },
    { ai_enemy_resource_descriptor_fields_14(&dry_lagoon_vertex_resources_motion_7) },
    { ai_enemy_resource_descriptor_fields_15(&dry_lagoon_vertex_resources_motion_8) },
    { ai_enemy_resource_descriptor_fields_16(&dry_lagoon_vertex_resources_motion_9) },
};

char ai_enemy_e_aitex_name[8] __attribute__((aligned(4))) = "E_AITEX";
char ai_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
