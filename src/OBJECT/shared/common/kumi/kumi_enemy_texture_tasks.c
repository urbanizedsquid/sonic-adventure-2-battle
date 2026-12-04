#include <common/enemy_texture_tasks.h>

extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
    extern task *kumi_enemy_task_pointer_01;
    void KumiTextureDestroy(task *tp)
    {
        njReleaseTextureList(&KumiEnemyGuardEffectTextureList);
        kumi_enemy_task_pointer_01 = NULL;
    }
    extern NJS_TEXLIST kumi_enemy_texture_list_01;
    extern task *kumi_enemy_task_pointer_02;
    void KumiGTextureDestroy(task *tp)
    {
        njReleaseTextureList(&kumi_enemy_texture_list_01);
        kumi_enemy_task_pointer_02 = NULL;
    }
    extern NJS_TEXLIST kumi_enemy_texture_list_02;
    extern task *kumi_enemy_task_pointer_03;
    void KumiBTextureDestroy(task *tp)
    {
        njReleaseTextureList(&kumi_enemy_texture_list_02);
        kumi_enemy_task_pointer_03 = NULL;
    }
    extern NJS_TEXLIST kumi_enemy_texture_list_03;
    extern task *kumi_enemy_task_pointer_04;
    void KumiSTextureDestroy(task *tp)
    {
        njReleaseTextureList(&kumi_enemy_texture_list_03);
        kumi_enemy_task_pointer_04 = NULL;
    }
    extern NJS_TEXLIST kumi_enemy_texture_list_04;
    extern task *kumi_enemy_task_pointer_05;
    void KumiETextureDestroy(task *tp)
    {
        njReleaseTextureList(&kumi_enemy_texture_list_04);
        kumi_enemy_task_pointer_05 = NULL;
    }
    void FlyingEnemyTextureTaskExec(task *tp)


{
}
