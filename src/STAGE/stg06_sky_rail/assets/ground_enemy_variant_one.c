#if defined(STAGE_STG11_IRON_GATE_ASSETS_GROUND_ENEMY_VARIANT_ONE_VARIANT)
#define ASSET_sky_rail_ground_enemy_variant_one_uv_program ASSET_iron_gate_ground_enemy_variant_one_uv_program
#define sky_rail_ground_enemy_variant_one_uv_program iron_gate_ground_enemy_variant_one_uv_program
#endif

#if defined(STAGE_STG11_IRON_GATE_ASSETS_GROUND_ENEMY_VARIANT_ONE_VARIANT)
#include "assets/stg11D/ground_enemy_variant_one.inc"
#else
#include "assets/stg06D/ground_enemy_variant_one.inc"
#endif

#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_variant_one.inc"

#include "samt/sonic/uvcng.h"

#define UV_STRIP(count) struct { Sint16 plistoff, vertexCount; NJS_TEX uv[1][count]; }

typedef struct GroundEnemyUvProgram {
    Sint16 stripCount;
    Sint16 frameCount;
    UV_STRIP(12) strip0;
    UV_STRIP(7) strip1;
    UV_STRIP(7) strip2;
} GroundEnemyUvProgram;
#undef UV_STRIP
size_assert(GroundEnemyUvProgram, 120);

GroundEnemyUvProgram sky_rail_ground_enemy_variant_one_uv_program = {
ASSET_sky_rail_ground_enemy_variant_one_uv_program
};

UVCHANGEINFO textured_ground_enemy_bytes_01 = {
#if defined(STAGE_STG11_IRON_GATE_ASSETS_GROUND_ENEMY_VARIANT_ONE_VARIANT)
#include "assets/stg11D/textured_ground_enemy_bytes_01.inc"
#else
#include "assets/stg06D/textured_ground_enemy_bytes_01.inc"
#endif
    textured_ground_enemy_bytes_01_fields_0(NULL, (s16*)&sky_rail_ground_enemy_variant_one_uv_program, NULL, NULL, NULL)
};
