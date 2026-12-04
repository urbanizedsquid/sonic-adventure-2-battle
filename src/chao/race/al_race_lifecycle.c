/** Chao Race stage setup, entrant standings, and the flow from the starting line to results and awards. */
#include "assets/ChaoStgRace/al_race_lifecycle.inc"
#include <chao/race/race_camera_private.h>

/* The camera manager initializes one selection for each of its four views. */
RaceCameraSelection RaceCameraSelections[4];

#include <sa2b_types.h>
#include <samt/sonic/light.h>

size_assert(LIGHT, 32);

LIGHT al_race_lifecycle_resource_data[2] = {
ASSET_al_race_lifecycle_resource_data
};

char ChaoStgRacePrologMessage[20] __attribute__((aligned(4))) = "ChaoStgRace Prolog\n";
char AL_RaceMasterTaskName[14] __attribute__((aligned(4))) = "AL_RaceMaster";
char ChaoStgRaceEpilogMessage[20] __attribute__((aligned(4))) = "ChaoStgRace Epilog\n";

#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <Dolphin/OS/OSError.h>
#include <include/chao/shared/al_draw.h>

extern char ChaoStgRacePrologMessage[];
extern char AL_RaceMasterTaskName[];
extern char ChaoStgRaceEpilogMessage[];
extern void AL_RaceMaster(task *tp);

#include <include/chao/shared/al_stage_lifecycle.h>

AL_DEFINE_STAGE_PROLOG(ChaoStgRacePrologMessage, IM_TWK, LEV_3, AL_RaceMaster, AL_RaceMasterTaskName, al_draw_6())

AL_DEFINE_STAGE_EPILOG(ChaoStgRaceEpilogMessage, (void)0)


#include <chao/race/race_entrant_storage.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_behavior.h>
#include <include/chao/shared/al_runtime_api.h>
#include <include/chao/shared/al_face.h>
#include <stdlib.h>
typedef struct
{
    int state;
} RaceState;
size_assert(RaceState, 4);
extern task *ChaostgraceAlRaceLifecycleTaskPointers[8];
extern task *ChaoRaceMasterTask;
extern s32 ChaoRaceRecordFinishes;
extern RaceTime ChaoRacePlayerFinishTime;
extern RaceTime ChaoRaceFirstFinishTime;
s32 ALBHV_RaceRun(task *);
void AL_RaceRecordEntrantFinish(task *tp);
void AL_RaceResetFinishOrder(void);
task *AL_RaceGetRunner(u32 index);
void AL_RaceSetEntrantCheer(int index);
void AL_RaceClearEntrantCheer(int index);
int AL_RaceIsEntrantCheered(task *tp);
void AL_RaceUpdateEntrantRanks(void);
int AL_RaceGetDisplayedRank(int index);
void AL_RaceResetEntrantBehaviors(void);
void AL_RaceSetControllerPhase(int mode);
int AL_RaceGetControllerPhase(void);
/** Assign a finish place and capture the first or player finish time while finish recording is active. */
void AL_RaceRecordEntrantFinish(task *tp)
{
    int i;
    if (AL_RaceGetControllerPhase() < 4 && ChaoRaceRecordFinishes)
    {
        for (i = 0; i < 8; i++)
        {
            if (ChaoRaceEntrants[i].chao == tp)
            {
                ChaoRaceEntrants[i].finished = 1;
                break;
            }
        }
        if (ChaoRaceEntrants[0].chao == tp)
        {
            AL_GetRaceTime(&ChaoRacePlayerFinishTime);
            if (AL_GetRaceMode() != 5) ChaoRaceRecordFinishes = 0;
        }
        if (ChaoRaceFinishedCount == 0) AL_GetRaceTime(&ChaoRaceFirstFinishTime);
        ChaoRaceFinishedCount++;
        ChaoRaceEntrants[i].rank = ChaoRaceFinishedCount;
    }
}

void AL_RaceResetFinishOrder(void)
{
    int i;
    ChaoRaceFinishedCount = 0;
    for (i = 0; i < 8; i++) ChaostgraceAlRaceLifecycleTaskPointers[i] = 0;
}

task *AL_RaceGetRunner(u32 index)
{
    return ChaoRaceEntrants[index].chao;
}

void AL_RaceSetEntrantCheer(int index)
{
    task *tp = ChaoRaceEntrants[index].chao;
    chaowk *work;
    if (tp)
    {
        work = (chaowk *)tp->twp;
        work->ChaoFlag |= 0x100;
    }
}
/** End the cheer boost and restore the racer's usual expression. */
void AL_RaceClearEntrantCheer(int index)
{
    task *tp = ChaoRaceEntrants[index].chao;
    chaowk *work;
    if (tp)
    {
        work = (chaowk *)tp->twp;
        work->ChaoFlag &= ~0x100;
        AL_FaceReturnDefaultEye(tp);
        AL_FaceReturnDefaultMouth(tp);
    }
}

int AL_RaceIsEntrantCheered(task *tp)
{
    chaowk *work = (chaowk *)tp->twp;
    if (work->ChaoFlag & 0x100) return 1;
    else return 0;
}
/** Rank racers still on the course by progress and limit how often their displayed standings change. */
void AL_RaceUpdateEntrantRanks(void)
{
    int j;
    int i;
    int count = 0;
    for (i = 0; i < 8; i++) if (ChaoRaceEntrants[i].chao && ChaoRaceEntrants[i].finished) count++;
    for (i = 0; i < 8; i++) if (!ChaoRaceEntrants[i].finished) ChaoRaceEntrants[i].rank = count + 1;
    for (i = 0; i < 7; i++)
    {
        if (ChaoRaceEntrants[i].chao && !ChaoRaceEntrants[i].finished)
        {
            for (j = i + 1; j < 8; j++)
            {
                if (ChaoRaceEntrants[j].chao && !ChaoRaceEntrants[j].finished)
                {
                    if (((chaowk *)ChaoRaceEntrants[i].chao->twp)->CurrZone < ((chaowk *)ChaoRaceEntrants[j].chao->twp)->CurrZone) ChaoRaceEntrants[i].rank++;
                    else ChaoRaceEntrants[j].rank++;
                }
            }
        }
    }
    for (i = 0; i < 8; i++)
    {
        if (ChaoRaceEntrants[i].rankUpdateTimer > 0) ChaoRaceEntrants[i].rankUpdateTimer--;
        if (ChaoRaceEntrants[i].display_rank != ChaoRaceEntrants[i].rank && ChaoRaceEntrants[i].rankUpdateTimer <= 0)
        {
            ChaoRaceEntrants[i].display_rank = ChaoRaceEntrants[i].rank;
            ChaoRaceEntrants[i].rankUpdateTimer = 20;
        }
    }
}

int AL_RaceGetDisplayedRank(int index)
{
    return ChaoRaceEntrants[index].display_rank;
}
/** Return every active entrant to running and reset its locomotion flags. */
void AL_RaceResetEntrantBehaviors(void)
{
    task *tp;
    int i;
    for (i = 0; i < 8; i++)
    {
        tp = AL_RaceGetRunner(i);
        if (tp)
        {
            AL_SetBehavior(tp, ALBHV_RaceRun);
            ((chaowk *)tp->twp)->ChaoFlag |= 0x40;
            ((chaowk *)tp->twp)->ChaoFlag &= ~0x80;
        }
    }
}

void AL_RaceSetControllerPhase(int mode)
{
    RaceState *state = (RaceState *)ChaoRaceMasterTask->awp;
    state->state = mode;
}

int AL_RaceGetControllerPhase(void)
{
    RaceState *state = (RaceState *)ChaoRaceMasterTask->awp;
    return state->state;
}

#include <chao/race/race_entrant_storage.h>
#include <MAIN/ginja_land_api.h>
#include <sa2b_types.h>
#include <chao/race/race_start.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/chao/chao.h>
#include <include/chao/shared/al_icon.h>
#include <MAIN/ninja_memory_api.h>
#include <samt/sonic/chao/al_behavior.h>
#include <samt/sonic/move.h>
#include <samt/sonic/land.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcommon.h>
#include <chao/race/race_course_data.h>
#include <samt/shinobi/sg_pad.h>
#include <include/chao/shared/al_runtime_api.h>
#include <include/chao/shared/al_chao_info.h>
#include <include/chao/shared/al_parameter.h>
#include <include/chao/shared/al_knowledge.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_garden_info.h>
#include <MAIN/save_payload_gc.h>
#include <MAIN/stage_setup_api.h>
#include <stdlib.h>
#include <string.h>
typedef struct
{
    int state;
} RacePhase;
size_assert(RacePhase, 4);
static_assert(offsetof(chaowk, Zone.Ratio) == 0x7B0);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
extern task *ChaostgraceAlRaceLifecycleTaskPointers[8];
extern task *ChaoRaceMasterTask;
extern RaceTime ChaoRacePlayerFinishTime;
extern RaceTime ChaoRaceFirstFinishTime;

