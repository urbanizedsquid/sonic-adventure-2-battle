#include <sa2b_types.h>
#include <chao/karate/combat_private.h>
#include <MAIN/sound_voice_api.h>

task *AL_KarateCreateBoutIntro(task *, u32);
task *AL_KarateCreateFightBanner(task *);
task *AL_KarateCreateBoutEndBanner(task *, s8);
s16 AL_KarateDetermineBoutResult(void);
void BGM_Stop(void);
// Show the bout introduction and advance once the match is ready.
void AL_KarateRunBoutIntro(task *tp)
{
    taskwk *work = tp->twp;

    KarateMatch *tournament = al_karate_arena_scenery_word_state;
    switch (work->smode) {
    case 0:
        AL_KarateCreateBoutIntro(tp, (s8)al_karate_arena_scenery_word_state->bout);
        work->smode++;
    case 1:
        if (!al_karate_arena_scenery_word_state->busy) {
            al_karate_arena_scenery_word_state->phase = 4;
            work->mode = 11;
            work->smode = 0;
        }
        break;
    }
}
// Show the fight banner, determine the result, and wait for the end presentation.
void AL_KarateRunBout(task *tp)
{
    taskwk *work = tp->twp;
    KarateMatch *tournament = al_karate_arena_scenery_word_state;
    switch (work->smode) {
    case 0:
        AL_KarateCreateFightBanner(tp);
        al_karate_arena_scenery_word_state->timerMode = 2;
        work->smode++;
    case 1:
        if (al_karate_arena_scenery_word_state->busy == 2) {
            al_karate_arena_scenery_word_state->timerMode = 3;
            tournament->result = AL_KarateDetermineBoutResult();
            if (!tournament->two_player && !tournament->result && (s8)tournament->bout < 5)
                tournament->bout++;
            AL_KarateCreateBoutEndBanner(tp, 0);
            work->wtimer = 8;
            BGM_Stop();
            work->smode++;
        }
        if (al_karate_arena_scenery_word_state->busy == 3) {
            al_karate_arena_scenery_word_state->timerMode = 4;
            tournament->result = AL_KarateDetermineBoutResult();
            if (!tournament->two_player && !tournament->result && (s8)tournament->bout < 5)
                tournament->bout++;
            AL_KarateCreateBoutEndBanner(tp, 1);
            work->wtimer = 8;
            SE_Call(4, 0, 0, 0);
            SE_SetVoiceVolume((const void *)4, -1, 127);
            BGM_Stop();
            work->smode++;
        }
        break;
    case 2:
        if (work->wtimer && --work->wtimer == 0) {
            SE_Call(4, 0, 0, 0);
            SE_SetVoiceVolume((const void *)4, -1, 127);
        }
        if (!al_karate_arena_scenery_word_state->busy) {
            al_karate_arena_scenery_word_state->phase = 5;
            work->mode = 12;
            work->smode = 0;
        }
        break;
    }
}
// Update the entrants' records and advance tournament rank after a single-player win.
void AL_KarateRecordBoutOutcome(void)
{
    register AL_KARATE_PERSONAL_INFO *record;
    register KarateMatch *tournament = al_karate_arena_scenery_word_state;
    signed char i;
    int rank;
    if (!tournament->two_player) {
        if (((CHAO_PARAM_GC *)tournament->left_entry) != (CHAO_PARAM_GC *)0) {
            record = &((CHAO_PARAM_GC *)tournament->left_entry)->karate;
            if (record->nbBattle < 9999)
                record->nbBattle++;
            if (tournament->result == 2) {
                if (record->nbDraw < 9999)
                    record->nbDraw++;
            } else if (tournament->result == 0) {
                if (record->nbWin < 9999)
                    record->nbWin++;
                if (((s8)tournament->grade) == ((s8)tournament->competition)) {
                    record->tournament++;
                    if (record->tournament == 5) {
                        if (record->level == 3) {
                            record->level = 4;
                            record->tournament = 5;
                        } else {
                            record->level++;
                            record->tournament = 0;
                        }
                    }
                }
                rank = (s8)tournament->bout + ((s8)tournament->competition) * 5;
                if (rank > record->rank)
                    record->rank = (u8)rank;
            } else {
                if (record->nbLose < 9999)
                    record->nbLose++;
            }
        }
    } else {
        for (i = 0; i < 2; i++) {
            if (i == 0)
                record = &((CHAO_PARAM_GC *)tournament->left_entry)->karate;
            else
                record = &((CHAO_PARAM_GC *)tournament->right_entry)->karate;
            if (record != (AL_KARATE_PERSONAL_INFO *)0) {
                if (record->nbBattle < 9999)
                    record->nbBattle++;
                if (tournament->result == 2) {
                    if (record->nbDraw < 9999)
                        record->nbDraw++;
                } else if (tournament->result == i) {
                    if (record->nbWin < 9999)
                        record->nbWin++;
                } else {
                    if (record->nbLose < 9999)
                        record->nbLose++;
                }
            }
        }
    }
}

