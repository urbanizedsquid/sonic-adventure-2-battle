#ifndef COMMON_SIX_POINT_PARTICLE_ASSETS_H
#define COMMON_SIX_POINT_PARTICLE_ASSETS_H

#include <common/six_point_dynamics.h>

char SIX_POINT_TEXTURE_NAME[6] __attribute__((aligned(4))) = "p_exp";
NJS_TEXNAME SIX_POINT_TEXTURE_ARRAY[1] = {{ SIX_POINT_TEXTURE_NAME, 0, 0 }};
NJS_TEXLIST six_point_texture_list = { SIX_POINT_TEXTURE_ARRAY, 1 };

#endif
