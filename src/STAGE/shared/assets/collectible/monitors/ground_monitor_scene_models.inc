#include "assets/stg29D/ground_monitor_scene_models.inc"

/* The scenery models used by the ground monitor. */

#include "OBJECT/chunk_geometry.h"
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

#include <include/STAGE/stg05_pumpkin_hill/rotating_platform_geometry.h>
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
extern Sint16 eggman_tails_2_vertex_models_signed_halfwords[];
extern CnkNormalStream119 eggman_tails_2_vertex_models_vertex_list;
extern NJS_CNK_MODEL rotating_platform_chunk_model_01;
extern char eggman_tails_2_sikake_01_128_label_4[14];
extern char eggman_tails_2_sikake_04_64_label_3[13];
extern NJS_TEXNAME eggman_tails_2_ground_monitor_scene_models_texture_names[2];
extern NJS_TEXLIST rotating_platform_texture_list_02;
extern Sint16 eggman_tails_2_ground_monitor_scene_models_signed_halfwords_1[28];
extern CnkNormalStream6 eggman_tails_2_ground_monitor_scene_models_vertex_list_1;
extern NJS_CNK_MODEL rotating_platform_chunk_model_02;
extern Sint16 eggman_tails_2_ground_monitor_scene_models_signed_halfwords_2[352];
extern CnkNormalStream27 eggman_tails_2_ground_monitor_scene_models_vertex_list_2;
extern NJS_CNK_MODEL rotating_platform_chunk_model_03;

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg29D/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32*)&eggman_tails_2_vertex_models_vertex_list, eggman_tails_2_vertex_models_signed_halfwords)
};

char eggman_tails_2_sikake_01_128_label_4[14] __attribute__((aligned(4))) = "sikake_01_128";

char eggman_tails_2_sikake_04_64_label_3[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME eggman_tails_2_ground_monitor_scene_models_texture_names[2] = {
#include "assets/stg29D/eggman_tails_2_ground_monitor_scene_models_texture_names.inc"
    { eggman_tails_2_ground_monitor_scene_models_texture_names_fields_0(eggman_tails_2_sikake_01_128_label_4) },
    { eggman_tails_2_ground_monitor_scene_models_texture_names_fields_1(eggman_tails_2_sikake_04_64_label_3) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg29D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(eggman_tails_2_ground_monitor_scene_models_texture_names)
};

Sint16 eggman_tails_2_ground_monitor_scene_models_signed_halfwords_1[28] = {
ASSET_eggman_tails_2_ground_monitor_scene_models_signed_halfwords_1
};

CnkNormalStream6 eggman_tails_2_ground_monitor_scene_models_vertex_list_1 = {
ASSET_eggman_tails_2_ground_monitor_scene_models_vertex_list_1
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg29D/F021_data_239D4.inc"
    F021_data_239D4_fields_0((Sint32*)&eggman_tails_2_ground_monitor_scene_models_vertex_list_1, eggman_tails_2_ground_monitor_scene_models_signed_halfwords_1)
};

Sint16 eggman_tails_2_ground_monitor_scene_models_signed_halfwords_2[352] = {
ASSET_eggman_tails_2_ground_monitor_scene_models_signed_halfwords_2
};

CnkNormalStream27 eggman_tails_2_ground_monitor_scene_models_vertex_list_2 = {
ASSET_eggman_tails_2_ground_monitor_scene_models_vertex_list_2
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg29D/F021_data_23F40.inc"
    F021_data_23F40_fields_0((Sint32*)&eggman_tails_2_ground_monitor_scene_models_vertex_list_2, eggman_tails_2_ground_monitor_scene_models_signed_halfwords_2)
};
