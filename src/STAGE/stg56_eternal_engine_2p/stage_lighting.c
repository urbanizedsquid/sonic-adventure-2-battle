#include <STAGE/eternal_engine_2p/lighting_types.h>
#include <STAGE/eternal_engine_2p/scene.h>
#include <STAGE/eternal_engine_2p/omochao.h>
#include <STAGE/eternal_engine_2p/capsules.h>
#include <STAGE/eternal_engine_2p/lighting.h>
#include <STAGE/eternal_engine_2p/contact.h>
#include <common/enemy_work.h>
#include <sa2b_types.h>
#include <samt/sonic/light.h>
#include <MAIN/ninja_memory_api.h>
#include <MAIN/subprogram_file_api.h>
#include <string.h>
extern char stage_lighting_filename[32];
extern char stg56_gc_bin_name[];
extern LIGHT stageLightRecords[12];
extern LIGHT_GC light_gc_table[12];
#include <MAIN/prs_archive_scratch.h>
/* Shared lighting bodies, expanded at their owning definition locations. */



void DestroyTaskLightController(void)
{
    if (EternalEngine2pTaskLightController)
  {
        DestroyTask(EternalEngine2pTaskLightController);
        EternalEngine2pTaskLightController = 0;
    }
}

task *CreateTaskLightController(void)
{
    task *tp;
    if (EternalEngine2pTaskLightController)
        DestroyTask(EternalEngine2pTaskLightController);
    tp = CreateElementalTask(2, 1, EfObjLightExec, eternal_engine_2p_stage_efobjlightexec_name);
    EternalEngine2pTaskLightController = tp;
    if (tp)
  {
        tp->mwp = syCalloc(1, sizeof(StageLightInput));
        if ((StageLightInput *)tp->mwp)
    {
            tp->disp = TaskLightControllerDisp;
            tp->exec = EfObjLightExec;
            tp->dest = EfObjLightExec_Destroy;
            ((StageLightInput *)tp->mwp)->count[0] = 0;
            ((StageLightInput *)tp->mwp)->count[1] = 0;
        }
    else
    {
            syFree((StageLightInput *)tp->mwp);
            tp->mwp = 0;
            DestroyTask(tp);
            EternalEngine2pTaskLightController = 0;
        }
    }
    return EternalEngine2pTaskLightController;
}

void EfObjLightExec_Destroy(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  0 ;
}

