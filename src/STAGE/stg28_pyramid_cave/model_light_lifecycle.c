#include <samt/core.h>
#include <samt/sonic/task.h>
typedef task Task;
extern int pyramid_cave_global_light_player_hits[2];
extern int pyramid_cave_global_light_previous_hits[2];
extern signed char currentStageLightIndex;
extern void SetPlayerLightIndex(s32 index, s32 player);
void UpdateGlobalLight(Task *task)
{
    int i;
    for (i = 0; i < 2; i++) {
        if (pyramid_cave_global_light_player_hits[i]) {
            if (!pyramid_cave_global_light_previous_hits[i]) SetPlayerLightIndex(5, i);
        } else {
            if (pyramid_cave_global_light_previous_hits[i]) SetPlayerLightIndex(currentStageLightIndex, i);
        }
        pyramid_cave_global_light_previous_hits[i] = pyramid_cave_global_light_player_hits[i];
        pyramid_cave_global_light_player_hits[i] = 0;
    }
}

#include <OBJECT/stg28_model_light_gc.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

extern char ModelLightTaskName[];

typedef char Stage28LightCounts[(sizeof(Stage28LightController) == 0x404 && offsetof(Stage28LightController, count) == 0 && sizeof(((Stage28LightController *)0)->count) == 4 && offsetof(Stage28LightController, entries) == 4) ? 1 : -1];

size_assert(task, 0x50);

static_assert(offsetof(task, mwp) == 0x38);

void DestroyTaskLightController(void)
{
    if (TaskLightController) { DestroyTask(TaskLightController); TaskLightController =  0 ; }
}


task *CreateTaskLightController(void)
{
    task *tp;
    if (TaskLightController) DestroyTask(TaskLightController);
    tp = CreateElementalTask(2, 1, EfObjLightExec, ModelLightTaskName);
    TaskLightController = tp;
    if (tp) {
        tp->mwp = (motionwk *)syCalloc(1, sizeof(Stage28LightController));
        if (tp->mwp) {
            tp->disp = TaskLightDraw;
            tp->exec = EfObjLightExec;
            tp->dest = EfObjLightExec_Destroy;
            STAGE28_LIGHT_WORK(tp)->count[0] = 0;
            STAGE28_LIGHT_WORK(tp)->count[1] = 0;
        } else {
            syFree(tp->mwp);
            tp->mwp = 0;
            DestroyTask(tp);
            TaskLightController = 0;
        }
    }
    return TaskLightController;
}

void EfObjLightExec_Destroy(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  0 ;
}

char ModelLightTaskName[15] __attribute__((aligned(4))) = "EfObjLightExec";



#include "common/task_light.h"
#include <MAIN/prs_archive_scratch.h>
/* Shared lighting bodies, expanded at their owning definition locations. */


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

void TaskLightDraw(task* task)
{
}

LIGHT *TaskLightAddInfluence(const LIGHT *input, int channel, const NJS_VECTOR *position,
                             float radius)
{
    task *task = TaskLightController;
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

void TaskLightRandomize(LIGHT *input)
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


#include <common/task_light.h>

task *TaskLightController;
