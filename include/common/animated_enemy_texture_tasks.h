#ifndef COMMON_ANIMATED_ENEMY_TEXTURE_TASKS_H
#define COMMON_ANIMATED_ENEMY_TEXTURE_TASKS_H

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>

#include <MAIN/ninja_texture_resources_local.h>
extern task *AnimatedEnemyTextureTask;
extern NJS_TEXLIST AnimatedEnemyTextures;

#define DEFINE_ANIMATED_ENEMY_TEXTURE_TASKS() \
    void ReleaseAnimatedEnemyTextures(task *tp) \
    { \
        njReleaseTextureList(&AnimatedEnemyTextures); \
        AnimatedEnemyTextureTask = NULL; \
    } \
    void PhasingEnemyTextureTaskExec(task *tp) \
    { \
    }

#endif
