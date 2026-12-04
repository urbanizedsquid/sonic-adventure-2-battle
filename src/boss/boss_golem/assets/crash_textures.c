
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <include/chao/shared/al_particle_gc_local.h>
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

extern char debrisFragmentEffectTaskName[14];
extern char egg_golem_flame01_label_2[8];
extern char egg_golem_flame02_label_2[8];
extern char egg_golem_flame03_label_2[8];
extern char egg_golem_flame04_label_2[8];
extern char egg_golem_flame05_label_2[8];
extern char egg_golem_flame06_label_2[8];
extern char egg_golem_flame07_label_2[8];
extern char egg_golem_flame08_label_2[8];
extern char egg_golem_flame09_label_2[8];
extern char egg_golem_flame10_label_2[8];
extern NJS_TEXNAME egg_golem_crash_textures_texture_list_names[10];
extern NJS_TEXLIST egg_golem_crash_textures_texture_list;

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char egg_golem_flame01_label_2[8] __attribute__((aligned(4))) = "flame01";

char egg_golem_flame02_label_2[8] __attribute__((aligned(4))) = "flame02";

char egg_golem_flame03_label_2[8] __attribute__((aligned(4))) = "flame03";

char egg_golem_flame04_label_2[8] __attribute__((aligned(4))) = "flame04";

char egg_golem_flame05_label_2[8] __attribute__((aligned(4))) = "flame05";

char egg_golem_flame06_label_2[8] __attribute__((aligned(4))) = "flame06";

char egg_golem_flame07_label_2[8] __attribute__((aligned(4))) = "flame07";

char egg_golem_flame08_label_2[8] __attribute__((aligned(4))) = "flame08";

char egg_golem_flame09_label_2[8] __attribute__((aligned(4))) = "flame09";

char egg_golem_flame10_label_2[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME egg_golem_crash_textures_texture_list_names[10] = {
#include "assets/Boss_GolemD/egg_golem_crash_textures_texture_list_names.inc"
    { egg_golem_crash_textures_texture_list_names_fields_0(egg_golem_flame01_label_2) },
    { egg_golem_crash_textures_texture_list_names_fields_1(egg_golem_flame02_label_2) },
    { egg_golem_crash_textures_texture_list_names_fields_2(egg_golem_flame03_label_2) },
    { egg_golem_crash_textures_texture_list_names_fields_3(egg_golem_flame04_label_2) },
    { egg_golem_crash_textures_texture_list_names_fields_4(egg_golem_flame05_label_2) },
    { egg_golem_crash_textures_texture_list_names_fields_5(egg_golem_flame06_label_2) },
    { egg_golem_crash_textures_texture_list_names_fields_6(egg_golem_flame07_label_2) },
    { egg_golem_crash_textures_texture_list_names_fields_7(egg_golem_flame08_label_2) },
    { egg_golem_crash_textures_texture_list_names_fields_8(egg_golem_flame09_label_2) },
    { egg_golem_crash_textures_texture_list_names_fields_9(egg_golem_flame10_label_2) },
};

NJS_TEXLIST egg_golem_crash_textures_texture_list = {
#include "assets/Boss_GolemD/egg_golem_crash_textures_texture_list.inc"
    egg_golem_crash_textures_texture_list_fields_0(egg_golem_crash_textures_texture_list_names)
};

s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1, &egg_golem_crash_textures_texture_list, 0, 10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};
