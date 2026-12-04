#include "assets/ChaoStgKinder/alg_kinder_message.inc"

#include <chao/kindergarten/kindergarten.h>

void *KinderDialogResource;


#include "chao/kindergarten/kindergarten.h"

typedef struct DialogWindowState {
    task *task;
    u16 width;
    u16 height;
} DialogWindowState;
size_assert(DialogWindowState, 8);

typedef struct DialogGlobals {
    void *primaryMessages;
    void *secondaryMessages;
    KinderMessageIndex *primaryIndex;
    KinderMessageIndex *secondaryIndex;
    void *resource;
    DialogWindowState window;
} DialogGlobals;
size_assert(DialogGlobals, 28);

/* CodeWarrior allocates these slots in reverse declaration order. */
DialogWindowState KinderDialogWindow;
void *KinderDialogTextTexture;
KinderMessageIndex *KinderSecondaryMessageIndex;
KinderMessageIndex *KinderPrimaryMessageIndex;
void *KinderSecondaryMessageData;
void *KinderPrimaryMessageData;

/* The grouped callbacks address the same separately named slots from their base. */
#define DIALOG_SLOT(base, member, type) (*(type *)((base) + offsetof(DialogGlobals, member)))
#include "MAIN/message_text.h"

const char chao_stg_kinder_j_name[] = {
ASSET_chao_stg_kinder_j_name
};
const char chao_stg_kinder_e_name[] = {
ASSET_chao_stg_kinder_e_name
};
const char chao_stg_kinder_f_name[] = {
ASSET_chao_stg_kinder_f_name
};
const char chao_stg_kinder_s_name[] = {
ASSET_chao_stg_kinder_s_name
};
const char chao_stg_kinder_g_name[] = {
ASSET_chao_stg_kinder_g_name
};
const char ChaostgkinderAlgKinderMessageCharacters_06[] = 
    "DUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMY\n"
                                  "DUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMY\n"
                                  "DUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMY\n"
                                  "DUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMY\n"
                                  "DUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMY\n"
                                  "DUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMY\n"
                                  "DUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMYDUMMY\n";

extern MENU_TEXT *AL_CreateMeasuredMessageWindow(const char *, u16 *, u16 *);

KinderMessageIndex KinderPrimaryMessageIndexTable[148] = {
ASSET_KinderPrimaryMessageIndexTable
};

char *KinderMessageLanguageSuffixes[5] = {(char *)chao_stg_kinder_j_name, (char *)chao_stg_kinder_e_name, (char *)chao_stg_kinder_f_name, (char *)chao_stg_kinder_s_name, (char *)chao_stg_kinder_g_name};

void *KinderDefaultDialogText[1] = {(void *)ChaostgkinderAlgKinderMessageCharacters_06};

extern const f32 ChaostgkinderAlgKinderMessageFloatConstant_03;
extern const f32 chao_stg_kinder_al_kinder_create_pmessage_float_two;

void AL_KinderReleaseDialogResource(void) {
    void **resource = &KinderDialogResource;
    if (*resource) {
        FreeMessageTextWindow(*resource);
        *resource = 0;
    }
}

void AL_KinderInitDialogResource(void) {
    u16 width;
    u16 height;
    AL_KinderReleaseDialogResource();
    KinderDialogResource = AL_KinderCreateMessageResource(KinderDefaultDialogText[0], &width, &height);
}

int AL_KinderReplaceMessagePlaceholder(const char *format, const char *replacement, char **output)
{
    int size;
    const char *cursor;
    size = strlen(format) - 2;
    size += strlen(replacement) + 1;
    *output = syCalloc(1, size);
    if (!*output)
        return 0;
    cursor = format;
    while (*cursor != '<') {
        strncat(*output, cursor, 1);
        ++cursor;
    }
    strcat(*output, replacement);
    strcat(*output, cursor + 2);
    return 1;
}

