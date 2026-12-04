#include "assets/stg43D/frstage.inc"

#include <include/STAGE/stg43_cosmic_wall/contact_runtime.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>
#include <set.h>

void ObjectStageDisp(task *tp);
void GateUpdate(task *tp);
void FrstageDestroy(task *tp);

extern NJS_OBJECT CosmicWallSceneObject;
extern NJS_OBJECT CosmicWallSceneGcLaunchObject;
extern const f32 CosmicWallSceneFloatValues_07[];
extern const f32 CosmicWallSceneFloatValues_08[];
extern const f32 CosmicWallSceneFloatValues_09[];
extern const f32 CosmicWallSceneFloatValues_10[];

/** Registers a solid stage platform and adds its launch fixture when the placement requests one. */
void ObjectStage(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;

    tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
    if (tp->mwp) {
        NJS_OBJECT *model;
        u32 flags;
        f32 radius;

        tp->disp = ObjectStageDisp;
        tp->exec = GateUpdate;
        tp->dest = FrstageDestroy;
        work->mode = 0;

        *(NJS_OBJECT *)tp->mwp = CosmicWallSceneObject;
        model = (NJS_OBJECT *)tp->mwp;
        model->child = NULL;
        model->sibling = NULL;
        model->evalflags &= ~3;
        model->evalflags |= 16;
        model->ang.z = 0;
        model->ang.x = 0;
        model->ang.y = work->ang.y;
        model->pos.x = work->pos.x;
        model->pos.y = work->pos.y;
        model->pos.z = work->pos.z;

        flags = 1;
        radius = CosmicWallSceneFloatValues_07[0] + model->model->r;
        if (radius > CosmicWallSceneFloatValues_08[0]) {
        } else if (radius > CosmicWallSceneFloatValues_09[0]) {
            flags |= 0x20000000;
        } else if (radius > CosmicWallSceneFloatValues_10[0]) {
            flags |= 0x40000000;
        } else {
            flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, model);

        if (work->ang.x & 1) {
            task *child =
                CreateMobileLandChild(tp, NULL, NULL, NULL, 0, (GC_LAUNCH_OBJECT *)&CosmicWallSceneGcLaunchObject, 0);
            if (child) {
                child->twp->pos = work->pos;
                child->twp->ang.y = work->ang.y + CosmicWallSceneGcLaunchObject.ang.y;
            }
        }
    }
}

const f32 CosmicWallSceneFloatValues_07[] = {
ASSET_CosmicWallSceneFloatValues_07
};
const f32 CosmicWallSceneFloatValues_08[] = {
ASSET_CosmicWallSceneFloatValues_08
};
const f32 CosmicWallSceneFloatValues_09[] = {
ASSET_CosmicWallSceneFloatValues_09
};
const f32 CosmicWallSceneFloatValues_10[] = {
ASSET_CosmicWallSceneFloatValues_10
};


#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <set.h>

#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/shinobi/sg_maloc.h>

extern NJS_TEXLIST CosmicWallGateTextures;
extern GJS_OBJECT CosmicWallGateOuter;
extern GJS_OBJECT CosmicWallGateInner;
extern GJS_OBJECT CosmicWallGatePanels;
extern u32 CosmicWallGateColorA;
extern u32 CosmicWallGateColorB;

s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);

void FrstageDestroy(task *tp)
{
    if (((NJS_OBJECT *)tp->mwp)->model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void GateUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (EitherPlayerWithinSphere(&work->pos, 80.0f))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

static inline f32 PanelPulse(u32 frame)
{
    Angle angle = frame * 0x300;
    return 0.5f * (1.0f + njSin(angle));
}

static inline void DrawPanelPulse(f32 wave)
{
    u32 color = InterpolatePackedColors(CosmicWallGateColorA, CosmicWallGateColorB, wave);
    late_DrawModelColor(CosmicWallGateInner.model, color);
}

void ObjectStageDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&CosmicWallGateTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    OnControl3D(0x2400);
    late_DrawModel(CosmicWallGateOuter.model);
    OffControl3D(0x2400);
    DrawPanelPulse(PanelPulse(sa2GameState.stageFrameCount));
    if (work->ang.x & 1) {
        njRotateY(NULL, CosmicWallGatePanels.ang[1]);
        late_DrawModel(CosmicWallGatePanels.model);
    }
    njPopMatrix(2);
}


#include "src/STAGE/stg43_cosmic_wall/assets/cosmic_wall_scene_texture.inc"
