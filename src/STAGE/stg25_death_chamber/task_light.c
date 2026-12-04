
struct light;
struct njpt3;
struct light *RegisterLocalLight(const struct light *,int,const struct njpt3 *,float);
void DisturbLocalLight(struct light *);
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/light.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>
#include <stddef.h>
/* Actual producer allocates 0x404 bytes: two signed counts and two 16-entry banks. */
typedef struct TaskLightInput {
    s16 count[2];
    LIGHT entries[2][16];
} TaskLightInput;
#define TASK_LIGHT_WORK(tp) ((TaskLightInput *)(tp)->mwp)
size_assert(TaskLightInput,0x404);
size_assert(LIGHT,32);
size_assert(LIGHT_GC,48);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_VECTOR,12);
static_assert(offsetof(TaskLightInput,entries)==4);
static_assert(sizeof(((TaskLightInput *)0)->entries[0])==0x200);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(LIGHT,x)==0);
static_assert(offsetof(LIGHT,inten)==0xC);
static_assert(offsetof(LIGHT,ambient)==0x10);
static_assert(offsetof(LIGHT,r)==0x14);
static_assert(offsetof(LIGHT,g)==0x18);
static_assert(offsetof(LIGHT,b)==0x1C);
static_assert(offsetof(LIGHT_GC,lr)==0xC);
static_assert(offsetof(LIGHT_GC,ar)==0x18);
static_assert(offsetof(LIGHT_GC,flag)==0x24);
static_assert(offsetof(LIGHT_GC,pad)==0x28);
extern LIGHT stageLightRecords[12];
extern LIGHT_GC light_gc_table[12];
extern s8 playerActiveStageLightIndex[2];
/* Eight-byte Original owner, consumed first word is the controller task pointer. */
extern task *death_chamber_task_light_state_task;
f32 fabsf(f32);
void SetLightRecord(u32,LIGHT *);
void SetPlayerLightIndex(s32,s32);

int TaskLightBlend(task *,LIGHT *,int);
int TaskLightBlendGC(task *,LIGHT *,LIGHT_GC *,int);
void EfObjLightExec(task *);
void TaskLightDraw(task *);
#include <samt/shinobi/sg_maloc.h>

task *death_chamber_task_light_state_task;

extern const char ModelLightTaskName[];
void EfObjLightExec(task *tp);
void EfObjLightExec_Display(task *tp);
void TaskLightControllerRelease(task *tp);

#include <stddef.h>
size_assert(task, 0x50);
static_assert(offsetof(task, mwp) == 0x38);

// Destroy the active light controller and clear its slot.
void DestroyTaskLightController(void)
{
    if (death_chamber_task_light_state_task) { DestroyTask(death_chamber_task_light_state_task); death_chamber_task_light_state_task =  NULL ; }
}


// Replace the active light controller and allocate work for the new task.
task *CreateTaskLightController(void)
{
    task *tp;

    if (death_chamber_task_light_state_task)
        DestroyTask(death_chamber_task_light_state_task);
    tp = CreateElementalTask(IM_TWK, LEV_1, EfObjLightExec, ModelLightTaskName);
    death_chamber_task_light_state_task = tp;
    if (tp) {
        tp->mwp = syCalloc(1, sizeof(TaskLightInput));
        if (tp->mwp) {
            tp->disp = EfObjLightExec_Display;
            tp->exec = EfObjLightExec;
            tp->dest = TaskLightControllerRelease;
            TASK_LIGHT_WORK(tp)->count[0] = 0;
            TASK_LIGHT_WORK(tp)->count[1] = 0;
        } else {
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            death_chamber_task_light_state_task = NULL;
        }
    }
    return death_chamber_task_light_state_task;
}

void TaskLightControllerRelease(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}

#define TASK_LIGHT_CLAMP(v) if ((v)>1.0f) (v)=1.0f; if ((v)<0.0f) (v)=0.0f
#define RGB_MAG(p) (fabsf((p)->b)+(fabsf((p)->r)+fabsf((p)->g)))
#define GC_RGB_MAG(p) (fabsf((p)->lb)+(fabsf((p)->lr)+fabsf((p)->lg)))

