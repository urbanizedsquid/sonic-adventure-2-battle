#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

extern NJS_CNK_OBJECT chain_enemy_chunk_object_30;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_29;
extern NJS_CNK_MODEL eternal_engine_weighted_chain_enemy_geometry_chunk_model_9;

NJS_CNK_OBJECT chain_enemy_chunk_object_30 = {
#include "assets/stg24D/chain_enemy_chunk_object_30.inc"
    chain_enemy_chunk_object_30_fields_0(&eternal_engine_weighted_chain_enemy_geometry_chunk_model_9, &chain_enemy_chunk_object_29, NULL)
};
