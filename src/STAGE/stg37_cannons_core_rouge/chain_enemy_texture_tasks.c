#include <common/enemy_texture_tasks.h>

extern NJS_TEXLIST chain_enemy_texture_list_02;
    extern task *chain_enemy_task_pointer_02;
    void EChaosTextureDestroy(task *tp)
    {
        njReleaseTextureList(&chain_enemy_texture_list_02);
        chain_enemy_task_pointer_02 = NULL;
    }
    void ChainEnemyTextureTaskExec(task *tp)


{
}
