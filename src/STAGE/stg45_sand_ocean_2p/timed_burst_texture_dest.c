#include <MAIN/ninja_texture_resources_local.h>
#include <MAIN/texture_list_load_api.h>
#include <samt/sonic/task.h>

#include <common/timed_burst.h>
extern char stg45_e_exptex_name[];
extern char stg45_man_tex_name[];
task *SandOcean2pFn026894TaskPointer;

void TimedBurstTextureDest(task *tp)
{
    njReleaseTextureList(&TimedBurstTextures);
    SandOcean2pFn026894TaskPointer = NULL;
}

void ManTex(task *tp)
{
}

void LoadTimedBurstTexture(void)
{
    if (SandOcean2pFn026894TaskPointer == NULL) {
        LoadNamedTextureList(stg45_e_exptex_name, &TimedBurstTextures);
        SandOcean2pFn026894TaskPointer = CreateElementalTask(IM_NONE, LEV_0, ManTex, stg45_man_tex_name);
        SandOcean2pFn026894TaskPointer->dest = TimedBurstTextureDest;
    }
}


char stg45_e_exptex_name[] __attribute__((aligned(4))) = "E_EXPTEX";
char stg45_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
