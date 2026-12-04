#include "assets/stg16D/ground_enemy_variant_one.inc"

#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_variant_one.inc"

#include "samt/sonic/uvcng.h"

#include "include/OBJECT/ground_enemy_uv_program.h"


GroundEnemyUVProgram wild_canyon_ground_enemy_variant_one_ground_enemy_uvprogram_records = {
ASSET_wild_canyon_ground_enemy_variant_one_ground_enemy_uvprogram_records
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_01 = {
#include "assets/stg16D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (const ChunkAnimationKeys *)&wild_canyon_ground_enemy_variant_one_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};