static inline void placeKinderMessage(MessageWork *work, KinderTextDescription *description, const u16 *width, const u16 *height)
{
    if (description->flags & 8) {
        if ((f32)*width < description->maxWidth) {
            work->scale = ChaostgkinderAlgKinderMessageFloatConstant_01;
        } else {
            work->scale = description->maxWidth / (f32)*width;
        }
        if (ChaostgkinderAlgKinderMessageFloatConstant_02 != description->scale && ChaostgkinderAlgKinderMessageFloatConstant_01 != description->scale) {
            work->scale *= description->scale;
        }
    } else {
        work->scale = description->scale;
    }

    if (description->flags & 2) {
        work->x = __fnmsubs(ChaostgkinderAlgKinderMessageFloatConstant_03 * (f32)*width, work->scale, description->x);
        work->y = chao_stg_kinder_al_kinder_create_pmessage_float_two +
                  __fnmsubs(ChaostgkinderAlgKinderMessageFloatConstant_03 * (f32)*height, work->scale, description->y);
        work->z = description->z;
    } else {
        work->x = description->x;
        work->y = description->y;
        work->z = description->z;
    }
}

static inline void setDialogBackground(MESSAGE_COLOR_VERTEX *vertices, u32 background)
{
    vertices[0].x = ChaostgkinderAlgKinderMessageFloatConstant_02;
    vertices[0].y = 368.0f;
    vertices[0].z = 0.1f;
    vertices[0].col = background;
    vertices[1].x = ChaostgkinderAlgKinderMessageFloatConstant_02;
    vertices[1].y = 438.0f;
    vertices[1].z = 0.1f;
    vertices[1].col = background;
    vertices[2].x = 640.0f;
    vertices[2].y = 368.0f;
    vertices[2].z = 0.1f;
    vertices[2].col = background;
    vertices[3].x = 640.0f;
    vertices[3].y = 438.0f;
    vertices[3].z = 0.1f;
    vertices[3].col = background;
}

static inline void drawDialogText(DialogWork *work)
{
    MENU_TEXT *texture = KinderDialogTextTexture;

    if (texture && !work->hidden) {
        u32 color;
        struct {
            NJS_POINT2 position;
            f32 scale;
        } placement;

        placement.scale = ChaostgkinderAlgKinderMessageFloatConstant_01;
        placement.position.x = work->x;
        placement.position.y = 373.0f;
        color = ((u32)work->textAlpha << 24) | 0xFFFFFF;
        DrawMessageTextQuad(texture, placement.position.x, placement.position.y,
                    placement.scale, placement.scale, &color);
        if (work->textAlpha == 255 && work->waitForInput == 1 &&
            sa2GameState.stageFrameCount % 30 < 15) {
            AL_KinderDrawDialogPrompt(580.0f, 404.0f, 0.4f);
        }
    }
}

static inline void setMessageUVs(TextVertex *vertices)
{
    vertices[0].u = ChaostgkinderAlgKinderMessageFloatConstant_02;
    vertices[0].v = ChaostgkinderAlgKinderMessageFloatConstant_02;
    vertices[1].u = ChaostgkinderAlgKinderMessageFloatConstant_02;
    vertices[1].v = ChaostgkinderAlgKinderMessageFloatConstant_01;
    vertices[2].u = ChaostgkinderAlgKinderMessageFloatConstant_01;
    vertices[2].v = ChaostgkinderAlgKinderMessageFloatConstant_02;
    vertices[3].u = ChaostgkinderAlgKinderMessageFloatConstant_01;
    vertices[3].v = ChaostgkinderAlgKinderMessageFloatConstant_01;
}

const char AL_KinderPMessageExecTaskName[] = {
ASSET_AL_KinderPMessageExecTaskName
};
const f32 ChaostgkinderAlgKinderMessageFloatConstant_01 =
ASSET_ChaostgkinderAlgKinderMessageFloatConstant_01
;
const f32 ChaostgkinderAlgKinderMessageFloatConstant_02 =
ASSET_ChaostgkinderAlgKinderMessageFloatConstant_02
;
const f32 ChaostgkinderAlgKinderMessageFloatConstant_03 =
ASSET_ChaostgkinderAlgKinderMessageFloatConstant_03
;
const f32 chao_stg_kinder_al_kinder_create_pmessage_float_two =
ASSET_chao_stg_kinder_al_kinder_create_pmessage_float_two
;

