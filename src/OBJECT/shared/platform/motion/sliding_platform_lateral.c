/** Metal Harbor 2P platforms that carry riders sideways and recoil at each end before reversing. */


#include <common/axis_platform_work.h>
#include <set.h>
#include <MAIN/player_common_local.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>

static_assert(offsetof(task, awp_value) == 0x40);
static_assert(offsetof(NJS_MODEL, r) == 0x24);
size_assert(forcewk, 0x1C);
static_assert(offsetof(forcewk, pos_spd) == 0x10);
extern NJS_OBJECT SlidingPlatformTemplate;
extern CCL_INFO SlidingPlatformCollision[1];
void SlidingPlatformInitialize(task *tp);
void SlidingPlatformUpdate(task *tp);
void SlidingPlatformDestroy(task *tp);
void SlidingPlatformDisplay(task *tp);
extern NJS_OBJECT metal_harbor_2p_miu_mh003_mh010_models_object;
extern CCL_INFO metal_harbor_2p_miu_mh003_mh010_models_collision_shapes[1];
void LateralSlidingPlatformInitialize(task *tp);
void LateralSlidingPlatformUpdate(task *tp);
void LateralSlidingPlatformDestroy(task *tp);
void LateralSlidingPlatformDisp(task *tp);
extern NJS_OBJECT HardStopSlidingPlatformTemplate;
extern CCL_INFO HardStopSlidingPlatformCollision[1];
void HardStopSlidingPlatformInitialize(task *tp);
void HardStopSlidingPlatformUpdate(task *tp);
void HardStopSlidingPlatformDestroy(task *tp);
void HardStopSlidingPlatformDisplay(task *tp);
task *CreateObjectCollisionChildTask(task *, NJS_TEXLIST *, void *, CCL_INFO *, s32, s32);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);


#define SLIDING_WORK(tp) ((AxisPlatformWork *)(tp)->mwp)

void LateralSlidingPlatformInitialize(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(AxisPlatformWork));
        if (tp->mwp) {
            AxisPlatformWork *platform;
            u32 flags;
            f32 radius;
            tp->disp = LateralSlidingPlatformDisp;
            tp->exec = LateralSlidingPlatformUpdate;
            tp->dest = LateralSlidingPlatformDestroy;
            work->mode = 0;
            platform = (AxisPlatformWork *)tp->mwp;
            platform->object = metal_harbor_2p_miu_mh003_mh010_models_object;
            platform->object.evalflags &= ~3U;
            platform->object.ang.y = work->ang.y;
            platform->object.ang.z = 0;
            platform->object.ang.x = 0;
            platform->object.pos.x = work->pos.x;
            platform->object.pos.y = work->pos.y;
            platform->object.pos.z = work->pos.z;
            flags = 0x08000001;
            radius = 5.0f + platform->object.model->r;
            if (radius > 200.0f) {
                // DEV: The original lateral platform default radius class adds no flag bits.
                flags |= 0u;
            } else if (radius > 100.0f) {
                flags |= 0x20000000;
            } else if (radius > 30.0f) {
                flags |= 0x40000000;
            } else {
                flags |= 0x60000000;
            }
            LandAddMobileEntry(flags, tp, &platform->object);
            CreateObjectCollisionChildTask(tp, NULL, NULL, metal_harbor_2p_miu_mh003_mh010_models_collision_shapes, 1, 0);
            if (tp->ctp) {
                tp->ctp->twp->pos = work->pos;
                tp->ctp->twp->ang = work->ang;
            }
            tp->awp_value = 0.0f;
        }
    }
}

void LateralSlidingPlatformDestroy(task *tp)
// DEV: The original lateral platform destructor reads task work before unregistering the platform.
{
    // The original axial platform destructor reads task work before unregistering the platform.
    taskwk *work = tp->twp;
    if (((AxisPlatformWork *)tp->mwp)->object.model != 0) {
        LandRemoveMobileEntry(tp, tp->mwp);
    }

    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}


void LateralSlidingPlatformUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        Stage15Vector previous;
        previous.vector = SLIDING_WORK(tp)->local.vector;
        switch (work->mode) {
        default:
            if (work->wtimer) {
                SLIDING_WORK(tp)->local.vector.x += tp->awp_value;
                if (SLIDING_WORK(tp)->local.vector.x > work->scl.x) {
                    SLIDING_WORK(tp)->local.vector.x = work->scl.x;
                    tp->awp_value = 0.6f * -tp->awp_value;
                } else {
                    tp->awp_value = 0.92f * tp->awp_value + 0.6f * (work->scl.x - SLIDING_WORK(tp)->local.vector.x);
                }
                if (work->wtimer++ > 30) {
                    work->mode = 2;
                    work->wtimer = 0;
                    tp->awp_value = 0.0f;
                    if (work->scl.x > 10.0f)
                        SE_CallAtPoint(1, NULL, 0, 0, &work->pos);
                }
            } else {
                tp->awp_value += 0.1f * (0.1f + work->scl.y);
                if (tp->awp_value > 0.1f + work->scl.y) {
                    tp->awp_value = 0.1f + work->scl.y;
                }
                SLIDING_WORK(tp)->local.vector.x += tp->awp_value;
                if (SLIDING_WORK(tp)->local.vector.x > work->scl.x) {
                    SLIDING_WORK(tp)->local.vector.x = work->scl.x;
                    ++work->wtimer;
                    if (work->scl.x > 10.0f)
                        SE_CallAtPoint(2, NULL, 0, 0, &work->pos);
                }
            }
            break;
        case 2:
            if (work->wtimer) {
                SLIDING_WORK(tp)->local.vector.x -= tp->awp_value;
                if (SLIDING_WORK(tp)->local.vector.x < -work->scl.x) {
                    SLIDING_WORK(tp)->local.vector.x = -work->scl.x;
                    tp->awp_value = 0.6f * -tp->awp_value;
                } else {
                    tp->awp_value = 0.92f * tp->awp_value + 0.6f * (work->scl.x + SLIDING_WORK(tp)->local.vector.x);
                }
                if (work->wtimer++ > 30) {
                    work->mode = 1;
                    work->wtimer = 0;
                    tp->awp_value = 0.0f;
                    if (work->scl.x > 10.0f)
                        SE_CallAtPoint(0, NULL, 0, 0, &work->pos);
                }
            } else {
                tp->awp_value += 0.1f * (0.1f + work->scl.y);
                if (tp->awp_value > 0.1f + work->scl.y) {
                    tp->awp_value = 0.1f + work->scl.y;
                }
                SLIDING_WORK(tp)->local.vector.x -= tp->awp_value;
                if (SLIDING_WORK(tp)->local.vector.x < -work->scl.x) {
                    SLIDING_WORK(tp)->local.vector.x = -work->scl.x;
                    ++work->wtimer;
                    if (work->scl.x > 10.0f)
                        SE_CallAtPoint(2, NULL, 0, 0, &work->pos);
                }
            }
            break;
        }
        if (tp->ctp) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &SLIDING_WORK(tp)->local.vector, &tp->ctp->twp->pos);
            njPopMatrix(1);
        }
        if (SLIDING_WORK(tp)->object.model) {
            AxisPlatformWork *platform = SLIDING_WORK(tp);
            NJS_POINT3 query;
            Stage15Vector displacement;
            f32 *result = displacement.components;
            const f32 *now = SLIDING_WORK(tp)->local.components;
            const f32 *before = previous.components;

            *result++ = *now++ - *before++;
            *result++ = *now++ - *before++;
            *result = *now - *before;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &SLIDING_WORK(tp)->local.vector, &platform->object.pos);
            njCalcVector(NULL, &displacement.vector, &tp->fwp[0].pos_spd);
            njTranslateV(NULL, &platform->object.model->center);
            njCalcPoint(NULL, &SLIDING_WORK(tp)->local.vector, &query);
            njPopMatrix(1);
            tp->fwp[1].pos_spd = tp->fwp[0].pos_spd;
            if (EitherPlayerWithinSphere(&query, 5.0f + platform->object.model->r))
                work->flag |= 0x100;
            else
                work->flag &= ~0x100;
        }
    }
}

#undef SLIDING_WORK


#include <MAIN/clipped_model_api.h>
#include <MAIN/late_model_draw_local.h>
#include <common/axis_platform_work.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST shared_harbor_ginja_and_basic_model_texture_list;
extern GJS_MODEL shared_harbor_ginja_and_basic_models_ginja_models_copy;
extern void *shared_lateral_sliding_platform_display_runtime_pointer_bank;

// Read the model cache twice in the lateral draw.
void LateralSlidingPlatformDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&shared_harbor_ginja_and_basic_model_texture_list);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslateV(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector);
    OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    if (shared_lateral_sliding_platform_display_runtime_pointer_bank) {
        ds_DrawModelClip(shared_lateral_sliding_platform_display_runtime_pointer_bank);
    } else {
        late_DrawModel(&shared_harbor_ginja_and_basic_models_ginja_models_copy);
    }
    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njPopMatrix(1);
}
