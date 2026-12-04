#include "assets/stg18D/enemy_bomb_collision_shapes.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */






/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */





#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[18];
} UVStrip18;
typedef char UVStrip18Layout[(
    sizeof(UVStrip18) == 76 &&
    offsetof(UVStrip18, plistoff) == 0 &&
    offsetof(UVStrip18, adduvnum) == 2 &&
    offsetof(UVStrip18, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip18 strip0;
} UVProgramStrips18x1;
typedef char UVProgramStrips18x1Layout[(
    sizeof(UVProgramStrips18x1) == 80 &&
    offsetof(UVProgramStrips18x1, stripnum) == 0 &&
    offsetof(UVProgramStrips18x1, stride) == 2 &&
    offsetof(UVProgramStrips18x1, strip0) == 4
) ? 1 : -1];
extern UVProgramStrips18x1 dry_lagoon_stage_resources_uv_program_33;

UVProgramStrips18x1 dry_lagoon_stage_resources_uv_program_33 = {
ASSET_dry_lagoon_stage_resources_uv_program_33
};

size_assert(UVStrip18, 76);
size_assert(UVProgramStrips18x1, 80);

#define STREAK_BOMB_UV_KEYS (&dry_lagoon_stage_resources_uv_program_33.stripnum)
#include "src/STAGE/shared/assets/effects/trails/streak_bomb_collision.inc"
#undef STREAK_BOMB_UV_KEYS

char enemy_bomb_e_bomtex_name[9] __attribute__((aligned(4))) = "E_BOMTEX";
char enemy_bomb_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
char enemy_bomb_tobitiri_name[9] __attribute__((aligned(4))) = "Tobitiri";
char enemy_bomb_enemy_bomb_executor_name[18] __attribute__((aligned(4))) = "EnemyBombExecutor";
