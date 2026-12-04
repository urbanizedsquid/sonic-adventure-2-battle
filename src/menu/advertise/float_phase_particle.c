#include "assets/advertiseD/float_phase_particle.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char Dust01TextureName[] = {
ASSET_Dust01TextureName
};
char Dust02TextureName[] = {
ASSET_Dust02TextureName
};
char Dust03TextureName[] = {
ASSET_Dust03TextureName
};
char Dust04TextureName[] = {
ASSET_Dust04TextureName
};
char Dust05TextureName[] = {
ASSET_Dust05TextureName
};
char Dust06TextureName[] = {
ASSET_Dust06TextureName
};
char Dust07TextureName[] = {
ASSET_Dust07TextureName
};
char Dust08TextureName[] = {
ASSET_Dust08TextureName
};

NJS_TEXNAME advertise_float_phase_particle_texture_descriptors[8] = {
#include "assets/advertiseD/advertise_float_phase_particle_texture_descriptors.inc"
    { advertise_float_phase_particle_texture_descriptors_fields_0(Dust01TextureName) },
    { advertise_float_phase_particle_texture_descriptors_fields_1(Dust02TextureName) },
    { advertise_float_phase_particle_texture_descriptors_fields_2(Dust03TextureName) },
    { advertise_float_phase_particle_texture_descriptors_fields_3(Dust04TextureName) },
    { advertise_float_phase_particle_texture_descriptors_fields_4(Dust05TextureName) },
    { advertise_float_phase_particle_texture_descriptors_fields_5(Dust06TextureName) },
    { advertise_float_phase_particle_texture_descriptors_fields_6(Dust07TextureName) },
    { advertise_float_phase_particle_texture_descriptors_fields_7(Dust08TextureName) },
};

NJS_TEXLIST AdvertiseFloatPhaseParticleTextureList = {
#include "assets/advertiseD/AdvertiseFloatPhaseParticleTextureList.inc"
    AdvertiseFloatPhaseParticleTextureList_fields_0(advertise_float_phase_particle_texture_descriptors)
};

#include <include/chao/shared/al_particle_gc_local.h>
#include <common/phase_particle_api.h>

extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR AdvertiseFloatPhaseParticleParticleDescriptors;
extern NJS_TEXLIST AdvertiseFloatPhaseParticleTextureList;
extern int rand(void);

struct GC_FLOAT_PHASE_PARTICLE *CreateVerticalGravitySmokeParticle(NJS_POINT3 *position, NJS_VECTOR *velocity, f32 size, f32 lifetime)
{
    AL_PARTICLE_GC *particle;

    particle = late_AllocParticle(&AdvertiseFloatPhaseParticleParticleDescriptors);
    if (particle != 0) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = 182.0444488525390625f *
            (20.0f * (0.000030517578125f * (float)rand()) - 10.0f);
        particle->angularVelocity = 182.0444488525390625f *
            (0.000030517578125f * (float)rand() - 0.5f);
        particle->oscillationPhase = lifetime;
        particle->animationFrame += 0.000030517578125f * (float)rand();
    }
    return (struct GC_FLOAT_PHASE_PARTICLE *)particle;
}

s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    if ((s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = style->frameCount - 1;
        return 0;
    }
    return 1;
}

AL_PARTICLE_GC_DESCRIPTOR AdvertiseFloatPhaseParticleParticleDescriptors = {
    0x101u, &AdvertiseFloatPhaseParticleTextureList,       0,        8,    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0,    NULL,  NULL,
};

#include "assets/mcwarnD/card_warning.inc"

#include <MAIN/card_warning_text.h>
#include <MAIN/subprogram_local.h>
#include <samt/sonic/task.h>

char CardTextJapaneseFilename[] = "mcwarn_j.prs";
char CardTextEnglishFilename[] = "mcwarn_e.prs";
char CardTextFrenchFilename[] = "mcwarn_f.prs";
char CardTextSpanishFilename[] = "mcwarn_s.prs";
char CardTextGermanFilename[] = "mcwarn_g.prs";
char *CardTextFilenames[5] = {CardTextJapaneseFilename, CardTextEnglishFilename,
                              CardTextFrenchFilename, CardTextSpanishFilename,
                              CardTextGermanFilename};
char CardTextManagerName[] = "ManTxt";
char CardTextLoadErrorMessage[] = "TEXT LOAD ERROR";
const char *CardTextLoadError = CardTextLoadErrorMessage;

extern task *CardTextManager;

void DestroyCardTextManager(task *tp)
{
    CardTextManager = NULL;
}

