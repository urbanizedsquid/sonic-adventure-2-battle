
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

extern NJS_CNK_MODEL cannons_core_sonic_chain_enemy_vector_motion_tertiary_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_25;

NJS_CNK_OBJECT chain_enemy_chunk_object_25 = {
#include "assets/stg34D/chain_enemy_chunk_object_25.inc"
    chain_enemy_chunk_object_25_fields_0(&cannons_core_sonic_chain_enemy_vector_motion_tertiary_model, NULL, NULL)
};
