#include "assets/ChaoMain/al_common_texture_lists.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <include/chao/shared/al_path_bank.h>

#include <stddef.h>

size_assert(ChaoPathBank, 0x3170);
static_assert(offsetof(ChaoPathBank, motion) == 0x30F8);
static_assert(offsetof(ChaoPathBank, side) == 0x3120);

/* Courses 0 and 4 share the same pair of edges. */
ChaoPathBank al_course_path_bank = {
#include "assets/ChaoMain/al_course_path_bank.inc"
    al_course_path_bank_fields_0(
        al_course_path_bank.course1.left.keys, &al_course_path_bank.course1.left.channels,
        al_course_path_bank.course1.right.keys, &al_course_path_bank.course1.right.channels,
        al_course_path_bank.course3.left.keys, &al_course_path_bank.course3.left.channels,
        al_course_path_bank.course3.right.keys, &al_course_path_bank.course3.right.channels,
        al_course_path_bank.course2.left.keys, &al_course_path_bank.course2.left.channels,
        al_course_path_bank.course2.right.keys, &al_course_path_bank.course2.right.channels,
        al_course_path_bank.course5.left.keys, &al_course_path_bank.course5.left.channels,
        al_course_path_bank.course5.right.keys, &al_course_path_bank.course5.right.channels,
        al_course_path_bank.course8.left.keys, &al_course_path_bank.course8.left.channels,
        al_course_path_bank.course8.right.keys, &al_course_path_bank.course8.right.channels,
        al_course_path_bank.course7.left.keys, &al_course_path_bank.course7.left.channels,
        al_course_path_bank.course7.right.keys, &al_course_path_bank.course7.right.channels,
        al_course_path_bank.course6.left.keys, &al_course_path_bank.course6.left.channels,
        al_course_path_bank.course6.right.keys, &al_course_path_bank.course6.right.channels,
        al_course_path_bank.course4.left.keys, &al_course_path_bank.course4.left.channels,
        al_course_path_bank.course4.right.keys, &al_course_path_bank.course4.right.channels,
        al_course_path_bank.course9.left.keys, &al_course_path_bank.course9.left.channels,
        al_course_path_bank.course9.right.keys, &al_course_path_bank.course9.right.channels,
        &al_course_path_bank.course4.left.motion,
        &al_course_path_bank.course1.left.motion,
        &al_course_path_bank.course2.left.motion,
        &al_course_path_bank.course3.left.motion,
        &al_course_path_bank.course4.left.motion,
        &al_course_path_bank.course5.left.motion,
        &al_course_path_bank.course6.left.motion,
        &al_course_path_bank.course7.left.motion,
        &al_course_path_bank.course8.left.motion,
        &al_course_path_bank.course9.left.motion,
        al_course_path_bank.course4.left.keys, al_course_path_bank.course4.right.keys,
        al_course_path_bank.course1.left.keys, al_course_path_bank.course1.right.keys,
        al_course_path_bank.course2.left.keys, al_course_path_bank.course2.right.keys,
        al_course_path_bank.course3.left.keys, al_course_path_bank.course3.right.keys,
        al_course_path_bank.course4.left.keys, al_course_path_bank.course4.right.keys,
        al_course_path_bank.course5.left.keys, al_course_path_bank.course5.right.keys,
        al_course_path_bank.course6.left.keys, al_course_path_bank.course6.right.keys,
        al_course_path_bank.course7.left.keys, al_course_path_bank.course7.right.keys,
        al_course_path_bank.course8.left.keys, al_course_path_bank.course8.right.keys
    )
    al_course_path_bank_fields_0_part1(
        al_course_path_bank.course9.left.keys, al_course_path_bank.course9.right.keys
    )
};

#include "samt/ninja/njtexture.h"