int TaskLightBlend(task *task, LIGHT *out, int channel)
{
    u8 pad[8]; // stack padding
    NJS_VECTOR direction;
    float total;
    float weight;
    float candidate;
    float fallback;
    float maximum;
    float globalMagnitude;
    int i;
    if (TASK_LIGHT_WORK(task)->count[channel]) {
        out->r = 0.0f;
        out->g = 0.0f;
        out->b = 0.0f;
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        out->inten = 0.0f;
        out->ambient = 0.0f;
        total = 0.0f;
        /* Weight uses the cumulative output color, as in the Original. */
        for (i = 0; i < TASK_LIGHT_WORK(task)->count[channel]; i++) {
            out->r += TASK_LIGHT_WORK(task)->entries[channel][i].r;
            out->g += TASK_LIGHT_WORK(task)->entries[channel][i].g;
            out->b += TASK_LIGHT_WORK(task)->entries[channel][i].b;
            weight = RGB_MAG(out);
            total += weight;
            out->x += TASK_LIGHT_WORK(task)->entries[channel][i].x * weight;
            out->y += TASK_LIGHT_WORK(task)->entries[channel][i].y * weight;
            out->z += TASK_LIGHT_WORK(task)->entries[channel][i].z * weight;
            out->inten += TASK_LIGHT_WORK(task)->entries[channel][i].inten * weight;
            out->ambient += TASK_LIGHT_WORK(task)->entries[channel][i].ambient * weight;
        }
        direction.x = out->x;
        direction.y = out->y;
        direction.z = out->z;
        njUnitVector(&direction);
        candidate = RGB_MAG(out);
        globalMagnitude = RGB_MAG(&stageLightRecords[channel]);
        maximum = candidate + globalMagnitude;
        candidate /= maximum;
        fallback = globalMagnitude / maximum;
        direction.x = direction.x * candidate + fallback * stageLightRecords[channel].x;
        direction.y = direction.y * candidate + fallback * stageLightRecords[channel].y;
        direction.z = direction.z * candidate + fallback * stageLightRecords[channel].z;
        njUnitVector(&direction);
        out->x = direction.x;
        out->y = direction.y;
        out->z = direction.z;
        out->r += stageLightRecords[channel].r;
        out->g += stageLightRecords[channel].g;
        out->b += stageLightRecords[channel].b;
        maximum = out->r;
        if (maximum < out->g)
            maximum = out->g;
        if (maximum < out->b)
            maximum = out->b;
        if (maximum > 1.0f) {
            maximum = 1.0f / maximum;
            out->r *= maximum;
            out->g *= maximum;
            out->b *= maximum;
        }
        out->inten = candidate * (out->inten / total) + fallback * stageLightRecords[channel].inten;
        out->ambient =
            candidate * (out->ambient / total) + fallback * stageLightRecords[channel].ambient;
        TASK_LIGHT_CLAMP(out->r);
        TASK_LIGHT_CLAMP(out->g);
        TASK_LIGHT_CLAMP(out->b);
        TASK_LIGHT_CLAMP(out->inten);
        TASK_LIGHT_CLAMP(out->ambient);
        return 1;
    } else {
        *out = stageLightRecords[channel];
        return 0;
    }
}

int TaskLightBlendGC(task *task, LIGHT *unused, LIGHT_GC *out, int channel)
{
    NJS_VECTOR direction;
    float total;
    float weight;
    float candidate;
    float fallback;
    float maximum;
    float globalMagnitude;
    int i;
    if (TASK_LIGHT_WORK(task)->count[channel]) {
        *out = light_gc_table[channel];
        out->lr = 0.0f;
        out->lg = 0.0f;
        out->lb = 0.0f;
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        out->ar = 0.0f;
        out->ag = 0.0f;
        out->ab = 0.0f;
        total = 0.0f;
        /* Weight uses the cumulative output color, as in the Original. */
        for (i = 0; i < TASK_LIGHT_WORK(task)->count[channel]; i++) {
            out->lr += TASK_LIGHT_WORK(task)->entries[channel][i].r *
                       TASK_LIGHT_WORK(task)->entries[channel][i].inten;
            out->lg += TASK_LIGHT_WORK(task)->entries[channel][i].g *
                       TASK_LIGHT_WORK(task)->entries[channel][i].inten;
            out->lb += TASK_LIGHT_WORK(task)->entries[channel][i].b *
                       TASK_LIGHT_WORK(task)->entries[channel][i].inten;
            weight = GC_RGB_MAG(out);
            total += weight;
            out->x += TASK_LIGHT_WORK(task)->entries[channel][i].x * weight;
            out->y += TASK_LIGHT_WORK(task)->entries[channel][i].y * weight;
            out->z += TASK_LIGHT_WORK(task)->entries[channel][i].z * weight;
            out->ar += TASK_LIGHT_WORK(task)->entries[channel][i].ambient * weight;
            out->ag += TASK_LIGHT_WORK(task)->entries[channel][i].ambient * weight;
            out->ab += TASK_LIGHT_WORK(task)->entries[channel][i].ambient * weight;
        }
        direction.x = out->x;
        direction.y = out->y;
        direction.z = out->z;
        njUnitVector(&direction);
        candidate = GC_RGB_MAG(out);
        globalMagnitude = GC_RGB_MAG(&light_gc_table[channel]);
        maximum = candidate + globalMagnitude;
        candidate /= maximum;
        fallback = globalMagnitude / maximum;
        direction.x = direction.x * candidate + fallback * light_gc_table[channel].x;
        direction.y = direction.y * candidate + fallback * light_gc_table[channel].y;
        direction.z = direction.z * candidate + fallback * light_gc_table[channel].z;
        njUnitVector(&direction);
        out->x = direction.x;
        out->y = direction.y;
        out->z = direction.z;
        out->lr += light_gc_table[channel].lr;
        out->lg += light_gc_table[channel].lg;
        out->lb += light_gc_table[channel].lb;
        maximum = out->lr;
        if (maximum < out->lg)
            maximum = out->lg;
        if (maximum < out->lb)
            maximum = out->lb;
        if (maximum > 1.0f) {
            maximum = 1.0f / maximum;
            out->lr *= maximum;
            out->lg *= maximum;
            out->lb *= maximum;
        }
        out->ar = candidate * (out->ar / total) + fallback * light_gc_table[channel].ar;
        out->ag = candidate * (out->ag / total) + fallback * light_gc_table[channel].ag;
        out->ab = candidate * (out->ab / total) + fallback * light_gc_table[channel].ab;
        TASK_LIGHT_CLAMP(out->lr);
        TASK_LIGHT_CLAMP(out->lg);
        TASK_LIGHT_CLAMP(out->lb);
        TASK_LIGHT_CLAMP(out->ar);
        TASK_LIGHT_CLAMP(out->ag);
        TASK_LIGHT_CLAMP(out->ab);
        return 1;
    } else {
        *out = light_gc_table[channel];
        return 0;
    }
}

