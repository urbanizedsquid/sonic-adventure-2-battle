/* A task owns the texture resource for the stage's timed-burst effects. */
#include <common/timed_burst.h>
#include <MAIN/texture_list_load_api.h>

task *AllocateTimedBurstTask(task_exec);
void LoadTimedBurstTexture(void);

#ifndef TIMED_BURST_SPAWN_ONLY
extern task *TimedBurstTextureTask;
extern char TimedBurstTextureArchive[];
extern char TimedBurstTextureTaskName[];
extern s32 njReleaseTextureList(NJS_TEXLIST *);

void ReleaseTimedBurstTexture(task *tp)
{
    njReleaseTextureList(&TimedBurstTextures);
    TimedBurstTextureTask = NULL;
}


void ManTex(task *tp)
{
}

DEFINE_LOAD_TIMED_BURST_TEXTURE()


#endif
// Create a timed burst at the supplied position and load its texture.
DEFINE_SPAWN_TIMED_BURST()
