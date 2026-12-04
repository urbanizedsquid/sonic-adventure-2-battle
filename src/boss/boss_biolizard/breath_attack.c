#include "assets/boss_last1D/breath_attack.inc"

#include <MAIN/game_state.h>
#include <samt/ninja/njmatrix.h>
#include <include/boss/boss_biolizard/particle_work.h>

extern f32 biolizardBreathParticleScaleStepX;
extern f32 biolizardBreathParticleScaleStepY;
extern f32 biolizardBreathParticleVerticalAcceleration;

void BL1BreathExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR *velocity = &tp->mwp->spd;
    BiolizardParticle *effect = (BiolizardParticle *)tp->awp;

    if (sa2GameState.timeStopMask == 0) {
        switch (work->smode) {
        case 0:
            work->pos.x += velocity->x;
            work->pos.y += velocity->y;
            work->pos.z += velocity->z;
            effect->distance += njScalor(velocity);
            if (effect->distance >= effect->limit)
                ++work->smode;
            break;
        case 1:
            velocity->x *= 0.95f;
            velocity->z *= 0.95f;
            velocity->y += biolizardBreathParticleVerticalAcceleration;
            work->pos.x += velocity->x;
            work->pos.y += velocity->y;
            work->pos.z += velocity->z;
            work->scl.x += biolizardBreathParticleScaleStepX;
            work->scl.y += biolizardBreathParticleScaleStepY;
            if (work->scl.x < 0.15f)
                work->scl.x = 0.15f;
            break;
        }
        if (--work->wtimer == 0) {
            ++effect->frame;
            if (effect->frame == 8) {
                effect->frame = 7;
                FreeTask(tp);
            } else {
                work->wtimer = work->btimer;
            }
        }
    }
}

#include <include/boss/boss_biolizard/particle_work.h>
#include <include/boss/boss_biolizard/control.h>
#include <samt/ninja/njdraw.h>
#include <samt/sonic/task.h>
#include <stdlib.h>

extern NJS_SPRITE boss_last1_breath_sprite_and_particle_settings_njs_sprite;
extern NJS_TEXANIM boss_last1_breath_sprite_and_particle_settings_texture_animation;
extern NJS_TEXLIST boss_last1_scene_texture_list_13;
extern char boss_last1_breath_sprite_and_particle_settings_bl1breathexec_name[];
extern f32 biolizardBreathParticleInitialWidthFactor;
extern f32 biolizardBreathParticleInitialScale;
extern s32 boss_last1_breath_sprite_and_particle_settings_signed_word;
extern f32 biolizardNarrowBreathBaseRadius;
extern f32 biolizardNarrowBreathRandomRadiusRange;
extern f32 biolizardNarrowBreathHeightSpread;
extern f32 biolizardNarrowBreathHorizontalSpeed;
extern f32 boss_last1_breath_sprite_and_particle_settings_float_value_10;
extern f32 boss_last1_breath_sprite_and_particle_settings_float_value_11;
extern f32 biolizardBreathParticleBaseRadius;
extern f32 biolizardBreathParticleRadiusVariation;
extern f32 boss_last1_breath_sprite_and_particle_settings_float_value_14;
extern f32 boss_last1_breath_sprite_and_particle_settings_float_value_15;
extern f32 boss_last1_breath_sprite_and_particle_settings_float_value_16;
extern f32 boss_last1_breath_sprite_and_particle_settings_float_value_17;
extern const f32 BossLast1BreathAttackFloatValues[];
void __njColorBlendingMode(s32, s32);
f32 atan2f(f32, f32);
extern double __frsqrte(double);
void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);
void constant_material_set(f32, f32, f32, f32);

void BL1BreathExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    BiolizardParticle *effect = (BiolizardParticle *)tp->awp;
    /* The two factory callers pass 0 and 1. The update preserves kind. */
    f32 brightness;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    boss_last1_breath_sprite_and_particle_settings_njs_sprite.p = work->pos;
    boss_last1_breath_sprite_and_particle_settings_njs_sprite.sx = 0.03125 * work->scl.x;
    boss_last1_breath_sprite_and_particle_settings_njs_sprite.sy = 0.03125 * work->scl.y;
    boss_last1_breath_sprite_and_particle_settings_texture_animation.texid = effect->frame;
    boss_last1_breath_sprite_and_particle_settings_njs_sprite.tlist = &boss_last1_scene_texture_list_13;
    if (effect->kind == 0)
        brightness = 1.0f;
    else if (effect->kind == 1)
        brightness = 0.0f;
    constant_material_set(1.0f, brightness, brightness, brightness);
    njSetTexture(&boss_last1_scene_texture_list_13);
    gjDrawWorldBillboard(&boss_last1_breath_sprite_and_particle_settings_njs_sprite, 0, 0x32);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}



