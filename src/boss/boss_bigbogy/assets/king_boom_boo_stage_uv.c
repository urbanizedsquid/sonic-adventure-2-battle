#include "assets/boss_bigbogyD/king_boom_boo_stage_uv.inc"

#include "src/OBJECT/shared/assets/enemy/ground/textured_ground_enemy_models_and_motion.inc"

#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/uvcng.h>

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip12 strip0;
    UVStrip7 strip1;
    UVStrip7 strip2;
} GroundEnemyUvProgram;
size_assert(GroundEnemyUvProgram, 120);
size_assert(UVCHANGEINFO, 36);

extern GroundEnemyUvProgram king_boom_boo_stage_resources_uv_program;
extern UVCHANGEINFO textured_ground_enemy_bytes_01;

GroundEnemyUvProgram king_boom_boo_stage_resources_uv_program = {
ASSET_king_boom_boo_stage_resources_uv_program
};

UVCHANGEINFO textured_ground_enemy_bytes_01 = {
#include "assets/boss_bigbogyD/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (s16*)&king_boom_boo_stage_resources_uv_program, NULL, NULL, NULL)
};
