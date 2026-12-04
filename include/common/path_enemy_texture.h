#ifndef COMMON_PATH_ENEMY_TEXTURE_H
#define COMMON_PATH_ENEMY_TEXTURE_H

#include <samt/core.h>
#include <samt/sonic/task.h>

s32 njReleaseTextureList(NJS_TEXLIST *);
extern NJS_TEXLIST PathEnemyTextures0;
extern NJS_TEXLIST PathEnemyTextures1;
extern task *PathEnemyManager0;
extern task *PathEnemyManager1;

#define DEFINE_PATH_ENEMY_TEXTURE_TASKS(destroy0, destroy1, execute) \
    void destroy0(task *tp) \
    { \
        njReleaseTextureList(&PathEnemyTextures0); \
        PathEnemyManager0 = NULL; \
    } \
    \
    void destroy1(task *tp) \
    { \
        njReleaseTextureList(&PathEnemyTextures1); \
        PathEnemyManager1 = NULL; \
    } \
    \
    void execute(task *tp) \
    { \
    }

#endif
