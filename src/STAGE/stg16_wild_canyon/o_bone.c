/** Carryable bone scenery that can drop an animal when its reward condition is met. */
#include <MAIN/minimal_api.h>
struct task;
extern void InitializeMovableContact(struct task *);
/* Initialize an interactive placement, inherit the linked visual flags, then
   face a contacting player and probabilistically emit a configured effect. */
#include <set.h>
#include <stdlib.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task/motionwk.h>

typedef struct BoneForceState {
    u8 reserved00[0x60];
    u32 flags;
    u8 reserved64[0x20];
    f32 value84;
} BoneForceState;

extern CCL_INFO wild_canyon_planar_variant_resources_collision_shapes[];
extern s32 wild_canyon_planar_variant_resources_signed_words;
s32 CullOutsideCanyonHeightRegion(task *tp);
s32 GetPlayerHoldingTask(task *tp);
s8 GetSetObjectUserFlag(task *tp);
void CanyonSceneryDisplay(task *tp);
void ReleaseMovableContact(task *tp);
void UpdateMovableObjectPush(task *tp);
void SetConditionFlag(task *tp, s8 flag);

void ObjectBoneDestroy(task *);
void ObjectBoneExec(task *);
void ObjectBone(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion = tp->mwp;
    if (!CullOutsideCanyonHeightRegion(tp) && !CheckRangeOut(tp)) {
        tp->disp = CanyonSceneryDisplay;
        tp->exec = ObjectBoneExec;
        tp->dest = ObjectBoneDestroy;
        work->btimer = (unsigned char)work->ang.z;
        CCL_Init(tp, wild_canyon_planar_variant_resources_collision_shapes, 3, 4);
        InitializeMovableContact(tp);
        if (tp->fwp) {
            ((BoneForceState *)tp->fwp)->value84 = 0.39f;
            ((BoneForceState *)tp->fwp)->flags |= 0x10;
        }
        work->smode = 0;
        motion->parameter_word = wild_canyon_planar_variant_resources_signed_words;
    }
}

void ObjectBoneDestroy(task *tp)
{
    ReleaseMovableContact( tp );
}


/** Checks the held bone's placement state before rolling for an animal drop. */
void ObjectBoneExec(task *tp)
{
    unsigned char unusedFrame[8];
    taskwk *work = tp->twp;
    if (!CullOutsideCanyonHeightRegion(tp) && !CheckRangeOut(tp)) {
        if (work->flag & 0x8000) {
            int player = GetPlayerHoldingTask(tp);
            if (player >= 0) {
                work->ang.y = 0x4000 - playertwp[player]->ang.y;
                if (tp->ocp && !GetSetObjectUserFlag(tp)) {
                    SetConditionFlag(tp, 1);
                    if (work->btimer & 0xf0) {
                        float probability = (float)(((unsigned char)(work->btimer & 0xf0)) >> 4);
                        probability *= 0.1f;
                        if (0.000030517578125f * (float)rand() < 0.05f + probability)
                            CreateResourceMinimalDrop(work->pos.x, 3.0f + work->pos.y, work->pos.z,
                                                      (work->btimer & 0xf) % 3);
                    }
                }
            }
        }
        UpdateMovableObjectPush(tp);
    }
}

#include <sa2b_types.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST CanyonSceneryTextures;
extern NJS_CNK_MODEL CanyonSceneryModel;
// Draw the canyon scenery at its placed position and yaw.
void CanyonSceneryDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&CanyonSceneryTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(&CanyonSceneryModel);
    njPopMatrixEx();
}
