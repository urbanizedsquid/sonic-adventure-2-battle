#include "assets/stg40D/savepoint_models_polygon_streams.inc"

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[82];
    Uint32 end;
} CnkNormalStream82;
size_assert(CnkNormalVertex, 24);
size_assert(CnkNormalStream44, 1068);
size_assert(CnkNormalStream82, 1980);
extern char shared_savepoint_models_archive_name_sikake_01_128[14];
extern NJS_TEXNAME shared_chunk_model_and_texture_data_texture_lists_texture_names[1];
extern NJS_TEXLIST savepoint_body_texture_list;
extern Sint16 savepoint_counterrotating_model_polygon_list[396];
extern CnkNormalStream44 savepoint_counterrotating_model_vertex_commands;
extern NJS_CNK_MODEL SavepointNegativeYawChunkModel;
extern NJS_CNK_OBJECT SavepointNegativeYawPositionObject;
extern Sint16 savepoint_rotating_model_polygon_list[396];
extern CnkNormalStream44 savepoint_rotating_model_vertex_commands;
extern NJS_CNK_MODEL SavepointPositiveYawChunkModel;
extern NJS_CNK_OBJECT SavepointPositiveYawPositionObject;
extern Sint16 savepoint_fixed_model_polygon_list[846];
extern CnkNormalStream82 savepoint_fixed_model_vertex_commands;
extern NJS_CNK_MODEL SavepointBodyChunkModel;

char shared_savepoint_models_archive_name_sikake_01_128[14] = "sikake_01_128";

NJS_TEXNAME shared_chunk_model_and_texture_data_texture_lists_texture_names[1] = { { shared_savepoint_models_archive_name_sikake_01_128, 0x0u, 0x0u } };

NJS_TEXLIST savepoint_body_texture_list = { shared_chunk_model_and_texture_data_texture_lists_texture_names, 1 };

Sint16 savepoint_counterrotating_model_polygon_list[396] = {
ASSET_shared_savepoint_models_polygon_list_copy_4
};

CnkNormalStream44 savepoint_counterrotating_model_vertex_commands = {
ASSET_shared_savepoint_models_vertex_commands_copy_4
};

NJS_CNK_MODEL SavepointNegativeYawChunkModel = {
#include "assets/boss_hotshotD/and_texture_data_chunk_models_copy_1.inc"
    and_texture_data_chunk_models_copy_1_fields_0((Sint32*)&savepoint_counterrotating_model_vertex_commands, savepoint_counterrotating_model_polygon_list)
};

NJS_CNK_OBJECT SavepointNegativeYawPositionObject = {
#include "assets/boss_hotshotD/and_texture_data_chunk_objects_copy_1.inc"
    and_texture_data_chunk_objects_copy_1_fields_0(&SavepointNegativeYawChunkModel, NULL, NULL)
};

Sint16 savepoint_rotating_model_polygon_list[396] = {
ASSET_shared_savepoint_models_polygon_list_copy_5
};

CnkNormalStream44 savepoint_rotating_model_vertex_commands = {
ASSET_shared_savepoint_models_vertex_commands_copy_5
};

NJS_CNK_MODEL SavepointPositiveYawChunkModel = {
#include "assets/boss_hotshotD/and_texture_data_chunk_models_copy_2.inc"
    and_texture_data_chunk_models_copy_2_fields_0((Sint32*)&savepoint_rotating_model_vertex_commands, savepoint_rotating_model_polygon_list)
};

NJS_CNK_OBJECT SavepointPositiveYawPositionObject = {
#include "assets/boss_hotshotD/and_texture_data_chunk_objects_copy_2.inc"
    and_texture_data_chunk_objects_copy_2_fields_0(&SavepointPositiveYawChunkModel, NULL, &SavepointNegativeYawPositionObject)
};

Sint16 savepoint_fixed_model_polygon_list[846] = {
ASSET_shared_savepoint_models_polygon_list_copy_6
};

CnkNormalStream82 savepoint_fixed_model_vertex_commands = {
ASSET_shared_savepoint_models_vertex_commands_copy_6
};

NJS_CNK_MODEL SavepointBodyChunkModel = {
#include "assets/boss_hotshotD/and_texture_data_chunk_models_copy_3.inc"
    and_texture_data_chunk_models_copy_3_fields_0((Sint32*)&savepoint_fixed_model_vertex_commands, savepoint_fixed_model_polygon_list)
};
