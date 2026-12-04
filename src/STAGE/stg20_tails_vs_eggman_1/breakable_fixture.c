/** Destructible arena fixtures and pulsing lights for the first walker duel. */
#include <include/STAGE/stg20_tails_vs_eggman_1/objects.h>

void BreakableFixtureFreeTask(task *task)
{
    FreeTask( task );
}


#include <common/stage_collision_model.h>

#define CONTACT_MOBILE(tp) ((StageModelWork *)(tp)->awp)

/** Breaks a hit fixture into outward-flying pieces and awards points once. */
void BreakableFixtureExec(task *tp)
{
    taskwk *twp = tp->twp;
    GJS_OBJECT *object;
    NJS_POINT3 position;
    NJS_ANGLE3 angle;
    NJS_VECTOR velocity;
    f32 length;

    if (CheckRangeOut(tp))
        return;
    if (CONTACT_MOBILE(tp) && CONTACT_MOBILE(tp)->object.model) {
        if (EitherPlayerWithinSphere(&CONTACT_MOBILE(tp)->world_center,
                                     15.0f + CONTACT_MOBILE(tp)->object.model->r))
            twp->flag |= 0x100;
        else
            twp->flag &= ~0x100;
    }
    if (EnemyCheckDamage(twp, (EnemyWork *)tp->mwp)) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        object =
            tails_vs_eggman_breakable_fixture_styles[twp->btimer].nearObject;
        while (object) {
            angle = *(const NJS_ANGLE3 *)object->ang;
            angle.y += twp->ang.y;
            njCalcPoint(NULL, &object->pos, &position);
            njPushMatrixEx();
            njTranslateEx(&object->pos);
            njRotateZ(NULL, object->ang[2]);
            njRotateY(NULL, object->ang[1]);
            njRotateX(NULL, object->ang[0]);
            njCalcVector(NULL, &object->model->center, &velocity);
            njPopMatrixEx();
            length = njScalor(&velocity);
            if (length > 0.001f) {
                length = 1.0f / length;
                velocity.x *= length;
                velocity.y *= length;
                velocity.z *= length;
            } else {
                velocity.x = 0.0f;
                velocity.y = 0.001f;
                velocity.z = 0.0f;
            }
            velocity.x += 0.5f * ((0.000030517578125f * (f32)rand()) - 0.5f);
            velocity.y += 1.8f + 0.5f * ((0.000030517578125f * (f32)rand()) - 0.5f);
            velocity.z += 0.5f * ((0.000030517578125f * (f32)rand()) - 0.5f);
            if (EfCrash3DGetFragmentCount() < 10 || 0.000030517578125f * (f32)rand() < 0.4f) {
                if (object == &eggman_tails_model_resources_geometry_object_21 ||
                    object == &eggman_tails_model_resources_geometry_object_8) {
                    velocity.x = 0.0f;
                    velocity.y = 0.0f;
                    velocity.z = 0.0f;
                    EfCrash3DExplicitDefault(
                        &position, &angle, twp->pos.y - 0.5f, &velocity, object->model,
                        tails_vs_eggman_breakable_fixture_styles[twp->btimer]
                            .nearTextures,
                        0x83C0);
                } else {
                    EfCrash3DExplicitDefault(
                        &position, &angle, twp->pos.y - 0.5f, &velocity, object->model,
                        tails_vs_eggman_breakable_fixture_styles[twp->btimer]
                            .nearTextures,
                        0x8060);
                }
            }
            if (object->sibling)
                object = object->sibling;
            else
                object = object->child;
        }
        njPopMatrixEx();
        AddScore(20);
        twp->cwp->info->attr |= 0x10;
        EnemyOnDefeated(twp, (EnemyWork *)tp->mwp);
        if (tp->ocp)
            Dead(tp);
        tp->exec = BreakableFixtureFreeTask;
    } else {
        CCL_Entry(tp);
    }
}

#undef CONTACT_MOBILE

void BreakableFixtureDestroy(task *tp)
{
    if (tp->awp && LAND(tp)->object.model)
        LandRemoveMobileEntry(tp, tp->awp);
    if (tp->awp) {
        syFree(tp->awp);
        tp->awp = 0;
    }
    EnemyReleaseGroup(tp);
}