const char texname_al_chao_main_barria_n01[] = {
ASSET_texname_al_chao_main_barria_n01
};
const char texname_al_chao_main_barria_n02[] = {
ASSET_texname_al_chao_main_barria_n02
};
const char texname_al_chao_main_barria_n03[] = {
ASSET_texname_al_chao_main_barria_n03
};
const char texname_al_chao_main_barria_n04[] = {
ASSET_texname_al_chao_main_barria_n04
};
const char texname_al_chao_main_barria_n05[] = {
ASSET_texname_al_chao_main_barria_n05
};
const char texname_al_chao_main_barria_n06[] = {
ASSET_texname_al_chao_main_barria_n06
};
const char texname_al_chao_main_barria_n07[] = {
ASSET_texname_al_chao_main_barria_n07
};
const char texname_al_chao_main_barria_n08[] = {
ASSET_texname_al_chao_main_barria_n08
};
const char texname_al_chao_main_barria_t01[] = {
ASSET_texname_al_chao_main_barria_t01
};
const char texname_al_chao_main_barria_t02[] = {
ASSET_texname_al_chao_main_barria_t02
};
const char texname_al_chao_main_barria_t03[] = {
ASSET_texname_al_chao_main_barria_t03
};
const char texname_al_chao_main_barria_t04[] = {
ASSET_texname_al_chao_main_barria_t04
};
const char texname_al_chao_main_barria_t05[] = {
ASSET_texname_al_chao_main_barria_t05
};
const char texname_al_chao_main_barria_t06[] = {
ASSET_texname_al_chao_main_barria_t06
};
const char texname_al_chao_main_barria_t07[] = {
ASSET_texname_al_chao_main_barria_t07
};
const char texname_al_chao_main_barria_t08[] = {
ASSET_texname_al_chao_main_barria_t08
};
const char texname_al_chao_main_barria_t09[] = {
ASSET_texname_al_chao_main_barria_t09
};
const char texname_al_chao_main_barria_t10[] = {
ASSET_texname_al_chao_main_barria_t10
};
const char texname_al_chao_main_barria_t11[] = {
ASSET_texname_al_chao_main_barria_t11
};
const char texname_al_chao_main_bomb01[] = {
ASSET_texname_al_chao_main_bomb01
};
const char texname_al_chao_main_bomb02[] = {
ASSET_texname_al_chao_main_bomb02
};
const char texname_al_chao_main_bomb03[] = {
ASSET_texname_al_chao_main_bomb03
};
const char texname_al_chao_main_bomb04[] = {
ASSET_texname_al_chao_main_bomb04
};
const char texname_al_chao_main_bomb05[] = {
ASSET_texname_al_chao_main_bomb05
};
const char texname_al_chao_main_bomb06[] = {
ASSET_texname_al_chao_main_bomb06
};
const char texname_al_chao_main_bomb07[] = {
ASSET_texname_al_chao_main_bomb07
};
const char texname_al_chao_main_bomb08[] = {
ASSET_texname_al_chao_main_bomb08
};
const char texname_al_chao_main_bomb09[] = {
ASSET_texname_al_chao_main_bomb09
};
const char texname_al_chao_main_bomb10[] = {
ASSET_texname_al_chao_main_bomb10
};
const char texname_al_chao_main_bomb11[] = {
ASSET_texname_al_chao_main_bomb11
};
const char texname_al_chao_main_bomb12[] = {
ASSET_texname_al_chao_main_bomb12
};
const char texname_al_chao_main_bomb13[] = {
ASSET_texname_al_chao_main_bomb13
};
const char texname_al_chao_main_bomb14[] = {
ASSET_texname_al_chao_main_bomb14
};
const char texname_al_chao_main_bomb15[] = {
ASSET_texname_al_chao_main_bomb15
};
const char texname_al_chao_main_bomb16[] = {
ASSET_texname_al_chao_main_bomb16
};
const char texname_al_chao_main_bubble[] = {
ASSET_texname_al_chao_main_bubble
};
const char al_common_texture_lists_dust01_text[] = {
ASSET_al_common_texture_lists_dust01_text
};
const char al_common_texture_lists_dust02_text[] = {
ASSET_al_common_texture_lists_dust02_text
};
const char al_common_texture_lists_dust03_text[] = {
ASSET_al_common_texture_lists_dust03_text
};
const char al_common_texture_lists_dust04_text[] = {
ASSET_al_common_texture_lists_dust04_text
};
const char al_common_texture_lists_dust05_text[] = {
ASSET_al_common_texture_lists_dust05_text
};
const char al_common_texture_lists_dust06_text[] = {
ASSET_al_common_texture_lists_dust06_text
};
const char al_common_texture_lists_dust07_text[] = {
ASSET_al_common_texture_lists_dust07_text
};
const char al_common_texture_lists_dust08_text[] = {
ASSET_al_common_texture_lists_dust08_text
};
const char texname_al_chao_main_exp01[] = {
ASSET_texname_al_chao_main_exp01
};
const char texname_al_chao_main_exp02[] = {
ASSET_texname_al_chao_main_exp02
};
const char texname_al_chao_main_exp03[] = {
ASSET_texname_al_chao_main_exp03
};
const char texname_al_chao_main_exp04[] = {
ASSET_texname_al_chao_main_exp04
};
const char texname_al_chao_main_exp05[] = {
ASSET_texname_al_chao_main_exp05
};
const char texname_al_chao_main_exp06[] = {
ASSET_texname_al_chao_main_exp06
};
const char texname_al_chao_main_exp07[] = {
ASSET_texname_al_chao_main_exp07
};
const char texname_al_chao_main_exp08[] = {
ASSET_texname_al_chao_main_exp08
};
const char al_common_texture_lists_flame01_text[] = {
ASSET_al_common_texture_lists_flame01_text
};
const char al_common_texture_lists_flame02_text[] = {
ASSET_al_common_texture_lists_flame02_text
};
const char al_common_texture_lists_flame03_text[] = {
ASSET_al_common_texture_lists_flame03_text
};
const char al_common_texture_lists_flame04_text[] = {
ASSET_al_common_texture_lists_flame04_text
};
const char al_common_texture_lists_flame05_text[] = {
ASSET_al_common_texture_lists_flame05_text
};
const char al_common_texture_lists_flame06_text[] = {
ASSET_al_common_texture_lists_flame06_text
};
const char al_common_texture_lists_flame07_text[] = {
ASSET_al_common_texture_lists_flame07_text
};
const char al_common_texture_lists_flame08_text[] = {
ASSET_al_common_texture_lists_flame08_text
};
const char al_common_texture_lists_flame09_text[] = {
ASSET_al_common_texture_lists_flame09_text
};
const char al_common_texture_lists_flame10_text[] = {
ASSET_al_common_texture_lists_flame10_text
};
const char al_common_texture_lists_kiran01_text[] = {
ASSET_al_common_texture_lists_kiran01_text
};
const char al_common_texture_lists_kiran02_text[] = {
ASSET_al_common_texture_lists_kiran02_text
};
const char al_common_texture_lists_kiran03_text[] = {
ASSET_al_common_texture_lists_kiran03_text
};
const char al_common_texture_lists_kiran04_text[] = {
ASSET_al_common_texture_lists_kiran04_text
};
const char texname_al_chao_main_lens01[] = {
ASSET_texname_al_chao_main_lens01
};
const char texname_al_chao_main_lens02[] = {
ASSET_texname_al_chao_main_lens02
};
const char texname_al_chao_main_lens03[] = {
ASSET_texname_al_chao_main_lens03
};
const char texname_al_chao_main_lens04[] = {
ASSET_texname_al_chao_main_lens04
};
const char texname_al_chao_main_lens05[] = {
ASSET_texname_al_chao_main_lens05
};
const char texname_al_chao_main_lens06[] = {
ASSET_texname_al_chao_main_lens06
};
const char texname_al_chao_main_lens07[] = {
ASSET_texname_al_chao_main_lens07
};
const char texname_al_chao_main_muteki01[] = {
ASSET_texname_al_chao_main_muteki01
};
const char texname_al_chao_main_muteki02[] = {
ASSET_texname_al_chao_main_muteki02
};
const char texname_al_chao_main_muteki03[] = {
ASSET_texname_al_chao_main_muteki03
};
const char texname_al_chao_main_muteki04[] = {
ASSET_texname_al_chao_main_muteki04
};
const char texname_al_chao_main_muteki05[] = {
ASSET_texname_al_chao_main_muteki05
};
const char texname_al_chao_main_muteki06[] = {
ASSET_texname_al_chao_main_muteki06
};
const char texname_al_chao_main_muteki07[] = {
ASSET_texname_al_chao_main_muteki07
};
const char texname_al_chao_main_muteki08[] = {
ASSET_texname_al_chao_main_muteki08
};
const char texname_al_chao_main_mutekiball[] = {
ASSET_texname_al_chao_main_mutekiball
};
const char texname_al_chao_main_p_exp[] = {
ASSET_texname_al_chao_main_p_exp
};
const char texname_al_chao_main_pan_jetb01[] = {
ASSET_texname_al_chao_main_pan_jetb01
};
const char texname_al_chao_main_pan_jetb02[] = {
ASSET_texname_al_chao_main_pan_jetb02
};
const char texname_al_chao_main_pan_jetb03[] = {
ASSET_texname_al_chao_main_pan_jetb03
};
const char texname_al_chao_main_panlight[] = {
ASSET_texname_al_chao_main_panlight
};
const char texname_al_chao_main_ring01[] = {
ASSET_texname_al_chao_main_ring01
};
const char texname_al_chao_main_ring02[] = {
ASSET_texname_al_chao_main_ring02
};
const char texname_al_chao_main_ring03[] = {
ASSET_texname_al_chao_main_ring03
};
const char texname_al_chao_main_ring04[] = {
ASSET_texname_al_chao_main_ring04
};
const char texname_al_chao_main_ring05[] = {
ASSET_texname_al_chao_main_ring05
};
const char texname_al_chao_main_ring06[] = {
ASSET_texname_al_chao_main_ring06
};
const char texname_al_chao_main_ring07[] = {
ASSET_texname_al_chao_main_ring07
};
const char texname_al_chao_main_ring08[] = {
ASSET_texname_al_chao_main_ring08
};
const char texname_al_chao_main_roketthrust01[] = {
ASSET_texname_al_chao_main_roketthrust01
};
const char texname_al_chao_main_roketthrust02[] = {
ASSET_texname_al_chao_main_roketthrust02
};
const char texname_al_chao_main_roketthrust03[] = {
ASSET_texname_al_chao_main_roketthrust03
};
const char texname_al_chao_main_roketthrust04[] = {
ASSET_texname_al_chao_main_roketthrust04
};
const char texname_al_chao_main_roketthrust05[] = {
ASSET_texname_al_chao_main_roketthrust05
};
const char texname_al_chao_main_roketthrust06[] = {
ASSET_texname_al_chao_main_roketthrust06
};
const char texname_al_chao_main_roketthrust07[] = {
ASSET_texname_al_chao_main_roketthrust07
};
const char texname_al_chao_main_roketthrust08[] = {
ASSET_texname_al_chao_main_roketthrust08
};
const char texname_al_chao_main_snowp01[] = {
ASSET_texname_al_chao_main_snowp01
};
const char texname_al_chao_main_snowp02[] = {
ASSET_texname_al_chao_main_snowp02
};
const char texname_al_chao_main_snowp03[] = {
ASSET_texname_al_chao_main_snowp03
};
const char texname_al_chao_main_snowp04[] = {
ASSET_texname_al_chao_main_snowp04
};
const char texname_al_chao_main_snowp05[] = {
ASSET_texname_al_chao_main_snowp05
};
const char texname_al_chao_main_snowp06[] = {
ASSET_texname_al_chao_main_snowp06
};
const char texname_al_chao_main_snowp07[] = {
ASSET_texname_al_chao_main_snowp07
};
const char texname_al_chao_main_snowp08[] = {
ASSET_texname_al_chao_main_snowp08
};
const char al_common_texture_lists_splash_a01_text[] = {
ASSET_al_common_texture_lists_splash_a01_text
};
const char al_common_texture_lists_splash_a02_text[] = {
ASSET_al_common_texture_lists_splash_a02_text
};
const char al_common_texture_lists_splash_a03_text[] = {
ASSET_al_common_texture_lists_splash_a03_text
};
const char al_common_texture_lists_splash_a04_text[] = {
ASSET_al_common_texture_lists_splash_a04_text
};
const char al_common_texture_lists_splash_a05_text[] = {
ASSET_al_common_texture_lists_splash_a05_text
};
const char al_common_texture_lists_splash_a06_text[] = {
ASSET_al_common_texture_lists_splash_a06_text
};
const char al_common_texture_lists_splash_a07_text[] = {
ASSET_al_common_texture_lists_splash_a07_text
};
const char al_common_texture_lists_splash_a08_text[] = {
ASSET_al_common_texture_lists_splash_a08_text
};
const char al_common_texture_lists_tsuchi_yama_text[] = {
ASSET_al_common_texture_lists_tsuchi_yama_text
};
const char al_common_texture_lists_watercolumn01_text[] = {
ASSET_al_common_texture_lists_watercolumn01_text
};
const char texname_al_chao_main_bombfire[] = {
ASSET_texname_al_chao_main_bombfire
};
const char texname_al_chao_main_itemp_10ring[] = {
ASSET_texname_al_chao_main_itemp_10ring
};
const char texname_al_chao_main_itemp_1up[] = {
ASSET_texname_al_chao_main_itemp_1up
};
const char texname_al_chao_main_itemp_1up2[] = {
ASSET_texname_al_chao_main_itemp_1up2
};
const char texname_al_chao_main_itemp_1up3[] = {
ASSET_texname_al_chao_main_itemp_1up3
};
const char texname_al_chao_main_itemp_1up4[] = {
ASSET_texname_al_chao_main_itemp_1up4
};
const char texname_al_chao_main_itemp_1up5[] = {
ASSET_texname_al_chao_main_itemp_1up5
};
const char texname_al_chao_main_itemp_1up6[] = {
ASSET_texname_al_chao_main_itemp_1up6
};
const char texname_al_chao_main_itemp_20ring[] = {
ASSET_texname_al_chao_main_itemp_20ring
};
const char texname_al_chao_main_itemp_5ring[] = {
ASSET_texname_al_chao_main_itemp_5ring
};
const char texname_al_chao_main_itemp_barrier[] = {
ASSET_texname_al_chao_main_itemp_barrier
};
const char texname_al_chao_main_itemp_bomb[] = {
ASSET_texname_al_chao_main_itemp_bomb
};
const char texname_al_chao_main_itemp_life[] = {
ASSET_texname_al_chao_main_itemp_life
};
const char texname_al_chao_main_itemp_magnet[] = {
ASSET_texname_al_chao_main_itemp_magnet
};
const char texname_al_chao_main_itemp_randomring[] = {
ASSET_texname_al_chao_main_itemp_randomring
};
const char texname_al_chao_main_itemp_speed[] = {
ASSET_texname_al_chao_main_itemp_speed
};
const char texname_al_chao_main_itemp_super[] = {
ASSET_texname_al_chao_main_itemp_super
};
const char al_common_texture_lists_kyotu32_marukage_text[] = {
ASSET_al_common_texture_lists_kyotu32_marukage_text
};
const char texname_al_chao_main_kyotu64_marukage[] = {
ASSET_texname_al_chao_main_kyotu64_marukage
};
const char texname_al_chao_main_sikake_01_128[] = {
ASSET_texname_al_chao_main_sikake_01_128
};
const char texname_al_chao_main_sikake_02_128[] = {
ASSET_texname_al_chao_main_sikake_02_128
};
const char texname_al_chao_main_sikake_03_64[] = {
ASSET_texname_al_chao_main_sikake_03_64
};
const char texname_al_chao_main_sikake_04_64[] = {
ASSET_texname_al_chao_main_sikake_04_64
};
const char texname_al_chao_main_sikake_05_64[] = {
ASSET_texname_al_chao_main_sikake_05_64
};
const char texname_al_chao_main_sikake_06_64[] = {
ASSET_texname_al_chao_main_sikake_06_64
};
const char texname_al_chao_main_sikake_07_64[] = {
ASSET_texname_al_chao_main_sikake_07_64
};
const char texname_al_chao_main_sikake_08_64[] = {
ASSET_texname_al_chao_main_sikake_08_64
};
const char texname_al_chao_main_sikake_09_32[] = {
ASSET_texname_al_chao_main_sikake_09_32
};
const char texname_al_chao_main_sikake_10_128[] = {
ASSET_texname_al_chao_main_sikake_10_128
};
const char texname_al_chao_main_sikake_11_64[] = {
ASSET_texname_al_chao_main_sikake_11_64
};
const char texname_al_chao_main_sikake_12_64[] = {
ASSET_texname_al_chao_main_sikake_12_64
};
const char texname_al_chao_main_sikake_13_64[] = {
ASSET_texname_al_chao_main_sikake_13_64
};
const char texname_al_chao_main_sikake_14_32[] = {
ASSET_texname_al_chao_main_sikake_14_32
};
const char texname_al_chao_main_sikake_15_64[] = {
ASSET_texname_al_chao_main_sikake_15_64
};
const char texname_al_chao_main_sikake_16_64[] = {
ASSET_texname_al_chao_main_sikake_16_64
};
const char texname_al_chao_main_sikake_17_64[] = {
ASSET_texname_al_chao_main_sikake_17_64
};
const char texname_al_chao_main_sikake_18_128[] = {
ASSET_texname_al_chao_main_sikake_18_128
};
const char texname_al_chao_main_sikake_19_128[] = {
ASSET_texname_al_chao_main_sikake_19_128
};
const char texname_al_chao_main_sikake_20_128[] = {
ASSET_texname_al_chao_main_sikake_20_128
};
const char texname_al_chao_main_sikake_21_128[] = {
ASSET_texname_al_chao_main_sikake_21_128
};
const char texname_al_chao_main_sikake_22_64[] = {
ASSET_texname_al_chao_main_sikake_22_64
};
const char texname_al_chao_main_sikake_23_64[] = {
ASSET_texname_al_chao_main_sikake_23_64
};
const char texname_al_chao_main_sikake_24_64[] = {
ASSET_texname_al_chao_main_sikake_24_64
};
const char texname_al_chao_main_sikake_25_64[] = {
ASSET_texname_al_chao_main_sikake_25_64
};
const char texname_al_chao_main_sikake_26_64[] = {
ASSET_texname_al_chao_main_sikake_26_64
};
const char texname_al_chao_main_sikake_27_64[] = {
ASSET_texname_al_chao_main_sikake_27_64
};
const char texname_al_chao_main_sikake_28_64[] = {
ASSET_texname_al_chao_main_sikake_28_64
};
const char texname_al_chao_main_sikake_29_64[] = {
ASSET_texname_al_chao_main_sikake_29_64
};
const char texname_al_chao_main_sikake_30_64[] = {
ASSET_texname_al_chao_main_sikake_30_64
};
const char texname_al_chao_main_sikake_31_128[] = {
ASSET_texname_al_chao_main_sikake_31_128
};
const char texname_al_chao_main_sikake_32_64[] = {
ASSET_texname_al_chao_main_sikake_32_64
};
const char texname_al_chao_main_sikake_33_128[] = {
ASSET_texname_al_chao_main_sikake_33_128
};
const char texname_al_chao_main_sikake_34_64[] = {
ASSET_texname_al_chao_main_sikake_34_64
};
const char texname_al_chao_main_sikake_35_32[] = {
ASSET_texname_al_chao_main_sikake_35_32
};
const char texname_al_chao_main_sikake_36_32[] = {
ASSET_texname_al_chao_main_sikake_36_32
};
const char texname_al_chao_main_sikake_37_32[] = {
ASSET_texname_al_chao_main_sikake_37_32
};
const char texname_al_chao_main_sikake_38_128[] = {
ASSET_texname_al_chao_main_sikake_38_128
};
const char texname_al_chao_main_sikake_39_128[] = {
ASSET_texname_al_chao_main_sikake_39_128
};
const char texname_al_chao_main_sikake_40_64[] = {
ASSET_texname_al_chao_main_sikake_40_64
};
const char texname_al_chao_main_sikake_41_32[] = {
ASSET_texname_al_chao_main_sikake_41_32
};
const char texname_al_chao_main_sikake_42_32[] = {
ASSET_texname_al_chao_main_sikake_42_32
};
const char texname_al_chao_main_sikake_43_32[] = {
ASSET_texname_al_chao_main_sikake_43_32
};
const char texname_al_chao_main_sikake_44_32[] = {
ASSET_texname_al_chao_main_sikake_44_32
};
const char texname_al_chao_main_sikake_45_64[] = {
ASSET_texname_al_chao_main_sikake_45_64
};
const char texname_al_chao_main_sikake_46_128[] = {
ASSET_texname_al_chao_main_sikake_46_128
};
const char texname_al_chao_main_sikake_47_128[] = {
ASSET_texname_al_chao_main_sikake_47_128
};
const char texname_al_chao_main_sikake_48_64[] = {
ASSET_texname_al_chao_main_sikake_48_64
};
const char texname_al_chao_main_sikake_49_64[] = {
ASSET_texname_al_chao_main_sikake_49_64
};
const char texname_al_chao_main_sikake_50_64[] = {
ASSET_texname_al_chao_main_sikake_50_64
};
const char texname_al_chao_main_sikake_51_64[] = {
ASSET_texname_al_chao_main_sikake_51_64
};
const char texname_al_chao_main_sikake_52_32[] = {
ASSET_texname_al_chao_main_sikake_52_32
};
const char texname_al_chao_main_thhikari01[] = {
ASSET_texname_al_chao_main_thhikari01
};
const char texname_al_chao_main_thhikari02[] = {
ASSET_texname_al_chao_main_thhikari02
};
const char texname_al_chao_main_thhikari03[] = {
ASSET_texname_al_chao_main_thhikari03
};
const char texname_al_chao_main_thhikari04[] = {
ASSET_texname_al_chao_main_thhikari04
};
const char texname_al_chao_main_thhikari05[] = {
ASSET_texname_al_chao_main_thhikari05
};
const char texname_al_chao_main_thhikari06[] = {
ASSET_texname_al_chao_main_thhikari06
};
const char texname_al_chao_main_thhikari07[] = {
ASSET_texname_al_chao_main_thhikari07
};
const char texname_al_chao_main_thhikari08[] = {
ASSET_texname_al_chao_main_thhikari08
};
const char texname_al_chao_main_thtsubu01[] = {
ASSET_texname_al_chao_main_thtsubu01
};
const char texname_al_chao_main_thtsubu02[] = {
ASSET_texname_al_chao_main_thtsubu02
};
const char texname_al_chao_main_thtsubu03[] = {
ASSET_texname_al_chao_main_thtsubu03
};
const char texname_al_chao_main_thtsubu04[] = {
ASSET_texname_al_chao_main_thtsubu04
};
const char texname_al_chao_main_thtsubu05[] = {
ASSET_texname_al_chao_main_thtsubu05
};
const char texname_al_chao_main_thtsubu06[] = {
ASSET_texname_al_chao_main_thtsubu06
};
const char texname_al_chao_main_thtsubu07[] = {
ASSET_texname_al_chao_main_thtsubu07
};
const char texname_al_chao_main_thtsubu08[] = {
ASSET_texname_al_chao_main_thtsubu08
};
const char al_common_texture_lists_efftex_common_text[] = {
ASSET_al_common_texture_lists_efftex_common_text
};
const char al_common_texture_lists_objtex_common_text[] = {
ASSET_al_common_texture_lists_objtex_common_text
};

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

