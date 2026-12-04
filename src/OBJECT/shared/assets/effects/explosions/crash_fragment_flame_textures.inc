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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char debrisFragmentEffectTaskName[14];
extern char basic_test_flame01_label[8];
extern char basic_test_flame02_label[8];
extern char basic_test_flame03_label[8];
extern char basic_test_flame04_label[8];
extern char basic_test_flame05_label[8];
extern char basic_test_flame06_label[8];
extern char basic_test_flame07_label[8];
extern char basic_test_flame08_label[8];
extern char basic_test_flame09_label[8];
extern char basic_test_flame10_label[8];
extern NJS_TEXNAME stg53_flame_effect_textures_pointer_table[10];
extern NJS_TEXLIST boss_last1_crash_fragment_flame_textures_texture_list;

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char basic_test_flame01_label[8] __attribute__((aligned(4))) = "flame01";

char basic_test_flame02_label[8] __attribute__((aligned(4))) = "flame02";

char basic_test_flame03_label[8] __attribute__((aligned(4))) = "flame03";

char basic_test_flame04_label[8] __attribute__((aligned(4))) = "flame04";

char basic_test_flame05_label[8] __attribute__((aligned(4))) = "flame05";

char basic_test_flame06_label[8] __attribute__((aligned(4))) = "flame06";

char basic_test_flame07_label[8] __attribute__((aligned(4))) = "flame07";

char basic_test_flame08_label[8] __attribute__((aligned(4))) = "flame08";

char basic_test_flame09_label[8] __attribute__((aligned(4))) = "flame09";

char basic_test_flame10_label[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME stg53_flame_effect_textures_pointer_table[10] = {
#include "assets/boss_last1D/shared_data100_acf80_texture_names.inc"
    { shared_data100_acf80_texture_names_fields_0(basic_test_flame01_label) },
    { shared_data100_acf80_texture_names_fields_1(basic_test_flame02_label) },
    { shared_data100_acf80_texture_names_fields_2(basic_test_flame03_label) },
    { shared_data100_acf80_texture_names_fields_3(basic_test_flame04_label) },
    { shared_data100_acf80_texture_names_fields_4(basic_test_flame05_label) },
    { shared_data100_acf80_texture_names_fields_5(basic_test_flame06_label) },
    { shared_data100_acf80_texture_names_fields_6(basic_test_flame07_label) },
    { shared_data100_acf80_texture_names_fields_7(basic_test_flame08_label) },
    { shared_data100_acf80_texture_names_fields_8(basic_test_flame09_label) },
    { shared_data100_acf80_texture_names_fields_9(basic_test_flame10_label) },
};

NJS_TEXLIST boss_last1_crash_fragment_flame_textures_texture_list = {
#include "assets/boss_last1D/shared_data100_acf80_texture_lists.inc"
    shared_data100_acf80_texture_lists_fields_0(stg53_flame_effect_textures_pointer_table)
};