#include "assets/ChaoStgKarate/al_karate_roun.inc"

#include <chao/karate/combat_private.h>

#include <samt/core.h>
#include <samt/sonic/task.h>

/* Karate result presentation and transition to the next bout or menu. */

NJS_POINT3 ChaostgkarateAlKarateRoundCompletionPositions[2] = {
    ASSET_ChaostgkarateAlKarateRoundCompletionPositions};
extern char chao_stg_karate_c_btl_dr_adx_name[];
extern char chao_stg_karate_c_btl_wn_adx_name[];
extern char chao_stg_karate_c_btl_ls_adx_name[];
extern void AL_KarateRecordBoutOutcome(void);
extern void AL_KarateSetFighterPose(task *, NJS_POINT3 *, int);
extern void AL_KarateSetResultCamera(task *);
extern void AL_KarateCreateOutcomeLabel(task *, NJS_POINT3 *, signed char, float);
extern void BGM_QueueTrack(const char *);
extern int GetBgmStreamStatus(void);
void AL_KaratePresentBoutResult(task *tp)
{
    register taskwk *work = tp->twp;
    KarateMatch *match = al_karate_arena_scenery_word_state;
    switch (work->smode) {
    case 0:
        AL_KarateRecordBoutOutcome();
        AL_KarateSetFighterPose(match->left, &ChaostgkarateAlKarateRoundCompletionPositions[0], 0);
        AL_KarateSetFighterPose(match->right, &ChaostgkarateAlKarateRoundCompletionPositions[1], 0);
        AL_KarateSetResultCamera(match->presentation);
        if (match->result == 2) {
            NJS_POINT3 position;
            position.x = 320.0f;
            position.y = 200.0f;
            AL_KarateCreateOutcomeLabel(tp, &position, 2, 1.0f);
            BGM_QueueTrack(chao_stg_karate_c_btl_dr_adx_name);
        } else if (match->two_player == 0) {
            NJS_POINT3 position;
            signed char winner;
            position.x = 160.0f;
            position.y = 150.0f;
            if (match->result == 0) {
                winner = 0;
                BGM_QueueTrack(chao_stg_karate_c_btl_wn_adx_name);
            } else {
                winner = 1;
                BGM_QueueTrack(chao_stg_karate_c_btl_ls_adx_name);
            }
            AL_KarateCreateOutcomeLabel(tp, &position, winner, 1.0f);
            position.x = 480.0f;
            AL_KarateCreateOutcomeLabel(tp, &position, !winner, 0.9f);
        } else {
            NJS_POINT3 position;
            signed char winner;
            position.x = 160.0f;
            position.y = 180.0f;
            if (match->result == 0)
                winner = 0;
            else
                winner = 1;
            AL_KarateCreateOutcomeLabel(tp, &position, winner, 1.0f);
            position.x = 480.0f;
            AL_KarateCreateOutcomeLabel(tp, &position, !winner, 1.0f);
            BGM_QueueTrack(chao_stg_karate_c_btl_dr_adx_name);
        }
        work->wtimer = 10;
        work->smode++;
        break;
    case 1:
        if (--work->wtimer == 0) {
            work->wtimer = 600;
            work->smode++;
        }
        break;
    case 2:
        if (GetBgmStreamStatus() == 5 || GetBgmStreamStatus() == 0 || work->wtimer == 0) {
            if (match->two_player == 0 && match->result == 0) {
                if ((s8)match->bout == 5) {
                    al_karate_arena_scenery_word_state->phase = 8;
                    work->mode = 14;
                    work->smode = 0;
                } else {
                    SE_Call(4146, 0, 0, 0);
                    work->mode = 13;
                    work->smode = 0;
                }
            } else {
                if (al_karate_arena_scenery_task_pointer->twp->flag & 0x400) {
                    work->mode = 13;
                    work->smode = 0;
                    SE_Call(4146, 0, 0, 0);
                } else {
                    work->flag |= 0x800;
                    SE_Call(4146, 0, 0, 0);
                    work->mode = 13;
                    work->smode = 0;
                }
            }
        }
        if (work->wtimer)
            work->wtimer--;
        break;
    }
}

