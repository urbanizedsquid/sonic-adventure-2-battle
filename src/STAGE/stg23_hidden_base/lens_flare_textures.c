#include "src/STAGE/stg23_hidden_base/assets/lens_flare_texture_and_sprite.inc"
#include <samt/sonic/task.h>

task *FogZoneTasks[7] = { NULL };

Uint32 hidden_base_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_hidden_base_ring_seed_color
};

/* Keep the Stage23 bindings for the shared provider. */
#include "assets/stg48D/ring_seed_particle_settings.inc"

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


extern Float hidden_base_ring_seed_drag;
extern Float hidden_base_ring_seed_bounce;
extern Float hidden_base_ring_seed_gravity;
extern char RingSeedTaskName[12];

Float hidden_base_ring_seed_drag =
ASSET_RingSeedDrag
;

Float hidden_base_ring_seed_bounce =
ASSET_RingSeedBounce
;

Float hidden_base_ring_seed_gravity =
ASSET_RingSeedGravity
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

#include <OBJECT/particle_ring_seed_gc_local.h>

task *RingSeedTask;
RING_SEED_POOL *RingSeedPool;
