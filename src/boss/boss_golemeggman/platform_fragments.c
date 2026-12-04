


#include <MAIN/camera_shake_api.h>
#include <include/boss/boss_golem/pillar_work.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/control3d_local.h>
#include <MAIN/late_model_draw_local.h>
#include <MAIN/ninja_ginja_draw_local.h>
#include <MAIN/sound_voice_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <common/spring_player_platform.h>
#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <stddef.h>
#include <stdlib.h>

size_assert(motionwk, 64);

typedef struct AshibaFragment {
    NJS_CNK_MODEL *model;
    NJS_TEXLIST *texture;
    s32 active;
    NJS_POINT3 pos;
    Angle3 angle;
    NJS_VECTOR scale;
    NJS_VECTOR velocity;
    Angle3 spin;
    s32 age;
    s32 lifetime;
    s32 fade;
    s32 emit;
} AshibaFragment;
size_assert(AshibaFragment, 88);
static_assert(offsetof(AshibaFragment, velocity) == 0x30);
static_assert(offsetof(AshibaFragment, fade) == 0x50);

extern task *egg_golem_eggman_platform_fragments_task[12];
extern f32 eggGolemEggmanPlatformFloor;
extern f32 eggGolemEggmanPlatformKickX;
extern f32 egg_golem_eggman_start_ashiba_shake_float_one;
extern f32 eggGolemEggmanPlatformKickZ;
extern s32 egg_golem_eggman_ashiba_spin_x;
extern s32 egg_golem_eggman_ashiba_spin_y;
extern s32 egg_golem_eggman_ashiba_spin_z;
extern s32 egg_golem_eggman_ashiba_lift_ticks;
extern NJS_MOTION egg_golem_eggman_kd_bs1_mixed_models_and_motion;
extern void (*egg_golem_eggman_ashiba_modes[])(task *);
extern NJS_OBJECT egg_golem_eggman_kd_bs1_mixed_models_and_motion_object_2;
extern NJS_OBJECT egg_golem_eggman_kd_bs1_mixed_models_and_motion_object_1;
extern char egg_golem_eggman_object_ashiba_exec_text[];
extern f32 eggGolemEggmanPlatformDamping;
extern f32 eggGolemEggmanPlatformSpring;
extern f32 eggGolemEggmanPlatformImpactStrength;
extern s32 egg_golem_eggman_ashiba_shake_time;
extern s32 egg_golem_eggman_ashiba_impact_time;
extern s32 egg_golem_eggman_ashiba_impact_sound;
extern NJS_TEXLIST egg_golem_eggman_arena_wall_ginja_attributes_texture_list;
extern NJS_TEXLIST egg_golem_eggman_kd_bs1_mixed_models_and_motion_texture_list_1;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_mixed_models_and_motion_geometry_object_1;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_mixed_models_and_motion_geometry_object_2;
extern GJS_MODEL egg_golem_eggman_kd_bs1_mixed_models_and_motion_geometry_object_1_model;
extern GJS_MODEL egg_golem_eggman_kd_bs1_mixed_models_and_motion_geometry_object_2_model;
extern SPRING_PLATFORM_MODEL egg_golem_eggman_ashiba_cached_models[2];
extern s32 egg_golem_eggman_ashiba_clip_mode;
extern NJS_CNK_OBJECT egg_golem_eggman_kd_bs1_mixed_models_and_motion_chunk_object_26;
extern NJS_TEXLIST egg_golem_eggman_kd_bs1_mixed_models_and_motion_texture_list_2;
extern s32 egg_golem_eggman_parts_spin;
extern s32 egg_golem_eggman_parts_lifetime;
extern f32 platform_fragments_parts_fade;
extern f32 platform_fragments_parts_speed;
extern f32 eggGolemEggmanPlatformFragmentSize;
extern f32 eggGolemEggmanPlatformFragmentChance;
extern f32 eggGolemEggmanPlatformFragmentTrailSize;
extern f32 platform_fragments_parts_spin_damping;
extern char egg_golem_eggman_ashiba_broken_parts_exec_text[];