#include <MAIN/game_state.h>
#include <samt/sonic/chao/al_stage.h>
#include <sa2b_types.h>
#include <chao/karate/combat_private.h>
#include <MAIN/save_payload_gc.h>
char KarateMainExecTaskName[] = {ASSET_KarateMainExecTaskName};
char chao_stg_karate_c_btl_sl_adx_name[] = {ASSET_chao_stg_karate_c_btl_sl_adx_name};
char chao_stg_karate_c_btl_gm_adx_name[] = {ASSET_chao_stg_karate_c_btl_gm_adx_name};
char chao_stg_karate_c_btl_dr_adx_name[] = {ASSET_chao_stg_karate_c_btl_dr_adx_name};
char chao_stg_karate_c_btl_wn_adx_name[] = {ASSET_chao_stg_karate_c_btl_wn_adx_name};
char chao_stg_karate_c_btl_ls_adx_name[] = {ASSET_chao_stg_karate_c_btl_ls_adx_name};
char chao_stg_karate_c_btl_ch_adx_name[] = {ASSET_chao_stg_karate_c_btl_ch_adx_name};
void BGM_QueueTrack(const char *);
void AL_KarateCreateTournamentClearBanner(task *);
void UpdateSaveCompletionRewards(void);
void DisableStagePauseInput(void);
void CreateEmblemAwardScene(void);
void EnableStagePauseInput(void);
void SetScreenFadeColor(s32);
void BGM_Stop(void);
task *AL_KarateCreateDrummerManager(void);
int GetBgmStreamStatus(void);
s32 IsEmblemAwardActive(void);
int StepStageFadeColor(u8, u8, u8, u8);
void AL_KarateWaitForTournamentClear(task *tp)
{
    taskwk *work = tp->twp;
    KarateMatch *result = al_karate_arena_scenery_word_state;
    switch (work->smode) {
    case 0:
        work->wtimer = 204;
        BGM_QueueTrack(chao_stg_karate_c_btl_ch_adx_name);
        al_karate_arena_scenery_word_state->phase = 8;
        ++work->smode;
        break;
    case 1:
        if (--work->wtimer == 0) {
            AL_KarateCreateTournamentClearBanner(tp);
            work->wtimer = 600;
            ++work->smode;
        }
        break;
    case 2:
        if (GetBgmStreamStatus() == 5 || GetBgmStreamStatus() == 0 || work->wtimer == 0) {
            if ((&workingSavePayload.progress.flgChao[13])[((s8)result->competition)] == 0) {
                (&workingSavePayload.progress.flgChao[13])[((s8)result->competition)] = 1;
                UpdateSaveCompletionRewards();
                DisableStagePauseInput();
                CreateEmblemAwardScene();
                al_karate_arena_scenery_word_state->phase = 9;
                ++work->smode;
            } else {
                work->mode = 15;
                work->smode = 0;
            }
        }
        if (work->wtimer)
            --work->wtimer;
        break;
    case 3:
        DisableStagePauseInput();
        if (IsEmblemAwardActive() == 0) {
            EnableStagePauseInput();
            work->mode = 15;
            work->smode = 0;
        }
        break;
    }
    al_karate_arena_scenery_word_state->busy = 1;
}

