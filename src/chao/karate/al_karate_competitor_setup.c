#include "assets/ChaoStgKarate/al_karate_competitor_setup.inc"

#include <chao/karate/karate_runtime.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>

/* Loaded name bank indexed by KarateOpponent.name. */
u8 *ChaostgkarateAlKarateCompetitorSetupBytePointer;

KarateOpponent ChaostgkarateAlKarateCompetitorSetupKarateOpponentValues[27] = {
    {1, 0, 1, -1, -1},    {1, 1, 2, -1, -1},
    {3, 2, 3, -1, -1},    {4, 3, 4, -1, -1},
    {5, 4, 5, -1, -1},    {6, 5, 6, -1, 22},
    {7, 6, 7, 4, -1},     {8, 7, 8, -1, -1},
    {9, 8, 9, -1, 23},    {10, 9, 10, 3, -1},
    {11, 10, 11, 3, -1},  {12, 11, 12, 3, -1},
    {13, 12, 13, -1, 24}, {14, 13, 14, -1, 25},
    {15, 14, 15, -1, 26}, {16, 15, 16, 2, -1},
    {17, 16, 17, 1, -1},  {18, 17, 18, -1, -1},
    {19, 18, 19, 1, -1},  {20, 19, 20, 6, -1},
    {21, 20, 21, -1, -1}, {22, 21, 22, -1, -1},
    {23, 22, 23, -1, -1}, {24, 23, 24, -1, -1},
    {25, 24, 25, -1, -1}, {26, 25, 26, -1, -1},
    {27, 26, 27, -1, -1},
};

/* Swim, fly, run, power, stamina, guts, intellect, unused skill slot. */
u16 ChaostgkarateAlKarateCompetitorSetupUnsignedShortValues[28][8] = {
ASSET_ChaostgkarateAlKarateCompetitorSetupUnsignedShortValues
};

AL_SHAPE_ELEMENT ChaostgkarateAlKarateCompetitorSetupAlShapeElementValues[28] = {
    {TYPE_CHILD, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}},
    {TYPE_CHILD, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}},
    {TYPE_CHILD, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}},
    {TYPE_CHILD, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}},
    {TYPE_CHILD, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 0, -1, 0, 0},
    {TYPE_CHILD, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, -1, 0, 0, 0},
    {TYPE_CHILD, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 0, 1, 0, 0},
    {TYPE_CHILD, 1, 5, 0, 3, 0, 0, 0, 0, 0, 0, {3, 3, 3, 3, 3, 3, 3, 0}, 1, 0, 0, 1},
    {TYPE_D_SWIM, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, -1, 0, 0, 1},
    {TYPE_N_NORMAL, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 0, 0, 0, 1},
    {TYPE_H_POWER, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 1, 0, 0, 1},
    {TYPE_N_RUN, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, -1, 0, 0, 1},
    {TYPE_D_FLY, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 0, 1, 0, 1},
    {TYPE_H_RUN, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 0, 1, 0, 1},
    {TYPE_D_FLY, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 0, -1, 0, 1},
    {TYPE_H_SWIM, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 1, 0, 0, 1},
    {TYPE_D_POWER, 7, 3, 0, 0, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 0, -1, 0, 1},
    {TYPE_N_RUN, 10, 10, 0, 0, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 0, -1, 0, 1},
    {TYPE_N_RUN, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 1, 0, 0, 1},
    {TYPE_N_RUN, 10, 10, 0, 0, 0, 0, 0, 0, 0, 0, {-1, -1, -1, 18, -1, -1, -1, -1}, 0, -1, 0, 1},
    {TYPE_H_CHAOS, 12, 0, 0, 0, 0, 0, 0, 0, 11, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 0, -1, 0, 1},
    {TYPE_D_CHAOS, 13, 0, 0, 0, 0, 0, 0, 0, 7, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 0, 0, 0, 1},
    {TYPE_N_CHAOS, 11, 0, 0, 0, 0, 0, 0, 0, 9, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 0, 0, 0, 1},
    {TYPE_CHILD, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 1, 0, 0, 0},
    {TYPE_H_FLY, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 0, -1, 0, 1},
    {TYPE_D_NORMAL, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 1, 0, 0, 1},
    {TYPE_N_FLY, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 0, -1, 0, 1},
    {TYPE_N_SWIM, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, {-1, -1, -1, -1, -1, -1, -1, 0}, 0, 0, 0, 1},
};

