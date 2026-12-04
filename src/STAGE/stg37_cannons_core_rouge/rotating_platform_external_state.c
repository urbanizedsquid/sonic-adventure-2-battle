/** Rouge's Cannon's Core rotating platform resources and shared platform behavior. */











/* Rotating-platform models, texture bindings and collision shapes. */
struct GC_FLOAT_PHASE_PARTICLE;
#include <MAIN/clipped_model_api.h>
#include <common/model_render_info.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/misc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

/* This task owns eight bytes in mwp, independently of the usual motionwk. */
typedef struct RotatingPlatformMotion {
    u32 endSpinAngle;
    f32 baseHeight;
} RotatingPlatformMotion;

typedef ModelRenderInfo RotatingPlatformModelEntry;


size_assert(RotatingPlatformMotion,8);
size_assert(RotatingPlatformModelEntry,16);
size_assert(NJS_VECTOR,12);
size_assert(CCL_INFO,0x30);
static_assert(OFFSET_OF(RotatingPlatformMotion,baseHeight)==4);
static_assert(OFFSET_OF(RotatingPlatformModelEntry,cachedModel)==12);
static_assert(OFFSET_OF(task,mwp)==0x38);
static_assert(OFFSET_OF(task,work)==0x4C);
static_assert(OFFSET_OF(taskwk,cwp)==0x2C);
static_assert(OFFSET_OF(colliwk,info)==0x0C);
static_assert(OFFSET_OF(CCL_INFO,center)==8);
static_assert(OFFSET_OF(CCL_INFO,b)==0x18);
static_assert(OFFSET_OF(Sa2GameState,timeStopMask)==0x37);

extern s32 rotatingPlatformUseClippedModels;
extern CCL_INFO rotatingPlatformCollisionInfo[4];
extern NJS_TEXLIST rotatingPlatformFrameTextures;
extern NJS_TEXLIST rotatingPlatformEndTextures;
extern NJS_CNK_MODEL rotatingPlatformCenterModel;
extern NJS_CNK_MODEL rotatingPlatformArmModel;
extern NJS_CNK_MODEL rotatingPlatformEndModel;
extern RotatingPlatformModelEntry rotatingPlatformRenderInfos[3];
extern f32 rotatingPlatformCenterShadowScale;
extern f32 rotatingPlatformEndShadowScale;
extern f32 rotatingPlatformParticleScalar;
extern NJS_VECTOR rotatingPlatformGroundShadowOffset;
extern NJS_VECTOR rotatingPlatformModelShadowOffset;

s32 CheckRangeOut(task *);
void CCL_CalcRangeFromWork(colliwk *);
void DrawRingShadow(void);
struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
struct GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
void RotatingPlatformDrawShadow(task *,NJS_VECTOR *,f32);
void RotatingPlatformInitialize(task *);
void RotatingPlatformDestroy(task *);
void RotatingPlatformExecute(task *);
void RotatingPlatformDisplayChunk(task *);
void RotatingPlatformDisplayShadows(task *);
void RotatingPlatformDisplayClipped(task *);

