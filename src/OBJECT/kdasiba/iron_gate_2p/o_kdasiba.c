
/** Platforms that materialize when activated and bob while carrying players. */

#include "OBJECT/o_kdasiba.h"
void ObjectKDasiba(task *tp)
{
    taskwk *twp = tp->twp;
    KDasibaWork *work;
    u32 flags;
    f32 radius;
    NJS_POINT3 target;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, sizeof(KDasibaWork));
    if (tp->mwp) {
        twp->btimer = (int)(30.0f * (0.000030517578125f * (float)rand())) & 255;
        tp->disp = 0;
        tp->exec = KDasibaExecutor;
        tp->dest = KDasibaDestructor;
        twp->smode = 0;
        work = KDASIBA_WORK(tp);
        work->solid = KDasibaCollision;
        work->solid.evalflags &= ~3u;
        work->solid.ang.y = twp->ang.y;
        work->solid.ang.z = 0;
        work->solid.ang.x = 0;
        work->solid.pos.x = twp->pos.x;
        work->solid.pos.y = twp->pos.y;
        work->solid.pos.z = twp->pos.z;
        flags = 0x08000001;
        radius = 5.0f + work->solid.model->r;
        if (radius > 200.0f) { }
        else if (radius > 100.0f) flags |= 0x20000000;
        else if (radius > 30.0f) flags |= 0x40000000;
        else flags |= 0x60000000;
        LandAddMobileEntry(flags, tp, &work->solid);
        if (InteractionGCGetState((twp->ang.x & 15) % 8) == 1 &&
            InteractionGCGetPosition((twp->ang.x & 15) % 8, &target)) {
            twp->wtimer = 0;
            tp->disp = 0;
            tp->disp_sort = KDasibaDisplayerSort;
            twp->smode = 2;
            KDASIBA_WORK(tp)->opacity = 1.0f;
        }
    }
}

void KDasibaDestructor(task *tp)
{
    /* Keep the owner with the current unregister allocation; reload it for free. */
    struct { task *owner;
    KDasibaWork *work; } release;
    release.owner = tp;
    release.work = KDASIBA_WORK(release.owner);
    if (release.work->solid.model) LandRemoveMobileEntry(release.owner, release.work);
    syFree(release.owner->mwp);
    release.owner->mwp = 0;
}
/** Delay the platform reveal by its distance from the trigger, then keep its bobbing collision in sync with riders. */
void KDasibaExecutor(task *tp)
{
    taskwk *twp = tp->twp;
    KDasibaWork *work;
    NJS_POINT3 target;
    NJS_POINT3 point;
    NJS_VECTOR velocity;
    /* Values consumed by the trigger delay and collision displacement paths. */
    struct {
        f32 delay;
        f32 y;
        f32 shift;
    } animation;
    if (CheckRangeOut(tp)) return;
    switch (twp->smode) {
    case 0:
        if (InteractionGCGetState((twp->ang.x & 15) % 8) == 1 &&
            InteractionGCGetPosition((twp->ang.x & 15) % 8, &target)) {
            animation.delay = 0.8f * njDistanceP2P(&twp->pos, &target);
            if (animation.delay > 160.0f) animation.delay = 160.0f;
            twp->wtimer = (short)animation.delay;
            twp->smode = 1;
        }
        break;
    case 1:
        if (twp->wtimer < 30 && 0.000030517578125f * (float)rand() < 0.9f) {
            point.x = 35.0f * (0.000030517578125f * (float)rand());
            point.y = 5.0f * (0.000030517578125f * (float)rand());
            point.z = 0.0f;
            njPushMatrix(0);
            njUnitMatrix(0);
            njTranslate(0, twp->pos.x, twp->pos.y, twp->pos.z);
            njRotateY(0, (int)(182.04444885253906f * (360.0f * (0.000030517578125f * (float)rand()))));
            njCalcPoint(0, &point, &point);
            njPopMatrix(1);
            velocity.x = 0.2f * (0.000030517578125f * (float)rand() - 0.5f);
            velocity.y = 0.000030517578125f * (float)rand() - 0.5f;
            velocity.z = 0.2f * (0.000030517578125f * (float)rand() - 0.5f);
            SineParticleCreate(&point, &velocity, 1.5f);
        }
        if (!twp->wtimer--) {
            tp->disp_sort = KDasibaDisplayerSort;
            tp->disp = 0;
            twp->smode = 2;
            KDASIBA_WORK(tp)->opacity = 0.0f;
            SE_Call(0x100B, 0, 0, 0);
        }
        break;
    case 2:
        KDASIBA_WORK(tp)->opacity += 0.0125f;
        if (KDASIBA_WORK(tp)->opacity > 1.0f) {
            KDASIBA_WORK(tp)->opacity = 1.0f;
            twp->smode = 3;
            tp->disp = KDasibaDisplayer;
            tp->disp_sort = 0;
        }
        break;
    case 3:
        break;
    }
    if (twp->smode == 2 || twp->smode == 3)
        KDASIBA_WORK(tp)->bob = KDasibaBobAmplitude * njSin((u32)KDasibaPhaseStep * (sa2GameState.stageFrameCount + twp->btimer));
    work = KDASIBA_WORK(tp);
    if (work->solid.model) {
        animation.y = twp->pos.y + work->bob;
        animation.shift = animation.y - work->solid.pos.y;
        tp->fwp[0].pos_spd.y = animation.shift;
        tp->fwp[1].pos_spd.y = animation.shift;
        work->solid.pos.y = animation.y;
        if (twp->smode && EitherPlayerWithinSphere(&work->solid.pos, 5.0f + work->solid.model->r))
            twp->flag |= 0x100;
        else twp->flag &= ~0x100;
    }
}

void KDasibaDisplayer(task *tp)
{
    taskwk *twp = tp->twp;
    Angle3 angles;
    NJS_POINT3 position = twp->pos;
    position.y += KDASIBA_WORK(tp)->bob;
    angles.x = 0;
    angles.y = twp->ang.y;
    angles.z = 0;
    njSetTexture(&KDasibaTextures);
    OnControl3D(0x2400);
    njPushMatrix(0);
    njTranslateEx(&position);
    njRotateY(0, twp->ang.y);
    SelectShadowTextures(255, &position, KDasibaModel.r);
    gjSetTexMtx(&position, &angles);
    gjDrawModel(&KDasibaModel);
    ClearShadowTextureState();
    njPopMatrix(1);
    OffControl3D(0x2400);
}
/** Fade in the platform on the sorted pass until it is ready for normal drawing. */
void KDasibaDisplayerSort(task *tp)
{
    taskwk *twp = tp->twp;
    OnControl3D(0x2400);
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x810);
    gjSetRenderControlMask(255, 0xA00);
    constant_material_set(KDASIBA_WORK(tp)->opacity, 1.0f, 1.0f, 1.0f);
    njSetTexture(&KDasibaTextures);
    njPushMatrix(0);
    njTranslate(0, twp->pos.x, twp->pos.y + KDASIBA_WORK(tp)->bob, twp->pos.z);
    njRotateY(0, twp->ang.y);
    njCnkDrawDirectModel(&KDasibaChunkModel);
    njPopMatrix(1);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    OffControl3D(0x2400);
}



#include "src/STAGE/stg58_iron_gate_2p/assets/sikake_stage_model_resources.inc"
