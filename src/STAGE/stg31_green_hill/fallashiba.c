/** Green Hill platforms that drop under a rider's weight. */
#include <common/mobile_land_destroy.h>
#include <set.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>

extern NJS_OBJECT green_hill_hill_texture_bank_models_object_30;
extern GJS_OBJECT green_hill_hill_texture_bank_models_object_29;
extern GJS_OBJECT green_hill_hill_texture_bank_models_object_01;
extern NJS_TEXLIST green_hill_hill_texture_bank_models_texture_list;
extern NJS_TEXLIST GreenHillHillTextureBankTextureList;

void ObjectFallashibaDest(task *tp);
void ObjectFallashibaExec(task *tp);
void ObjectFallashibaDisp(task *tp);
s32 IsPlayerOnMobileLandTask(s32 player, task *land);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void late_DrawModel(GJS_MODEL *model);

void ObjectFallashiba(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
        if (tp->mwp) {
            NJS_OBJECT *object;
            u32 flags;

            tp->disp = ObjectFallashibaDisp;
            tp->exec = ObjectFallashibaExec;
            tp->dest = ObjectFallashibaDest;
            work->mode = 0;
            *(NJS_OBJECT *)tp->mwp = green_hill_hill_texture_bank_models_object_30;
            object = (NJS_OBJECT *)tp->mwp;
            object->evalflags &= ~3;
            object->ang.z = 0;
            object->ang.x = 0;
            object->ang.y = work->ang.y;
            object->pos.x = work->pos.x;
            object->pos.y = work->pos.y;
            object->pos.z = work->pos.z;
            flags = 1;
            {
                f32 margin = 15.0f;
                f32 modelRadius = object->model->r;
                f32 radius = margin + modelRadius;

                if (radius > 200.0f) {
                } else if (radius > 100.0f) {
                    flags |= 0x20000000;
                } else if (radius > 30.0f) {
                    flags |= 0x40000000;
                } else {
                    flags |= 0x60000000;
                }
            }
            LandAddMobileEntry(flags, tp, object);
        }
    }
}

DEFINE_MOBILE_LAND_DESTROY(ObjectFallashibaDest)

/** Drops the platform once a rider has stood on it long enough and eventually removes it. */
void ObjectFallashibaExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 previous = work->pos;

    if (work->mode == 1) {
        work->wtimer++;
        if (work->wtimer > 1200) {
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
            return;
        }
    } else if (IsPlayerOnMobileLandTask(0, tp)) {
        work->btimer++;
        if (work->btimer > 10) {
            work->mode = 1;
            SE_Call(1, NULL, 0, 0);
        }
    } else {
        work->btimer = 0;
    }

    if (((NJS_OBJECT *)tp->mwp)->model) {
        NJS_VECTOR delta;
        f32 lag;
        f32 *dst = &delta.x;
        f32 *player = &playertwp[0]->pos.x;
        f32 *platform = &work->pos.x;
        *dst++ = *player++ - *platform++;
        *dst++ = *player++ - *platform++;
        *dst = *player - *platform;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, -work->ang.y);
        njCalcPoint(NULL, &delta, &delta);
        njPopMatrixEx();
        delta.z *= 2.0f;
        delta.y = 0.0f;
        lag = (f32)(u32)work->wtimer - 1.5f * (100.0f - njScalor(&delta));
        tp->fwp->pos_spd.x = work->pos.x - previous.x;
        tp->fwp->pos_spd.y = work->pos.y - previous.y;
        tp->fwp->pos_spd.z = work->pos.z - previous.z;
        ((NJS_OBJECT *)tp->mwp)->pos.x = work->pos.x;
        ((NJS_OBJECT *)tp->mwp)->pos.y = work->pos.y;
        ((NJS_OBJECT *)tp->mwp)->pos.z = work->pos.z;
        if (lag <= 0.0f &&
            EitherPlayerWithinSphere(&work->pos, 30.0f + ((NJS_OBJECT *)tp->mwp)->model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

void ObjectFallashibaDisp(task *tp)
{
    taskwk *work = tp->twp;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    if (work->wtimer) {
        GJS_OBJECT *piece;
        njSetTexture(&green_hill_hill_texture_bank_models_texture_list);
        piece = green_hill_hill_texture_bank_models_object_29.child;
        while (piece) {
            NJS_POINT3 position = piece->pos;
            f32 lag;
            position.z *= 2.0f;
            lag = (f32)(u32)work->wtimer - 1.5f * (100.0f - njScalor(&position));
            if (lag > 0.0f) {
                f32 y = 0.5f * lag + 0.3f * (0.5f * (-lag * lag));
                njTranslate(NULL, piece->pos.x, piece->pos.y + y, piece->pos.z);
            } else {
                njTranslateEx(&piece->pos);
            }
            njRotateEx((const Angle3 *)piece->ang, 0);
            late_DrawModel(piece->model);
            njPopMatrixEx();
            njPushMatrixEx();
            piece = piece->sibling;
        }
    } else {
        njSetTexture(&GreenHillHillTextureBankTextureList);
        late_DrawModel(green_hill_hill_texture_bank_models_object_01.model);
    }
    OffControl3D(0x2400);
    njPopMatrix(2);
}
