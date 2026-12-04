#ifndef COMMON_STAGE_MODEL_TABLE_H
#define COMMON_STAGE_MODEL_TABLE_H

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef struct StageModelEntry StageModelEntry;
struct StageModelEntry {
    s32 flags;
    NJS_TEXLIST *textures;
    GJS_OBJECT *object;
    CCL_INFO *collision;
    s32 collisionCount;
    task_exec display;
    void (*update)(task *tp, taskwk *work, StageModelEntry *entry);
    u32 opaqueValuesBeforeClip[2];
    void *clip;
};

typedef struct StageModelTable {
    StageModelEntry *entries;
    s32 count;
} StageModelTable;

size_assert(StageModelEntry, 0x28);
size_assert(StageModelTable, 8);
static_assert(offsetof(StageModelEntry, update) == 0x18);
static_assert(offsetof(StageModelEntry, clip) == 0x24);

#endif
