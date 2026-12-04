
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

extern char collectibleSikake0932TextureName[13];
extern NJS_TEXNAME shared_sikake_09_textures_texture_names_1[1];
extern NJS_TEXLIST shared_sikake_09_textures_texture_lists_1;
extern NJS_TEXNAME shared_sikake_09_textures_texture_names_2[1];
extern NJS_TEXLIST shared_sikake_09_textures_texture_lists_2;

char collectibleSikake0932TextureName[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME shared_sikake_09_textures_texture_names_1[1] = {
#include "assets/Boss_GolemD/shared_sikake_09_textures_texture_names_1.inc"
    { shared_sikake_09_textures_texture_names_1_fields_0(collectibleSikake0932TextureName) },
};

NJS_TEXLIST shared_sikake_09_textures_texture_lists_1 = {
#include "assets/Boss_GolemD/shared_sikake_09_textures_texture_lists_1.inc"
    shared_sikake_09_textures_texture_lists_1_fields_0(shared_sikake_09_textures_texture_names_1)
};

NJS_TEXNAME shared_sikake_09_textures_texture_names_2[1] = {
#include "assets/Boss_GolemD/shared_sikake_09_textures_texture_names_2.inc"
    { shared_sikake_09_textures_texture_names_2_fields_0(collectibleSikake0932TextureName) },
};

NJS_TEXLIST shared_sikake_09_textures_texture_lists_2 = {
#include "assets/Boss_GolemD/shared_sikake_09_textures_texture_lists_2.inc"
    shared_sikake_09_textures_texture_lists_2_fields_0(shared_sikake_09_textures_texture_names_2)
};
