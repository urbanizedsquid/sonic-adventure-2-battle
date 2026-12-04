#include "assets/stg32D/footprint_textures.inc"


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

extern char footprint_textures_miu64_footprint_name[16];
extern char meteor_herd_footprint_textures_miu64_footprintx_texture_name[17];
extern NJS_TEXNAME meteor_herd_footprint_textures_texture_descriptors[2];
extern NJS_TEXLIST MeteorHerdFootprintTexturesTextureList;

char footprint_textures_miu64_footprint_name[16] __attribute__((aligned(4))) = "miu64_footprint";

char meteor_herd_footprint_textures_miu64_footprintx_texture_name[17] __attribute__((aligned(4))) = "miu64_footprintx";

NJS_TEXNAME meteor_herd_footprint_textures_texture_descriptors[2] = {
#include "assets/stg32D/meteor_herd_footprint_textures_texture_descriptors.inc"
    { meteor_herd_footprint_textures_texture_descriptors_fields_0(footprint_textures_miu64_footprint_name) },
    { meteor_herd_footprint_textures_texture_descriptors_fields_1(meteor_herd_footprint_textures_miu64_footprintx_texture_name) },
};

NJS_TEXLIST MeteorHerdFootprintTexturesTextureList = {
#include "assets/stg32D/MeteorHerdFootprintTexturesTextureList.inc"
    MeteorHerdFootprintTexturesTextureList_fields_0(meteor_herd_footprint_textures_texture_descriptors)
};

extern NJS_TEXLIST MeteorHerdFootprintTexturesTextureList;

NJS_TEXLIST *MeteorHerdFootprintTexturesTextureListPointers[2] = {
#include "assets/stg32D/MeteorHerdFootprintTexturesTextureListPointers.inc"
    MeteorHerdFootprintTexturesTextureListPointers_fields_0(&MeteorHerdFootprintTexturesTextureList),
};
