#include <include/menu/advertise/character_panel.h>
#include <MAIN/texture_list_load_api.h>
#include <samt/ninja/njdraw.h>
#include <samt/sonic/task.h>

extern NJS_TEXANIM advertise_story_select_textures_texture_animation_values[];
extern NJS_TEXLIST advertise_story_select_textures_texture_list;
extern char storyCharacterPanelTaskName[];
extern char storyCharacterPanelTextureArchive[];
extern task *advertise_story_character_panel_state_task_pointer;

void storyMainExec(task *);
void storyMainExec_Display(task *);
void ResetStoryMain(void);
void ReleaseStoryMainTextures(void);
s32 njReleaseTextureList(NJS_TEXLIST *);

// Center sprite frames 42 through 44 on their half-width and half-height.
void StoryMainCenterSpriteFrames(void)
{
    s32 i;
    for (i = 42; i <= 44; i++) {
        advertise_story_select_textures_texture_animation_values[i].cx = advertise_story_select_textures_texture_animation_values[i].sx / 2;
        advertise_story_select_textures_texture_animation_values[i].cy = advertise_story_select_textures_texture_animation_values[i].sy / 2;
    }
}

void StoryMainDest(task *tp) { ReleaseStoryMainTextures(); }

void CreateStoryMain(void)
{
    register task *tp;
    tp = CreateElementalTask(IM_TWK, LEV_2, storyMainExec, storyCharacterPanelTaskName);
    tp->disp = storyMainExec_Display;
    tp->dest = StoryMainDest;
    advertise_story_character_panel_state_task_pointer = tp;
    {
        u8 *cursor = (u8 *)&advertise_story_character_panel_state_character_panel;
        u32 count = sizeof(advertise_story_character_panel_state_character_panel);
        while (count != 0) {
            *cursor++ = 0;
            --count;
        }
    }
    ResetStoryMain();
    StoryMainCenterSpriteFrames();
}
/** Restore the story panel's starting state while keeping its texture residency flag. */
void ResetStoryMain(void)
{
    s32 loaded;
    u8 *cursor;
    u32 count;
    loaded = advertise_story_character_panel_state_character_panel.resourcesLoaded;
    cursor = (u8 *)&advertise_story_character_panel_state_character_panel;
    count = sizeof(advertise_story_character_panel_state_character_panel);
    while (count != 0) {
        *cursor++ = 0;
        --count;
    }
    advertise_story_character_panel_state_column_motions = storyCharacterPanelInitialColumnMotions;
    advertise_story_character_panel_state_character_panel.resourcesLoaded = loaded;
}

void LoadStoryMainTextures(void)
{
    if (advertise_story_character_panel_state_character_panel.resourcesLoaded == 0) {
        LoadNamedTextureList(storyCharacterPanelTextureArchive, &advertise_story_select_textures_texture_list);
        advertise_story_character_panel_state_character_panel.resourcesLoaded = 1;
    }
}

void ReleaseStoryMainTextures(void)
{
    if (advertise_story_character_panel_state_character_panel.resourcesLoaded != 0) {
        njReleaseTextureList(&advertise_story_select_textures_texture_list);
        advertise_story_character_panel_state_character_panel.resourcesLoaded = 0;
    }
}
