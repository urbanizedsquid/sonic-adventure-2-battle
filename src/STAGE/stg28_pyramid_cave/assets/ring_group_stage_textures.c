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





extern NJS_TEXLIST RingGroupTextures;
#include <OBJECT/ring_textures.h>


NJS_TEXLIST *pyramid_cave_ring_group_stage_textures_texture_lists[4] = {
#include "assets/stg28D/pyramid_cave_ring_group_stage_textures_texture_lists.inc"
    pyramid_cave_ring_group_stage_textures_texture_lists_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingGroupTaskName[5] __attribute__((aligned(4))) = "Ring";

char pyramid_cave_sikake_01_128_label_12[14] __attribute__((aligned(4))) = "sikake_01_128";