void BreakableFixtureDisplay(task *tp)
{
    taskwk *work = tp->twp;
    if (tails_vs_eggman_breakable_fixture_styles[work->btimer].flags & 1)
        OnControl3D(0x2400);
    if (tails_vs_eggman_breakable_fixture_styles[work->btimer].nearDistance >
        0.0f) {
        if (njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &work->pos) <
            tails_vs_eggman_breakable_fixture_styles[work->btimer]
                .nearDistance) {
            DRAW_STYLE_OBJECT(
                tails_vs_eggman_breakable_fixture_styles[work->btimer]
                    .nearTextures,
                tails_vs_eggman_breakable_fixture_styles[work->btimer].nearModel,
                tails_vs_eggman_breakable_fixture_styles[work->btimer]
                    .nearObject);
        } else {
            DRAW_STYLE_OBJECT(
                tails_vs_eggman_breakable_fixture_styles[work->btimer]
                    .farTextures,
                tails_vs_eggman_breakable_fixture_styles[work->btimer].farModel,
                tails_vs_eggman_breakable_fixture_styles[work->btimer]
                    .farObject);
        }
    } else {
        DRAW_STYLE_OBJECT(
            tails_vs_eggman_breakable_fixture_styles[work->btimer].nearTextures,
            tails_vs_eggman_breakable_fixture_styles[work->btimer].nearModel,
            tails_vs_eggman_breakable_fixture_styles[work->btimer].nearObject);
    }
    if (tails_vs_eggman_breakable_fixture_styles[work->btimer].flags & 1)
        OffControl3D(0x2400);
}

void BreakableFixtureInit(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (tails_vs_eggman_breakable_fixture_styles[work->btimer].landObject) {
        BreakableLand *land;
        const NJS_OBJECT *original;
        u32 flags;
        Float radius;
        tp->awp = syCalloc(1, sizeof(BreakableLand));
        if (!(land = LAND(tp)))
            return;
        original =
            tails_vs_eggman_breakable_fixture_styles[work->btimer].landObject;
        land->object = *original;
        land->object.evalflags &= ~3;
        land->object.ang.y = work->ang.y;
        land->object.ang.z = 0;
        land->object.ang.x = 0;
        land->object.pos.x = work->pos.x;
        land->object.pos.y = work->pos.y;
        land->object.pos.z = work->pos.z;
        flags = 1;
        radius = 15.0f + land->object.model->r;
        if (radius > 200.0f) {
        } else if (radius > 100.0f)
            flags |= 0x20000000;
        else if (radius > 30.0f)
            flags |= 0x40000000;
        else
            flags |= 0x60000000;
        LandAddMobileEntry(flags, tp, &land->object);
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&LAND(tp)->object.pos);
        njRotateY(0, LAND(tp)->object.ang.y);
        njCalcPoint(0, &LAND(tp)->object.model->center, &LAND(tp)->center);
        njPopMatrixEx();
    }
    tp->exec = BreakableFixtureExec;
    tp->dest = BreakableFixtureDestroy;
    tp->disp = BreakableFixtureDisplay;
    CCL_Init(
        tp, tails_vs_eggman_breakable_fixture_styles[work->btimer].collision,
        tails_vs_eggman_breakable_fixture_styles[work->btimer].collisionCount,
        2);
    EnemyAllocWork(tp);
    if (tp->mwp)
        ((EnemyWork *)tp->mwp)->movementFlags |= 4;
}

void ObjectFigAi(task *tp)
{
    tp->twp->btimer = 0;
    BreakableFixtureInit(tp);
}

void ObjectFigEne(task *tp)
{
    tp->twp->btimer = 1;
    BreakableFixtureInit(tp);
}

void ObjectLight(task *task)
{
    if (!CheckRangeOut(task)) {
        task->disp = ObjectLightDisp;
        task->exec = PulsePropUpdate;
        task->dest = ObjectLightDest;
    }
}



void ObjectLightDest(task *tp)
{
}


void PulsePropUpdate(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp))
        twp->wtimer += eggman_tails_arena_breakable_geometry_signed_words;
}

void ObjectLightDisp(task *task)
{
    taskwk *work = task->twp;
    GJS_OBJECT *object;
    njSetTexture(&eggman_tails_stage_prop_texture_and_shapes_texture_list);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateZ(0, work->ang.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    object = &eggman_tails_arena_breakable_geometry_object_2;
    late_DrawModel(object->model);
    late_DrawModelColor(
        object->child->model,
        InterpolatePackedColors(eggman_tails_arena_breakable_geometry_unsigned_words_1,
                                eggman_tails_arena_breakable_geometry_unsigned_words_2,
                                fabsf(njSin(work->wtimer))));
    njPopMatrix(1);
}
