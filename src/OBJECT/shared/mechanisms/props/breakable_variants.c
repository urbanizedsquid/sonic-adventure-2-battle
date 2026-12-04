
/** Weapons Bed and Deck Race share breakable scenery driven by placed collision and debris variants. */


#include <MAIN/enemy_work_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
void EnemyOnDefeated(taskwk *,EnemyWork *);
s32 EnemyCheckDamage(taskwk *,EnemyWork *);
s32 CheckRangeOut(task *);
/* Canonical MAIN/enemy_local.h field accessor, without its unrelated contexts. */
#define ENEMY_FLAGS(p) (*(s16 *)((u8 *)(p)+0x4C))
#include <common/stage_collision_model.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>
#include <samt/sonic/camera.h>

typedef struct StageContactDescriptor {
    u32 flags;
    f32 nearDistance;
    NJS_TEXLIST *nearTextures;
    GJS_OBJECT *nearObject;
    NJS_TEXLIST *farTextures;
    GJS_OBJECT *farObject;
    CCL_INFO *collision;
    s32 collisionCount;
    NJS_OBJECT *landObject;
    GJS_MODEL *nearModel;
    GJS_MODEL *farModel;
} StageContactDescriptor;
size_assert(StageContactDescriptor,0x2C);
static_assert(offsetof(StageContactDescriptor,landObject)==0x20);
static_assert(offsetof(StageContactDescriptor,nearModel)==0x24);
static_assert(offsetof(GJS_MODEL,center)==0x14);
size_assert(StageModelWork,0x44);
extern StageContactDescriptor short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[];
extern GJS_OBJECT short_deck_2p_ginja_geometry_object_21;
extern GJS_OBJECT short_deck_2p_ginja_geometry_object_08;
extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
void late_DrawObject(GJS_OBJECT *);
#include <MAIN/clipped_model_api.h>
void AddScore(s32);
void Dead(task *);
int rand(void);
s32 EfCrash3DGetFragmentCount(void);
/* Per-module provider texture type is bound by the whole-TU wrapper. */
void EfCrash3DExplicitDefault(NJS_POINT3 *,NJS_ANGLE3 *,f32,NJS_VECTOR *,void *,NJS_TEXLIST *,u32);
void BreakableFigureRetire(task *);
void BreakableFigureUpdate(task *);
void BreakableFigureDestroy(task *);
void BreakableFigureDisplay(task *);
void BreakableFigureInit(task *);
#define CONTACT_MOBILE(tp) ((StageModelWork *)(tp)->awp)

void BreakableFigureRetire(task *tp)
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
        object = short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].nearObject;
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
                if (object == &short_deck_2p_ginja_geometry_object_21 || object == &short_deck_2p_ginja_geometry_object_08) {
                    velocity.x = 0.0f;
                    velocity.y = 0.0f;
                    velocity.z = 0.0f;
                    EfCrash3DExplicitDefault(&position, &angle, twp->pos.y - 0.5f,
                                             &velocity, object->model, short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].nearTextures, 0x83C0);
                } else {
                    EfCrash3DExplicitDefault(&position, &angle, twp->pos.y - 0.5f,
                                             &velocity, object->model, short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].nearTextures, 0x8060);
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
        tp->exec = BreakableFigureRetire;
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
    if (short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].flags & 1) OnControl3D(0x2400);
    if (short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].nearDistance > 0.0f) {
        if (njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &twp->pos) <
            short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].nearDistance) {
            njSetTexture(short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].nearTextures);
            njPushMatrixEx();
            njTranslateEx(&twp->pos);
            njRotateY(NULL, twp->ang.y);
            if (short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].nearModel)
                ds_DrawModelClip(short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].nearModel);
            else late_DrawObject(short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].nearObject);
            njPopMatrixEx();
        } else {
            njSetTexture(short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].farTextures);
            njPushMatrixEx();
            njTranslateEx(&twp->pos);
            njRotateY(NULL, twp->ang.y);
            if (short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].farModel)
                ds_DrawModelClip(short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].farModel);
            else late_DrawObject(short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].farObject);
            njPopMatrixEx();
        }
    } else {
        njSetTexture(short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].nearTextures);
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        if (short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].nearModel)
            ds_DrawModelClip(short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].nearModel);
        else late_DrawObject(short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].nearObject);
        njPopMatrixEx();
    }
    if (short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].flags & 1) OffControl3D(0x2400);
}

void BreakableFigureInit(task *tp)
{
    taskwk *twp = tp->twp;
    StageModelWork *mobile;
    u32 flags;
    f32 radius;
    if (CheckRangeOut(tp)) return;
    if (short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].landObject) {
        tp->awp = syCalloc(1, sizeof(StageModelWork));
        if (!(mobile = CONTACT_MOBILE(tp))) return;
        mobile->object = *short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].landObject;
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
    CCL_Init(tp, short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].collision,
             short_deck_2p_pulsing_prop_a_geometry_stage_contact_descriptor_values[twp->btimer].collisionCount, 2);
    EnemyAllocWork(tp);
    if (tp->mwp) ENEMY_FLAGS((EnemyWork *)tp->mwp) |= 4;
}


#include <samt/core.h>
#include <samt/sonic/task.h>
extern void BreakableFigureInit(task *);
void ObjectFigAi(task *tp)
{
    tp->twp->btimer = 0;
    BreakableFigureInit(tp);
}

void ObjectFigAi2(task *tp)
{
    tp->twp->btimer = 2;
    BreakableFigureInit(tp);
}

void ObjectFigEne(task *tp)
{
    tp->twp->btimer = 1;
    BreakableFigureInit(tp);
}
