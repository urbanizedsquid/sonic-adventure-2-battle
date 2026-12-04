#if defined(STAGE_SHARED_ASSETS_DUST_TEXTURES_VARIANT)
#define shared_dust_textures_dust01_texture_name DustTexture01Name
#define shared_dust_textures_dust02_texture_name DustTexture02Name
#define shared_dust_textures_dust03_texture_name DustTexture03Name
#define shared_dust_textures_dust04_texture_name DustTexture04Name
#define shared_dust_textures_dust05_texture_name DustTexture05Name
#define shared_dust_textures_dust06_texture_name DustTexture06Name
#define shared_dust_textures_dust07_texture_name DustTexture07Name
#define shared_dust_textures_dust08_texture_name DustTexture08Name
#define shared_dust_textures_texture_names_copy DustTextureNames
#define shared_dust_texture_list DustTextureList
#define shared_dust_textures_texture_names_copy_fields_0 DustTextureNames_fields_0
#define shared_dust_textures_texture_names_copy_fields_1 DustTextureNames_fields_1
#define shared_dust_textures_texture_names_copy_fields_2 DustTextureNames_fields_2
#define shared_dust_textures_texture_names_copy_fields_3 DustTextureNames_fields_3
#define shared_dust_textures_texture_names_copy_fields_4 DustTextureNames_fields_4
#define shared_dust_textures_texture_names_copy_fields_5 DustTextureNames_fields_5
#define shared_dust_textures_texture_names_copy_fields_6 DustTextureNames_fields_6
#define shared_dust_textures_texture_names_copy_fields_7 DustTextureNames_fields_7
#define shared_dust_textures_texture_lists_copy_fields_0 DustTextureList_fields_0
#endif


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#if defined(STAGE_SHARED_ASSETS_DUST_TEXTURES_VARIANT)
#include "OBJECT/particle_gc_phase_local.h"
#else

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

extern char shared_dust_textures_dust01_texture_name[7];
extern char shared_dust_textures_dust02_texture_name[7];
extern char shared_dust_textures_dust03_texture_name[7];
extern char shared_dust_textures_dust04_texture_name[7];
extern char shared_dust_textures_dust05_texture_name[7];
extern char shared_dust_textures_dust06_texture_name[7];
extern char shared_dust_textures_dust07_texture_name[7];
extern char shared_dust_textures_dust08_texture_name[7];
extern NJS_TEXNAME shared_dust_textures_texture_names_copy[8];
extern NJS_TEXLIST shared_dust_texture_list;

#if defined(STAGE_SHARED_ASSETS_DUST_TEXTURES_VARIANT)
#else
char shared_dust_textures_dust01_texture_name[7] __attribute__((aligned(4))) = "dust01";
#endif

char shared_dust_textures_dust02_texture_name[7] __attribute__((aligned(4))) = "dust02";

char shared_dust_textures_dust03_texture_name[7] __attribute__((aligned(4))) = "dust03";

char shared_dust_textures_dust04_texture_name[7] __attribute__((aligned(4))) = "dust04";

char shared_dust_textures_dust05_texture_name[7] __attribute__((aligned(4))) = "dust05";

char shared_dust_textures_dust06_texture_name[7] __attribute__((aligned(4))) = "dust06";

char shared_dust_textures_dust07_texture_name[7] __attribute__((aligned(4))) = "dust07";

char shared_dust_textures_dust08_texture_name[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME shared_dust_textures_texture_names_copy[8] = {
#if defined(STAGE_SHARED_ASSETS_DUST_TEXTURES_VARIANT)
#include "assets/stg03D/DustTextureNames.inc"
#else
#include "assets/Boss_Last2D/shared_dust_textures_texture_names_copy.inc"
#endif
    { shared_dust_textures_texture_names_copy_fields_0(shared_dust_textures_dust01_texture_name) },
    { shared_dust_textures_texture_names_copy_fields_1(shared_dust_textures_dust02_texture_name) },
    { shared_dust_textures_texture_names_copy_fields_2(shared_dust_textures_dust03_texture_name) },
    { shared_dust_textures_texture_names_copy_fields_3(shared_dust_textures_dust04_texture_name) },
    { shared_dust_textures_texture_names_copy_fields_4(shared_dust_textures_dust05_texture_name) },
    { shared_dust_textures_texture_names_copy_fields_5(shared_dust_textures_dust06_texture_name) },
    { shared_dust_textures_texture_names_copy_fields_6(shared_dust_textures_dust07_texture_name) },
    { shared_dust_textures_texture_names_copy_fields_7(shared_dust_textures_dust08_texture_name) },
};

NJS_TEXLIST shared_dust_texture_list = {
#if defined(STAGE_SHARED_ASSETS_DUST_TEXTURES_VARIANT)
#include "assets/stg03D/DustTextureList.inc"
#else
#include "assets/Boss_Last2D/shared_dust_textures_texture_lists_copy.inc"
#endif
    shared_dust_textures_texture_lists_copy_fields_0(shared_dust_textures_texture_names_copy)
};
