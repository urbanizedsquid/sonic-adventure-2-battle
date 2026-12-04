

#include <common/enemy_light_tasks.h>

#define ENEMY_LIGHT_IDLE_LINKAGE

// Release the billboard textures and clear their owner task.
// Load the billboard textures once and assign a task to release them.
// Create a child or independent light, then initialize its kind, position and textures.

    /* Release the billboard textures and clear their owner task. */
    void EnemyLightReleaseTexture(task *tp)
    {
        njReleaseTextureList(&BillboardTextures);
        EnemyLightTextureTask = NULL;
    }
    ENEMY_LIGHT_IDLE_LINKAGE void EnemyLightTextureIdle(task *tp)
    {
    }
    /* Load the light textures once and register a task to release them. */
    void EnemyLightLoadTexture(void)
    {
        if (EnemyLightTextureTask == NULL) {
            njLoadTexture(&BillboardTextures);
            EnemyLightTextureTask = CreateElementalTask(0, 0, EnemyLightTextureIdle, EnemyLightTextureTaskName);
            EnemyLightTextureTask->dest = EnemyLightReleaseTexture;
        }
    }
    /* Create a light at the supplied position, attaching it to the parent when present. */
    void SpawnEnemyLight(task *parent, s32 kind, const NJS_POINT3 *position)
    {
        task *light;
        if (parent != NULL)
            light = CreateChildTask(2, EnemyLightExecutor, parent);
        else
            light = CreateElementalTask(2, 3, EnemyLightExecutor, EnemyLightTaskName);
        if (light != NULL) {
            light->twp->smode = (s8)kind;
            light->twp->pos = *position;
            InitializeEnemyLight(light);
            EnemyLightLoadTexture();
        }
    }


#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *EnemyLightTextureTask;
