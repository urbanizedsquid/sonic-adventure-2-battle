/** Eternal Engine colored machinery and looping model motion. */
#include <common/range_gated_prop.h>
#include <sa2b_types.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST eternal_engine_miu_diffuse_model_pair_texture_list_1;
extern GJS_MODEL eternal_engine_miu_diffuse_model_pair_geometry_model_1;

f32 CapturePeriodicScalar(u32 period, s32 threshold, s32 window);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
void TintedPropDestroy(task *tp);
void TintedPropRangeExec(task *tp);
void DrawPulsingTintedProp(task *tp);

extern NJS_TEXLIST eternal_engine_miu_diffuse_model_pair_texture_list_2;
extern GJS_MODEL eternal_engine_miu_diffuse_model_pair_geometry_model_2;
void late_DrawModelUV(GJS_MODEL *model, s16 uOffset, s16 vOffset);
void DrawScrollingUVProp(task *tp);

void ObjectLBlue(task *tp)
{
    InitializeRangeGatedProp(tp, DrawScrollingUVProp, TintedPropRangeExec, TintedPropDestroy);
}

void ObjectLOrange(task *tp)
{
    InitializeRangeGatedProp(tp, DrawPulsingTintedProp, TintedPropRangeExec, TintedPropDestroy);
}

void TintedPropDestroy(task *tp)
{
}

void TintedPropRangeExec(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void DrawPulsingTintedProp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&eternal_engine_miu_diffuse_model_pair_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModelColor(&eternal_engine_miu_diffuse_model_pair_geometry_model_1, InterpolatePackedColors(0xFF101010U, 0xFFFFFFFFU, CapturePeriodicScalar(38, 20, 6)));
    njPopMatrixEx();
}

void DrawScrollingUVProp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&eternal_engine_miu_diffuse_model_pair_texture_list_2);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModelUV(&eternal_engine_miu_diffuse_model_pair_geometry_model_2, ((u32)sa2GameState.stageFrameCount * (s32)work->scl.y) & 511, 0);
    njPopMatrixEx();
}

#include <MAIN/game_state.h>





extern s32 eternal_engine_miu_object_models_signed_words;
extern NJS_TEXLIST eternal_engine_miu_object_models_texture_list;
extern GJS_OBJECT eternal_engine_miu_object_models_geometry_object_3;

s32 CheckRangeOut(task *tp);
void late_DrawModelUV(GJS_MODEL *model, s16 u, s16 v);
void late_DrawModel(GJS_MODEL *model);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void late_DrawModelColor(GJS_MODEL *model, u32 color);

void ObjectMachineDest(task *tp);
void ObjectMachineExec(task *tp);
void ObjectMachineDisp(task *tp);

void ObjectMachine(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectMachineDisp;
        tp->exec = ObjectMachineExec;
        tp->dest = ObjectMachineDest;
        work->scl.x = 0.0f;
        work->scl.y = -12.0f;
    }
}



void ObjectMachineDest(task *tp)
{
}


/** Cycles the machine's two moving parts with a pause between reversals. */
void ObjectMachineExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (work->wtimer > eternal_engine_miu_object_models_signed_words) {
            work->wtimer = 0;

            if (work->smode & 1) {
                work->scl.x += 12.0f;
                if (work->scl.x > 0.1f) {
                    work->scl.x = -12.0f;
                    work->smode &= ~1;
                }
            } else {
                work->scl.x -= 12.0f;
                if (work->scl.x < -45.0f) {
                    work->scl.x = -24.0f;
                    work->smode |= 1;
                }
            }

            if (work->smode & 2) {
                work->scl.y += 12.0f;
                if (work->scl.y > 0.1f) {
                    work->scl.y = -12.0f;
                    work->smode &= ~2;
                }
            } else {
                work->scl.y -= 12.0f;
                if (work->scl.y < -45.0f) {
                    work->scl.y = -24.0f;
                    work->smode |= 2;
                }
            }
        } else {
            ++work->wtimer;
        }
    }
}

void ObjectMachineDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 alpha = 1.0f - 2.0f * ((f32)work->wtimer / (f32)eternal_engine_miu_object_models_signed_words);

    if (alpha > 1.0f)
        alpha = 1.0f;
    if (alpha < 0.0f)
        alpha = 0.0f;

    njSetTexture(&eternal_engine_miu_object_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);

    njPushMatrixEx();
    object = eternal_engine_miu_object_models_geometry_object_3.child;
    late_DrawModelUV(object->model, ((s32)work->scl.z * sa2GameState.stageFrameCount) & 511, 0);

    object = object->sibling;
    njTranslate(NULL, object->pos.x - work->scl.y, object->pos.y, object->pos.z);
    late_DrawModel(object->model);
    njPopMatrixEx();

    njPushMatrixEx();
    njTranslate(NULL, object->pos.x - work->scl.x, object->pos.y, object->pos.z);
    late_DrawModelColor(object->model, InterpolatePackedColors(0xff000000, 0xffffffff, alpha));
    njPopMatrix(2);
}
