#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char al_karate_scene_resources_barria_n01_name[11];
extern char chaostgkarate_texture_catalog_bomb05_name[7];
extern char chaostgkarate_texture_catalog_bomb06_name[7];
extern char chaostgkarate_texture_catalog_bomb07_name[7];
extern char chaostgkarate_texture_catalog_bomb08_name[7];
extern char chaostgkarate_texture_catalog_bomb09_name[7];
extern char chaostgkarate_texture_catalog_bomb10_name[7];
extern char chaostgkarate_texture_catalog_bomb11_name[7];
extern char chaostgkarate_texture_catalog_bomb12_name[7];
extern char chaostgkarate_texture_catalog_bomb13_name[7];
extern char chaostgkarate_texture_catalog_bomb14_name[7];
extern char chaostgkarate_texture_catalog_bomb15_name[7];
extern char chaostgkarate_texture_catalog_bomb16_name[7];
extern char chaostgkarate_texture_catalog_bubble_name[7];
extern char chaostgkarate_texture_catalog_dust01_name[7];
extern char chaostgkarate_texture_catalog_dust02_name[7];
extern char chaostgkarate_texture_catalog_dust03_name[7];
extern char chaostgkarate_texture_catalog_barria_n03_name[11];
extern char chaostgkarate_texture_catalog_dust04_name[7];
extern char chaostgkarate_texture_catalog_dust05_name[7];
extern char chaostgkarate_texture_catalog_dust06_name[7];
extern char chaostgkarate_texture_catalog_dust07_name[7];
extern char chaostgkarate_texture_catalog_dust08_name[7];
extern char chaostgkarate_texture_catalog_exp01_name[6];
extern char chaostgkarate_texture_catalog_exp02_name[6];
extern char chaostgkarate_texture_catalog_exp03_name[6];
extern char chaostgkarate_texture_catalog_exp04_name[6];
extern char chaostgkarate_texture_catalog_exp05_name[6];
extern char chaostgkarate_texture_catalog_exp06_name[6];
extern char chaostgkarate_texture_catalog_exp07_name[6];
extern char chaostgkarate_texture_catalog_exp08_name[6];
extern char chaostgkarate_texture_catalog_flame01_name[8];
extern char chaostgkarate_texture_catalog_flame02_name[8];
extern char chaostgkarate_texture_catalog_flame03_name[8];
extern char chaostgkarate_texture_catalog_flame04_name[8];
extern char chaostgkarate_texture_catalog_flame05_name[8];
extern char chaostgkarate_texture_catalog_flame06_name[8];
extern char chaostgkarate_texture_catalog_flame07_name[8];
extern char chaostgkarate_texture_catalog_flame08_name[8];
extern char chaostgkarate_texture_catalog_flame09_name[8];
extern char chaostgkarate_texture_catalog_flame10_name[8];
extern char chaostgkarate_texture_catalog_kiran01_name[8];
extern char chaostgkarate_texture_catalog_barria_n04_name[11];
extern char chaostgkarate_texture_catalog_kiran02_name[8];
extern char chaostgkarate_texture_catalog_kiran03_name[8];
extern char chaostgkarate_texture_catalog_kiran04_name[8];
extern char chaostgkarate_texture_catalog_lens01_name[7];
extern char chaostgkarate_texture_catalog_lens02_name[7];
extern char chaostgkarate_texture_catalog_lens03_name[7];
extern char chaostgkarate_texture_catalog_lens04_name[7];
extern char chaostgkarate_texture_catalog_lens05_name[7];
extern char chaostgkarate_texture_catalog_lens06_name[7];
extern char chaostgkarate_texture_catalog_lens07_name[7];
extern char chaostgkarate_texture_catalog_muteki01_name[9];
extern char chaostgkarate_texture_catalog_muteki02_name[9];
extern char chaostgkarate_texture_catalog_muteki03_name[9];
extern char chaostgkarate_texture_catalog_muteki04_name[9];
extern char chaostgkarate_texture_catalog_muteki05_name[9];
extern char chaostgkarate_texture_catalog_muteki06_name[9];
extern char chaostgkarate_texture_catalog_muteki07_name[9];
extern char chaostgkarate_texture_catalog_muteki08_name[9];
extern char chaostgkarate_texture_catalog_mutekiball_name[11];
extern char chaostgkarate_texture_catalog_barria_n05_name[11];
extern char chaostgkarate_texture_catalog_p_exp_name[6];
extern char chaostgkarate_texture_catalog_pan_jetb01_name[11];
extern char chaostgkarate_texture_catalog_pan_jetb02_name[11];
extern char chaostgkarate_texture_catalog_pan_jetb03_name[11];
extern char chaostgkarate_texture_catalog_panlight_name[9];
extern char chaostgkarate_texture_catalog_ring01_name[7];
extern char chaostgkarate_texture_catalog_ring02_name[7];
extern char chaostgkarate_texture_catalog_ring03_name[7];
extern char chaostgkarate_texture_catalog_ring04_name[7];
extern char chaostgkarate_texture_catalog_ring05_name[7];
extern char chaostgkarate_texture_catalog_ring06_name[7];
extern char chaostgkarate_texture_catalog_ring07_name[7];
extern char chaostgkarate_texture_catalog_ring08_name[7];
extern char chaostgkarate_texture_catalog_roketthrust01_name[14];
extern char chaostgkarate_texture_catalog_roketthrust02_name[14];
extern char chaostgkarate_texture_catalog_roketthrust03_name[14];
extern char chaostgkarate_texture_catalog_roketthrust04_name[14];
extern char chaostgkarate_texture_catalog_roketthrust05_name[14];
extern char chaostgkarate_texture_catalog_barria_n06_name[11];
extern char chaostgkarate_texture_catalog_roketthrust06_name[14];
extern char chaostgkarate_texture_catalog_roketthrust07_name[14];
extern char chaostgkarate_texture_catalog_roketthrust08_name[14];
extern char chaostgkarate_texture_catalog_snowp01_name[8];
extern char chaostgkarate_texture_catalog_snowp02_name[8];
extern char chaostgkarate_texture_catalog_snowp03_name[8];
extern char chaostgkarate_texture_catalog_snowp04_name[8];
extern char chaostgkarate_texture_catalog_snowp05_name[8];
extern char chaostgkarate_texture_catalog_snowp06_name[8];
extern char chaostgkarate_texture_catalog_snowp07_name[8];
extern char chaostgkarate_texture_catalog_snowp08_name[8];
extern char chaostgkarate_texture_catalog_splash_a01_name[11];
extern char chaostgkarate_texture_catalog_splash_a02_name[11];
extern char chaostgkarate_texture_catalog_splash_a03_name[11];
extern char chaostgkarate_texture_catalog_splash_a04_name[11];
extern char chaostgkarate_texture_catalog_splash_a05_name[11];
extern char chaostgkarate_texture_catalog_splash_a06_name[11];
extern char chaostgkarate_texture_catalog_barria_n07_name[11];
extern char chaostgkarate_texture_catalog_splash_a07_name[11];
extern char chaostgkarate_texture_catalog_splash_a08_name[11];
extern char chaostgkarate_texture_catalog_tsuchi_yama_name[12];
extern char chaostgkarate_texture_catalog_watercolumn01_name[14];
extern NJS_TEXNAME chaostgkarate_texture_catalog_texture_names[121];
extern char chaostgkarate_texture_catalog_barria_n08_name[11];
extern char chaostgkarate_texture_catalog_barria_t01_name[11];
extern char chaostgkarate_texture_catalog_barria_t02_name[11];
extern char chaostgkarate_texture_catalog_barria_t03_name[11];
extern char chaostgkarate_texture_catalog_barria_t04_name[11];
extern char chaostgkarate_texture_catalog_barria_t05_name[11];
extern char chaostgkarate_texture_catalog_barria_t06_name[11];
extern NJS_TEXLIST chaostgkarate_texture_catalog_texture_list;
extern char chaostgkarate_texture_catalog_barria_t07_name[11];
extern char chaostgkarate_texture_catalog_barria_t08_name[11];
extern char al_karate_scene_resources_barria_n02_name[11];
extern char chaostgkarate_texture_catalog_barria_t09_name[11];
extern char chaostgkarate_texture_catalog_barria_t10_name[11];
extern char chaostgkarate_texture_catalog_barria_t11_name[11];
extern char chaostgkarate_texture_catalog_bomb01_name[7];
extern char chaostgkarate_texture_catalog_bomb02_name[7];
extern char chaostgkarate_texture_catalog_bomb03_name[7];
extern char chaostgkarate_texture_catalog_bomb04_name[7];

