#include "assets/stg53D/o_stage.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njbasic.h>
extern s32 CheckRangeOut(task *);
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/gc_mobile_land_api.h>
extern void ObjectStageDisp(task *);
extern void GateUpdate(task *);
extern void FrstageDestroy(task *);
extern NJS_OBJECT cosmic_wall_2p_meteor_scenery_models_object_05;
extern const float CosmicWall2pSceneFloatValues_07[];
extern const float CosmicWall2pSceneFloatValues_08[];
extern const float CosmicWall2pSceneFloatValues_09[];
extern const float CosmicWall2pSceneFloatValues_10[];
extern NJS_OBJECT cosmic_wall_2p_meteor_scenery_models_object_04;
extern task *CreateMobileCollisionChild(task *, void *, void *, void *, int, NJS_OBJECT *, int);
void ObjectStage(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    unsigned int flags;
    float radius;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
    if (tp->mwp) {
        tp->disp = ObjectStageDisp;
        tp->exec = GateUpdate;
        tp->dest = FrstageDestroy;
        work->mode = 0;
        *(NJS_OBJECT *)tp->mwp = cosmic_wall_2p_meteor_scenery_models_object_05;
        object = (NJS_OBJECT *)tp->mwp;
        object->child = 0;
        object->sibling = 0;
        object->evalflags &= ~3;
        object->evalflags |= 16;
        object->ang.x = object->ang.z = 0;
        object->ang.y = work->ang.y;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        flags = 1;
        radius = CosmicWall2pSceneFloatValues_07[0] + object->model->r;
        if (radius > CosmicWall2pSceneFloatValues_08[0]) { }
  else if (radius > CosmicWall2pSceneFloatValues_09[0]) flags |= 0x20000000;
        else if (radius > CosmicWall2pSceneFloatValues_10[0]) flags |= 0x40000000;
        else flags |= 0x60000000;
        LandAddMobileEntry(flags, tp, object);
        if (work->ang.x & 1) {
            task *child = CreateMobileCollisionChild(tp, 0, 0, 0, 0, &cosmic_wall_2p_meteor_scenery_models_object_04, 0);
            if (child) {
                child->twp->pos = work->pos;
                child->twp->ang.y = work->ang.y + cosmic_wall_2p_meteor_scenery_models_object_04.ang.y;
            }
        }
    }
}

const float CosmicWall2pSceneFloatValues_07[] = {
ASSET_CosmicWall2pSceneFloatValues_07
};
const float CosmicWall2pSceneFloatValues_08[] = {
ASSET_CosmicWall2pSceneFloatValues_08
};
const float CosmicWall2pSceneFloatValues_09[] = {
ASSET_CosmicWall2pSceneFloatValues_09
};
const float CosmicWall2pSceneFloatValues_10[] = {
ASSET_CosmicWall2pSceneFloatValues_10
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

extern NJS_TEXLIST cosmic_wall_2p_meteor_scenery_models_texture_list;
extern GJS_OBJECT cosmic_wall_2p_meteor_scenery_models_object_03;
extern GJS_OBJECT cosmic_wall_2p_meteor_scenery_models_object_01;
extern GJS_OBJECT cosmic_wall_2p_meteor_scenery_models_object_02;
extern u32 cosmic_wall_2p_gate_color_a;
extern u32 cosmic_wall_2p_gate_color_b;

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
    u32 color = InterpolatePackedColors(cosmic_wall_2p_gate_color_a, cosmic_wall_2p_gate_color_b, wave);
    late_DrawModelColor(cosmic_wall_2p_meteor_scenery_models_object_01.model, color);
}

void ObjectStageDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&cosmic_wall_2p_meteor_scenery_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    OnControl3D(0x2400);
    late_DrawModel(cosmic_wall_2p_meteor_scenery_models_object_03.model);
    OffControl3D(0x2400);
    DrawPanelPulse(PanelPulse(sa2GameState.stageFrameCount));
    if (work->ang.x & 1) {
        njRotateY(NULL, cosmic_wall_2p_meteor_scenery_models_object_02.ang[1]);
        late_DrawModel(cosmic_wall_2p_meteor_scenery_models_object_02.model);
    }
    njPopMatrix(2);
}

#include "src/STAGE/stg53_cosmic_wall_2p/assets/meteor_scenery_models.inc"
