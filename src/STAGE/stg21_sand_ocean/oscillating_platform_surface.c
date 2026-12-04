
#include <OBJECT/gc_mobile_land_api.h>
#include <MAIN/shadow_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern NJS_OBJECT *sand_ocean_kd_so_mixed_scene_models_objects[6];
extern const f32 sand_ocean_oscillating_platform_surface_float_one;
#include <MAIN/set_range_api.h>
extern void GolemPolarPosition(Angle heading, f32 distance, f32 *x, f32 *z);
extern void OscillatingPlatformDisplay(task *tp);
extern void OscillatingPlatformUpdate(task *tp);
extern void OscillatingPlatformDestroy(task *tp);

extern GJS_MODEL *const sand_ocean_oscillating_platform_surfaces[6];
extern NJS_TEXLIST *sand_ocean_kd_so_mixed_scene_models_texture_lists[];
extern NJS_CNK_MODEL sand_ocean_kd_so_mixed_scene_models_chunk_model;
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
extern void DrawScaledPlatform(GJS_MODEL *model, const NJS_VECTOR *scale);
extern void OscillatingPlatformDrawSupport(NJS_CNK_MODEL *model, const NJS_VECTOR *scale);

extern const f32 sand_ocean_oscillating_platform_update_float_86;
extern const f32 sand_ocean_oscillating_platform_display_float_71;
extern const f32 sand_ocean_oscillating_platform_display_float_zero;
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
    GolemPolarPosition(tp->twp->ang.y & 0xFF00, horizontal, &x, &z);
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
    *object = *sand_ocean_kd_so_mixed_scene_models_objects[(tp->twp->ang.z & 0xFF) % 6];
    tp->mwp = (struct motionwk *)object;
    object->evalflags &= ~7;
    object->scl[0] = object->scl[2] = *(&sand_ocean_oscillating_platform_surface_float_one) + tp->twp->scl.x;
    object->scl[1] = *(&sand_ocean_oscillating_platform_surface_float_one);
    object->ang.x = 0;
    object->ang.y = tp->twp->ang.y & 0xFF00;
    object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    LandAddMobileEntry(0x28000001, tp, object);
}

void OscillatingPlatformDestroy(task *tp)
{
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = NULL;
}

void OscillatingPlatformUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        NJS_OBJECT *object;
        f32 lateral;
        f32 vertical;
        f32 x;
        f32 z;
        NJS_POINT3 position;
        task *owner;
        const NJS_POINT3 *home;

        owner = tp;
        object = (NJS_OBJECT *)owner->mwp;
        lateral = tp->twp->scl.z * njCos(((tp->twp->ang.y & 0xFF) << 8)
            + sa2GameState.stageFrameCount * ((tp->twp->ang.x & 0xFF) << 4));
        vertical = tp->twp->scl.y * (njCos(((tp->twp->ang.y & 0xFF) << 8)
            + sa2GameState.stageFrameCount * ((tp->twp->ang.x & 0xFF00) >> 4)) - *(&sand_ocean_oscillating_platform_surface_float_one));
        GolemPolarPosition(tp->twp->ang.y & 0xFF00, lateral, &x, &z);

        home = (const NJS_POINT3 *)tp->awp;
        position.x = home->x + x;
        position.y = home->y + vertical;
        position.z = home->z + z;
        tp->fwp[0].pos_spd.x = tp->fwp[1].pos_spd.x = position.x - work->pos.x;
        tp->fwp[0].pos_spd.y = tp->fwp[1].pos_spd.y = position.y - work->pos.y;
        tp->fwp[0].pos_spd.z = tp->fwp[1].pos_spd.z = position.z - work->pos.z;
        work->pos = position;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        if (EitherPlayerWithinSphere(&object->pos, sand_ocean_oscillating_platform_update_float_86)) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
    }
}


#pragma push
#pragma opt_common_subs off
void OscillatingPlatformDisplay(task *tp)
{
    NJS_VECTOR scale;
    struct {
        task *owner;
        taskwk *work;
    } context;
    Angle3 angle;

    context.owner = tp;
    context.work = context.owner->twp;
    scale.x = scale.z = *(&sand_ocean_oscillating_platform_surface_float_one) + context.work->scl.x;
    scale.y = *(&sand_ocean_oscillating_platform_surface_float_one);
    OnControl3D(0x2400);
    njPushMatrixEx();
    angle.x = angle.z = 0;
    angle.y = context.owner->twp->ang.y & 0xFF00;
    njTranslateEx(&context.work->pos);
    njRotateY(NULL, context.owner->twp->ang.y & 0xFF00);
    if ((context.owner->twp->ang.z & 0xFF00) >> 8 & 1) {
        njRotateY(NULL, 0x4000);
        angle.y += 0x4000;
    }

    njPushMatrixEx();
    njSetTexture(sand_ocean_kd_so_mixed_scene_models_texture_lists[(s32)(context.owner->twp->ang.z & 0xFF) % 6]);
    SelectShadowTextures(255, &context.work->pos, sand_ocean_oscillating_platform_display_float_71);
    gjSetTexMtx(&context.work->pos, &angle);
    DrawScaledPlatform(sand_ocean_oscillating_platform_surfaces[(s32)(context.owner->twp->ang.z & 0xFF) % 6],
                                   &scale);
    ClearShadowTextureState();
    njPopMatrixEx();

    njTranslate(NULL, sand_ocean_oscillating_platform_display_float_zero, ((NJS_POINT3 *)context.owner->awp)->y - context.work->pos.y, sand_ocean_oscillating_platform_display_float_zero);
    njSetTexture(sand_ocean_kd_so_mixed_scene_models_texture_lists[6]);
    OscillatingPlatformDrawSupport(&sand_ocean_kd_so_mixed_scene_models_chunk_model, &scale);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
#pragma pop


const f32 sand_ocean_oscillating_platform_surface_float_one = 1.0f;

const f32 sand_ocean_oscillating_platform_update_float_86 = 86.0f;
const f32 sand_ocean_oscillating_platform_display_float_71 = 71.0f;
const f32 sand_ocean_oscillating_platform_display_float_zero = 0.0f;
