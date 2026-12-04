





#include <OBJECT/particle_gc_phase_records.h>

typedef GC_FLOAT_PHASE_STYLE StageParticleAdvanceStyle;
typedef GC_FLOAT_PHASE_PARTICLE StageParticleAdvanceWork;

// Advance the particle under drag and gravity until the animation ends.
s32 AdvanceStageParticle(const StageParticleAdvanceStyle *style, StageParticleAdvanceWork *particle)
{
    particle->angle = (s32)((u32)particle->angle + (u32)particle->angularVelocity);
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    if ((u32)(s16)particle->animationFrame >= style->frameCount)
        return 0;
    return 1;
}
#include "src/STAGE/stg26_egg_quarters/assets/big_splash_resources.inc"







#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_number_api.h>
#include <common/expanding_effect_api.h>
#include <samt/ninja/njmotion.h>

#include <OBJECT/particle_gc_phase_local.h>
typedef GC_FLOAT_PHASE_PARTICLE BigSplashParticle;
typedef GC_FLOAT_PHASE_STYLE BigSplashParticleDescriptor;

typedef struct SplashMaterial {
    u16 colorCommand;
    u16 colorWordCount;
    u32 diffuseColor;
    u32 ambientColor;
    u16 textureCommand;
    s16 textureFlags;
} SplashMaterial;

size_assert(SplashMaterial, 0x10);
static_assert(offsetof(SplashMaterial, textureFlags) == 0xE);
extern BigSplashParticleDescriptor BigSplashParticleStyle;
extern NJS_TEXLIST BigSplashTextures;
extern char BigSplashLBTexName[];
extern char BigSplashDLTexName[];
extern char BigSplashTexName[];
extern char BigSplashTaskName[];
extern f32 BigSplashHeightScale;
extern f32 BigSplashInitialOpacity;
extern f32 BigSplashInitialFrame;
extern f32 BigSplashFrameStep;
extern f32 BigSplashFadeMultiplier;
extern f32 BigSplashOpacityStep;
extern f32 BigSplashFirstFrameOpacity;
extern NJS_MOTION BigSplashMotion;
extern NJS_MOTION BigSplashShape;
extern BIG_SPLASH_POLYGON_MATERIAL_TYPE BigSplashPolygonMaterial;
#define BIG_SPLASH_MATERIAL_FLAGS (BigSplashPolygonMaterial.textureFlags)
extern NJS_CNK_OBJECT BigSplashObject;

s32 LoadNamedTextureList(const char *, NJS_TEXLIST *);
s32 njReleaseTextureList(NJS_TEXLIST *);
f32 sqrtf(f32);
void constant_material_set(f32, f32, f32, f32);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);

