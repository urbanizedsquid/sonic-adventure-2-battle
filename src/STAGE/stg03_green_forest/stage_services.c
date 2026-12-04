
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
void LightVolumeInit(task *);
void LightVolumeDisp(task *);
void LightVolumeDest(task *);
void LightVolumeExec(task *);
int LightVolumeContainsPlayer(taskwk *,int);

#include <common/stage_interaction.h>
void CreateTechniqueScoreDisplay(s32 score);
void *OpenStageFileAtOffset(const char *, s32 *);
extern void **omochao_fallback_dialogue_word_state_02;
extern void **omochao_fallback_dialogue_word_state_03;
extern s32 omochao_fallback_dialogue_signed_word_05;
extern s32 omochao_fallback_dialogue_signed_word_06;
extern s32 omochao_fallback_dialogue_signed_word_07[];
extern char green_forest_mhsys_text[];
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









void LightVolumeInit(task *tp) {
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


void StageSequenceTriggerInit(task *tp) {
    taskwk *work=tp->twp;
    int form;
    if (!CheckRangeOut(tp)) {
        if (work->ang.z&1)form=1;
        else form=0;
        work->wtimer=work->ang.x&65535;
        work->ang.x=0;
        work->smode=(signed char)((work->ang.y&0xF0)>>4);
        work->btimer=work->ang.y&15;
        if (work->btimer>10)work->btimer=0;
        work->ang.y&=~255;
        work->ang.z&=~255;
        CCL_Init(tp, &green_forest_MeteorHerdStageServicesCollisionShapes_01[form], 1, 4);
        work->cwp->info->a=work->scl.x;
        work->cwp->info->b=work->scl.y;
        work->cwp->info->c=work->scl.z;
        if (form==0)work->cwp->info->angz=work->ang.z;
        CCL_CalcRangeFromWork(work->cwp);
        tp->exec=StageSequenceTriggerExec;
        tp->disp=StageSequenceTriggerDisp;
        tp->dest=StageSequenceTriggerDest;
    }
}

void StageSequenceTriggerDisp(task *tp) {
}

void StageSequenceTriggerDest(task *tp) {
    taskwk *work=tp->twp;
    if (work->mode==1&&green_forest_stage_services_byte_data==work->smode)green_forest_stage_services_byte_data=-1;
}

void StageSequenceTriggerExec(task *tp) {
    taskwk *work=tp->twp;
    if (work->mode!=1&&CheckRangeOut(tp))return;
    if ((s8)GetSetObjectUserFlag(tp))return;
    if (work->mode==0) {
        if (CCL_IsHitPlayer(tp)&&green_forest_stage_services_byte_data==work->smode-1) {
            green_forest_stage_services_byte_data=work->smode;
            work->mode=1;
        }
    }
    else if (work->mode==1) {
        if (green_forest_stage_services_byte_data!=work->smode) {
            FreeTask(tp);
            SetConditionFlag(tp, 1);
            return;
        }
        if (work->wtimer--==0) {
            FreeTask(tp);
            SetConditionFlag(tp, 1);
            green_forest_stage_services_byte_data=-1;
            if (green_forest_stage_services_signed_halfwords[work->btimer])CreateTechniqueScoreDisplay(green_forest_stage_services_signed_halfwords[work->btimer]);
            return;
        }
    }
    CCL_Entry(tp);
}



GC_INTERACTION_MESSAGES *InteractionGCGetMessages(void) {
 if(omochao_fallback_dialogue_signed_word_06>=0x72)return (GC_INTERACTION_MESSAGES *)((unsigned char *)omochao_fallback_dialogue_word_state_03 + 0x70);
 return 0;
}

const s32 *GetStageUpgradeMessageTable(void) {
    if (omochao_fallback_dialogue_signed_word_06>=0x72)return (const s32 *)((unsigned char *)omochao_fallback_dialogue_word_state_03 + 0xc8);
    return 0;
}

void FreeStageDialogBanks(void) {
    if (omochao_fallback_dialogue_word_state_02) {
        syFree(omochao_fallback_dialogue_word_state_02);
        omochao_fallback_dialogue_word_state_02=0;
        omochao_fallback_dialogue_signed_word_05=-1;
    }
    if (omochao_fallback_dialogue_word_state_03) {
        syFree(omochao_fallback_dialogue_word_state_03);
        omochao_fallback_dialogue_word_state_03=0;
        omochao_fallback_dialogue_signed_word_06=-1;
    }
}

int LoadStageDialogBanks(const char*filename) {
    if (omochao_fallback_dialogue_word_state_02||omochao_fallback_dialogue_word_state_03)return -1;
    omochao_fallback_dialogue_word_state_02=OpenStageFileAtOffset(filename, &omochao_fallback_dialogue_signed_word_05);
    omochao_fallback_dialogue_word_state_03=OpenStageFileAtOffset(green_forest_mhsys_text, &omochao_fallback_dialogue_signed_word_06);
    if (omochao_fallback_dialogue_word_state_02&&omochao_fallback_dialogue_word_state_03)return omochao_fallback_dialogue_signed_word_05+omochao_fallback_dialogue_signed_word_06;
    FreeStageDialogBanks();
    return -1;
}

void SetRelLocal(s32 index, s32 value) {
    if (index<2&&value<4)omochao_fallback_dialogue_signed_word_07[index]=value;
}

/* Keep the Stage03 bindings for the shared provider. */

#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO green_forest_MeteorHerdStageServicesCollisionShapes_01[2] = {
    {0, 4, -16, 0, 3678208, {0.0f, 0.0f, 0.0f}, 1.0f, 1.0f, 1.0f, 0.0f, 0, 0, 0},
    {0, 0, -16, 0, 3678208, {0.0f, 0.0f, 0.0f}, 1.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0},
};

#include <samt/core.h>

s16 green_forest_stage_services_signed_halfwords[11] = {0, 100, 200, 300, 400, 500, 600, 800, 1000, 1500, 2000};
s8 green_forest_stage_services_byte_data = -1;