void ReloadCardTextLanguage(task *tp)
{
    if (sa2GameState.language != tp->work.l) {
        void *file = LoadPrsResourceAlloc(CardTextFilenames[sa2GameState.language]);
        if (file) {
            tp->work.l = sa2GameState.language;
            syFree(tp->awp);
            tp->awp = file;
        }
    }
}

void CreateCardTextManager(void)
{
    if (!CardTextManager) {
        // original bug - the card text manager installs its destructor through an unchecked task allocation.
        CardTextManager = CreateElementalTask(0, 0, ReloadCardTextLanguage, CardTextManagerName);
        CardTextManager->dest = DestroyCardTextManager;
        CardTextManager->awp = LoadPrsResourceAlloc(CardTextFilenames[sa2GameState.language]);
        if (!CardTextManager->awp) {
            FreeTask(CardTextManager);
        } else {
            CardTextManager->work.l = sa2GameState.language;
        }
    }
}


#include <MAIN/card_warning_text.h>
#include <samt/sonic/task.h>


typedef struct CardMessageFile {
    u32 stringOffsets[27];
} CardMessageFile;
size_assert(CardMessageFile, 0x6C);

extern const char *CardTextLoadError;
extern task *CardTextManager;

const char *GetCardWarningFormat(s32 kind)
{
    const char *fallback = CardTextLoadError;
    u32 text = (u32)fallback;
    CardMessageFile *messages;
    if (!CardTextManager || !(messages = (CardMessageFile *)CardTextManager->awp)) {
        return fallback;
    }

    switch (kind) {
    case 0:
    case 1:
        break;
    case 2:
        text = messages->stringOffsets[3];
        break;
    case 3:
        text = messages->stringOffsets[1];
        break;
    case 4:
        text = messages->stringOffsets[2];
        break;
    case 5:
        text = messages->stringOffsets[3];
        break;
    case 6:
        text = messages->stringOffsets[5];
        break;
    case 7:
        text = messages->stringOffsets[4];
        break;
    case 8:
        text = messages->stringOffsets[6];
        break;
    case 9:
        text = messages->stringOffsets[7];
        break;
    case 10:
        text = messages->stringOffsets[8];
        break;
    case 11:
        text = messages->stringOffsets[9];
        break;
    case 12:
        text = messages->stringOffsets[10];
        break;
    case 13:
        text = messages->stringOffsets[11];
        break;
    case 14:
        text = messages->stringOffsets[12];
        break;
    case 15:
        text = messages->stringOffsets[13];
        break;
    case 16:
        text = messages->stringOffsets[14];
        break;
    case 17:
        text = messages->stringOffsets[15];
        break;
    case 18:
        text = messages->stringOffsets[16];
        break;
    case 19:
        text = messages->stringOffsets[17];
        break;
    case 20:
        text = messages->stringOffsets[18];
        break;
    case 21:
        text = messages->stringOffsets[19];
        break;
    case 22:
        text = messages->stringOffsets[20];
        break;
    case 23:
        text = messages->stringOffsets[21];
        break;
    case 24:
        text = messages->stringOffsets[22];
        break;
    case 25:
        text = messages->stringOffsets[23];
        break;
    case 26:
        text = messages->stringOffsets[24];
        break;
    case 27:
        text = messages->stringOffsets[25];
        break;
    case 28:
        text = messages->stringOffsets[26];
        break;
    }
    /* Entries loaded from the file are offsets. The built-in fallback is a runtime address. */
    if (text < 0x80000000U) {
        text += (u32)messages;
    }
    return (const char *)text;
}


char *CardWarningSlotNames[4] = {"A", "B", "C", "D"};
char CardWarningTaskName[] = "DisplayMCWarnMultiExecutor";



#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/game_state.h>
#include <MAIN/message_widgets.h>
#include <samt/shinobi/sg_pad.h>
#include <stdio.h>
#include <string.h>

extern PDS_PERIPHERAL *playerPeripheralPorts[8];
extern u32 menuCancelButtonMask;
extern u32 menuConfirmButtonMask;
extern s32 AreSelectedControllersConnected(s32 player);
extern const char *GetCardWarningFormat(s32 message);
extern char *CardWarningSlotNames[4];

enum {
    CARD_WARN_INIT,
    CARD_WARN_FADE_IN,
    CARD_WARN_WAIT,
    CARD_WARN_FADE_OUT,
    CARD_WARN_RELOAD,
    CARD_WARN_DONE
};

