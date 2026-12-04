#include <MAIN/texture_list_release_api.h>
#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern task *PyramidCave2pEnemyTextureManagerTaskPointer;
extern NJS_TEXLIST pyramid_cave_2p_uv_strip_animation_texture_list_01;
extern char pyramid_cave_2p_uv_strip_animation_mantex_name[7];

s32 njLoadTexture(NJS_TEXLIST *list);

void ReleaseEnemyTextureManager(task *tp)
{
    njReleaseTextureList(&pyramid_cave_2p_uv_strip_animation_texture_list_01);
    PyramidCave2pEnemyTextureManagerTaskPointer = NULL;
}

void ManTex(task *tp)
{
}

void ManTex_54_text_2C2B4(void)
{
    if (!PyramidCave2pEnemyTextureManagerTaskPointer) {
        njLoadTexture(&pyramid_cave_2p_uv_strip_animation_texture_list_01);
        PyramidCave2pEnemyTextureManagerTaskPointer =
            CreateElementalTask(0, 0, ManTex, pyramid_cave_2p_uv_strip_animation_mantex_name);
        PyramidCave2pEnemyTextureManagerTaskPointer->dest = ReleaseEnemyTextureManager;
    }
}