/** Mix the local lights with one player's stage light and keep the brightest color channel in range. */
int TaskLightBlend(task *tp, LIGHT *result, int player)
{
    StageLightInput *work = (StageLightInput *)tp->mwp;
    if (work->count[player])
  {
        NJS_VECTOR direction;
        float total;
        float weight;
        float added;
        float base;
        float sum;
        float maximum;
        int i;
        result->r = 0.0f;
        result->g = 0.0f;
        result->b = 0.0f;
        result->x = 0.0f;
        result->y = 0.0f;
        result->z = 0.0f;
        result->inten = 0.0f;
        result->ambient = 0.0f;
        total = 0.0f;
        for (i = 0; i < ((StageLightInput *)tp->mwp)->count[player]; ++i)
    {
            result->r += ((StageLightInput *)tp->mwp)->entries[player][i].r;
            result->g += ((StageLightInput *)tp->mwp)->entries[player][i].g;
            result->b += ((StageLightInput *)tp->mwp)->entries[player][i].b;
            weight = (fabsf(result->r) + fabsf(result->g)) + fabsf(result->b);
            total += weight;
            result->x += ((StageLightInput *)tp->mwp)->entries[player][i].x * weight;
            result->y += ((StageLightInput *)tp->mwp)->entries[player][i].y * weight;
            result->z += ((StageLightInput *)tp->mwp)->entries[player][i].z * weight;
            result->inten += ((StageLightInput *)tp->mwp)->entries[player][i].inten * weight;
            result->ambient += ((StageLightInput *)tp->mwp)->entries[player][i].ambient * weight;
        }

        direction.x = result->x;
        direction.y = result->y;
        direction.z = result->z;
        njUnitVector(&direction);
        added = (fabsf(result->r) + fabsf(result->g)) + fabsf(result->b);
        sum = (fabsf(stageLightRecords[player].r) + fabsf(stageLightRecords[player].g)) + fabsf(stageLightRecords[player].b);
        weight = added + sum;
        added /= weight;
        base = sum / weight;
        direction.x = (direction.x * added) + (base * stageLightRecords[player].x);
        direction.y = (direction.y * added) + (base * stageLightRecords[player].y);
        direction.z = (direction.z * added) + (base * stageLightRecords[player].z);
        njUnitVector(&direction);
        result->x = direction.x;
        result->y = direction.y;
        result->z = direction.z;
        result->r += stageLightRecords[player].r;
        result->g += stageLightRecords[player].g;
        result->b += stageLightRecords[player].b;
        if ((maximum = result->r) < result->g)
            maximum = result->g;
        if (maximum < result->b)
            maximum = result->b;
        if (maximum > 1.0f)
    {
            maximum = 1.0f / maximum;
            result->r *= maximum;
            result->g *= maximum;
            result->b *= maximum;
        }
        result->inten = (added * (result->inten / total)) + (base * stageLightRecords[player].inten);
        result->ambient = (added * (result->ambient / total)) + (base * stageLightRecords[player].ambient);
        if ((weight = result->r) > 1.0f)
            result->r = 1.0f;
        if ((weight = result->r) < 0.0f)
            result->r = 0.0f;
        if ((weight = result->g) > 1.0f)
            result->g = 1.0f;
        if ((weight = result->g) < 0.0f)
            result->g = 0.0f;
        if ((weight = result->b) > 1.0f)
            result->b = 1.0f;
        if ((weight = result->b) < 0.0f)
            result->b = 0.0f;
        if ((weight = result->inten) > 1.0f)
            result->inten = 1.0f;
        if ((weight = result->inten) < 0.0f)
            result->inten = 0.0f;
        if ((weight = result->ambient) > 1.0f)
            result->ambient = 1.0f;
        if ((weight = result->ambient) < 0.0f)
            result->ambient = 0.0f;
        return 1;
    }
    *result = stageLightRecords[player];
    return 0;
}