void BL1BreathExec_Destroy(task *tp)
{
}


task *CreateBL1Breath(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 limit, s8 kind)
{
    task *tp = CreateElementalTask(3, LEV_2, BL1BreathExec, boss_last1_breath_sprite_and_particle_settings_bl1breathexec_name);
    taskwk *work;
    BiolizardParticle *effect;
    motionwk *motion;

    if (tp == NULL)
        return NULL;
    work = tp->twp;
    motion = tp->mwp;
    effect = syCalloc(1, sizeof(*effect));
    if (effect == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)effect;
    effect->kind = kind;
    switch (effect->kind) {
    case 0:
        work->scl.x = biolizardBreathParticleInitialScale * biolizardBreathParticleInitialWidthFactor;
        work->scl.y = biolizardBreathParticleInitialScale;
        break;
    case 1:
        work->scl.x = biolizardBreathParticleInitialScale;
        work->scl.y = biolizardBreathParticleInitialScale;
        break;
    }
    work->pos = *position;
    work->btimer = (u8)(boss_last1_breath_sprite_and_particle_settings_signed_word / 8);
    work->wtimer = work->btimer;
    effect->frame = 0;
    motion->spd = *velocity;
    effect->limit = limit;
    tp->disp = BL1BreathExec_Display;
    tp->dest = BL1BreathExec_Destroy;
    return tp;
}

void BL1EmitNarrowBreath(const NJS_POINT3 *base, const NJS_VECTOR *direction, f32 length)
{
    NJS_VECTOR velocity;
    NJS_POINT3 position = *base;
    Angle angle;
    f32 radius;
    f32 dx;
    f32 dz;
    f32 remaining;
    f32 dx_squared;

    angle = 10430.38043493439 * atan2f(direction->x, direction->z);
    angle += 6144.0f - 12288.0f * (0.000030517578125f * rand());
    radius = biolizardNarrowBreathBaseRadius + biolizardNarrowBreathRandomRadiusRange * (0.000030517578125f * rand());
    position.x += radius * njSin(angle);
    position.y += boss_last1_breath_sprite_and_particle_settings_float_value_10 + (biolizardNarrowBreathHeightSpread -
        2.0f * biolizardNarrowBreathHeightSpread * (0.000030517578125f * rand()));
    position.z += radius * njCos(angle);
    dx = position.x - base->x;
    dx_squared = dx * dx;
    dz = position.z - base->z;
    remaining = length - sqrtf(dx_squared + dz * dz);
    SubtractVectors(&position, base, &velocity);
    velocity.y = 0.0f;
    SetBossVectorLength(&velocity, biolizardNarrowBreathHorizontalSpeed, &velocity);
    velocity.y = boss_last1_breath_sprite_and_particle_settings_float_value_11;
    CreateBL1Breath(&position, &velocity, remaining, 0);
}

void BL1EmitWideBreath(const NJS_POINT3 *base, const NJS_VECTOR *direction, f32 length)
{
    NJS_VECTOR velocity;
    NJS_POINT3 position = *base;
    Angle angle;
    f32 radius;
    f32 dx;
    f32 dz;
    f32 remaining;
    f32 dx_squared;

    angle = 10430.38043493439 * atan2f(direction->x, direction->z);
    angle += 12288.0f - BossLast1BreathAttackFloatValues[0] * (0.000030517578125f * rand());
    radius = biolizardBreathParticleBaseRadius + biolizardBreathParticleRadiusVariation * (0.000030517578125f * rand());
    position.x += radius * njSin(angle);
    position.y += boss_last1_breath_sprite_and_particle_settings_float_value_17 + (biolizardNarrowBreathHeightSpread -
        2.0f * boss_last1_breath_sprite_and_particle_settings_float_value_14 * (0.000030517578125f * rand()));
    position.z += radius * njCos(angle);
    dx = position.x - base->x;
    dx_squared = dx * dx;
    dz = position.z - base->z;
    remaining = length - sqrtf(dx_squared + dz * dz);
    SubtractVectors(&position, base, &velocity);
    velocity.y = 0.0f;
    SetBossVectorLength(&velocity, boss_last1_breath_sprite_and_particle_settings_float_value_15, &velocity);
    velocity.y = boss_last1_breath_sprite_and_particle_settings_float_value_16;
    CreateBL1Breath(&position, &velocity, remaining, 1);
}

// Use three Newton iterations for positive inputs and pass other values through.
#include <sqrtf_refinement.h>

__declspec(weak) float sqrtf(float x)
SDK_SQRTF_REFINEMENT(0.5, 3.0)

const f32 BossLast1BreathAttackFloatValues[2] = {
ASSET_BossLast1BreathAttackFloatValues
};
