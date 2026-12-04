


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
extern float VOLUME_SQRT(float);
void SetPlayerLightIndex(s32 index,s32 player);
extern taskwk *playertwp[];
void VOLUME_CREATE(task *);
void VOLUME_DRAW(task *);
void VOLUME_DESTROY(task *);
void VOLUME_UPDATE(task *);
int VOLUME_CONTAINS(taskwk *,int);

void CreateTechniqueScoreDisplay(s32 score);
void *REL_FILE_PROVIDER(const char *, s32 *);
extern void **omochao_fallback_dialogue_word_state_02;
extern void **omochao_fallback_dialogue_word_state_03;
extern s32 omochao_fallback_dialogue_signed_word_05;
extern s32 omochao_fallback_dialogue_signed_word_06;
extern s32 omochao_fallback_dialogue_signed_word_07[];
extern char REL_FILE_SUFFIX[];
extern CCL_INFO security_hall_upgrade_pickup_and_score_data_collision_shapes[2];
extern signed char security_hall_trigger_active;
extern short security_hall_trigger_actions[];
void ObjectLinklink(task *);
void TimedScoreTriggerDisp(task *);
void TimedScoreTriggerDest(task *);
void TimedScoreTriggerExec(task *);
const s32 *REL_LOCAL_INTS(void);
void REL_FILES_FREE(void);
void REL_LOCAL_SET(s32, s32);
int REL_FILES_LOAD(const char *);



#include <common/stage_dialog_bank.h>











void ObjectLinklink(task *tp) {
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
        CCL_Init(tp, &security_hall_upgrade_pickup_and_score_data_collision_shapes[form], 1, 4);
        work->cwp->info->a=work->scl.x;
        work->cwp->info->b=work->scl.y;
        work->cwp->info->c=work->scl.z;
        if (form==0)work->cwp->info->angz=work->ang.z;
        CCL_CalcRangeFromWork(work->cwp);
        tp->exec=TimedScoreTriggerExec;
        tp->disp=TimedScoreTriggerDisp;
        tp->dest=TimedScoreTriggerDest;
    }
}

void TimedScoreTriggerDisp(task *tp) {
}

void TimedScoreTriggerDest(task *tp) {
    taskwk *work=tp->twp;
    if (work->mode==1&&security_hall_trigger_active==work->smode)security_hall_trigger_active=-1;
}

void TimedScoreTriggerExec(task *tp) {
    taskwk *work=tp->twp;
    if (work->mode!=1&&CheckRangeOut(tp))return;
    if ((s8)GetSetObjectUserFlag(tp))return;
    if (work->mode==0) {
        if (CCL_IsHitPlayer(tp)&&security_hall_trigger_active==work->smode-1) {
            security_hall_trigger_active=work->smode;
            work->mode=1;
        }
    }
    else if (work->mode==1) {
        if (security_hall_trigger_active!=work->smode) {
            FreeTask(tp);
            SetConditionFlag(tp, 1);
            return;
        }
        if (work->wtimer--==0) {
            FreeTask(tp);
            SetConditionFlag(tp, 1);
            security_hall_trigger_active=-1;
            if (security_hall_trigger_actions[work->btimer])CreateTechniqueScoreDisplay(security_hall_trigger_actions[work->btimer]);
            return;
        }
    }
    CCL_Entry(tp);
}
