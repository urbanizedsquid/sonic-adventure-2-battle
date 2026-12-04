#ifndef COMMON_GHOST_ENEMY_TEXTURE_TASKS_H
#define COMMON_GHOST_ENEMY_TEXTURE_TASKS_H

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/ninja_texture_resources_local.h>
#include <samt/ninja/njtexture.h>
extern NJS_TEXLIST ghost_enemy_texture_list_01;
extern NJS_TEXLIST ghost_enemy_texture_list_02;
extern NJS_TEXLIST ghost_enemy_texture_list_03;
extern task *ghost_enemy_task_pointer;

#define DEFINE_GHOST_ENEMY_TEXTURE_TASKS() \
    void GhostTextureDestructor(task *unused) \
    { \
        njReleaseTextureList(&ghost_enemy_texture_list_01); \
        njReleaseTextureList(&ghost_enemy_texture_list_02); \
        njReleaseTextureList(&ghost_enemy_texture_list_03); \
        ghost_enemy_task_pointer = 0; \
    } \
\
    void GhostTextureExec(task *tp) \
    { \
    }

#endif
