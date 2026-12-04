#include "common/mobile_land_child.h"
// Register a child as mobile land using flags chosen from the model radius.
task *MobileLandChildCreate(task *parent, NJS_OBJECT *object)
{
    task *child = CreateChildTask(6, MobileLandChildUpdate, parent);
    u32 flags;
    f32 size;
    u8 pad[8]; // stack padding
    child->disp_sort = MobileLandChildDisplay;
    child->exec = MobileLandChildUpdate;
    child->dest = MobileLandChildDestroy;
    flags = 3;
    size = 15.0f + object->model->r;
    if (size > 20.0f) {
    } else if (size > 10.0f) {
        flags |= 0x20000000;
    } else if (size > 3.0f) {
        flags |= 0x40000000;
    } else {
        flags |= 0x60000000;
    }
    LandAddMobileEntry(flags, child, object);
    /* This child keeps its object in the native motion slot. */
    child->mwp = (motionwk *)object;
    return child;
}

/** Pool Quest water surfaces, their collision lifetime and the surface drawn for each active camera. */

#include <common/mobile_land_child.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>

extern s32 CurrentCameraNumber;
extern const camposwk *pCameraLocations[4];

void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32 flags);
void gjSetRenderControlMask(u32 mask, u32 control);
void __njColorBlendingMode(int side, int mode);

void SurfaceGetBounds(NJS_OBJECT *object, NJS_POINT3 *position, f32 *extent, f32 *scale);
void SurfaceDraw(f32 extent, f32 scale, NJS_POINT3 *player);

void MobileLandChildDestroy(task *tp)
{
    LandRemoveMobileEntry(tp, tp->mwp);
    tp->mwp = NULL;
}

void MobileLandChildUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (tp->work.l) {
        work->flag &= ~0x100;
        FreeTask(tp);
    }
}
/** Draws the water surface per view only when its camera is above it. */
void MobileLandChildDisplay(task *tp)
{
    NJS_POINT3 surface;
    NJS_POINT3 player;
    f32 extent;
    f32 scale;
    taskwk *work = tp->twp;
    s8 view = sa2GameState.hiddenViewportMask;

    if ((view == 1 && CurrentCameraNumber == 0) ||
        (view == 2 && CurrentCameraNumber == 1) || view == 3)
        return;
    if (!playertwp[0])
        return;

    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x2500);
    gjSetRenderControlMask(255, 0xB00);
    SurfaceGetBounds((NJS_OBJECT *)tp->mwp, &surface, &extent, &scale);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (pCameraLocations[CurrentCameraNumber]->pos.y >= surface.y) {
        switch (work->mode) {
        case 1:
            njPushMatrixEx();
            njTranslateV(NULL, &surface);
            SurfaceDraw(extent, scale, NULL);
            njPopMatrix(1);
            break;
        case 0:
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslate(NULL, -surface.x, -surface.y, -surface.z);
            njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &player);
            njPopMatrix(1);
            njPushMatrixEx();
            njTranslateV(NULL, &surface);
            SurfaceDraw(extent, scale, &player);
            njPopMatrix(1);
            break;
        }
    }
    LoadConstantAttr();
    LoadControl3D();
}

#undef SurfaceGetBounds
#undef SurfaceDraw

#include <sa2b_types.h>
#include <samt/sonic/task.h>

extern task *mobile_land_surface_task_pointer;
extern s32 mobile_land_surface_signed_word_state;
extern char aquatic_mine_2p_ninja_vertex_suimenmanager_name[];

void SuimenManager(task *tp);

task *SurfaceControllerCreate(void)
{
    task **slot = &mobile_land_surface_task_pointer;

    if (!*slot) {
        task *tp = CreateElementalTask(IM_TWK, LEV_1, SuimenManager, aquatic_mine_2p_ninja_vertex_suimenmanager_name);
        if (tp) {
            taskwk *work = tp->twp;

            work->btimer = 0;
            *slot = tp;
            mobile_land_surface_signed_word_state = 0;
            return tp;
        }
    }
    return NULL;
}

void SurfaceControllerDestroy(void)
{
    if (mobile_land_surface_task_pointer)
        DestroyTask(mobile_land_surface_task_pointer);
}