void *MAlloc(u32 size);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void GolemPolarPosition(int angle, f32 radius, f32 *x, f32 *z);
void GolemEmitSmoke(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void RotateStageVectorXZ(f32, f32, int, NJS_POINT3 *);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
void SaveControl3D(void);
void LoadControl3D(void);
void AttachAshibaCollision(task *tp);
void DestroyAshiba(task *tp);
void ObjectAshibaExec(task *tp);
void DrawAshiba(task *tp);
void BreakablePropApplyMode(task *tp);
void SetCollisionMode(task *tp, s32 mode);
void UpdateAshibaChild(task *tp);
void DestroyAshibaChild(task *tp);
void SpawnAshibaParts(task *owner);
void AshibaBrokenPartsExec_Destroy(task *tp);
void AshibaBrokenPartsExec(task *tp);
void AshibaBrokenPartsExec_Display(task *tp);

#define ASHIBA_RANDOM_UNIT() ((1.0f / 32768.0f) * (f32)rand())
#define ASHIBA_RANDOM_FACTOR() (0.9f + 0.2f * ASHIBA_RANDOM_UNIT())
// Place twelve platforms around the arena at radius 210 and attach their collision objects.
void CreateAshibaPlatforms(void)
{
    f32 x;
    f32 z;
    int i;
    int angle = 0;

    for (i = 0; i < 12; ++i) {
        egg_golem_eggman_platform_fragments_task[i] = CreateElementalTask(6, 2, ObjectAshibaExec, egg_golem_eggman_object_ashiba_exec_text);
        egg_golem_eggman_platform_fragments_task[i]->disp = DrawAshiba;
        egg_golem_eggman_platform_fragments_task[i]->dest = DestroyAshiba;
        egg_golem_eggman_platform_fragments_task[i]->work.l = i;
        egg_golem_eggman_platform_fragments_task[i]->mwp = MAlloc(sizeof(motionwk));
        GolemPolarPosition(angle, 210.0f, &x, &z);
        egg_golem_eggman_platform_fragments_task[i]->twp->pos.x = x;
        egg_golem_eggman_platform_fragments_task[i]->twp->pos.y = eggGolemEggmanPlatformFloor;
        egg_golem_eggman_platform_fragments_task[i]->twp->pos.z = z;
        egg_golem_eggman_platform_fragments_task[i]->twp->ang.x = 0;
        egg_golem_eggman_platform_fragments_task[i]->twp->ang.y = angle;
        egg_golem_eggman_platform_fragments_task[i]->twp->ang.z = 0;
        egg_golem_eggman_platform_fragments_task[i]->twp->mode = 0;
        egg_golem_eggman_platform_fragments_task[i]->twp->smode = -1;
        egg_golem_eggman_platform_fragments_task[i]->twp->scl.y = 0.0f;
        egg_golem_eggman_platform_fragments_task[i]->twp->scl.x = eggGolemEggmanPlatformFloor;
        egg_golem_eggman_platform_fragments_task[i]->twp->golemPillar.phase = 0;
        egg_golem_eggman_platform_fragments_task[i]->mwp->work.l = 1;
        egg_golem_eggman_platform_fragments_task[i]->mwp->frict = 1.0f;
        if (i % 3 == 0)
            angle += 5462;
        else
            angle += 5461;
        AttachAshibaCollision(egg_golem_eggman_platform_fragments_task[i]);
    }
}
// Start platforms 2 and 10 in the broken phase.
void DisableStartingPlatforms(void)
{
    egg_golem_eggman_platform_fragments_task[2]->mwp->work.l = 0;
    egg_golem_eggman_platform_fragments_task[2]->mwp->frict = 0.0f;
    egg_golem_eggman_platform_fragments_task[2]->twp->golemPillar.phase = 3;
    SetCollisionMode(egg_golem_eggman_platform_fragments_task[2], 4);
    egg_golem_eggman_platform_fragments_task[10]->mwp->work.l = 0;
    egg_golem_eggman_platform_fragments_task[10]->mwp->frict = 0.0f;
    egg_golem_eggman_platform_fragments_task[10]->twp->golemPillar.phase = 3;
    SetCollisionMode(egg_golem_eggman_platform_fragments_task[10], 4);
}
// Register separate mobile collision objects for the platform base and its child.
void AttachAshibaCollision(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object = LandAllocMobileObject();
    task *child = CreateChildTask(2, UpdateAshibaChild, tp);

    if (child) {
        taskwk *childWork;
        NJS_OBJECT *base;

        child->dest = DestroyAshibaChild;
        childWork = child->twp;
        childWork->pos = work->pos;
        childWork->ang = work->ang;
        child->awp = (anywk *)object;
        *object = egg_golem_eggman_kd_bs1_mixed_models_and_motion_object_2;
        object->evalflags &= ~3u;
        object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
        object->ang.x = childWork->ang.x;
        object->ang.y = childWork->ang.y;
        object->ang.z = childWork->ang.z;
        object->pos.x = childWork->pos.x;
        object->pos.y = childWork->pos.y;
        object->pos.z = childWork->pos.z;
        LandAddMobileEntry(0x28400001, child, object);

        base = LandAllocMobileObject();
        tp->awp = (anywk *)base;
        *base = egg_golem_eggman_kd_bs1_mixed_models_and_motion_object_1;
        base->evalflags &= ~3u;
        base->scl[0] = base->scl[1] = base->scl[2] = 1.0f;
        base->ang.x = work->ang.x;
        base->ang.y = work->ang.y;
        base->ang.z = work->ang.z;
        base->pos.x = work->pos.x;
        base->pos.y = work->pos.y;
        base->pos.z = work->pos.z;
        LandAddMobileEntry(0x28000001, tp, base);
    }
}
// Remove the base collision, release motion work and clear the platform's slot.
void DestroyAshiba(task *tp)
{
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
    egg_golem_eggman_platform_fragments_task[tp->work.l] = NULL;
}
// Run the selected platform mode, move its collider and test for either player within 97 units.
void ObjectAshibaExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *collision;

    BreakablePropApplyMode(tp);
    egg_golem_eggman_ashiba_modes[tp->twp->mode](tp);
    collision = (NJS_OBJECT *)tp->awp;
    collision->pos.x = work->pos.x;
    collision->pos.y = work->pos.y;
    collision->pos.z = work->pos.z;
    if (tp->mwp->work.l && EitherPlayerWithinSphere(&collision->pos, 97.0f))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;
}
// Choose the platform model by index parity and use the clipped or shadow-textured draw path.
void DrawAshiba(task *tp)
{
    taskwk *work = tp->twp;
    Angle3 angle;

    if ((s8)work->mode != 4) {
        OnControl3D(0x2400);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        angle.x = angle.z = 0;
        angle.y = work->ang.y;
        if ((s8)tp->twp->mode == 1) {
            njTranslateEx(&tp->mwp->spd);
            njRotateZ(NULL, (Angle)(tp->mwp->spd.y * tp->mwp->ang_spd.z));
            njRotateY(NULL, (Angle)(tp->mwp->spd.y * tp->mwp->ang_spd.y));
            njRotateX(NULL, (Angle)(tp->mwp->spd.y * tp->mwp->ang_spd.x));
        }
        njSetTexture(&egg_golem_eggman_arena_wall_ginja_attributes_texture_list);
        if ((s8)tp->twp->mode == 2 || (s8)tp->twp->mode == 3) {
            if (tp->work.l % 2 == 0) {
                njSetTexture(&egg_golem_eggman_arena_wall_ginja_attributes_texture_list);
                SelectShadowTextures(255, &work->pos, 87.0f);
                gjSetTexMtx(&work->pos, &angle);
                gjDrawModelMotion(&egg_golem_eggman_kd_bs1_mixed_models_and_motion_geometry_object_1, &egg_golem_eggman_kd_bs1_mixed_models_and_motion, tp->mwp->accel);
                ClearShadowTextureState();
            } else {
                njSetTexture(&egg_golem_eggman_kd_bs1_mixed_models_and_motion_texture_list_1);
                SelectShadowTextures(255, &work->pos, 87.0f);
                gjSetTexMtx(&work->pos, &angle);
                gjDrawModelMotion(&egg_golem_eggman_kd_bs1_mixed_models_and_motion_geometry_object_2, &egg_golem_eggman_kd_bs1_mixed_models_and_motion, tp->mwp->accel);
                ClearShadowTextureState();
            }
        } else if ((s8)tp->twp->mode != 6) {
            if (tp->work.l % 2 == 0) {
                njSetTexture(&egg_golem_eggman_arena_wall_ginja_attributes_texture_list);
                if (egg_golem_eggman_ashiba_clip_mode) {
                    ds_DrawModelClip(egg_golem_eggman_ashiba_cached_models[0].model);
                } else {
                    SelectShadowTextures(255, &work->pos, 87.0f);
                    gjSetTexMtx(&work->pos, &angle);
                    gjDrawModel(&egg_golem_eggman_kd_bs1_mixed_models_and_motion_geometry_object_1_model);
                    ClearShadowTextureState();
                }
            } else {
                njSetTexture(&egg_golem_eggman_kd_bs1_mixed_models_and_motion_texture_list_1);
                if (egg_golem_eggman_ashiba_clip_mode) {
                    ds_DrawModelClip(egg_golem_eggman_ashiba_cached_models[1].model);
                } else {
                    SelectShadowTextures(255, &work->pos, 87.0f);
                    gjSetTexMtx(&work->pos, &angle);
                    gjDrawModel(&egg_golem_eggman_kd_bs1_mixed_models_and_motion_geometry_object_2_model);
                    ClearShadowTextureState();
                }
            }
        }
        njPopMatrixEx();
        OffControl3D(0x2400);
    }
}
// Consume the pending mode and restore the -1 sentinel.
void BreakablePropApplyMode(task *tp)
{
    taskwk * work  = tp->twp;
    if ( work ->smode != -1) {
         work ->mode =  work ->smode;
        tp->twp->smode = -1;
    }
}


