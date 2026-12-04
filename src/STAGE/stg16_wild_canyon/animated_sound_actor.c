/** Wild Canyon animated scenery with sound tied to its animation frames. */

#include <samt/core.h>
#include <MAIN/game_state.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <set.h>

extern f32 wild_canyon_animated_sound_distance;
extern s32 wild_canyon_animated_sound_volume;
s32 CullOutsideCanyonHeightRegion(task *tp);
s8 SoundStartFollowingFor(u32 tone, const task *owner, s32 priority, s16 volume, s32 timer);
void AnimatedSoundDisplay(task *tp);
void AnimatedSoundDelayedDisplay(task *tp);
void AnimatedSoundDestroy(task *tp);
void AnimatedSoundUpdate(task *tp);

void ObjectFan(task *tp)
{
    if (!CullOutsideCanyonHeightRegion(tp) && !CheckRangeOut(tp)) {
        tp->disp = AnimatedSoundDisplay;
        tp->disp_dely = AnimatedSoundDelayedDisplay;
        tp->exec = AnimatedSoundUpdate;
        tp->dest = AnimatedSoundDestroy;
    }
}

void AnimatedSoundDestroy(task *tp)
{
}

void AnimatedSoundUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CullOutsideCanyonHeightRegion(tp) && !CheckRangeOut(tp)) {
        if (njDistanceP2P(&playertwp[0]->pos, &work->pos) < wild_canyon_animated_sound_distance ||
            (sa2GameState.TWO_PLAYER &&
             njDistanceP2P(&playertwp[1]->pos, &work->pos) < wild_canyon_animated_sound_distance)) {
            SoundStartFollowingFor(8, tp, 0, (s16)wild_canyon_animated_sound_volume, 15);
        }
        tp->work.l = (s32)((u32)tp->work.l + (u32)tp->twp->ang.z);
    }
}

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>

#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>
#include <set.h>
#include <stdlib.h>

extern float fabsf(float);
extern const float wild_canyon_o_flag_parameters[];
extern NJS_TEXLIST *wild_canyon_model_resources_texture_lists_2[];
extern NJS_TEXLIST *wild_canyon_model_resources_texture_lists_1[];
extern NJS_CNK_MODEL *wild_canyon_model_resources_chunk_model_table_2[];
extern NJS_CNK_MODEL *wild_canyon_model_resources_chunk_model_table_1[];
extern s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
void AnimatedSoundDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    {
        taskwk *current = tp->twp;
        float scale = wild_canyon_o_flag_parameters[0] + current->scl.y;
        njScale(0, scale, scale, wild_canyon_o_flag_parameters[0] + current->scl.z);
    }

    njSetTexture(wild_canyon_model_resources_texture_lists_2[(int)fabsf(tp->twp->scl.x) % 2]);
    njCnkDrawDirectModel(
        wild_canyon_model_resources_chunk_model_table_2[(int)fabsf(tp->twp->scl.x) % 2]);
    njPopMatrixEx();
}

void AnimatedSoundDelayedDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    {
        taskwk *current = tp->twp;
        float scale = wild_canyon_o_flag_parameters[0] + current->scl.y;
        njScale(0, scale, scale, wild_canyon_o_flag_parameters[0] + current->scl.z);
    }

    njRotateZ(0, tp->work.l);
    njSetTexture(wild_canyon_model_resources_texture_lists_1[(int)fabsf(tp->twp->scl.x) % 2]);
    njCnkDrawDirectModel(
        wild_canyon_model_resources_chunk_model_table_1[(int)fabsf(tp->twp->scl.x) % 2]);
    njPopMatrixEx();
}

const float wild_canyon_o_flag_parameters[] = {1.0f, 0.0f};

void FrameTablePropDisplay(task *tp);
void FrameTablePropUpdate(task *tp);
void FrameTablePropDestroy(task *tp);

const float wildcanyon_animated_sound_actor_float_value[1] = {24.0f};
const float wildcanyon_animated_sound_actor_float_value_2[1] = {0.000030517578125f};

void ObjectFlag(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp_dely = FrameTablePropDisplay;
        tp->exec = FrameTablePropUpdate;
        tp->dest = FrameTablePropDestroy;
        tp->work.l = (int)(wildcanyon_animated_sound_actor_float_value[0] *
                           (wildcanyon_animated_sound_actor_float_value_2[0] * rand()));
    }
}

#include <samt/core.h>
#include <MAIN/game_state.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
#include <set.h>

enum { FrameTablePropFrameCount = 24 };
extern NJS_TEXLIST *FrameTableOddTextures[];
extern NJS_CNK_MODEL *FrameTableOddModels[FrameTablePropFrameCount];
extern NJS_TEXLIST *FrameTableEvenTextures[];
extern NJS_CNK_MODEL *FrameTableEvenModels[FrameTablePropFrameCount];



void FrameTablePropDestroy(task *tp)
{
}


void FrameTablePropUpdate(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void FrameTablePropDisplay(task *tp)
{
    taskwk *work = tp->twp;
    u32 frame = ((u32)tp->work.l + sa2GameState.stageFrameCount) % FrameTablePropFrameCount;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    if (work->ang.z & 1) {
        njSetTexture(FrameTableOddTextures[frame]);
        njCnkDrawDirectModel(FrameTableOddModels[frame]);
    } else {
        njSetTexture(FrameTableEvenTextures[frame]);
        njCnkDrawDirectModel(FrameTableEvenModels[frame]);
    }
    njPopMatrixEx();
}
