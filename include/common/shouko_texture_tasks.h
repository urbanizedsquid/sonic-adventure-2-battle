#ifndef COMMON_SHOUKO_TEXTURE_TASKS_H
#define COMMON_SHOUKO_TEXTURE_TASKS_H

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/ninja_texture_resources_local.h>

extern NJS_TEXLIST enemy_shouko_texture_list;
extern task *enemy_shouko_task_pointer;

#define DEFINE_SHOUKO_TEXTURE_TASKS() \
    void EnemyShoukoTextureDestroy(task *tp) \
    { \
        njReleaseTextureList(&enemy_shouko_texture_list); \
        enemy_shouko_task_pointer = 0; \
    } \
    void EnemyShoukoTextureTaskExec(task *tp) {}

#endif
