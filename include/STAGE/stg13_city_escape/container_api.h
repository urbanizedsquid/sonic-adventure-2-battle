#ifndef STAGE_STG13_CONTAINER_API_H
#define STAGE_STG13_CONTAINER_API_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njtexture.h>

s32 RegisterStackedContainer(task *tp);
void UnregisterStackedContainer(task *tp);
s32 AdvanceStackedObjectsAbove(NJS_POINT3 *position);
task *CreateObjectCollisionChildTask(task *parent, NJS_TEXLIST *textures, void *model,
                  CCL_INFO *collision, int count, int options);

#endif
