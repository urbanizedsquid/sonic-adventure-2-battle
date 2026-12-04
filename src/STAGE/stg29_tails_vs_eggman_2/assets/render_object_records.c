/* Runtime object records after the render models. */

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern s32 PhaseParticleUpdateFading(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdate(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateSimple(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
extern GC_FLOAT_PHASE_STYLE PhaseParticleFadingStyle;
extern GC_FLOAT_PHASE_STYLE PhaseParticleStyle;
extern GC_FLOAT_PHASE_STYLE PhaseParticleExplicitStyle;
extern GC_FLOAT_PHASE_STYLE PhaseParticleDirectionalStyle;

char eggman_tails_2_dust01_label_2[7] __attribute__((aligned(8))) = "dust01";

char eggman_tails_2_dust02_label_2[7] __attribute__((aligned(4))) = "dust02";

char eggman_tails_2_dust03_label_2[7] __attribute__((aligned(4))) = "dust03";

char eggman_tails_2_dust04_label_2[7] __attribute__((aligned(4))) = "dust04";

char eggman_tails_2_dust05_label_2[7] __attribute__((aligned(4))) = "dust05";

char eggman_tails_2_dust06_label_2[7] __attribute__((aligned(4))) = "dust06";

char eggman_tails_2_dust07_label_2[7] __attribute__((aligned(4))) = "dust07";

char eggman_tails_2_dust08_label_2[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME eggman_tails_2_render_object_records_texture_names[8] = {
#include "assets/stg29D/eggman_tails_2_render_object_records_texture_names.inc"
    { eggman_tails_2_render_object_records_texture_names_fields_0(eggman_tails_2_dust01_label_2) },
    { eggman_tails_2_render_object_records_texture_names_fields_1(eggman_tails_2_dust02_label_2) },
    { eggman_tails_2_render_object_records_texture_names_fields_2(eggman_tails_2_dust03_label_2) },
    { eggman_tails_2_render_object_records_texture_names_fields_3(eggman_tails_2_dust04_label_2) },
    { eggman_tails_2_render_object_records_texture_names_fields_4(eggman_tails_2_dust05_label_2) },
    { eggman_tails_2_render_object_records_texture_names_fields_5(eggman_tails_2_dust06_label_2) },
    { eggman_tails_2_render_object_records_texture_names_fields_6(eggman_tails_2_dust07_label_2) },
    { eggman_tails_2_render_object_records_texture_names_fields_7(eggman_tails_2_dust08_label_2) },
};

NJS_TEXLIST eggman_tails_2_render_object_records_texture_list_bank = {
#include "assets/stg29D/eggman_tails_2_render_object_records_texture_list_bank.inc"
    eggman_tails_2_render_object_records_texture_list_bank_fields_0(eggman_tails_2_render_object_records_texture_names)
};

GC_FLOAT_PHASE_STYLE PhaseParticleFadingStyle = { 0x1u, &eggman_tails_2_render_object_records_texture_list_bank, 0u, 8u, 0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f, PhaseParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL };

GC_FLOAT_PHASE_STYLE PhaseParticleStyle = { 0x1u, &eggman_tails_2_render_object_records_texture_list_bank, 0u, 8u, 0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f, PhaseParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL };

GC_FLOAT_PHASE_STYLE PhaseParticleExplicitStyle = { 0x101u, &eggman_tails_2_render_object_records_texture_list_bank, 0u, 8u, 0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f, PhaseParticleUpdateSimple, 14400.0f, NULL, 0x0u, NULL, NULL };

GC_FLOAT_PHASE_STYLE PhaseParticleDirectionalStyle = { 0x101u, &eggman_tails_2_render_object_records_texture_list_bank, 0u, 8u, 0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f, PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL };
