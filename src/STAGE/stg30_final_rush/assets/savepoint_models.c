#include "assets/stg30D/savepoint_models.inc"

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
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
extern char final_rush_savepoint_models_sikake_01_128_name[14];
extern NJS_TEXNAME final_rush_savepoint_models_texture_names[1];
extern NJS_TEXLIST savepoint_body_texture_list;
extern Sint16 final_rush_savepoint_negative_yaw_chunk_model_polygon_commands[395];
extern CnkNormalStream44 final_rush_savepoint_models_vertices_01;
extern NJS_CNK_MODEL SavepointNegativeYawChunkModel;
extern NJS_CNK_OBJECT SavepointNegativeYawPositionObject;
extern Sint16 final_rush_savepoint_positive_yaw_chunk_model_polygon_commands[395];
extern CnkNormalStream44 final_rush_savepoint_models_vertices_02;
extern NJS_CNK_MODEL SavepointPositiveYawChunkModel;
extern NJS_CNK_OBJECT SavepointPositiveYawPositionObject;
extern Sint16 final_rush_savepoint_body_chunk_model_polygon_commands[845];
extern CnkNormalStream82 final_rush_savepoint_models_vertices_03;
extern NJS_CNK_MODEL SavepointBodyChunkModel;

char final_rush_savepoint_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME final_rush_savepoint_models_texture_names[1] = {
#include "assets/stg30D/final_rush_savepoint_models_texture_names.inc"
    { final_rush_savepoint_models_texture_names_fields_0(final_rush_savepoint_models_sikake_01_128_name) },
};

NJS_TEXLIST savepoint_body_texture_list = {
#include "assets/stg30D/shared_chunk_model_and_texture_data_texture_lists_copy.inc"
    shared_chunk_model_and_texture_data_texture_lists_copy_fields_0(final_rush_savepoint_models_texture_names)
};

Sint16 final_rush_savepoint_negative_yaw_chunk_model_polygon_commands[395] = {
ASSET_lbl_30_data_FB124
};

CnkNormalStream44 final_rush_savepoint_models_vertices_01 = {
ASSET_final_rush_savepoint_models_vertices_01
};

NJS_CNK_MODEL SavepointNegativeYawChunkModel = {
#include "assets/stg30D/shared_chunk_model_and_texture_data_chunk_models_copy_1.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_1_fields_0((Sint32*)&final_rush_savepoint_models_vertices_01, final_rush_savepoint_negative_yaw_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT SavepointNegativeYawPositionObject = {
#include "assets/stg30D/shared_chunk_model_and_texture_data_chunk_objects_copy_1.inc"
    shared_chunk_model_and_texture_data_chunk_objects_copy_1_fields_0(&SavepointNegativeYawChunkModel, NULL, NULL)
};

Sint16 final_rush_savepoint_positive_yaw_chunk_model_polygon_commands[395] = {
ASSET_lbl_30_data_FB8B8
};

CnkNormalStream44 final_rush_savepoint_models_vertices_02 = {
ASSET_final_rush_savepoint_models_vertices_02
};

NJS_CNK_MODEL SavepointPositiveYawChunkModel = {
#include "assets/stg30D/shared_chunk_model_and_texture_data_chunk_models_copy_2.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_2_fields_0((Sint32*)&final_rush_savepoint_models_vertices_02, final_rush_savepoint_positive_yaw_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT SavepointPositiveYawPositionObject = {
#include "assets/stg30D/shared/chunk_model_and_texture_data_chunk_objects_copy_2.inc"
    chunk_model_and_texture_data_chunk_objects_copy_2_fields_0(&SavepointPositiveYawChunkModel, &SavepointNegativeYawPositionObject)
};

Sint16 final_rush_savepoint_body_chunk_model_polygon_commands[845] = {
ASSET_lbl_30_data_FC04C
};

CnkNormalStream82 final_rush_savepoint_models_vertices_03 = {
ASSET_final_rush_savepoint_models_vertices_03
};

NJS_CNK_MODEL SavepointBodyChunkModel = {
#include "assets/stg30D/shared_chunk_model_and_texture_data_chunk_models_copy_3.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_3_fields_0((Sint32*)&final_rush_savepoint_models_vertices_03, final_rush_savepoint_body_chunk_model_polygon_commands)
};

#include "include/MAIN/chunk_texture_animation.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][10];
    } stripAt13;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][6];
    } stripAt54;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][3];
    } stripAt73;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][8];
    } stripAt93;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][4];
    } stripAt118;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][5];
    } stripAt131;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][20];
    } stripAt157;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][9];
    } stripAt228;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][7];
    } stripAt266;
} SavepointUvProgram;
size_assert(SavepointUvProgram, 616);

SavepointUvProgram final_rush_savepoint_models_savepoint_uv_program = {
ASSET_final_rush_savepoint_models_savepoint_uv_program
};

ChunkMaterialAnimationGC savepointPositiveYawUvAnimationKeys = {
#include "assets/stg30D/shared_chunk_model_and_texture_data_resource_payload_1.inc"
    shared_chunk_model_and_texture_data_resource_payload_1_fields_0(NULL, (const ChunkAnimationKeys *)&final_rush_savepoint_models_savepoint_uv_program, NULL, NULL, NULL)
};

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][10];
    } stripAt13;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][9];
    } stripAt54;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][4];
    } stripAt92;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][7];
    } stripAt105;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][20];
    } stripAt147;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][3];
    } stripAt208;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][8];
    } stripAt218;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][5];
    } stripAt253;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[2][6];
    } stripAt269;
} SavepointGlowUvProgram;
size_assert(SavepointGlowUvProgram, 616);

SavepointGlowUvProgram final_rush_savepoint_models_savepoint_glow_uv_program = {
ASSET_final_rush_savepoint_models_savepoint_glow_uv_program
};

ChunkMaterialAnimationGC savepointNegativeYawUvAnimationKeys = {
#include "assets/stg30D/shared_chunk_model_and_texture_data_resource_payload_2.inc"
    shared_chunk_model_and_texture_data_resource_payload_2_fields_0(NULL, (const ChunkAnimationKeys *)&final_rush_savepoint_models_savepoint_glow_uv_program, NULL, NULL, NULL)
};

CCL_INFO shared_chunk_model_and_texture_data_collision_shapes = {
ASSET_shared_chunk_model_and_texture_data_collision_shapes
};

Float SavepointTimeNumberScale =
ASSET_SavepointTimeNumberScale
;
Float SavepointTimeSeparatorXStep =
ASSET_SavepointTimeSeparatorXStep
;
Float SavepointTimeSecondNumberXStep =
ASSET_SavepointTimeSecondNumberXStep
;