void AL_KarateReleaseCompetitors(task *tp)
{
    taskwk *work = tp->twp;
    KarateMatch *result = al_karate_arena_scenery_word_state;
    switch (work->smode) {
    case 0:
        ++work->smode;
    case 1:
        if (StepStageFadeColor(255, 255, 255, 255)) {
            al_karate_arena_scenery_word_state->phase = 7;
            work->wtimer = 10;
            ++work->smode;
        }
        break;
    case 2:
        if (--work->wtimer == 0) {
            SetScreenFadeColor(0);
            FreeTask(result->left);
            result->left = 0;
            FreeTask(result->right);
            result->right = 0;
            result->right_entry = 0;
            result->left_meter = 0;
            result->right_meter = 0;
            result->left_lower_meter = 0;
            result->right_lower_meter = 0;
            BGM_Stop();
            if (al_karate_arena_scenery_task_pointer->twp->flag & 0x400) {
                work->mode = 2;
                work->smode = 0;
            } else if (al_karate_arena_scenery_task_pointer->twp->flag & 0x800) {
                work->mode = 2;
                work->smode = 0;
            } else {
                work->mode = 9;
                work->smode = 0;
            }
        }
        break;
    }
    al_karate_arena_scenery_word_state->busy = 1;
}

void AL_KarateOpenMenuPanel(task *);
void AL_KarateChooseMatchMode(task *);
void AL_KarateSelectTournamentChao(task *);
void AL_KarateChooseTournament(task *);
void AL_KarateSelectVersusChao(task *);
void AL_KarateWaitForResultExit(task *);
void AL_KarateCloseResultMenu(task *);
void AL_KarateSetupCompetitors(task *);
void AL_KarateRunBoutIntro(task *);
void AL_KarateRunBout(task *);
void AL_KaratePresentBoutResult(task *);
void RequestStageSubprogramState(s32);
void AL_ChangeStage(eCHAO_STAGE_NUMBER);
task *AL_KarateCreateReferee(task *, s32);

void KarateMainExec(task *tp)
{
    taskwk *work = tp->twp;
    if (sa2GameState.timeStopMask)
        return;
    if (al_karate_arena_scenery_task_pointer->twp->mode == 17) {
        CCL_Entry(tp);
        return;
    }
    al_karate_arena_scenery_word_state->phase = 0;
    switch (work->mode) {
    case 0:
        work->mode = 2;
        work->smode = 0;
        break;
    case 2:
        AL_KarateOpenMenuPanel(tp);
        break;
    case 3:
        AL_KarateChooseMatchMode(tp);
        break;
    case 4:
        AL_KarateSelectTournamentChao(tp);
        break;
    case 5:
        AL_KarateChooseTournament(tp);
        break;
    case 6:
        AL_KarateSelectVersusChao(tp);
        break;
    case 7:
        AL_KarateWaitForResultExit(tp);
        break;
    case 8:
        AL_KarateCloseResultMenu(tp);
        break;
    case 9:
        AL_KarateSetupCompetitors(tp);
        break;
    case 10:
        AL_KarateRunBoutIntro(tp);
        break;
    case 11:
        AL_KarateRunBout(tp);
        break;
    case 12:
        AL_KaratePresentBoutResult(tp);
        break;
    case 13:
        AL_KarateReleaseCompetitors(tp);
        break;
    case 14:
        AL_KarateWaitForTournamentClear(tp);
        break;
    case 15:
        EnableStagePauseInput();
        if (al_karate_arena_scenery_task_pointer->twp->flag & 0x400)
            RequestStageSubprogramState(1);
        else
            AL_ChangeStage(1);
        work->mode = 16;
        work->smode = 0;
        al_karate_arena_scenery_word_state->busy = 1;
        break;
    case 16:
        al_karate_arena_scenery_word_state->busy = 1;
        break;
    }
    CCL_Entry(tp);
    if (work->mode != 15)
        al_karate_arena_scenery_word_state->busy = 0;
}

void AL_KarateCreateBoutOfficials(task *tp)
{
    u8 framePad[8]; // stack padding
    AL_KarateCreateDrummerManager();
    AL_KarateCreateReferee(tp, 0);
}
