#include <samt/core.h>
#include <samt/sonic/task.h>

extern char ObjectFloorExecTaskName[];

void ObjectFloorTaskDestroy(task *tp);
void ObjectFloorExec(task *tp);
void ObjectFloorExec_Display(task *tp);

task *CreateObjectFloor(void)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_1, ObjectFloorExec, ObjectFloorExecTaskName);

    tp->disp = ObjectFloorExec_Display;
    tp->dest = ObjectFloorTaskDestroy;
    return tp;
}



void ObjectFloorTaskDestroy(task *tp)
{
}


void ObjectFloorExec(task *tp)
{
}

/** Death Chamber floor and its camera-specific light overlays. */
#include <MAIN/camera_position_api.h>
#include <MAIN/game_state.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_CNK_MODEL *death_chamber_stage_chunk_model_table_1[3];
extern NJS_TEXLIST *death_chamber_stage_texture_list_table_1[4];
extern u8 death_chamber_floor_display_bytes_1[3][8];
extern u8 death_chamber_floor_display_bytes_2[3][8];
extern u8 death_chamber_floor_display_bytes_3[3][8];
extern u32 death_chamber_floor_display_unsigned_words;

unsigned int BlendColorTowardWhite(unsigned int, float);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);

/** Draws the floor lighting effects selected for the current player's view. */
void ObjectFloorExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    f32 blend;
    s32 row;
    s32 column;
    s32 phase;
    u32 *playerFlags;
    u32 color;

    /* Death Chamber renders with one or two viewports. */
    if (CurrentCameraNumber == 0) {
        playerFlags = &sa2GameState.playerStatus.playerFlags[0];
    } else if (CurrentCameraNumber == 1) {
        playerFlags = &sa2GameState.playerStatus.playerFlags[1];
    }

    OnControl3D(0x2400U);
    if ((s32)(*playerFlags & 0x200000U) != 0) {
        for (row = 0; row < 3; ++row) {
            for (column = 0; column < 8; ++column) {
                phase =
                    (sa2GameState.stageFrameCount + death_chamber_floor_display_bytes_1[row][column] * 60) %
                    180U;
                if (phase >= 120) {
                    phase = 0;
                }
                if (phase < 5) {
                    blend = (f32)phase / 4.0f;
                } else {
                    blend = (f32)(119 - phase) / 114.0f;
                }
                if (blend < 0.2) {
                    blend = 0.2f;
                }

                color = BlendColorTowardWhite(death_chamber_floor_display_unsigned_words, blend);
                njPushMatrixEx();
                njTranslate(NULL, -125.0f + 31.25f * (f32)column, -130.0f,
                            730.0f + 55.0f * (f32)row);
                njSetTexture(death_chamber_stage_texture_list_table_1
                                 [death_chamber_floor_display_bytes_2[row][column]]);
                DrawChunkModelColorMultiply(death_chamber_stage_chunk_model_table_1
                                                [death_chamber_floor_display_bytes_2[row][column]],
                                            color);
                njPopMatrixEx();
            }
        }
    }

    if ((s32)(*playerFlags & 0x80000000U) != 0) {
        for (row = 0; row < 3; ++row) {
            for (column = 0; column < 8; ++column) {
                phase =
                    (sa2GameState.stageFrameCount + death_chamber_floor_display_bytes_1[row][column] * 60) %
                    180U;
                if (phase >= 120) {
                    phase = 0;
                }
                if (phase < 5) {
                    blend = (f32)phase / 4.0f;
                } else {
                    blend = (f32)(119 - phase) / 114.0f;
                }
                if (blend < 0.2) {
                    blend = 0.2f;
                }

                color = BlendColorTowardWhite(death_chamber_floor_display_unsigned_words, blend);
                njPushMatrixEx();
                njTranslate(NULL, 1345.0f + 55.0f * (f32)row, -30.0f,
                            125.0f - 31.25f * (f32)column);
                njRotateY(NULL, 0x4000);
                njSetTexture(death_chamber_stage_texture_list_table_1
                                 [death_chamber_floor_display_bytes_3[row][column]]);
                DrawChunkModelColorMultiply(death_chamber_stage_chunk_model_table_1
                                                [death_chamber_floor_display_bytes_3[row][column]],
                                            color);
                njPopMatrixEx();
            }
        }
    }
    OffControl3D(0x2400U);
}