NJS_POINT3 ChaostgkarateAlKarateCompetitorSetupPositions[2] = {
ASSET_ChaostgkarateAlKarateCompetitorSetupPositions
};

#pragma optimization_level 0
// Create the fighters, then bring in the HUD and music during the countdown.
void AL_KarateSetupCompetitors(task *tp) {
    KarateMatch *match;
    taskwk *work = tp->twp;
    KarateOpponent *opponent;
    s8 index;
    s8 alternate;

    match = al_karate_arena_scenery_word_state;
    switch ((s8)work->smode) {
    case 0:
        work->wtimer = 470;
        if (match->two_player == 0) {
            match->left = AL_KarateCreateFighter(match->left_entry, &ChaostgkarateAlKarateCompetitorSetupPositions[0], 0x4000, 0, 1);
            index = match->bout + match->competition * 5;
            opponent = &ChaostgkarateAlKarateCompetitorSetupKarateOpponentValues[index + 2];
            if (opponent->alternate >= 0 && (1.0f / 32768.0f) * (f32)rand() > 0.5f) {
                alternate = opponent->alternate;
                opponent = &ChaostgkarateAlKarateCompetitorSetupKarateOpponentValues[alternate];
            }
            match->right = AL_KarateCreateFighter(opponent, &ChaostgkarateAlKarateCompetitorSetupPositions[1], -0x4000, 1, 0);
        } else {
            match->left = AL_KarateCreateFighter(match->left_entry, &ChaostgkarateAlKarateCompetitorSetupPositions[0], 0x4000, 0, 1);
            match->right = AL_KarateCreateFighter(match->right_entry, &ChaostgkarateAlKarateCompetitorSetupPositions[1], -0x4000, 1, 1);
        }
        al_karate_arena_scenery_word_state->left_meter = AL_KarateGetFighterStaminaWork(match->left);
        al_karate_arena_scenery_word_state->right_meter = AL_KarateGetFighterStaminaWork(match->right);
        al_karate_arena_scenery_word_state->left_lower_meter = AL_KarateGetFighterCheerMeterWork(match->left);
        al_karate_arena_scenery_word_state->right_lower_meter = AL_KarateGetFighterCheerMeterWork(match->right);
        al_karate_arena_scenery_word_state->result = -1;
        ++work->smode;
        /* Start the presentation countdown on the same frame. */
    case 1:
        if (work->wtimer-- == 300) {
            AL_KarateCreateHudFrame(tp);
            AL_KarateCreateCompetitorName(tp, AL_KarateGetFighterChao(al_karate_arena_scenery_word_state->left), 0);
            AL_KarateCreateCompetitorName(tp, AL_KarateGetFighterChao(al_karate_arena_scenery_word_state->right), 1);
            if (match->two_player == 0)
                AL_KarateCreateBoutIndicators(tp);
            AL_KarateCreateUpperMeter(tp, 0, al_karate_arena_scenery_word_state->left_meter);
            AL_KarateCreateUpperMeter(tp, 1, al_karate_arena_scenery_word_state->right_meter);
            AL_KarateCreateLowerMeter(tp, 0, al_karate_arena_scenery_word_state->left_lower_meter);
            AL_KarateCreateLowerMeter(tp, 1, al_karate_arena_scenery_word_state->right_lower_meter);
            al_karate_arena_scenery_word_state->round_timer = AL_KarateCreateRoundClock(tp);
            AL_KarateCreateRoundClockHud(tp);
            BGM_Volume(0);
            BGM_ReplaceAndRestart(chao_stg_karate_c_btl_gm_adx_name);
            ++work->smode;
        }
        break;
    case 2:
        if (work->wtimer-- == 0)
            ++work->smode;
        break;
    case 3:
        if (al_karate_arena_scenery_word_state->busy == 0) {
            work->mode = 10;
            work->smode = 0;
        }
        break;
    }
}
