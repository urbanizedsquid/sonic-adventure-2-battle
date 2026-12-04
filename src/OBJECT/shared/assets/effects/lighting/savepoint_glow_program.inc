#include "assets/boss_bigbogyD/savepoint_glow_program.inc"

#include "OBJECT/chunk_geometry.h"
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

SavepointGlowUvProgram shared_savepoint_glow_program_savepoint_glow_uv_program_records = {
ASSET_shared_savepoint_glow_program_savepoint_glow_uv_program_records
};

ChunkMaterialAnimationGC savepointNegativeYawUvAnimationKeys = {
#include "assets/boss_bigbogyD/shared_chunk_model_and_texture_data_resource_payload_2.inc"
    shared_chunk_model_and_texture_data_resource_payload_2_fields_0(NULL, (const ChunkAnimationKeys *)&shared_savepoint_glow_program_savepoint_glow_uv_program_records, NULL, NULL, NULL)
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
