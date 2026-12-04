/** Radical Highway lighting, proximity props, and music startup. */
#include <samt/core.h>
#include "sa2b_types.h"
#include "MAIN/player_state_api.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>

extern s32 versusIntroMusicPhase;
extern s32 versusIntroMusicFrame;
extern s32 radical_highway_lighting_counter;
extern task *radical_highway_lighting_task;
extern char radical_highway_btl_rh_adx_filename[];
extern char radical_highway_nocon_task_text[];
extern u8 playerJumpButtonHeld[2];
extern u8 playerJumpButtonOff[2];
extern u8 playerActionButtonHeld[2];
extern u8 playerActionButtonOff[2];
extern u8 playerJumpButtonPressed[2];
extern u8 playerJumpButtonReleased[2];
extern u8 playerActionButtonPressed[2];
extern u8 playerActionButtonReleased[2];
void BGM_SetVolume(s32);
void StgPlayMusic(const char *);
void BGM_Stop(void);
s32 GetStageSubprogramStep(void);
s32 CheckRangeOut(task *);

void ProximityActorDestroy(task *);
void ProximityActorUpdate(task *);
void ObjectNoinpcolDisp(task *);

void BgmStart(task *unused)
{
    if (GetStageSubprogramStep() == 16 && playertwp[0]->mode == 54 && playertwp[1]->mode == 54) {
        if (versusIntroMusicPhase == 0) {
            if (versusIntroMusicFrame == 30) {
                BGM_SetVolume(0);
                StgPlayMusic(radical_highway_btl_rh_adx_filename);
            } else if (versusIntroMusicFrame < 30)
                BGM_Stop();
        } else if (versusIntroMusicPhase < 0)
            BGM_Stop();
    }
    if (GetStageSubprogramStep() == 7)
        BGM_Stop();
}

void NoconTask(task *task)
/** Clears jump and action inputs for the selected players for this update. */
{
    if ( task ->work.l & 1)
    {
        playerJumpButtonHeld[0] = 0;
        playerJumpButtonOff[0] = 0;
        playerActionButtonHeld[0] = 0;
        playerActionButtonOff[0] = 0;
        playerJumpButtonPressed[0] = 0;
        playerJumpButtonReleased[0] = 0;
        playerActionButtonPressed[0] = 0;
        playerActionButtonReleased[0] = 0;
    }
    if ( task ->work.l & 2)
    {
        playerJumpButtonHeld[1] = 0;
        playerJumpButtonOff[1] = 0;
        playerActionButtonHeld[1] = 0;
        playerActionButtonOff[1] = 0;
        playerJumpButtonPressed[1] = 0;
        playerJumpButtonReleased[1] = 0;
        playerActionButtonPressed[1] = 0;
        playerActionButtonReleased[1] = 0;
    }
     task ->work.l = 0;
}


void StageLightingDestructor(task *task)
{
    if (task == radical_highway_lighting_task)
        radical_highway_lighting_task = 0;
}

void ObjectNoinpcol(task *task)
{
    if (!CheckRangeOut(task)) {
        task->disp = ObjectNoinpcolDisp;
        task->exec = ProximityActorUpdate;
        task->dest = ProximityActorDestroy;
        radical_highway_lighting_counter++;
        if (!radical_highway_lighting_task) {
            radical_highway_lighting_task =
                CreateElementalTask(0, 0, NoconTask, radical_highway_nocon_task_text);
            if (radical_highway_lighting_task) {
                radical_highway_lighting_task->dest = StageLightingDestructor;
                radical_highway_lighting_task->work.l = 0;
            }
        }
    }
}

void ProximityActorDestroy(task *task)
{
    radical_highway_lighting_counter--;
    if (radical_highway_lighting_task && radical_highway_lighting_counter < 0) {
        DestroyTask(radical_highway_lighting_task);
        radical_highway_lighting_task = 0;
    }
}

void ProximityActorUpdate(task *task)
{
    taskwk *work = task->twp;
    int mask;
    NJS_POINT3 first;
    NJS_POINT3 second;
    if (!CheckRangeOut(task)) {
        mask = 0;
        if (GetPlayerTransformHistory(0, 0, &first, 0) &&
            njDistanceP2P(&first, &work->pos) < work->scl.x)
            mask |= 1;
        if (GetPlayerTransformHistory(1, 0, &second, 0) &&
            njDistanceP2P(&second, &work->pos) < work->scl.x)
            mask |= 2;
        if (radical_highway_lighting_task)
            radical_highway_lighting_task->work.l |= mask;
    }
}



void ObjectNoinpcolDisp(task *task)
{
}

#include <common/stage_lighting.h>
#include <MAIN/prs_archive_scratch.h>
/* Shared lighting bodies, expanded at their owning definition locations. */



s32 LoadStageLightRecords(const char *name);
s32 LoadStageLightRecords(const char *name)
{
    char path[32];
    char *dot;
    int length, i;


    strcpy(stage_lighting_filename,name);
    strcpy(path,name);
    dot = strchr(path,'.');
    if (dot) *dot=0;
    strcat(path,STAGE_LIGHT_SUFFIX);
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

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
#include <samt/core.h>
#include <samt/sonic/task.h>

extern char STAGE_LIGHT_SUFFIX[8];

char STAGE_LIGHT_SUFFIX[8] ATTRIBUTE_ALIGN(4) = "_gc.bin";

s32 radical_highway_lighting_counter;

task *radical_highway_lighting_task;
