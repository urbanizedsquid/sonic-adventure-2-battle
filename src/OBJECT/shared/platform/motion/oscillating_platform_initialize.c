#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern NJS_OBJECT *OscillatingPlatformModels[6];
extern const f32 OscillatingPlatformUnitScale;
#include <MAIN/set_range_api.h>
extern void OscillatingPlatformProject(Angle heading, f32 distance, f32 *x, f32 *z);
extern void OscillatingPlatformDisplay(task *tp);
extern void OscillatingPlatformUpdate(task *tp);
extern void OscillatingPlatformDestroy(task *tp);

void OscillatingPlatformInitialize(task *tp)
{
    taskwk *work = tp->twp;
    f32 vertical;
    f32 horizontal;
    u32 *frame;
    Angle phase;
    taskwk *parameters;
    f32 x;
    f32 z;
    NJS_OBJECT *object;

    ((NJS_POINT3 *)tp->awp)->x = work->pos.x;
    ((NJS_POINT3 *)tp->awp)->y = work->pos.y;
    ((NJS_POINT3 *)tp->awp)->z = work->pos.z;

    /* The low bytes encode the phase and the two oscillation frequencies. */
    parameters = tp->twp;
    phase = (parameters->ang.y & 0xFF) << 8;
    frame = &sa2GameState.stageFrameCount;
    horizontal = tp->twp->scl.z * njCos(phase + (*frame) * ((parameters->ang.x & 0xFF) << 4));
    vertical = tp->twp->scl.y * njCos(((tp->twp->ang.y & 0xFF) << 8)
        + (*frame) * ((tp->twp->ang.x & 0xFF00) >> 4));
    OscillatingPlatformProject(tp->twp->ang.y & 0xFF00, horizontal, &x, &z);
    work->pos.x += x;
    work->pos.y += vertical;
    work->pos.z += z;
    if (CheckRangeOut(tp)) {
        return;
    }

    tp->disp = OscillatingPlatformDisplay;
    tp->exec = OscillatingPlatformUpdate;
    tp->dest = OscillatingPlatformDestroy;
    object = LandAllocMobileObject();
    *object = *OscillatingPlatformModels[(tp->twp->ang.z & 0xFF) % 6];
    tp->mwp = (struct motionwk *)object;
    object->evalflags &= ~7;
    object->scl[0] = object->scl[2] = OscillatingPlatformUnitScale + tp->twp->scl.x;
    object->scl[1] = OscillatingPlatformUnitScale;
    object->ang.x = 0;
    object->ang.y = tp->twp->ang.y & 0xFF00;
    object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    LandAddMobileEntry(0x28000001, tp, object);
}

const f32 OscillatingPlatformUnitScale = 1.0f;
