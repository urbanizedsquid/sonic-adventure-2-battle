#include "assets/stg43D/signend.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <set.h>

const f32 SignEndHalf[] = {
ASSET_SignEndHalf
};
const f32 SignEndOne[] = {
ASSET_SignEndOne
};

extern CCL_INFO SignEndCollision;
extern NJS_TEXLIST SignEndTextures;
extern GJS_OBJECT SignEndObject;
extern f32 SignEndBobAmplitude;
extern u32 SignEndBobSpeed;
extern u32 SignEndPulseSpeed;
extern u32 SignEndColorA;
extern u32 SignEndColorB;

void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);

void SignEndDestroy(task *tp);
void SignEndUpdate(task *tp);
void SignEndDraw(task *tp);

void SignEndInit(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = SignEndDraw;
        tp->exec = SignEndUpdate;
        tp->dest = SignEndDestroy;
        CCL_Init(tp, &SignEndCollision, 1, 4);
    }
}



void SignEndDestroy(task *tp)
{
}


void SignEndUpdate(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

void SignEndDraw(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 height;
    f32 blend;

    njSetTexture(&SignEndTextures);
    object = &SignEndObject;
    njPushMatrixEx();
    height = work->pos.y + SignEndBobAmplitude * njSin(sa2GameState.stageFrameCount * SignEndBobSpeed);
    njTranslate(NULL, work->pos.x, height, work->pos.z);
    njRotateEx(&work->ang, 0);
    late_DrawModel(object->model);
    object = object->child;
    njTranslateEx(&object->pos);
    njRotateZ(NULL, (u32)(s32)work->scl.x << 14);
    blend = SignEndHalf[0] * (SignEndOne[0] + njSin(sa2GameState.stageFrameCount * SignEndPulseSpeed));
    late_DrawModelColor(object->model,
                        InterpolatePackedColors(SignEndColorA, SignEndColorB, blend));
    njPopMatrixEx();
}
