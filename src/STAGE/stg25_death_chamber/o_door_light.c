#include <samt/core.h>
#include <samt/sonic/task.h>
extern int32_t CheckRangeOut(task *tp);
extern void PulseVariantDisplay(task *);
void ObjectDoorLightDestroy(task *);
void ObjectDoorLightUpdate(task *);
void ObjectDoorLight(task *tp)
{
    taskwk *twp = tp->twp; /* stack padding: retained unused Original local. */
    if (!CheckRangeOut(tp)) {
        tp->disp = PulseVariantDisplay;
        tp->exec = ObjectDoorLightUpdate;
        tp->dest = ObjectDoorLightDestroy;
    }
}



void ObjectDoorLightDestroy(task *tp)
{
}


void ObjectDoorLightUpdate(task *tp)
/* stack padding: retained unused Original local. */
{
    taskwk * twp  = tp->twp; /* stack padding: retained unused Original local. */
    if (CheckRangeOut(tp))
        return;
}




#include <MAIN/clipped_model_api.h>
#include <MAIN/scene_draw_api.h>
#include <common/model_render_info.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

#define PULSE_CHANNEL_MAXIMUM 255.0f
#define PULSE_FADE_IN(frame) ((f32)(frame) / 4.0f)

extern s32 death_chamber_pulse_clip_state[2];
#define PULSE_CLIP_ACTIVE (death_chamber_pulse_clip_state[0] != 0)
extern NJS_TEXLIST *death_chamber_stage_texture_list_table_3[7];
extern NJS_CNK_MODEL *death_chamber_stage_chunk_model_table_3[6];
extern NJS_CNK_MODEL *death_chamber_stage_chunk_model_table_4[6];
extern ModelRenderInfo death_chamber_pulse_clip_models[6];

f32 fabsf(f32 value);
void PulseDrawTint(NJS_CNK_MODEL *model, u32 color);


void PulseVariantDisplay(task *tp)
{
    taskwk *work = tp->twp;
    s32 frame = sa2GameState.stageFrameCount % 60u;
    u32 color;

    if (frame < 5)
        color = (s32)(PULSE_CHANNEL_MAXIMUM * PULSE_FADE_IN(frame));
    else
        color = (s32)(PULSE_CHANNEL_MAXIMUM * ((f32)(59 - frame) / 54.0f));
    color |= (color << 24) | (color << 16) | (color << 8);

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    njSetTexture(death_chamber_stage_texture_list_table_3[(s32)fabsf(tp->twp->scl.z) % 6]);
    if (PULSE_CLIP_ACTIVE) {
        ds_DrawModelClip(death_chamber_pulse_clip_models[(s32)fabsf(tp->twp->scl.z) % 6].cachedModel);
    } else {
        njCnkDrawDirectModel(death_chamber_stage_chunk_model_table_3[(s32)fabsf(tp->twp->scl.z) % 6]);
    }
    OffControl3D(0x2400);
    PulseDrawTint(death_chamber_stage_chunk_model_table_4[(s32)fabsf(tp->twp->scl.z) % 6], color);
    njPopMatrixEx();
}

s32 death_chamber_pulse_clip_state[2];
