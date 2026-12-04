#ifndef COMMON_SCENERY_GROUPS_H
#define COMMON_SCENERY_GROUPS_H

#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef struct SceneryEntry SceneryEntry;

struct SceneryEntry {
    s32 flags;
    NJS_TEXLIST *texture;
    GJS_OBJECT *object;
    CCL_INFO *collision;
    s32 collisionCount;
    task_exec display;
    void *opaquePointerAfterDisplay;
    void (*update)(task *, taskwk *, SceneryEntry *);
    void *opaquePointerBeforeClipModel;
    void *opaquePointerBeforeClipModel2;
    void *clipModel;
};

size_assert(SceneryEntry, 44);
static_assert(offsetof(SceneryEntry, collision) == 0x0C);
static_assert(offsetof(SceneryEntry, display) == 0x14);
static_assert(offsetof(SceneryEntry, update) == 0x1C);
static_assert(offsetof(SceneryEntry, clipModel) == 0x28);

typedef struct SceneryGroup {
    SceneryEntry *entries;
    s32 count;
} SceneryGroup;

size_assert(SceneryGroup, 8);
static_assert(offsetof(SceneryGroup, count) == 4);

#endif
