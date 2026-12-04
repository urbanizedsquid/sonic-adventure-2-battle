#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>

extern Sint32 njReleaseTextureList(NJS_TEXLIST *);
extern NJS_TEXLIST chain_enemy_texture_list_01;
extern task *chain_enemy_task_pointer_01;

void ChainEnemyTextureTaskDest(task *tp)
{
    njReleaseTextureList(&chain_enemy_texture_list_01);
    chain_enemy_task_pointer_01 = NULL;
}


void ChainEnemyTextureTaskExec(task *tp) { }
