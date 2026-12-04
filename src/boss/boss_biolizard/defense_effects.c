#include "assets/boss_last1D/defense_effects.inc"

#include <include/boss/boss_biolizard/control.h>
#include <samt/ninja/njdraw.h>

extern NJS_CNK_OBJECT boss_last1_biolizard_scene_model_binding_object;
extern const float BossLast1MaterialPulseFloatValues_01[];
extern const float BossLast1MaterialPulseFloatValues_02[];
extern const float biolizardDefensePulsePhaseStep[];
extern const float biolizardDefensePulsePhasePeriod[];
void BL1DefendExec(task *tp)
{
    taskwk *work = tp->twp;
    float phase;
    if (sa2GameState.timeStopMask)
        return;
    if (work->btimer != 7) {
        if (work->wtimer == 0) {
            short *material;
            work->btimer++;
            work->wtimer = 2;
            material = (s16 *)&boss_last1_biolizard_scene_model_binding_object.model->plist[7];
            *material = (*material & 0x4000) | work->btimer;
        } else
            work->wtimer--;
    } else {
        work->scl.z -= BossLast1MaterialPulseFloatValues_01[0];
        if (work->scl.z < BossLast1MaterialPulseFloatValues_01[0]) {
            FreeTask(tp);
            return;
        }
    }
    work->scl.x += BossLast1MaterialPulseFloatValues_02[0];
    work->scl.y += biolizardDefensePulsePhaseStep[0];
    if ((phase = work->scl.y) >= biolizardDefensePulsePhasePeriod[0])
        work->scl.y = phase - biolizardDefensePulsePhasePeriod[0];
}

const float BossLast1MaterialPulseFloatValues_01[] = {ASSET_BossLast1MaterialPulseFloatValues_01};
const float BossLast1MaterialPulseFloatValues_02[] = {ASSET_BossLast1MaterialPulseFloatValues_02};
const float biolizardDefensePulsePhaseStep[] = {ASSET_biolizardDefensePulsePhaseStep};
const float biolizardDefensePulsePhasePeriod[] = {ASSET_biolizardDefensePulsePhasePeriod};

extern s8 defaultObjectLightIndex;
task *boss_last1_arena_effect_task_state_task_pointer;
extern NJS_MOTION boss_last1_scene_motion_02_01;
extern NJS_MOTION boss_last1_scene_motion_01_01;
extern NJS_TEXLIST boss_last1_boss_texture_registry_texture_list;
extern char boss_last1_defend_task_settings_bl1defendexec_name[];
extern char boss_last1_defend_task_settings_bl1defendpikaexec_name[];
extern char boss_last1_defend_task_settings_bl1defendctlexec_name[];
void BL1DefendExec(task *);
void CalcVectorAnglesZX(f32, f32, f32, Angle *, Angle *);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);
void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);
void __njColorBlendingMode(s32, s32);
void constant_material_set(f32, f32, f32, f32);
void ApplyIndexedLight(s32);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);

void BL1DefendExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR scale;

    ApplyIndexedLight(9);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    scale.x = scale.y = 0.8f * work->scl.x;
    scale.z = 1.2f * work->scl.x;
    gjScaleCurrentMatrix(&scale);
    njSetTexture(&boss_last1_boss_texture_registry_texture_list);
    njCnkDrawCachedShapeMotion(&boss_last1_biolizard_scene_model_binding_object,
                               &boss_last1_scene_motion_02_01, &boss_last1_scene_motion_01_01,
                               work->scl.y);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}



void BL1DefendExec_Destroy(task *tp)
{
}


task *CreateBossDefend(const NJS_POINT3 *position, const NJS_VECTOR *direction, s32 kind)
{
    task *tp;
    taskwk *work;
    NJS_VECTOR offset;

    if (boss_last1_arena_effect_task_state_task_pointer)
        return NULL;
    tp = CreateElementalTask(2, LEV_3, BL1DefendExec,
                             boss_last1_defend_task_settings_bl1defendexec_name);
    if (!tp)
        return NULL;
    work = tp->twp;
    work->pos = *position;
    work->scl.x = 0.3f;
    work->scl.z = 0.8f;
    work->wtimer = 2;
    work->btimer = 0;
    work->scl.y = 0.0f;
    if (direction)
        CalcVectorAnglesZX(direction->x, direction->y, direction->z, &work->ang.x, &work->ang.z);
    work->ang.y = 0;
    if ((s8)kind == 1) {
        SetBossVectorLength(direction, -2.0f, &offset);
        AddVectors(position, &offset, &work->pos);
    } else {
        work->pos = *position;
    }
    tp->disp = BL1DefendExec_Display;
    tp->dest = BL1DefendExec_Destroy;
    boss_last1_arena_effect_task_state_task_pointer = tp;
    return tp;
}

