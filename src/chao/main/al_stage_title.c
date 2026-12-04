#include "assets/ChaoMain/al_stage_title.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>
#include <stdio.h>
#include <samt/shinobi/sg_maloc.h>
typedef struct {
    s32 phase;
    s32 alpha;
    s32 kind;
    s32 delay;
    s32 duration;
    NJS_TEXNAME texture;
    NJS_TEXLIST textures;
} AL_STAGE_TITLE_WORK;
size_assert(AL_STAGE_TITLE_WORK, 0x28);
static_assert(offsetof(AL_STAGE_TITLE_WORK, textures) == 0x20);
size_assert(NJS_QUAD_TEXTURE, 0x20);
extern s32 alStageTitleActive;
typedef struct {
    const char *name[6];
} StageTitleNames;
extern StageTitleNames stage_title_names;
extern const char ALO_StageTitleExecTaskName[];
extern const char al_stage_title_al_stagetitle_s_c_tex_format[];
extern const s8 alStageTitleLanguageCodes[3];
extern const NJS_QUAD_TEXTURE alo_stage_title_displayer_quad;

void gjDrawTexturedQuad(const NJS_QUAD_TEXTURE *, f32);
void gjBeginTexturedQuadDraw(s32);
void gjSetQuadTextureAndColor(s32, u32);
void gjEndScreenTextureQuad(void);
void LoadNamedTextureList(const char *, NJS_TEXLIST *);
s32 njReleaseTextureList(NJS_TEXLIST *);
void ALO_StageTitleExec(task *);
void ALO_StageTitleDisplayer(task *);
void ALO_StageTitleDestructor(task *);

void ALO_StageTitleDestructor(task *tp)
{
    AL_STAGE_TITLE_WORK *work = (AL_STAGE_TITLE_WORK *)tp->awp;
    njReleaseTextureList(&work->textures);
    alStageTitleActive = 0;
}

void ALO_StageTitleDisplayer(task *tp)
{
    AL_STAGE_TITLE_WORK *work = (AL_STAGE_TITLE_WORK *)tp->awp;
    if (work->alpha > 0) {
        njSetTexture(&work->textures);
        gjBeginTexturedQuadDraw(1);
        gjSetQuadTextureAndColor(0, ((u32)work->alpha << 24) | 0xFFFFFF);
        gjDrawTexturedQuad(&alo_stage_title_displayer_quad,
                           0.990099f);
        gjEndScreenTextureQuad();
    }
}

void ALO_StageTitleExec(task *tp)
{
    AL_STAGE_TITLE_WORK *work = (AL_STAGE_TITLE_WORK *)tp->awp;
    switch (work->phase) {
    case 0: {
        /* Original stack allocation reserves 64 bytes for the pathname. */
        char pathname[64];
        tp->dest = ALO_StageTitleDestructor;
        tp->disp_dely = ALO_StageTitleDisplayer;
        sprintf(pathname, al_stage_title_al_stagetitle_s_c_tex_format,
                stage_title_names.name[work->kind],
                alStageTitleLanguageCodes[sa2GameState.language != 0]);
        work->textures.textures = &work->texture;
        work->textures.nbTexture = 1;
        LoadNamedTextureList(pathname, &work->textures);
        work->phase = 1;
        break;
    }
    case 1:
        if (--work->delay < 0)
            work->phase = 2;
        break;
    case 2:
        if ((work->alpha += 4) >= 255) {
            work->alpha = 255;
            work->phase = 3;
        }
        break;
    case 3:
        if (--work->duration < 0)
            work->phase = 4;
        break;
    case 4:
        if ((work->alpha -= 4) <= 0) {
            work->alpha = 0;
            work->phase = 5;
            FreeTask(tp);
        }
        break;
    case 5:
        break;
    }
}

// DEV: Original bug. An active title leaves the returned task unset. All six callers discard it.
task *ALO_CreateStageTitle(s32 kind, s32 delay, s32 duration)
{
    task *tp;
    if (!alStageTitleActive) {
        AL_STAGE_TITLE_WORK *work;
        alStageTitleActive = 1;
        tp = CreateElementalTask(0, 4, ALO_StageTitleExec, ALO_StageTitleExecTaskName);
        if (tp) {
            work = syCalloc(1, sizeof(AL_STAGE_TITLE_WORK));
            work->phase = 0;
            work->alpha = 0;
            work->kind = kind;
            work->delay = delay;
            work->duration = duration;
            tp->awp = (anywk *)work;
        }
    }
    return tp;
}

const char al_stage_title_lobby_text[] ATTRIBUTE_ALIGN(4) = "lobby";
const char al_stage_title_gneut_text[] ATTRIBUTE_ALIGN(4) = "gneut";
const char al_stage_title_ghero_text[] ATTRIBUTE_ALIGN(4) = "ghero";
const char al_stage_title_gdark_text[] ATTRIBUTE_ALIGN(4) = "gdark";
const char al_stage_title_race_text[] ATTRIBUTE_ALIGN(4) = "race";
const char al_stage_title_kinder_text[] ATTRIBUTE_ALIGN(4) = "kinder";

const NJS_QUAD_TEXTURE alo_stage_title_displayer_quad = {ASSET_alo_stage_title_displayer_quad};

const char ALO_StageTitleExecTaskName[] ATTRIBUTE_ALIGN(4) = "ALO_StageTitleExec";
const char
    al_stage_title_al_stagetitle_s_c_tex_format[] ATTRIBUTE_ALIGN(4) = "al_stagetitle_%s_%c_tex";

const s8 alStageTitleLanguageCodes[] ATTRIBUTE_ALIGN(4) = "je";


StageTitleNames stage_title_names = {{al_stage_title_lobby_text, al_stage_title_gneut_text,
                                      al_stage_title_ghero_text, al_stage_title_gdark_text,
                                      al_stage_title_race_text, al_stage_title_kinder_text}};

s32 alStageTitleActive;
