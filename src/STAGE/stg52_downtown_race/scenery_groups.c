/* Short City uses the City scenery routines with its own group table. */

#include <common/stg13_record_object.h>
#include <common/scenery_groups.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/task.h>
#include <samt/shinobi/sg_maloc.h>

extern SceneryGroup short_city_2p_city_prop_geometry_city_prop_list_values[3];
s32 CheckRangeOut(task *);
void CitySceneryInitGroup(task *);
void CitySceneryDestroy(task *);
void CitySceneryUpdate(task *);
void *MAlloc(u32);
void SetConditionFlag(task *, s8);

s32 CountCitySceneryEntries(void)
{
    s32 i;
    s32 count = 0;
    SceneryGroup *group = short_city_2p_city_prop_geometry_city_prop_list_values;

    for (i = 0; i < 3; ++i, ++group) {
        count += group->count;
    }
    return count;
}

s32 GetSceneryGroupTwoEntry(s32 index, void **texture, void **object)
{
    SceneryGroup *group;
    s32 groupIndex;

    // original bug - the lookup visits only group 2. The City Escape car uses the total count.
    groupIndex = 2;
    group = &short_city_2p_city_prop_geometry_city_prop_list_values[groupIndex];
    for (; groupIndex < 3; ++groupIndex, ++group) {
        if (index < group->count) {
            SceneryEntry *entry =
                &short_city_2p_city_prop_geometry_city_prop_list_values[groupIndex].entries[index];

            *texture = entry->texture;
            *object = entry->object;
            return 1;
        }
        index -= group->count;
    }
    return 0;
}

void ObjectRoadobj(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)short_city_2p_city_prop_geometry_city_prop_list_values;
        CitySceneryInitGroup(tp);
    }
}

void ObjectSigns(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&short_city_2p_city_prop_geometry_city_prop_list_values[1];
        CitySceneryInitGroup(tp);
    }
}

void CitySceneryInitGroup(task *tp)
{
    taskwk *work = tp->twp;
    SceneryEntry *entry;

    tp->exec = CitySceneryUpdate;
    tp->dest = CitySceneryDestroy;
    work->ang.x &= 0xFF;
    work->ang.x %= ((SceneryGroup *)tp->mwp)->count;
    entry = &((SceneryGroup *)tp->mwp)->entries[work->ang.x];
    if (entry->collision != NULL) {
        CCL_Init(tp, entry->collision, entry->collisionCount, 4);
    }
    tp->disp = entry->display;
    tp->work.ptr = NULL;
    if (entry->flags & 2) {
        tp->work.ptr = MAlloc(sizeof(NJS_MATRIX));
        if (tp->work.ptr != NULL) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            njGetMatrix(tp->work.ptr);
            njPopMatrixEx();
        }
    }
    if (tp->ocp != NULL) {
        work->smode = GetSetObjectUserFlag(tp);
    }
}

void CitySceneryDestroy(task *tp)
{
    taskwk *work = tp->twp;

    if (tp->work.ptr != NULL) {
        syFree(tp->work.ptr);
        tp->work.ptr = NULL;
    }
    tp->mwp = NULL;
    tp->awp = NULL;
    tp->fwp = NULL;
    if (tp->ocp != NULL) {
        SetConditionFlag(tp, work->smode);
    }
}

void CitySceneryUpdate(task *tp)
{
    taskwk *work = tp->twp;
    SceneryEntry *entry;

    if (!CheckRangeOut(tp)) {
        entry = &((SceneryGroup *)tp->mwp)->entries[work->ang.x];
        if (entry->update != NULL) {
            entry->update(tp, work, entry);
        } else if (work->cwp != NULL) {
            CCL_Entry(tp);
        }
    }
}

void CitySceneryDisplay(task *tp)
{
    taskwk *work = tp->twp;
    SceneryEntry *entry = &((SceneryGroup *)tp->mwp)->entries[work->ang.x];
    s32 flags = entry->flags;
    s32 control;

    njSetTexture(entry->texture);
    njPushMatrixEx();
    if (tp->work.ptr != NULL) {
        njMultiMatrix(NULL, tp->work.ptr);
    } else {
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
    }

    control = flags & 0x20;
    if (control) {
        OnControl3D(0x2400);
    }
    if (flags & 0x8000) {
        ds_DrawModelClip(entry->clipModel);
    } else {
        late_DrawObject(entry->object);
    }
    if (control) {
        OffControl3D(0x2400);
    }
    njPopMatrixEx();
}


#include "assets/stg52D/scenery_groups.inc"

#include <samt/core.h>
#include <samt/sonic/sound.h>

const SE_TBL short_city_2p_stage_sound_bank_se_tbl_values[] = {
ASSET_short_city_2p_stage_sound_bank_se_tbl_values
};

const SE_ENTRY short_city_2p_stage_sound_bank_se_entry = {
#include "assets/stg52D/short_city_2p_stage_sound_bank_se_entry.inc"
    short_city_2p_stage_sound_bank_se_entry_fields_0((SE_TBL *)short_city_2p_stage_sound_bank_se_tbl_values)
};

#include "src/STAGE/stg52_downtown_race/assets/city_prop_geometry.inc"
