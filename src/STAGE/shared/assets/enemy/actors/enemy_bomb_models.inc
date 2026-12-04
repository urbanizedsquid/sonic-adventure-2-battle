#include "assets/stg21D/enemy_bomb.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "src/STAGE/shared/assets/enemy/actors/enemy_bomb_chunk_models.inc"

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[18];
} UVStrip18;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip18 strip0;
} UVProgramStrips18;
typedef char CheckSize_UVStrip18[(sizeof(UVStrip18) == 76) ? 1 : -1];
typedef char CheckSize_UVProgramStrips18[(sizeof(UVProgramStrips18) == 80) ? 1 : -1];
extern UVProgramStrips18 shared_enemy_bomb_models_signed_halfwords_4;

UVProgramStrips18 shared_enemy_bomb_models_signed_halfwords_4 = {
ASSET_shared_enemy_bomb_models_signed_halfwords_4
};
