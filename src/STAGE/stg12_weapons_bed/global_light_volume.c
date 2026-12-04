/** Weapons Bed light volumes and the stage lighting file binding. */

#include "sa2b_types.h"

s32 weapons_bed_global_light_hit_state_word_data_1[2] = { 0, 0 };
s32 weapons_bed_global_light_hit_state_word_data_2[2] = { 0, 0 };



#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
int32_t CheckRangeOut(task *);

extern task *weapons_bed_global_light_manager;
extern char weapons_bed_object_global_light_manager_text[];
void ObjectGlobalLightManager(task *);
void UpdateGlobalLightContacts(task *);
void GlobalLightDisplay(task *);
void CCL_CalcRangeFromWork(colliwk *);

CCL_INFO weapons_bed_global_light_shapes[4] = {
    {0, CI_FORM_RECTANGLE2, -16, 0, 0x382000, {0, 0, 0}, 1, 1, 1},
    {0, CI_FORM_SPHERE, -16, 0, 0x382000, {0, 0, 0}, 1},
    {0, CI_FORM_CYLINDER2, -16, 0, 0x382000, {0, 0, 0}, 1, 1},
    {0, CI_FORM_CYLINDER2, 112, 0, 0x2400, {0, 0, 0}, 1, 1},
};

void ObjectGLightSwitch(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    if (!weapons_bed_global_light_manager) {
        task *manager = CreateElementalTask(2, 1, ObjectGlobalLightManager, weapons_bed_object_global_light_manager_text);
        if (!manager)
            return;
        weapons_bed_global_light_manager = manager;
    }
    work->wtimer = work->ang.z & 3;
    work->ang.x = 0;
    work->ang.z &= ~0xFF;
    CCL_Init(tp, &weapons_bed_global_light_shapes[work->wtimer], 1, CID_OBJECT);
    work->cwp->info->a = work->scl.x;
    work->cwp->info->b = work->scl.y;
    work->cwp->info->c = work->scl.z;
    if (work->wtimer == 0)
        work->cwp->info->angz = work->ang.z;
    CCL_CalcRangeFromWork(work->cwp);
    tp->exec = UpdateGlobalLightContacts;
    tp->disp = GlobalLightDisplay;
}




void GlobalLightDisplay(task * tp)
{
}

#include <samt/core.h>
#include <samt/sonic/player.h>

extern s32 weapons_bed_global_light_hit_state_word_data_1[2];
s32 CheckRangeOut(task *tp);
void UpdateGlobalLight(task *tp);

s32 IsGlobalLightPlayerHit(colliwk *cwp, s32 player)
{
    CCL_HIT_INFO *hit = cwp->hit_info;
    CCL_HIT_INFO *end = cwp->hit_info + 16;

    for (; hit < end; ++hit) {
        if (hit->hit_num == -1)
            break;
        if (hit->hit_tp->twp->cwp->id == 0 && hit->hit_num == 0 &&
            player == IsThisTaskPlayer(hit->hit_tp))
            return 1;
    }
    return 0;
}

void UpdateGlobalLightContacts(task *tp)
{
    colliwk *cwp = tp->twp->cwp;
    s32 player;

    if (CheckRangeOut(tp))
        return;

    for (player = 0; player < 2; ++player) {
        if (IsGlobalLightPlayerHit(cwp, player))
            weapons_bed_global_light_hit_state_word_data_1[player] = 1;
    }
    CCL_Entry(tp);
}


void ObjectGlobalLightManager(task *tp)
{
     tp ->exec = UpdateGlobalLight;
}


extern s32 weapons_bed_global_light_hit_state_word_data_2[2];
extern s8 currentStageLightIndex;
void SetPlayerLightIndex(s32, s32);



char weapons_bed_object_global_light_manager_text[25] __attribute__((aligned(8))) = "ObjectGlobalLightManager";
char weapons_bed_gc_bin_filename[8] __attribute__((aligned(8))) = "_gc.bin";

task *weapons_bed_global_light_manager;

/** Weapons Bed stage lighting and per-player contacts with the level's lighting volumes. */
#include <samt/core.h>
#include <samt/sonic/task.h>
#include "sa2b_types.h"
void SetPlayerLightIndex(s32 index, s32 player);

extern signed char currentStageLightIndex;

/** Switches each player to the volume's light preset on entry and restores the stage light on exit. */
void UpdateGlobalLight(task *task)
{
    int i;
    for (i = 0; i < 2; i++) {
        if (weapons_bed_global_light_hit_state_word_data_1[i]) {
            if (!weapons_bed_global_light_hit_state_word_data_2[i]) SetPlayerLightIndex(5, i);
        } else {
            if (weapons_bed_global_light_hit_state_word_data_2[i]) SetPlayerLightIndex(currentStageLightIndex, i);
        }
        weapons_bed_global_light_hit_state_word_data_2[i] = weapons_bed_global_light_hit_state_word_data_1[i];
        weapons_bed_global_light_hit_state_word_data_1[i] = 0;
    }
}

#include <common/stage_lighting.h>
#include <MAIN/prs_archive_scratch.h>
/* Shared lighting bodies, expanded at their owning definition locations. */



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
    strcat(path,weapons_bed_gc_bin_filename);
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
