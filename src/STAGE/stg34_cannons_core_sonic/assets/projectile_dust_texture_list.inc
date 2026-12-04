#include "assets/stg34D/projectile_and_light_queue_state.inc"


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

char shared_dust_textures_dust01_texture_name[7] __attribute__((aligned(4))) = "dust01";

char shared_dust_textures_dust02_texture_name[7] __attribute__((aligned(4))) = "dust02";

char shared_dust_textures_dust03_texture_name[7] __attribute__((aligned(4))) = "dust03";

char shared_dust_textures_dust04_texture_name[7] __attribute__((aligned(4))) = "dust04";

char shared_dust_textures_dust05_texture_name[7] __attribute__((aligned(4))) = "dust05";

char shared_dust_textures_dust06_texture_name[7] __attribute__((aligned(4))) = "dust06";

char shared_dust_textures_dust07_texture_name[7] __attribute__((aligned(4))) = "dust07";

char shared_dust_textures_dust08_texture_name[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME shared_dust_textures_texture_names_copy[8] = {
#include "assets/stg34D/shared_dust_textures_texture_names_copy.inc"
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
#include "assets/stg34D/shared_dust_textures_texture_lists_copy.inc"
    shared_dust_textures_texture_lists_copy_fields_0(shared_dust_textures_texture_names_copy)
};