NJS_TEXNAME al_efftex_common_texture_names[121] = {
#include "assets/ChaoMain/al_efftex_common_texture_names.inc"
    { al_efftex_common_texture_names_fields_0((void *)texname_al_chao_main_barria_n01) },
    { al_efftex_common_texture_names_fields_1((void *)texname_al_chao_main_barria_n02) },
    { al_efftex_common_texture_names_fields_2((void *)texname_al_chao_main_barria_n03) },
    { al_efftex_common_texture_names_fields_3((void *)texname_al_chao_main_barria_n04) },
    { al_efftex_common_texture_names_fields_4((void *)texname_al_chao_main_barria_n05) },
    { al_efftex_common_texture_names_fields_5((void *)texname_al_chao_main_barria_n06) },
    { al_efftex_common_texture_names_fields_6((void *)texname_al_chao_main_barria_n07) },
    { al_efftex_common_texture_names_fields_7((void *)texname_al_chao_main_barria_n08) },
    { al_efftex_common_texture_names_fields_8((void *)texname_al_chao_main_barria_t01) },
    { al_efftex_common_texture_names_fields_9((void *)texname_al_chao_main_barria_t02) },
    { al_efftex_common_texture_names_fields_10((void *)texname_al_chao_main_barria_t03) },
    { al_efftex_common_texture_names_fields_11((void *)texname_al_chao_main_barria_t04) },
    { al_efftex_common_texture_names_fields_12((void *)texname_al_chao_main_barria_t05) },
    { al_efftex_common_texture_names_fields_13((void *)texname_al_chao_main_barria_t06) },
    { al_efftex_common_texture_names_fields_14((void *)texname_al_chao_main_barria_t07) },
    { al_efftex_common_texture_names_fields_15((void *)texname_al_chao_main_barria_t08) },
    { al_efftex_common_texture_names_fields_16((void *)texname_al_chao_main_barria_t09) },
    { al_efftex_common_texture_names_fields_17((void *)texname_al_chao_main_barria_t10) },
    { al_efftex_common_texture_names_fields_18((void *)texname_al_chao_main_barria_t11) },
    { al_efftex_common_texture_names_fields_19((void *)texname_al_chao_main_bomb01) },
    { al_efftex_common_texture_names_fields_20((void *)texname_al_chao_main_bomb02) },
    { al_efftex_common_texture_names_fields_21((void *)texname_al_chao_main_bomb03) },
    { al_efftex_common_texture_names_fields_22((void *)texname_al_chao_main_bomb04) },
    { al_efftex_common_texture_names_fields_23((void *)texname_al_chao_main_bomb05) },
    { al_efftex_common_texture_names_fields_24((void *)texname_al_chao_main_bomb06) },
    { al_efftex_common_texture_names_fields_25((void *)texname_al_chao_main_bomb07) },
    { al_efftex_common_texture_names_fields_26((void *)texname_al_chao_main_bomb08) },
    { al_efftex_common_texture_names_fields_27((void *)texname_al_chao_main_bomb09) },
    { al_efftex_common_texture_names_fields_28((void *)texname_al_chao_main_bomb10) },
    { al_efftex_common_texture_names_fields_29((void *)texname_al_chao_main_bomb11) },
    { al_efftex_common_texture_names_fields_30((void *)texname_al_chao_main_bomb12) },
    { al_efftex_common_texture_names_fields_31((void *)texname_al_chao_main_bomb13) },
    { al_efftex_common_texture_names_fields_32((void *)texname_al_chao_main_bomb14) },
    { al_efftex_common_texture_names_fields_33((void *)texname_al_chao_main_bomb15) },
    { al_efftex_common_texture_names_fields_34((void *)texname_al_chao_main_bomb16) },
    { al_efftex_common_texture_names_fields_35((void *)texname_al_chao_main_bubble) },
    { al_efftex_common_texture_names_fields_36((void *)al_common_texture_lists_dust01_text) },
    { al_efftex_common_texture_names_fields_37((void *)al_common_texture_lists_dust02_text) },
    { al_efftex_common_texture_names_fields_38((void *)al_common_texture_lists_dust03_text) },
    { al_efftex_common_texture_names_fields_39((void *)al_common_texture_lists_dust04_text) },
    { al_efftex_common_texture_names_fields_40((void *)al_common_texture_lists_dust05_text) },
    { al_efftex_common_texture_names_fields_41((void *)al_common_texture_lists_dust06_text) },
    { al_efftex_common_texture_names_fields_42((void *)al_common_texture_lists_dust07_text) },
    { al_efftex_common_texture_names_fields_43((void *)al_common_texture_lists_dust08_text) },
    { al_efftex_common_texture_names_fields_44((void *)texname_al_chao_main_exp01) },
    { al_efftex_common_texture_names_fields_45((void *)texname_al_chao_main_exp02) },
    { al_efftex_common_texture_names_fields_46((void *)texname_al_chao_main_exp03) },
    { al_efftex_common_texture_names_fields_47((void *)texname_al_chao_main_exp04) },
    { al_efftex_common_texture_names_fields_48((void *)texname_al_chao_main_exp05) },
    { al_efftex_common_texture_names_fields_49((void *)texname_al_chao_main_exp06) },
    { al_efftex_common_texture_names_fields_50((void *)texname_al_chao_main_exp07) },
    { al_efftex_common_texture_names_fields_51((void *)texname_al_chao_main_exp08) },
    { al_efftex_common_texture_names_fields_52((void *)al_common_texture_lists_flame01_text) },
    { al_efftex_common_texture_names_fields_53((void *)al_common_texture_lists_flame02_text) },
    { al_efftex_common_texture_names_fields_54((void *)al_common_texture_lists_flame03_text) },
    { al_efftex_common_texture_names_fields_55((void *)al_common_texture_lists_flame04_text) },
    { al_efftex_common_texture_names_fields_56((void *)al_common_texture_lists_flame05_text) },
    { al_efftex_common_texture_names_fields_57((void *)al_common_texture_lists_flame06_text) },
    { al_efftex_common_texture_names_fields_58((void *)al_common_texture_lists_flame07_text) },
    { al_efftex_common_texture_names_fields_59((void *)al_common_texture_lists_flame08_text) },
    { al_efftex_common_texture_names_fields_60((void *)al_common_texture_lists_flame09_text) },
    { al_efftex_common_texture_names_fields_61((void *)al_common_texture_lists_flame10_text) },
    { al_efftex_common_texture_names_fields_62((void *)al_common_texture_lists_kiran01_text) },
    { al_efftex_common_texture_names_fields_63((void *)al_common_texture_lists_kiran02_text) },
    { al_efftex_common_texture_names_fields_64((void *)al_common_texture_lists_kiran03_text) },
    { al_efftex_common_texture_names_fields_65((void *)al_common_texture_lists_kiran04_text) },
    { al_efftex_common_texture_names_fields_66((void *)texname_al_chao_main_lens01) },
    { al_efftex_common_texture_names_fields_67((void *)texname_al_chao_main_lens02) },
    { al_efftex_common_texture_names_fields_68((void *)texname_al_chao_main_lens03) },
    { al_efftex_common_texture_names_fields_69((void *)texname_al_chao_main_lens04) },
    { al_efftex_common_texture_names_fields_70((void *)texname_al_chao_main_lens05) },
    { al_efftex_common_texture_names_fields_71((void *)texname_al_chao_main_lens06) },
    { al_efftex_common_texture_names_fields_72((void *)texname_al_chao_main_lens07) },
    { al_efftex_common_texture_names_fields_73((void *)texname_al_chao_main_muteki01) },
    { al_efftex_common_texture_names_fields_74((void *)texname_al_chao_main_muteki02) },
    { al_efftex_common_texture_names_fields_75((void *)texname_al_chao_main_muteki03) },
    { al_efftex_common_texture_names_fields_76((void *)texname_al_chao_main_muteki04) },
    { al_efftex_common_texture_names_fields_77((void *)texname_al_chao_main_muteki05) },
    { al_efftex_common_texture_names_fields_78((void *)texname_al_chao_main_muteki06) },
    { al_efftex_common_texture_names_fields_79((void *)texname_al_chao_main_muteki07) },
    { al_efftex_common_texture_names_fields_80((void *)texname_al_chao_main_muteki08) },
    { al_efftex_common_texture_names_fields_81((void *)texname_al_chao_main_mutekiball) },
    { al_efftex_common_texture_names_fields_82((void *)texname_al_chao_main_p_exp) },
    { al_efftex_common_texture_names_fields_83((void *)texname_al_chao_main_pan_jetb01) },
    { al_efftex_common_texture_names_fields_84((void *)texname_al_chao_main_pan_jetb02) },
    { al_efftex_common_texture_names_fields_85((void *)texname_al_chao_main_pan_jetb03) },
    { al_efftex_common_texture_names_fields_86((void *)texname_al_chao_main_panlight) },
    { al_efftex_common_texture_names_fields_87((void *)texname_al_chao_main_ring01) },
    { al_efftex_common_texture_names_fields_88((void *)texname_al_chao_main_ring02) },
    { al_efftex_common_texture_names_fields_89((void *)texname_al_chao_main_ring03) },
    { al_efftex_common_texture_names_fields_90((void *)texname_al_chao_main_ring04) },
    { al_efftex_common_texture_names_fields_91((void *)texname_al_chao_main_ring05) },
    { al_efftex_common_texture_names_fields_92((void *)texname_al_chao_main_ring06) },
    { al_efftex_common_texture_names_fields_93((void *)texname_al_chao_main_ring07) },
    { al_efftex_common_texture_names_fields_94((void *)texname_al_chao_main_ring08) },
    { al_efftex_common_texture_names_fields_95((void *)texname_al_chao_main_roketthrust01) },
    { al_efftex_common_texture_names_fields_96((void *)texname_al_chao_main_roketthrust02) },
    { al_efftex_common_texture_names_fields_97((void *)texname_al_chao_main_roketthrust03) },
    { al_efftex_common_texture_names_fields_98((void *)texname_al_chao_main_roketthrust04) },
    { al_efftex_common_texture_names_fields_99((void *)texname_al_chao_main_roketthrust05) },
    { al_efftex_common_texture_names_fields_100((void *)texname_al_chao_main_roketthrust06) },
    { al_efftex_common_texture_names_fields_101((void *)texname_al_chao_main_roketthrust07) },
    { al_efftex_common_texture_names_fields_102((void *)texname_al_chao_main_roketthrust08) },
    { al_efftex_common_texture_names_fields_103((void *)texname_al_chao_main_snowp01) },
    { al_efftex_common_texture_names_fields_104((void *)texname_al_chao_main_snowp02) },
    { al_efftex_common_texture_names_fields_105((void *)texname_al_chao_main_snowp03) },
    { al_efftex_common_texture_names_fields_106((void *)texname_al_chao_main_snowp04) },
    { al_efftex_common_texture_names_fields_107((void *)texname_al_chao_main_snowp05) },
    { al_efftex_common_texture_names_fields_108((void *)texname_al_chao_main_snowp06) },
    { al_efftex_common_texture_names_fields_109((void *)texname_al_chao_main_snowp07) },
    { al_efftex_common_texture_names_fields_110((void *)texname_al_chao_main_snowp08) },
    { al_efftex_common_texture_names_fields_111((void *)al_common_texture_lists_splash_a01_text) },
    { al_efftex_common_texture_names_fields_112((void *)al_common_texture_lists_splash_a02_text) },
    { al_efftex_common_texture_names_fields_113((void *)al_common_texture_lists_splash_a03_text) },
    { al_efftex_common_texture_names_fields_114((void *)al_common_texture_lists_splash_a04_text) },
    { al_efftex_common_texture_names_fields_115((void *)al_common_texture_lists_splash_a05_text) },
    { al_efftex_common_texture_names_fields_116((void *)al_common_texture_lists_splash_a06_text) },
    { al_efftex_common_texture_names_fields_117((void *)al_common_texture_lists_splash_a07_text) },
    { al_efftex_common_texture_names_fields_118((void *)al_common_texture_lists_splash_a08_text) },
    { al_efftex_common_texture_names_fields_119((void *)al_common_texture_lists_tsuchi_yama_text) },
    { al_efftex_common_texture_names_fields_120((void *)al_common_texture_lists_watercolumn01_text) },
};