#pragma push
#pragma opt_common_subs off
void AL_KinderDrawMessageResource(void *resource, u32 *color, float x, float y, float scaleX, float scaleY, float z)
{
    MessageTexture *texture = resource;
    NJS_POINT2 size;
    TextVertex vertices[4];
    float right;
    float bottom;
    // DEV: The texture quad reloads zero and one for each UV coordinate.
    size.x = texture->width;
    size.y = texture->height;
    right = __fmadds(size.x, scaleX, x);
    bottom = __fmadds(size.y, scaleY, y);

    if (texture->textureList.textures) {
        vertices[0].x = vertices[1].x = x;
        vertices[2].x = vertices[3].x = right;
        vertices[0].y = vertices[2].y = y;
        vertices[1].y = vertices[3].y = bottom;
        vertices[0].z = vertices[1].z = vertices[2].z = vertices[3].z = kindergartenMessageDepthNumerator / z;
        setMessageUVs(vertices);
        vertices[0].col = vertices[1].col = vertices[2].col = vertices[3].col =
            color ? *color : texture->color;

        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njSetTexture(&texture->textureList);
        njSetTextureNum(0);
        gjDrawScreenTextureStrip(vertices, 4, 1);
    }
}
#pragma pop

const char ChaostgkinderAlgKinderMessageCharacters_07[] = {
ASSET_ChaostgkinderAlgKinderMessageCharacters_07
};
const f32 kindergartenMessageDepthNumerator = -1.0f;

void AL_KinderGetPMessageSize(task *tp, s16 *width, s16 *height)
{
    MessageWork *work;
    MessageMotion *motion;

    *width = 0;
    *height = 0;
    work = (MessageWork *)tp->twp;
    if (work) {
        motion = (MessageMotion *)tp->mwp;
        if (motion && work->resource) {
            NJS_POINT2 size;

            size.x = motion->width;
            *width = size.x;
            size.y = motion->height;
            *height = size.y;
        }
    }
}

task *AL_KinderCreatePMessage(task *parent, KinderTextDescription *description)
{
    u16 width;
    u16 height;
    task *tp;
    MessageWork *work;
    MessageMotion *motion;
    void *resource;

    if (parent == NULL) {
        // DEV: original bug - the root path discards the factory return and tests the uninitialized task pointer.
        CreateElementalTask(3, 2, AL_KinderPMessageExec, AL_KinderPMessageExecTaskName);
    } else {
        tp = CreateChildTask(3, AL_KinderPMessageExec, parent);
    }
    if (tp == NULL) {
        return NULL;
    }
    tp->disp_dely = AL_KinderPMessageDisplay;
    tp->dest = AL_KinderPMessageDestroy;
    if (!(description->flags & 4)) {
        resource = AL_KinderCreateMessageChainResource(description->messageId, description->messageBank, &width, &height);
    } else {
        resource = AL_CreateMeasuredMessageWindow(description->text, &width, &height);
    }
    if (resource == NULL) {
        DestroyTask(tp);
        return NULL;
    }

    work = (MessageWork *)tp->twp;
    motion = (MessageMotion *)tp->mwp;
    work->resource = resource;
    if (description->flags & 1) {
        work->flags |= 0x200;
        work->selection = (u8 *)description->selection;
        work->selected = description->selectionId;
    }
    placeKinderMessage(work, description, &width, &height);
    motion->normalColor = description->normalColor;
    motion->selectedColor = description->selectedColor;
    motion->width = (f32)width * work->scale;
    motion->height = (f32)height * work->scale;
    return tp;
}

void AL_KinderPMessageDestroy(task *self) {
    MessageWork *w = ((MessageWork *)self->twp);
    FreeMessageTextWindow(w->resource);
    w->resource = 0;
    syFree(((MessageMotion *)self->mwp));
    self->mwp = 0;
    syFree(((MessageWork *)self->twp));
    self->twp = 0;
}

