#include "assets/Boss_GolemED/savepoint_models.inc"
#include "assets/stg57D/savepoint_models.inc"
#include "assets/stg57D/metal_harbor_2p_savepoint_continuation_signed_short.inc"

#include "src/OBJECT/shared/assets/enemy/boss/boss_flyingdog_savepoint_models.inc"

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

SavepointUvProgram shared_savepoint_models_savepoint_uv_program_records = {
ASSET_lbl_57_data_17CA1C
};

ChunkMaterialAnimationGC savepointPositiveYawUvAnimationKeys = {
#include "assets/Boss_GolemED/shared_chunk_model_and_texture_data_resource_payload_1.inc"
    shared_chunk_model_and_texture_data_resource_payload_1_fields_0(NULL, (const ChunkAnimationKeys *)&shared_savepoint_models_savepoint_uv_program_records, NULL, NULL, NULL)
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

SavepointGlowUvProgram shared_savepoint_models_savepoint_glow_uv_program_records = {
ASSET_lbl_57_data_17CCA8
};

ChunkMaterialAnimationGC savepointNegativeYawUvAnimationKeys = {
#include "assets/Boss_GolemED/shared_chunk_model_and_texture_data_resource_payload_2.inc"
    shared_chunk_model_and_texture_data_resource_payload_2_fields_0(NULL, (const ChunkAnimationKeys *)&shared_savepoint_models_savepoint_glow_uv_program_records, NULL, NULL, NULL)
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
