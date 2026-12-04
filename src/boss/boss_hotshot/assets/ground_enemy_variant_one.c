#include "assets/boss_hotshotD/ground_enemy_variant_one.inc"

#include "src/OBJECT/shared/assets/enemy/boss/boss_hotshot_ground_enemy_variant_one.inc"

#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[12];
    } stripAt101;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[7];
    } stripAt138;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[7];
    } stripAt160;
} GroundEnemyAttackUvProgram;
size_assert(GroundEnemyAttackUvProgram, 120);

GroundEnemyAttackUvProgram hot_shot_ground_enemy_variant_one_uv_program = {
ASSET_hot_shot_ground_enemy_variant_one_uv_program
};

UVCHANGEINFO textured_ground_enemy_bytes_01 = {
#include "assets/boss_hotshotD/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (Sint16 *)&hot_shot_ground_enemy_variant_one_uv_program, NULL, NULL, NULL)
};
