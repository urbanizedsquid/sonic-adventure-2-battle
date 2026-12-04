#include "assets/Boss_GolemED/rotating_platform_chunk_models.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream119[(sizeof(CnkNormalStream119)==2868)?1:-1];
typedef char CheckSize_CnkNormalStream6[(sizeof(CnkNormalStream6)==156)?1:-1];
typedef char CheckSize_CnkNormalStream27[(sizeof(CnkNormalStream27)==660)?1:-1];
extern char egg_golem_eggman_sikake_01_128_label_5[14];
extern char egg_golem_eggman_sikake_04_64_label_3[13];
extern NJS_TEXNAME egg_golem_eggman_rotating_platform_chunk_models_texture_names_1[2];
extern NJS_TEXNAME egg_golem_eggman_rotating_platform_chunk_models_texture_names_1[2];
#include <common/rotating_platform.h>
extern Sint16 egg_golem_eggman_rotating_platform_chunk_models_signed_halfwords_1[898];
extern CnkNormalStream119 egg_golem_eggman_rotating_platform_chunk_models_vertex_commands_1;

extern char egg_golem_eggman_sikake_01_128_label_6[14];
extern char egg_golem_eggman_sikake_04_64_label_4[13];
extern NJS_TEXNAME egg_golem_eggman_rotating_platform_chunk_models_texture_names_2[2];

extern Sint16 egg_golem_eggman_rotating_platform_chunk_models_signed_halfwords_2[28];
extern CnkNormalStream6 egg_golem_eggman_rotating_platform_chunk_models_vertex_commands_2;

extern Sint16 egg_golem_eggman_rotating_platform_chunk_models_signed_halfwords_3[352];
extern CnkNormalStream27 egg_golem_eggman_rotating_platform_chunk_models_vertex_commands_3;

char egg_golem_eggman_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";

char egg_golem_eggman_sikake_04_64_label_3[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME egg_golem_eggman_rotating_platform_chunk_models_texture_names_1[2] = { { egg_golem_eggman_sikake_01_128_label_5, 0x0u, 0x0u }, { egg_golem_eggman_sikake_04_64_label_3, 0x0u, 0x0u } };

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/Boss_GolemED/F021_data_22668.inc"
    F021_data_22668_fields_0(egg_golem_eggman_rotating_platform_chunk_models_texture_names_1)
};

Sint16 egg_golem_eggman_rotating_platform_chunk_models_signed_halfwords_1[898] = {
ASSET_egg_golem_eggman_rotating_platform_chunk_models_signed_halfwords_1
};

CnkNormalStream119 egg_golem_eggman_rotating_platform_chunk_models_vertex_commands_1 = {
ASSET_egg_golem_eggman_rotating_platform_chunk_models_vertex_commands_1
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/Boss_GolemED/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32*)&egg_golem_eggman_rotating_platform_chunk_models_vertex_commands_1, egg_golem_eggman_rotating_platform_chunk_models_signed_halfwords_1)
};

char egg_golem_eggman_sikake_01_128_label_6[14] __attribute__((aligned(4))) = "sikake_01_128";

char egg_golem_eggman_sikake_04_64_label_4[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME egg_golem_eggman_rotating_platform_chunk_models_texture_names_2[2] = { { egg_golem_eggman_sikake_01_128_label_6, 0x0u, 0x0u }, { egg_golem_eggman_sikake_04_64_label_4, 0x0u, 0x0u } };

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/Boss_GolemED/F021_data_238F8.inc"
    F021_data_238F8_fields_0(egg_golem_eggman_rotating_platform_chunk_models_texture_names_2)
};

Sint16 egg_golem_eggman_rotating_platform_chunk_models_signed_halfwords_2[28] = {
ASSET_egg_golem_eggman_rotating_platform_chunk_models_signed_halfwords_2
};

CnkNormalStream6 egg_golem_eggman_rotating_platform_chunk_models_vertex_commands_2 = {
ASSET_egg_golem_eggman_rotating_platform_chunk_models_vertex_commands_2
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/Boss_GolemED/F021_data_239D4.inc"
    F021_data_239D4_fields_0((Sint32*)&egg_golem_eggman_rotating_platform_chunk_models_vertex_commands_2, egg_golem_eggman_rotating_platform_chunk_models_signed_halfwords_2)
};

Sint16 egg_golem_eggman_rotating_platform_chunk_models_signed_halfwords_3[352] = {
ASSET_egg_golem_eggman_rotating_platform_chunk_models_signed_halfwords_3
};

CnkNormalStream27 egg_golem_eggman_rotating_platform_chunk_models_vertex_commands_3 = {
ASSET_egg_golem_eggman_rotating_platform_chunk_models_vertex_commands_3
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/Boss_GolemED/F021_data_23F40.inc"
    F021_data_23F40_fields_0((Sint32*)&egg_golem_eggman_rotating_platform_chunk_models_vertex_commands_3, egg_golem_eggman_rotating_platform_chunk_models_signed_halfwords_3)
};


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
#include "samt/ninja/njtexture.h"
#include "common/rotating_platform.h"

extern NJS_TEXLIST egg_golem_eggman_dust_textures_texture_list_bank;

NJS_TEXLIST *egg_golem_eggman_rotating_platform_texture_entries_texture_lists[4] = { &rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &egg_golem_eggman_dust_textures_texture_list_bank, NULL };

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg08D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};
