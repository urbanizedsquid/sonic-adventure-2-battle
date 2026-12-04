#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern char shared_water_texture_names_pasha01_text_bank[8];
extern char shared_water_texture_names_pasha03_text_bank[8];
extern char shared_water_texture_names_water01_text_bank[8];
extern char shared_water_texture_names_water02_text_bank[8];
extern char shared_water_texture_names_water03_text_bank[8];
extern char shared_water_texture_names_water04_text_bank[8];
extern char shared_water_texture_names_water05_text_bank[8];
extern char shared_water_texture_names_water06_text_bank[8];
extern char shared_water_texture_names_water07_text_bank[8];
extern char shared_water_texture_names_water08_text_bank[8];
extern NJS_TEXNAME shared_water_texture_names_texture_names_bank_1[2];
extern NJS_TEXNAME shared_water_texture_names_texture_names_bank_2[8];

char shared_water_texture_names_pasha01_text_bank[8] __attribute__((aligned(4))) = "pasha01";

char shared_water_texture_names_pasha03_text_bank[8] __attribute__((aligned(4))) = "pasha03";

char shared_water_texture_names_water01_text_bank[8] __attribute__((aligned(4))) = "water01";

char shared_water_texture_names_water02_text_bank[8] __attribute__((aligned(4))) = "water02";

char shared_water_texture_names_water03_text_bank[8] __attribute__((aligned(4))) = "water03";

char shared_water_texture_names_water04_text_bank[8] __attribute__((aligned(4))) = "water04";

char shared_water_texture_names_water05_text_bank[8] __attribute__((aligned(4))) = "water05";

char shared_water_texture_names_water06_text_bank[8] __attribute__((aligned(4))) = "water06";

char shared_water_texture_names_water07_text_bank[8] __attribute__((aligned(4))) = "water07";

char shared_water_texture_names_water08_text_bank[8] __attribute__((aligned(4))) = "water08";

NJS_TEXNAME shared_water_texture_names_texture_names_bank_1[2] = {
#include "assets/stg03D/shared_water_texture_names_texture_names_bank_1.inc"
    { shared_water_texture_names_texture_names_bank_1_fields_0(shared_water_texture_names_pasha01_text_bank) },
    { shared_water_texture_names_texture_names_bank_1_fields_1(shared_water_texture_names_pasha03_text_bank) },
};

NJS_TEXNAME shared_water_texture_names_texture_names_bank_2[8] = {
#include "assets/stg03D/shared_water_texture_names_texture_names_bank_2.inc"
    { shared_water_texture_names_texture_names_bank_2_fields_0(shared_water_texture_names_water01_text_bank) },
    { shared_water_texture_names_texture_names_bank_2_fields_1(shared_water_texture_names_water02_text_bank) },
    { shared_water_texture_names_texture_names_bank_2_fields_2(shared_water_texture_names_water03_text_bank) },
    { shared_water_texture_names_texture_names_bank_2_fields_3(shared_water_texture_names_water04_text_bank) },
    { shared_water_texture_names_texture_names_bank_2_fields_4(shared_water_texture_names_water05_text_bank) },
    { shared_water_texture_names_texture_names_bank_2_fields_5(shared_water_texture_names_water06_text_bank) },
    { shared_water_texture_names_texture_names_bank_2_fields_6(shared_water_texture_names_water07_text_bank) },
    { shared_water_texture_names_texture_names_bank_2_fields_7(shared_water_texture_names_water08_text_bank) },
};
