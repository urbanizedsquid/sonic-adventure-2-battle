/** Pyramid Cave keyhole, key insertion response and shared torch helpers. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

typedef struct KeyholeWork {
    s32 state;
    s32 pending;
    s32 ticks;
    f32 height;
    NJS_OBJECT *object;
} KeyholeWork;
size_assert(KeyholeWork, 0x14);

#define KEYHOLE_WORK(tp) ((KeyholeWork *)(tp)->awp)
#define KEYHOLE_SLOT(tp) ((s32)fabsf((tp)->twp->scl.z) % 2)
extern task *pyramid_cave_keydoor_runtime_data_task_pointer_1[2];
extern task *pyramid_cave_keydoor_runtime_data_task_pointer_2[2];

extern task_exec pyramid_cave_keyhole_model_and_light_data_task_callbacks_1[3];
extern task_exec pyramid_cave_keyhole_model_and_light_data_task_callbacks_2[3];
s32 pyramid_cave_keyhole_signed_words;
extern f32 pyramid_cave_keyhole_sound_range;
extern NJS_OBJECT pyramid_cave_doorkey_neon_models_object;
extern NJS_CNK_MODEL *pyramid_cave_keyhole_model_and_light_data_chunk_model_table_3[2];
extern NJS_CNK_MODEL *pyramid_cave_keyhole_model_and_light_data_chunk_model_table_4[2];
extern NJS_CNK_MODEL *pyramid_cave_keyhole_model_and_light_data_chunk_model_table_1[2];
extern NJS_CNK_MODEL *pyramid_cave_keyhole_model_and_light_data_chunk_model_table_2[2];
extern NJS_CNK_MODEL *pyramid_cave_keyhole_model_and_light_data_chunk_model_table_5[3];
extern NJS_TEXLIST *pyramid_cave_keyhole_model_and_light_data_texture_lists_2[2];
extern NJS_TEXLIST *pyramid_cave_keyhole_model_and_light_data_texture_lists_1[2];
extern NJS_TEXLIST *pyramid_cave_keyhole_model_and_light_data_texture_lists_3[3];
f32 fabsf(f32);
void *MAlloc(u32);
NJS_OBJECT *LandAllocMobileObject(void);
void LandFreeMobileObject(NJS_OBJECT *);
void LandRemoveMobileEntry(task *, NJS_OBJECT *);
void LandAddMobileEntry(u32, task *, NJS_OBJECT *);
s8 SoundStartFollowingFor(u32, const task *, s32, s16, s32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);

void ObjectKeyhole(task *tp);
void ObjectKeyholeDest(task *tp);
void ObjectKeyholeExec(task *tp);
void ObjectKeyholeDisp(task *tp);
KeyholeWork *AllocKeyholeWork(task *tp);
void FreeKeyholeWork(task *tp);
void KeyholeSetState(task *tp, int state);
void KeyholeUpdateState(task *tp);
void KeyholeRequestState(task *tp, Sint32 next);
void KeyholeEnterWait(task *tp);
void KeyholeWaitForKey(task *tp);
void KeyholeEnterLowering(task *tp);
void LowerKeyhole(task *tp);
void KeyholeEnterStopped(task *tp);
void StopKeyholeVerticalMotion(task *tp);
void ObjectKeyhole(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    if (!CheckRangeOut(tp) && AllocKeyholeWork(tp)) {
        pyramid_cave_keydoor_runtime_data_task_pointer_2[KEYHOLE_SLOT(tp)] = tp;
        tp->disp = ObjectKeyholeDisp;
        tp->exec = ObjectKeyholeExec;
        tp->dest = ObjectKeyholeDest;
        object = LandAllocMobileObject();
        KEYHOLE_WORK(tp)->object = object;
        *object = pyramid_cave_doorkey_neon_models_object;
        object->evalflags &= ~7;
        object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
        object->ang.x = 0;
        object->ang.y = tp->twp->ang.y;
        object->ang.z = 0;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        LandAddMobileEntry(0x48000001, tp, object);
    }
}

void ObjectKeyholeDest(task *tp)
{
    if (KEYHOLE_WORK(tp)->object) {
        LandRemoveMobileEntry(tp, KEYHOLE_WORK(tp)->object);
        LandFreeMobileObject(KEYHOLE_WORK(tp)->object);
    }
    FreeKeyholeWork(tp);
    pyramid_cave_keydoor_runtime_data_task_pointer_2[KEYHOLE_SLOT(tp)] = NULL;
}

void ObjectKeyholeExec(task *tp)
{
    taskwk *work = tp->twp;
    pyramid_cave_keydoor_runtime_data_task_pointer_2[(s32)fabsf(work->scl.z) % 2] = tp;
    KeyholeUpdateState(tp);
    work->flag |= 0x100;
}

void ObjectKeyholeDisp(task *tp)
{
    taskwk *work = tp->twp;
    KeyholeWork *aux = KEYHOLE_WORK(tp);
    u32 commonColor;
    u32 colors[3];
    s32 i;
    s32 phases[3];
    s32 phase;
    switch (aux->state) {
    case 0:
        for (i = 0; i < 3; ++i) {
            phases[i] = (sa2GameState.stageFrameCount - (u32)(i * 30)) % 180;
            if (phases[i] < 60)
                colors[i] = ((u32)(s32)(255.0f * ((f32)phases[i] / 60.0f)) << 24) | 0xFFFFFF;
            else
                colors[i] =
                    ((u32)(s32)(255.0f * ((f32)(179 - phases[i]) / 119.0f)) << 24) | 0xFFFFFF;
        }
        phase = sa2GameState.stageFrameCount % 180;
        if (phase < 90)
            commonColor = ((u32)(s32)(192.0f * ((f32)phase / 89.0f)) << 24) | 0xFFFFFF;
        else
            commonColor = ((u32)(s32)(192.0f * ((f32)(179 - phase) / 90.0f)) << 24) | 0xFFFFFF;
        break;
    default:
        for (i = 0; i < 3; ++i) {
            phases[i] = sa2GameState.stageFrameCount % 60;
            if (phases[i] < 5)
                colors[i] = ((u32)(s32)(255.0f * ((f32)phases[i] / 4.0f)) << 24) | 0xFFFFFF;
            else
                colors[i] = ((u32)(s32)(255.0f * ((f32)(59 - phases[i]) / 54.0f)) << 24) | 0xFFFFFF;
        }
        commonColor = 0xFFFFFFFF;
        break;
    }
    njPushMatrixEx();
    njTranslate(NULL, work->pos.x, 0.2f + work->pos.y, work->pos.z);
    njRotateY(NULL, work->ang.y);
    njSetTexture(pyramid_cave_keyhole_model_and_light_data_texture_lists_2[KEYHOLE_SLOT(tp)]);
    njCnkDrawDirectModel(
        pyramid_cave_keyhole_model_and_light_data_chunk_model_table_3[KEYHOLE_SLOT(tp)]);
    DrawChunkModelColorMultiply(
        pyramid_cave_keyhole_model_and_light_data_chunk_model_table_4[KEYHOLE_SLOT(tp)],
        commonColor);
    njTranslate(NULL, 0.0f, KEYHOLE_WORK(tp)->height, 0.0f);
    njSetTexture(pyramid_cave_keyhole_model_and_light_data_texture_lists_1[KEYHOLE_SLOT(tp)]);
    njCnkDrawDirectModel(
        pyramid_cave_keyhole_model_and_light_data_chunk_model_table_1[KEYHOLE_SLOT(tp)]);
    DrawChunkModelColorMultiply(
        pyramid_cave_keyhole_model_and_light_data_chunk_model_table_2[KEYHOLE_SLOT(tp)],
        commonColor);
    for (i = 0; i < 3; ++i) {
        njSetTexture(pyramid_cave_keyhole_model_and_light_data_texture_lists_3[i]);
        DrawChunkModelColorMultiply(
            pyramid_cave_keyhole_model_and_light_data_chunk_model_table_5[i], colors[i]);
    }
    njPopMatrixEx();
}

KeyholeWork *AllocKeyholeWork(task *tp)
{
    tp->awp = MAlloc(sizeof(KeyholeWork));
    if (!KEYHOLE_WORK(tp))
        return NULL;
    KEYHOLE_WORK(tp)->height = 0.0f;
    KEYHOLE_WORK(tp)->object = NULL;
    KeyholeSetState(tp, 0);
    return KEYHOLE_WORK(tp);
}

void FreeKeyholeWork(task *tp)
{
    if (tp->awp != NULL) {
        syFree(tp->awp);
        tp->awp = NULL;
    }
}

void KeyholeSetState(task *tp, int state)
{
    KEYHOLE_WORK(tp)->state = state;
    KEYHOLE_WORK(tp)->pending = -1;
    KEYHOLE_WORK(tp)->ticks = 0;
    pyramid_cave_keyhole_model_and_light_data_task_callbacks_1[KEYHOLE_WORK(tp)->state](tp);
}

void KeyholeUpdateState(task *tp)
{
    if (KEYHOLE_WORK(tp)->pending != -1) {
        KEYHOLE_WORK(tp)->state = KEYHOLE_WORK(tp)->pending;
        KEYHOLE_WORK(tp)->pending = -1;
        KEYHOLE_WORK(tp)->ticks = 0;
        pyramid_cave_keyhole_model_and_light_data_task_callbacks_1[KEYHOLE_WORK(tp)->state](tp);
    }
    pyramid_cave_keyhole_model_and_light_data_task_callbacks_2[KEYHOLE_WORK(tp)->state](tp);
    ++KEYHOLE_WORK(tp)->ticks;
}

void KeyholeRequestState(task *tp, Sint32 next)
{
     KEYHOLE_WORK (tp)->pending =  next ;
}

    void KeyholeEnterWait(task *tp)
{
}

/** Waits for the matched key to finish dropping into the lock before sinking. */
void KeyholeWaitForKey(task *tp)
{
    taskwk *work = tp->twp;
    tp->fwp->pos_spd.y = 0.0f;
    if (pyramid_cave_keydoor_runtime_data_task_pointer_1[KEYHOLE_SLOT(tp)] != NULL &&
        pyramid_cave_keydoor_runtime_data_task_pointer_1[KEYHOLE_SLOT(tp)]->awp->work.sl[0] == 3) {
        KeyholeRequestState(tp, 1);
    }
    if (njDistanceP2P(&playertwp[0]->pos, &work->pos) <
        pyramid_cave_keyhole_sound_range) {
        SoundStartFollowingFor(7U, tp, 0, (s16)pyramid_cave_keyhole_signed_words, 0xF);
    }
}

