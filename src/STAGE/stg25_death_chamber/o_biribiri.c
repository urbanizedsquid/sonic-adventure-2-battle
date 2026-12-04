#include "src/STAGE/stg25_death_chamber/assets/bug_ornament_models.inc"

/** Death Chamber's flickering electricity and the bug ornaments that use neighboring models. */
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <stdlib.h>

s32 CheckRangeOut(task *tp);
void ObjectBiribiriDest(task *tp);
void ObjectBiribiriExec(task *tp);
void ObjectBiribiriDisp(task *tp);

void ObjectBiribiri(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
    tp->disp = ObjectBiribiriDisp;
    tp->exec = ObjectBiribiriExec;
    tp->dest = ObjectBiribiriDest;
    tp->work.l = (s32)(64.0f * (0.000030517578125f * rand()));
}

#include <MAIN/camera_position_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern NJS_CNK_MODEL *death_chamber_biribiri_models_chunk_model_table[64];
extern NJS_TEXLIST *death_chamber_biribiri_models_texture_lists[64];
extern s32 death_chamber_biribiri_models_signed_words;
extern f32 deathchamber_biribiri_models_float_value;
extern u32 death_chamber_biribiri_models_unsigned_words;

s32 CheckRangeOut(task *tp);
s8 SoundStartFollowingFor(u32 tone, const task *owner, s32 priority, s16 volume, s32 timer);
void PulseDrawTint(NJS_CNK_MODEL *model, u32 color);



void ObjectBiribiriDest(task *tp)
{
}


void ObjectBiribiriExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (njDistanceP2P(&playertwp[0]->pos, &work->pos) <
            deathchamber_biribiri_models_float_value) {
            SoundStartFollowingFor(7, tp, 0, (s16)death_chamber_biribiri_models_signed_words, 15);
        }
    }
}

void ObjectBiribiriDisp(task *tp)
{
    u8 reserved[8]; // stack padding
    taskwk *work = tp->twp;
    u32 frame = ((u32)tp->work.l + sa2GameState.stageFrameCount) & 63;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y);
    njSetTexture(death_chamber_biribiri_models_texture_lists[frame]);
    PulseDrawTint(death_chamber_biribiri_models_chunk_model_table[frame],
                  death_chamber_biribiri_models_unsigned_words);
    njPopMatrixEx();
}

/** Keeps the animated electricity facing the current camera. */
void DrawBiribiriBillboard(const NJS_POINT3 *position)
{
    u32 frame = sa2GameState.stageFrameCount & 63;

    njPushMatrixEx();
    njTranslateEx(position);
    njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y);
    njSetTexture(death_chamber_biribiri_models_texture_lists[frame]);
    PulseDrawTint(death_chamber_biribiri_models_chunk_model_table[frame],
                  death_chamber_biribiri_models_unsigned_words);
    njPopMatrixEx();
}

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

extern GJS_MODEL *death_chamber_bug_ornament_models_ginja_model_table[6];
extern NJS_TEXLIST *death_chamber_bug_ornament_models_texture_lists[];
extern CCL_INFO death_chamber_stage_collision_shapes_1[1];
extern f32 death_chamber_electric_hazard_collision_range;

s32 CheckRangeOut(task *tp);
void CCL_CalcRange(task *tp);
void ScaledPropDrawModel(GJS_MODEL *model, f32 scale);
f32 fabsf(f32 value);
void ObjectBugDest(task *tp);
void ObjectBugExec(task *tp);
void ObjectBugDisp(task *tp);

void ObjectBug(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
    tp->disp = ObjectBugDisp;
    tp->exec = ObjectBugExec;
    tp->dest = ObjectBugDest;
    CCL_Init(tp, death_chamber_stage_collision_shapes_1, 1, 4);
    work->cwp->info->a *= 1.0f + tp->twp->scl.x;
    work->cwp->info->b *= 1.0f + tp->twp->scl.x;
    CCL_CalcRange(tp);
    work->cwp->colli_range = death_chamber_electric_hazard_collision_range;
}

void ObjectBugDest(task *tp)
{
}


void ObjectBugExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
    if (!((s32)tp->twp->scl.y & 1)) {
        CCL_Entry(tp);
    }
}


void ObjectBugDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njSetTexture(death_chamber_bug_ornament_models_texture_lists[(s32)fabsf(tp->twp->scl.z) % 6]);
    ScaledPropDrawModel(death_chamber_bug_ornament_models_ginja_model_table[(s32)fabsf(tp->twp->scl.z) % 6],
        1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}

#include "assets/stg25D/bug_collision_range.inc"

#include <sa2b_types.h>

f32 death_chamber_electric_hazard_collision_range =
ASSET_lbl_25_data_85FF8
;
