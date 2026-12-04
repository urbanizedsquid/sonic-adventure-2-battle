#include "src/STAGE/stg09_prison_lane/assets/triggered_solid_motion_resources.inc"

#include "common/triggered_solid_motion.h"


#define RANDOM (0.000030517578125f*(float)rand())
// Sum the sine terms at the supplied phase using each term's amplitude and frequency.
float SumSolidHarmonics(SolidShakeHarmonic *terms, int count, unsigned short phase)
{
    float sum = 0.0f;
    while (count--) {
        sum += terms->amplitude * njSin(terms->frequency * phase);
        ++terms;
    }
    return sum;
}
// Spawn a particle using the solid's transform for its offset and launch velocity.
void EmitSolidMotionFragments(task *task, NJS_POINT3 *offset, int angle) {
    taskwk *work = task->twp;
    NJS_POINT3 point;
    NJS_POINT3 velocity;
    point.x = 50.0f * (RANDOM - 0.5f);
    point.y = 0.0f;
    point.z = 0.0f;
    velocity.x = 0.0f;
    velocity.y = 0.0f;
    velocity.z = F066FragmentSpeed * (1.0f + work->scl.y);
    njPushMatrixEx();
    njUnitMatrix(0);
    if (task->work.l) njTranslate(0, work->pos.x, work->pos.y, work->pos.z);
    else njTranslate(0, work->pos.x, work->pos.y + F066_MOTION(task)->distance, work->pos.z);
    njRotateY(0, work->ang.y);
    if (task->work.l) {
        njRotateX(0, 0x4000);
        njTranslate(0, 0.0f, F066_MOTION(task)->distance, 0.0f);
    }
    njScale(0, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
    njTranslateEx(offset);
    njRotateX(0, angle);
    njCalcPoint(0, &point, &point);
    njCalcVector(0, &velocity, &velocity);
    njPopMatrixEx();
    SpawnRandomPhaseParticle(&point, &velocity, (1.0f + work->scl.y) * (F066FragmentBaseScale + F066FragmentRandomScale * RANDOM));
}
// Skip used placements and select horizontal or vertical collision for the new motion task.
void InitializeSolidMotion(task *task) {
    taskwk *work = task->twp;
    if (task->ocp && (s8)GetSetObjectUserFlag(task)) {
        DeadOut(task);
        return;
    }
    if (CheckRangeOut(task)) return;
    task->mwp = syCalloc(1, 4);
    if (task->mwp) {
        task->disp = DrawSolidMotion;
        task->exec = ExecuteSolidMotion;
        task->dest = DestroySolidMotion;
        work->smode = 0;
        if (task->work.l) CCL_Init(task, F066HorizontalCollision, 5, 4);
        else CCL_Init(task, F066VerticalCollision, 5, 4);
        F066_MOTION(task)->distance = 0.0f;
    }
}

void DestroySolidMotion(task *task)
{
    syFree( task -> mwp );
     task -> mwp  =  0 ;
}

void ExecuteSolidMotion(task *task) {
    taskwk *work;
    NJS_POINT3 trigger;
    NJS_POINT3 offset;
    struct {
        int gate;
        taskwk *work;
    } state;
    state.work = task->twp;
    work = state.work;
    if (CheckRangeOut(task)) return;
    switch (work->smode) {
    case 0:
        if ((state.gate = InteractionGCGetState((work->ang.x & 15) % 8)) == 1 && InteractionGCGetPosition((work->ang.x & 15) % 8, &trigger)) {
            work->smode = 1;
            if (task->ocp) SetConditionFlag(task, 1);
        }
        break;
    case 1:
        ++work->wtimer;
        F066_MOTION(task)->distance += 0.0833333358168602f;
        SE_CallV2_Timer(4118, work, 1, 0, 30, &work->pos);
        if (F066_MOTION(task)->distance > 55.0f * (1.0f + work->scl.y)) {
            if (task->ocp) DeadOut(task);
            else FreeTask(task);
            work->smode = 2;
            return;
        }
        if (!(work->ang.x & 0x100)) {
            offset.x = 0.0f;
            offset.y = 0.0f;
            offset.z = -2.5f;
            EmitSolidMotionFragments(task, &offset, 0);
        }
        break;
    case 2:
        break;
    }
    if (work->cwp && work->smode != 2) {
        if (work->ang.x & 0x100) {
            if (work->ang.x & 0x200) work->cwp->info->center.x = F066VerticalCollision[0].center.x - F066_MOTION(task)->distance;
            else work->cwp->info->center.x = F066VerticalCollision[0].center.x + F066_MOTION(task)->distance;
        }
        else if (task->work.l) work->cwp->info->center.z = F066HorizontalCollision[0].center.z + F066_MOTION(task)->distance;
        else work->cwp->info->center.y = F066VerticalCollision[0].center.y + F066_MOTION(task)->distance;
        CCL_Entry(task);
    }
}

void DrawSolidMotion(task *task) {
    taskwk *work = task->twp;
    float x;
    float y;
    float z;
    njSetTexture(&F066Textures);
    njPushMatrixEx();
    if (work->ang.x & 0x100) {
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        if (work->ang.x & 0x200) {
            njTranslate(0, 27.5f - F066_MOTION(task)->distance, 27.5f, 0.0f);
            njScale(0, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
            if (work->wtimer) {
                z = SumSolidHarmonics(F066ShakeZ, 3, work->wtimer);
                y = SumSolidHarmonics(F066ShakeFirst, 3, work->wtimer);
                x = SumSolidHarmonics(F066ShakeSecond, 3, work->wtimer);
                njTranslate(0, x, y, z);
            }
            njRotateZ(0, 0x4000);
        }
        else {
            njTranslate(0, -27.5f + F066_MOTION(task)->distance, 27.5f, 0.0f);
            njScale(0, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
            if (work->wtimer) {
                z = SumSolidHarmonics(F066ShakeZ, 3, work->wtimer);
                y = SumSolidHarmonics(F066ShakeFirst, 3, work->wtimer);
                x = SumSolidHarmonics(F066ShakeSecond, 3, work->wtimer);
                njTranslate(0, x, y, z);
            }
            njRotateZ(0, -0x4000);
        }
        njCnkDrawDirectModel(&F066Model);
    }
    else {
        if (task->work.l) njTranslate(0, work->pos.x, work->pos.y, work->pos.z);
        else njTranslate(0, work->pos.x, work->pos.y + F066_MOTION(task)->distance, work->pos.z);
        njRotateY(0, work->ang.y);
        if (task->work.l) {
            njRotateX(0, 0x4000);
            njTranslate(0, 0.0f, F066_MOTION(task)->distance, 0.0f);
        }
        njScale(0, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
        if (work->wtimer) {
            float shakeZ;
            float shakeY;
            shakeZ = SumSolidHarmonics(F066ShakeZ, 3, work->wtimer);
            shakeY = SumSolidHarmonics(F066ShakeSecond, 3, work->wtimer);
            njTranslate(0, SumSolidHarmonics(F066ShakeFirst, 3, work->wtimer), shakeY, shakeZ);
        }
        njCnkDrawDirectModel(&F066Model);
    }
    njPopMatrixEx();
}

#include "assets/stg09D/triggered_solid_motion.inc"

/* Keep the Prison Lane names for the shared ring and trail settings. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST ActivationTrailGlowTextures;
extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *prison_lane_ring_and_activation_controls_texture_list_table_1[4] = { &RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures, NULL };

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char prison_lane_sikake_33_128_label_2[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME prison_lane_FinalRushRingAndActivationControlsTextureNames[1] = {
    { prison_lane_sikake_33_128_label_2, 0x0u, 0x0u },
};

NJS_TEXLIST ActivationTrailGlowTextures = { prison_lane_FinalRushRingAndActivationControlsTextureNames, 1 };

NJS_TEXLIST *prison_lane_ring_and_activation_controls_texture_list_table_2[4] = { &ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures, NULL };

Angle ActivationTrailGlowRate0 = 768;

Angle ActivationTrailGlowRate1 = 592;

f32 ActivationGCRadiusBase = 10.0f;

f32 ActivationGCRadiusFactor = 4.0f;

f32 ActivationGCWidth =
ASSET_ActivationGCWidth
;