void SetCollisionMode(task *tp, s32 mode)
{
    tp->twp->smode = (s8)mode;
}

void AshibaIdle(task *tp) { }
// Set the initial kick and spin for the shake and restart its timer.
void StartAshibaShake(task *tp)
{
    tp->mwp->spd.x = 0.0f;
    tp->mwp->spd.y = 0.0f;
    tp->mwp->spd.z = 0.0f;
    tp->mwp->acc.x = eggGolemEggmanPlatformKickX;
    tp->mwp->acc.y = egg_golem_eggman_start_ashiba_shake_float_one;
    tp->mwp->acc.z = eggGolemEggmanPlatformKickZ;
    tp->mwp->ang_spd.x = egg_golem_eggman_ashiba_spin_x;
    tp->mwp->ang_spd.y = egg_golem_eggman_ashiba_spin_y;
    tp->mwp->ang_spd.z = egg_golem_eggman_ashiba_spin_z;
    tp->mwp->parameter_word = 0;
}
// Damp the shake on all three axes and start the fall when the shake timer expires.
void UpdateAshibaShake(task *tp)
{
    tp->mwp->spd.x += tp->mwp->acc.x;
    tp->mwp->spd.y += tp->mwp->acc.y;
    tp->mwp->spd.z += tp->mwp->acc.z;
    tp->mwp->acc.x = tp->mwp->acc.x * eggGolemEggmanPlatformDamping - tp->mwp->spd.x * eggGolemEggmanPlatformSpring;
    tp->mwp->acc.y = tp->mwp->acc.y * eggGolemEggmanPlatformDamping - tp->mwp->spd.y * eggGolemEggmanPlatformSpring;
    tp->mwp->acc.z = tp->mwp->acc.z * eggGolemEggmanPlatformDamping - tp->mwp->spd.z * eggGolemEggmanPlatformSpring;
    if ((s32)++tp->mwp->parameter_word > egg_golem_eggman_ashiba_shake_time) {
        SetCollisionMode(tp, 2);
        tp->mwp->spd.x = 0.0f;
        tp->mwp->spd.y = 0.0f;
        tp->mwp->spd.z = 0.0f;
        tp->mwp->acc.x = 0.0f;
        tp->mwp->acc.y = 0.0f;
        tp->mwp->acc.z = 0.0f;
        tp->mwp->parameter_word = 0;
        tp->mwp->accel = 0.0f;
        SE_Call(10, tp, 0, 0);
        SE_SetVoiceVolume(tp, -1, (s8)egg_golem_eggman_ashiba_impact_sound);
    }
}
// Drop to the target height and shake the camera in inverse proportion to the player's distance.
void UpdateAshibaFall(task *tp)
{
    taskwk *work = tp->twp;
    work->scl.y -= 0.08f;
    tp->twp->scl.y *= 0.997f;
    work->pos.y += tp->twp->scl.y;
    if (tp->mwp->accel < 36.0f)
        tp->mwp->accel += 1.0f;
    if (work->pos.y <= tp->twp->scl.x) {
        f32 distance = njDistanceP2P(&work->pos, &playertwp[0]->pos);
        StartCameraShake(0, eggGolemEggmanPlatformImpactStrength / distance, egg_golem_eggman_ashiba_impact_time);
        tp->mwp->accel = 36.0f;
        work->pos.y = tp->twp->scl.x;
        tp->mwp->parameter_word = 0;
        SetCollisionMode(tp, 3);
    }
}
// Finish the landing animation before returning the platform to idle.
void FinishAshibaFall(task *tp)
{
    f32 *frame = &tp->mwp->accel;

    if (*frame < (f32)(egg_golem_eggman_kd_bs1_mixed_models_and_motion.nbFrame - 1)) {
        *frame += 1.0f;
    } else {
        SetCollisionMode(tp, 0);
        tp->mwp->spd.y = 0.0f;
        tp->mwp->acc.y = 0.0f;
    }
}

