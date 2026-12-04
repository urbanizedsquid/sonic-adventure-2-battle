/** Breakable Weapons Bed radar placements and their debris effects. */
#include "src/STAGE/stg12_weapons_bed/assets/prop_model_texture_bank.inc"

#include "assets/stg12D/radar.inc"

#include <samt/core.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/c_colli.h>
#include <set.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>

/* Initialize the breakable placement and its collision state. After a hit,
   emit its scored debris once, advance the cooldown, and maintain collision. */
extern CCL_INFO weapons_bed_prop_model_texture_bank_collision_shapes[2];
extern DebrisPiece weapons_bed_prop_model_texture_bank_debris_pieces[3];
extern s32 weapons_bed_prop_model_texture_bank_signed_words;

void ObjectRadersDisp(task *tp);
task *CreateCapsuleChild(task *parent, s32 slot, NJS_POINT3 *position);
void CreateSandDebris(NJS_POINT3 *, int, DebrisPiece *, int, f32, f32, f32, NJS_POINT3 *, int);
void SetConditionFlag(task *tp, s8 flag);
void AddScore(s32 amount);

typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar weapons_bed_radar_aligned_scalar_records;

void BreakablePlacementDestroy(task *tp);
void BreakablePlacementUpdate(task *tp);

void ObjectRaders(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        NJS_POINT3 position;
        tp->disp = ObjectRadersDisp;
        tp->exec = BreakablePlacementUpdate;
        tp->dest = BreakablePlacementDestroy;
        position = work->pos;
        position.y += 30.0f;
        CCL_Init(tp, weapons_bed_prop_model_texture_bank_collision_shapes, 2, CID_OBJECT);
        if (tp->ocp && GetSetObjectUserFlag(tp)) {
            work->cwp->info[1].attr |= 0x10;
            work->btimer = 10;
            work->smode |= 1;
        } else {
            CreateCapsuleChild(tp, 0, &position);
        }
    }
}

void BreakablePlacementDestroy(task *tp)
{
    taskwk *work =  tp ->twp;
    if ( tp ->ocp && work->btimer)
        SetConditionFlag( tp , 1);
}


/** Updates the radar's intact animation and emits debris when it breaks. */
void BreakablePlacementUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        work->wtimer += weapons_bed_prop_model_texture_bank_signed_words;
        if (work->btimer) {
            if (work->btimer == 1) {
                NJS_POINT3 position = work->pos;
                NJS_VECTOR velocity;
                /* Four original local bytes below the vectors are unreferenced; their
                   type is unknown. Preserve the evidenced reservation explicitly. */
                unsigned char unusedLocal[4];
                velocity.x = 0.0f;
                velocity.y = 0.8f;
                velocity.z = 0.0f;
                CreateSandDebris(&position, work->ang.y, weapons_bed_prop_model_texture_bank_debris_pieces, 3, 0.8f,
                       weapons_bed_radar_aligned_scalar_records.value,
                    (work->ang.x & 1) ? -100000.0f : work->pos.y,
                       &velocity, (int)(0x2020));
                AddScore(20);
            }
            if (work->btimer < 100)
                ++work->btimer;
        } else {
            if (work->btimer == 0 && work->smode) {
                work->cwp->info[1].attr |= 0x10;
                work->btimer = 1;
            }
            SE_CallV2_Timer(7, work, 1, 0, 10, &work->pos);
        }
        CCL_Entry(tp);
    }
}

/* Original final scalar storage is eight bytes, with an unused zero word. */
const AlignedScalar weapons_bed_radar_aligned_scalar_records = {
ASSET_weapons_bed_radar_aligned_scalar_records
};

#include <samt/sonic/task.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern GJS_OBJECT weapons_bed_prop_model_texture_bank_geometry_object_2;
extern GJS_MODEL weapons_bed_prop_model_texture_bank_geometry_model_3;
extern NJS_TEXLIST weapons_bed_prop_model_texture_bank_texture_list_1;
extern NJS_TEXLIST weapons_bed_prop_model_texture_bank_texture_list_2;
extern void late_DrawModel(GJS_MODEL *model);

void ObjectRadersDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &weapons_bed_prop_model_texture_bank_geometry_object_2;

    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    if (work->smode) {
        njSetTexture(&weapons_bed_prop_model_texture_bank_texture_list_2);
        late_DrawModel(&weapons_bed_prop_model_texture_bank_geometry_model_3);
        if (work->btimer < 5) {
            njSetTexture(&weapons_bed_prop_model_texture_bank_texture_list_1);
            object = object->child;
            njTranslateV(NULL, &object->pos);
            njRotateY(NULL, work->wtimer);
            late_DrawModel(object->model);
        }
    } else {
        njSetTexture(&weapons_bed_prop_model_texture_bank_texture_list_1);
        late_DrawModel(object->model);
        object = object->child;
        njTranslateV(NULL, &object->pos);
        njRotateY(NULL, work->wtimer);
        late_DrawModel(object->model);
    }
    njPopMatrix(1);
}
