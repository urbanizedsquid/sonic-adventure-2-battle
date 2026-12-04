#include "assets/stg43D/o_vulcan.inc"

#include <samt/core.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/c_colli.h>
#include <samt/shinobi/sg_maloc.h>
#include <set.h>

extern NJS_OBJECT cosmic_wall_scene_object_13;
extern CCL_INFO cosmic_wall_scene_collision_shapes[1];
extern const float CosmicWallVulcanFloatValues_01[];
extern const float CosmicWallVulcanFloatValues_02[];
extern const float CosmicWallVulcanFloatValues_03[];
extern const float CosmicWallVulcanFloatValues_04[];
void ObjectVulcanExec(task *);
void ObjectVulcanDisp(task *);
void ObjectVulcanDest(task *);

void ObjectVulcan(task *tp) {

    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) return;

    tp->mwp = syCalloc(1, 0x54);

    if (tp->mwp) {

        NJS_OBJECT *model;
        unsigned int flags;
        float radius;

        tp->disp = ObjectVulcanDisp;
        tp->exec = ObjectVulcanExec;
        tp->dest = ObjectVulcanDest;

        *(NJS_OBJECT *)tp->mwp = cosmic_wall_scene_object_13;
        model = (NJS_OBJECT *)tp->mwp;

        model->child = 0;
        model->sibling = 0;
        model->evalflags &= ~3;
        model->ang.z = 0;
        model->ang.x = 0;
        model->ang.y = work->ang.y;

        model->pos.x = work->pos.x;
        model->pos.y = work->pos.y;
        model->pos.z = work->pos.z;

        flags = 1;
        radius = CosmicWallVulcanFloatValues_01[0] + model->model->r;

        if (radius > CosmicWallVulcanFloatValues_02[0]) { } else if (radius > CosmicWallVulcanFloatValues_03[0]) flags |= 0x20000000; else if (radius > CosmicWallVulcanFloatValues_04[0]) flags |= 0x40000000; else flags |= 0x60000000;

        LandAddMobileEntry(flags, tp, model);
        CCL_Init(tp, cosmic_wall_scene_collision_shapes, 1, 4);

 }

}

const float CosmicWallVulcanFloatValues_01[] = {
ASSET_CosmicWallVulcanFloatValues_01
};

const float CosmicWallVulcanFloatValues_02[] = {
ASSET_CosmicWallVulcanFloatValues_02
};

const float CosmicWallVulcanFloatValues_03[] = {
ASSET_CosmicWallVulcanFloatValues_03
};

const float CosmicWallVulcanFloatValues_04[] = {
ASSET_CosmicWallVulcanFloatValues_04
};

#include <common/mobile_land_destroy.h>

DEFINE_MOBILE_LAND_DESTROY(ObjectVulcanDest)

#include <MAIN/c_colli_local.h>
#include <MAIN/game_state.h>
#include <MAIN/late_model_draw_local.h>
#include <MAIN/stage_status_local.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

typedef struct VulcanWork {
    NJS_OBJECT model;
    f32 flash;
    NJS_VECTOR velocity;
    NJS_VECTOR offset;
} VulcanWork;

static_assert(sizeof(VulcanWork) == 0x54);
static_assert(offsetof(VulcanWork, flash) == 0x38);

extern GJS_OBJECT cosmic_wall_scene_object_12;
extern NJS_TEXLIST cosmic_wall_scene_texture_list_05;
extern DebrisPiece cosmic_wall_scene_debris_piece_values[9];
extern s32 cosmic_wall_vulcan_child_first_pulse_color;
extern s32 cosmic_wall_vulcan_child_second_pulse_color;

s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void PlayImpact(u32, const NJS_POINT3 *);
void EmitDebrisPiecesWithFlags(NJS_POINT3 *, s32, DebrisPiece *, s32, f32, f32, f32,
                              NJS_POINT3 *, s32);
u32 InterpolatePackedColors(u32, u32, f32);
f32 fabsf(f32 value);

/** Rocks and flashes on each bullet hit, then breaks for 20 points after four hits. */
void ObjectVulcanExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (EitherPlayerWithinSphere(&work->pos, 80.0f)) work->flag |= 0x100; else work->flag &= ~0x100;
        if (CCL_GetBulletHitTask(tp) && !work->btimer) {
            ((VulcanWork *)tp->mwp)->velocity.y += 2.0f;
            ((VulcanWork *)tp->mwp)->flash = 1.0f;
            ++work->wtimer;
            work->btimer = 2;
            PlayImpact(2, &work->pos);
        }
        if (work->btimer) --work->btimer;
        ((VulcanWork *)tp->mwp)->offset.x += ((VulcanWork *)tp->mwp)->velocity.x;
        ((VulcanWork *)tp->mwp)->offset.y += ((VulcanWork *)tp->mwp)->velocity.y;
        ((VulcanWork *)tp->mwp)->offset.z += ((VulcanWork *)tp->mwp)->velocity.z;
        ((VulcanWork *)tp->mwp)->velocity.x = 0.87f * ((VulcanWork *)tp->mwp)->velocity.x - 0.53f * ((VulcanWork *)tp->mwp)->offset.x;
        ((VulcanWork *)tp->mwp)->velocity.y = 0.85f * ((VulcanWork *)tp->mwp)->velocity.y - 0.52f * ((VulcanWork *)tp->mwp)->offset.y;
        ((VulcanWork *)tp->mwp)->velocity.z = 0.87f * ((VulcanWork *)tp->mwp)->velocity.z - 0.58f * ((VulcanWork *)tp->mwp)->offset.z;
        ((VulcanWork *)tp->mwp)->flash *= 0.975f;
        if (work->wtimer >= 4) {
            NJS_VECTOR position = work->pos;
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 1.5f;
            velocity.z = 0.0f;
            EmitDebrisPiecesWithFlags((NJS_POINT3 *)&position, work->ang.y, cosmic_wall_scene_debris_piece_values, 9, 0.8f, 1.0f, work->pos.y - 0.1f, (NJS_POINT3 *)&velocity, 0x2000);
            PlayImpact(3, &work->pos);
            AddScore(20);
            if (tp->ocp) DeadOut(tp); else FreeTask(tp);
        } else CCL_Entry(tp);
    }
}

void ObjectVulcanDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    VulcanWork *spring;
    GJS_OBJECT *child;
    njSetTexture(&cosmic_wall_scene_texture_list_05);
    object = &cosmic_wall_scene_object_12;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    spring = ((VulcanWork *)tp->mwp);
    njTranslate(0, ((VulcanWork *)tp->mwp)->offset.x, -fabsf(spring->offset.y), spring->offset.z);
    if (((VulcanWork *)tp->mwp)->flash > 0.0f) late_DrawModelColor(object->model, InterpolatePackedColors(-1, 0xFFFF5050, ((VulcanWork *)tp->mwp)->flash)); else late_DrawModel(object->model);
    child = object->child;
    late_DrawModelColor(child->model, InterpolatePackedColors(cosmic_wall_vulcan_child_first_pulse_color, cosmic_wall_vulcan_child_second_pulse_color, 0.5f * (1.0f + njSin((s32)sa2GameState.stageFrameCount * 640))));
    njPopMatrixEx();
}