void BL1DefendPikaExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended) {
        if (work->btimer < 13) {
            if (work->wtimer == 0) {
                ++work->btimer;
                work->wtimer = 2;
            } else {
                --work->wtimer;
            }
        }
        work->scl.z -= 0.06f;
        if (work->scl.z < 0.05f) {
            FreeTask(tp);
            return;
        }
    }
}

size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

const NJS_TEXANIM BossLast1DefenseEffectsTextureAnimation = {
    ASSET_BossLast1DefenseEffectsTextureAnimation};

const NJS_SPRITE BossLast1DefenseEffectsNjsSprite = {
#include "assets/boss_last1D/BossLast1DefenseEffectsNjsSprite.inc"
    BossLast1DefenseEffectsNjsSprite_fields_0(&boss_last1_boss_texture_registry_texture_list,
                                              NULL)};

void BL1DefendPikaExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXANIM anim = BossLast1DefenseEffectsTextureAnimation;
    NJS_SPRITE sprite = BossLast1DefenseEffectsNjsSprite;

    njDisableFog();
    gjSetFog();
    njSetTexture(&boss_last1_boss_texture_registry_texture_list);
    sprite.sx = sprite.sy = 0.109f * work->scl.x;
    sprite.p = work->pos;
    sprite.tanim = &anim;
    sprite.tanim->texid = work->btimer;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    constant_material_set(work->scl.z, work->scl.z, work->scl.z, work->scl.z);
    gjDrawWorldBillboard(&sprite, 0, 0x32);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void BL1DefendPikaExec_Destroy(task *tp)
{
}


task *CreateBossDefendPika(const NJS_POINT3 *position, const Angle3 *angle, s32 kind)
{
    task *tp = CreateElementalTask(2, LEV_3, BL1DefendPikaExec,
                                   boss_last1_defend_task_settings_bl1defendpikaexec_name);
    taskwk *work;

    (void)angle;
    (void)kind;

    if (!tp)
        return NULL;
    work = tp->twp;
    work->scl.x = 0.25f + 0.5f * (0.000030517578125f * (f32)rand());
    work->scl.z = 1.0f;
    work->wtimer = 2;
    work->btimer = 8;
    work->pos = *position;
    tp->disp = BL1DefendPikaExec_Display;
    tp->dest = BL1DefendPikaExec_Destroy;
    return tp;
}

const NJS_VECTOR BossLast1DefenseEffectsVectors = {ASSET_BossLast1DefenseEffectsVectors};

void BL1DefendCtlExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR seed;
    NJS_POINT3 base;
    NJS_POINT3 output;
    NJS_VECTOR delta;
    Angle heading;

    if (work->wtimer != 0) {
        if (work->wtimer == 40)
            CreateBossDefend(&work->pos, &work->scl, 0);
        if (work->wtimer == 36)
            CreateBossDefend(&work->pos, &work->scl, 1);
        if (work->wtimer > 10 && sa2GameState.stageFrameCount % 3 == 0) {
            seed = BossLast1DefenseEffectsVectors;
            heading = (s32)(65536.0f * (0.000030517578125f * (f32)rand()));
            SetBossVectorLength(&work->scl, 2.0f, &delta);
            AddVectors(&work->pos, &delta, &base);
            seed.x = 4.0f + 0.000030517578125f * (f32)rand();
            njPushUnitMatrix();
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, heading);
            njCalcVector(NULL, &seed, &delta);
            njPopMatrix(1);
            AddVectors(&base, &delta, &output);
            CreateBossDefendPika(&output, &work->ang, 0);
        }
        --work->wtimer;
    } else {
        FreeTask(tp);
        return;
    }
}

void BL1DefendCtlExec_Destroy(task *tp)
{
    boss_last1_arena_effect_task_state_task_pointer = NULL;
}

