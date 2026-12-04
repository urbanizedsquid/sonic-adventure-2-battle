#include "assets/stg23D/opaque_explosion.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <include/boss/boss_golem/emission_api.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/camera_modes_local.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task/anywk.h>

extern NJS_TEXLIST TimedBurstTextures;
extern NJS_CNK_MODEL TimedBurstModel;
extern ChunkMaterialAnimationGC TimedBurstMaterialAnimation;
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);

/* The first task work block holds the frame and inner radius. The second
 * half of the allocation holds the outer radius, both speeds and lifetime. */
typedef struct ExplosionWork {
    anywk primary;
    f32 outerRadius;
    f32 innerSpeed;
    f32 outerSpeed;
    f32 duration;
} ExplosionWork;

size_assert(ExplosionWork, 32);
extern char ExplosionName[];
extern f32 OuterRatio;
extern f32 FirstBurstTime;
extern f32 SecondBurstTime;
extern f32 BurstRise;
extern f32 SpeedFactor;
extern f32 BurstSize;
extern s32 BurstCount;
void *MAlloc(u32 bytes);
void DrawRingModel(NJS_CNK_MODEL *, f32);
void gjSetChunkBlendFlags(s32);
void __njColorBlendingMode(int side, int mode);
void ExplosionExec(task *);
void ExplosionDestroy(task *);
void ExplosionDisplay(task *);

#define EXPLOSION(tp) ((ExplosionWork *)(tp)->awp)
#define FRAME(tp) (EXPLOSION(tp)->primary.work.sl[2])
#define INNER_RADIUS(tp) (EXPLOSION(tp)->primary.work.f[3])

task *CreateExplosion(const NJS_POINT3 *pos, f32 start, f32 end, f32 duration)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_1, ExplosionExec, ExplosionName);
    if (tp) {
        taskwk *twp = tp->twp;
        tp->awp = MAlloc(sizeof(ExplosionWork));
        if (tp->awp == NULL)
            return NULL;

        tp->disp_dely = ExplosionDisplay;
        tp->dest = ExplosionDestroy;
        twp->pos = *pos;
        FRAME(tp) = 0;
        INNER_RADIUS(tp) = start;
        EXPLOSION(tp)->outerRadius = start * OuterRatio;
        EXPLOSION(tp)->innerSpeed = (end - start) / duration;
        EXPLOSION(tp)->outerSpeed = OuterRatio * (end - start) / duration;
        EXPLOSION(tp)->duration = duration;
    }
    return tp;
}

void ExplosionDestroy(task *tp)
{
    if (tp->awp) {
        // The guarded free-and-clear repeats the destructor's ownership test.
        if (tp->awp) {
            syFree(tp->awp);
            tp->awp = NULL;
        }
    }
}

void ExplosionExec(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_VECTOR velocity;
    f32 radius;
    INNER_RADIUS(tp) += EXPLOSION(tp)->innerSpeed;
    EXPLOSION(tp)->outerRadius += EXPLOSION(tp)->outerSpeed;
    EXPLOSION(tp)->innerSpeed *= 0.95f;
    EXPLOSION(tp)->outerSpeed *= 0.95f;
    AnimateChunkMaterial(&TimedBurstModel, &TimedBurstMaterialAnimation, FRAME(tp) / 2);
    if (FRAME(tp) == (s32)(EXPLOSION(tp)->duration * FirstBurstTime) ||
        FRAME(tp) == (s32)(EXPLOSION(tp)->duration * SecondBurstTime)) {
        radius = 5.0f * (INNER_RADIUS(tp) + EXPLOSION(tp)->innerSpeed * SpeedFactor);
        velocity.x = 0.0f;
        velocity.y = BurstRise;
        velocity.z = 0.0f;
        FlutterParticleEmitCircle(&twp->pos, &velocity, radius, BurstSize, BurstCount);
    }
    if ((f32)++FRAME(tp) >= EXPLOSION(tp)->duration)
        FreeTask(tp);
}

void ExplosionDisplay(task *tp)
{
    double half;
    double opacity;
    taskwk *twp = tp->twp;
    opacity = (EXPLOSION(tp)->duration - (f32)FRAME(tp)) / EXPLOSION(tp)->duration;

    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y);
    njSetTexture(&TimedBurstTextures);

    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0xD00);
    gjSetRenderControlMask(255, 0xF00);
    half = 0.5 * opacity;
    constant_material_set(opacity, half, half, half);
    njPushMatrixEx();
    AnimateChunkMaterial(&TimedBurstModel, &TimedBurstMaterialAnimation, FRAME(tp) / 4);
    DrawRingModel(&TimedBurstModel, EXPLOSION(tp)->outerRadius);
    njPopMatrixEx();
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();

    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0xD00);
    gjSetRenderControlMask(255, 0xF00);
    constant_material_set(half, opacity, opacity, opacity);
    njPushMatrixEx();
    AnimateChunkMaterial(&TimedBurstModel, &TimedBurstMaterialAnimation, FRAME(tp) / 2);
    DrawRingModel(&TimedBurstModel, INNER_RADIUS(tp));
    njPopMatrixEx();
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njPopMatrixEx();
}


#include "OBJECT/chunk_geometry.h"
#include "types.h"

Float OuterRatio =
ASSET_OuterRatio
;

char ExplosionName[26] ATTRIBUTE_ALIGN(4) = "EffectOpaqueExplosionExec";

Float FirstBurstTime =
ASSET_FirstBurstTime
;

Float SecondBurstTime =
ASSET_SecondBurstTime
;

Float BurstRise =
ASSET_BurstRise
;

Float SpeedFactor =
ASSET_SpeedFactor
;

Float BurstSize =
ASSET_BurstSize
;

Sint32 BurstCount =
ASSET_BurstCount
;
