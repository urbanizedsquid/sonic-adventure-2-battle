
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
#include <set.h>

extern NJS_TEXLIST BeaconTexturesA;
extern NJS_TEXLIST BeaconTexturesB;
extern GJS_OBJECT BeaconObjectA;
extern GJS_OBJECT BeaconObjectB;

s32 BeaconPositionVisible(const NJS_POINT3 *position, f32 distance);
f32 CapturePeriodicScalar(u32 period, s32 threshold, s32 window);
u32 InterpolatePackedColors(u32 start, u32 end, f32 amount);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
void late_DrawModel(GJS_MODEL *model);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);


void BeaconDestroy(task *tp);
void BeaconUpdate(task *tp);
void BeaconDisplayA(task *tp);
void BeaconDisplayB(task *tp);

void BeaconInitA(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = BeaconDisplayA;
        tp->exec = BeaconUpdate;
        tp->dest = BeaconDestroy;
    }
}



void BeaconDestroy(task *tp)
{
}


void BeaconUpdate(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void BeaconDisplayA(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    if (BeaconPositionVisible(&work->pos, 80.0f)) {
        njSetTexture(&BeaconTexturesA);
        object = &BeaconObjectA;
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        late_DrawModel(object->model);
        object = object->child;
        njTranslateV(NULL, &object->pos);
        late_DrawModelColor(object->model,
            InterpolatePackedColors(0xFF000000, 0xFFFFFFFF, CapturePeriodicScalar(80, 40, 8)));
        njPopMatrixEx();
        njEnableFog();
        gjSetFog();
    }
}

void BeaconInitB(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = BeaconDisplayB;
        tp->exec = BeaconUpdate;
        tp->dest = BeaconDestroy;
    }
}

void BeaconDisplayB(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    if (BeaconPositionVisible(&work->pos, 80.0f)) {
        njSetTexture(&BeaconTexturesB);
        object = &BeaconObjectB;
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateEx(&work->ang, 0);
        late_DrawModel(object->model);
        object = object->child;
        njTranslateV(NULL, &object->pos);
        late_DrawModelColor(object->model,
            InterpolatePackedColors(0xFF000000, 0xFFFFFFFF, CapturePeriodicScalar(80, 40, 8)));
        njPopMatrixEx();
        njEnableFog();
        gjSetFog();
    }
}
