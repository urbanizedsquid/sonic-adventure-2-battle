#include <OBJECT/particle_gc_phase_local.h>
#include <samt/sonic/task.h>

extern task *boss_last2_ring_collision_state_task_pointer;
extern char boss_last2_ring_model_task_name_ringmodelexec_name[];
extern NJS_TEXLIST shared_dust_texture_list;
s32 PhaseParticleUpdateSimple(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE BossLast2FloatPhaseParticleGcFloatPhaseStyle = {
    0x101u, &shared_dust_texture_list,       0,        8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0,    NULL,  NULL,
};

extern void RingModelExec(task *);
extern void RingModelDisp(task *);
extern void RingModelDisp2(task *);
extern void RingModelDest(task *);

void CreateRingTask(void)
{
    task *tp;

    if (!boss_last2_ring_collision_state_task_pointer) {
        tp = CreateElementalTask(2, 1, RingModelExec, boss_last2_ring_model_task_name_ringmodelexec_name);
        if (tp) {
            boss_last2_ring_collision_state_task_pointer = tp;
            tp->exec = RingModelExec;
            tp->disp = RingModelDisp;
            tp->disp_dely = RingModelDisp2;
            tp->dest = RingModelDest;
        }
    }
}

GC_FLOAT_PHASE_PARTICLE * CreateVerticalGravitySmokeParticle(NJS_POINT3 *position, NJS_VECTOR *velocity, f32 size, f32 phase)
{
    GC_FLOAT_PHASE_PARTICLE *particle = late_AllocParticle(&BossLast2FloatPhaseParticleGcFloatPhaseStyle);

    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (int)(182.04445f * (20.f * (0.000030517578125f * rand()) - 10.f));
        particle->angularVelocity = (int)(182.04445f * ((0.000030517578125f * rand()) - .5f));
        particle->oscillationPhase = phase;
        particle->animationFrame += 0.000030517578125f * rand();
    }
    return particle;
}

s32 PhaseParticleUpdateSimple(const GC_FLOAT_PHASE_STYLE *style, GC_FLOAT_PHASE_PARTICLE *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    if ((unsigned int)(short)(int)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = style->frameCount - 1;
        return 0;
    } else {
        return 1;
    }
}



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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char shared_boss_gauge_textures_hyoji_hpbar_text_bank[12];
extern char shared_boss_gauge_textures_hyoji_hpbar_f0_text_bank[15];
extern char shared_boss_gauge_textures_hyoji_hpbar_f1_text_bank[15];
extern char shared_boss_gauge_textures_hyoji_hpbar_f2_text_bank[15];
extern char shared_boss_gauge_textures_hyoji_hpbar_f3_text_bank[15];
extern char shared_boss_gauge_textures_hyoji_hpbar_f4_text_bank[15];
extern char shared_boss_gauge_textures_hyoji_hpbar_enemy0_text_bank[19];
extern char shared_boss_gauge_textures_hyoji_hpbar_enemy1_text_bank[19];
extern char shared_boss_gauge_textures_hyoji_hpbar_enemy2_text_bank[19];
extern char shared_boss_gauge_textures_hyoji_hpbar_enemy3_text_bank[19];
extern char shared_boss_gauge_textures_hyoji_hpbar_enemy4_text_bank[19];
extern char shared_boss_gauge_textures_hyoji_hpbar_f5_text_bank[15];
extern NJS_TEXNAME shared_boss_gauge_textures_texture_names_bank[12];
#include <common/boss_gauge.h>

char shared_boss_gauge_textures_hyoji_hpbar_text_bank[12] __attribute__((aligned(4))) = "hyoji_hpbar";

char shared_boss_gauge_textures_hyoji_hpbar_f0_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f0";

char shared_boss_gauge_textures_hyoji_hpbar_f1_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f1";

char shared_boss_gauge_textures_hyoji_hpbar_f2_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f2";

char shared_boss_gauge_textures_hyoji_hpbar_f3_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f3";

char shared_boss_gauge_textures_hyoji_hpbar_f4_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f4";

char shared_boss_gauge_textures_hyoji_hpbar_enemy0_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy0";

char shared_boss_gauge_textures_hyoji_hpbar_enemy1_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy1";

char shared_boss_gauge_textures_hyoji_hpbar_enemy2_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy2";

char shared_boss_gauge_textures_hyoji_hpbar_enemy3_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy3";

char shared_boss_gauge_textures_hyoji_hpbar_enemy4_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy4";

char shared_boss_gauge_textures_hyoji_hpbar_f5_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f5";

NJS_TEXNAME shared_boss_gauge_textures_texture_names_bank[12] = {
#include "assets/boss_bigbogyD/shared_boss_gauge_textures_texture_names_bank.inc"
    { shared_boss_gauge_textures_texture_names_bank_fields_0(shared_boss_gauge_textures_hyoji_hpbar_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_1(shared_boss_gauge_textures_hyoji_hpbar_f0_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_2(shared_boss_gauge_textures_hyoji_hpbar_f1_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_3(shared_boss_gauge_textures_hyoji_hpbar_f2_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_4(shared_boss_gauge_textures_hyoji_hpbar_f3_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_5(shared_boss_gauge_textures_hyoji_hpbar_f4_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_6(shared_boss_gauge_textures_hyoji_hpbar_enemy0_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_7(shared_boss_gauge_textures_hyoji_hpbar_enemy1_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_8(shared_boss_gauge_textures_hyoji_hpbar_enemy2_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_9(shared_boss_gauge_textures_hyoji_hpbar_enemy3_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_10(shared_boss_gauge_textures_hyoji_hpbar_enemy4_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_11(shared_boss_gauge_textures_hyoji_hpbar_f5_text_bank) },
};

NJS_TEXLIST BossGaugeGCTextureList = {
#include "assets/boss_bigbogyD/BossGaugeGCTextureList.inc"
    BossGaugeGCTextureList_fields_0(shared_boss_gauge_textures_texture_names_bank)
};


#include "assets/Boss_Last2D/boss_gauge_textures.inc"

#include <common/boss_gauge.h>

f32 BossGaugeGCConfig[6] = {
ASSET_BossGaugeGCConfig
};
char BossGaugeGCTaskName[19] __attribute__((aligned(4))) = "BossPowerGuageExec";
char boss_last2_boss_gauge_settings_bosstitleexec_name[14] __attribute__((aligned(8))) = "BossTitleExec";