char al_karate_scene_resources_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char al_karate_scene_resources_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char chaostgkarate_texture_catalog_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char chaostgkarate_texture_catalog_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char chaostgkarate_texture_catalog_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char chaostgkarate_texture_catalog_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char chaostgkarate_texture_catalog_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char chaostgkarate_texture_catalog_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char chaostgkarate_texture_catalog_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char chaostgkarate_texture_catalog_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char chaostgkarate_texture_catalog_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char chaostgkarate_texture_catalog_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char chaostgkarate_texture_catalog_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char chaostgkarate_texture_catalog_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char chaostgkarate_texture_catalog_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char chaostgkarate_texture_catalog_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char chaostgkarate_texture_catalog_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char chaostgkarate_texture_catalog_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char chaostgkarate_texture_catalog_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char chaostgkarate_texture_catalog_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char chaostgkarate_texture_catalog_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char chaostgkarate_texture_catalog_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char chaostgkarate_texture_catalog_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char chaostgkarate_texture_catalog_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char chaostgkarate_texture_catalog_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char chaostgkarate_texture_catalog_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char chaostgkarate_texture_catalog_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char chaostgkarate_texture_catalog_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char chaostgkarate_texture_catalog_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char chaostgkarate_texture_catalog_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char chaostgkarate_texture_catalog_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char chaostgkarate_texture_catalog_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char chaostgkarate_texture_catalog_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char chaostgkarate_texture_catalog_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char chaostgkarate_texture_catalog_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char chaostgkarate_texture_catalog_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char chaostgkarate_texture_catalog_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char chaostgkarate_texture_catalog_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char chaostgkarate_texture_catalog_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char chaostgkarate_texture_catalog_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char chaostgkarate_texture_catalog_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char chaostgkarate_texture_catalog_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char chaostgkarate_texture_catalog_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char chaostgkarate_texture_catalog_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char chaostgkarate_texture_catalog_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char chaostgkarate_texture_catalog_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char chaostgkarate_texture_catalog_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char chaostgkarate_texture_catalog_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char chaostgkarate_texture_catalog_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char chaostgkarate_texture_catalog_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char chaostgkarate_texture_catalog_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char chaostgkarate_texture_catalog_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char chaostgkarate_texture_catalog_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char chaostgkarate_texture_catalog_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char chaostgkarate_texture_catalog_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char chaostgkarate_texture_catalog_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char chaostgkarate_texture_catalog_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char chaostgkarate_texture_catalog_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char chaostgkarate_texture_catalog_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char chaostgkarate_texture_catalog_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char chaostgkarate_texture_catalog_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char chaostgkarate_texture_catalog_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char chaostgkarate_texture_catalog_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char chaostgkarate_texture_catalog_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char chaostgkarate_texture_catalog_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char chaostgkarate_texture_catalog_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char chaostgkarate_texture_catalog_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char chaostgkarate_texture_catalog_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char chaostgkarate_texture_catalog_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char chaostgkarate_texture_catalog_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char chaostgkarate_texture_catalog_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char chaostgkarate_texture_catalog_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char chaostgkarate_texture_catalog_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char chaostgkarate_texture_catalog_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char chaostgkarate_texture_catalog_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char chaostgkarate_texture_catalog_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char chaostgkarate_texture_catalog_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char chaostgkarate_texture_catalog_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char chaostgkarate_texture_catalog_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char chaostgkarate_texture_catalog_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char chaostgkarate_texture_catalog_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char chaostgkarate_texture_catalog_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char chaostgkarate_texture_catalog_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char chaostgkarate_texture_catalog_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char chaostgkarate_texture_catalog_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char chaostgkarate_texture_catalog_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char chaostgkarate_texture_catalog_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char chaostgkarate_texture_catalog_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char chaostgkarate_texture_catalog_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char chaostgkarate_texture_catalog_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char chaostgkarate_texture_catalog_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char chaostgkarate_texture_catalog_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char chaostgkarate_texture_catalog_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char chaostgkarate_texture_catalog_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char chaostgkarate_texture_catalog_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char chaostgkarate_texture_catalog_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char chaostgkarate_texture_catalog_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char chaostgkarate_texture_catalog_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char chaostgkarate_texture_catalog_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char chaostgkarate_texture_catalog_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char chaostgkarate_texture_catalog_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char chaostgkarate_texture_catalog_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char chaostgkarate_texture_catalog_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char chaostgkarate_texture_catalog_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char chaostgkarate_texture_catalog_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char chaostgkarate_texture_catalog_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char chaostgkarate_texture_catalog_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char chaostgkarate_texture_catalog_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char chaostgkarate_texture_catalog_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char chaostgkarate_texture_catalog_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char chaostgkarate_texture_catalog_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char chaostgkarate_texture_catalog_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char chaostgkarate_texture_catalog_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char chaostgkarate_texture_catalog_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char chaostgkarate_texture_catalog_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char chaostgkarate_texture_catalog_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char chaostgkarate_texture_catalog_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char chaostgkarate_texture_catalog_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char chaostgkarate_texture_catalog_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char chaostgkarate_texture_catalog_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char chaostgkarate_texture_catalog_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME chaostgkarate_texture_catalog_texture_names[121] = {
#include "assets/eventD/chaostgkarate_texture_catalog_texture_names.inc"
    { chaostgkarate_texture_catalog_texture_names_fields_0(al_karate_scene_resources_barria_n01_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_1(al_karate_scene_resources_barria_n02_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_2(chaostgkarate_texture_catalog_barria_n03_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_3(chaostgkarate_texture_catalog_barria_n04_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_4(chaostgkarate_texture_catalog_barria_n05_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_5(chaostgkarate_texture_catalog_barria_n06_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_6(chaostgkarate_texture_catalog_barria_n07_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_7(chaostgkarate_texture_catalog_barria_n08_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_8(chaostgkarate_texture_catalog_barria_t01_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_9(chaostgkarate_texture_catalog_barria_t02_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_10(chaostgkarate_texture_catalog_barria_t03_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_11(chaostgkarate_texture_catalog_barria_t04_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_12(chaostgkarate_texture_catalog_barria_t05_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_13(chaostgkarate_texture_catalog_barria_t06_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_14(chaostgkarate_texture_catalog_barria_t07_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_15(chaostgkarate_texture_catalog_barria_t08_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_16(chaostgkarate_texture_catalog_barria_t09_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_17(chaostgkarate_texture_catalog_barria_t10_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_18(chaostgkarate_texture_catalog_barria_t11_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_19(chaostgkarate_texture_catalog_bomb01_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_20(chaostgkarate_texture_catalog_bomb02_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_21(chaostgkarate_texture_catalog_bomb03_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_22(chaostgkarate_texture_catalog_bomb04_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_23(chaostgkarate_texture_catalog_bomb05_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_24(chaostgkarate_texture_catalog_bomb06_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_25(chaostgkarate_texture_catalog_bomb07_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_26(chaostgkarate_texture_catalog_bomb08_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_27(chaostgkarate_texture_catalog_bomb09_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_28(chaostgkarate_texture_catalog_bomb10_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_29(chaostgkarate_texture_catalog_bomb11_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_30(chaostgkarate_texture_catalog_bomb12_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_31(chaostgkarate_texture_catalog_bomb13_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_32(chaostgkarate_texture_catalog_bomb14_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_33(chaostgkarate_texture_catalog_bomb15_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_34(chaostgkarate_texture_catalog_bomb16_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_35(chaostgkarate_texture_catalog_bubble_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_36(chaostgkarate_texture_catalog_dust01_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_37(chaostgkarate_texture_catalog_dust02_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_38(chaostgkarate_texture_catalog_dust03_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_39(chaostgkarate_texture_catalog_dust04_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_40(chaostgkarate_texture_catalog_dust05_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_41(chaostgkarate_texture_catalog_dust06_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_42(chaostgkarate_texture_catalog_dust07_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_43(chaostgkarate_texture_catalog_dust08_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_44(chaostgkarate_texture_catalog_exp01_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_45(chaostgkarate_texture_catalog_exp02_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_46(chaostgkarate_texture_catalog_exp03_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_47(chaostgkarate_texture_catalog_exp04_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_48(chaostgkarate_texture_catalog_exp05_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_49(chaostgkarate_texture_catalog_exp06_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_50(chaostgkarate_texture_catalog_exp07_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_51(chaostgkarate_texture_catalog_exp08_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_52(chaostgkarate_texture_catalog_flame01_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_53(chaostgkarate_texture_catalog_flame02_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_54(chaostgkarate_texture_catalog_flame03_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_55(chaostgkarate_texture_catalog_flame04_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_56(chaostgkarate_texture_catalog_flame05_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_57(chaostgkarate_texture_catalog_flame06_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_58(chaostgkarate_texture_catalog_flame07_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_59(chaostgkarate_texture_catalog_flame08_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_60(chaostgkarate_texture_catalog_flame09_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_61(chaostgkarate_texture_catalog_flame10_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_62(chaostgkarate_texture_catalog_kiran01_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_63(chaostgkarate_texture_catalog_kiran02_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_64(chaostgkarate_texture_catalog_kiran03_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_65(chaostgkarate_texture_catalog_kiran04_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_66(chaostgkarate_texture_catalog_lens01_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_67(chaostgkarate_texture_catalog_lens02_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_68(chaostgkarate_texture_catalog_lens03_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_69(chaostgkarate_texture_catalog_lens04_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_70(chaostgkarate_texture_catalog_lens05_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_71(chaostgkarate_texture_catalog_lens06_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_72(chaostgkarate_texture_catalog_lens07_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_73(chaostgkarate_texture_catalog_muteki01_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_74(chaostgkarate_texture_catalog_muteki02_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_75(chaostgkarate_texture_catalog_muteki03_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_76(chaostgkarate_texture_catalog_muteki04_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_77(chaostgkarate_texture_catalog_muteki05_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_78(chaostgkarate_texture_catalog_muteki06_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_79(chaostgkarate_texture_catalog_muteki07_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_80(chaostgkarate_texture_catalog_muteki08_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_81(chaostgkarate_texture_catalog_mutekiball_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_82(chaostgkarate_texture_catalog_p_exp_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_83(chaostgkarate_texture_catalog_pan_jetb01_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_84(chaostgkarate_texture_catalog_pan_jetb02_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_85(chaostgkarate_texture_catalog_pan_jetb03_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_86(chaostgkarate_texture_catalog_panlight_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_87(chaostgkarate_texture_catalog_ring01_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_88(chaostgkarate_texture_catalog_ring02_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_89(chaostgkarate_texture_catalog_ring03_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_90(chaostgkarate_texture_catalog_ring04_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_91(chaostgkarate_texture_catalog_ring05_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_92(chaostgkarate_texture_catalog_ring06_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_93(chaostgkarate_texture_catalog_ring07_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_94(chaostgkarate_texture_catalog_ring08_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_95(chaostgkarate_texture_catalog_roketthrust01_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_96(chaostgkarate_texture_catalog_roketthrust02_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_97(chaostgkarate_texture_catalog_roketthrust03_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_98(chaostgkarate_texture_catalog_roketthrust04_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_99(chaostgkarate_texture_catalog_roketthrust05_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_100(chaostgkarate_texture_catalog_roketthrust06_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_101(chaostgkarate_texture_catalog_roketthrust07_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_102(chaostgkarate_texture_catalog_roketthrust08_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_103(chaostgkarate_texture_catalog_snowp01_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_104(chaostgkarate_texture_catalog_snowp02_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_105(chaostgkarate_texture_catalog_snowp03_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_106(chaostgkarate_texture_catalog_snowp04_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_107(chaostgkarate_texture_catalog_snowp05_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_108(chaostgkarate_texture_catalog_snowp06_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_109(chaostgkarate_texture_catalog_snowp07_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_110(chaostgkarate_texture_catalog_snowp08_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_111(chaostgkarate_texture_catalog_splash_a01_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_112(chaostgkarate_texture_catalog_splash_a02_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_113(chaostgkarate_texture_catalog_splash_a03_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_114(chaostgkarate_texture_catalog_splash_a04_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_115(chaostgkarate_texture_catalog_splash_a05_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_116(chaostgkarate_texture_catalog_splash_a06_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_117(chaostgkarate_texture_catalog_splash_a07_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_118(chaostgkarate_texture_catalog_splash_a08_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_119(chaostgkarate_texture_catalog_tsuchi_yama_name) },
    { chaostgkarate_texture_catalog_texture_names_fields_120(chaostgkarate_texture_catalog_watercolumn01_name) },
};

NJS_TEXLIST chaostgkarate_texture_catalog_texture_list = {
#include "assets/eventD/chaostgkarate_texture_catalog_texture_list.inc"
    chaostgkarate_texture_catalog_texture_list_fields_0(chaostgkarate_texture_catalog_texture_names)
};
