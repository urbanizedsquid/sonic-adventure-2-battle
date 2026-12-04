#include "assets/stg24D/earth_shake_settings.inc"

#include "OBJECT/chunk_geometry.h"

NJS_VECTOR shared_earth_shake_settings_word_data = {
ASSET_shared_earth_shake_settings_word_data
};

char shared_earth_shake_settings_earth_shake_man_exec_text[18] __attribute__((aligned(4))) = "EarthShakeManExec";

f32 shared_earth_shake_settings_float_values_1 =
ASSET_shared_earth_shake_settings_float_values_1
;
f32 shared_earth_shake_settings_float_values_2 =
ASSET_shared_earth_shake_settings_float_values_2
;
f32 shared_earth_shake_settings_float_values_3 =
ASSET_shared_earth_shake_settings_float_values_3
;

char shared_earth_shake_settings_es_shake_rad_text[11] __attribute__((aligned(4))) = "EsShakeRad";
char eternal_engine_flame01_label_3[8] __attribute__((aligned(4))) = "flame01";
char eternal_engine_flame02_label_3[8] __attribute__((aligned(4))) = "flame02";

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

extern char eternal_engine_flame01_label_3[8];
extern char eternal_engine_flame02_label_3[8];
extern char eternal_engine_flame03_label_3[8];
extern char eternal_engine_flame04_label_3[8];
extern char eternal_engine_flame05_label_3[8];
extern char eternal_engine_flame06_label_3[8];
extern char eternal_engine_flame07_label_3[8];
extern char eternal_engine_flame08_label_3[8];
extern char eternal_engine_flame09_label_3[8];
extern char eternal_engine_flame10_label_3[8];
extern NJS_TEXNAME eternal_engine_flame_textures_texture_list_names[10];
extern NJS_TEXLIST eternal_engine_flame_textures_texture_list;

char eternal_engine_flame03_label_3[8] __attribute__((aligned(4))) = "flame03";

char eternal_engine_flame04_label_3[8] __attribute__((aligned(4))) = "flame04";

char eternal_engine_flame05_label_3[8] __attribute__((aligned(4))) = "flame05";

char eternal_engine_flame06_label_3[8] __attribute__((aligned(4))) = "flame06";

char eternal_engine_flame07_label_3[8] __attribute__((aligned(4))) = "flame07";

char eternal_engine_flame08_label_3[8] __attribute__((aligned(4))) = "flame08";

char eternal_engine_flame09_label_3[8] __attribute__((aligned(4))) = "flame09";

char eternal_engine_flame10_label_3[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME eternal_engine_flame_textures_texture_list_names[10] = {
#include "assets/stg24D/eternal_engine_flame_textures_texture_list_names.inc"
    { eternal_engine_flame_textures_texture_list_names_fields_0(eternal_engine_flame01_label_3) },
    { eternal_engine_flame_textures_texture_list_names_fields_1(eternal_engine_flame02_label_3) },
    { eternal_engine_flame_textures_texture_list_names_fields_2(eternal_engine_flame03_label_3) },
    { eternal_engine_flame_textures_texture_list_names_fields_3(eternal_engine_flame04_label_3) },
    { eternal_engine_flame_textures_texture_list_names_fields_4(eternal_engine_flame05_label_3) },
    { eternal_engine_flame_textures_texture_list_names_fields_5(eternal_engine_flame06_label_3) },
    { eternal_engine_flame_textures_texture_list_names_fields_6(eternal_engine_flame07_label_3) },
    { eternal_engine_flame_textures_texture_list_names_fields_7(eternal_engine_flame08_label_3) },
    { eternal_engine_flame_textures_texture_list_names_fields_8(eternal_engine_flame09_label_3) },
    { eternal_engine_flame_textures_texture_list_names_fields_9(eternal_engine_flame10_label_3) },
};

NJS_TEXLIST eternal_engine_flame_textures_texture_list = {
#include "assets/stg24D/eternal_engine_flame_textures_texture_list.inc"
    eternal_engine_flame_textures_texture_list_fields_0(eternal_engine_flame_textures_texture_list_names)
};
