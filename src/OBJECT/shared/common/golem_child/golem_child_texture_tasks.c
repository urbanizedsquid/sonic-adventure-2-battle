#include <common/enemy_texture_tasks.h>

extern NJS_TEXLIST golem_child_texture_list;
    extern task *golem_child_task_pointer;
    void CompositeEnemyTextureTaskDestroy(task *tp)
    {
        njReleaseTextureList(&golem_child_texture_list);
        golem_child_task_pointer = NULL;
    }
    void CompositeEnemyTextureTaskExec(task *tp)


{
}