void BigSplashUpdate(task *);
void BigSplashDisplay(task *);
void BigSplashDestroy(task *);
// Start a splash particle with the supplied velocity and size and a random initial spin.
BigSplashParticle *BigSplashSpawnParticle(const NJS_POINT3 *position,
                                               const NJS_VECTOR *velocity, f32 size)
{
    BigSplashParticle *particle = late_AllocParticle(&BigSplashParticleStyle);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (Angle)(182.04445f * (80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = (Angle)(182.04445f * (0.5f * ((1.0f / 32768.0f) * rand()) - 0.25f));
        particle->animationFrame = 0.0f;
    }
    return particle;
}
// Choose the splash texture archive for the current stage.
void BigSplashLoadTextures(void)
{
    switch (GetStageNum()) {
    case 34:
    case 37:
    case 38:
    case 65:
        LoadNamedTextureList(BigSplashLBTexName, &BigSplashTextures);
        break;
    case 18:
        LoadNamedTextureList(BigSplashDLTexName, &BigSplashTextures);
        break;
    default:
        LoadNamedTextureList(BigSplashTexName, &BigSplashTextures);
        break;
    }
}

void BigSplashReleaseTextures(void)
{
    njReleaseTextureList(&BigSplashTextures);
}

void BigSplashCreate(const NJS_POINT3 *position, const Angle3 *angle, f32 size, f32 power)
{
    if (size > 0.0f) {
        task *tp = CreateElementalTask(IM_TWK, LEV_3, BigSplashUpdate, BigSplashTaskName);
        if (tp) {
            taskwk *work = tp->twp;
            work->pos = *position;
            if (angle) {
                work->ang = *angle;
            }
            work->scl.x = size;
            tp->work.f = power * BigSplashHeightScale;
            work->scl.y = BigSplashInitialOpacity;
            work->scl.z = BigSplashInitialFrame;
            tp->disp_dely = BigSplashDisplay;
            tp->dest = BigSplashDestroy;
        }
    }

    if (power > 0.0f) {
        NJS_VECTOR initial = {0.0f, 1.7f, 0.0f};
        NJS_VECTOR velocity;
        s32 count;
        s32 rotation;
        s32 step;
        count = (s32)(16.0f * size);
        initial.y *= sqrtf(power);
        rotation = (Angle)(65536.0f * ((1.0f / 32768.0f) * rand()));
        step = 65536 / (s32)(16.0f * size);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njPushMatrixEx();
        while (count > 0) {
            njRotateY(NULL, (Angle)(rotation + step * (0.5f - (1.0f / 32768.0f) * rand())));
            njRotateX(NULL, (Angle)(10240.0f + 3072.0f * ((1.0f / 32768.0f) * rand())));
            njCalcVector(NULL, &initial, &velocity);
            BigSplashSpawnParticle(position, &velocity, 0.9f + 0.3f * ((1.0f / 32768.0f) * rand()));
            rotation += step;
            njPopMatrixEx();
            njPushMatrixEx();
            count--;
        }
        njPopMatrix(2);
        if (stagePlayerEffectCallbacks.callback1C) {
            NJS_VECTOR ring;
            f32 expansion = 0.03f * power;
            f32 variation = 0.02f * ((1.0f / 32768.0f) * rand());
            expansion = 0.03f + expansion;
            ring.x = expansion + variation;
            ring.y = 0.0f;
            ring.z = 3.0f;
            ExpandingCreate(position, &ring, 1.1f * size);
            ring.x = 0.03f + (0.035f * power + 0.03f * ((1.0f / 32768.0f) * rand()));
            ExpandingCreate(position, &ring, 1.2f * size);
            ring.x = 0.03f + (0.04f * power + 0.02f * ((1.0f / 32768.0f) * rand()));
            ExpandingCreate(position, &ring, 1.3f * size);
        }
    }
}
// Advance the splash motion and remove it when the animation ends or its opacity falls below the cutoff.
void BigSplashUpdate(task *tp)
{
    taskwk *work = tp->twp;
    f32 lastFrame;

    work->scl.z += BigSplashFrameStep;
    if (work->scl.z >= (lastFrame = (f32)BigSplashMotion.nbFrame - 1.0f)) {
        work->scl.z = lastFrame;
        DestroyTask(tp);
        return;
    }
    if (work->scl.z >= 1.0f) {
        work->wtimer++;
        if (work->wtimer >= 8) {
            work->wtimer = 4;
        }
    }
    if (work->scl.z > 6.0f) {
        work->scl.y = work->scl.y * (work->scl.y * BigSplashFadeMultiplier);
    } else if (work->scl.z > 4.0f) {
        work->scl.y += BigSplashOpacityStep;
    }
    if (work->scl.y <= 0.01f) {
        DestroyTask(tp);
        return;
    }
}

void BigSplashDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 height = tp->work.f;

    njSetTexture(&BigSplashTextures);
    if ((work->wtimer >> 2) == 0) {
        constant_material_set(BigSplashFirstFrameOpacity - 1.0f, 0.0f, 0.0f, 0.0f);
    } else {
        constant_material_set(work->scl.y - 1.0f, 0.0f, 0.0f, 0.0f);
    }
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, work->scl.x, height, work->scl.x);
    BIG_SPLASH_MATERIAL_FLAGS = (BIG_SPLASH_MATERIAL_FLAGS & 0xC000) | (work->wtimer >> 2);
    njCnkDrawCachedShapeMotion(&BigSplashObject, &BigSplashMotion, &BigSplashShape, work->scl.z);
    njScale(NULL, 1.3f, 0.3f, 1.3f);
    njCnkDrawCachedShapeMotion(&BigSplashObject, &BigSplashMotion, &BigSplashShape, work->scl.z);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}

void BigSplashDestroy(task *tp)
{
}
#undef BIG_SPLASH_MATERIAL_FLAGS










#undef BIG_SPLASH_POLYGON_MATERIAL_TYPE

#include <sa2b_types.h>

f32 BigSplashInitialFrame;
