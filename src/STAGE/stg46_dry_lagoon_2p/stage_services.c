
/* Shared stage-volume implementation; actual module symbol bindings. */

/* Existing volume/trigger/file-cache bodies; shared without profile changes. */
/* Shared implementation of the existing light-volume family. */
#include <include/MAIN/set_manager.h>
#include <MAIN/lighting_local.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <MAIN/c_colli_local.h>
typedef struct LightVolumeState {
    signed char inside[2];
    signed char previous[2];
} LightVolumeState;
size_assert(LightVolumeState, 4);
static_assert(OFFSET_OF(LightVolumeState,inside[0])==0);
static_assert(OFFSET_OF(LightVolumeState,inside[1])==1);
static_assert(OFFSET_OF(LightVolumeState,previous[0])==2);
static_assert(OFFSET_OF(LightVolumeState,previous[1])==3);
extern float sqrtf(float);
void SetPlayerLightIndex(s32 index,s32 player);
extern taskwk *playertwp[];
void ObjectLightSwitch(task *);
void LightVolumeDisp(task *);
void LightVolumeDest(task *);
void LightVolumeExec(task *);
int LightVolumeContainsPlayer(taskwk *,int);

#include <common/stage_interaction.h>
void CreateTechniqueScoreDisplay(s32 score);
void *OpenStageOffsetFile(const char *, s32 *);
extern void **stg46_stage_dialogue_file_state_word_storage_01;
extern void **stg46_stage_dialogue_file_state_word_storage_02;
extern s32 drylagoon_2p_sikake_and_dialog_word_values;
extern s32 drylagoon_2p_sikake_and_dialog_word_values_2;
extern s32 drylagoon_2p_sikake_and_dialog_word_values_3[];
extern char dry_lagoon_2p_sikake_and_dialog_mhsys_name[];
extern CCL_INFO green_forest_MeteorHerdStageServicesCollisionShapes_01[2];
extern signed char green_forest_stage_services_byte_data;
extern short green_forest_stage_services_signed_halfwords[];
void StageSequenceTriggerInit(task *);
void StageSequenceTriggerDisp(task *);
void StageSequenceTriggerDest(task *);
void StageSequenceTriggerExec(task *);
const s32 *GetStageUpgradeMessageTable(void);
void FreeStageDialogBanks(void);
void SetRelLocal(s32, s32);
int LoadStageDialogBanks(const char *);







/* Canonical F008_166CC string-table accessor; the provider relocates 32-bit words. */









void ObjectLightSwitch(task *tp) {
    taskwk *work=tp->twp;
    if (!CheckRangeOut(tp)) {
        LightVolumeState *state=syCalloc(1, 4);
        if (state) {
            tp->awp=(anywk *)state;
            work->btimer=work->ang.x&255;
            work->smode=work->ang.y&255;
            if (work->smode>=3)work->smode=0;
            if (work->smode<0)work->smode=0;
            work->wtimer=work->ang.z&3;
            work->ang.x=0;
            work->ang.y&=~255;
            work->ang.z&=~255;
            state->inside[0]=state->inside[1]=0;
            tp->exec=LightVolumeExec;
            tp->disp=LightVolumeDisp;
            tp->dest=LightVolumeDest;
        }
    }
}

void LightVolumeDisp(task *tp) {
}

void LightVolumeDest(task *tp) {
}

int LightVolumeContainsPlayer(taskwk *volume, int player) {
    taskwk *work=playertwp[player];
    colliwk *collision;
    CCL_INFO *info;
    float radius;
    if (!work)return 0;
    collision=work->cwp;
    if (!collision||!(info=collision->info))return 0;
    switch (volume->wtimer) {
        case 0:radius=njScalor(&volume->scl);
        break;
        case 1:radius=volume->scl.x;
        break;
        case 2:radius=sqrtf(volume->scl.x*volume->scl.x+volume->scl.y*volume->scl.y);
        break;
        default:return 0;
    }
    if (njDistanceP2P(&info->center, &volume->pos)>radius+info->a)return 0;
    switch (volume->wtimer) {
        case 0: {
            NJS_POINT3 point;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateEx(&volume->pos);
            njRotateY(0, volume->ang.y);
            njRotateZ(0, volume->ang.z);
            njInvertMatrix(0);
            njCalcPoint(0, &info->center, &point);
            njPopMatrixEx();
            if (point.x>volume->scl.x+info->a||point.x< -volume->scl.x-info->a||  point.y>volume->scl.y+info->a||point.y< -volume->scl.y-info->a||  point.z>volume->scl.z+info->a||point.z< -volume->scl.z-info->a)return 0;
            break;
        }
        case 1:break;
        case 2: {
            NJS_POINT3 point;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateEx(&volume->pos);
            njRotateY(0, volume->ang.y);
            njRotateX(0, volume->ang.x);
            njRotateZ(0, volume->ang.z);
            njInvertMatrix(0);
            njCalcPoint(0, &info->center, &point);
            njPopMatrixEx();
            if (point.y>volume->scl.y+info->b||point.y< -volume->scl.y-info->b)return 0;
            if (info->a+sqrtf(point.x*point.x+point.z*point.z)>volume->scl.x)return 0;
            break;
        }
        default:return 0;
    }
    return 1;
}

