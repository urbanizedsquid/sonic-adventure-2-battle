

#include <common/task_light.h>
#include <samt/shinobi/sg_maloc.h>


extern const char TaskLightControllerName[];
void EfObjLightExec(task *tp);
void TaskLightControllerDisplay(task *tp);
void TaskLightControllerRelease(task *tp);


// Destroy the active light controller and clear its slot.
void DestroyTaskLightController(void)
{
    if (TaskLightController) { DestroyTask(TaskLightController); TaskLightController =  NULL ; }
}


// Replace the active light controller and allocate work for the new task.
task *CreateTaskLightController(void)
{
    task *tp;

    if (TaskLightController)
        DestroyTask(TaskLightController);
    tp = CreateElementalTask(IM_TWK, LEV_1, EfObjLightExec, TaskLightControllerName);
    TaskLightController = tp;
    if (tp) {
        tp->mwp = syCalloc(1, sizeof(TaskLightInput));
        if (tp->mwp) {
            tp->disp = TaskLightControllerDisplay;
            tp->exec = EfObjLightExec;
            tp->dest = TaskLightControllerRelease;
            TASK_LIGHT_WORK(tp)->count[0] = 0;
            TASK_LIGHT_WORK(tp)->count[1] = 0;
        } else {
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            TaskLightController = NULL;
        }
    }
    return TaskLightController;
}

void TaskLightControllerRelease(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}





#include <samt/ninja/njmatrix.h>
#include <samt/sonic/player.h>
/* Forward declaration of the shared LIGHT record for the copy API. */
struct light;
/* Blend task-local lighting contributions with the channel's global light.
 * The count/16-entry channel layout and descriptive field names are inferred
 * from the original 2-byte count and 512-byte record strides. Weighting uses
 * the cumulative output color at each iteration, as in the original code. */
#include <common/stage/local_light.h>
#include <MAIN/lighting_local.h>
#include <samt/sonic/task.h>
typedef struct LightingInput {
    short count[2];
    Influence entries[2][16];
} LightingInput;
typedef LIGHT Light32;
typedef LIGHT_GC Light48;
extern float fabsf(float);
#define CLAMP_LIGHT_COMPONENT(v) if ((v)>1.0f) (v)=1.0f; if ((v)<0.0f) (v)=0.0f
#define MAG(r, g, b) (fabsf(b) + (fabsf(r) + fabsf(g)))

#include <common/task_light.h>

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


extern signed char playerActiveStageLightIndex[];
extern task *TaskLightController;
extern void SetLightRecord(unsigned long, struct light *);
extern int rand(void);
/* Publish each active player's accumulated light, then empty that channel.
 * The original loop stops at the first absent player. */
void EfObjLightExec(task *tp)
{
    Light32 compact[2];
    Light48 extended[2];
    int channel;
    for (channel = 0; channel < 2 && playertwp[channel]; channel++) {
        if (((LightingInput *)tp->mwp)->count[channel]) {
            if ((s32)light_gc_table[channel].flag & 1) {
                TaskLightBlendGC(tp, &compact[channel], &extended[channel], channel);
                light_gc_table[channel + 6] = extended[channel];
            } else {
                TaskLightBlend(tp, &compact[channel], channel);
                SetLightRecord((unsigned long)(channel + 6), &compact[channel]);
            }
            SetPlayerLightIndex(channel + 6, channel);
            ((LightingInput *)tp->mwp)->count[channel] = 0;
        } else if (playerActiveStageLightIndex[channel] == channel + 6)
            SetPlayerLightIndex(channel, channel);
    }
}

void TaskLightControllerDisplay(task *tp)
{
}
/* Append an influence only when the existing controller has room and the
 * player is within its radius. The original has no lower channel bound. */
Influence *RegisterLocalLight(Influence *input, int channel, Vector *position, float radius)
{
    task *tp = TaskLightController;
    Vector offset;
    float distance;
    float weight;
    Influence *result;
    if (tp && channel <= 1 && ((LightingInput *)tp->mwp)->count[channel] < 16 &&
        playertwp[channel]) {
        offset.x = playertwp[channel]->pos.x - position->x;
        offset.y = playertwp[channel]->pos.y - position->y;
        offset.z = playertwp[channel]->pos.z - position->z;
        distance = njScalor(&offset);
        if (distance < radius) {
            LightingInput *lighting = (LightingInput *)tp->mwp;
            result = &lighting->entries[channel][lighting->count[channel]++];
            *result = *input;
            weight = 1.0f / distance;
            result->direction.x = offset.x * weight;
            result->direction.y = offset.y * weight;
            result->direction.z = offset.z * weight;
            weight = (radius - distance) / radius;
            result->color.x *= weight;
            result->color.y *= weight;
            result->color.z *= weight;
            return result;
        }
    }
    return 0;
}
/* Randomly rotate the influence direction by up to thirty degrees per axis,
 * then scale its color by a random factor in [0.5, 1). */
void DisturbLocalLight(Influence *input)
{
    Vector direction;
    float weight;
    direction.x = input->direction.x;
    direction.y = input->direction.y;
    direction.z = input->direction.z;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, (int)(182.044444f * (60.0f * (0.000030517578125f * (float)rand()) - 30.0f)));
    njRotateX(0, (int)(182.044444f * (60.0f * (0.000030517578125f * (float)rand()) - 30.0f)));
    njCalcVector(0, &direction, &direction);
    njPopMatrix(1);
    input->direction.x = direction.x;
    input->direction.y = direction.y;
    input->direction.z = direction.z;
    weight = 0.5f * (1.0f + 0.000030517578125f * (float)rand());
    input->color.x *= weight;
    input->color.y *= weight;
    input->color.z *= weight;
}

#include <common/task_light.h>

task *TaskLightController;
