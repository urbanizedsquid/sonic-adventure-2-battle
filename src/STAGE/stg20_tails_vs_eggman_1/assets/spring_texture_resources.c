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
#include "common/model_render_info.h"
#include "include/chao/shared/al_particle_gc_local.h"





extern s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char eggman_tails_dust01_label_2[7] __attribute__((aligned(8))) = "dust01";

char eggman_tails_dust02_label_2[7] __attribute__((aligned(4))) = "dust02";

char eggman_tails_dust03_label_2[7] __attribute__((aligned(4))) = "dust03";

char eggman_tails_dust04_label_2[7] __attribute__((aligned(4))) = "dust04";

char eggman_tails_dust05_label_2[7] __attribute__((aligned(4))) = "dust05";

char eggman_tails_dust06_label_2[7] __attribute__((aligned(4))) = "dust06";

char eggman_tails_dust07_label_2[7] __attribute__((aligned(4))) = "dust07";

char eggman_tails_dust08_label_2[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME eggman_tails_spring_texture_resources_texture_list_names[8] = {
#include "assets/stg20D/eggman_tails_spring_texture_resources_texture_list_names.inc"
    { eggman_tails_spring_texture_resources_texture_list_names_fields_0(eggman_tails_dust01_label_2) },
    { eggman_tails_spring_texture_resources_texture_list_names_fields_1(eggman_tails_dust02_label_2) },
    { eggman_tails_spring_texture_resources_texture_list_names_fields_2(eggman_tails_dust03_label_2) },
    { eggman_tails_spring_texture_resources_texture_list_names_fields_3(eggman_tails_dust04_label_2) },
    { eggman_tails_spring_texture_resources_texture_list_names_fields_4(eggman_tails_dust05_label_2) },
    { eggman_tails_spring_texture_resources_texture_list_names_fields_5(eggman_tails_dust06_label_2) },
    { eggman_tails_spring_texture_resources_texture_list_names_fields_6(eggman_tails_dust07_label_2) },
    { eggman_tails_spring_texture_resources_texture_list_names_fields_7(eggman_tails_dust08_label_2) },
};

NJS_TEXLIST eggman_tails_spring_texture_resources_texture_list = {
#include "assets/stg20D/eggman_tails_spring_texture_resources_texture_list.inc"
    eggman_tails_spring_texture_resources_texture_list_fields_0(eggman_tails_spring_texture_resources_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    0x1u, &eggman_tails_spring_texture_resources_texture_list, 0, 8,
    0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    0x1u, &eggman_tails_spring_texture_resources_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101u, &eggman_tails_spring_texture_resources_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101u, &eggman_tails_spring_texture_resources_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL,
};