extern PDS_PERIPHERAL *playerPeripheralPorts;
extern OBJ_EDITTABLE *ChaostgraceAlRaceLifecyclePlacementCatalogPointer;
extern NJS_VECTOR ChaostgraceAlRaceLifecyclePositions_01[8];
extern NJS_VECTOR ChaostgraceAlRaceLifecyclePositions_02[8];
extern const NJS_MATRIX nj_unit_matrix;
extern TEX_PVMTABLE ChaostgraceAlRaceLifecycleTextureArchives[2];
extern NJS_TEXLIST **ChaostgraceAlRaceLifecycleTextureListPointers_02[2];
extern NJS_TEXLIST texlist_al_race_obj_n_tex;
extern NJS_TEXLIST chaostgrace_al_race_texture_lists_texture_list;
extern NJS_TEXLIST texlist_al_race_obj_h_tex;
extern NJS_TEXLIST texlist_al_race_obj_d_tex;
extern NJS_TEXLIST texlist_al_race_adv_tex;
extern NJS_TEXLIST texlist_al_race_obj_c_tex;
extern OBJ_LANDTABLE objLandTableRace;
extern OBJ_LANDTABLE objLandTableRaceHero;
extern OBJ_LANDTABLE objLandTableRaceDark;
#include <chao/shared/al_parameter_skill.h>
void SetLandCollisionClip(f32);
void AL_RaceUpdateEntrantRanks(void);
void AL_RaceCreateGoalNotice(void);
void DisableStagePauseInput(void);
void EnableStagePauseInput(void);
void SE_Stop_All(void);
void AL_RaceCreateCongratulationsNotice(void);
void ALR_ADV_CreateTryAgainManager(void);
s32 StepStageFadeColor(u8, u8, u8, u8);
void AL_RaceCreateToyPresenter(s32, s32);
s32 AL_RacePodiumPlacePose(task *);
s32 AL_RaceOtherFinisherPose(task *);
void ALR_SetCameraCallback(u16, void (*)(u16));
void ALR_FinishCameraPan(u16);
void BGM_ReplaceAndRestart(const char *);
void UpdateSaveCompletionRewards(void);
void CreateEmblemAwardScene(void);
void PauseCameraUpdates(void);
void ResumeCameraUpdates(void);
void AL_MessageMotionCreate(task *);
void AL_RaceCreateStartNotice(void);
s32 IsEmblemAwardActive(void);
void BGM_Stop(void);
void RestorePlayerTaskCallbacks(s32);
void AL_FreeMessageResource(void);
void AL_FreeStageTextureCategory(s32);
void AL_UnlinkModuleSlot(s32);
void AL_SetPathIndex(s32);
void AL_LinkCompressedModuleSlot(const char *, s32);
OBJ_EDITTABLE *set_read(const char *, const char *, s32);
task *AL_CreateRaceOpponent(CHAO_SAVE_INFO *, NJS_POINT3 *, Angle);
void ALR_CreateCameraManager(s32);
void AL_LoadStageTextureArchive(const char *, NJS_TEXLIST *, u16);
void ALR_LoadCourseMapTextures(void);
void gjSetBackColor(u32, u32, u32);
void AL_RaceCreateWaterManagers(void);
void SetCameraCollisionFirstPoint(f32, f32, f32);
void njSetAuxLightIntensity(f32, f32);
void njSetAuxLightColor(f32, f32, f32);
void ApplyPlayerLight(s32);
void AL_RaceResetFruitTrees(void);
void ALO_RaceCreateKarimonoCourseObjects(void);
void AL_RaceCreatePitfalls(void);
void AL_GBAWakeManager(void);
void AL_CreateSelectInput(void);
void AL_RaceResetFinishOrder(void);
void SaveAndDisablePlayerTaskCallbacks(s32);
extern char chao_stg_race_chao_set_race_land_neut_bin_name[];
extern char chao_stg_race_chao_set_race_land_hero_bin_name[];
extern char chao_stg_race_chao_set_race_land_dark_bin_name[];
extern char chao_stg_race_beg_swm_name[];
extern char chao_stg_race_beg_fly_name[];
extern char chao_stg_race_beg_run_name[];
extern char chao_stg_race_beg_pow_name[];
extern char chao_stg_race_jwl_swm_name[];
extern char chao_stg_race_jwl_fly_name[];
extern char chao_stg_race_jwl_run_name[];
extern char chao_stg_race_jwl_pow_name[];
extern char chao_stg_race_jwl_il_name[];
extern char chao_stg_race_jwl_lng_name[];
extern char chao_stg_race_chao_stg_race_neut_name[];
extern char chao_stg_race_chao_stg_race_hero_name[];
extern char chao_stg_race_chao_stg_race_dark_name[];
extern char chao_stg_race_chao_set_race_name[];
extern char ChaostgraceAlRaceLifecycleCharacters_25[];
extern char texarchive_al_race_obj_n_tex[];
extern char chao_stg_race_al_race_water_tex_name[];
extern char texarchive_al_race_obj_h_tex[];
extern char chao_stg_race_al_race_water_hero_tex_name[];
extern char texarchive_al_race_obj_d_tex[];
extern char chao_stg_race_al_race_water_dark_tex_name[];
extern char texarchive_al_race_adv_tex[];
extern char texarchive_al_race_obj_c_tex[];
s32 ChaoRaceRecordFinishes =
ASSET_ChaoRaceRecordFinishes
;
char chao_stg_race_chao_r_a_adx_name[] = {
ASSET_chao_stg_race_chao_r_a_adx_name
};
char chao_stg_race_chao_r_b_adx_name[] = {
ASSET_chao_stg_race_chao_r_b_adx_name
};
char chao_stg_race_chao_r_j_adx_name[] = {
ASSET_chao_stg_race_chao_r_j_adx_name
};
char chao_stg_race_chao_r_c_adx_name[] = {
ASSET_chao_stg_race_chao_r_c_adx_name
};
char chao_stg_race_chao_r_d_adx_name[] = {
ASSET_chao_stg_race_chao_r_d_adx_name
};
char chao_stg_race_chao_r_h_adx_name[] = {
ASSET_chao_stg_race_chao_r_h_adx_name
};
void AL_RaceMasterExecutor(task *tp);
void AL_RaceMasterDisplay(task *tp);
void AL_RaceMasterDest(task *tp);
void AL_RaceMaster(task *tp);
void AL_RaceCreateSelectedEntrants(void);
/** Drive the race phases from the starting sequence through results, prizes, and the retry prompt. */
void AL_RaceMasterExecutor(task *tp)
{
    taskwk *twp = tp->twp;
    RacePhase *phase = (RacePhase *)tp->awp;
    SetLandCollisionClip(1000000.0f);
    switch (phase->state)
    {
    case 0:
        ChaostgraceAlRaceLifecycleSignedWordStorage_02 = 0;
        break;
    case 1:
    case 2:
    case 12:
        break;
    case 3:
        AL_RaceUpdateEntrantRanks();
        switch (AL_GetRaceMode())
        {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            if (ChaoRaceEntrants[0].finished)
            {
                int i;
                for (i = 0; i < 8; i++)
                {
                    if (ChaoRaceEntrants[i].chao != 0) ChaostgraceAlRaceLifecycleTaskPointers[ChaoRaceEntrants[i].rank - 1] = ChaoRaceEntrants[i].chao;
                }
                AL_RaceCreateGoalNotice();
                phase->state = 4;
                twp->wtimer = 200;
            }
            break;
        case 5:
        default:
            if (ChaoRaceFinishedCount >= ChaostgraceAlRaceLifecycleSignedWordStorage_01)
            {
                int i;
                for (i = 0; i < 8; i++)
                {
                    if (ChaoRaceEntrants[i].chao != 0) ChaostgraceAlRaceLifecycleTaskPointers[ChaoRaceEntrants[i].rank - 1] = ChaoRaceEntrants[i].chao;
                }
                AL_RaceCreateGoalNotice();
                phase->state = 4;
                twp->wtimer = 200;
            }
            break;
        }
        if (phase->state < 4 && ChaoRaceRecordFinishes) AL_AdvanceRaceTime();
        break;
    case 4:
        if (twp->wtimer-- == 0)
        {
            phase->state = 5;
            DisableStagePauseInput();
        }
        break;
    case 5:
        if (StepStageFadeColor(255, 255, 255, 255))
        {
            EnableStagePauseInput();
            phase->state = 6;
            SE_Stop_All();
        }
        break;
    case 6:
        {
        CHAO_RACE_CHOICE_GC *award = AL_GetRaceResultChoice();
        const NJS_POINT3 positions[8] =
            {
                {
                    -181.2f, -15.0f, -570.0f
                },
                {
                    -172.3f, -19.0f, -582.0f
                },
                                         {
                    -171.3f, -21.5f, -558.0f
                },
                {
                    -140.3f, -18.0f, -550.0f
                },
                                         {
                    -138.3f, -18.0f, -560.0f
                },
                {
                    -137.3f, -18.0f, -570.0f
                },
                                         {
                    -138.3f, -18.0f, -580.0f
                },
                {
                    -140.3f, -18.0f, -590.0f
                }
            };
        switch (AL_GetRaceMode())
            {
        case 0:
        case 1:
            if (ChaostgraceAlRaceLifecycleTaskPointers[0] == ChaoRaceEntrants[0].chao)
                {
                if (award->prizeToyIndex != -1 && !AL_KW_IsSToyFlagOn(ChaoRaceEntrants[0].chao, award->prizeToyIndex))
                    {
                    AL_RaceCreateToyPresenter(award->prizeToyIndex, 0);
                    AL_KW_SToyFlagOn(ChaoRaceEntrants[0].chao, award->prizeToyIndex);
                }
                AL_RaceCreateCongratulationsNotice();
                AL_SetRaceUnlockedLevel(AL_GetRaceState(), AL_GetRaceResult());
                switch (AL_GetRaceState())
                    {
                case 0:
                case 1:
                case 2:
                case 3:
                    if (AL_GetRaceUnlockedLevel(0) >= 2 && AL_GetRaceUnlockedLevel(1) >= 2 && AL_GetRaceUnlockedLevel(2) >= 2 && AL_GetRaceUnlockedLevel(3) >= 2 && AL_GetRaceResult() == 2)
                        {
                        ((chaowk *)ChaoRaceEntrants[0].chao->twp)->pParamGC->body.MedalNum = 7;
                        ((chaowk *)ChaoRaceEntrants[0].chao->twp)->pParamGC->race.MedalFlag |= 2;
                    }
                    break;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                    if (AL_GetRaceResult() == 4)
                        {
                        ((chaowk *)ChaoRaceEntrants[0].chao->twp)->pParamGC->body.MedalNum = AL_GetRaceState() - 3;
                        ((chaowk *)ChaoRaceEntrants[0].chao->twp)->pParamGC->race.MedalFlag |= 1 << AL_GetRaceState();
                    }
                    break;
                }
                if (!workingSavePayload.progress.flgChao[0] && AL_GetRaceUnlockedLevel(0) >= 2 && AL_GetRaceUnlockedLevel(1) >= 2 && AL_GetRaceUnlockedLevel(2) >= 2 && AL_GetRaceUnlockedLevel(3) >= 2)
                    {
                    workingSavePayload.progress.flgChao[0] = 1;
                    ChaostgraceAlRaceLifecycleSignedWordStorage_02 = 1;
                }
                if (!workingSavePayload.progress.flgChao[1] && AL_GetRaceUnlockedLevel(4) >= 4 && AL_GetRaceUnlockedLevel(5) >= 4 && AL_GetRaceUnlockedLevel(6) >= 4 && AL_GetRaceUnlockedLevel(7) >= 4 && AL_GetRaceUnlockedLevel(8) >= 4 && AL_GetRaceUnlockedLevel(9) >= 4)
                    {
                    workingSavePayload.progress.flgChao[1] = 1;
                    ChaostgraceAlRaceLifecycleSignedWordStorage_02 = 1;
                }
            } else
                {
                ALR_ADV_CreateTryAgainManager();
            }
            {
                CHAO_PARAM_GC *parameter = ((chaowk *)ChaoRaceEntrants[0].chao->twp)->pParamGC;
                AL_TIME *personal = &parameter->race.PersonalRecord[AL_GetRaceState()];
                if (personal->minute == 0 && personal->second == 0 && personal->frame == 0)
                    {
                    njMemCopy(personal, &ChaoRacePlayerFinishTime, 3);
                } else
                    {
                    unsigned new_time = ChaoRacePlayerFinishTime.minutes * 60 * 60 + ChaoRacePlayerFinishTime.seconds * 60 + ChaoRacePlayerFinishTime.frames;
                    unsigned old_time = personal->minute * 60 * 60 + personal->second * 60 + personal->frame;
                    if (new_time < old_time) njMemCopy(personal, &ChaoRacePlayerFinishTime, 3);
                }
                {
                    AL_RECORD old_record;
                    unsigned new_time;
                    unsigned old_time;
                    AL_CopyRaceRecord(AL_GetRaceState(), &old_record);
                    new_time = ChaoRaceFirstFinishTime.minutes * 60 * 60 + ChaoRaceFirstFinishTime.seconds * 60 + ChaoRaceFirstFinishTime.frames;
                    old_time = old_record.time.minute * 60 * 60 + old_record.time.second * 60 + old_record.time.frame;
                    if (old_time == 0 || !old_record.RecordFlag || new_time < old_time)
                        {
                        AL_RECORD new_record;
                        CHAO_PARAM_GC *record_parameter;
                        njMemCopy(&new_record.time, &ChaoRaceFirstFinishTime, 3);
                        new_record.RecordFlag = 1;
                        record_parameter = ((chaowk *)ChaostgraceAlRaceLifecycleTaskPointers[0]->twp)->pParamGC;
                        AL_PackCompactParam(&new_record.ShapeElement, record_parameter);
                        AL_SetRaceRecord(AL_GetRaceState(), &new_record);
                    }
                }
            }
            break;
        case 5:
            break;
        case 2:
        case 3:
        case 4:
            if (ChaostgraceAlRaceLifecycleTaskPointers[0] == ChaoRaceEntrants[0].chao)
                {
                if (award->prizeToyIndex != -1 && !AL_CheckGardenFlagIndex(award->prizeToyIndex))
                    {
                    AL_RaceCreateToyPresenter(award->prizeToyIndex, 1);
                    AL_OnGardenFlagIndex(award->prizeToyIndex);
                }
                AL_RaceCreateCongratulationsNotice();
                AL_SetRaceUnlockedLevel(AL_GetRaceState(), AL_GetRaceResult());
                switch (AL_GetRaceState())
                    {
                case 10:
                    if (AL_GetRaceResult() == 11)
                        {
                        ((chaowk *)ChaoRaceEntrants[0].chao->twp)->pParamGC->body.MedalNum = 8;
                        ((chaowk *)ChaoRaceEntrants[0].chao->twp)->pParamGC->race.MedalFlag |= 1;
                    }
                    break;
                case 11:
                    if (AL_GetRaceResult() == 3)
                        {
                        ((chaowk *)ChaoRaceEntrants[0].chao->twp)->pParamGC->body.MedalNum = 9;
                        ((chaowk *)ChaoRaceEntrants[0].chao->twp)->pParamGC->race.MedalFlag |= 4;
                    }
                    break;
                case 12:
                    if (AL_GetRaceResult() == 3)
                        {
                        ((chaowk *)ChaoRaceEntrants[0].chao->twp)->pParamGC->body.MedalNum = 10;
                        ((chaowk *)ChaoRaceEntrants[0].chao->twp)->pParamGC->race.MedalFlag |= 8;
                    }
                    break;
                }
                if (!workingSavePayload.progress.flgChao[2] && AL_GetRaceUnlockedLevel(10) >= 11)
                    {
                    workingSavePayload.progress.flgChao[2] = 1;
                    ChaostgraceAlRaceLifecycleSignedWordStorage_02 = 1;
                }
                if (!workingSavePayload.progress.flgChao[3] && AL_GetRaceUnlockedLevel(11) >= 3)
                    {
                    workingSavePayload.progress.flgChao[3] = 1;
                    ChaostgraceAlRaceLifecycleSignedWordStorage_02 = 1;
                }
                if (!workingSavePayload.progress.flgChao[4] && AL_GetRaceUnlockedLevel(12) >= 3)
                    {
                    workingSavePayload.progress.flgChao[4] = 1;
                    ChaostgraceAlRaceLifecycleSignedWordStorage_02 = 1;
                }
            } else
                {
                ALR_ADV_CreateTryAgainManager();
            }
            break;
        }
        {
            int i;
            for (i = 0; i < 8; i++)
                {
                task *chao = ChaostgraceAlRaceLifecycleTaskPointers[i];
                if (chao != 0)
                    {
                    taskwk *chao_work = chao->twp;
                    if (i >= 0 && i <= 2)
                        {
                        AL_SetBehavior(chao, AL_RacePodiumPlacePose);
                        chao_work->ang.y = 0x4000;
                    } else
                        {
                        AL_SetBehavior(chao, AL_RaceOtherFinisherPose);
                        chao_work->ang.y = -0x4000;
                    }
                    ((chaowk *)chao->twp)->ChaoFlag &= ~0x40;
                    ((chaowk *)chao->twp)->ChaoFlag &= ~0x80;
                    ((chaowk *)chao->twp)->ChaoFlag &= ~0x2;
                    chao_work->pos = positions[i];
                    MOV_ClearVelo(chao);
                    MOV_ClearAcc(chao);
                    AL_IconResetPos(chao);
                }
            }
        }
        activeCameraViewCount = 1;
        ALR_SetCameraCallback(0, ALR_FinishCameraPan);
        twp->wtimer = 1000;
        BGM_ReplaceAndRestart(chao_stg_race_chao_r_a_adx_name);
        SE_Stop_All();
        phase->state = 7;
    }
        break;
    case 7:
        {
        int i;
        for (i = 0; i < 8; i++)
            {
            task *chao = ChaostgraceAlRaceLifecycleTaskPointers[i];
            if (chao != 0)
                {
                    // DEV: original-bug. For each nonnull racer, retail loads the race task's work into r17 and leaves it unused.
                taskwk *raceWork = tp->twp;
                AL_IconResetPos(chao);
                ((chaowk *)chao->twp)->ChaoFlag &= ~0x40;
                ((chaowk *)chao->twp)->ChaoFlag |= 0x80;
                ((chaowk *)chao->twp)->ChaoFlag |= 2;
            }
        }
        phase->state++;
    }
        /* Intentional fallthrough: phase8 begins its fade immediately. */
    case 8:
        if (StepStageFadeColor(0, 0, 0, 0))
        {
            phase->state = 9;
            switch (AL_GetRaceMode())
            {
            default:
                al_race_lifecycle_word_state_03 = 0;
                al_race_lifecycle_word_state_02 = 0;
                break;
            case 5:
                break;
            }
        }
        break;
    case 9:
        switch (AL_GetRaceMode())
        {
        case 5:
            al_race_lifecycle_word_state_03 = 1;
            break;
        default:
            al_race_lifecycle_word_state_03 = 1;
            break;
        }
        if (twp->wtimer) twp->wtimer--;
        if (al_race_lifecycle_word_state_03 && (twp->wtimer == 0 || (twp->wtimer < 300 && (playerPeripheralPorts->press & 4))))
        {
            if (ChaostgraceAlRaceLifecycleSignedWordStorage_02)
            {
                UpdateSaveCompletionRewards();
                CreateEmblemAwardScene();
                PauseCameraUpdates();
                sa2GameState.stageFrameCount = 0;
                phase->state = 10;
            } else phase->state = 11;
        }
        break;
    case 10:
        DisableStagePauseInput();
        if (IsEmblemAwardActive() == 0)
        {
            EnableStagePauseInput();
            phase->state = 11;
        }
        break;
    case 11:
        AL_ChangeStage(5);
        ResumeCameraUpdates();
        phase->state = 12;
        break;
    }
    switch (twp->mode)
    {
    case 0:
        switch (AL_GetRaceMode())
        {
        case 0:
            BGM_ReplaceAndRestart(chao_stg_race_chao_r_b_adx_name);
            twp->btimer = 62;
            break;
        case 1:
            BGM_ReplaceAndRestart(chao_stg_race_chao_r_j_adx_name);
            twp->btimer = 61;
            break;
        case 2:
            BGM_ReplaceAndRestart(chao_stg_race_chao_r_c_adx_name);
            twp->btimer = 59;
            break;
        case 3:
            BGM_ReplaceAndRestart(chao_stg_race_chao_r_d_adx_name);
            twp->btimer = 60;
            break;
        case 4:
            BGM_ReplaceAndRestart(chao_stg_race_chao_r_h_adx_name);
            twp->btimer = 57;
            break;
        case 5:
            BGM_ReplaceAndRestart(chao_stg_race_chao_r_j_adx_name);
            twp->btimer = 65;
            break;
        }
        twp->mode++;
        twp->wtimer = 0;
        break;
    case 1:
        {
        unsigned interval = twp->btimer;
        unsigned start = interval * 6 - 6;
        twp->wtimer++;
        if (twp->wtimer == start && ChaoRaceEntrants[0].chao) AL_MessageMotionCreate(ChaoRaceEntrants[0].chao);
        if (twp->wtimer == start + interval && ChaoRaceEntrants[1].chao) AL_MessageMotionCreate(ChaoRaceEntrants[1].chao);
        if (twp->wtimer == start + interval * 2 && ChaoRaceEntrants[2].chao) AL_MessageMotionCreate(ChaoRaceEntrants[2].chao);
        if (twp->wtimer == start + interval * 3 && ChaoRaceEntrants[3].chao) AL_MessageMotionCreate(ChaoRaceEntrants[3].chao);
        if (twp->wtimer == start + interval * 4 && ChaoRaceEntrants[4].chao) AL_MessageMotionCreate(ChaoRaceEntrants[4].chao);
        if (twp->wtimer == start + interval * 5 && ChaoRaceEntrants[5].chao) AL_MessageMotionCreate(ChaoRaceEntrants[5].chao);
        if (twp->wtimer == start + interval * 6 && ChaoRaceEntrants[6].chao) AL_MessageMotionCreate(ChaoRaceEntrants[6].chao);
        if (twp->wtimer == start + interval * 7 && ChaoRaceEntrants[7].chao) AL_MessageMotionCreate(ChaoRaceEntrants[7].chao);
        switch (AL_GetRaceMode())
            {
        case 0:
        case 1:
            if (twp->wtimer == interval * 16 - (interval >> 2))
                {
                AL_RaceCreateStartNotice();
                twp->mode++;
            }
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            if (twp->wtimer == interval * 15 - (interval >> 2))
                {
                AL_RaceCreateStartNotice();
                twp->mode++;
            }
            break;
        default:
            if (twp->wtimer == interval * 15)
                {
                AL_RaceCreateStartNotice();
                twp->mode++;
            }
            break;
        }
    }
        break;
    case 2:
        break;
    }
}