void KeyholeEnterLowering(task *tp)
{
}

/** Lowers the keyhole and the inserted key together, signaling the door through the keyhole state. */
void LowerKeyhole(task *tp)
{
    taskwk *work = tp->twp;
    f32 step;
    if (KEYHOLE_WORK(tp)->height - fabsf(-0.02f) <= -7.5f) {
        step = -7.5f - KEYHOLE_WORK(tp)->height;
        KEYHOLE_WORK(tp)->height = -7.5f;
        KeyholeRequestState(tp, 2);
    } else {
        step = fabsf(-0.02f);
        KEYHOLE_WORK(tp)->height -= fabsf(-0.02f);
    }
    tp->fwp->pos_spd.y = -step;
    KEYHOLE_WORK(tp)->object->pos.y = work->pos.y + KEYHOLE_WORK(tp)->height;
    if (pyramid_cave_keydoor_runtime_data_task_pointer_1[KEYHOLE_SLOT(tp)] != NULL)
        pyramid_cave_keydoor_runtime_data_task_pointer_1[KEYHOLE_SLOT(tp)]->twp->pos.y -= step;
    if (njDistanceP2P(&playertwp[0]->pos, &work->pos) <
        pyramid_cave_keyhole_sound_range)
        SoundStartFollowingFor(7, tp, 0, (s16)pyramid_cave_keyhole_signed_words, 15);
}

