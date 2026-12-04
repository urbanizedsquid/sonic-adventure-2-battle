#if defined(STAGE_STG08_SECURITY_HALL_ASSETS_GROUND_ENEMY_VARIANT_ONE_VARIANT)
#define ASSET_pumpkin_hill_ground_enemy_variant_one_uv_program ASSET_security_hall_ground_enemy_variant_one_uv_program
#define pumpkin_hill_ground_enemy_variant_one_uv_program security_hall_ground_enemy_variant_one_uv_program
#endif

#if defined(STAGE_STG08_SECURITY_HALL_ASSETS_GROUND_ENEMY_VARIANT_ONE_VARIANT)
#include "assets/stg08D/ground_enemy_variant_one.inc"
#else
#include "assets/stg05D/ground_enemy_variant_one.inc"
#endif

#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_variant_one.inc"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;
size_assert(UVStrip7, 32);

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;
size_assert(UVStrip12, 52);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip12 strip0;
    UVStrip7 strip1;
    UVStrip7 strip2;
} UVProgramStrips12x1_7x2;
size_assert(UVProgramStrips12x1_7x2, 120);

UVProgramStrips12x1_7x2 pumpkin_hill_ground_enemy_variant_one_uv_program = {
ASSET_pumpkin_hill_ground_enemy_variant_one_uv_program
};

UVCHANGEINFO textured_ground_enemy_bytes_01 = {
#if defined(STAGE_STG08_SECURITY_HALL_ASSETS_GROUND_ENEMY_VARIANT_ONE_VARIANT)
#include "assets/stg08D/textured_ground_enemy_bytes_01.inc"
#else
#include "assets/stg05D/textured_ground_enemy_bytes_01.inc"
#endif
    textured_ground_enemy_bytes_01_fields_0(NULL, (s16*)&pumpkin_hill_ground_enemy_variant_one_uv_program, NULL, NULL, NULL)
};