void AL_KinderPMessageDisplay(task *self) {
    MessageWork *w = ((MessageWork *)self->twp);
    MessageMotion *m = ((MessageMotion *)self->mwp);
    void *resource = w->resource;
    u32 color;
    color = (!(w->flags & 0x100)) ? m->normalColor : m->selectedColor;
    AL_KinderDrawMessageResource(resource, &color, w->x, w->y, w->scale, w->scale, w->z);
}

void AL_KinderPMessageExec(task *self) {
    MessageWork *w = ((MessageWork *)self->twp);
    if (!sa2GameState.timeStopMask && (w->flags & 0x200)) {
        u8 *selection = w->selection;
        if ((w->flags & 0x100) && *selection != w->selected) w->flags &= ~0x100;
        else if (!(w->flags & 0x100) && *selection == w->selected) w->flags |= 0x100;
    }
}

void AL_KinderHideDialogContinuePrompt(void) {
    ((DialogWork *)KinderDialogWindow.task->twp)->waitForInput = 0;
}

void AL_KinderShowDialogContinuePrompt(void) {
    ((DialogWork *)KinderDialogWindow.task->twp)->waitForInput = 1;
}

void AL_KinderSetDialogMessage(short message, s8 selection) {
    DialogWork *w = (DialogWork *)KinderDialogWindow.task->twp;
    if (message < 0) w->mode = 255;
    else w->mode = 0;
    w->active = 1;
    w->message = message;
    w->selection = selection;
    w->advance = 1;
    w->previous = -1;
    w->next = -1;
    w->fourthMessage = -1;
    w->waitForInput = 0;
}

void AL_KinderCreateDialog(task *parent, short delay, void *context) {
    task **slot = &KinderDialogWindow.task;
    if (!*slot && parent) {
        task *self = CreateChildTask(0, AL_KinderDialogExecutor, parent);
        DialogWork *w;
        self->disp_dely = AL_KinderDialogDisplay;
        self->dest = AL_KinderDialogDestroy;
        w = syCalloc(1, sizeof(DialogWork));
        if (!w) DestroyTask(self);
        else {
            self->twp = (taskwk *)w;
            ((DialogWork *)self->twp)->delay = delay;
            w->mode = 255;
            w->message = -1;
            w->previous = -1;
            w->next = -1;
            w->fourthMessage = -1;
            w->context = context;
            w->state = 2;
            *slot = self;
        }
    }
}

void AL_KinderDialogDestroy(task *self) {
    uintptr_t g = (uintptr_t)&KinderPrimaryMessageData;
    DialogWork *w = (DialogWork *)DIALOG_SLOT(g, window.task, task *)->twp;
    if (DIALOG_SLOT(g, resource, void *)) FreeMessageTextWindow(DIALOG_SLOT(g, resource, void *));
    DIALOG_SLOT(g, resource, void *) = 0;
    if (w->text) {
        syFree(w->text);
        w->text = 0;
    }
    DIALOG_SLOT(g, window.task, task *) = 0;
}

#pragma push
#pragma opt_common_subs off
void AL_KinderDialogDisplay(task *tp)
{
    DialogWork *work = (DialogWork *)tp->twp;
    MESSAGE_COLOR_VERTEX vertices[4];
    u32 background;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    background = (u32)work->alpha << 24;
    setDialogBackground(vertices, background);
    chDrawBillboardColorRectangle(vertices, 4, 1);

    drawDialogText(work);
}
#pragma pop