NJS_TEXLIST al_efftex_common_textures = {
#include "assets/ChaoMain/al_efftex_common_textures.inc"
    al_efftex_common_textures_fields_0(al_efftex_common_texture_names)
};

NJS_TEXNAME al_objtex_common_texture_names[87] = {
#include "assets/ChaoMain/al_objtex_common_texture_names.inc"
    { al_objtex_common_texture_names_fields_0((void *)texname_al_chao_main_bombfire) },
    { al_objtex_common_texture_names_fields_1((void *)texname_al_chao_main_itemp_10ring) },
    { al_objtex_common_texture_names_fields_2((void *)texname_al_chao_main_itemp_1up) },
    { al_objtex_common_texture_names_fields_3((void *)texname_al_chao_main_itemp_1up2) },
    { al_objtex_common_texture_names_fields_4((void *)texname_al_chao_main_itemp_1up3) },
    { al_objtex_common_texture_names_fields_5((void *)texname_al_chao_main_itemp_1up4) },
    { al_objtex_common_texture_names_fields_6((void *)texname_al_chao_main_itemp_1up5) },
    { al_objtex_common_texture_names_fields_7((void *)texname_al_chao_main_itemp_1up6) },
    { al_objtex_common_texture_names_fields_8((void *)texname_al_chao_main_itemp_20ring) },
    { al_objtex_common_texture_names_fields_9((void *)texname_al_chao_main_itemp_5ring) },
    { al_objtex_common_texture_names_fields_10((void *)texname_al_chao_main_itemp_barrier) },
    { al_objtex_common_texture_names_fields_11((void *)texname_al_chao_main_itemp_bomb) },
    { al_objtex_common_texture_names_fields_12((void *)texname_al_chao_main_itemp_life) },
    { al_objtex_common_texture_names_fields_13((void *)texname_al_chao_main_itemp_magnet) },
    { al_objtex_common_texture_names_fields_14((void *)texname_al_chao_main_itemp_randomring) },
    { al_objtex_common_texture_names_fields_15((void *)texname_al_chao_main_itemp_speed) },
    { al_objtex_common_texture_names_fields_16((void *)texname_al_chao_main_itemp_super) },
    { al_objtex_common_texture_names_fields_17((void *)al_common_texture_lists_kyotu32_marukage_text) },
    { al_objtex_common_texture_names_fields_18((void *)texname_al_chao_main_kyotu64_marukage) },
    { al_objtex_common_texture_names_fields_19((void *)texname_al_chao_main_sikake_01_128) },
    { al_objtex_common_texture_names_fields_20((void *)texname_al_chao_main_sikake_02_128) },
    { al_objtex_common_texture_names_fields_21((void *)texname_al_chao_main_sikake_03_64) },
    { al_objtex_common_texture_names_fields_22((void *)texname_al_chao_main_sikake_04_64) },
    { al_objtex_common_texture_names_fields_23((void *)texname_al_chao_main_sikake_05_64) },
    { al_objtex_common_texture_names_fields_24((void *)texname_al_chao_main_sikake_06_64) },
    { al_objtex_common_texture_names_fields_25((void *)texname_al_chao_main_sikake_07_64) },
    { al_objtex_common_texture_names_fields_26((void *)texname_al_chao_main_sikake_08_64) },
    { al_objtex_common_texture_names_fields_27((void *)texname_al_chao_main_sikake_09_32) },
    { al_objtex_common_texture_names_fields_28((void *)texname_al_chao_main_sikake_10_128) },
    { al_objtex_common_texture_names_fields_29((void *)texname_al_chao_main_sikake_11_64) },
    { al_objtex_common_texture_names_fields_30((void *)texname_al_chao_main_sikake_12_64) },
    { al_objtex_common_texture_names_fields_31((void *)texname_al_chao_main_sikake_13_64) },
    { al_objtex_common_texture_names_fields_32((void *)texname_al_chao_main_sikake_14_32) },
    { al_objtex_common_texture_names_fields_33((void *)texname_al_chao_main_sikake_15_64) },
    { al_objtex_common_texture_names_fields_34((void *)texname_al_chao_main_sikake_16_64) },
    { al_objtex_common_texture_names_fields_35((void *)texname_al_chao_main_sikake_17_64) },
    { al_objtex_common_texture_names_fields_36((void *)texname_al_chao_main_sikake_18_128) },
    { al_objtex_common_texture_names_fields_37((void *)texname_al_chao_main_sikake_19_128) },
    { al_objtex_common_texture_names_fields_38((void *)texname_al_chao_main_sikake_20_128) },
    { al_objtex_common_texture_names_fields_39((void *)texname_al_chao_main_sikake_21_128) },
    { al_objtex_common_texture_names_fields_40((void *)texname_al_chao_main_sikake_22_64) },
    { al_objtex_common_texture_names_fields_41((void *)texname_al_chao_main_sikake_23_64) },
    { al_objtex_common_texture_names_fields_42((void *)texname_al_chao_main_sikake_24_64) },
    { al_objtex_common_texture_names_fields_43((void *)texname_al_chao_main_sikake_25_64) },
    { al_objtex_common_texture_names_fields_44((void *)texname_al_chao_main_sikake_26_64) },
    { al_objtex_common_texture_names_fields_45((void *)texname_al_chao_main_sikake_27_64) },
    { al_objtex_common_texture_names_fields_46((void *)texname_al_chao_main_sikake_28_64) },
    { al_objtex_common_texture_names_fields_47((void *)texname_al_chao_main_sikake_29_64) },
    { al_objtex_common_texture_names_fields_48((void *)texname_al_chao_main_sikake_30_64) },
    { al_objtex_common_texture_names_fields_49((void *)texname_al_chao_main_sikake_31_128) },
    { al_objtex_common_texture_names_fields_50((void *)texname_al_chao_main_sikake_32_64) },
    { al_objtex_common_texture_names_fields_51((void *)texname_al_chao_main_sikake_33_128) },
    { al_objtex_common_texture_names_fields_52((void *)texname_al_chao_main_sikake_34_64) },
    { al_objtex_common_texture_names_fields_53((void *)texname_al_chao_main_sikake_35_32) },
    { al_objtex_common_texture_names_fields_54((void *)texname_al_chao_main_sikake_36_32) },
    { al_objtex_common_texture_names_fields_55((void *)texname_al_chao_main_sikake_37_32) },
    { al_objtex_common_texture_names_fields_56((void *)texname_al_chao_main_sikake_38_128) },
    { al_objtex_common_texture_names_fields_57((void *)texname_al_chao_main_sikake_39_128) },
    { al_objtex_common_texture_names_fields_58((void *)texname_al_chao_main_sikake_40_64) },
    { al_objtex_common_texture_names_fields_59((void *)texname_al_chao_main_sikake_41_32) },
    { al_objtex_common_texture_names_fields_60((void *)texname_al_chao_main_sikake_42_32) },
    { al_objtex_common_texture_names_fields_61((void *)texname_al_chao_main_sikake_43_32) },
    { al_objtex_common_texture_names_fields_62((void *)texname_al_chao_main_sikake_44_32) },
    { al_objtex_common_texture_names_fields_63((void *)texname_al_chao_main_sikake_45_64) },
    { al_objtex_common_texture_names_fields_64((void *)texname_al_chao_main_sikake_46_128) },
    { al_objtex_common_texture_names_fields_65((void *)texname_al_chao_main_sikake_47_128) },
    { al_objtex_common_texture_names_fields_66((void *)texname_al_chao_main_sikake_48_64) },
    { al_objtex_common_texture_names_fields_67((void *)texname_al_chao_main_sikake_49_64) },
    { al_objtex_common_texture_names_fields_68((void *)texname_al_chao_main_sikake_50_64) },
    { al_objtex_common_texture_names_fields_69((void *)texname_al_chao_main_sikake_51_64) },
    { al_objtex_common_texture_names_fields_70((void *)texname_al_chao_main_sikake_52_32) },
    { al_objtex_common_texture_names_fields_71((void *)texname_al_chao_main_thhikari01) },
    { al_objtex_common_texture_names_fields_72((void *)texname_al_chao_main_thhikari02) },
    { al_objtex_common_texture_names_fields_73((void *)texname_al_chao_main_thhikari03) },
    { al_objtex_common_texture_names_fields_74((void *)texname_al_chao_main_thhikari04) },
    { al_objtex_common_texture_names_fields_75((void *)texname_al_chao_main_thhikari05) },
    { al_objtex_common_texture_names_fields_76((void *)texname_al_chao_main_thhikari06) },
    { al_objtex_common_texture_names_fields_77((void *)texname_al_chao_main_thhikari07) },
    { al_objtex_common_texture_names_fields_78((void *)texname_al_chao_main_thhikari08) },
    { al_objtex_common_texture_names_fields_79((void *)texname_al_chao_main_thtsubu01) },
    { al_objtex_common_texture_names_fields_80((void *)texname_al_chao_main_thtsubu02) },
    { al_objtex_common_texture_names_fields_81((void *)texname_al_chao_main_thtsubu03) },
    { al_objtex_common_texture_names_fields_82((void *)texname_al_chao_main_thtsubu04) },
    { al_objtex_common_texture_names_fields_83((void *)texname_al_chao_main_thtsubu05) },
    { al_objtex_common_texture_names_fields_84((void *)texname_al_chao_main_thtsubu06) },
    { al_objtex_common_texture_names_fields_85((void *)texname_al_chao_main_thtsubu07) },
    { al_objtex_common_texture_names_fields_86((void *)texname_al_chao_main_thtsubu08) },
};

