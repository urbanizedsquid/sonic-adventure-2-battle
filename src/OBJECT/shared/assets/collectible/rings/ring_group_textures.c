#if defined(RING_GROUP_TEXTURES_VARIANT_STG36_CANNONS_CORE_TAILS)
#define shared_assets_100_a88_ring01_texture_name stg36_ring01_name
#define shared_assets_100_a88_ring02_texture_name stg36_ring02_name
#define shared_assets_100_a88_ring03_texture_name stg36_ring03_name
#define shared_assets_100_a88_ring04_texture_name stg36_ring04_name
#define shared_assets_100_a88_ring05_texture_name stg36_ring05_name
#define shared_assets_100_a88_ring06_texture_name stg36_ring06_name
#define shared_assets_100_a88_ring07_texture_name stg36_ring07_name
#define shared_assets_100_a88_ring08_texture_name stg36_ring08_name
#define shared_assets_100_a88_texture_names_copy stg36_ring_group_textures_pointer_table
#endif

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
#include <OBJECT/particle_gc_phase_records.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char shared_assets_100_a88_ring01_texture_name[7];
extern char shared_assets_100_a88_ring02_texture_name[7];
extern char shared_assets_100_a88_ring03_texture_name[7];
extern char shared_assets_100_a88_ring04_texture_name[7];
extern char shared_assets_100_a88_ring05_texture_name[7];
extern char shared_assets_100_a88_ring06_texture_name[7];
extern char shared_assets_100_a88_ring07_texture_name[7];
extern char shared_assets_100_a88_ring08_texture_name[7];
extern NJS_TEXNAME shared_assets_100_a88_texture_names_copy[8];
extern NJS_TEXLIST RingGroupTextures;

char shared_assets_100_a88_ring01_texture_name[7] __attribute__((aligned(4))) = "ring01";

char shared_assets_100_a88_ring02_texture_name[7] __attribute__((aligned(4))) = "ring02";

char shared_assets_100_a88_ring03_texture_name[7] __attribute__((aligned(4))) = "ring03";

char shared_assets_100_a88_ring04_texture_name[7] __attribute__((aligned(4))) = "ring04";

char shared_assets_100_a88_ring05_texture_name[7] __attribute__((aligned(4))) = "ring05";

char shared_assets_100_a88_ring06_texture_name[7] __attribute__((aligned(4))) = "ring06";

char shared_assets_100_a88_ring07_texture_name[7] __attribute__((aligned(4))) = "ring07";

char shared_assets_100_a88_ring08_texture_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME shared_assets_100_a88_texture_names_copy[8] = {
#include "assets/Boss_Last2D/shared_assets_100_a88_texture_names_copy.inc"
    { shared_assets_100_a88_texture_names_copy_fields_0(shared_assets_100_a88_ring01_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_1(shared_assets_100_a88_ring02_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_2(shared_assets_100_a88_ring03_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_3(shared_assets_100_a88_ring04_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_4(shared_assets_100_a88_ring05_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_5(shared_assets_100_a88_ring06_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_6(shared_assets_100_a88_ring07_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_7(shared_assets_100_a88_ring08_texture_name) },
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/Boss_Last2D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(shared_assets_100_a88_texture_names_copy)
};

#if defined(RING_GROUP_TEXTURES_VARIANT_STG36_CANNONS_CORE_TAILS)
#define final_rush_rocket_thrust_textures_roketthrust01_texture_name cannons_core_tails_rocket_thrust_textures_roketthrust01_texture_name

#include "src/OBJECT/shared/assets/effects/particles/sine_particle_resources.inc"
#endif