#pragma push
#pragma optimization_level 2
#pragma opt_propagation off
void AL_KinderDialogExecutor(task *tp)
{

    DialogWork *work = (DialogWork *)tp->twp;
    uintptr_t globals = (uintptr_t)&KinderPrimaryMessageData;
    s16 textAlpha;

    switch (work->state) {
    case 0: {
        u32 remaining = work->delay;
        work->delay = remaining - 1;
        if (remaining == 0) {
            work->state = 1;
            work->subMode = 0;
        }
        break;
    }
    case 1:
        if (work->alpha < 248) work->alpha += 7;
        else {
            work->alpha = 255;
            work->state = 2;
            work->subMode = 0;
        }
        break;
    case 2:
        work->state = 3;
        textAlpha = 0;
        work->subMode = textAlpha;
        break;
    case 3:
        work->alpha = 255;
        if (work->mode < work->advance - 1) {
            if (!work->active) work->mode++;
        } else work->mode = 0;
        if (DIALOG_SLOT(globals, resource, void *)) {
            FreeMessageTextWindow(DIALOG_SLOT(globals, resource, void *));
            DIALOG_SLOT(globals, resource, void *) = 0;
        }
        if (!work->customText) {
            struct { s32 message;
            s32 bank; } selected;
            selected.message = work->messages[work->mode];
            // DEV: Widening the bank through u32 and u64 gives the signed low byte one sign extension.
            selected.bank = (s8)(u64)(u32)work->banks[work->mode];
            DIALOG_SLOT(globals, resource, void *) = AL_KinderCreateMessageChainResource(selected.message, selected.bank, &DIALOG_SLOT(globals, window.width, u16), &DIALOG_SLOT(globals, window.height, u16));
        }
        else {
            DIALOG_SLOT(globals, resource, void *) = AL_KinderCreateMessageResource(work->text, &DIALOG_SLOT(globals, window.width, u16), &DIALOG_SLOT(globals, window.height, u16));
            work->customText = 0;
            syFree(work->text);
            work->text = 0;
        }
        if (!DIALOG_SLOT(globals, resource, void *)) {
            work->state = 2;
            work->subMode = 0;
            break;
        }
        work->x = 20.0f;
        work->textAlpha = 255;
        work->hidden = 10;
        work->active = 0;
        work->state = 4;
        work->subMode = 0;
        break;
    case 4:
        if (work->hidden) work->hidden--;
        if (work->active) {
            work->state = 5;
            work->subMode = 0;
        }
        break;
    case 5:
        textAlpha = work->textAlpha;
        work->textAlpha = textAlpha - 20;
        if (work->textAlpha >= 0) {
            break;
        }
        textAlpha = 0;
        work->textAlpha = textAlpha;
        work->state = 3;
        work->subMode = textAlpha;
        break;
    case 6:
        work->waitForInput = 0;
        if (work->alpha > 7) work->alpha -= 8;
        else FreeTask(tp);
        break;
    }
}
#pragma pop

void AL_KinderInitMessageIndex(void) {
    KinderPrimaryMessageIndex = KinderPrimaryMessageIndexTable;
}

void *AL_KinderCreateMessageChainResource(s32 message, s32 bank, u16 *width, u16 *height)
{
    s32 current;
    s32 bytes;
    s32 count;
    char *combined;
    s32 done;
    void *resource;
    s32 i;

    bytes = 0;
    done = 0;
    if (message < 0) {
        return NULL;
    }

    current = message;
    count = 0;
    while (!done) {
        struct {
            const char *text;
            size_t length;
        } line;
        size_assert(line, 8);

        line.text = AL_KinderGetMessageText(current, bank);
        line.length = strlen(line.text);
        bytes += line.length;
        if ((s32)line.length > 0) {
            bytes++;
        }
        count++;
        {
            s32 next = AL_KinderGetNextMessage(current, bank);
            if (next < 0 || next == 0x2000) {
                done = 1;
            } else {
                current = next;
            }
        }
    }

    combined = syCalloc(1, bytes + 1);
    if (!combined) {
        return NULL;
    }

    current = message;
    for (i = 0; i < count; i++) {
        const char *text = AL_KinderGetMessageText(current, bank);
        if (i > 0 && text) {
            strcat(combined, ChaostgkinderAlgKinderMessageCharacters_07);
        }
        strcat(combined, text);
        {
            s32 next = AL_KinderGetNextMessage(current, bank);
            if (next < 0 || next == 0x2000) {
                break;
            }
            current = next;
        }
    }

    resource = AL_KinderCreateMessageResource(combined, width, height);
    syFree(combined);
    return resource;
}

