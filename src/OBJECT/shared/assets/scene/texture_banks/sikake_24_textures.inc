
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

extern char shared_sikake_24_textures_sikake_24_64_texture_name[13];
extern NJS_TEXNAME shared_sikake_24_textures_texture_names[1];
extern NJS_TEXLIST shared_sikake_24_textures_texture_lists;

char shared_sikake_24_textures_sikake_24_64_texture_name[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME shared_sikake_24_textures_texture_names[1] = { { shared_sikake_24_textures_sikake_24_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_sikake_24_textures_texture_lists = { shared_sikake_24_textures_texture_names, 1 };