/** Blend one player's dynamic lights into GameCube light color, direction, and ambient color. */
int TaskLightBlendGC(task *tp, LIGHT *source, LIGHT_GC *result, int player)
{
    StageLightInput *work = (StageLightInput *)tp->mwp;
    if (work->count[player])
  {
        NJS_VECTOR direction;
        float total;
        float weight;
        float added;
        float base;
        float sum;
        float maximum;
        int i;
        *result = light_gc_table[player];
        result->lr = 0.0f;
        result->lg = 0.0f;
        result->lb = 0.0f;
        result->x = 0.0f;
        result->y = 0.0f;
        result->z = 0.0f;
        result->ar = 0.0f;
        result->ag = 0.0f;
        result->ab = 0.0f;
        total = 0.0f;
        for (i = 0; i < ((StageLightInput *)tp->mwp)->count[player]; ++i)
    {
            result->lr += ((StageLightInput *)tp->mwp)->entries[player][i].r * ((StageLightInput *)tp->mwp)->entries[player][i].inten;
            result->lg += ((StageLightInput *)tp->mwp)->entries[player][i].g * ((StageLightInput *)tp->mwp)->entries[player][i].inten;
            result->lb += ((StageLightInput *)tp->mwp)->entries[player][i].b * ((StageLightInput *)tp->mwp)->entries[player][i].inten;
            weight = (fabsf(result->lr) + fabsf(result->lg)) + fabsf(result->lb);
            total += weight;
            result->x += ((StageLightInput *)tp->mwp)->entries[player][i].x * weight;
            result->y += ((StageLightInput *)tp->mwp)->entries[player][i].y * weight;
            result->z += ((StageLightInput *)tp->mwp)->entries[player][i].z * weight;
            result->ar += ((StageLightInput *)tp->mwp)->entries[player][i].ambient * weight;
            result->ag += ((StageLightInput *)tp->mwp)->entries[player][i].ambient * weight;
            result->ab += ((StageLightInput *)tp->mwp)->entries[player][i].ambient * weight;
        }

        direction.x = result->x;
        direction.y = result->y;
        direction.z = result->z;
        njUnitVector(&direction);
        added = (fabsf(result->lr) + fabsf(result->lg)) + fabsf(result->lb);
        sum = (fabsf(light_gc_table[player].lr) + fabsf(light_gc_table[player].lg)) + fabsf(light_gc_table[player].lb);
        weight = added + sum;
        added /= weight;
        base = sum / weight;
        direction.x = (direction.x * added) + (base * light_gc_table[player].x);
        direction.y = (direction.y * added) + (base * light_gc_table[player].y);
        direction.z = (direction.z * added) + (base * light_gc_table[player].z);
        njUnitVector(&direction);
        result->x = direction.x;
        result->y = direction.y;
        result->z = direction.z;
        result->lr += light_gc_table[player].lr;
        result->lg += light_gc_table[player].lg;
        result->lb += light_gc_table[player].lb;
        if ((maximum = result->lr) < result->lg)
            maximum = result->lg;
        if (maximum < result->lb)
            maximum = result->lb;
        if (maximum > 1.0f)
    {
            maximum = 1.0f / maximum;
            result->lr *= maximum;
            result->lg *= maximum;
            result->lb *= maximum;
        }
        result->ar = (added * (result->ar / total)) + (base * light_gc_table[player].ar);
        result->ag = (added * (result->ag / total)) + (base * light_gc_table[player].ag);
        result->ab = (added * (result->ab / total)) + (base * light_gc_table[player].ab);
        if ((weight = result->lr) > 1.0f)
            result->lr = 1.0f;
        if ((weight = result->lr) < 0.0f)
            result->lr = 0.0f;
        if ((weight = result->lg) > 1.0f)
            result->lg = 1.0f;
        if ((weight = result->lg) < 0.0f)
            result->lg = 0.0f;
        if ((weight = result->lb) > 1.0f)
            result->lb = 1.0f;
        if ((weight = result->lb) < 0.0f)
            result->lb = 0.0f;
        if ((weight = result->ar) > 1.0f)
            result->ar = 1.0f;
        if ((weight = result->ar) < 0.0f)
            result->ar = 0.0f;
        if ((weight = result->ag) > 1.0f)
            result->ag = 1.0f;
        if ((weight = result->ag) < 0.0f)
            result->ag = 0.0f;
        if ((weight = result->ab) > 1.0f)
            result->ab = 1.0f;
        if ((weight = result->ab) < 0.0f)
            result->ab = 0.0f;
        return 1;
    }
    *result = light_gc_table[player];
    return 0;
}

/** Blends local lights for each player and restores the player's stage light after they leave. */
void EfObjLightExec(task *tp)

{
    LIGHT compact[2];
    LIGHT_GC extended[2];
    int channel;

    /* Stop at the first missing player and preserve all 48 extended light bytes. */
    for (channel = 0; channel < 2 && playertwp[channel]; channel++) {
        if (((short *)tp->mwp)[channel]) {
            if (((s32)light_gc_table[channel].flag) & 1) {
                TaskLightBlendGC(tp, &compact[channel], &extended[channel], channel);
                light_gc_table[channel + 6] = extended[channel];
            } else {
                TaskLightBlend(tp, &compact[channel], channel);
                SetLightRecord((unsigned long)(channel + 6), &compact[channel]);
            }
            SetPlayerLightIndex(channel + 6, channel);
            ((short *)tp->mwp)[channel] = 0;
        } else if (playerActiveStageLightIndex[channel] == channel + 6) {
            SetPlayerLightIndex(channel, channel);
        }
    }
}


void TaskLightControllerDisp(task *context)
{
}

s32 LoadStageLightFile(const char *name);
s32 LoadStageLightFile(const char *name)
{
    char path[32];
    char *dot;
    int length, i;


    strcpy(stage_lighting_filename,name);
    strcpy(path,name);
    dot = strchr(path,'.');
    if (dot) *dot=0;
    strcat(path,stg56_gc_bin_name);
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

void QueryContactWorkShadow(const NJS_POINT3 *position, NJS_VECTOR *unused, const NJS_ANGLE3 *angles, ContactWork *work)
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

task *EternalEngine2pTaskLightController;