KinderMessageIndex *AL_KinderGetMessageIndex(s32 bank) {
    if ((s8)bank == 1) return KinderSecondaryMessageIndex;
    else return KinderPrimaryMessageIndex;
}

void *AL_KinderGetMessageBank(s32 bank) {
    if ((s8)bank == 1) return KinderSecondaryMessageData;
    else return KinderPrimaryMessageData;
}

void *AL_KinderCreateMessageResource(void *text, u16 *width, u16 *height) {
    s8 *language = (s8 *)&sa2GameState.languageAndSystemBytes[1];
    void *resource = CreateMessageTextWindow(text, *language);
    if (!resource) return 0;
    if (!width || !height) {
        u16 localWidth;
        u16 localHeight;
        MeasureMessageText(resource, text, *language, &localWidth, &localHeight);
    }
    else MeasureMessageText(resource, text, *language, width, height);
    return resource;
}

s32 AL_KinderGetNextMessage(s32 message, s32 bank)
{
    KinderMessageIndex *index;
    s16 next;
    s32 nextMessage;
    AL_KinderGetMessageBank(bank);
    index = AL_KinderGetMessageIndex(bank);
    if (!index) return -1;
    next = index[message].next;
    if (next == 0x1000) {
        nextMessage = message + 1;
        return nextMessage;
    }
    if (next == 0x2000) return -1;
    if (next == -2) return -1;
    return next;
}

const char *AL_KinderGetMessageText(s32 message, s32 bank)
{
    char *text = AL_KinderGetMessageBank(bank);
    KinderMessageIndex *index = AL_KinderGetMessageIndex(bank);
    u32 offset;
    s32 textIndex;
    const char *messageText;
    if (!index) return 0;
    textIndex = index[message].text;
    if (!text) return 0;
    offset = ((u32 *)text)[textIndex];
    offset = ((offset >> 24) & 0xFF) | ((offset >> 8) & 0xFF00) | ((offset << 8) & 0xFF0000) | (offset << 24);
    messageText = text + offset;
    return messageText;
}

void AL_KinderFreeMessageBank(s8 bank) {
    uintptr_t g = (uintptr_t)&KinderPrimaryMessageData;
    if (bank == 1) {
        if (DIALOG_SLOT(g, secondaryMessages, void *)) {
            syFree(DIALOG_SLOT(g, secondaryMessages, void *));
            DIALOG_SLOT(g, secondaryMessages, void *) = 0;
        }
        if (DIALOG_SLOT(g, secondaryIndex, KinderMessageIndex *)) DIALOG_SLOT(g, secondaryIndex, KinderMessageIndex *) = 0;
    } else {
        if (DIALOG_SLOT(g, primaryMessages, void *)) {
            syFree(DIALOG_SLOT(g, primaryMessages, void *));
            DIALOG_SLOT(g, primaryMessages, void *) = 0;
        }
        if (DIALOG_SLOT(g, primaryIndex, KinderMessageIndex *)) DIALOG_SLOT(g, primaryIndex, KinderMessageIndex *) = 0;
    }
}

void *AL_KinderLoadMessageBank(const char *base, signed char slot)
{
    uintptr_t cache = (uintptr_t)&KinderPrimaryMessageData;
    char filename[260];
    void *handle;
    AL_KinderFreeMessageBank(slot);
    strcpy(filename, base);
    strcat(filename, KinderMessageLanguageSuffixes[((s8)sa2GameState.languageAndSystemBytes[1])]);
    strcat(filename, ".prs");
    handle = LoadPrsResourceAlloc(filename);
    if (handle == 0) return 0;
    if (slot == 1) {
        DIALOG_SLOT(cache, secondaryMessages, void *) = handle;
        return DIALOG_SLOT(cache, secondaryMessages, void *);
    }
    DIALOG_SLOT(cache, primaryMessages, void *) = handle;
    return DIALOG_SLOT(cache, primaryMessages, void *);
}