void BrokenAshibaIdle(task *tp) { }
// Move upward at the stored speed and stop at the target height.
void RaiseAshiba(task *tp)
{
    taskwk *work = tp->twp;

    work->pos.y += work->scl.y;
    tp->fwp->pos_spd.y = tp->twp->scl.y;
    if (work->pos.y >= tp->twp->scl.x) {
        work->pos.y = tp->twp->scl.x;
        tp->fwp->pos_spd.y = 0.0f;
        SetCollisionMode(tp, 0);
    }
}

void EnableAshiba(task *tp)
{
    // The retail enable callback sign-extends the flag byte before testing it.
    if (*(const s8 *)&sa2GameState.controllerAndMenuBytes[5]) {
        tp->mwp->frict = 1.0f;
        SetCollisionMode(tp, 0);
    }
}
// Spawn debris and switch even-numbered platforms to the broken phase.
void BreakEvenAshiba(int index)
{
    task *tp = egg_golem_eggman_platform_fragments_task[index];

    if (index % 2 == 0) {
        SpawnAshibaParts(tp);
        tp->mwp->work.l = 0;
        tp->mwp->frict = 0.0f;
        tp->twp->golemPillar.phase = 3;
        SetCollisionMode(tp, 4);
    }
}
// Shake the platform before lowering it and break eligible even-numbered platforms on a later hit.
void LowerAshiba(int index)
{
    task *tp = egg_golem_eggman_platform_fragments_task[index];

    if (tp) {
        taskwk *work = tp->twp;
        s32 *phaseAddress = &work->golemPillar.phase;
        s32 phase = *phaseAddress;
        if (!phase) {
            *phaseAddress = phase + 1;
            work = tp->twp;
            work->golemPillar.targetHeight = work->pos.y - 15.0f;
            tp->twp->golemPillar.verticalSpeed = 0.0f;
            StartAshibaShake(tp);
            SetCollisionMode(tp, 1);
            return;
        }
        if (index % 2 == 0 && phase == 1)
            BreakEvenAshiba(tp->work.l);
    }
}
// Set the rise speed to reach floor height in the configured number of ticks.
void LiftAshiba(s32 index)
{
    task *tp = egg_golem_eggman_platform_fragments_task[index];

    if (tp) {
        tp->twp->scl.x = eggGolemEggmanPlatformFloor;
        tp->twp->scl.y = (tp->twp->scl.x - tp->twp->pos.y) / (f32)egg_golem_eggman_ashiba_lift_ticks;
        tp->twp->golemPillar.phase = 0;
        SetCollisionMode(tp, 5);
    }
}
// Move the platform back to the floor and queue its enable callback.
void ResetAshiba(int index)
{
    task *tp = egg_golem_eggman_platform_fragments_task[index];

    if (tp) {
        tp->twp->pos.y = eggGolemEggmanPlatformFloor;
        tp->twp->scl.y = 0.0f;
        tp->twp->golemPillar.phase = 0;
        tp->mwp->frict = 0.0f;
        tp->mwp->work.l = 1;
        SetCollisionMode(tp, 6);
    }
}
// Raise platforms in phases one and two while leaving broken platforms in place.
void LiftLoweredPlatforms(void)
{
    int i;
    for (i = 0; i < 12; ++i) {
        switch (egg_golem_eggman_platform_fragments_task[i]->twp->golemPillar.phase) {
        case 1:
        case 2:
            LiftAshiba(i);
            break;
        case 3:
            break;
        }
    }
}
// Reset each platform that reached the broken phase.
void RestoreBrokenPlatforms(void)
{
    int i;
    for (i = 0; i < 12; ++i) {
        switch (egg_golem_eggman_platform_fragments_task[i]->twp->golemPillar.phase) {
        case 1:
        case 2:
            break;
        case 3:
            ResetAshiba(i);
            break;
        }
    }
}
// Report a missing platform as phase three.
int GetAshibaPhase(int index)
{
    task *tp = egg_golem_eggman_platform_fragments_task[index];
    if (!tp)
        return 3;
    return tp->twp->golemPillar.phase;
}