NJS_TEXLIST al_objtex_common_textures = {
#include "assets/ChaoMain/al_objtex_common_textures.inc"
    al_objtex_common_textures_fields_0(al_objtex_common_texture_names)
};

#include <include/chao/shared/al_garden_textures.h>

extern NJS_TEXLIST alRippleTextureList;
extern NJS_TEXLIST SparkParticleTextureList;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST al_create_dust_particle_textures;
extern NJS_TEXLIST al_burst_particle_textures;
extern NJS_TEXLIST al_flame_particle_textures;
extern NJS_TEXLIST al_splash_particle_textures;
extern NJS_TEXLIST al_efftex_common_textures;
extern NJS_TEXLIST al_objtex_common_textures;
extern const char al_common_texture_lists_efftex_common_text[];
extern const char al_common_texture_lists_objtex_common_text[];

NJS_TEXLIST *al_effect_texture_lists[8] = {
#include "assets/ChaoMain/al_effect_texture_lists.inc"
    al_effect_texture_lists_fields_0(&alRippleTextureList, &SparkParticleTextureList, &hudEffectTextureList, &al_create_dust_particle_textures, &al_burst_particle_textures, &al_flame_particle_textures, &al_splash_particle_textures),
};

NJS_TEXLIST **al_effect_texture_list_groups[2] = { al_effect_texture_lists, NULL };

TEX_PVMTABLE al_common_texture_archives[3] = {
    { (char *)al_common_texture_lists_efftex_common_text, &al_efftex_common_textures },
    { (char *)al_common_texture_lists_objtex_common_text, &al_objtex_common_textures },
    { NULL, NULL }
};

static_assert(sizeof(al_effect_texture_lists) == 0x20);
static_assert(sizeof(al_effect_texture_list_groups) == 8);
static_assert(sizeof(al_common_texture_archives) == 0x18);
