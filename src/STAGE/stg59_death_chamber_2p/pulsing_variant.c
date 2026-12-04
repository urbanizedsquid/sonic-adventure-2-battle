#include <samt/core.h>

extern const f32 death_chamber_2p_pulse_channel_maximum;
extern const f32 death_chamber_2p_pulse_fade_in_per_frame;

#define PULSE_FADE_IN(frame) ((f32)(frame) * death_chamber_2p_pulse_fade_in_per_frame)
s32 pulsing_variant_signed_word_state;
#define PULSE_CLIP_ACTIVE (pulsing_variant_signed_word_state != 0)
#include <MAIN/clipped_model_api.h>
#include <MAIN/scene_draw_api.h>
#include <common/model_render_info.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>


extern NJS_TEXLIST *death_chamber_2p_door_side_models_texture_list_table[7];
extern NJS_CNK_MODEL *death_chamber_2p_door_side_models_model_table_01[6];
extern NJS_CNK_MODEL *death_chamber_2p_door_side_models_model_table_02[6];
extern ModelRenderInfo death_chamber_2p_door_side_models_render_info_values[6];

f32 fabsf(f32 value);
void DrawBlendedChunkModelTint(NJS_CNK_MODEL *model, u32 color);


void PulseVariantDisplay(task *tp)
{
    taskwk *work = tp->twp;
    s32 frame = sa2GameState.stageFrameCount % 60u;
    u32 color;

    if (frame < 5)
        color = (s32)(death_chamber_2p_pulse_channel_maximum * PULSE_FADE_IN(frame));
    else
        color = (s32)(death_chamber_2p_pulse_channel_maximum * ((f32)(59 - frame) / 54.0f));
    color |= (color << 24) | (color << 16) | (color << 8);

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    njSetTexture(death_chamber_2p_door_side_models_texture_list_table[(s32)fabsf(tp->twp->scl.z) % 6]);
    if (PULSE_CLIP_ACTIVE) {
        ds_DrawModelClip(death_chamber_2p_door_side_models_render_info_values[(s32)fabsf(tp->twp->scl.z) % 6].cachedModel);
    } else {
        njCnkDrawDirectModel(death_chamber_2p_door_side_models_model_table_01[(s32)fabsf(tp->twp->scl.z) % 6]);
    }
    OffControl3D(0x2400);
    DrawBlendedChunkModelTint(death_chamber_2p_door_side_models_model_table_02[(s32)fabsf(tp->twp->scl.z) % 6], color);
    njPopMatrixEx();
}