void EfObjLightExec(task *tp)
#define STAGE_LIGHT_PUBLISH_COUNT TASK_LIGHT_WORK(tp)->count[channel]
#define STAGE_LIGHT_PUBLISH_GC_FLAG (s32)light_gc_table[channel].flag
#define STAGE_LIGHT_PUBLISH_COMPACT_RECORD &compact[channel]

{
    LIGHT compact[2];
    LIGHT_GC extended[2];
    int channel;

    /* Stop at the first missing player and preserve all 48 extended light bytes. */
    for (channel = 0; channel < 2 && playertwp[channel]; channel++) {
        if (STAGE_LIGHT_PUBLISH_COUNT) {
            if ((STAGE_LIGHT_PUBLISH_GC_FLAG) & 1) {
                TaskLightBlendGC(tp, &compact[channel], &extended[channel], channel);
                light_gc_table[channel + 6] = extended[channel];
            } else {
                TaskLightBlend(tp, &compact[channel], channel);
                SetLightRecord((unsigned long)(channel + 6), STAGE_LIGHT_PUBLISH_COMPACT_RECORD);
            }
            SetPlayerLightIndex(channel + 6, channel);
            STAGE_LIGHT_PUBLISH_COUNT = 0;
        } else if (playerActiveStageLightIndex[channel] == channel + 6) {
            SetPlayerLightIndex(channel, channel);
        }
    }
}

#undef STAGE_LIGHT_PUBLISH_COMPACT_RECORD
#undef STAGE_LIGHT_PUBLISH_GC_FLAG
#undef STAGE_LIGHT_PUBLISH_COUNT

void EfObjLightExec_Display(task *task)
{
}

LIGHT *RegisterLocalLight(const LIGHT *input, int channel, const NJS_VECTOR *position,
                             float radius)
{
    task *task = death_chamber_task_light_state_task;
    NJS_VECTOR offset;
    float distance;
    float weight;
    LIGHT *result;
    /* Preserve the missing lower channel bound and zero-distance division. */
    if (task && channel <= 1 && TASK_LIGHT_WORK(task)->count[channel] < 16 && playertwp[channel]) {
        offset.x = playertwp[channel]->pos.x - position->x;
        offset.y = playertwp[channel]->pos.y - position->y;
        offset.z = playertwp[channel]->pos.z - position->z;
        distance = njScalor(&offset);
        if (distance < radius) {
            result =
                &TASK_LIGHT_WORK(task)->entries[channel][TASK_LIGHT_WORK(task)->count[channel]++];
            *result = *input;
            weight = 1.0f / distance;
            result->x = offset.x * weight;
            result->y = offset.y * weight;
            result->z = offset.z * weight;
            weight = (radius - distance) / radius;
            result->r *= weight;
            result->g *= weight;
            result->b *= weight;
            return result;
        }
    }
    return 0;
}

void DisturbLocalLight(LIGHT *input)
{
    NJS_VECTOR direction;
    float weight;
    direction.x = input->x;
    direction.y = input->y;
    direction.z = input->z;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, (int)(182.044444f * (60.0f * (0.000030517578125f * (float)rand()) - 30.0f)));
    njRotateX(0, (int)(182.044444f * (60.0f * (0.000030517578125f * (float)rand()) - 30.0f)));
    njCalcVector(0, &direction, &direction);
    njPopMatrix(1);
    input->x = direction.x;
    input->y = direction.y;
    input->z = direction.z;
    weight = 0.5f * (1.0f + 0.000030517578125f * (float)rand());
    input->r *= weight;
    input->g *= weight;
    input->b *= weight;
}
#undef TASK_LIGHT_CLAMP
#undef RGB_MAG
#undef GC_RGB_MAG