task *CreateBossDefendCtl(const NJS_POINT3 *point, const NJS_VECTOR *direction)
{
    task *tp;
    taskwk *work;

    if (boss_last1_arena_effect_task_state_task_pointer)
        return NULL;
    tp = CreateElementalTask(2, LEV_3, BL1DefendCtlExec,
                             boss_last1_defend_task_settings_bl1defendctlexec_name);
    if (!tp)
        return NULL;
    work = tp->twp;
    work->pos = *point;
    work->wtimer = 40;
    if (direction) {
        CalcVectorAnglesZX(direction->x, direction->y, direction->z, &work->ang.x, &work->ang.z);
        work->scl = *direction;
    } else {
        work->scl.x = work->scl.z = 0.0f;
        work->scl.y = 1.0f;
    }
    work->ang.y = 0;
    tp->dest = BL1DefendCtlExec_Destroy;
    return tp;
}

#include "src/OBJECT/shared/assets/scene/models/defense_model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

struct CnkNormalStream40;

extern Sint16 boss_last1_scene_short_values_01[];
extern struct CnkNormalStream40 boss_last1_scene_vertices_01_02;

NJS_CNK_MODEL boss_last1_biolizard_scene_model_binding_model = {
#include "assets/boss_last1D/boss_last1_biolizard_scene_model_binding_model.inc"
    boss_last1_biolizard_scene_model_binding_model_fields_0(
        (Sint32 *)&boss_last1_scene_vertices_01_02, boss_last1_scene_short_values_01)};

NJS_CNK_OBJECT boss_last1_biolizard_scene_model_binding_object = {
#include "assets/boss_last1D/boss_last1_biolizard_scene_model_binding_object.inc"
    boss_last1_biolizard_scene_model_binding_object_fields_0(
        &boss_last1_biolizard_scene_model_binding_model, NULL, NULL)};

#include "assets/boss_last1D/defense_effects_part_02.inc"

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
extern NJS_VECTOR boss_last1_scene_shape[40];
extern NJS_VECTOR boss_last1_scene_shape_01[40];
extern NJS_VECTOR boss_last1_scene_shape_02[40];
extern NJS_MKEY_P boss_last1_scene_shape_keys_01[3];
extern NJS_MDATA2 boss_last1_scene_motion_tracks_01_01[1];
extern NJS_MOTION boss_last1_scene_motion_01_01;

NJS_VECTOR boss_last1_scene_shape[40] = {ASSET_boss_last1_scene_shape};

NJS_VECTOR boss_last1_scene_shape_01[40] = {ASSET_boss_last1_scene_shape_01};

NJS_VECTOR boss_last1_scene_shape_02[40] = {ASSET_boss_last1_scene_shape_02};

NJS_MKEY_P boss_last1_scene_shape_keys_01[3] = {
#include "assets/boss_last1D/boss_last1_scene_shape_keys_01.inc"
    {boss_last1_scene_shape_keys_01_fields_0(boss_last1_scene_shape)},
    {boss_last1_scene_shape_keys_01_fields_1(boss_last1_scene_shape_01)},
    {boss_last1_scene_shape_keys_01_fields_2(boss_last1_scene_shape_02)},
};

NJS_MDATA2 boss_last1_scene_motion_tracks_01_01[1] = {
#include "assets/boss_last1D/boss_last1_scene_motion_tracks_01_01.inc"
    {boss_last1_scene_motion_tracks_01_01_fields_0(boss_last1_scene_shape_keys_01, NULL)},
};

NJS_MOTION boss_last1_scene_motion_01_01 = {
#include "assets/boss_last1D/boss_last1_scene_motion_01_01.inc"
    boss_last1_scene_motion_01_01_fields_0(boss_last1_scene_motion_tracks_01_01)};

NJS_MDATA2 boss_last1_scene_motion_tracks_02_01[1] = {
#include "assets/boss_last1D/boss_last1_scene_motion_tracks_02_01.inc"
    {boss_last1_scene_motion_tracks_02_01_fields_0(NULL, NULL)},
};

NJS_MOTION boss_last1_scene_motion_02_01 = {
#include "assets/boss_last1D/boss_last1_scene_motion_02_01.inc"
    boss_last1_scene_motion_02_01_fields_0(boss_last1_scene_motion_tracks_02_01)};
