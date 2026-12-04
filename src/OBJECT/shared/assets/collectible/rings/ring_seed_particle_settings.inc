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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern Float RingSeedDrag;
extern Float RingSeedBounce;
extern Float RingSeedGravity;
extern char RingSeedTaskName[12];

Float RingSeedDrag =
ASSET_RingSeedDrag
;

Float RingSeedBounce =
ASSET_RingSeedBounce
;

Float RingSeedGravity =
ASSET_RingSeedGravity
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";
