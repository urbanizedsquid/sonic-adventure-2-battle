#include <sa2b_types.h>
#include <OBJECT/ef_crash3D.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <stdlib.h>

typedef struct {
    NJS_OBJECT object;
    NJS_POINT3 worldCenter;
} MiTruckWork;

size_assert(MiTruckWork, 0x44);
static_assert(OFFSET_OF(MiTruckWork, worldCenter) == 0x38);
static_assert(OFFSET_OF(NJS_MODEL, center) == 0x18);
static_assert(OFFSET_OF(NJS_MODEL, r) == 0x24);

#define MITRUCK_WORK(tp) ((MiTruckWork *)(tp)->mwp)

extern NJS_OBJECT MiTruckLandObject;
extern CCL_INFO MiTruckCollision;
extern ExplosionPiece_t MiTruckPieces[7];
extern NJS_TEXLIST MiTruckTextures;
extern GJS_MODEL MiTruckDrawModel;

s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
s32 player_attacks_task(task *, task *);
void EnemyBounceAttackingPlayer(s32);
void AL_CreateSphericalParticleBurst(NJS_POINT3 *, f32, f32, f32);
void late_DrawModel(GJS_MODEL *);
void DestroyMiTruck(task *);
void UpdateMiTruck(task *);
void DrawMiTruck(task *);

void MiTruck(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp)) return;

    /* The native allocation is 0x4C. This object uses its first 0x44 bytes. */
    tp->mwp = syCalloc(1, 0x4C);
    if (tp->mwp) {
        NJS_OBJECT *object;
        u32 flags;
        f32 radius;

        tp->disp = DrawMiTruck;
        tp->exec = UpdateMiTruck;
        tp->dest = DestroyMiTruck;
        work->smode = 0;
        object = &MITRUCK_WORK(tp)->object;
        *object = MiTruckLandObject;
        object->evalflags &= ~3U;
        object->ang.y = work->ang.y;
        object->ang.z = work->ang.z;
        object->ang.x = work->ang.x;

        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njCalcPoint(NULL, &object->pos, &object->pos);
        njPopMatrix(1);

        flags = 1;
        radius = 15.0f + object->model->r;
        if (!(radius > 20.0f)) {
            if (radius > 10.0f) flags |= 0x20000000U;
            else if (radius > 3.0f) flags |= 0x40000000U;
            else flags |= 0x60000000U;
        }
        LandAddMobileEntry(flags, tp, object);

        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &object->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njCalcPoint(NULL, &object->model->center, &MITRUCK_WORK(tp)->worldCenter);
        njPopMatrix(1);
        CCL_Init(tp, &MiTruckCollision, 1, 4);
    }
}

void DestroyMiTruck(task *tp)
{
    NJS_OBJECT *object = &MITRUCK_WORK(tp)->object;
    if (object->model) LandRemoveMobileEntry(tp, &MITRUCK_WORK(tp)->object);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void UpdateMiTruck(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp)) return;

    if (work->btimer) {
        NJS_POINT3 position = work->pos;
        NJS_VECTOR velocity;

        velocity.x = 0.0f;
        velocity.y = 0.4f;
        velocity.z = 0.0f;
        if (work->btimer == 2) {
            CreateExplosionEffect(&position, work->ang.y, MiTruckPieces, 7,
                                         0.9f, 0.5f, work->pos.y - 10000.0f, &velocity);
        }
        if (work->btimer > 4) {
            if (tp->ocp) DeadOut(tp);
            else FreeTask(tp);
        }
        ++work->btimer;
    } else if ((work->cwp->flag & 1) && player_attacks_task(tp, work->cwp->hit_cwp->mytask)) {
        NJS_POINT3 position = work->pos;
        s32 i;

        position.y += 10.0f;
        for (i = 0; i < 17; ++i) {
            AL_CreateSphericalParticleBurst(&position, 6.0f + 3.0f * (0.000030517578f * (f32)rand()),
                                            1.0f + 0.7f * (0.000030517578f * (f32)rand()),
                                            3.0f + 4.0f * (0.000030517578f * (f32)rand()));
        }
        work->btimer = 1;
        EnemyBounceAttackingPlayer(0);
        AddScore(20);
        SE_Call(5, 0, 0, 0);
    } else {
        CCL_Entry(tp);
    }

    if (MITRUCK_WORK(tp)->object.model) {
        if (EitherPlayerWithinSphere(&MITRUCK_WORK(tp)->worldCenter,
                                             15.0f + MITRUCK_WORK(tp)->object.model->r)) {
            work->flag |= 256;
        } else {
            work->flag &= ~256;
        }
    }
}

void DrawMiTruck(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&MiTruckTextures);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(&MiTruckDrawModel);
    njPopMatrix(1);
}
