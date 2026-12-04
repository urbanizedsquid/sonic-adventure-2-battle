#include "assets/stg40D/savepoint_models.inc"

#include "src/OBJECT/shared/assets/enemy/boss/boss_hotshot_savepoint_models.inc"

#include "samt/sonic/c_colli/ccl_info.h"

#include "include/MAIN/chunk_texture_animation.h"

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

SavepointUvProgram final_chase_savepoint_models_savepoint_uv_program = {
ASSET_final_chase_savepoint_models_savepoint_uv_program
};

ChunkMaterialAnimationGC savepointPositiveYawUvAnimationKeys = {
#include "assets/stg40D/shared_chunk_model_and_texture_data_resource_payload_1.inc"
    shared_chunk_model_and_texture_data_resource_payload_1_fields_0(NULL, (const ChunkAnimationKeys *)&final_chase_savepoint_models_savepoint_uv_program, NULL, NULL, NULL)
};

SavepointGlowUvProgram final_chase_savepoint_models_savepoint_glow_uv_program = {
ASSET_final_chase_savepoint_models_savepoint_glow_uv_program
};

ChunkMaterialAnimationGC savepointNegativeYawUvAnimationKeys = {
#include "assets/stg40D/shared_chunk_model_and_texture_data_resource_payload_2.inc"
    shared_chunk_model_and_texture_data_resource_payload_2_fields_0(NULL, (const ChunkAnimationKeys *)&final_chase_savepoint_models_savepoint_glow_uv_program, NULL, NULL, NULL)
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
