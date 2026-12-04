/** Meteor Herd animated terrain groups and the model instances that share each frame sequence. */
#include "assets/stg32D/land_model_change.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/land.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/game_state.h>

typedef struct LandAnimationGroup {
    s32 frameCount;
    NJS_CNK_MODEL **frames;
    s32 instanceCount;
    OBJ_LANDENTRY *instances;
} LandAnimationGroup;
size_assert(LandAnimationGroup, 0x10);
size_assert(OBJ_LANDENTRY, 0x20);
extern char LandModChgTaskName[];
extern u32 MeteorHerdLandModelChangeUnsignedWordValues[];

void LandModChg(task *);
void LandModChg_Destroy(task *);
void LandModChgExec(task *);
void LandModChg_Display(task *);

void GetLandModelGroupRange(OBJ_LANDTABLE *land, s32 *first, s32 *last)
{
    s32 group;
    s32 count;
    OBJ_LANDENTRY *entry;

    *first = *last = -1;
    count = land->ssCount;
    entry = land->pLandEntry;
    while (count--) {
        group = ((u32)entry->blockbit >> 8) & 0xff;
        if (*first < 0 || *first > group)
            *first = group;
        if (*last < 0 || *last < group)
            *last = group;
        ++entry;
    }
}

NJS_CNK_MODEL *FindLandModelByBlockId(OBJ_LANDTABLE *land, s32 id)
{
    s32 count = land->ssCount;
    OBJ_LANDENTRY *entry = land->pLandEntry;
    while (count--) {
        if ((entry->blockbit & 0xffff) == id)
            return ((NJS_CNK_OBJECT *)entry->pObject)->model;
        ++entry;
    }
    return NULL;
}

s32 CountLandEntriesByBlockId(OBJ_LANDTABLE *land, s32 id)
{
    s32 count = land->ssCount;
    OBJ_LANDENTRY *entry = land->pLandEntry;
    s32 matches = 0;
    while (count--) {
        if ((entry->blockbit & 0xffff) == id)
            ++matches;
        ++entry;
    }
    return matches;
}

void CopyLandEntriesByBlockId(OBJ_LANDTABLE *land, OBJ_LANDENTRY *out, s32 id)
{
    s32 count = land->ssCount;
    OBJ_LANDENTRY *entry = land->pLandEntry;
    while (count--) {
        if ((entry->blockbit & 0xffff) == id) {
            *out = *entry;
            ++out;
        }
        ++entry;
    }
}

/** Builds frame sequences for each animated land group and gathers the terrain instances that use them. */
task *CreateLandModChg(OBJ_LANDTABLE *land)
{
    s32 first;
    s32 last;
    LandAnimationGroup *groups;
    u32 id;
    s32 frame;
    NJS_CNK_MODEL *model;
    s32 groupCount;
    task *tp;

    tp = CreateElementalTask(2, 1, LandModChg, LandModChgTaskName);
    if (tp == NULL)
        return NULL;
    tp->disp = LandModChg_Display;
    tp->exec = LandModChgExec;
    tp->dest = LandModChg_Destroy;
    GetLandModelGroupRange(land, &first, &last);
    groupCount = 0;
    groups = syCalloc(last - first + 1, sizeof(LandAnimationGroup));
    for (id = first; (s32)id <= last; ++id) {
        for (frame = 0;; ++frame) {
            model = FindLandModelByBlockId(land, (id << 8) | frame);
            if (model == NULL)
                break;
            ++groups[groupCount].frameCount;
        }
        if (groups[groupCount].frameCount) {
            groups[groupCount].frames = syCalloc(groups[groupCount].frameCount, sizeof(NJS_CNK_MODEL *));
            for (frame = 0;; ++frame) {
                model = FindLandModelByBlockId(land, (id << 8) | frame);
                if (model == NULL)
                    break;
                groups[groupCount].frames[frame] = model;
            }
            groups[groupCount].instanceCount = CountLandEntriesByBlockId(land, id << 8);
            if (groups[groupCount].instanceCount) {
                groups[groupCount].instances = syCalloc(groups[groupCount].instanceCount, sizeof(OBJ_LANDENTRY));
                CopyLandEntriesByBlockId(land, groups[groupCount].instances, id << 8);
            }
            ++groupCount;
        }
    }
    tp->work.ptr = groups;
    tp->twp->wtimer = groupCount;
    tp->awp = (struct anywk *)land->pTexList;
    return tp;
}

void LandModChg(task *tp)
{
}

void LandModChg_Destroy(task *tp)
{
    if (tp->work.l) {
        LandAnimationGroup *groups = tp->work.ptr;
        if (groups->frames)
            syFree(groups->frames);
        if (groups->instances)
            syFree(groups->instances);
        syFree(groups);
    }
    tp->awp = NULL;
}

void LandModChgExec(task *tp)
{
}

void LandModChg_Display(task *tp)
{
    taskwk *work = tp->twp;
    LandAnimationGroup *group;
    s32 i;
    s32 j;
    u8 stackPadding[8]; // stack padding

    if (tp->awp)
        njSetTexture((NJS_TEXLIST *)tp->awp);
    group = tp->work.ptr;
    njPushMatrixEx();
    for (i = 0; i < work->wtimer; ++i, ++group) {
        s32 count;
        OBJ_LANDENTRY *entry;
        NJS_CNK_MODEL *model;

        model = group->frames[(sa2GameState.stageFrameCount / MeteorHerdLandModelChangeUnsignedWordValues[0]) %
                              group->frameCount];
        count = group->instanceCount;
        entry = group->instances;
        for (j = 0; j < count; ++j, ++entry) {
            NJS_CNK_OBJECT *object = entry->pObject;
            njTranslateEx(&object->pos);
            njRotateEx(&object->ang, 0);
            njCnkDrawDirectModel(model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
    }
    njPopMatrixEx();
}

#include <types.h>

char LandModChgTaskName[] = {
ASSET_LandModChgTaskName
};
u32 MeteorHerdLandModelChangeUnsignedWordValues[1] = {
ASSET_MeteorHerdLandModelChangeUnsignedWordValues
};
