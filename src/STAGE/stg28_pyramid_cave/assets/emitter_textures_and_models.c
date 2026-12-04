#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"





extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST stageSparkParticleTextureList;

char pyramid_cave_sikake_09_32_label_2[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME pyramid_cave_emitter_textures_and_models_texture_list_1_names[1] = { { pyramid_cave_sikake_09_32_label_2, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_emitter_textures_and_models_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_emitter_textures_and_models_texture_list_1.inc"
    pyramid_cave_emitter_textures_and_models_texture_list_1_fields_0(pyramid_cave_emitter_textures_and_models_texture_list_1_names)
};

NJS_TEXNAME pyramid_cave_emitter_textures_and_models_texture_list_2_names[1] = { { pyramid_cave_sikake_09_32_label_2, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_emitter_textures_and_models_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_emitter_textures_and_models_texture_list_2.inc"
    pyramid_cave_emitter_textures_and_models_texture_list_2_fields_0(pyramid_cave_emitter_textures_and_models_texture_list_2_names)
};

NJS_TEXNAME pyramid_cave_emitter_textures_and_models_texture_list_3_names[1] = { { pyramid_cave_sikake_09_32_label_2, 0, 0 } };

NJS_TEXLIST pyramid_cave_emitter_textures_and_models_texture_list_3 = {
#include "assets/stg28D/pyramid_cave_emitter_textures_and_models_texture_list_3.inc"
    pyramid_cave_emitter_textures_and_models_texture_list_3_fields_0(pyramid_cave_emitter_textures_and_models_texture_list_3_names)
};

NJS_TEXLIST *pyramid_cave_emitter_textures_and_models_texture_lists[6] = {
#include "assets/stg28D/pyramid_cave_emitter_textures_and_models_texture_lists.inc"
    pyramid_cave_emitter_textures_and_models_texture_lists_fields_0(&pyramid_cave_emitter_textures_and_models_texture_list_1, &pyramid_cave_emitter_textures_and_models_texture_list_2, &pyramid_cave_emitter_textures_and_models_texture_list_3, &RingGroupTextures, &stageSparkParticleTextureList),
};
