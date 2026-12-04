#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char metal_harbor_2p_glint_textures_kiran01_texture_name[8];

char metal_harbor_2p_glint_textures_kiran01_texture_name[8] ATTRIBUTE_ALIGN(4) = "kiran01";

char metal_harbor_2p_glint_textures_kiran02_texture_name[8] ATTRIBUTE_ALIGN(4) = "kiran02";

char metal_harbor_2p_glint_textures_kiran03_texture_name[8] ATTRIBUTE_ALIGN(4) = "kiran03";

char metal_harbor_2p_glint_textures_kiran04_texture_name[8] ATTRIBUTE_ALIGN(4) = "kiran04";

extern char metal_harbor_2p_glint_textures_kiran02_texture_name[8];
extern char metal_harbor_2p_glint_textures_kiran03_texture_name[8];
extern char metal_harbor_2p_glint_textures_kiran04_texture_name[8];
extern NJS_TEXNAME metal_harbor_2p_glint_textures_texture_names[4];
extern NJS_TEXLIST metal_harbor_2p_glint_textures_texture_list;

NJS_TEXNAME metal_harbor_2p_glint_textures_texture_names[4] = {
#include "assets/stg57D/metal_harbor_2p_glint_textures_texture_names.inc"
    { metal_harbor_2p_glint_textures_texture_names_fields_0(metal_harbor_2p_glint_textures_kiran01_texture_name) },
    { metal_harbor_2p_glint_textures_texture_names_fields_1(metal_harbor_2p_glint_textures_kiran02_texture_name) },
    { metal_harbor_2p_glint_textures_texture_names_fields_2(metal_harbor_2p_glint_textures_kiran03_texture_name) },
    { metal_harbor_2p_glint_textures_texture_names_fields_3(metal_harbor_2p_glint_textures_kiran04_texture_name) },
};

NJS_TEXLIST metal_harbor_2p_glint_textures_texture_list = {
#include "assets/stg57D/metal_harbor_2p_glint_textures_texture_list.inc"
    metal_harbor_2p_glint_textures_texture_list_fields_0(metal_harbor_2p_glint_textures_texture_names)
};