int CheckNeighboringPlatforms(int index)
{
    int minimum;
    int next;
    int phase;
    int previous;
    next = (index + 1) % 12;
    previous = (index + 11) % 12;
    minimum = 3;
    if (egg_golem_eggman_platform_fragments_task[next]) {
        phase = egg_golem_eggman_platform_fragments_task[next]->twp->golemPillar.phase;
        if (phase < 3)
            minimum = phase;
    }
    if (egg_golem_eggman_platform_fragments_task[index]) {
        phase = egg_golem_eggman_platform_fragments_task[index]->twp->golemPillar.phase;
        if (phase < minimum)
            minimum = phase;
    }
    if (egg_golem_eggman_platform_fragments_task[previous]) {
        phase = egg_golem_eggman_platform_fragments_task[previous]->twp->golemPillar.phase;
        if (phase < minimum)
            minimum = phase;
    }
    return minimum;
}
// Follow the parent platform and flag an enabled child when either player is within 85 units.
void UpdateAshibaChild(task *tp)
{
    task *parent = tp->ptp;
    taskwk *work = tp->twp;
    NJS_OBJECT *collision = (NJS_OBJECT *)tp->awp;
    work->pos = parent->twp->pos;
    collision->pos.x = work->pos.x;
    collision->pos.y = work->pos.y;
    collision->pos.z = work->pos.z;
    if (parent->mwp->work.l && EitherPlayerWithinSphere(&collision->pos, 85.0f))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;
}
// Unregister and release the child's mobile collision object.
void DestroyAshibaChild(task *tp)
{
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
}
// Allocate 25 fragment slots and populate them from the platform's child models.
void SpawnAshibaParts(task *owner)
{
    taskwk *work = owner->twp;
    NJS_CNK_OBJECT *node = egg_golem_eggman_kd_bs1_mixed_models_and_motion_chunk_object_26.child;
    task *tp;
    int i;
    AshibaFragment *part;
    struct {
        f32 velocityScale;
        f32 speed;
        f32 size;
    } emission;
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    NJS_POINT3 relative;

    tp = CreateElementalTask(2, 2, AshibaBrokenPartsExec, egg_golem_eggman_ashiba_broken_parts_exec_text);
    // The retail allocation-failure path still installs the callbacks after scheduling task deletion.
    if (!(tp->awp = syCalloc(25, sizeof(AshibaFragment))))
        FreeTask(tp);
    tp->disp = AshibaBrokenPartsExec_Display;
    tp->dest = AshibaBrokenPartsExec_Destroy;
    tp->work.l = 0;
    for (i = 0; i < 25; ++i) {
        part = (AshibaFragment *)tp->awp + i;
        if (!node) {
            part->active = 0;
        } else {
            RotateStageVectorXZ(node->pos.x, node->pos.z, work->ang.y, &relative);
            part->pos.x = work->pos.x + relative.x;
            part->pos.y = work->pos.y + node->pos.y;
            part->pos.z = work->pos.z + relative.z;
            part->angle.x = node->ang.x;
            part->angle.y = work->ang.y + node->ang.y;
            part->angle.z = node->ang.z;
            part->velocity.x = 0.0f;
            part->velocity.y = 0.0f;
            part->velocity.z = 0.0f;
            part->model = node->model;
            part->texture = &egg_golem_eggman_kd_bs1_mixed_models_and_motion_texture_list_2;
            part->spin.x = (s32)((f32)egg_golem_eggman_parts_spin * ASHIBA_RANDOM_FACTOR());
            if (ASHIBA_RANDOM_UNIT() < 0.5f)
                part->spin.x = -part->spin.x;
            part->spin.y = (s32)((f32)egg_golem_eggman_parts_spin * ASHIBA_RANDOM_FACTOR());
            if (ASHIBA_RANDOM_UNIT() < 0.5f)
                part->spin.y = -part->spin.y;
            part->spin.z = (s32)((f32)egg_golem_eggman_parts_spin * ASHIBA_RANDOM_FACTOR());
            if (ASHIBA_RANDOM_UNIT() < 0.5f)
                part->spin.z = -part->spin.z;
            part->age = 0;
            part->lifetime = egg_golem_eggman_parts_lifetime;
            part->active = 1;
            part->emit = 1;
            part->fade = (s32)platform_fragments_parts_fade;
            position = part->pos;
            // The retail spawner uses its incoming f31 for the three smoke velocity components without assigning it.
            velocity.x = emission.velocityScale * ASHIBA_RANDOM_FACTOR();
            velocity.y = emission.velocityScale * ASHIBA_RANDOM_FACTOR();
            velocity.z = emission.velocityScale * ASHIBA_RANDOM_FACTOR();
            emission.speed = platform_fragments_parts_speed * ASHIBA_RANDOM_FACTOR();
            emission.size = eggGolemEggmanPlatformFragmentSize * (0.8f + 0.4f * ASHIBA_RANDOM_UNIT());
            if (part->emit && ASHIBA_RANDOM_UNIT() < eggGolemEggmanPlatformFragmentChance)
                GolemEmitSmoke(&position, &velocity, emission.speed, emission.size);
            ++tp->work.l;
            node = node->sibling;
        }
    }
}

