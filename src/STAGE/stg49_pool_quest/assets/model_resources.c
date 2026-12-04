#include "assets/stg49D/model_resources.inc"

#include "src/STAGE/shared/assets/scene/models/model_resources.inc"
#include <common/model_render_info.h>

#include "samt/sonic/c_colli/ccl_info.h"

#include "OBJECT/phase_particle/gc/particle_gc_phase_local.h"

#include "samt/ninja/njbasic.h"

#include "samt/sonic/task.h"

extern NJS_TEXLIST spring_TexList;
extern char TextureNameDust01[7];
extern char TextureNameDust02[7];
extern char TextureNameDust03[7];
extern char TextureNameDust04[7];
extern char TextureNameDust05[7];
extern char TextureNameDust06[7];
extern char TextureNameDust07[7];
extern char TextureNameDust08[7];
extern NJS_TEXNAME aquatic_mine_2p_model_texture_names[8];
extern NJS_TEXLIST aquatic_mine_2p_model_texture_list;
extern s32 PhaseParticleUpdateFading(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateSimple(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
};

char TextureNameDust01[7] __attribute__((aligned(8))) = "dust01";

char TextureNameDust02[7] __attribute__((aligned(4))) = "dust02";

char TextureNameDust03[7] __attribute__((aligned(4))) = "dust03";

char TextureNameDust04[7] __attribute__((aligned(4))) = "dust04";

char TextureNameDust05[7] __attribute__((aligned(4))) = "dust05";

char TextureNameDust06[7] __attribute__((aligned(4))) = "dust06";

char TextureNameDust07[7] __attribute__((aligned(4))) = "dust07";

char TextureNameDust08[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME aquatic_mine_2p_model_texture_names[8] = {
#include "assets/stg49D/aquatic_mine_2p_model_texture_names.inc"
    { aquatic_mine_2p_model_texture_names_fields_0(TextureNameDust01) },
    { aquatic_mine_2p_model_texture_names_fields_1(TextureNameDust02) },
    { aquatic_mine_2p_model_texture_names_fields_2(TextureNameDust03) },
    { aquatic_mine_2p_model_texture_names_fields_3(TextureNameDust04) },
    { aquatic_mine_2p_model_texture_names_fields_4(TextureNameDust05) },
    { aquatic_mine_2p_model_texture_names_fields_5(TextureNameDust06) },
    { aquatic_mine_2p_model_texture_names_fields_6(TextureNameDust07) },
    { aquatic_mine_2p_model_texture_names_fields_7(TextureNameDust08) },
};

NJS_TEXLIST aquatic_mine_2p_model_texture_list = {
#include "assets/stg49D/aquatic_mine_2p_model_texture_list.inc"
    aquatic_mine_2p_model_texture_list_fields_0(aquatic_mine_2p_model_texture_names)
};

GC_FLOAT_PHASE_INITIAL aquatic_mine_2p_model_gc_float_phase_initial = {
#include "assets/stg49D/aquatic_mine_2p_model_gc_float_phase_initial.inc"
    aquatic_mine_2p_model_gc_float_phase_initial_fields_0(NULL)
};

GC_FLOAT_PHASE_STYLE aquatic_mine_2p_model_gc_float_phase_style_01 = {
    0x2u, &aquatic_mine_2p_model_texture_list, 0, 8,
    0.150000006f, 0.964999974f, 0.000199999995f, 0.0799999982f,
    PhaseParticleUpdateFading, 22500.0f, &aquatic_mine_2p_model_gc_float_phase_initial, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE aquatic_mine_2p_model_gc_float_phase_style_02 = {
    0x1u, &aquatic_mine_2p_model_texture_list, 0, 8,
    0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE aquatic_mine_2p_model_gc_float_phase_style_03 = {
    0x1u, &aquatic_mine_2p_model_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE aquatic_mine_2p_model_gc_float_phase_style_04 = {
    0x101u, &aquatic_mine_2p_model_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE aquatic_mine_2p_model_gc_float_phase_style_05 = {
    0x101u, &aquatic_mine_2p_model_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL
};

task *aquatic_mine_2p_model_task_pointers[2] = { NULL, NULL };

char aquatic_mine_2p_model_smokeexec_name[10] __attribute__((aligned(4))) = "SmokeExec";
