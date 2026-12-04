#include "assets/stg51D/o_raders.inc"

#include <samt/core.h>
#include <MAIN/set_user_flag.h>
#include <OBJECT/ef_crash3D.h>
#include <samt/sonic/c_colli.h>
s32 CheckRangeOut(task *tp);
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>

/* Initialize the breakable placement and its collision state. After a hit,
   emit its scored debris once, advance the cooldown, and maintain collision. */
extern CCL_INFO short_deck_2p_miu_scenery_model_bank_collision_shapes[2];
extern ExplosionPiece_t short_deck_2p_miu_scenery_model_bank_debris_piece_values[3];
extern s32 short_deck_2p_miu_scenery_model_bank_signed_word;

void DrawBreakableDisplay(task *tp);
task *CreateCapsuleChild(task *parent, s32 slot, NJS_POINT3 *position);
void EfCrash3DSpawnExplosionPieces(NJS_VECTOR *, int, ExplosionPiece_t *, int, f32, f32, f32, NJS_VECTOR *, int);
void SetConditionFlag(task *tp, s8 flag);
void AddScore(s32 amount);

typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar ShortDeck2pSceneAlignedScalar_01;

void BreakablePlacementDestroy(task *tp);
void BreakablePlacementUpdate(task *tp);

void ObjectRaders(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        NJS_POINT3 position;
        tp->disp = DrawBreakableDisplay;
        tp->exec = BreakablePlacementUpdate;
        tp->dest = BreakablePlacementDestroy;
        position = work->pos;
        position.y += 30.0f;
        CCL_Init(tp, short_deck_2p_miu_scenery_model_bank_collision_shapes, 2, CID_OBJECT);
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


/** Starts a short destruction sequence that scatters radar debris and awards points. */
void BreakablePlacementUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        work->wtimer += short_deck_2p_miu_scenery_model_bank_signed_word;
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
                EfCrash3DSpawnExplosionPieces(&position, work->ang.y, short_deck_2p_miu_scenery_model_bank_debris_piece_values, 3, 0.8f,
                       ShortDeck2pSceneAlignedScalar_01.value,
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
const AlignedScalar ShortDeck2pSceneAlignedScalar_01 = {
ASSET_ShortDeck2pSceneAlignedScalar_01
};

#include <MAIN/task_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern GJS_OBJECT short_deck_2p_miu_scenery_model_bank_object_03;
extern GJS_MODEL short_deck_2p_miu_scenery_model_bank_model_02;
extern NJS_TEXLIST short_deck_2p_miu_scenery_model_bank_texture_list_01;
extern NJS_TEXLIST short_deck_2p_miu_scenery_model_bank_texture_list_02;
extern void late_DrawModel(GJS_MODEL *model);

void DrawBreakableDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &short_deck_2p_miu_scenery_model_bank_object_03;

    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    if (work->smode) {
        njSetTexture(&short_deck_2p_miu_scenery_model_bank_texture_list_02);
        late_DrawModel(&short_deck_2p_miu_scenery_model_bank_model_02);
        if (work->btimer < 5) {
            njSetTexture(&short_deck_2p_miu_scenery_model_bank_texture_list_01);
            object = object->child;
            njTranslateV(NULL, &object->pos);
            njRotateY(NULL, work->wtimer);
            late_DrawModel(object->model);
        }
    } else {
        njSetTexture(&short_deck_2p_miu_scenery_model_bank_texture_list_01);
        late_DrawModel(object->model);
        object = object->child;
        njTranslateV(NULL, &object->pos);
        njRotateY(NULL, work->wtimer);
        late_DrawModel(object->model);
    }
    njPopMatrix(1);
}

#include "src/STAGE/stg51_deck_race/assets/miu_scenery_model_bank.inc"