void AshibaBrokenPartsExec_Destroy(task *tp)
{
    syFree(tp->awp);
    tp->awp =  NULL ;
}


void AshibaBrokenPartsExec(task *tp)
{
    s32 i;
    AshibaFragment *part;

    for (i = 0; i < 25; i++) {
        part = &((AshibaFragment *)tp->awp)[i];
        if (part->active) {
            part->pos.x += part->velocity.x;
            part->pos.y += part->velocity.y;
            part->pos.z += part->velocity.z;
            part->velocity.y -= 0.08f;
            part->velocity.x *= 0.997f;
            part->velocity.y *= 0.997f;
            part->velocity.z *= 0.997f;
            part->angle.x += part->spin.x;
            part->angle.y += part->spin.y;
            part->angle.z += part->spin.z;
            part->spin.x *= platform_fragments_parts_spin_damping;
            part->spin.y *= platform_fragments_parts_spin_damping;
            part->spin.z *= platform_fragments_parts_spin_damping;
            if (part->emit && (1.0f / 32768.0f) * (f32)rand() < eggGolemEggmanPlatformFragmentChance) {
                GolemEmitSmoke(&part->pos, &part->velocity, 0.0f,
                               0.9f * eggGolemEggmanPlatformFragmentTrailSize + 0.2f * ((1.0f / 32768.0f) * (f32)rand()));
            }
            if (++part->age >= part->lifetime || part->pos.y < 0.0f) {
                part->active = 0;
                --tp->work.l;
            }
        }
    }
    if (tp->work.l <= 0)
        FreeTask(tp);
}

