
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

extern char shared_big_splash_pasha01_text_bank[8];
extern char shared_big_splash_pasha03_text_bank[8];
extern char shared_big_splash_water01_text_bank[8];
extern char shared_big_splash_water02_text_bank[8];
extern char shared_big_splash_water03_text_bank[8];
extern char shared_big_splash_water04_text_bank[8];
extern char shared_big_splash_water05_text_bank[8];
extern char shared_big_splash_water06_text_bank[8];
extern char shared_big_splash_water07_text_bank[8];
extern char shared_big_splash_water08_text_bank[8];
extern NJS_TEXNAME shared_big_splash_texture_names_bank_1[2];
extern NJS_TEXNAME shared_big_splash_texture_names_bank_2[8];

char shared_big_splash_pasha01_text_bank[8] __attribute__((aligned(4))) = "pasha01";

char shared_big_splash_pasha03_text_bank[8] __attribute__((aligned(4))) = "pasha03";

char shared_big_splash_water01_text_bank[8] __attribute__((aligned(4))) = "water01";

char shared_big_splash_water02_text_bank[8] __attribute__((aligned(4))) = "water02";

char shared_big_splash_water03_text_bank[8] __attribute__((aligned(4))) = "water03";

char shared_big_splash_water04_text_bank[8] __attribute__((aligned(4))) = "water04";

char shared_big_splash_water05_text_bank[8] __attribute__((aligned(4))) = "water05";

char shared_big_splash_water06_text_bank[8] __attribute__((aligned(4))) = "water06";

char shared_big_splash_water07_text_bank[8] __attribute__((aligned(4))) = "water07";

char shared_big_splash_water08_text_bank[8] __attribute__((aligned(4))) = "water08";

NJS_TEXNAME shared_big_splash_texture_names_bank_1[2] = {
#include "assets/boss_last1D/shared_big_splash_texture_names_bank_1.inc"
    { shared_big_splash_texture_names_bank_1_fields_0(shared_big_splash_pasha01_text_bank) },
    { shared_big_splash_texture_names_bank_1_fields_1(shared_big_splash_pasha03_text_bank) },
};

NJS_TEXNAME shared_big_splash_texture_names_bank_2[8] = {
#include "assets/boss_last1D/shared_big_splash_texture_names_bank_2.inc"
    { shared_big_splash_texture_names_bank_2_fields_0(shared_big_splash_water01_text_bank) },
    { shared_big_splash_texture_names_bank_2_fields_1(shared_big_splash_water02_text_bank) },
    { shared_big_splash_texture_names_bank_2_fields_2(shared_big_splash_water03_text_bank) },
    { shared_big_splash_texture_names_bank_2_fields_3(shared_big_splash_water04_text_bank) },
    { shared_big_splash_texture_names_bank_2_fields_4(shared_big_splash_water05_text_bank) },
    { shared_big_splash_texture_names_bank_2_fields_5(shared_big_splash_water06_text_bank) },
    { shared_big_splash_texture_names_bank_2_fields_6(shared_big_splash_water07_text_bank) },
    { shared_big_splash_texture_names_bank_2_fields_7(shared_big_splash_water08_text_bank) },
};
