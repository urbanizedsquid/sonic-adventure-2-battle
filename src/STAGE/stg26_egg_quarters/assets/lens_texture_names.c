#include "assets/stg26D/lens_texture_names.inc"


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

extern char egg_quarters_lens01_label[7];
extern char egg_quarters_lens02_label[7];
extern char egg_quarters_lens03_label_2[7];
extern char egg_quarters_lens04_label_2[7];
extern char egg_quarters_lens05_label_2[7];
extern char egg_quarters_lens06_label_2[7];
extern char egg_quarters_lens07_label_2[7];
extern char egg_quarters_panlight_text_2[9];
extern NJS_TEXNAME egg_quarters_lens_texture_names_texture_list_names[8];

char egg_quarters_lens03_label_2[7] __attribute__((aligned(4))) = "lens03";

char egg_quarters_lens04_label_2[7] __attribute__((aligned(4))) = "lens04";

char egg_quarters_lens05_label_2[7] __attribute__((aligned(4))) = "lens05";

char egg_quarters_lens06_label_2[7] __attribute__((aligned(4))) = "lens06";

char egg_quarters_lens07_label_2[7] __attribute__((aligned(4))) = "lens07";

char egg_quarters_panlight_text_2[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME egg_quarters_lens_texture_names_texture_list_names[8] = {
#include "assets/stg26D/egg_quarters_lens_texture_names_texture_list_names.inc"
    { egg_quarters_lens_texture_names_texture_list_names_fields_0(egg_quarters_lens01_label) },
    { egg_quarters_lens_texture_names_texture_list_names_fields_1(egg_quarters_lens02_label) },
    { egg_quarters_lens_texture_names_texture_list_names_fields_2(egg_quarters_lens03_label_2) },
    { egg_quarters_lens_texture_names_texture_list_names_fields_3(egg_quarters_lens04_label_2) },
    { egg_quarters_lens_texture_names_texture_list_names_fields_4(egg_quarters_lens05_label_2) },
    { egg_quarters_lens_texture_names_texture_list_names_fields_5(egg_quarters_lens06_label_2) },
    { egg_quarters_lens_texture_names_texture_list_names_fields_6(egg_quarters_lens07_label_2) },
    { egg_quarters_lens_texture_names_texture_list_names_fields_7(egg_quarters_panlight_text_2) },
};

NJS_TEXLIST egg_quarters_lens_texture_names_texture_list = {
#include "assets/stg26D/egg_quarters_lens_texture_names_texture_list.inc"
    egg_quarters_lens_texture_names_texture_list_fields_0(egg_quarters_lens_texture_names_texture_list_names)
};
u32 egg_quarters_ring_seed_color_pointer[2] __attribute__((aligned(8))) = {
ASSET_egg_quarters_ring_seed_color_pointer
};
