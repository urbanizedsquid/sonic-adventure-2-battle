/* Motion records preceding the item icon textures. */

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char sand_ocean_2p_bombfire_motion_exp01_name[6];
extern char sand_ocean_2p_bombfire_motion_exp02_name[6];
extern char sand_ocean_2p_bombfire_motion_exp03_name[6];
extern char sand_ocean_2p_bombfire_motion_exp04_name[6];
extern char sand_ocean_2p_bombfire_motion_exp05_name[6];
extern char sand_ocean_2p_bombfire_motion_exp06_name[6];
extern char sand_ocean_2p_bombfire_motion_exp07_name[6];
extern char sand_ocean_2p_bombfire_motion_exp08_name[6];
extern NJS_TEXNAME sand_ocean_2p_bombfire_motion_texture_names[8];
extern NJS_TEXLIST sand_ocean_2p_bombfire_motion_texture_list;

char sand_ocean_2p_bombfire_motion_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char sand_ocean_2p_bombfire_motion_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char sand_ocean_2p_bombfire_motion_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char sand_ocean_2p_bombfire_motion_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char sand_ocean_2p_bombfire_motion_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char sand_ocean_2p_bombfire_motion_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char sand_ocean_2p_bombfire_motion_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char sand_ocean_2p_bombfire_motion_exp08_name[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME sand_ocean_2p_bombfire_motion_texture_names[8] = {
#include "assets/stg45D/sand_ocean_2p_bombfire_motion_texture_names.inc"
    { sand_ocean_2p_bombfire_motion_texture_names_fields_0(sand_ocean_2p_bombfire_motion_exp01_name) },
    { sand_ocean_2p_bombfire_motion_texture_names_fields_1(sand_ocean_2p_bombfire_motion_exp02_name) },
    { sand_ocean_2p_bombfire_motion_texture_names_fields_2(sand_ocean_2p_bombfire_motion_exp03_name) },
    { sand_ocean_2p_bombfire_motion_texture_names_fields_3(sand_ocean_2p_bombfire_motion_exp04_name) },
    { sand_ocean_2p_bombfire_motion_texture_names_fields_4(sand_ocean_2p_bombfire_motion_exp05_name) },
    { sand_ocean_2p_bombfire_motion_texture_names_fields_5(sand_ocean_2p_bombfire_motion_exp06_name) },
    { sand_ocean_2p_bombfire_motion_texture_names_fields_6(sand_ocean_2p_bombfire_motion_exp07_name) },
    { sand_ocean_2p_bombfire_motion_texture_names_fields_7(sand_ocean_2p_bombfire_motion_exp08_name) },
};

NJS_TEXLIST sand_ocean_2p_bombfire_motion_texture_list = {
#include "assets/stg45D/sand_ocean_2p_bombfire_motion_texture_list.inc"
    sand_ocean_2p_bombfire_motion_texture_list_fields_0(sand_ocean_2p_bombfire_motion_texture_names)
};

#include <common/flash_effect.h>

extern NJS_TEXLIST sand_ocean_2p_bombfire_motion_texture_list;

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101, &sand_ocean_2p_bombfire_motion_texture_list, 0, 8, 0.4f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";
