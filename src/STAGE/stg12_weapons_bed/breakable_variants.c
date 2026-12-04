#include "src/STAGE/stg12_weapons_bed/assets/breakable_catalog_models.inc"

/** Weapons Bed and Deck Race share breakable scenery driven by placed collision and debris variants. */

#include <common/stage_contact_object.h>

void BreakableContactObjectFreeTask(task *tp)
{
    FreeTask( tp );
}


void BreakableFigureUpdate(task *tp)
{
    taskwk *twp = tp->twp;
    GJS_OBJECT *object;
    NJS_POINT3 position;
    NJS_ANGLE3 angle;
    NJS_VECTOR velocity;
    f32 length;

    if (CheckRangeOut(tp)) return;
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
        object = weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].nearObject;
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
                if (object == &weapons_bed_ginja_geometry_object_21 || object == &weapons_bed_ginja_geometry_object_8) {
                    velocity.x = 0.0f;
                    velocity.y = 0.0f;
                    velocity.z = 0.0f;
                    EfCrash3DExplicitDefault(&position, &angle, twp->pos.y - 0.5f,
                                             &velocity, object->model, weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].nearTextures, 0x83C0);
                } else {
                    EfCrash3DExplicitDefault(&position, &angle, twp->pos.y - 0.5f,
                                             &velocity, object->model, weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].nearTextures, 0x8060);
                }
            }
            if (object->sibling) object = object->sibling;
            else object = object->child;
        }
        njPopMatrixEx();
        AddScore(20);
        twp->cwp->info->attr |= 0x10;
        EnemyOnDefeated(twp, (EnemyWork *)tp->mwp);
        if (tp->ocp) Dead(tp);
        tp->exec = BreakableContactObjectFreeTask;
    } else {
        CCL_Entry(tp);
    }
}

void BreakableFigureDestroy(task *tp)
{
    if (CONTACT_MOBILE(tp) && CONTACT_MOBILE(tp)->object.model)
        LandRemoveMobileEntry(tp, CONTACT_MOBILE(tp));
    if (tp->awp) {
        syFree(tp->awp);
        tp->awp = NULL;
    }
    EnemyReleaseGroup(tp);
}

void BreakableFigureDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    if (weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].flags & 1) OnControl3D(0x2400);
    if (weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].nearDistance > 0.0f) {
        if (njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &twp->pos) <
            weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].nearDistance) {
            njSetTexture(weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].nearTextures);
            njPushMatrixEx();
            njTranslateEx(&twp->pos);
            njRotateY(NULL, twp->ang.y);
            if (weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].nearModel)
                ds_DrawModelClip(weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].nearModel);
            else late_DrawObject(weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].nearObject);
            njPopMatrixEx();
        } else {
            njSetTexture(weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].farTextures);
            njPushMatrixEx();
            njTranslateEx(&twp->pos);
            njRotateY(NULL, twp->ang.y);
            if (weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].farModel)
                ds_DrawModelClip(weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].farModel);
            else late_DrawObject(weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].farObject);
            njPopMatrixEx();
        }
    } else {
        njSetTexture(weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].nearTextures);
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        if (weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].nearModel)
            ds_DrawModelClip(weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].nearModel);
        else late_DrawObject(weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].nearObject);
        njPopMatrixEx();
    }
    if (weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].flags & 1) OffControl3D(0x2400);
}

void InitBreakableFigure(task *tp)
{
    taskwk *twp = tp->twp;
    StageModelWork *mobile;
    u32 flags;
    f32 radius;
    if (CheckRangeOut(tp)) return;
    if (weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].landObject) {
        tp->awp = syCalloc(1, sizeof(StageModelWork));
        if (!(mobile = CONTACT_MOBILE(tp))) return;
        mobile->object = *weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].landObject;
        mobile->object.evalflags &= ~3;
        mobile->object.ang.y = twp->ang.y;
        mobile->object.ang.x = mobile->object.ang.z = 0;
        mobile->object.pos.x = twp->pos.x;
        mobile->object.pos.y = twp->pos.y;
        mobile->object.pos.z = twp->pos.z;
        flags = 1;
        radius = 15.0f + mobile->object.model->r;
        if (!(radius > 200.0f)) {
            if (radius > 100.0f) flags |= 0x20000000;
            else if (radius > 30.0f) flags |= 0x40000000;
            else flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, mobile);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&CONTACT_MOBILE(tp)->object.pos);
        njRotateY(NULL, CONTACT_MOBILE(tp)->object.ang.y);
        njCalcPoint(NULL, &CONTACT_MOBILE(tp)->object.model->center, &CONTACT_MOBILE(tp)->world_center);
        njPopMatrixEx();
    }
    tp->exec = BreakableFigureUpdate;
    tp->dest = BreakableFigureDestroy;
    tp->disp = BreakableFigureDisplay;
    CCL_Init(tp, weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].collision,
             weapons_bed_breakable_catalog_stage_contact_descriptor_records[twp->btimer].collisionCount, 2);
    EnemyAllocWork(tp);
    if (tp->mwp) ENEMY_FLAGS((EnemyWork *)tp->mwp) |= 4;
}

void ObjectFigAi(task *tp)
{
    tp->twp->btimer = 0;
    InitBreakableFigure(tp);
}

void ObjectFigAi2(task *tp)
{
    tp->twp->btimer = 2;
    InitBreakableFigure(tp);
}

void ObjectFigEne(task *tp)
{
    tp->twp->btimer = 1;
    InitBreakableFigure(tp);
}

#include "assets/stg12D/pulsing_prop_light.inc"


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <set.h>

extern NJS_TEXLIST weapons_bed_prop_texture_resources_texture_list_1;
extern NJS_TEXLIST PulsePropTexturesB;
extern GJS_OBJECT weapons_bed_prop_texture_resources_geometry_object_2;
extern GJS_OBJECT PulsePropObjectB;
extern int PulsePropPhaseStep;
extern u32 PulsePropColorStart;
extern u32 PulsePropColorEnd;

f32 fabsf(f32 value);
u32 InterpolatePackedColors(u32 start, u32 end, f32 amount);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);

void StageTaskDestroyHook(task *tp);
void PulsingLightExec(task *tp);
void PulsingLightDisplay(task *tp);
void PulsePropDisplayB(task *tp);

void PulsingLightInit(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = PulsingLightDisplay;
        tp->exec = PulsingLightExec;
        tp->dest = StageTaskDestroyHook;
    }
}



void StageTaskDestroyHook(task *tp)
{
}


void PulsingLightExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
        work->wtimer += PulsePropPhaseStep;
}

void PulsingLightDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 amount;
    u32 color;

    njSetTexture(&weapons_bed_prop_texture_resources_texture_list_1);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    object = &weapons_bed_prop_texture_resources_geometry_object_2;
    late_DrawModel(object->model);
    amount = fabsf(njSin(work->wtimer));
    color = InterpolatePackedColors(PulsePropColorStart, PulsePropColorEnd, amount);
    late_DrawModelColor(object->child->model, color);
    njPopMatrix(1);
}




int PulsePropPhaseStep =
ASSET_PulsePropPhaseStep
;

u32 PulsePropColorStart =
ASSET_PulsePropColorStart
;