char cannons_core_rouge_rotating_platform_sikake_01_128_texture_name_01[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_rouge_rotating_platform_sikake_04_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME cannons_core_rouge_rotating_platform_texture_names_01[2] = {
#include "assets/stg37D/cannons_core_rouge_rotating_platform_texture_names_01.inc"
    { cannons_core_rouge_rotating_platform_texture_names_01_fields_0(cannons_core_rouge_rotating_platform_sikake_01_128_texture_name_01) },
    { cannons_core_rouge_rotating_platform_texture_names_01_fields_1(cannons_core_rouge_rotating_platform_sikake_04_64_texture_name_01) },
};

NJS_TEXLIST rotatingPlatformEndTextures = { cannons_core_rouge_rotating_platform_texture_names_01, 2 };

Sint16 stg37_rotating_platform_signed_halfwords_01[898] = {
#include "assets/stg37D/rotating_platform/model_0_strips.inc"
};

Sint32 stg37_rotating_platform_signed_words_01[717] = {
#include "assets/stg37D/rotating_platform/model_0_vertices.inc"
};

NJS_CNK_MODEL rotatingPlatformEndModel = {
#include "assets/stg37D/rotating_platform_chunk_model_01.inc"
    rotating_platform_chunk_model_01_fields_0(stg37_rotating_platform_signed_words_01, stg37_rotating_platform_signed_halfwords_01)
};

char cannons_core_rouge_rotating_platform_sikake_01_128_texture_name_02[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_rouge_rotating_platform_sikake_04_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME cannons_core_rouge_rotating_platform_texture_names_02[2] = {
#include "assets/stg37D/cannons_core_rouge_rotating_platform_texture_names_02.inc"
    { cannons_core_rouge_rotating_platform_texture_names_02_fields_0(cannons_core_rouge_rotating_platform_sikake_01_128_texture_name_02) },
    { cannons_core_rouge_rotating_platform_texture_names_02_fields_1(cannons_core_rouge_rotating_platform_sikake_04_64_texture_name_02) },
};

NJS_TEXLIST rotatingPlatformFrameTextures = { cannons_core_rouge_rotating_platform_texture_names_02, 2 };

Sint16 stg37_rotating_platform_signed_halfwords_02[28] = {
#include "assets/stg37D/rotating_platform/model_1_strips.inc"
};

Sint32 stg37_rotating_platform_signed_words_02[39] = {
#include "assets/stg37D/rotating_platform/model_1_vertices.inc"
};

NJS_CNK_MODEL rotatingPlatformArmModel = {
#include "assets/stg37D/rotating_platform_chunk_model_02.inc"
    rotating_platform_chunk_model_02_fields_0(stg37_rotating_platform_signed_words_02, stg37_rotating_platform_signed_halfwords_02)
};

Sint16 stg37_rotating_platform_signed_halfwords_03[352] = {
#include "assets/stg37D/rotating_platform/model_2_strips.inc"
};

Sint32 stg37_rotating_platform_signed_words_03[165] = {
#include "assets/stg37D/rotating_platform/model_2_vertices.inc"
};

NJS_CNK_MODEL rotatingPlatformCenterModel = {
#include "assets/stg37D/rotating_platform_chunk_model_03.inc"
    rotating_platform_chunk_model_03_fields_0(stg37_rotating_platform_signed_words_03, stg37_rotating_platform_signed_halfwords_03)
};

/* The stage texture-group loader walks this NUL-terminated list. */
extern NJS_TEXLIST DustTextureList;
NJS_TEXLIST *cannons_core_rouge_rotating_platform_texture_list_table[] = {
#include "assets/stg37D/cannons_core_rouge_rotating_platform_texture_list_table.inc"
    cannons_core_rouge_rotating_platform_texture_list_table_fields_0(&rotatingPlatformEndTextures, &rotatingPlatformFrameTextures, &DustTextureList),
};

/* Canonical runtime render records, populated by the compiled-model backend. */
RotatingPlatformModelEntry rotatingPlatformRenderInfos[3] = {
    { 1, &rotatingPlatformEndTextures, 0, NULL },
    { 0, &rotatingPlatformFrameTextures, 0, NULL },
    { 0, &rotatingPlatformFrameTextures, 0, NULL }
};

CCL_INFO rotatingPlatformCollisionInfo[4] = {
    { 0, 0, 119, -30, 0x00000400u, { 0.0f, 10.0f, 0.0f }, 4.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 119, -30, 0x00000400u, { 0.0f, 10.0f, 0.0f }, 10.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 119, -30, 0x00000400u, { 0.0f, 10.0f, 0.0f }, 10.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 2, 119, 0, 0x00000000u, { 0.0f, 10.0f, 0.0f }, 1.0f, 5.0f, 0.0f, 0.0f, 0, 0, 16384 },
};

#include <samt/core.h>

s32 rotatingPlatformUseClippedModels ATTRIBUTE_ALIGN(8);












/* Rotating-platform runtime controls and callbacks. */
f32 rotatingPlatformCenterShadowScale = 5.0f;
f32 rotatingPlatformEndShadowScale = 10.0f;
f32 rotatingPlatformParticleScalar = 3.0f;
NJS_VECTOR rotatingPlatformGroundShadowOffset = {0.0f, 0.0f, 0.0f};
NJS_VECTOR rotatingPlatformModelShadowOffset = {0.0f, -10.0f, 0.0f};
/* The observed mode word remains in its whole Native BSS keeper. */



// Draw a ring shadow just above the supplied position.
void RotatingPlatformDrawShadow(task *unused, NJS_VECTOR *position, float scale)
{
    njPushMatrixEx();
    njTranslate(0, position->x, 0.1f + position->y, position->z);
    njScale(0, scale, 1.0f, scale);
    DrawRingShadow();
    njPopMatrix(1);
}
// Register the platform's collision shapes and initialise its height and rotation.
void RotatingPlatformInitialize(task *task) {
    taskwk *work = task->twp;
    if (CheckRangeOut(task)) return;
    task->mwp = syCalloc(1, sizeof(RotatingPlatformMotion));
    if (task->mwp) {
        if (rotatingPlatformUseClippedModels) task->disp = RotatingPlatformDisplayClipped;
        else {
            task->disp = RotatingPlatformDisplayChunk;
            if (!(work->ang.z & 1)) task->disp_sort = RotatingPlatformDisplayShadows;
        }
        task->exec = RotatingPlatformExecute;
        task->dest = RotatingPlatformDestroy;
        work->mode = 0;
        work->ang.x = 0;
        work->ang.z &= 3;
        CCL_Init(task, rotatingPlatformCollisionInfo, 4, 4);
        work->cwp->info[1].center.x = 20.0f * (1.0f + work->scl.x);
        work->cwp->info[2].center.x = -(20.0f * (1.0f + work->scl.x));
        work->cwp->info[3].b = 20.0f * (1.0f + work->scl.x);
        CCL_CalcRangeFromWork(work->cwp);
        ((RotatingPlatformMotion *)task->mwp)->baseHeight = work->pos.y;
        work->wtimer = 1;
        work->ang.y = 0;
        ((RotatingPlatformMotion *)task->mwp)->endSpinAngle = 0;
        work->btimer = 0;
        task->work.f = -1000000.0f;
    }
}
// Free the platform's motion work and clear its pointer.
void RotatingPlatformDestroy(task *task)
{
    syFree( task -> mwp );
     task -> mwp  =  0 ;
}
/** Spins the platform, moves its collision and emits effects at its ends. The placement can enable vertical travel that reverses at the set limits. */
void RotatingPlatformExecute(task *task)
{
    taskwk *work = task->twp;
    float circumference;
    float rate;
    float spinCircumference;
    float spinRate;
    Angle3 shadow;
    NJS_VECTOR velocity;
    NJS_VECTOR worldVelocity;
    NJS_VECTOR position;
    NJS_VECTOR worldPosition;
    if (CheckRangeOut(task)) return;
    CCL_Entry(task);
    if (work->wtimer) {
        if (work->wtimer == 1) {
            float height = GetShadowPos(work->pos.x, 10.0f + work->pos.y, work->pos.z, &shadow);
            task->work.f = height;
            if (-1000000.0f != height) {
                if (!(work->ang.z & 2)) work->pos.y = height;
                work->wtimer = 0;
            }
            else work->wtimer = 40;
        }
        else work->wtimer--;
    }
    else if (!sa2GameState.timeStopMask && !(work->ang.z & 1) && work->btimer++ > 6) {
        float travel;
        work->btimer = 0;
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        circumference = 6.28f * (20.0f * (1.0f + work->scl.x));
        rate = (1.0f + work->scl.y) / 360.0f;
        travel = circumference * rate;
        velocity.z = -travel;
        position.x = 20.0f * (1.0f + work->scl.x);
        position.y = 0.0f;
        position.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &position, &worldPosition);
        njCalcVector(0, &velocity, &worldVelocity);
        SpawnRandomPhaseParticle(&worldPosition, &worldVelocity, rotatingPlatformParticleScalar);
        njRotateY(0, 0x8000);
        njCalcPoint(0, &position, &worldPosition);
        njCalcVector(0, &velocity, &worldVelocity);
        SpawnFadingPhaseParticle(&worldPosition, &worldVelocity, rotatingPlatformParticleScalar);
        njPopMatrix(1);
    }
    if (work->ang.z & 2) {
        switch (work->mode) { // Reverse at the upper and lower travel limits.
        default:
            work->pos.y += 0.1f;
            if (work->pos.y > work->scl.z + ((RotatingPlatformMotion *)task->mwp)->baseHeight) {
                work->pos.y = work->scl.z + ((RotatingPlatformMotion *)task->mwp)->baseHeight;
                work->mode = 2;
            }
            break;
        case 2:
            work->pos.y -= 0.1f;
            if (work->pos.y < -work->scl.z + ((RotatingPlatformMotion *)task->mwp)->baseHeight) {
                work->pos.y = -work->scl.z + ((RotatingPlatformMotion *)task->mwp)->baseHeight;
                work->mode = 1;
            }
            break;
        }
    }
    if (!sa2GameState.timeStopMask) {
        float travel;
        work->ang.y += (s32)(182.044449f * (1.0f + work->scl.y));
        spinCircumference = 6.28f * (20.0f * (1.0f + work->scl.x));
        spinRate = (1.0f + work->scl.y) / 360.0f;
        travel = spinCircumference * spinRate;
        /* Hardware angles wrap modulo 2^32. */ ((RotatingPlatformMotion *)task->mwp)->endSpinAngle -= (s32)(182.044449f * (360.0f * (travel / 69.08f)));
        SE_CallV2_Timer(0x1019, work, 1, 0, 30, &work->pos);
    }
}
// Draw the hub, mirrored arms and counter-rotating ends.
void RotatingPlatformDisplayChunk(task *task)
{
    taskwk *work = task->twp;
    njPushMatrix(0);
    njTranslate(0, work->pos.x, 10.0f + work->pos.y, work->pos.z);
    njRotateY(0, work->ang.y);
    njSetTexture(&rotatingPlatformFrameTextures);
    njCnkCacheDrawModel(&rotatingPlatformCenterModel);
    njPushMatrix(0);
    njScale(0, 1.0f + work->scl.x, 1.0f, 1.0f);
    njCnkCacheDrawModel(&rotatingPlatformArmModel);
    njPopMatrix(1);
    njPushMatrix(0);
    njTranslate(0, 20.0f * (1.0f + work->scl.x), 0.0f, 0.0f);
    njRotateX(0, ((RotatingPlatformMotion *)task->mwp)->endSpinAngle);
    njSetTexture(&rotatingPlatformEndTextures);
    njCnkCacheDrawModel(&rotatingPlatformEndModel);
    njPopMatrix(1);
    njPushMatrix(0);
    njScale(0, -(1.0f + work->scl.x), 1.0f, 1.0f);
    njCnkCacheDrawModel(&rotatingPlatformArmModel);
    njPopMatrix(1);
    njTranslate(0, -(20.0f * (1.0f + work->scl.x)), 0.0f, 0.0f);
    njRotateX(0, -((RotatingPlatformMotion *)task->mwp)->endSpinAngle);
    njRotateY(0, 0x8000);
    njSetTexture(&rotatingPlatformEndTextures);
    njCnkCacheDrawModel(&rotatingPlatformEndModel);
    njPopMatrix(1);
}
// Draw shadows under the hub and both ends at the stored ground height.
void RotatingPlatformDisplayShadows(task *task)
{
    taskwk *work = task->twp;
    if (!(work->ang.z & 1)) {
        njPushMatrix(0);
        njTranslate(0, work->pos.x, 0.1f + task->work.f, work->pos.z);
        njRotateY(0, work->ang.y);
        RotatingPlatformDrawShadow(task, &rotatingPlatformGroundShadowOffset, rotatingPlatformCenterShadowScale);
        njPushMatrix(0);
        njTranslate(0, 20.0f * (1.0f + work->scl.x), 0.0f, 0.0f);
        RotatingPlatformDrawShadow(task, &rotatingPlatformGroundShadowOffset, rotatingPlatformEndShadowScale);
        njPopMatrix(1);
        njTranslate(0, -(20.0f * (1.0f + work->scl.x)), 0.0f, 0.0f);
        RotatingPlatformDrawShadow(task, &rotatingPlatformGroundShadowOffset, rotatingPlatformEndShadowScale);
        njPopMatrix(1);
    }
}
// Draw the cached platform models with shadows under the hub and both ends.
void RotatingPlatformDisplayClipped(task *task)
{
    taskwk *work = task->twp;
    GJS_MODEL **barModel;
    GJS_MODEL **endModel;
    njPushMatrixEx();
    njTranslate(0, work->pos.x, 10.0f + work->pos.y, work->pos.z);
    njRotateY(0, work->ang.y);
    njPushMatrixEx();
    njSetTexture(&rotatingPlatformFrameTextures);
    ds_DrawModelClip(rotatingPlatformRenderInfos[1].cachedModel);
    RotatingPlatformDrawShadow(task, &rotatingPlatformModelShadowOffset, rotatingPlatformCenterShadowScale);
    njScale(0, 1.0f + work->scl.x, 1.0f, 1.0f);
    barModel = &rotatingPlatformRenderInfos[2].cachedModel;
    ds_DrawModelClip(*barModel);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, 20.0f * (1.0f + work->scl.x), 0.0f, 0.0f);
    RotatingPlatformDrawShadow(task, &rotatingPlatformModelShadowOffset, rotatingPlatformEndShadowScale);
    njRotateX(0, ((RotatingPlatformMotion *)task->mwp)->endSpinAngle);
    njSetTexture(&rotatingPlatformEndTextures);
    endModel = &rotatingPlatformRenderInfos[0].cachedModel;
    ds_DrawModelClip(*endModel);
    njPopMatrixEx();
    njPushMatrixEx();
    njScale(0, -(1.0f + work->scl.x), 1.0f, 1.0f);
    ds_DrawModelClip(*barModel);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, -(20.0f * (1.0f + work->scl.x)), 0.0f, 0.0f);
    RotatingPlatformDrawShadow(task, &rotatingPlatformModelShadowOffset, rotatingPlatformEndShadowScale);
    njRotateX(0, -((RotatingPlatformMotion *)task->mwp)->endSpinAngle);
    njRotateY(0, 0x8000);
    njSetTexture(&rotatingPlatformEndTextures);
    ds_DrawModelClip(*endModel);
    njPopMatrix(2);
}
