#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern char chaoKeyCollectTaskName[12];
extern char chaoKeyPickupTaskName[18];
extern char shared_chao_key_resources_texture_names_bank_sikake_01_128_texture_name[14];
extern char shared_chao_key_resources_texture_names_bank_sikake_15_64_texture_name[13];
extern NJS_TEXNAME shared_chao_key_resources_texture_names_bank[2];

char chaoKeyCollectTaskName[12] __attribute__((aligned(4))) = "ChaoKeyTask";

char chaoKeyPickupTaskName[18] __attribute__((aligned(4))) = "ObjectChaoKeyExec";

char shared_chao_key_resources_texture_names_bank_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char shared_chao_key_resources_texture_names_bank_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME shared_chao_key_resources_texture_names_bank[2] = {
#include "assets/stg04D/shared_chao_key_resources_texture_names_bank.inc"
    { shared_chao_key_resources_texture_names_bank_fields_0(shared_chao_key_resources_texture_names_bank_sikake_01_128_texture_name) },
    { shared_chao_key_resources_texture_names_bank_fields_1(shared_chao_key_resources_texture_names_bank_sikake_15_64_texture_name) },
};
