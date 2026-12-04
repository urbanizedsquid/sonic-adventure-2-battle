#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>
extern char ef_water_ripple_model_objectwaterripple_text[];
extern NJS_TEXLIST alRippleTextureList;
extern NJS_CNK_OBJECT al_water_ripple_root;
extern s32 GetStageNum(void);
extern void constant_material_set(f32, f32, f32, f32);
extern void njCnkDrawCachedObject(NJS_CNK_OBJECT *);
size_assert(taskwk, 0x30);
static_assert(offsetof(task, mwp_value) == 0x38);
static_assert(offsetof(task, fwp_float) == 0x3C);
static_assert(offsetof(task, awp_value) == 0x40);
static void Destructor(task *tp);
static void Disp(task *tp);
static void _Exec(task *tp);
void ObjectWaterripple(task *tp);
void CreateWaterripple(NJS_POINT3 *position, NJS_POINT3 *speed, float radius);

static void Destructor(task *tp)
{
    tp->fwp = 0;
    tp->mwp = 0;
    tp->awp = 0;
}


static void Disp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_ARGB color;
    njSetTexture(&alRippleTextureList);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    switch (GetStageNum()) {
    case 26:
        color.r = 0.3f;
        break;
    case 25:
        color.r = 0.4f;
        break;
    default:
        color.r = 1.0f;
        break;
    }
    color.a = tp->awp_value - 1.0f;
    constant_material_set(color.a, color.r, color.r, color.r);
    njScale(0, work->scl.x, 1.0f, work->scl.x);
    njCnkDrawCachedObject(&al_water_ripple_root);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}

static void _Exec(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 0: {
        float radius = work->scl.x + tp->mwp_value;
        if (radius > tp->fwp_float) {
            work->mode = 1;
            tp->awp_value = 0.5f;
        }
        work->scl.x = radius;
        break;
    }
    case 1: {
        float opacity = tp->awp_value;
        work->scl.x += tp->mwp_value;
        opacity -= 0.02f;
        if (opacity <= 0.0f)
            work->mode = 2;
        tp->awp_value = opacity;
        break;
    }
    case 2:
        DestroyTask(tp);
        break;
    }
}

void ObjectWaterripple(task *tp)
{
    tp->twp->mode = 0;
    tp->exec = _Exec;
    tp->disp = Disp;
    tp->dest = Destructor;
}

void CreateWaterripple(NJS_POINT3 *position, NJS_POINT3 *speed, float radius)
{
    task *tp = CreateElementalTask(2, 3, ObjectWaterripple,
                                   (const char *)ef_water_ripple_model_objectwaterripple_text);
    if (tp) {
        taskwk *work = tp->twp;
        work->pos = *position;
        if (speed) {
            tp->mwp_value = speed->x;
            tp->fwp_float = speed->z;
        } else {
            tp->mwp_value = 0.025f;
            tp->fwp_float = 1.0f;
        }
        work->scl.x = radius;
        work->scl.y = 5.0f;
        tp->awp_value = 0.5f;
        tp->dest = Destructor;
    }
}
