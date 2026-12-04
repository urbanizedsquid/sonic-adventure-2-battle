#include "assets/stg26D/ground_enemy_variant_one.inc"

#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_variant_one.inc"

#include <OBJECT/ground_enemy_attack_uv.h>

GroundEnemyAttackUvProgram egg_quarters_ground_enemy_variant_one_uv_program = {
ASSET_egg_quarters_ground_enemy_variant_one_uv_program
};

UVCHANGEINFO textured_ground_enemy_bytes_01 = {
#include "assets/stg26D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (Sint16 *)&egg_quarters_ground_enemy_variant_one_uv_program, NULL, NULL, NULL)
};