const f32 ChaostgraceAlRaceLifecycleFloatValues[] = {
ASSET_ChaostgraceAlRaceLifecycleFloatValues
};

void AL_RaceMasterDisplay(task *tp)
{
}
/** Release race scene resources and restore the regular player callbacks on exit. */
void AL_RaceMasterDest(task *tp)
{
    SE_Stop_All();
    BGM_Stop();
    RestorePlayerTaskCallbacks(0);
    AL_FreeMessageResource();
    ReleaseTextureResourceGroups(ChaostgraceAlRaceLifecycleTextureArchives, ChaostgraceAlRaceLifecycleTextureListPointers_02);
    AL_FreeStageTextureCategory(1);
    AL_UnlinkModuleSlot(2);
    set_end();
    if (ChaostgraceAlRaceLifecyclePlacementCatalogPointer != 0)
    {
        FreeResourceBuffer(ChaostgraceAlRaceLifecyclePlacementCatalogPointer);
        ChaostgraceAlRaceLifecyclePlacementCatalogPointer = 0;
    }
    DestroyLandManagerTask();
    ChaoRaceMasterTask = 0;
}
/** Place the selected racers in their starting lanes and seed stamina from their saved skill. */
void AL_RaceCreateSelectedEntrants(void)
{
    register int index;
    register task *runner;
    register int course = AL_GetRaceResultChoice()->course;
    register chaowk *work;
    register NJS_VECTOR *offset;
    CHAO_PARAM_GC *parameter;
    NJS_VECTOR position;
    NJS_VECTOR rotated;
    switch (course)
    {
    case 0:
    case 1:
    case 3:
        offset = ChaostgraceAlRaceLifecyclePositions_01;
        break;
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        offset = ChaostgraceAlRaceLifecyclePositions_02;
        break;
    }
    ChaostgraceAlRaceLifecycleSignedWordStorage_01 = 0;
    for (index = 0; index < 8; index++)
    {
        if (AL_GetSelectedChaoSaveInfo(index) != 0)
        {
            njPushMatrix(&nj_unit_matrix);
            njRotateY(0, ChaostgraceAlRaceLifecycleRaceStartValues[course].angle);
            njCalcVector(0, offset, &rotated);
            njPopMatrixEx();
            position = ChaostgraceAlRaceLifecycleRaceStartValues[course].position;
            position.x += rotated.x;
            position.y += rotated.y;
            position.z += rotated.z;
            runner = AL_CreateRaceOpponent(AL_GetSelectedChaoSaveInfo(index), &position, ChaostgraceAlRaceLifecycleRaceStartValues[course].angle);
            AL_SetColliFormat(runner, 2);
            GET_CHAOWK(runner)->ChaoFlag &= ~32;
            GET_CHAOWK(runner)->ChaoFlag &= ~0x20000;
            GET_CHAOWK(runner)->Zone.Ratio = 0.89f - 0.11f * (float)index;
            ChaoRaceEntrants[index].chao = runner;
            ChaoRaceEntrants[index].rank = ChaoRaceEntrants[index].display_rank = 8;
            ChaoRaceEntrants[index].finished = 0;
            work = GET_CHAOWK(runner);

            parameter = GET_CHAOWK(runner)->pParamGC;
            work->Stamina = 10000 + 5 * AL_ParameterGetSkill(runner, 4);
            work->AimStamina = work->Stamina;
            switch (course)
            {
            case 3:
            case 8:
            case 9:
                GET_CHAOWK(runner)->ChaoFlag |= 0x4000;
                break;
            }
            ChaostgraceAlRaceLifecycleSignedWordValues_02[ChaostgraceAlRaceLifecycleSignedWordStorage_01] = index;
            ChaostgraceAlRaceLifecycleSignedWordStorage_01++;
        } else
        {
            ChaoRaceEntrants[index].chao = 0;
            ChaoRaceEntrants[index].rank = ChaoRaceEntrants[index].display_rank = 8;
            ChaoRaceEntrants[index].finished = 1;
        }
        offset++;
    }
}
/** Load the chosen course and scenery, then hand control to the race and camera tasks. */
void AL_RaceMaster(task *tp)
{
    CHAO_RACE_CHOICE_GC *settings = AL_GetRaceResultChoice();
    char filename[256];
    AL_SetPathIndex(settings->course);
    switch (settings->courseEnvironment)
    {
    case 0:
        AL_LinkCompressedModuleSlot(chao_stg_race_chao_stg_race_neut_name, 2);
        LandInstallGinjaTable(&objLandTableRace);
        break;
    case 1:
        AL_LinkCompressedModuleSlot(chao_stg_race_chao_stg_race_hero_name, 2);
        LandInstallGinjaTable(&objLandTableRaceHero);
        break;
    case 2:
        AL_LinkCompressedModuleSlot(chao_stg_race_chao_stg_race_dark_name, 2);
        LandInstallGinjaTable(&objLandTableRaceDark);
        break;
    }
    SetLandCollisionClip(10000.0f);
    {
        char *engines[3] =
        {
            chao_stg_race_chao_set_race_land_neut_bin_name, chao_stg_race_chao_set_race_land_hero_bin_name, chao_stg_race_chao_set_race_land_dark_bin_name
        };
        char *courses[10] =
        {
            chao_stg_race_beg_swm_name, chao_stg_race_beg_fly_name, chao_stg_race_beg_run_name, chao_stg_race_beg_pow_name, chao_stg_race_jwl_swm_name, chao_stg_race_jwl_fly_name, chao_stg_race_jwl_run_name, chao_stg_race_jwl_pow_name, chao_stg_race_jwl_il_name, chao_stg_race_jwl_lng_name
        };
        strcpy(filename, chao_stg_race_chao_set_race_name);
        strcat(filename, courses[settings->course]);
        strcat(filename, ChaostgraceAlRaceLifecycleCharacters_25);
        ChaostgraceAlRaceLifecyclePlacementCatalogPointer = set_read(engines[settings->courseEnvironment], filename, 1024);
        set_start(&ChaostgraceAlRaceObjectTablePlacementCatalog, ChaostgraceAlRaceLifecyclePlacementCatalogPointer);
        ALR_CreateCameraManager(settings->cameraCourse);
        LoadTextureResourceGroups(ChaostgraceAlRaceLifecycleTextureArchives, ChaostgraceAlRaceLifecycleTextureListPointers_02);
        switch (AL_GetRaceResultChoice()->courseEnvironment)
        {
        case 0:
            AL_LoadStageTextureArchive(texarchive_al_race_obj_n_tex, &texlist_al_race_obj_n_tex, 1);
            AL_LoadStageTextureArchive(chao_stg_race_al_race_water_tex_name, &chaostgrace_al_race_texture_lists_texture_list, 1);
            break;
        case 1:
            AL_LoadStageTextureArchive(texarchive_al_race_obj_h_tex, &texlist_al_race_obj_h_tex, 1);
            AL_LoadStageTextureArchive(chao_stg_race_al_race_water_hero_tex_name, &chaostgrace_al_race_texture_lists_texture_list, 1);
            break;
        case 2:
            AL_LoadStageTextureArchive(texarchive_al_race_obj_d_tex, &texlist_al_race_obj_d_tex, 1);
            AL_LoadStageTextureArchive(chao_stg_race_al_race_water_dark_tex_name, &chaostgrace_al_race_texture_lists_texture_list, 1);
            break;
        }
        AL_LoadStageTextureArchive(texarchive_al_race_adv_tex, &texlist_al_race_adv_tex, 1);
        AL_LoadStageTextureArchive(texarchive_al_race_obj_c_tex, &texlist_al_race_obj_c_tex, 1);
        ALR_LoadCourseMapTextures();
        BGM_SetVolume(0);
        gjSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
        ALW_Create();
        AL_RaceCreateWaterManagers();

        SetCameraCollisionSecondPoint(ChaostgraceAlRaceLifecycleFloatValues[0], 1.0f, ChaostgraceAlRaceLifecycleFloatValues[0]);
        njCnkSetDirectLightIntensity(1.0f, 0.2f);
        njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
        SetCameraCollisionFirstPoint(ChaostgraceAlRaceLifecycleFloatValues[0], 1.0f, ChaostgraceAlRaceLifecycleFloatValues[0]);
        njSetAuxLightIntensity(1.0f, 0.2f);
        njSetAuxLightColor(1.0f, 1.0f, 1.0f);
        SetLightRecord(0, al_race_lifecycle_resource_data);
        SetLightRecord(1, &al_race_lifecycle_resource_data[1]);
        SetLightRecord(2, al_race_lifecycle_resource_data);
        SetLightRecord(3, al_race_lifecycle_resource_data);
        SetPlayerLightIndex(0, 0);
        SetPlayerLightIndex(0, 1);
        SetDefaultPlayerLightIndex(0);
        SetDefaultObjectLightIndex(2);
        ApplyPlayerLight(0);
        tp->exec = AL_RaceMasterExecutor;
        tp->disp = AL_RaceMasterDisplay;
        tp->dest = AL_RaceMasterDest;
        ChaoRaceMasterTask = tp;
        tp->awp = syCalloc(1, 4);
        AL_CreateHoldingChao();
        AL_RaceCreateSelectedEntrants();
        AL_RaceResetFruitTrees();
        switch (AL_GetRaceResultChoice()->course)
        {
        case 8:
        case 9:
            ALO_RaceCreateKarimonoCourseObjects();
            break;
        }
        if (AL_GetRaceResultChoice()->courseEnvironment == 0) AL_RaceCreatePitfalls();
        AL_ResetRaceTime();
        AL_GBAWakeManager();
        AL_CreateSelectInput();
        AL_RaceResetFinishOrder();
        al_race_lifecycle_word_state_01 = AL_IsRaceEnabled();
        SaveAndDisablePlayerTaskCallbacks(0);
        ChaoRaceRecordFinishes = 1;
        workingSavePayload.progress.raceAvailable = 1;
    }
}


