#include "assets/stg00D/bombfire_model.inc"

#include "src/OBJECT/shared/assets/effects/explosions/bombfire_model.inc"

u32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;
u32 shared_bombfire_blend_end_color[2] __attribute__((aligned(8))) = {
ASSET_shared_bombfire_blend_end_color
};
#include "samt/core.h"
#include "samt/shinobi/sg_xpt.h"

#include "common/ef_crash3d.h"

Float debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;

Float debrisFragmentGravity =
ASSET_debrisFragmentGravity
;

Sint32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;

Float debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};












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
extern NJS_TEXNAME basic_test_shared_bombfire_texture_names[10];
extern NJS_TEXLIST basic_test_shared_bombfire_texture_list;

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

NJS_TEXNAME basic_test_shared_bombfire_texture_names[10] = {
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

NJS_TEXLIST basic_test_shared_bombfire_texture_list = {
#include "assets/boss_last1D/shared_data100_acf80_texture_lists.inc"
    shared_data100_acf80_texture_lists_fields_0(basic_test_shared_bombfire_texture_names)
};

#include "assets/stg00D/item_icon_textures.inc"

#include <src/OBJECT/shared/assets/collectible/rewards/item_icon_textures.inc>
#include <samt/sonic/task.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <include/chao/shared/al_particle_gc_local.h>

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task* HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

char basic_test_kiran01_label[8] __attribute__((aligned(8))) = "kiran01";
char basic_test_kiran02_label[8] __attribute__((aligned(4))) = "kiran02";
char basic_test_kiran03_label[8] __attribute__((aligned(4))) = "kiran03";
char basic_test_kiran04_label[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME basic_test_item_icon_textures_texture_list_names[4] = {
#include "assets/stg00D/basic_test_item_icon_textures_texture_list_names.inc"
    { basic_test_item_icon_textures_texture_list_names_fields_0(basic_test_kiran01_label) },
    { basic_test_item_icon_textures_texture_list_names_fields_1(basic_test_kiran02_label) },
    { basic_test_item_icon_textures_texture_list_names_fields_2(basic_test_kiran03_label) },
    { basic_test_item_icon_textures_texture_list_names_fields_3(basic_test_kiran04_label) },
};

NJS_TEXLIST basic_test_item_icon_textures_texture_list = {
#include "assets/stg00D/basic_test_item_icon_textures_texture_list.inc"
    basic_test_item_icon_textures_texture_list_fields_0(basic_test_item_icon_textures_texture_list_names)
};

#include "common/spark_particle.h"

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &basic_test_item_icon_textures_texture_list, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL,
};

GC_FLOAT_PHASE_INITIAL basic_test_item_icon_textures_particle_initial_state = {
#include "assets/stg00D/basic_test_item_icon_textures_particle_initial_state.inc"
    basic_test_item_icon_textures_particle_initial_state_fields_0(NULL)
};

extern NJS_TEXLIST shared_dust_texture_list;
s32 PhaseUpdateFadingParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR basic_test_item_icon_textures_particle_descriptors = {
    2u, &shared_dust_texture_list, 0u, 8u,
    0.11f, 0.98f, 0.0065f, 0.03f,
    PhaseUpdateFadingParticle, 75000.0f, &basic_test_item_icon_textures_particle_initial_state, 0u, NULL, NULL,
};
