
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

extern char shared_earth_textures_tsuchi_yama_text[12];
extern NJS_TEXNAME shared_earth_textures_texture_names[1];
extern NJS_TEXLIST shared_earth_textures_texture_list;

char shared_earth_textures_tsuchi_yama_text[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME shared_earth_textures_texture_names[1] = {
#include "assets/Boss_GolemED/shared_earth_textures_texture_names.inc"
    { shared_earth_textures_texture_names_fields_0(shared_earth_textures_tsuchi_yama_text) },
};

NJS_TEXLIST shared_earth_textures_texture_list = {
#include "assets/Boss_GolemED/shared_earth_textures_texture_list.inc"
    shared_earth_textures_texture_list_fields_0(shared_earth_textures_texture_names)
};
