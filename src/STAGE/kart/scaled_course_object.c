/** Places a course prop and draws it only inside the active camera's range. */
#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST cart_course_geometry_texture_list;
extern NJS_CNK_OBJECT cart_course_geometry_object_04;
s32 CheckRangeOut(task *tp);
s32 IsCartOutsideCameraRange(const NJS_VECTOR *position);
void CartKakusiDestroy(task *tp);
void CartKakusiDisplay(task *task);

void CartKakusiExecute(task *task)
{
    taskwk *work = task->twp;
    if (!CheckRangeOut(task) && work->mode == 0) {
        ++work->mode;
        work->scl.x = 1.0f;
        work->scl.y = 1.0f;
        work->scl.z = 1.0f;
        task->disp = CartKakusiDisplay;
        task->dest = CartKakusiDestroy;
    }
}

void CartKakusiDisplay(task *task)
{
    taskwk *work = task->twp;
    if (!IsCartOutsideCameraRange(&work->pos)) {
        NJS_VECTOR position;
        njPushMatrixEx();
        position = work->pos;
        position.y += 0.2f;
        njTranslateV(0, &position);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y);
        njScale(0, work->scl.x, work->scl.y, work->scl.z);
        njSetTexture(&cart_course_geometry_texture_list);
        njCnkDrawDirectObject(&cart_course_geometry_object_04);
        njPopMatrixEx();
    }
}



void CartKakusiDestroy(task *tp) {}
