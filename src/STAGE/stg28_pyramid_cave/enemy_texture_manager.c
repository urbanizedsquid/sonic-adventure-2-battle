#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST pyramid_cave_attachment_flight_and_projectile_resources_texture_list;
extern Sint32 njReleaseTextureList(NJS_TEXLIST *);
extern Sint32 njLoadTexture(NJS_TEXLIST *);
extern char pyramid_cave_man_tex_texture_name_1[7];
task *pyramid_cave_enemy_texture_manager_task;

void ReleaseBulletManagerTextures(task *tp)
{
    njReleaseTextureList(&pyramid_cave_attachment_flight_and_projectile_resources_texture_list);
    pyramid_cave_enemy_texture_manager_task = 0;
}

void BulletManagerTextureExec(task *tp)
{
}

void InitEnemyBulletTextureManager(void)
{
    if (pyramid_cave_enemy_texture_manager_task == NULL) {
        njLoadTexture(&pyramid_cave_attachment_flight_and_projectile_resources_texture_list);
        pyramid_cave_enemy_texture_manager_task = CreateElementalTask(
            IM_NONE, LEV_0, BulletManagerTextureExec, pyramid_cave_man_tex_texture_name_1);
        // DEV: original bug - The projectile texture initializer installs its destructor without checking the task allocation.
        pyramid_cave_enemy_texture_manager_task->dest = ReleaseBulletManagerTextures;
    }
}
