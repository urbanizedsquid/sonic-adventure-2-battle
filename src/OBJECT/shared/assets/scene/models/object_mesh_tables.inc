#include "assets/stg06D/object_meshes.inc"

#include <OBJECT/kumi_chunk_streams.h>
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)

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
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
size_assert(CnkNormalStream56,1356);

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
#include "assets/Boss_GolemED/object_meshes_chunk_models_copy_1.inc"
    object_meshes_chunk_models_copy_1_fields_0((Sint32*)&KumiEnemyObject03Child6VertexCommands, KumiEnemyObject03Child6PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child6ChunkObject = {
#include "assets/Boss_GolemED/object_meshes_chunk_objects_copy_1.inc"
    object_meshes_chunk_objects_copy_1_fields_0(&KumiEnemyObject03Child6ChunkModel, NULL, NULL)
};

Sint16 KumiEnemyObject03Child5PolygonList[401] = {
ASSET_shared_object_meshes_polygon_list_copy_2
};

CnkNormalStream37 KumiEnemyObject03Child5VertexCommands = {
ASSET_shared_object_meshes_vertex_commands_copy_2
};

NJS_CNK_MODEL KumiEnemyObject03Child5ChunkModel = {
#include "assets/Boss_GolemED/object_meshes_chunk_models_copy_2.inc"
    object_meshes_chunk_models_copy_2_fields_0((Sint32*)&KumiEnemyObject03Child5VertexCommands, KumiEnemyObject03Child5PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child5ChunkObject = {
#include "assets/Boss_GolemED/object_meshes_chunk_objects_copy_2.inc"
    object_meshes_chunk_objects_copy_2_fields_0(&KumiEnemyObject03Child5ChunkModel, NULL, &KumiEnemyObject03Child6ChunkObject)
};

NJS_CNK_OBJECT KumiEnemyObject03Child4ChunkObject = {
#include "assets/Boss_GolemED/object_meshes_chunk_objects_copy_3.inc"
    object_meshes_chunk_objects_copy_3_fields_0(NULL, NULL, &KumiEnemyObject03Child5ChunkObject)
};

Sint16 KumiEnemyObject03Child3PolygonList[93] = {
ASSET_shared_object_meshes_polygon_list_copy_3
};

CnkNormalStream9 KumiEnemyObject03Child3VertexCommands = {
ASSET_shared_object_meshes_vertex_commands_copy_3
};

NJS_CNK_MODEL KumiEnemyObject03Child3ChunkModel = {
#include "assets/Boss_GolemED/object_meshes_chunk_models_copy_3.inc"
    object_meshes_chunk_models_copy_3_fields_0((Sint32*)&KumiEnemyObject03Child3VertexCommands, KumiEnemyObject03Child3PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child3ChunkObject = {
#include "assets/Boss_GolemED/object_meshes_chunk_objects_copy_4.inc"
    object_meshes_chunk_objects_copy_4_fields_0(&KumiEnemyObject03Child3ChunkModel, NULL, &KumiEnemyObject03Child4ChunkObject)
};

Sint16 KumiEnemyObject03Child2PolygonList[275] = {
ASSET_shared_object_meshes_polygon_list_copy_4
};

CnkNormalStream24 KumiEnemyObject03Child2VertexCommands = {
ASSET_shared_object_meshes_vertex_commands_copy_4
};

NJS_CNK_MODEL KumiEnemyObject03Child2ChunkModel = {
#include "assets/Boss_GolemED/object_meshes_chunk_models_copy_4.inc"
    object_meshes_chunk_models_copy_4_fields_0((Sint32*)&KumiEnemyObject03Child2VertexCommands, KumiEnemyObject03Child2PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child2ChunkObject = {
#include "assets/Boss_GolemED/object_meshes_chunk_objects_copy_5.inc"
    object_meshes_chunk_objects_copy_5_fields_0(&KumiEnemyObject03Child2ChunkModel, NULL, &KumiEnemyObject03Child3ChunkObject)
};

Sint16 KumiEnemyObject03Child1PolygonList[597] = {
ASSET_shared_object_meshes_polygon_list_copy_5
};

CnkNormalStream56 KumiEnemyObject03Child1VertexCommands = {
ASSET_shared_object_meshes_vertex_commands_copy_5
};

NJS_CNK_MODEL KumiEnemyObject03Child1ChunkModel = {
#include "assets/Boss_GolemED/object_meshes_chunk_models_copy_5.inc"
    object_meshes_chunk_models_copy_5_fields_0((Sint32*)&KumiEnemyObject03Child1VertexCommands, KumiEnemyObject03Child1PolygonList)
};

NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject = {
#include "assets/Boss_GolemED/object_meshes_chunk_objects_copy_6.inc"
    object_meshes_chunk_objects_copy_6_fields_0(&KumiEnemyObject03Child1ChunkModel, NULL, &KumiEnemyObject03Child2ChunkObject)
};
