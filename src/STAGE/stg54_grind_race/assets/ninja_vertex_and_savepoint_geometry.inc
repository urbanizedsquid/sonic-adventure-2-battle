#include "assets/stg54D/ninja_vertex_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44,1068);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[82];
    Uint32 end;
} CnkNormalStream82;
size_assert(CnkNormalStream82,1980);
extern NJS_TEXNAME pyramid_cave_2p_ninja_vertex_texture_names[1];
extern NJS_TEXLIST savepoint_body_texture_list;
extern Sint16 grind_race_savepoint_negative_yaw_chunk_model_polygon_commands[396];
extern CnkNormalStream44 pyramid_cave_2p_ninja_vertex_vertices_01;
extern NJS_CNK_MODEL SavepointNegativeYawChunkModel;
extern NJS_CNK_OBJECT SavepointNegativeYawPositionObject;
extern Sint16 grind_race_savepoint_positive_yaw_chunk_model_polygon_commands[396];
extern CnkNormalStream44 pyramid_cave_2p_ninja_vertex_vertices_02;
extern NJS_CNK_MODEL SavepointPositiveYawChunkModel;
extern NJS_CNK_OBJECT SavepointPositiveYawPositionObject;
extern Sint16 grind_race_savepoint_body_chunk_model_polygon_commands[846];
extern CnkNormalStream82 pyramid_cave_2p_ninja_vertex_vertices_03;
extern NJS_CNK_MODEL SavepointBodyChunkModel;
extern char pyramid_cave_2p_ninja_vertex_sikake_01_128_texture_name[14];

NJS_TEXNAME pyramid_cave_2p_ninja_vertex_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_ninja_vertex_texture_names.inc"
    { pyramid_cave_2p_ninja_vertex_texture_names_fields_0(pyramid_cave_2p_ninja_vertex_sikake_01_128_texture_name) },
};

NJS_TEXLIST savepoint_body_texture_list = {
#include "assets/stg54D/shared_chunk_model_and_texture_data_texture_lists_copy.inc"
    shared_chunk_model_and_texture_data_texture_lists_copy_fields_0(pyramid_cave_2p_ninja_vertex_texture_names)
};

Sint16 grind_race_savepoint_negative_yaw_chunk_model_polygon_commands[396] = {
ASSET_lbl_54_data_161214
};

CnkNormalStream44 pyramid_cave_2p_ninja_vertex_vertices_01 = {
ASSET_pyramid_cave_2p_ninja_vertex_vertices_01
};

NJS_CNK_MODEL SavepointNegativeYawChunkModel = {
#include "assets/stg54D/shared_chunk_model_and_texture_data_chunk_models_copy_1.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_1_fields_0((Sint32*)&pyramid_cave_2p_ninja_vertex_vertices_01, grind_race_savepoint_negative_yaw_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT SavepointNegativeYawPositionObject = {
#include "assets/stg54D/shared_chunk_model_and_texture_data_chunk_objects_copy_1.inc"
    shared_chunk_model_and_texture_data_chunk_objects_copy_1_fields_0(&SavepointNegativeYawChunkModel, NULL, NULL)
};

Sint16 grind_race_savepoint_positive_yaw_chunk_model_polygon_commands[396] = {
ASSET_lbl_54_data_1619A8
};

CnkNormalStream44 pyramid_cave_2p_ninja_vertex_vertices_02 = {
ASSET_pyramid_cave_2p_ninja_vertex_vertices_02
};

NJS_CNK_MODEL SavepointPositiveYawChunkModel = {
#include "assets/stg54D/shared_chunk_model_and_texture_data_chunk_models_copy_2.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_2_fields_0((Sint32*)&pyramid_cave_2p_ninja_vertex_vertices_02, grind_race_savepoint_positive_yaw_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT SavepointPositiveYawPositionObject = {
#include "assets/stg54D/shared_chunk_model_and_texture_data_chunk_objects_copy_2.inc"
    shared_chunk_model_and_texture_data_chunk_objects_copy_2_fields_0(&SavepointPositiveYawChunkModel, NULL, &SavepointNegativeYawPositionObject)
};

Sint16 grind_race_savepoint_body_chunk_model_polygon_commands[846] = {
ASSET_lbl_54_data_16213C
};

CnkNormalStream82 pyramid_cave_2p_ninja_vertex_vertices_03 = {
ASSET_pyramid_cave_2p_ninja_vertex_vertices_03
};

NJS_CNK_MODEL SavepointBodyChunkModel = {
#include "assets/stg54D/shared_chunk_model_and_texture_data_chunk_models_copy_3.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_3_fields_0((Sint32*)&pyramid_cave_2p_ninja_vertex_vertices_03, grind_race_savepoint_body_chunk_model_polygon_commands)
};

typedef struct SavepointMorph {
    u32 flag;
    u32 framecycle;
    u32 framepitch;
    f32 *frameordertop;
    s16 *ppattrnlisttop;
    s16 *ptexpattrnlisttop;
    s16 *ptexanimlisttop;
    NJS_CNK_MODEL *plastusedmodel;
    s16 lastaddu;
    s16 lastaddv;
} SavepointMorph;
size_assert(SavepointMorph, 36);

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

s16 grind_race_ninja_vertex_halfwords[308] = {
ASSET_lbl_54_data_162FAC
};

SavepointMorph savepointPositiveYawUvAnimationKeys = {
#include "assets/stg54D/shared_chunk_model_and_texture_data_resource_payload_1.inc"
    shared_chunk_model_and_texture_data_resource_payload_1_fields_0(NULL, grind_race_ninja_vertex_halfwords, NULL, NULL, NULL)
};

#include "assets/stg54D/ninja_vertex_assets_part_02.inc"

#define radical_highway_savepoint_uv_and_collision_signed_halfwords stg54_savepoint_uv_and_collision_resource_storage

#include "src/OBJECT/shared/assets/terrain/collision/savepoint_uv_and_collision.inc"

