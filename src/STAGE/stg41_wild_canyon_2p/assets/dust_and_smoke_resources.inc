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

extern char TextureNameDust01[7];
extern char TextureNameDust02[7];
extern char TextureNameDust03[7];
extern char TextureNameDust04[7];
extern char TextureNameDust05[7];
extern char TextureNameDust06[7];
extern char TextureNameDust07[7];
extern char TextureNameDust08[7];
extern NJS_TEXNAME wild_canyon_2p_dust_and_smoke_texture_names[8];
extern NJS_TEXLIST wild_canyon_2p_dust_and_smoke_texture_list;

char TextureNameDust01[7] __attribute__((aligned(4))) = "dust01";

char TextureNameDust02[7] __attribute__((aligned(4))) = "dust02";

char TextureNameDust03[7] __attribute__((aligned(4))) = "dust03";

char TextureNameDust04[7] __attribute__((aligned(4))) = "dust04";

char TextureNameDust05[7] __attribute__((aligned(4))) = "dust05";

char TextureNameDust06[7] __attribute__((aligned(4))) = "dust06";

char TextureNameDust07[7] __attribute__((aligned(4))) = "dust07";

char TextureNameDust08[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME wild_canyon_2p_dust_and_smoke_texture_names[8] = {
#include "assets/stg41D/wild_canyon_2p_dust_and_smoke_texture_names.inc"
    { wild_canyon_2p_dust_and_smoke_texture_names_fields_0(TextureNameDust01) },
    { wild_canyon_2p_dust_and_smoke_texture_names_fields_1(TextureNameDust02) },
    { wild_canyon_2p_dust_and_smoke_texture_names_fields_2(TextureNameDust03) },
    { wild_canyon_2p_dust_and_smoke_texture_names_fields_3(TextureNameDust04) },
    { wild_canyon_2p_dust_and_smoke_texture_names_fields_4(TextureNameDust05) },
    { wild_canyon_2p_dust_and_smoke_texture_names_fields_5(TextureNameDust06) },
    { wild_canyon_2p_dust_and_smoke_texture_names_fields_6(TextureNameDust07) },
    { wild_canyon_2p_dust_and_smoke_texture_names_fields_7(TextureNameDust08) },
};

NJS_TEXLIST wild_canyon_2p_dust_and_smoke_texture_list = {
#include "assets/stg41D/wild_canyon_2p_dust_and_smoke_texture_list.inc"
    wild_canyon_2p_dust_and_smoke_texture_list_fields_0(wild_canyon_2p_dust_and_smoke_texture_names)
};

extern NJS_TEXLIST wild_canyon_2p_dust_and_smoke_texture_list;
extern s32 PhaseParticleUpdateFading(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateSimple(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_INITIAL wild_canyon_2p_dust_and_smoke_gc_float_phase_initial_01 = {
#include "assets/stg41D/wild_canyon_2p_dust_and_smoke_gc_float_phase_initial_01.inc"
    wild_canyon_2p_dust_and_smoke_gc_float_phase_initial_01_fields_0(NULL)
};

GC_FLOAT_PHASE_STYLE wild_canyon_2p_dust_and_smoke_gc_float_phase_style_01 = { 2u, &wild_canyon_2p_dust_and_smoke_texture_list, 0u, 8u, 0.150000006f, 0.964999974f, 0.000199999995f, 0.0799999982f, PhaseParticleUpdateFading, 22500.0f, &wild_canyon_2p_dust_and_smoke_gc_float_phase_initial_01, 0u, NULL, NULL };

GC_FLOAT_PHASE_STYLE wild_canyon_2p_dust_and_smoke_gc_float_phase_style_02 = {
    0x1u, &wild_canyon_2p_dust_and_smoke_texture_list, 0u, 8u, 0.11f, 0.93f, 0.0065f, 0.05f, PhaseParticleUpdateFading, 75000.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE wild_canyon_2p_dust_and_smoke_gc_float_phase_style_03 = {
    0x1u, &wild_canyon_2p_dust_and_smoke_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, PhaseParticleUpdate, 22500.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE wild_canyon_2p_dust_and_smoke_gc_float_phase_style_04 = {
    0x101u, &wild_canyon_2p_dust_and_smoke_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, PhaseParticleUpdateSimple, 14400.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE wild_canyon_2p_dust_and_smoke_gc_float_phase_style_05 = {
    0x101u, &wild_canyon_2p_dust_and_smoke_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, PhaseParticleUpdateDirectional, 14400.0f, NULL, 0u, NULL, NULL
};

#include "samt/sonic/task.h"

extern s32 PhaseParticleUpdateFading(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern NJS_TEXLIST wild_canyon_2p_dust_and_smoke_texture_list;

GC_FLOAT_PHASE_INITIAL wild_canyon_2p_dust_and_smoke_gc_float_phase_initial_02 = {
#include "assets/stg41D/wild_canyon_2p_dust_and_smoke_gc_float_phase_initial_02.inc"
    wild_canyon_2p_dust_and_smoke_gc_float_phase_initial_02_fields_0(NULL)
};

GC_FLOAT_PHASE_STYLE wild_canyon_2p_dust_and_smoke_gc_float_phase_style_06 = {
    2, &wild_canyon_2p_dust_and_smoke_texture_list, 0, 8, 0.200000003f, 0.999000013f, 0.0f, 0.075000003f,
    PhaseParticleUpdateFading, 75000.0f, &wild_canyon_2p_dust_and_smoke_gc_float_phase_initial_02, 0, NULL, NULL,
};

task *wild_canyon_2p_dust_and_smoke_task_pointers[2] = { NULL, NULL };
char wild_canyon_2p_dust_and_smoke_smokeexec_name[10] __attribute__((aligned(4))) = "SmokeExec";
