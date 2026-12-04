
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

extern char city_escape_gun_logo001_label_1[12];
extern char city_escape_gun_t1_label[7];
extern char city_escape_light1_label[7];
extern char city_escape_miu32_ce002_label_3[12];
extern char city_escape_miu32_ce006_label_2[12];
extern char city_escape_sikake_20_128_label_1[14];
extern char city_escape_truck1_label[7];
extern char city_escape_truck2_label[7];
extern char city_escape_truck3_label[7];
extern char city_escape_wheel1_label[7];
extern NJS_TEXNAME city_escape_truck_textures_texture_list_names[11];
extern NJS_TEXLIST city_escape_truck_textures_texture_list;

char city_escape_gun_logo001_label_1[12] __attribute__((aligned(4))) = "gun_logo001";

char city_escape_gun_t1_label[7] __attribute__((aligned(4))) = "gun_t1";

char city_escape_light1_label[7] __attribute__((aligned(4))) = "light1";

char city_escape_miu32_ce002_label_3[12] __attribute__((aligned(4))) = "miu32_ce002";

char city_escape_miu32_ce006_label_2[12] __attribute__((aligned(4))) = "miu32_ce006";

char city_escape_sikake_20_128_label_1[14] __attribute__((aligned(4))) = "sikake_20_128";

char city_escape_truck1_label[7] __attribute__((aligned(4))) = "truck1";

char city_escape_truck2_label[7] __attribute__((aligned(4))) = "truck2";

char city_escape_truck3_label[7] __attribute__((aligned(4))) = "truck3";

char city_escape_wheel1_label[7] __attribute__((aligned(4))) = "wheel1";

NJS_TEXNAME city_escape_truck_textures_texture_list_names[11] = {
#include "assets/stg13D/city_escape_truck_textures_texture_list_names.inc"
    { city_escape_truck_textures_texture_list_names_fields_0(city_escape_gun_logo001_label_1) },
    { city_escape_truck_textures_texture_list_names_fields_1(city_escape_gun_t1_label) },
    { city_escape_truck_textures_texture_list_names_fields_2(city_escape_light1_label) },
    { city_escape_truck_textures_texture_list_names_fields_3(city_escape_miu32_ce002_label_3) },
    { city_escape_truck_textures_texture_list_names_fields_4(city_escape_miu32_ce006_label_2) },
    { city_escape_truck_textures_texture_list_names_fields_5(city_escape_sikake_20_128_label_1) },
    { city_escape_truck_textures_texture_list_names_fields_6(city_escape_truck1_label) },
    { city_escape_truck_textures_texture_list_names_fields_7(city_escape_truck2_label) },
    { city_escape_truck_textures_texture_list_names_fields_8(city_escape_truck3_label) },
    { city_escape_truck_textures_texture_list_names_fields_9(city_escape_wheel1_label) },
    { city_escape_truck_textures_texture_list_names_fields_10(city_escape_light1_label) },
};

NJS_TEXLIST city_escape_truck_textures_texture_list = {
#include "assets/stg13D/city_escape_truck_textures_texture_list.inc"
    city_escape_truck_textures_texture_list_fields_0(city_escape_truck_textures_texture_list_names)
};