#include <chao/race/race_entrant_storage.h>
#include <common/race_camera_event.h>
#include <samt/sonic/chao/chao.h>
#include <include/chao/shared/al_runtime_api.h>
#include <MAIN/stage_setup_api.h>

size_assert(RaceTime, 3);
size_assert(AL_TIME, 3);

RaceCameraSlot RaceCameraSlots[8] __attribute__((aligned(4)));
int ChaostgraceAlRaceLifecycleSignedWordValues_02[8];
u32 RaceCameraFinishSwitchTimer;
u32 RaceCameraRandomSwitchTimer;
task *RaceCameraManagerTask;
AL_TIME ChaostgraceAlRaceLifecycleAlTime;
s32 ChaostgraceAlRaceLifecycleSignedWordStorage_04 __attribute__((aligned(8)));
NJS_POINT2 RaceMapRunnerPositions[8];
NJS_TEXLIST *RaceMapTextureList __attribute__((aligned(8)));

s32 ChaostgraceAlRaceLifecycleSignedWordStorage_03;
RaceTaskEntry ChaostgraceAlRaceLifecycleRaceTaskEntryValues[8] __attribute__((aligned(8)));
u16 ChaostgraceAlRaceLifecycleUnsignedShortStorage;
task *ChaostgraceAlRaceLifecycleTaskPointer __attribute__((aligned(8)));
task *ChaoRaceKarimonoToyTasks[8];
int ChaoRaceKarimonoQuestionIndex;
task *ChaoRaceKarimonoPositionOwners[4];
task *ChaoRaceKarimonoWaitingEntrants[4];
s32 ChaostgraceAlRaceLifecycleSignedWordValues_01[4] __attribute__((aligned(8)));
s8 ChaostgraceAlRaceLifecycleSignedByteStorage;
u8 ChaostgraceAlRaceLifecycleByteValues[8];