void KeyholeEnterStopped(task *tp)
{
}

void StopKeyholeVerticalMotion(task *tp)
{
    tp->fwp->pos_spd.y = 0.0f;
}

#include <samt/sonic/light.h>
#include <samt/ninja/njmath.h>
#include <MAIN/scene_draw_api.h>
#include <common/task_light_api.h>

extern LIGHT pyramid_cave_keyhole_model_and_light_data_lights[3];
int32_t CheckRangeOutWithR(task *, f32);
f32 fabsf(f32);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
void TorchInitialize(task *);
void TorchDest(task *);
void ObjectLightExec(task *);
void TorchDisp(task *);

void TorchInitialize(task *object)
{
    if (CheckRangeOutWithR(object, object->twp->scl.x * object->twp->scl.x) == 0) {
        object->disp = TorchDisp;
        object->dest = TorchDest;
        object->exec = ObjectLightExec;
    }
}



void TorchDest(task *object)
{
}

void ObjectLightExec(task *object)
{
    int i;
    LIGHT *result;
    taskwk *work = object->twp;
    if (CheckRangeOutWithR(object, object->twp->scl.x * object->twp->scl.x) == 0) {
        for (i = 0; i < 2; i++) {
            result = TaskLightAddInfluence(
                &pyramid_cave_keyhole_model_and_light_data_lights[(int)fabsf(object->twp->scl.z) %
                                                                  3],
                i, &work->pos, object->twp->scl.x);
            if (result)
                TaskLightRandomize(result);
        }
    }
}

