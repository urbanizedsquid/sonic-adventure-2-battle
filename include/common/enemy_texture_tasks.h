#ifndef COMMON_ENEMY_TEXTURE_TASKS_H
#define COMMON_ENEMY_TEXTURE_TASKS_H

#include <MAIN/ninja_texture_resources_local.h>
#include <samt/sonic/task.h>

#define DEFINE_ENEMY_TEXTURE_TASK_DESTROY(name, textures, slot) \
    extern NJS_TEXLIST textures; \
    extern task *slot; \
    void name(task *tp) \
    { \
        njReleaseTextureList(&textures); \
        slot = NULL; \
    }

#define DEFINE_ENEMY_TEXTURE_TASK_IDLE(name) \
    void name(task *tp) \
    { \
    }

#define DEFINE_KUMI_TEXTURE_TASKS() \
    DEFINE_ENEMY_TEXTURE_TASK_DESTROY(KumiTextureDestroy, KumiEnemyGuardEffectTextureList, kumi_enemy_task_pointer_01) \
    DEFINE_ENEMY_TEXTURE_TASK_DESTROY(KumiGTextureDestroy, kumi_enemy_texture_list_01, kumi_enemy_task_pointer_02) \
    DEFINE_ENEMY_TEXTURE_TASK_DESTROY(KumiBTextureDestroy, kumi_enemy_texture_list_02, kumi_enemy_task_pointer_03) \
    DEFINE_ENEMY_TEXTURE_TASK_DESTROY(KumiSTextureDestroy, kumi_enemy_texture_list_03, kumi_enemy_task_pointer_04) \
    DEFINE_ENEMY_TEXTURE_TASK_DESTROY(KumiETextureDestroy, kumi_enemy_texture_list_04, kumi_enemy_task_pointer_05) \
    DEFINE_ENEMY_TEXTURE_TASK_IDLE(FlyingEnemyTextureTaskExec)

#define DEFINE_AI_ENEMY_TEXTURE_TASKS() \
    DEFINE_ENEMY_TEXTURE_TASK_DESTROY(PatrolShooterTextureTaskDestroy, ai_enemy_texture_list, patrol_shooter_state_task_pointer) \
    DEFINE_ENEMY_TEXTURE_TASK_IDLE(PatrolShooterTextureTaskExec)

#define DEFINE_KYOKO_TEXTURE_TASKS() \
    DEFINE_ENEMY_TEXTURE_TASK_DESTROY(KyokoTextureTaskDestroy, kyoko_enemy_texture_list, kyoko_enemy_task_pointer) \
    DEFINE_ENEMY_TEXTURE_TASK_IDLE(HoverShooterTextureTaskExec)

#define DEFINE_GOLEM_CHILD_TEXTURE_TASKS() \
    DEFINE_ENEMY_TEXTURE_TASK_DESTROY(CompositeEnemyTextureTaskDestroy, golem_child_texture_list, golem_child_task_pointer) \
    DEFINE_ENEMY_TEXTURE_TASK_IDLE(CompositeEnemyTextureTaskExec)

#define DEFINE_GROUND_ENEMY_TEXTURE_TASKS() \
    DEFINE_ENEMY_TEXTURE_TASK_DESTROY(EmiTextureDestroy, textured_ground_enemy_texture_list_01, textured_ground_enemy_task_pointer_01) \
    DEFINE_ENEMY_TEXTURE_TASK_IDLE(GroundEnemyTextureTaskExec) \
    DEFINE_ENEMY_TEXTURE_TASK_DESTROY(EmiTTextureDestroy, textured_ground_enemy_texture_list_02, textured_ground_enemy_task_pointer_02)

#define DEFINE_CHAIN_ENEMY_TEXTURE_TASKS() \
    DEFINE_ENEMY_TEXTURE_TASK_DESTROY(EChaosTextureDestroy, chain_enemy_texture_list_02, chain_enemy_task_pointer_02) \
    DEFINE_ENEMY_TEXTURE_TASK_IDLE(ChainEnemyTextureTaskExec)

#endif
