
/* Enemy-light tasks share one billboard texture resource per stage. */
#include <common/fade_sprite.h>

extern task *EnemyLightTextureTask;
extern char EnemyLightTextureTaskName[];
extern char EnemyLightTaskName[];
extern s32 njReleaseTextureList(NJS_TEXLIST *);
extern s32 njLoadTexture(NJS_TEXLIST *);
// Release the billboard textures and clear their owner task.
void EnemyLightReleaseTexture(task *tp)
{
    njReleaseTextureList(&BillboardTextures);
    EnemyLightTextureTask = NULL;
}

#define ENEMY_LIGHT_IDLE_LINKAGE
ENEMY_LIGHT_IDLE_LINKAGE void EnemyLightTextureIdle(task *tp)
{
}
// Load the light textures once and register a task to release them.
void EnemyLightLoadTexture(void)
{
    if (EnemyLightTextureTask == NULL) {
        njLoadTexture(&BillboardTextures);
        EnemyLightTextureTask = CreateElementalTask(0, 0, EnemyLightTextureIdle, EnemyLightTextureTaskName);
        EnemyLightTextureTask->dest = EnemyLightReleaseTexture;
    }
}
// Create a light at the supplied position, attaching it to the parent when present.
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

#include <types.h>

char EnemyLightTextureTaskName[] __attribute__((aligned(4))) = "ManTex";
char EnemyLightTaskName[] __attribute__((aligned(4))) = "EnemyLightExecutor";
