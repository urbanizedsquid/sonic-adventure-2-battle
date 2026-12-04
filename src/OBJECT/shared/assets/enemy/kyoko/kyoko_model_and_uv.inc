#include "assets/stg11D/kyoko_model_and_uv.inc"

/* Keep the Stage11 bindings for the shared provider. */
#define basic_test_kyoko_enemy_chunk_model_polygon_list weapons_bed_2p_kyoko_scene_strip_label
#include "src/OBJECT/shared/assets/enemy/kyoko/kyoko_model_05.inc"

#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[14];
    } strip;
} ShoukoUvProgram;
size_assert(ShoukoUvProgram, 64);
size_assert(UVCHANGEINFO, 36);

ShoukoUvProgram iron_gate_scene_chunk_mesh_uv_program = {
ASSET_kyoko_model_and_uv_mesh_01_uv_program
};

UVCHANGEINFO kyoko_enemy_bytes = {
#include "assets/stg11D/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (Sint16 *)&iron_gate_scene_chunk_mesh_uv_program, NULL, NULL, NULL)
};
