#if defined(STAGE_KART_RING_TEXTURES_VARIANT)
#define pyramid_cave_2p_ring_textures_ring01_name Ring01TextureName
#define TextureNameRing02 Ring02TextureName
#define TextureNameRing03 Ring03TextureName
#define TextureNameRing04 Ring04TextureName
#define TextureNameRing05 Ring05TextureName
#define TextureNameRing06 Ring06TextureName
#define TextureNameRing07 Ring07TextureName
#define TextureNameRing08 Ring08TextureName
#define pyramid_cave_2p_ring_textures_texture_names cart_ring_textures_texture_names
#define RingGroupTextures cart_ring_textures_texture_list
#define pyramid_cave_2p_ring_textures_texture_names_fields_0 cart_ring_textures_texture_names_fields_0
#define pyramid_cave_2p_ring_textures_texture_names_fields_1 cart_ring_textures_texture_names_fields_1
#define pyramid_cave_2p_ring_textures_texture_names_fields_2 cart_ring_textures_texture_names_fields_2
#define pyramid_cave_2p_ring_textures_texture_names_fields_3 cart_ring_textures_texture_names_fields_3
#define pyramid_cave_2p_ring_textures_texture_names_fields_4 cart_ring_textures_texture_names_fields_4
#define pyramid_cave_2p_ring_textures_texture_names_fields_5 cart_ring_textures_texture_names_fields_5
#define pyramid_cave_2p_ring_textures_texture_names_fields_6 cart_ring_textures_texture_names_fields_6
#define pyramid_cave_2p_ring_textures_texture_names_fields_7 cart_ring_textures_texture_names_fields_7
#define RingGroupTextures_fields_0 cart_ring_textures_texture_list_fields_0
#endif


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#if defined(STAGE_KART_RING_TEXTURES_VARIANT)
#include "OBJECT/particle_gc_phase_local.h"
#else
#include "OBJECT/particle_gc_phase_records.h"
#endif
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char pyramid_cave_2p_ring_textures_ring01_name[7];
extern char TextureNameRing02[7];
extern char TextureNameRing03[7];
extern char TextureNameRing04[7];
extern char TextureNameRing05[7];
extern char TextureNameRing06[7];
extern char TextureNameRing07[7];
extern char TextureNameRing08[7];
extern NJS_TEXNAME pyramid_cave_2p_ring_textures_texture_names[8];
extern NJS_TEXLIST RingGroupTextures;

#if defined(STAGE_KART_RING_TEXTURES_VARIANT)
char Ring01TextureName[7] __attribute__((aligned(4))) = "ring01";
#else
char pyramid_cave_2p_ring_textures_ring01_name[] __attribute__((aligned(4))) = "ring01";
#endif

char TextureNameRing02[7] __attribute__((aligned(4))) = "ring02";

char TextureNameRing03[7] __attribute__((aligned(4))) = "ring03";

char TextureNameRing04[7] __attribute__((aligned(4))) = "ring04";

char TextureNameRing05[7] __attribute__((aligned(4))) = "ring05";

char TextureNameRing06[7] __attribute__((aligned(4))) = "ring06";

char TextureNameRing07[7] __attribute__((aligned(4))) = "ring07";

char TextureNameRing08[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME pyramid_cave_2p_ring_textures_texture_names[8] = {
#if defined(STAGE_KART_RING_TEXTURES_VARIANT)
#include "assets/CartD/cart_ring_textures_texture_names.inc"
#else
#include "assets/stg54D/pyramid_cave_2p_ring_textures_texture_names.inc"
#endif
    { pyramid_cave_2p_ring_textures_texture_names_fields_0(pyramid_cave_2p_ring_textures_ring01_name) },
    { pyramid_cave_2p_ring_textures_texture_names_fields_1(TextureNameRing02) },
    { pyramid_cave_2p_ring_textures_texture_names_fields_2(TextureNameRing03) },
    { pyramid_cave_2p_ring_textures_texture_names_fields_3(TextureNameRing04) },
    { pyramid_cave_2p_ring_textures_texture_names_fields_4(TextureNameRing05) },
    { pyramid_cave_2p_ring_textures_texture_names_fields_5(TextureNameRing06) },
    { pyramid_cave_2p_ring_textures_texture_names_fields_6(TextureNameRing07) },
    { pyramid_cave_2p_ring_textures_texture_names_fields_7(TextureNameRing08) },
};

NJS_TEXLIST RingGroupTextures = {
#if defined(STAGE_KART_RING_TEXTURES_VARIANT)
#include "assets/CartD/cart_ring_textures_texture_list.inc"
#else
#include "assets/stg54D/RingGroupTextures.inc"
#endif
    RingGroupTextures_fields_0(pyramid_cave_2p_ring_textures_texture_names)
};

#if defined(STAGE_KART_RING_TEXTURES_VARIANT)
#else
#include "src/OBJECT/shared/assets/white_jungle/white_jungle_descriptors.inc"

char pyramid_cave_2p_sine_particle_descriptors_roketthrust01_name[] = "roketthrust01";
#endif