void TorchDisp(task *object)
{
}

int CanSonicStrikeSandglass(task *object)
{
    int player = IsThisTaskPlayer(object);
    taskwk *work = playertwp[player];
    playerwk *state = playerpwp[player];
    if (state->basechar != 0)
        return 0;
    {
        int mode = work->mode;
        return mode == 61 || mode == 62 || mode == 63 || mode == 64 || mode == 65 || mode == 66 ||
               mode == 67 || mode == 68 || mode == 69;
    }
}

int ShouldStopSonicAtSandglass(task *object)
{
    int player = IsThisTaskPlayer(object);
    taskwk *work = playertwp[player];
    playerwk *state = playerpwp[player];
    if (state->basechar != 0)
        return 0;
    {
        int mode = work->mode;
        return mode == 61 || mode == 62 || mode == 63 || mode == 64 || mode == 65 || mode == 66 ||
               mode == 67 || mode == 68;
    }
}

void GolemPolarPosition(int angle, float radius, float *x, float *z)
{
    * x  =  radius  * njSin(angle);
    * z  =  radius  * njCos(angle);
}

    void DrawUniformScaledChunkModel(NJS_CNK_MODEL *model, float scale)
{
    float *radius = &model->r;
    float saved = *radius;
    *radius = saved * scale;
    njScale(0, scale, scale, scale);
    njCnkDrawDirectModel(model);
    *radius = saved;
}

void DrawScaledChunkModel(NJS_CNK_MODEL *model, NJS_VECTOR *scale)
#define DRAW_SCALED_CHUNK_MODEL_SAVED float saved
{
     float  maximum = scale->x > scale->y ? scale->x : scale->y;
     float  *radius;
     DRAW_SCALED_CHUNK_MODEL_SAVED ;
    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
     saved  = *radius;
    *radius =  saved  * maximum;
    gjScaleCurrentMatrix(scale);
     njCnkDrawDirectModel (model);
    *radius =  saved ;
}
#undef DRAW_SCALED_CHUNK_MODEL_SAVED

void DrawTintedUniformChunk(NJS_CNK_MODEL *model, int mode, float scale)
{
    float *modelRadius = &model->r;
    float savedRadius = *modelRadius;
    *modelRadius = savedRadius * scale;
    njScale(NULL, scale, scale, scale);
    DrawChunkModelColorMultiply(model, mode);
    *modelRadius = savedRadius;
}

void DrawStageChunkScaleColor(NJS_CNK_MODEL *model, int mode, NJS_VECTOR *scale)
{
    float maximum = scale->x > scale->y ? scale->x : scale->y;
    float *modelRadius;
    float savedRadius;

    maximum = maximum > scale->z ? maximum : scale->z;
    modelRadius = &model->r;
    savedRadius = *modelRadius;
    *modelRadius = savedRadius * maximum;
    gjScaleCurrentMatrix(scale);
    DrawChunkModelColorMultiply(model, mode);
    *modelRadius = savedRadius;
}