RaceRank ChaoRaceEntrants[8];
RaceTime ChaoRaceFirstFinishTime __attribute__((aligned(4)));
RaceTime ChaoRacePlayerFinishTime __attribute__((aligned(4)));
OBJ_EDITTABLE *ChaostgraceAlRaceLifecyclePlacementCatalogPointer;
int ChaostgraceAlRaceLifecycleSignedWordStorage_02;
int ChaostgraceAlRaceLifecycleSignedWordStorage_01;
int ChaoRaceFinishedCount;
task *ChaostgraceAlRaceLifecycleTaskPointers[8];
int al_race_lifecycle_word_state_03;
int al_race_lifecycle_word_state_02;
int al_race_lifecycle_word_state_01;
task *ChaoRaceMasterTask;

/* Typed race resources recovered from actual SDK layouts and consumers. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njdraw.h>
#include <samt/sonic/light.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/motion.h>
#include <samt/sonic/camera.h>
#include <chao/race/race_start.h>

extern NJS_TEXLIST **ChaostgraceAlRaceLifecycleTextureListPointers_02[2];
extern TEX_PVMTABLE ChaostgraceAlRaceLifecycleTextureArchives[2];

extern NJS_POINT3 ChaostgraceAlRaceLifecyclePositions_01[8];
extern NJS_POINT3 ChaostgraceAlRaceLifecyclePositions_02[8];
extern char chao_stg_race_chao_set_race_land_neut_bin_name[];
extern char chao_stg_race_chao_set_race_land_hero_bin_name[];
extern char chao_stg_race_chao_set_race_land_dark_bin_name[];
extern char chao_stg_race_beg_swm_name[];
extern char chao_stg_race_beg_fly_name[];
extern char chao_stg_race_beg_run_name[];
extern char chao_stg_race_beg_pow_name[];
extern char chao_stg_race_jwl_swm_name[];
extern char chao_stg_race_jwl_fly_name[];
extern char chao_stg_race_jwl_run_name[];
extern char chao_stg_race_jwl_pow_name[];
extern char chao_stg_race_jwl_il_name[];
extern char chao_stg_race_jwl_lng_name[];
extern char chao_stg_race_chao_stg_race_neut_name[];
extern char chao_stg_race_chao_stg_race_hero_name[];
extern char chao_stg_race_chao_stg_race_dark_name[];
extern char chao_stg_race_chao_set_race_name[];
extern char ChaostgraceAlRaceLifecycleCharacters_25[];
extern char texarchive_al_race_obj_n_tex[];
extern char chao_stg_race_al_race_water_tex_name[];
extern char texarchive_al_race_obj_h_tex[];
extern char chao_stg_race_al_race_water_hero_tex_name[];
extern char texarchive_al_race_obj_d_tex[];
extern char chao_stg_race_al_race_water_dark_tex_name[];
extern char texarchive_al_race_adv_tex[];
extern char texarchive_al_race_obj_c_tex[];
extern f32 chaoRaceObstacleSpringRestScaleY;
extern f32 chaoRaceObstacleSpringStiffness;
extern f32 chaoRaceObstacleSpringVelocityDamping;
extern f32 chaoRaceObstacleShrinkScaleFactor;
extern NJS_TEXLIST texlist_al_toy;
extern NJS_CNK_OBJECT al_sonic_doll_root;
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_01;
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_02;
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_03;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_28;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_29;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_30;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_31;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_32;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_33;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_34;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_35;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_36;
extern NJS_TEXLIST texlist_al_race_obj_c_tex;
extern NJS_TEXLIST texlist_al_race_obj_n_tex;
extern NJS_TEXLIST texlist_al_race_obj_h_tex;
extern NJS_TEXLIST texlist_al_race_obj_d_tex;
extern NJS_TEXLIST SparkParticleTextureList;
extern NJS_TEXLIST ChaostgraceAlRaceWaterColumnTexturesTextureList;
extern NJS_CNK_OBJECT chaostgrace_al_race_toy_models_object_01;
extern NJS_CNK_OBJECT chaostgrace_al_race_toy_models_object_02;
extern NJS_CNK_OBJECT chaostgrace_al_race_toy_models_object_03;
extern const GJS_OBJECT object_al_race_neut_land_100;
extern const GJS_OBJECT object_al_race_neut_land_099;
extern const GJS_OBJECT object_al_race_neut_land_098;
extern const GJS_OBJECT object_al_race_neut_land_097;
extern const GJS_OBJECT object_al_race_neut_land_096;
extern const GJS_OBJECT object_al_race_neut_land_095;
extern const GJS_OBJECT object_al_race_neut_land_094;
extern const GJS_OBJECT object_al_race_neut_land_093;

NJS_TEXLIST *ChaostgraceAlRaceLifecycleTextureListPointers_01[3] = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceLifecycleTextureListPointers_01.inc"
    ChaostgraceAlRaceLifecycleTextureListPointers_01_fields_0(&ChaostgraceAlRaceWaterColumnTexturesTextureList, &SparkParticleTextureList),
};

NJS_TEXLIST **ChaostgraceAlRaceLifecycleTextureListPointers_02[2] = {ChaostgraceAlRaceLifecycleTextureListPointers_01, 0};

char texname_al_race_barria_n01[] = {
ASSET_texname_al_race_barria_n01
};

char texname_al_race_barria_n02[] = {
ASSET_texname_al_race_barria_n02
};

char texname_al_race_barria_n03[] = {
ASSET_texname_al_race_barria_n03
};

char texname_al_race_barria_n04[] = {
ASSET_texname_al_race_barria_n04
};

char texname_al_race_barria_n05[] = {
ASSET_texname_al_race_barria_n05
};

char texname_al_race_barria_n06[] = {
ASSET_texname_al_race_barria_n06
};

char texname_al_race_barria_n07[] = {
ASSET_texname_al_race_barria_n07
};

char texname_al_race_barria_n08[] = {
ASSET_texname_al_race_barria_n08
};

char texname_al_race_barria_t01[] = {
ASSET_texname_al_race_barria_t01
};

char texname_al_race_barria_t02[] = {
ASSET_texname_al_race_barria_t02
};

char texname_al_race_barria_t03[] = {
ASSET_texname_al_race_barria_t03
};

char texname_al_race_barria_t04[] = {
ASSET_texname_al_race_barria_t04
};

char texname_al_race_barria_t05[] = {
ASSET_texname_al_race_barria_t05
};

char texname_al_race_barria_t06[] = {
ASSET_texname_al_race_barria_t06
};

char texname_al_race_barria_t07[] = {
ASSET_texname_al_race_barria_t07
};

char texname_al_race_barria_t08[] = {
ASSET_texname_al_race_barria_t08
};

char texname_al_race_barria_t09[] = {
ASSET_texname_al_race_barria_t09
};

char texname_al_race_barria_t10[] = {
ASSET_texname_al_race_barria_t10
};

char texname_al_race_barria_t11[] = {
ASSET_texname_al_race_barria_t11
};

char texname_al_race_bomb01[] = {
ASSET_texname_al_race_bomb01
};

char texname_al_race_bomb02[] = {
ASSET_texname_al_race_bomb02
};

char texname_al_race_bomb03[] = {
ASSET_texname_al_race_bomb03
};

char texname_al_race_bomb04[] = {
ASSET_texname_al_race_bomb04
};

char texname_al_race_bomb05[] = {
ASSET_texname_al_race_bomb05
};

char texname_al_race_bomb06[] = {
ASSET_texname_al_race_bomb06
};

char texname_al_race_bomb07[] = {
ASSET_texname_al_race_bomb07
};

char texname_al_race_bomb08[] = {
ASSET_texname_al_race_bomb08
};

char texname_al_race_bomb09[] = {
ASSET_texname_al_race_bomb09
};

char texname_al_race_bomb10[] = {
ASSET_texname_al_race_bomb10
};

char texname_al_race_bomb11[] = {
ASSET_texname_al_race_bomb11
};

char texname_al_race_bomb12[] = {
ASSET_texname_al_race_bomb12
};

char texname_al_race_bomb13[] = {
ASSET_texname_al_race_bomb13
};

char texname_al_race_bomb14[] = {
ASSET_texname_al_race_bomb14
};

char texname_al_race_bomb15[] = {
ASSET_texname_al_race_bomb15
};

char texname_al_race_bomb16[] = {
ASSET_texname_al_race_bomb16
};

char texname_al_race_bubble[] = {
ASSET_texname_al_race_bubble
};

char texname_al_race_dust01[] = {
ASSET_texname_al_race_dust01
};

char texname_al_race_dust02[] = {
ASSET_texname_al_race_dust02
};

char texname_al_race_dust03[] = {
ASSET_texname_al_race_dust03
};

char texname_al_race_dust04[] = {
ASSET_texname_al_race_dust04
};

char texname_al_race_dust05[] = {
ASSET_texname_al_race_dust05
};

char texname_al_race_dust06[] = {
ASSET_texname_al_race_dust06
};

char texname_al_race_dust07[] = {
ASSET_texname_al_race_dust07
};

char texname_al_race_dust08[] = {
ASSET_texname_al_race_dust08
};

char texname_al_race_exp01[] = {
ASSET_texname_al_race_exp01
};

char texname_al_race_exp02[] = {
ASSET_texname_al_race_exp02
};

char texname_al_race_exp03[] = {
ASSET_texname_al_race_exp03
};

char texname_al_race_exp04[] = {
ASSET_texname_al_race_exp04
};

char texname_al_race_exp05[] = {
ASSET_texname_al_race_exp05
};

char texname_al_race_exp06[] = {
ASSET_texname_al_race_exp06
};

char texname_al_race_exp07[] = {
ASSET_texname_al_race_exp07
};

char texname_al_race_exp08[] = {
ASSET_texname_al_race_exp08
};

char texname_al_race_flame01[] = {
ASSET_texname_al_race_flame01
};

char texname_al_race_flame02[] = {
ASSET_texname_al_race_flame02
};

char texname_al_race_flame03[] = {
ASSET_texname_al_race_flame03
};

char texname_al_race_flame04[] = {
ASSET_texname_al_race_flame04
};

char texname_al_race_flame05[] = {
ASSET_texname_al_race_flame05
};

char texname_al_race_flame06[] = {
ASSET_texname_al_race_flame06
};

char texname_al_race_flame07[] = {
ASSET_texname_al_race_flame07
};

char texname_al_race_flame08[] = {
ASSET_texname_al_race_flame08
};

char texname_al_race_flame09[] = {
ASSET_texname_al_race_flame09
};

char texname_al_race_flame10[] = {
ASSET_texname_al_race_flame10
};

char chaostgrace_al_race_lifecycle_kiran01_texture_name[] = {
ASSET_chaostgrace_al_race_lifecycle_kiran01_texture_name
};

char chaostgrace_al_race_lifecycle_kiran02_texture_name[] = {
ASSET_chaostgrace_al_race_lifecycle_kiran02_texture_name
};

char chaostgrace_al_race_lifecycle_kiran03_texture_name[] = {
ASSET_chaostgrace_al_race_lifecycle_kiran03_texture_name
};

char chaostgrace_al_race_lifecycle_kiran04_texture_name[] = {
ASSET_chaostgrace_al_race_lifecycle_kiran04_texture_name
};

char texname_al_race_lens01[] = {
ASSET_texname_al_race_lens01
};

char texname_al_race_lens02[] = {
ASSET_texname_al_race_lens02
};

char texname_al_race_lens03[] = {
ASSET_texname_al_race_lens03
};

char texname_al_race_lens04[] = {
ASSET_texname_al_race_lens04
};

char texname_al_race_lens05[] = {
ASSET_texname_al_race_lens05
};

char texname_al_race_lens06[] = {
ASSET_texname_al_race_lens06
};

char texname_al_race_lens07[] = {
ASSET_texname_al_race_lens07
};

char texname_al_race_muteki01[] = {
ASSET_texname_al_race_muteki01
};

char texname_al_race_muteki02[] = {
ASSET_texname_al_race_muteki02
};

char texname_al_race_muteki03[] = {
ASSET_texname_al_race_muteki03
};

char texname_al_race_muteki04[] = {
ASSET_texname_al_race_muteki04
};

char texname_al_race_muteki05[] = {
ASSET_texname_al_race_muteki05
};

char texname_al_race_muteki06[] = {
ASSET_texname_al_race_muteki06
};

char texname_al_race_muteki07[] = {
ASSET_texname_al_race_muteki07
};

char texname_al_race_muteki08[] = {
ASSET_texname_al_race_muteki08
};

char texname_al_race_mutekiball[] = {
ASSET_texname_al_race_mutekiball
};

char texname_al_race_p_exp[] = {
ASSET_texname_al_race_p_exp
};

char texname_al_race_pan_jetb01[] = {
ASSET_texname_al_race_pan_jetb01
};

char texname_al_race_pan_jetb02[] = {
ASSET_texname_al_race_pan_jetb02
};

char texname_al_race_pan_jetb03[] = {
ASSET_texname_al_race_pan_jetb03
};

char texname_al_race_panlight[] = {
ASSET_texname_al_race_panlight
};

char texname_al_race_ring01[] = {
ASSET_texname_al_race_ring01
};

char texname_al_race_ring02[] = {
ASSET_texname_al_race_ring02
};

char texname_al_race_ring03[] = {
ASSET_texname_al_race_ring03
};

char texname_al_race_ring04[] = {
ASSET_texname_al_race_ring04
};

char texname_al_race_ring05[] = {
ASSET_texname_al_race_ring05
};

char texname_al_race_ring06[] = {
ASSET_texname_al_race_ring06
};

char texname_al_race_ring07[] = {
ASSET_texname_al_race_ring07
};

char texname_al_race_ring08[] = {
ASSET_texname_al_race_ring08
};

char texname_al_race_roketthrust01[] = {
ASSET_texname_al_race_roketthrust01
};

char texname_al_race_roketthrust02[] = {
ASSET_texname_al_race_roketthrust02
};

char texname_al_race_roketthrust03[] = {
ASSET_texname_al_race_roketthrust03
};

char texname_al_race_roketthrust04[] = {
ASSET_texname_al_race_roketthrust04
};

char texname_al_race_roketthrust05[] = {
ASSET_texname_al_race_roketthrust05
};

char texname_al_race_roketthrust06[] = {
ASSET_texname_al_race_roketthrust06
};

char texname_al_race_roketthrust07[] = {
ASSET_texname_al_race_roketthrust07
};

char texname_al_race_roketthrust08[] = {
ASSET_texname_al_race_roketthrust08
};

char texname_al_race_snowp01[] = {
ASSET_texname_al_race_snowp01
};

char texname_al_race_snowp02[] = {
ASSET_texname_al_race_snowp02
};

char texname_al_race_snowp03[] = {
ASSET_texname_al_race_snowp03
};

char texname_al_race_snowp04[] = {
ASSET_texname_al_race_snowp04
};

char texname_al_race_snowp05[] = {
ASSET_texname_al_race_snowp05
};

char texname_al_race_snowp06[] = {
ASSET_texname_al_race_snowp06
};

char texname_al_race_snowp07[] = {
ASSET_texname_al_race_snowp07
};

char texname_al_race_snowp08[] = {
ASSET_texname_al_race_snowp08
};

char texname_al_race_splash_a01[] = {
ASSET_texname_al_race_splash_a01
};

char texname_al_race_splash_a02[] = {
ASSET_texname_al_race_splash_a02
};

char texname_al_race_splash_a03[] = {
ASSET_texname_al_race_splash_a03
};

char texname_al_race_splash_a04[] = {
ASSET_texname_al_race_splash_a04
};

char texname_al_race_splash_a05[] = {
ASSET_texname_al_race_splash_a05
};

char texname_al_race_splash_a06[] = {
ASSET_texname_al_race_splash_a06
};

char texname_al_race_splash_a07[] = {
ASSET_texname_al_race_splash_a07
};

char texname_al_race_splash_a08[] = {
ASSET_texname_al_race_splash_a08
};

char texname_al_race_tsuchi_yama[] = {
ASSET_texname_al_race_tsuchi_yama
};

char chaostgrace_al_race_lifecycle_watercolumn01_texture_name[] = {
ASSET_chaostgrace_al_race_lifecycle_watercolumn01_texture_name
};

NJS_TEXNAME chaostgrace_al_race_lifecycle_texture_descriptors[121] = {
#include "assets/ChaoStgRace/chaostgrace_al_race_lifecycle_texture_descriptors.inc"
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_0(texname_al_race_barria_n01) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_1(texname_al_race_barria_n02) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_2(texname_al_race_barria_n03) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_3(texname_al_race_barria_n04) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_4(texname_al_race_barria_n05) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_5(texname_al_race_barria_n06) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_6(texname_al_race_barria_n07) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_7(texname_al_race_barria_n08) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_8(texname_al_race_barria_t01) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_9(texname_al_race_barria_t02) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_10(texname_al_race_barria_t03) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_11(texname_al_race_barria_t04) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_12(texname_al_race_barria_t05) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_13(texname_al_race_barria_t06) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_14(texname_al_race_barria_t07) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_15(texname_al_race_barria_t08) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_16(texname_al_race_barria_t09) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_17(texname_al_race_barria_t10) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_18(texname_al_race_barria_t11) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_19(texname_al_race_bomb01) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_20(texname_al_race_bomb02) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_21(texname_al_race_bomb03) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_22(texname_al_race_bomb04) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_23(texname_al_race_bomb05) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_24(texname_al_race_bomb06) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_25(texname_al_race_bomb07) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_26(texname_al_race_bomb08) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_27(texname_al_race_bomb09) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_28(texname_al_race_bomb10) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_29(texname_al_race_bomb11) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_30(texname_al_race_bomb12) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_31(texname_al_race_bomb13) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_32(texname_al_race_bomb14) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_33(texname_al_race_bomb15) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_34(texname_al_race_bomb16) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_35(texname_al_race_bubble) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_36(texname_al_race_dust01) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_37(texname_al_race_dust02) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_38(texname_al_race_dust03) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_39(texname_al_race_dust04) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_40(texname_al_race_dust05) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_41(texname_al_race_dust06) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_42(texname_al_race_dust07) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_43(texname_al_race_dust08) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_44(texname_al_race_exp01) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_45(texname_al_race_exp02) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_46(texname_al_race_exp03) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_47(texname_al_race_exp04) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_48(texname_al_race_exp05) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_49(texname_al_race_exp06) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_50(texname_al_race_exp07) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_51(texname_al_race_exp08) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_52(texname_al_race_flame01) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_53(texname_al_race_flame02) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_54(texname_al_race_flame03) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_55(texname_al_race_flame04) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_56(texname_al_race_flame05) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_57(texname_al_race_flame06) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_58(texname_al_race_flame07) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_59(texname_al_race_flame08) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_60(texname_al_race_flame09) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_61(texname_al_race_flame10) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_62(chaostgrace_al_race_lifecycle_kiran01_texture_name) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_63(chaostgrace_al_race_lifecycle_kiran02_texture_name) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_64(chaostgrace_al_race_lifecycle_kiran03_texture_name) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_65(chaostgrace_al_race_lifecycle_kiran04_texture_name) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_66(texname_al_race_lens01) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_67(texname_al_race_lens02) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_68(texname_al_race_lens03) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_69(texname_al_race_lens04) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_70(texname_al_race_lens05) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_71(texname_al_race_lens06) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_72(texname_al_race_lens07) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_73(texname_al_race_muteki01) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_74(texname_al_race_muteki02) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_75(texname_al_race_muteki03) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_76(texname_al_race_muteki04) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_77(texname_al_race_muteki05) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_78(texname_al_race_muteki06) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_79(texname_al_race_muteki07) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_80(texname_al_race_muteki08) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_81(texname_al_race_mutekiball) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_82(texname_al_race_p_exp) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_83(texname_al_race_pan_jetb01) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_84(texname_al_race_pan_jetb02) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_85(texname_al_race_pan_jetb03) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_86(texname_al_race_panlight) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_87(texname_al_race_ring01) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_88(texname_al_race_ring02) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_89(texname_al_race_ring03) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_90(texname_al_race_ring04) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_91(texname_al_race_ring05) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_92(texname_al_race_ring06) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_93(texname_al_race_ring07) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_94(texname_al_race_ring08) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_95(texname_al_race_roketthrust01) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_96(texname_al_race_roketthrust02) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_97(texname_al_race_roketthrust03) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_98(texname_al_race_roketthrust04) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_99(texname_al_race_roketthrust05) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_100(texname_al_race_roketthrust06) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_101(texname_al_race_roketthrust07) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_102(texname_al_race_roketthrust08) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_103(texname_al_race_snowp01) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_104(texname_al_race_snowp02) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_105(texname_al_race_snowp03) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_106(texname_al_race_snowp04) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_107(texname_al_race_snowp05) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_108(texname_al_race_snowp06) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_109(texname_al_race_snowp07) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_110(texname_al_race_snowp08) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_111(texname_al_race_splash_a01) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_112(texname_al_race_splash_a02) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_113(texname_al_race_splash_a03) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_114(texname_al_race_splash_a04) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_115(texname_al_race_splash_a05) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_116(texname_al_race_splash_a06) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_117(texname_al_race_splash_a07) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_118(texname_al_race_splash_a08) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_119(texname_al_race_tsuchi_yama) },
    { chaostgrace_al_race_lifecycle_texture_descriptors_fields_120(chaostgrace_al_race_lifecycle_watercolumn01_texture_name) },
};

NJS_TEXLIST ChaostgraceAlRaceLifecycleTextureList = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceLifecycleTextureList.inc"
    ChaostgraceAlRaceLifecycleTextureList_fields_0(chaostgrace_al_race_lifecycle_texture_descriptors)
};

char chao_stg_race_efftex_common_name[] = {
ASSET_chao_stg_race_efftex_common_name
};

TEX_PVMTABLE ChaostgraceAlRaceLifecycleTextureArchives[2] = {{chao_stg_race_efftex_common_name, &ChaostgraceAlRaceLifecycleTextureList}, {0, 0}};

RaceStart ChaostgraceAlRaceLifecycleRaceStartValues[10] = {
ASSET_ChaostgraceAlRaceLifecycleRaceStartValues
};

NJS_POINT3 ChaostgraceAlRaceLifecyclePositions_01[8] = {
ASSET_ChaostgraceAlRaceLifecyclePositions_01
};

NJS_POINT3 ChaostgraceAlRaceLifecyclePositions_02[8] = {
ASSET_ChaostgraceAlRaceLifecyclePositions_02
};

char chao_stg_race_chao_set_race_land_neut_bin_name[] = {
ASSET_chao_stg_race_chao_set_race_land_neut_bin_name
};

char chao_stg_race_chao_set_race_land_hero_bin_name[] = {
ASSET_chao_stg_race_chao_set_race_land_hero_bin_name
};

char chao_stg_race_chao_set_race_land_dark_bin_name[] = {
ASSET_chao_stg_race_chao_set_race_land_dark_bin_name
};

char chao_stg_race_beg_swm_name[] = {
ASSET_chao_stg_race_beg_swm_name
};

char chao_stg_race_beg_fly_name[] = {
ASSET_chao_stg_race_beg_fly_name
};

char chao_stg_race_beg_run_name[] = {
ASSET_chao_stg_race_beg_run_name
};

char chao_stg_race_beg_pow_name[] = {
ASSET_chao_stg_race_beg_pow_name
};

char chao_stg_race_jwl_swm_name[] = {
ASSET_chao_stg_race_jwl_swm_name
};

char chao_stg_race_jwl_fly_name[] = {
ASSET_chao_stg_race_jwl_fly_name
};

char chao_stg_race_jwl_run_name[] = {
ASSET_chao_stg_race_jwl_run_name
};

char chao_stg_race_jwl_pow_name[] = {
ASSET_chao_stg_race_jwl_pow_name
};

char chao_stg_race_jwl_il_name[] = {
ASSET_chao_stg_race_jwl_il_name
};

char chao_stg_race_jwl_lng_name[] = {
ASSET_chao_stg_race_jwl_lng_name
};

char chao_stg_race_chao_stg_race_neut_name[] = {
ASSET_chao_stg_race_chao_stg_race_neut_name
};

char chao_stg_race_chao_stg_race_hero_name[] = {
ASSET_chao_stg_race_chao_stg_race_hero_name
};

char chao_stg_race_chao_stg_race_dark_name[] = {
ASSET_chao_stg_race_chao_stg_race_dark_name
};

char chao_stg_race_chao_set_race_name[] = {
ASSET_chao_stg_race_chao_set_race_name
};

char ChaostgraceAlRaceLifecycleCharacters_25[] = {
ASSET_ChaostgraceAlRaceLifecycleCharacters_25
};

char texarchive_al_race_obj_n_tex[] = {
ASSET_texarchive_al_race_obj_n_tex
};

char chao_stg_race_al_race_water_tex_name[] = {
ASSET_chao_stg_race_al_race_water_tex_name
};

char texarchive_al_race_obj_h_tex[] = {
ASSET_texarchive_al_race_obj_h_tex
};

char chao_stg_race_al_race_water_hero_tex_name[] = {
ASSET_chao_stg_race_al_race_water_hero_tex_name
};

char texarchive_al_race_obj_d_tex[] = {
ASSET_texarchive_al_race_obj_d_tex
};

char chao_stg_race_al_race_water_dark_tex_name[] = {
ASSET_chao_stg_race_al_race_water_dark_tex_name
};

char texarchive_al_race_adv_tex[] = {
ASSET_texarchive_al_race_adv_tex
};

char texarchive_al_race_obj_c_tex[] = {
ASSET_texarchive_al_race_obj_c_tex
};