void LightVolumeExec(task *tp) {
    taskwk *work=tp->twp;
    LightVolumeState *state=(LightVolumeState *)tp->awp;
    int i;
    if (!CheckRangeOut(tp)) {
        switch (work->smode) {
            case 0:case 2:  for (i=0;i<2;i++) {
                if (state->inside[i]==1) {
                    int leave=0;
                    if (!LightVolumeContainsPlayer(work, i))leave=1;
                    if (leave==1) {
                        state->inside[i]=0;
                        if (work->smode==2)SetPlayerLightIndex(currentStageLightIndex, i);
                        else SetPlayerLightIndex(state->previous[i], i);
                    }
                }
                else if (LightVolumeContainsPlayer(work, i)) {
                    state->previous[i]=playerActiveStageLightIndex[i];
                    SetPlayerLightIndex(work->btimer, i);
                    state->inside[i]=1;
                }
            }
            break;
            case 1:  if (LightVolumeContainsPlayer(work, 0))SetPlayerLightIndex(work->btimer, 0);
            if (LightVolumeContainsPlayer(work, 1))SetPlayerLightIndex(work->btimer, 1);
            break;
        }
    }
}



GC_INTERACTION_MESSAGES *InteractionGCGetMessages(void) {
 if(drylagoon_2p_sikake_and_dialog_word_values_2>=0x72)return (GC_INTERACTION_MESSAGES *)((unsigned char *)stg46_stage_dialogue_file_state_word_storage_02 + 0x70);
 return 0;
}

const s32 *GetStageUpgradeMessageTable(void) {
    if (drylagoon_2p_sikake_and_dialog_word_values_2>=0x72)return (const s32 *)((unsigned char *)stg46_stage_dialogue_file_state_word_storage_02 + 0xc8);
    return 0;
}

void FreeStageDialogBanks(void) {
    if (stg46_stage_dialogue_file_state_word_storage_01) {
        syFree(stg46_stage_dialogue_file_state_word_storage_01);
        stg46_stage_dialogue_file_state_word_storage_01=0;
        drylagoon_2p_sikake_and_dialog_word_values=-1;
    }
    if (stg46_stage_dialogue_file_state_word_storage_02) {
        syFree(stg46_stage_dialogue_file_state_word_storage_02);
        stg46_stage_dialogue_file_state_word_storage_02=0;
        drylagoon_2p_sikake_and_dialog_word_values_2=-1;
    }
}

int LoadStageDialogBanks(const char*filename) {
    if (stg46_stage_dialogue_file_state_word_storage_01||stg46_stage_dialogue_file_state_word_storage_02)return -1;
    stg46_stage_dialogue_file_state_word_storage_01=OpenStageOffsetFile(filename, &drylagoon_2p_sikake_and_dialog_word_values);
    stg46_stage_dialogue_file_state_word_storage_02=OpenStageOffsetFile(dry_lagoon_2p_sikake_and_dialog_mhsys_name, &drylagoon_2p_sikake_and_dialog_word_values_2);
    if (stg46_stage_dialogue_file_state_word_storage_01&&stg46_stage_dialogue_file_state_word_storage_02)return drylagoon_2p_sikake_and_dialog_word_values+drylagoon_2p_sikake_and_dialog_word_values_2;
    FreeStageDialogBanks();
    return -1;
}

void SetRelLocal(s32 index, s32 value) {
    if (index<2&&value<4)drylagoon_2p_sikake_and_dialog_word_values_3[index]=value;
}



#include <samt/core.h>

void **stg46_stage_dialogue_file_state_word_storage_02;
void **stg46_stage_dialogue_file_state_word_storage_01 ATTRIBUTE_ALIGN(8);
