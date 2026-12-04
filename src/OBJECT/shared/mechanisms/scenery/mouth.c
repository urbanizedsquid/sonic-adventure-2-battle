#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <stdlib.h>

extern NJS_OBJECT shared_firemouth_models_objects_copy;
extern GJS_MODEL *death_chamber_firemouth_models_ginja_model_table[3];
extern NJS_CNK_MODEL *death_chamber_firemouth_models_chunk_model_table[3];
extern NJS_TEXLIST *death_chamber_firemouth_models_texture_lists_1[4];
extern NJS_TEXLIST *death_chamber_firemouth_models_texture_lists_2[3];
extern CCL_INFO death_chamber_firemouth_models_collision_shapes;
extern s32 death_chamber_firemouth_models_signed_words;
extern f32 death_chamber_object_mouth_float_100;
extern f32 death_chamber_object_mouth_float_20;

s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
f32 fabsf(f32);
void DrawScaledGinjaModel(GJS_MODEL *, NJS_VECTOR *);
void DrawScaledChunkModel(NJS_CNK_MODEL *, NJS_VECTOR *);
void SaveControl3D(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32);
void __njColorBlendingMode(s32, s32);
void ObjectMouthDest(task *);
void ObjectMouthExec(task *);
void ObjectMouthDisp(task *);
void ObjectMouthDispDely(task *);

void ObjectMouth(task *tp)
{
    CCL_INFO collision;
    NJS_POINT3 soundPosition;
    NJS_OBJECT *object;
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp) == 0) {
        tp->disp = ObjectMouthDisp;
        tp->disp_dely = ObjectMouthDispDely;
        tp->exec = ObjectMouthExec;
        tp->dest = ObjectMouthDest;
        object = LandAllocMobileObject();
        tp->awp = (anywk *)object;
        *object = shared_firemouth_models_objects_copy;
        object->evalflags &= ~7;
        object->scl[0] = object->scl[2] = 1.0f + tp->twp->scl.x;
        object->scl[1] = 1.0f + tp->twp->scl.y;
        object->ang.x = 0;
        object->ang.y = work->ang.y;
        object->ang.z = 0;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        {
            u32 attributes = 0x40000001U;
            LandAddMobileEntry(attributes, tp, object);
        }

        collision = death_chamber_firemouth_models_collision_shapes;
        collision.a *= 1.0f + tp->twp->scl.x;
        collision.b *= 1.0f + tp->twp->scl.y;
        collision.center.y *= 1.0f + tp->twp->scl.y;
        collision.center.z *= 1.0f + tp->twp->scl.x;
        CCL_Init(tp, &collision, 1, 4);
        work->cwp->colli_range = death_chamber_object_mouth_float_20;

        soundPosition = work->pos;
        soundPosition.y += -5.0f * (1.0f + tp->twp->scl.y);
        if (njDistanceP2P(&playertwp[0]->pos, &soundPosition) <
            death_chamber_object_mouth_float_100) {
            SE_CallV2_Timer(5, tp, 1, (s16)death_chamber_firemouth_models_signed_words, 15,
                            &soundPosition);
        }
        tp->work.l = (s32)(16.0f * ((1.0f / 32768.0f) * (f32)rand()));
    }
}

void ObjectMouthDest(task *tp)
{
    if (tp->awp != NULL) {
        LandRemoveMobileEntry(tp, (NJS_OBJECT *)tp->awp);
        LandFreeMobileObject((NJS_OBJECT *)tp->awp);
    }
    tp->awp = NULL;
}


void ObjectMouthExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    f32 extent;

    if (CheckRangeOut(tp) == 0) {
        object = (NJS_OBJECT *)tp->awp;
        if (1.0f + tp->twp->scl.x > 1.0f + tp->twp->scl.y) {
            extent = 1.0f + tp->twp->scl.x;
        } else {
            extent = 1.0f + tp->twp->scl.y;
        }
        if (EitherPlayerWithinSphere(&object->pos, 10.0f + 31.1f * extent)) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
        CCL_Entry(tp);
        if (++tp->work.l >= 16) {
            tp->work.l = 0;
        }
    }
}

void ObjectMouthDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR scale;

    scale.x = scale.z = 1.0f + tp->twp->scl.x;
    scale.y = 1.0f + tp->twp->scl.y;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(
        death_chamber_firemouth_models_texture_lists_1[(s32)fabsf(tp->twp->scl.z) % 3]);
    DrawScaledGinjaModel(
        death_chamber_firemouth_models_ginja_model_table[(s32)fabsf(tp->twp->scl.z) % 3], &scale);
    njPopMatrixEx();
}

void ObjectMouthDispDely(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR scale;
    s16 polygonParameter;
    NJS_VECTOR translation;

    scale.x = scale.z = 1.0f + tp->twp->scl.x;
    scale.y = 1.0f + tp->twp->scl.y;
    polygonParameter =
        death_chamber_firemouth_models_chunk_model_table[(s32)fabsf(tp->twp->scl.z) % 3]->plist[7];
    polygonParameter = (polygonParameter & 0xC000) | tp->work.l;
    death_chamber_firemouth_models_chunk_model_table[(s32)fabsf(tp->twp->scl.z) % 3]->plist[7] =
        polygonParameter;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslate(NULL, 0.0f, -12.5f, 12.6816f);
    njGetTranslation(NULL, &translation);

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&translation);
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x900);
    njSetTexture(
        death_chamber_firemouth_models_texture_lists_2[(s32)fabsf(tp->twp->scl.z) % 3]);
    DrawScaledChunkModel(
        death_chamber_firemouth_models_chunk_model_table[(s32)fabsf(tp->twp->scl.z) % 3], &scale);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njPopMatrixEx();
    njPopMatrixEx();
}
