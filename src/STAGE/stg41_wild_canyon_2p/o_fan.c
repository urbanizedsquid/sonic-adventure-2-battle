
#include <samt/core.h>
#include <MAIN/game_state.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <set.h>

extern f32 wild_canyon_2p_planar_prop_variants_float_value;
extern s32 wild_canyon_2p_planar_prop_variants_signed_word;
s32 CullOutsideCanyonHeightRegion(task *tp);
s8 SoundStartFollowingFor(u32 tone, const task *owner, s32 priority, s16 volume, s32 timer);
void ObjectFanDisp(task *tp);
void ObjectFanDispDely(task *tp);
void ObjectFanDest(task *tp);
void ObjectFanExec(task *tp);

void ObjectFan(task *tp)
{
    if (!CullOutsideCanyonHeightRegion(tp) && !CheckRangeOut(tp)) {
        tp->disp = ObjectFanDisp;
        tp->disp_dely = ObjectFanDispDely;
        tp->exec = ObjectFanExec;
        tp->dest = ObjectFanDest;
    }
}

void ObjectFanDest(task *tp)
{
}

void ObjectFanExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CullOutsideCanyonHeightRegion(tp) && !CheckRangeOut(tp)) {
        if (njDistanceP2P(&playertwp[0]->pos, &work->pos) < wild_canyon_2p_planar_prop_variants_float_value ||
            (sa2GameState.TWO_PLAYER &&
             njDistanceP2P(&playertwp[1]->pos, &work->pos) < wild_canyon_2p_planar_prop_variants_float_value)) {
            SoundStartFollowingFor(8, tp, 0, (s16)wild_canyon_2p_planar_prop_variants_signed_word, 15);
        }
        tp->work.l = (s32)((u32)tp->work.l + (u32)tp->twp->ang.z);
    }
}

#include "assets/stg41D/o_fan.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
#include <set.h>

extern f32 fabsf(f32);
extern const f32 WildCanyon2pSceneFloatValues_03[];
extern NJS_TEXLIST *wild_canyon_2p_planar_prop_variants_texture_list_table_02[];
extern NJS_TEXLIST *wild_canyon_2p_planar_prop_variants_texture_list_table_01[];
extern NJS_CNK_MODEL *wild_canyon_2p_planar_prop_variants_model_table_02[];
extern NJS_CNK_MODEL *wild_canyon_2p_planar_prop_variants_model_table_01[];
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);

void ObjectFanDisp(task *tp) {
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    { taskwk *current = tp->twp;
    float scale = WildCanyon2pSceneFloatValues_03[0] + current->scl.y;
    njScale(0, scale, scale, WildCanyon2pSceneFloatValues_03[0] + current->scl.z); }

    njSetTexture(wild_canyon_2p_planar_prop_variants_texture_list_table_02[(int)fabsf(tp->twp->scl.x) % 2]);
    njCnkDrawDirectModel(wild_canyon_2p_planar_prop_variants_model_table_02[(int)fabsf(tp->twp->scl.x) % 2]);
    njPopMatrixEx();
}

/** Draws the spinning fan blades in the delayed pass, separately from the frame. */
void ObjectFanDispDely(task *tp) {
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    { taskwk *current = tp->twp;
    float scale = WildCanyon2pSceneFloatValues_03[0] + current->scl.y;
    njScale(0, scale, scale, WildCanyon2pSceneFloatValues_03[0] + current->scl.z); }
    njRotateZ(0, tp->work.l);
    njSetTexture(wild_canyon_2p_planar_prop_variants_texture_list_table_01[(int)fabsf(tp->twp->scl.x) % 2]);
    njCnkDrawDirectModel(wild_canyon_2p_planar_prop_variants_model_table_01[(int)fabsf(tp->twp->scl.x) % 2]);
    njPopMatrixEx();
}

const float WildCanyon2pSceneFloatValues_03[] = {
ASSET_WildCanyon2pSceneFloatValues_03
};

extern int rand(void);
void FrameTablePropDisplay(task *);
void FrameTablePropUpdate(task *);
void FrameTablePropDestroy(task *);
const float WildCanyon2pSceneFloatValues_04[1] = {24.0f}, stg41_stg41_d_4_float_constant[1] = {0.000030517578125f};
/** Starts each flag at a random point in its waving animation. */
void ObjectFlag(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp_dely = FrameTablePropDisplay;
        tp->exec = FrameTablePropUpdate;
        tp->dest = FrameTablePropDestroy;
        tp->work.l = (int)(WildCanyon2pSceneFloatValues_04[0] * (stg41_stg41_d_4_float_constant[0] * rand()));
    }
}
