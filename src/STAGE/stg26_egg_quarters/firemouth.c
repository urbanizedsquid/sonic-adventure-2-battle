/** Egg Quarters fire-breathing mouth with a mobile collision model and flame display. */
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njdirect.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/scene_draw_api.h>
#include <OBJECT/gc_mobile_land_api.h>
extern NJS_OBJECT egg_quarters_firemouth_models_object;
extern CCL_INFO egg_quarters_firemouth_models_collision_shapes;
extern float egg_quarters_firemouth_collision_range;
extern float eggquater_firemouth_models_distance_threshold;
extern int egg_quarters_firemouth_models_signed_words;
extern NJS_TEXLIST *egg_quarters_firemouth_models_texture_lists_1[];
extern NJS_TEXLIST *egg_quarters_firemouth_models_texture_lists_2[];
extern GJS_MODEL *egg_quarters_firemouth_models_ginja_model_table[];
extern NJS_CNK_MODEL *egg_quarters_firemouth_models_chunk_model_table[];
extern int32_t CheckRangeOut(task *);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern int rand(void);
extern float fabsf(float);
extern float njDistanceP2P(const NJS_POINT3 *, const NJS_POINT3 *);
extern s8 SE_CallV2_Timer(s32, const void *, s32, s16, s32, const NJS_POINT3 *);
extern void DrawScaledPlatform(GJS_MODEL *, const NJS_VECTOR *);
extern void VectorScaledDraw(NJS_CNK_MODEL *, const NJS_VECTOR *);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void gjSetChunkBlendFlags(s32);
extern void gjSetRenderControlMask(u32, u32);
extern void __njColorBlendingMode(int, int);
void ObjectMouthDest(task *);
void ObjectMouthExec(task *);
void ObjectMouthDisp(task *);
void ObjectMouthDispDely(task *);
void ObjectMouth(task *task)
{
    taskwk *work = task->twp;
    if (!CheckRangeOut(task)) {
        NJS_OBJECT *object;
        CCL_INFO collision;
        task->disp = ObjectMouthDisp;
        task->disp_dely = ObjectMouthDispDely;
        task->exec = ObjectMouthExec;
        task->dest = ObjectMouthDest;
        object = LandAllocMobileObject();
        task->awp = (anywk *)object;
        *object = egg_quarters_firemouth_models_object;
        object->evalflags &= ~7;
        object->scl[0] = object->scl[2] = 1 + task->twp->scl.x;
        object->scl[1] = 1 + task->twp->scl.y;
        object->ang.x = 0;
        object->ang.y = work->ang.y;
        object->ang.z = 0;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        LandAddMobileEntry(0x40000001, task, object);
        collision = egg_quarters_firemouth_models_collision_shapes;
        collision.a *= 1 + task->twp->scl.x;
        collision.b *= 1 + task->twp->scl.y;
        collision.center.y *= 1 + task->twp->scl.y;
        collision.center.z *= 1 + task->twp->scl.x;
        CCL_Init(task, &collision, 1, 4);
        work->cwp->colli_range = egg_quarters_firemouth_collision_range;
        task->work.l = 16.0f * (0.000030517578125f * rand());
    }
}

void ObjectMouthDest(task *task)
{
    if ( task -> awp ) {
        LandRemoveMobileEntry( task ,  task -> awp );
        LandFreeMobileObject( task -> awp );
    }
     task -> awp  = 0;
}


/** Updates the mouth's flame and places its loop sound below the model where the fire appears. */
void ObjectMouthExec(task *task)
{
    taskwk *work = task->twp;
    if (!CheckRangeOut(task)) {
        taskwk *scaleWork;
        NJS_OBJECT *object;
        float x;
        float y;
        NJS_VECTOR position;
        object = (NJS_OBJECT *)task->awp;
        scaleWork = task->twp;
        x = 1 + scaleWork->scl.x;
        y = 1 + scaleWork->scl.y;
        if (EitherPlayerWithinSphere(&object->pos, 10 + 31.1f * (x > y ? x : y))) work->flag |= 0x100;
        else work->flag &= ~0x100;
        CCL_Entry(task);
        position = work->pos;
        position.y += -5 * (1 + task->twp->scl.y);
        if (njDistanceP2P(&playertwp[0]->pos, &position) < eggquater_firemouth_models_distance_threshold)
            SE_CallV2_Timer(0, task, 1, (short)egg_quarters_firemouth_models_signed_words, 15, &position);
        if (++task->work.l >= 16) task->work.l = 0;
    }
}

void ObjectMouthDisp(task *task)
{
    taskwk *work = task->twp;
    NJS_VECTOR scale;
    scale.x = scale.z = 1 + work->scl.x;
    scale.y = 1 + task->twp->scl.y;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njSetTexture(egg_quarters_firemouth_models_texture_lists_1[(int)fabsf(task->twp->scl.z) % 3]);
    DrawScaledPlatform(egg_quarters_firemouth_models_ginja_model_table[(int)fabsf(task->twp->scl.z) % 3], &scale);
    njPopMatrixEx();
}

void ObjectMouthDispDely(task *task)
{
    taskwk *work = task->twp;
    int textureFlags;
    NJS_VECTOR scale;
    NJS_VECTOR position;
    scale.x = scale.z = 1 + work->scl.x;
    scale.y = 1 + task->twp->scl.y;
    textureFlags = egg_quarters_firemouth_models_chunk_model_table[(int)fabsf(task->twp->scl.z) % 3]->plist[7] & 0xc000;
    egg_quarters_firemouth_models_chunk_model_table[(int)fabsf(task->twp->scl.z) % 3]->plist[7] = textureFlags | task->work.l;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njTranslate(0, 0, -12.5f, 12.6816f);
    njGetTranslation(0, &position);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&position);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(255, 0xb00);
    njSetTexture(egg_quarters_firemouth_models_texture_lists_2[(int)fabsf(task->twp->scl.z) % 3]);
    VectorScaledDraw(egg_quarters_firemouth_models_chunk_model_table[(int)fabsf(task->twp->scl.z) % 3], &scale);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    njPopMatrixEx();
}
