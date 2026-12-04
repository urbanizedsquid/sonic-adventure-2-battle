

#include <common/task_light.h>
#include <samt/shinobi/sg_maloc.h>

task *TaskLightController;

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

#include "common/task_light.h"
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

#include <sa2b_types.h>
#include <samt/sonic/light.h>
#include <MAIN/ninja_memory_api.h>
#include <MAIN/subprogram_file_api.h>
#include <string.h>
extern char stage_lighting_filename[32];
extern char StageLightFileSuffix[];
extern LIGHT stageLightRecords[12];
extern LIGHT_GC light_gc_table[12];
#include <common/contact_capture_trail.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <samt/sonic/land.h>

s32 GetShadowPosXYZSpecial(xyyzzxsdwstr *);

#include <MAIN/prs_archive_scratch.h>
/* Shared lighting bodies, expanded at their owning definition locations. */



void EfObjLightExec(task *tp)

{
    LIGHT compact[2];
    LIGHT_GC extended[2];
    int channel;

    /* Stop at the first missing player and preserve all 48 extended light bytes. */
    for (channel = 0; channel < 2 && playertwp[channel]; channel++) {
        if (TASK_LIGHT_WORK(tp)->count[channel]) {
            if (((s32)light_gc_table[channel].flag) & 1) {
                TaskLightBlendGC(tp, &compact[channel], &extended[channel], channel);
                light_gc_table[channel + 6] = extended[channel];
            } else {
                TaskLightBlend(tp, &compact[channel], channel);
                SetLightRecord((unsigned long)(channel + 6), &compact[channel]);
            }
            SetPlayerLightIndex(channel + 6, channel);
            TASK_LIGHT_WORK(tp)->count[channel] = 0;
        } else if (playerActiveStageLightIndex[channel] == channel + 6) {
            SetPlayerLightIndex(channel, channel);
        }
    }
}


void TaskLightControllerDisplay(task* task){}

s32 LoadLightFile(const char *name);
s32 LoadLightFile(const char *name)
{
    char path[32];
    char *dot;
    int length, i;


    strcpy(stage_lighting_filename,name);
    strcpy(path,name);
    dot = strchr(path,'.');
    if (dot) *dot=0;
    strcat(path,StageLightFileSuffix);
    memset(&stageLightRecords,0,32);
    length=ReadResourceFileSize(name,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));
    if(length>0) njMemCopy(&stageLightRecords,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL),length);
    memset(light_gc_table,0,48);
    for(i=0;i<12;i++) {
        light_gc_table[i].x=stageLightRecords[i].x;
        light_gc_table[i].y=stageLightRecords[i].y;
        light_gc_table[i].z=stageLightRecords[i].z;
        light_gc_table[i].lr=stageLightRecords[i].r*stageLightRecords[i].inten;
        light_gc_table[i].lg=stageLightRecords[i].g*stageLightRecords[i].inten;
        light_gc_table[i].lb=stageLightRecords[i].b*stageLightRecords[i].inten;
        light_gc_table[i].ar=stageLightRecords[i].ambient;
        light_gc_table[i].ag=stageLightRecords[i].ambient;
        light_gc_table[i].ab=stageLightRecords[i].ambient;
    }
    length=ReadResourceFileSize(path,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));
    if(length>0) {
        njMemCopy(&light_gc_table,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL),length);
        return 1;
    }
    return 0;
}

void QueryStageContactShadow(const NJS_POINT3 *position, NJS_VECTOR *unused, const NJS_ANGLE3 *angles, ContactWork *work)
{
    float x, y, z;
    int flags;
    NJS_VECTOR local;
    xyyzzxsdwstr *shadow = &work->query;
    local = work->local_offset;
    njPushMatrix(&nj_unit_matrix);
    njRotateZ(0, angles->z);
    njRotateX(0, angles->x);
    njRotateY(0, angles->y);
    njCalcPoint(0, &local, &work->rotated_offset);
    njPopMatrixEx();
    x = position->x + work->rotated_offset.x;
    shadow->pos.x = x;
    y = position->y + work->rotated_offset.y;
    shadow->pos.y = y;
    z = position->z + work->rotated_offset.z;
    shadow->pos.z = z;
    flags = work->flags;
    if (flags & 0x2000) {
        if (GetShadowPosXYZSpecial(shadow)) work->flags |= 0x4000;
        else work->flags &= ~0x4000;
    } else GetShadowPosXYZ(shadow);
}
#undef TASK_LIGHT_CLAMP
#undef RGB_MAG
#undef GC_RGB_MAG
