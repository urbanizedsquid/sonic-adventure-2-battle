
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

extern char shared_explosion_textures_archive_name_exp01[6];
extern char shared_explosion_textures_archive_name_exp02[6];
extern char shared_explosion_textures_archive_name_exp03[6];
extern char shared_explosion_textures_archive_name_exp04[6];
extern char shared_explosion_textures_archive_name_exp05[6];
extern char shared_explosion_textures_archive_name_exp06[6];
extern char shared_explosion_textures_archive_name_exp07[6];
extern char shared_explosion_textures_archive_name_exp08[6];
extern NJS_TEXNAME shared_explosion_textures_texture_names_2[8];
extern NJS_TEXLIST shared_explosion_textures_texture_lists_2;

char shared_explosion_textures_archive_name_exp01[6] __attribute__((aligned(4))) = "exp01";

char shared_explosion_textures_archive_name_exp02[6] __attribute__((aligned(4))) = "exp02";

char shared_explosion_textures_archive_name_exp03[6] __attribute__((aligned(4))) = "exp03";

char shared_explosion_textures_archive_name_exp04[6] __attribute__((aligned(4))) = "exp04";

char shared_explosion_textures_archive_name_exp05[6] __attribute__((aligned(4))) = "exp05";

char shared_explosion_textures_archive_name_exp06[6] __attribute__((aligned(4))) = "exp06";

char shared_explosion_textures_archive_name_exp07[6] __attribute__((aligned(4))) = "exp07";

char shared_explosion_textures_archive_name_exp08[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME shared_explosion_textures_texture_names_2[8] = {
#include "assets/Boss_Last2D/shared_explosion_textures_texture_names_2.inc"
    { shared_explosion_textures_texture_names_2_fields_0(shared_explosion_textures_archive_name_exp01) },
    { shared_explosion_textures_texture_names_2_fields_1(shared_explosion_textures_archive_name_exp02) },
    { shared_explosion_textures_texture_names_2_fields_2(shared_explosion_textures_archive_name_exp03) },
    { shared_explosion_textures_texture_names_2_fields_3(shared_explosion_textures_archive_name_exp04) },
    { shared_explosion_textures_texture_names_2_fields_4(shared_explosion_textures_archive_name_exp05) },
    { shared_explosion_textures_texture_names_2_fields_5(shared_explosion_textures_archive_name_exp06) },
    { shared_explosion_textures_texture_names_2_fields_6(shared_explosion_textures_archive_name_exp07) },
    { shared_explosion_textures_texture_names_2_fields_7(shared_explosion_textures_archive_name_exp08) },
};

NJS_TEXLIST shared_explosion_textures_texture_lists_2 = {
#include "assets/Boss_Last2D/shared_explosion_textures_texture_lists_2.inc"
    shared_explosion_textures_texture_lists_2_fields_0(shared_explosion_textures_texture_names_2)
};