void AshibaBrokenPartsExec_Display(task *tp)
{
    int i;
    njSetTexture(((AshibaFragment *)tp->awp)->texture);
    for (i = 0; i < 25; i++) {
        AshibaFragment *part = &((AshibaFragment *)tp->awp)[i];
        if (part->active) {
            f32 phase = (f32)part->age / (f32)part->lifetime;
            f32 remaining = 1.0f - phase;
            int alpha;
            u8 gray;
            u32 color;

            if (phase < (f32)part->fade)
                alpha = 255;
            else
                alpha = (int)(255.0f * (remaining / (1.0f - (f32)part->fade)));
            gray = (u8)(int)(255.0f * remaining);
            color = ((u32)(u8)alpha << 24) | ((u32)gray << 16) | ((u32)gray << 8) | gray;
            njPushMatrixEx();
            njTranslateEx(&part->pos);
            njRotateXYZ(NULL, part->angle.x, part->angle.y, part->angle.z);
            SaveControl3D();
            SaveConstantAttr();
            OnControl3D(0x800);
            gjSetRenderControlMask(255, 0x800);
            DrawChunkModelColorMultiply(part->model, color);
            LoadConstantAttr();
            LoadControl3D();
            njPopMatrixEx();
        }
    }
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *egg_golem_eggman_platform_fragments_task[12];
s32 egg_golem_eggman_ashiba_spin_y;
s32 egg_golem_eggman_ashiba_clip_mode;
