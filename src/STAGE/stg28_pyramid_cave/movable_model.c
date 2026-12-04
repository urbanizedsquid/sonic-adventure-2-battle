#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
extern NJS_OBJECT pyramid_cave_hasira_wall_models_object;
extern NJS_CNK_MODEL *pyramid_cave_movable_wall_model_variants_chunk_model_table[1];
extern NJS_TEXLIST *pyramid_cave_movable_wall_model_variants_texture_lists[];
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
f32 fabsf(f32);
void GetMatrixAnglesZYX(s32 *, s32 *, s32 *);
void DrawScaledChunkModel(NJS_CNK_MODEL *, NJS_VECTOR *);
void ObjectBlockDisp(task *);
void ObjectBlockExec(task *);
void ObjectBlockDest(task *);
void ObjectBlock(task *owner) {
    taskwk *work = owner->twp;
    NJS_OBJECT *object;
    Angle3 angle;
    if (!CheckRangeOut(owner)) {
        owner->disp = ObjectBlockDisp;
        owner->exec = ObjectBlockExec;
        owner->dest = ObjectBlockDest;
        object = LandAllocMobileObject();
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y);
        GetMatrixAnglesZYX(&angle.x, &angle.y, &angle.z);
        njPopMatrixEx();
        owner->awp = (anywk *)object;
        *object = pyramid_cave_hasira_wall_models_object;
        object->evalflags &= ~7;
        object->scl[0] = 1.0f + owner->twp->scl.x;
        object->scl[1] = 1.0f + owner->twp->scl.y;
        object->scl[2] = 1.0f + owner->twp->scl.z;
        object->ang.x = angle.x;
        object->ang.y = angle.y;
        object->ang.z = angle.z;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        LandAddMobileEntry(1, owner, object);
        owner->work.l = (int)(16.0f * (0.000030517578125f * (float)rand()));
    }
}

void ObjectBlockDest(task *owner)
{
    if ( owner -> awp ) {
        LandRemoveMobileEntry( owner ,  owner -> awp );
        LandFreeMobileObject( owner -> awp );
    }
     owner -> awp  = 0;
}

void ObjectBlockExec(task *owner) {
    taskwk *work = owner->twp;
    if (!CheckRangeOut(owner)) {
        taskwk *size;
        NJS_OBJECT *object;
        float maximum;
        float x;
        float y;
        float z;
        object = (NJS_OBJECT *)owner->awp;
        size = owner->twp;
        x = 1.0f + size->scl.x;
        y = 1.0f + size->scl.y;
        maximum = x > y ? x : y;
        z = 1.0f + size->scl.z;
        maximum = maximum > z ? maximum : z;
        if (EitherPlayerWithinSphere(&object->pos, 10.0f + 200.0f * maximum)) work->flag |= 0x100;
        else work->flag &= ~0x100;
        if (++owner->work.l >= 16) owner->work.l = 0;
    }
}

void ObjectBlockDisp(task *owner) {
    taskwk *work = owner->twp;
    NJS_VECTOR scale;
    scale.x = 1.0f + work->scl.x;
    scale.y = 1.0f + owner->twp->scl.y;
    scale.z = 1.0f + owner->twp->scl.z;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njSetTexture(pyramid_cave_movable_wall_model_variants_texture_lists[(int)fabsf(owner->twp->scl.z) % 1]);
    DrawScaledChunkModel(pyramid_cave_movable_wall_model_variants_chunk_model_table[(int)fabsf(owner->twp->scl.z) % 1], &scale);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>

int32_t CheckRangeOut(task *);
void DrawFlashingProp(task *);
void MovableModelDestroy(task *);
void MovableModelRangeExec(task *);

void ObjectBoard(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = DrawFlashingProp;
        tp->exec = MovableModelRangeExec;
        tp->dest = MovableModelDestroy;
    }
}



void MovableModelDestroy(task *tp)
{
}


void MovableModelRangeExec(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}