#define FADE_IN(color, maximum) do { \
    u32 alpha = (color) >> 24; \
    alpha += 4; \
    if (alpha >= (maximum)) alpha = (maximum); \
    (color) = ((color) & 0xFFFFFF) | (alpha << 24); \
} while (0)

#define FADE_OUT(color) do { \
    s32 alpha = (color) >> 24; \
    alpha -= 4; \
    if (alpha < 0) alpha = 0; \
    (color) = ((color) & 0xFFFFFF) | ((u32)alpha << 24); \
} while (0)

void ReleaseCardWarningText(task *tp)
{
    MENU_TEXT *text = tp->work.ptr;

    if (text) {
        FreeMessageTextWindow(text);
        tp->work.ptr = NULL;
    }
}

void DestroyCardWarning(task *tp)
{
    ReleaseCardWarningText(tp);
}

void LoadCardWarningText(task *tp)
{
    taskwk *work = tp->twp;
    char message[512];
    const char *format;
    MENU_TEXT *text;

    if (tp->work.ptr) {
        DestroyCardWarning(tp);
    }
    format = GetCardWarningFormat(work->smode);
    switch (work->smode) {
    case 2:
    case 5:
        // original bug - both language paths index the four slot names with an unchecked signed byte.
        if (sa2GameState.language == 0) {
            // original bug - sprintf formats loaded warning text into message[512] without a size limit.
            sprintf(message, format, CardWarningSlotNames[(s8)sa2GameState.cardAndMenuOptionBytes[0]]);
        } else {
            sprintf(message, format, CardWarningSlotNames[(s8)sa2GameState.cardAndMenuOptionBytes[0]]);
        }
        break;
    case 6:
        sprintf(message, format, 3);
        break;
    default:
        // original bug - strcpy copies the loaded warning text into message[512] without a size limit.
        strcpy(message, format);
        break;
    }

    text = CreateMessageTextWindow(message, sa2GameState.language);
    if (text) {
        text->x = 320 - (text->textWidth >> 1);
        text->y = 240 - (text->textHeight >> 1);
        text->backgroundY = text->y;
        text->color = 0x00B8C0C0;
        text->shadowColor = 0x00503010;
        text->backgroundColor = 0x00B46C28;
        tp->work.ptr = text;
    }
}

void DisplayMCWarnMultiExecutor(task *tp)
{
    taskwk *work = tp->twp;
    MENU_TEXT *text = tp->work.ptr;

    switch (work->mode) {
    case CARD_WARN_INIT:
        switch (work->smode = sa2GameState.cardState) {
        case 2:
        case 5:
        case 6:
        case 7:
            break;
        default:
            FreeTask(tp);
            break;
        }
        LoadCardWarningText(tp);
        work->mode = CARD_WARN_FADE_IN;
        break;

    case CARD_WARN_FADE_IN:
        if (work->wtimer++ >= 60) {
            work->mode = CARD_WARN_WAIT;
            work->wtimer = 0;
            break;
        }
        FADE_IN(text->color, 224);
        FADE_IN(text->shadowColor, 255);
        FADE_IN(text->backgroundColor, 160);
        break;

    case CARD_WARN_WAIT:
        if (sa2GameState.cardState == 0) {
            work->mode = CARD_WARN_FADE_OUT;
            work->wtimer = 0;
            break;
        }
        if (AreSelectedControllersConnected(0)) {
            if (work->smode != 4 && work->smode != 0 &&
                (playerPeripheralPorts[0]->press & (menuCancelButtonMask | menuConfirmButtonMask))) {
                work->mode = CARD_WARN_FADE_OUT;
                break;
            }
            if (sa2GameState.cardState != work->smode) {
                work->mode = CARD_WARN_RELOAD;
            }
        }
        break;

    case CARD_WARN_RELOAD:
        ReleaseCardWarningText(tp);
        work->mode = CARD_WARN_INIT;
        break;

    case CARD_WARN_FADE_OUT:
        if (!(text->color & 0xFF000000)) {
            work->mode = CARD_WARN_DONE;
            FreeTask(tp);
            break;
        }
        FADE_OUT(text->color);
        FADE_OUT(text->shadowColor);
        FADE_OUT(text->backgroundColor);
        break;
    }
}

void DrawCardWarning(task *tp)
{
    MENU_TEXT *text = tp->work.ptr;

    switch (tp->twp->mode) {
    case CARD_WARN_FADE_IN:
    case CARD_WARN_WAIT:
    case CARD_WARN_FADE_OUT:
        if (text) {
            DispMessageWindow(text);
        }
        break;
    }
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *CardTextManager;
