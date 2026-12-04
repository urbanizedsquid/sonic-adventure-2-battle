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
#include <OBJECT/particle_gc_phase_initial.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char hidden_base_2p_assets_dust01_name[7];
extern char hidden_base_2p_assets_145498_dust02_name[7];
extern char hidden_base_2p_assets_145498_dust03_name[7];
extern char hidden_base_2p_assets_145498_dust04_name[7];
extern char hidden_base_2p_assets_145498_dust05_name[7];
extern char hidden_base_2p_assets_145498_dust06_name[7];
extern char hidden_base_2p_assets_145498_dust07_name[7];
extern char hidden_base_2p_assets_145498_dust08_name[7];
extern NJS_TEXNAME hidden_base_2p_assets_145498_texture_descriptors[8];
extern NJS_TEXLIST hidden_base_2p_assets_145498_texture_list;

char hidden_base_2p_assets_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char hidden_base_2p_assets_145498_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char hidden_base_2p_assets_145498_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char hidden_base_2p_assets_145498_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char hidden_base_2p_assets_145498_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char hidden_base_2p_assets_145498_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char hidden_base_2p_assets_145498_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char hidden_base_2p_assets_145498_dust08_name[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME hidden_base_2p_assets_145498_texture_descriptors[8] = {
#include "assets/stg48D/hidden_base_2p_assets_145498_texture_descriptors.inc"
    { hidden_base_2p_assets_145498_texture_descriptors_fields_0(hidden_base_2p_assets_dust01_name) },
    { hidden_base_2p_assets_145498_texture_descriptors_fields_1(hidden_base_2p_assets_145498_dust02_name) },
    { hidden_base_2p_assets_145498_texture_descriptors_fields_2(hidden_base_2p_assets_145498_dust03_name) },
    { hidden_base_2p_assets_145498_texture_descriptors_fields_3(hidden_base_2p_assets_145498_dust04_name) },
    { hidden_base_2p_assets_145498_texture_descriptors_fields_4(hidden_base_2p_assets_145498_dust05_name) },
    { hidden_base_2p_assets_145498_texture_descriptors_fields_5(hidden_base_2p_assets_145498_dust06_name) },
    { hidden_base_2p_assets_145498_texture_descriptors_fields_6(hidden_base_2p_assets_145498_dust07_name) },
    { hidden_base_2p_assets_145498_texture_descriptors_fields_7(hidden_base_2p_assets_145498_dust08_name) },
};

NJS_TEXLIST hidden_base_2p_assets_145498_texture_list = {
#include "assets/stg48D/hidden_base_2p_assets_145498_texture_list.inc"
    hidden_base_2p_assets_145498_texture_list_fields_0(hidden_base_2p_assets_145498_texture_descriptors)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/sonic/task.h"





extern s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST hidden_base_2p_assets_145498_texture_list;

GC_FLOAT_PHASE_INITIAL hidden_base_2p_dust_particle_settings_gc_float_phase_initial = { 0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF706058u, 0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0u, 0.0f };

AL_PARTICLE_GC_DESCRIPTOR hidden_base_2p_dust_particle_settings_gc_float_phase_style_01 = {
    2u, &hidden_base_2p_assets_145498_texture_list, 0u, 8u, 0.150000006f, 0.964999974f, 0.000199999995f,
    0.0799999982f, PhaseParticleUpdateFading, 22500.0f,
    &hidden_base_2p_dust_particle_settings_gc_float_phase_initial, 0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR hidden_base_2p_dust_particle_settings_gc_float_phase_style_02 = {
    0x1u, &hidden_base_2p_assets_145498_texture_list, 0u, 8u, 0.11f, 0.93f, 0.0065f, 0.05f, PhaseParticleUpdateFading, 75000.0f, NULL, 0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR hidden_base_2p_dust_particle_settings_gc_float_phase_style_03 = {
    0x1u, &hidden_base_2p_assets_145498_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, PhaseParticleUpdate, 22500.0f, NULL, 0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR hidden_base_2p_dust_particle_settings_gc_float_phase_style_04 = {
    0x101u, &hidden_base_2p_assets_145498_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, PhaseParticleUpdateSimple, 14400.0f, NULL, 0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR hidden_base_2p_dust_particle_settings_gc_float_phase_style_05 = {
    0x101u, &hidden_base_2p_assets_145498_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, PhaseParticleUpdateDirectional, 14400.0f, NULL, 0u, NULL, NULL
};

task *hidden_base_2p_dust_particle_settings_task_pointers[2] = { NULL };

char hidden_base_2p_dust_particle_settings_smokeexec_name[10] __attribute__((aligned(4))) = "SmokeExec";
