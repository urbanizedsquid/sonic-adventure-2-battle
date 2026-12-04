#include "assets/main/message_widgets.inc"

#include <types.h>

#include <MAIN/message_widgets.h>
#include <MAIN/prs_archive_scratch.h>

s32 defaultMessageFontIndex = ASSET_defaultMessageFontIndex;
u32 messageWindowDefaultColor = ASSET_messageWindowDefaultColor;
u32 message_widgets_background_color = ASSET_message_widgets_background_color;
u32 message_widgets_shadow_color = ASSET_message_widgets_shadow_color;

s8 messageWindowModeOverride;
u32 messageTextWindowSlotMask;
task *active_message_task;
s32 messageFontBuffersReady;
s32 activeMessageEffectCount;

const s8 messageFont96GlyphMetrics[96] = {ASSET_messageFont96GlyphMetrics};

const s8 messageFont224GlyphMetrics[224] = {ASSET_messageFont224GlyphMetrics};

const char messageKanji24FontFilename[] = {ASSET_messageKanji24FontFilename};

const char messageAscii24SFontFilename[] = {ASSET_messageAscii24SFontFilename};

const char messageAscii24EFontFilename[] = {ASSET_messageAscii24EFontFilename};

const char message_widgets_ftsdmtexec_text[] = {ASSET_message_widgets_ftsdmtexec_text};
const char message_widgets_efmsgwnd0exec_text[] = {ASSET_message_widgets_efmsgwnd0exec_text};

FontFileBuffer font_file_buffer_table[3] = {{messageKanji24FontFilename, 0},
                                            {messageAscii24SFontFilename, 0},
                                            {messageAscii24EFontFilename, 0}};
MESSAGE_FONT message_font_table[5] = {
    {0, messageFont96GlyphMetrics, 0, 2, messageGlyphWidths, 0, 0, 0x80, 0xFF, 0},
    {0, messageFont224GlyphMetrics, 0, 1, messageGlyphWidths, 0, 0, 0, 0, 0},
    {0, messageFont224GlyphMetrics, 0, 1, messageGlyphWidths, 0, 0, 0, 0, 0},
    {0, messageFont224GlyphMetrics, 0, 1, messageGlyphWidths, 0, 0, 0, 0, 0},
    {0, messageFont224GlyphMetrics, 0, 1, messageGlyphWidths, 0, 0, 0, 0, 0}};
u16 messageTextPalette[16] = {ASSET_messageTextPalette};

static inline u32 PackMessageColor(s32 color)
{
    if (color != -1)
        return (u16)ConvertMessageRGBToRGB555((u32)color) | 0x8000;
    return 0;
}

void DispMessageWindowAtDepth(MENU_TEXT *window, f32 priority)
{
    DrawMessageWindowAtDepth(window, priority);
}

void DispMessageWindow(MENU_TEXT *window)
{
    DrawMessageWindow(window);
}

void DrawMessageTextAt(MENU_TEXT *window, const f32 *position, f32 scale)
{
    DrawMessageTextQuad(window, position[0], position[1], scale, scale, NULL);
}

void FreeMessageTextWindow(MENU_TEXT *window)
{
    u32 id = window->textureId;
    u32 bits;
    if (id < 102 || id >= 134) {
        for (;;) {
        }
    }
    bits = messageTextWindowSlotMask >> (id - 102);
    // DEV: original bug - destruction tests the whole shifted texture mask and can spin on a zero snapshot.
    while (!bits) {
    }
    messageTextWindowSlotMask &= ~(1U << (id - 102));
    if (window->textures.textures) {
        njReleaseTextureList(&window->textures);
        window->textures.textures = 0;
        --activeMessageEffectCount;
    }
    window->pixels = 0;

    syFree(window);
}

MENU_TEXT *CreateMessageTextWindow(const char *text, s32 font)
{
    u32 id;
    MENU_TEXT *window = syCalloc(1, sizeof(MENU_TEXT));
    u16 height;
    u16 width;
    if (!window)
        window = 0;
    else {
        id = GetFreeMessageTextureId();
        if (!id) {
            syFree(window);
            window = 0;
        } else {
            SetMessageTextWindowInfo(window, 0, 0, 0, 0, id, 0, -1, -1, 0);
            MeasureMessageText(window, text, font, &width, &height);
            SetMessageTextWindowInfo(window, 0, 0, width, height, id, (void *)0x80fffe60, -1, -1,
                                     0);
            RasterizeMessageText(window, text, font);
            UploadMessageTextTexture(window);
        }
    }
    return window;
}

static inline u32 AllocateMessageTextureId(void)
{
    s32 slot;
    for (slot = 0; slot < 32; slot++) {
        if (((messageTextWindowSlotMask >> slot) & 1) == 0) {
            messageTextWindowSlotMask |= 1u << slot;
            return slot + 102;
        }
    }
    return 0;
}

MENU_TEXT *CreateColoredMessageTextWindow(const char *text, s32 font, s32 color, s16 initFont,
                                          s16 spacing)
{
    MENU_TEXT *window = syCalloc(1, sizeof(MENU_TEXT));
    u32 id;
    u16 width;
    u16 height;
    u16 flags;
    if (!window)
        return 0;
    id = AllocateMessageTextureId();
    if (!id) {
        syFree(window);
        return 0;
    }
    flags = PackMessageColor(color);
    SetMessageTextWindowInfo(window, 0, 0, 0, 0, id, 0, initFont, spacing, flags);
    MeasureMessageText(window, text, font, &width, &height);
    flags = PackMessageColor(color);
    SetMessageTextWindowInfo(window, 0, 0, width, height, id,
                             OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL), initFont, spacing,
                             flags);
    RasterizeMessageText(window, text, font);
    UploadMessageTextTexture(window);
    return window;
}

void ReleaseMessageTextWindowTexture(MENU_TEXT *window)
{
    u32 id = window->textureId;
    u32 bits;
    if (id < 102 || id >= 134) {
        for (;;) {
        }
    }
    bits = messageTextWindowSlotMask >> (id - 102);
    // DEV: original bug - release accepts any higher occupied slot and spins if the saved mask is zero.
    while (!bits) {
    }
    messageTextWindowSlotMask &= ~(1U << (id - 102));
    if (window->textures.textures) {
        njReleaseTextureList(&window->textures);
        window->textures.textures = 0;
        --activeMessageEffectCount;
    }
    window->pixels = 0;
}

void InitColoredMessageTextWindow(MENU_TEXT *window, const char *text, s32 font, s32 color,
                                  s16 initFont, s16 spacing)
{
    u32 id;
    u16 width;
    u16 height;
    u16 flags;
    id = AllocateMessageTextureId();

    if (id) {
        flags = PackMessageColor(color);
        SetMessageTextWindowInfo(window, 0, 0, 0, 0, id, 0, initFont, spacing, flags);
        MeasureMessageText(window, text, font, &width, &height);
        flags = PackMessageColor(color);
        if (AllocMessageTextPixels(window, 0, 0, width, height, id, initFont, spacing, flags)) {
            RasterizeMessageText(window, text, font);
            UploadMessageTextTexture(window);
        }
    }
}

u32 GetFreeMessageTextureId(void)
{
    return AllocateMessageTextureId();
}

void EfMsgWnd0Exec_DisplayLast(task *tp)
{
    MENU_TEXT window;
    f32 progress;
    f32 scaleX;
    f32 scaleY;
    taskwk *state;
    u32 fadeColor;
    s32 opacity;

    state = tp->twp;
    if ((s32)((MESSAGE_WORK *)tp->mwp)->mode != 5) {
        switch (sa2GameState.stageTransitionBytes[0]) {
        case 1:
            break;
        default:
            return;
        }
        njDisableFog();
        gjSetFog();
        opacity = (u8)state->smode;
        if ((s32)opacity != 0xFF) {
            window = ((MESSAGE_WORK *)tp->mwp)->window;
            if ((s32)((MESSAGE_WORK *)tp->mwp)->mode == 4) {
                progress = (f32)opacity / 255.0f;
                if (progress > 0.5f) {
                    scaleX = 1.0f;
                    scaleY = ((0.1f) +
                              (0.9f) * (njSin((s32)(182.04445f * (180.0f * (progress - 0.5f))))));
                } else {
                    scaleY = 0.1f;
                    scaleX = njSin((s32)(182.04445f * (180.0f * progress)));
                }
                window.scaleX *= scaleX;
                window.scaleY *= scaleY;
            }
            fadeColor = (opacity << 0x18) | 0xFF0000 | 0xFFFF;
            window.color = MultiplyPackedColors(fadeColor, window.color);
            window.backgroundColor = MultiplyPackedColors(fadeColor, window.backgroundColor);
            window.shadowColor = MultiplyPackedColors(fadeColor, window.shadowColor);
            DrawMessageWindow(&window);
        } else {
            DrawMessageWindow(&((MESSAGE_WORK *)tp->mwp)->window);
        }
        njEnableFog();
        gjSetFog();
    }
}

#define MESSAGE_WORK_OF(tp) ((MESSAGE_WORK *)(tp)->mwp)

void EfMsgWnd0Exec(task *tp)
{
    MESSAGE_WORK *work;
    u16 *height;
    s32 *countdown;
    s32 remaining;
    s32 nextCountdown;
    char *delimiter;
    taskwk *twp;
    u16 color;
    s32 alpha;
    u16 textWidth;
    u16 textHeight;
    char *text;
    s32 duration;
    s32 sound;

    work = MESSAGE_WORK_OF(tp);
    twp = tp->twp;
    countdown = &work->countdown;
    remaining = *countdown;
    if (remaining == 0) {
        if (MESSAGE_WORK_OF(tp)->defaultCountdown >= 0 ||
            (playerPeripheralPorts[-(MESSAGE_WORK_OF(tp)->defaultCountdown + 1)]->press & 4)) {
            if (work->nextText != NULL) {
                if (work->window.textures.textures != NULL) {
                    njReleaseTextureList(&work->window.textures);
                    work->window.textures.textures = NULL;
                    --activeMessageEffectCount;
                }
                work->window.pixels = NULL;
                duration = -1;
                sound = -1;
                ParseMessagePageHeader(MESSAGE_WORK_OF(tp)->nextText, &text, &duration, &sound,
                                       &MESSAGE_WORK_OF(tp)->nextText, tp->work.l);
                delimiter = MESSAGE_WORK_OF(tp)->nextText;
                if (delimiter != NULL) {
                    *delimiter = 0;
                }
                color = MESSAGE_WORK_OF(tp)->colorCode != -1
                            ? (u16)ConvertMessageRGBToRGB555((u32)MESSAGE_WORK_OF(tp)->colorCode) |
                                  0x8000
                            : 0;
                work = MESSAGE_WORK_OF(tp);
                {
                    s32 spacing = work->initSpacing;
                    SetMessageTextWindowInfo(&MESSAGE_WORK_OF(tp)->window, 70, 352, 500, 52, 100,
                                             NULL, work->initFont, spacing, color);
                }
                work = MESSAGE_WORK_OF(tp);
                MeasureMessageText(&work->window, text, work->font, &textWidth, &textHeight);
                if (textWidth < 500U) {
                    textWidth = 500;
                }
                color = MESSAGE_WORK_OF(tp)->colorCode != -1
                            ? (u16)ConvertMessageRGBToRGB555((u32)MESSAGE_WORK_OF(tp)->colorCode) |
                                  0x8000
                            : 0;
                work = MESSAGE_WORK_OF(tp);
                {
                    s32 spacing = work->initSpacing;
                    SetMessageTextWindowInfo(&work->window, 70, 352, textWidth, textHeight, 100,
                                             (void *)0x80FFFE60, work->initFont, spacing,
                                             (u16)color);
                }
                work = MESSAGE_WORK_OF(tp);
                RasterizeMessageText(&work->window, text, work->font);
                UploadMessageTextTexture(&work->window);
                delimiter = MESSAGE_WORK_OF(tp)->nextText;
                if (delimiter != NULL) {
                    *delimiter = '\f';
                }
                MESSAGE_WORK_OF(tp)->window.color = messageWindowDefaultColor;
                MESSAGE_WORK_OF(tp)->window.backgroundColor = message_widgets_background_color;
                MESSAGE_WORK_OF(tp)->window.shadowColor = message_widgets_shadow_color;
                work = MESSAGE_WORK_OF(tp);
                switch (work->mode) {
                case 2:
                    height = &work->window.backgroundHeight;
                    if (*height < 52U) {
                        *height = 52;
                        work = MESSAGE_WORK_OF(tp);
                        work->window.y += work->window.backgroundHeight - work->window.textHeight;
                    }
                    break;
                case 3:
                case 4:
                    break;
                default:
                    height = &work->window.backgroundHeight;
                    if (*height < 52U) {
                        *height = 52;
                    }
                    break;
                }
                MESSAGE_WORK_OF(tp)->counter = 0;
                nextCountdown = duration >= 0 ? duration : MESSAGE_WORK_OF(tp)->defaultCountdown;
                MESSAGE_WORK_OF(tp)->countdown = nextCountdown;
                work = MESSAGE_WORK_OF(tp);
                if (work->defaultCountdown < 0) {
                    work->countdown = 15;
                }
                if (sound >= 0) {
                    if (MESSAGE_WORK_OF(tp)->sound != -1) {
                        Serif_StopNum(MESSAGE_WORK_OF(tp)->sound);
                        MESSAGE_WORK_OF(tp)->sound = -1;
                    }
                    MESSAGE_WORK_OF(tp)->sound = voice_play(sound, 0);
                }
            } else {
                *countdown = -1;
            }
        }
    } else {
        if (work->mode == 0) {
            if (remaining > 0) {
                twp->smode = -1;
                return;
            }
            twp->smode = 0;
            DestroyTask(tp);
            return;
        }
        alpha = (u8)twp->smode;
        if (remaining > 0) {
            if (alpha == 255) {
                *countdown = remaining - 1;
                return;
            }
            alpha += 40;
            if (alpha > 255)
                alpha = 255;
            twp->smode = (s8)alpha;
            return;
        }
        alpha -= 24;
        if (alpha < 0) {
            twp->smode = 0;
            DestroyTask(tp);
            return;
        }
        twp->smode = (s8)alpha;
    }
}

void EfMsgWnd0Exec_Destroy(task *tp)
{
    MESSAGE_WORK *work;
    task **owner;
    taskwk *twp;

    work = (MESSAGE_WORK *)tp->mwp;
    twp = tp->twp;
    if (work->window.textures.textures != NULL) {
        njReleaseTextureList(&work->window.textures);
        work->window.textures.textures = NULL;
        --activeMessageEffectCount;
    }
    work->window.pixels = NULL;
    if (tp->mwp != NULL && ((MESSAGE_WORK *)tp->mwp)->sound != -1 && (s8)twp->smode) {
        Serif_StopNum(((MESSAGE_WORK *)tp->mwp)->sound);
    }
    work = (MESSAGE_WORK *)tp->mwp;
    if (work != NULL) {
        owner = work->owner;
        if ((owner != NULL) && (*owner == tp)) {
            *owner = NULL;
        }
    }
    work = (MESSAGE_WORK *)tp->mwp;
    if (work != NULL) {
        if (work->text != NULL) {
            syFree(work->text);
        }
    }
    if (active_message_task == tp) {
        active_message_task = NULL;
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
}

static inline void RenderMessageText(MENU_TEXT *window, const char *text, s32 font)
{
    RasterizeMessageText(window, text, font);
    UploadMessageTextTexture(window);
}

task *CreateOwnedMessageWindowTask(s32 mode, const char *message, s32 defaultCountdown, s32 font,
                                   task **owner, s32 color, s16 initialFont, s16 spacing, s32 flags)
{
    u16 width;
    u16 height;
    char *line;
    s32 countdown;
    s32 sound;
    MESSAGE_WORK *work;
    u16 *backgroundHeight;
    s32 length;
    s32 replaced;
    char *text;
    char *delimiter;
    task *tp;
    u32 windowColor;

    replaced = 0;
    if (active_message_task != NULL) {
        DestroyTask(active_message_task);
        replaced = 1;
    }
    tp = CreateElementalTask(2U, 3, EfMsgWnd0Exec, message_widgets_efmsgwnd0exec_text);
    active_message_task = tp;
    if (tp != NULL) {
        tp->mwp = syCalloc(1, sizeof(MESSAGE_WORK));
        length = strlen(message);
        if (tp->mwp != NULL && (text = MAlloc(length + 2)) != NULL) {
            strcpy(text, message);
            ((MESSAGE_WORK *)tp->mwp)->text = text;
            countdown = -1;
            sound = -1;
            ParseMessagePageHeader(text, &line, &countdown, &sound,
                                   &((MESSAGE_WORK *)tp->mwp)->nextText, flags);
            delimiter = ((MESSAGE_WORK *)tp->mwp)->nextText;
            if (delimiter != NULL) {
                *delimiter = '\0';
            }
            windowColor = PackMessageColor(color);
            SetMessageTextWindowInfo(&((MESSAGE_WORK *)tp->mwp)->window, 70, 352, 500, 52, 100,
                                     NULL, initialFont, spacing, windowColor);
            MeasureMessageText(&((MESSAGE_WORK *)tp->mwp)->window, line, font, &width, &height);
            if (width < 500) {
                width = 500;
            }
            windowColor = PackMessageColor(color);
            SetMessageTextWindowInfo(&((MESSAGE_WORK *)tp->mwp)->window, 70, 352, width, height,
                                     100, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL),
                                     initialFont, spacing, windowColor);
            RenderMessageText(&((MESSAGE_WORK *)tp->mwp)->window, line, font);
            delimiter = ((MESSAGE_WORK *)tp->mwp)->nextText;
            if (delimiter != NULL) {
                *delimiter = '\f';
            }
            tp->disp_last = EfMsgWnd0Exec_DisplayLast;
            tp->exec = EfMsgWnd0Exec;
            tp->dest = EfMsgWnd0Exec_Destroy;
            ((MESSAGE_WORK *)tp->mwp)->counter = 0;
            ((MESSAGE_WORK *)tp->mwp)->colorCode = color;
            ((MESSAGE_WORK *)tp->mwp)->countdown = countdown >= 0 ? countdown : defaultCountdown;
            ((MESSAGE_WORK *)tp->mwp)->font = font;
            ((MESSAGE_WORK *)tp->mwp)->owner = owner;
            ((MESSAGE_WORK *)tp->mwp)->initFont = initialFont;
            ((MESSAGE_WORK *)tp->mwp)->initSpacing = spacing;
            ((MESSAGE_WORK *)tp->mwp)->defaultCountdown = defaultCountdown;
            ((MESSAGE_WORK *)tp->mwp)->sound = -1;
            work = (MESSAGE_WORK *)tp->mwp;
            if (work->defaultCountdown < 0) {
                work->countdown = 15;
            }
            ((MESSAGE_WORK *)tp->mwp)->mode = mode;
            ((MESSAGE_WORK *)tp->mwp)->window.color = messageWindowDefaultColor;
            ((MESSAGE_WORK *)tp->mwp)->window.backgroundColor = message_widgets_background_color;
            ((MESSAGE_WORK *)tp->mwp)->window.shadowColor = message_widgets_shadow_color;
            if (replaced != 0) {
                tp->twp->smode = -1;
            }
            switch (mode) {
            case 3:
            case 4:
                break;
            case 2:
                backgroundHeight = &((MESSAGE_WORK *)tp->mwp)->window.backgroundHeight;
                if (*backgroundHeight < 52) {
                    *backgroundHeight = 52;
                    work = (MESSAGE_WORK *)tp->mwp;
                    work->window.y += work->window.backgroundHeight - work->window.textHeight;
                }
                break;
            case 0:
                tp->twp->smode = -1;
                /* fallthrough */
            default:
                backgroundHeight = &((MESSAGE_WORK *)tp->mwp)->window.backgroundHeight;
                if (*backgroundHeight < 52) {
                    *backgroundHeight = 52;
                }
                break;
            }
            tp->work.l = flags;
            if (owner != NULL) {
                *owner = tp;
            }
            if (sound >= 0) {
                ((MESSAGE_WORK *)tp->mwp)->sound = voice_play(sound, 0);
            }
        } else {
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            active_message_task = NULL;
        }
    }
    return active_message_task;
}

task *CreateMessageWindowTaskEx(s32 mode, const char *text, s32 defaultCountdown, s32 font,
                                s32 colorCode, s16 initFont, s16 initSpacing)
{
    u16 width;
    u16 height;
    char *pageText;
    s32 pageCountdown;
    s32 pageSound;
    MESSAGE_WORK *timedWork;
    u16 *height7;
    u16 *height8;
    MESSAGE_WORK *layoutWork;
    s32 textLength;
    s32 replacedWindow;
    char *textCopy;
    char *pageEnd;
    char *nextPage;
    task *tp;
    u32 measureColor;
    u32 renderColor;

    replacedWindow = 0;
    if ((tp = active_message_task) != NULL) {
        DestroyTask(tp);
        replacedWindow = 1;
    }
    tp = CreateElementalTask(2U, 3, EfMsgWnd0Exec, message_widgets_efmsgwnd0exec_text);
    active_message_task = tp;
    if (tp != NULL) {
        tp->mwp = syCalloc(1, 0x84);
        textLength = strlen(text);
        if (((MESSAGE_WORK *)tp->mwp != NULL) &&
            (textCopy = MAlloc(textLength + 2), ((textCopy == NULL) == 0))) {
            strcpy(textCopy, text);
            ((MESSAGE_WORK *)tp->mwp)->text = textCopy;
            pageCountdown = -1;
            pageSound = -1;
            ParseMessagePageHeader(textCopy, &pageText, &pageCountdown, &pageSound,
                                   &((MESSAGE_WORK *)tp->mwp)->nextText, 0);
            pageEnd = ((MESSAGE_WORK *)tp->mwp)->nextText;
            if (pageEnd != NULL) {
                *pageEnd = 0;
            }
            measureColor = PackMessageColor(colorCode);
            SetMessageTextWindowInfo(&((MESSAGE_WORK *)tp->mwp)->window, 0x46, 0x160, 0x1F4, 0x34,
                                     0x64, NULL, (s32)(s16)initFont, ((s32)(s16)initSpacing),
                                     measureColor);
            MeasureMessageText(&((MESSAGE_WORK *)tp->mwp)->window, pageText, font, &width, &height);
            if (width < 0x1F4U) {
                width = 0x1F4;
            }
            renderColor = PackMessageColor(colorCode);
            SetMessageTextWindowInfo(&((MESSAGE_WORK *)tp->mwp)->window, 0x46, 0x160, (s32)width,
                                     (s32)height, 0x64,
                                     OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL),
                                     (s32)(s16)initFont, ((s32)(s16)initSpacing), renderColor);
            RenderMessageText(&((MESSAGE_WORK *)tp->mwp)->window, pageText, font);
            nextPage = ((MESSAGE_WORK *)tp->mwp)->nextText;
            if (nextPage != NULL) {
                *nextPage = 0xC;
            }
            tp->disp_last = EfMsgWnd0Exec_DisplayLast;
            tp->exec = EfMsgWnd0Exec;
            tp->dest = EfMsgWnd0Exec_Destroy;
            ((MESSAGE_WORK *)tp->mwp)->counter = 0;
            ((MESSAGE_WORK *)tp->mwp)->colorCode = colorCode;
            ((MESSAGE_WORK *)tp->mwp)->countdown =
                pageCountdown >= 0 ? pageCountdown : defaultCountdown;
            ((MESSAGE_WORK *)tp->mwp)->font = font;
            ((MESSAGE_WORK *)tp->mwp)->owner = NULL;
            ((MESSAGE_WORK *)tp->mwp)->initFont = (s16)initFont;
            ((MESSAGE_WORK *)tp->mwp)->initSpacing = (s16)initSpacing;
            ((MESSAGE_WORK *)tp->mwp)->defaultCountdown = defaultCountdown;
            ((MESSAGE_WORK *)tp->mwp)->sound = -1;
            timedWork = (MESSAGE_WORK *)tp->mwp;
            if ((s32)timedWork->defaultCountdown < 0) {
                timedWork->countdown = 0xF;
            }
            ((MESSAGE_WORK *)tp->mwp)->mode = mode;
            ((MESSAGE_WORK *)tp->mwp)->window.color = messageWindowDefaultColor;
            ((MESSAGE_WORK *)tp->mwp)->window.backgroundColor = message_widgets_background_color;
            ((MESSAGE_WORK *)tp->mwp)->window.shadowColor = message_widgets_shadow_color;
            if (replacedWindow != 0) {
                tp->twp->smode = -1;
            }
            switch (mode) {
            case 3:
            case 4:
                break;
            case 2:
                height7 = &((MESSAGE_WORK *)tp->mwp)->window.backgroundHeight;
                if (*height7 < 0x34U) {
                    *height7 = 0x34;
                    layoutWork = (MESSAGE_WORK *)tp->mwp;
                    layoutWork->window.y +=
                        layoutWork->window.backgroundHeight - layoutWork->window.textHeight;
                }
                break;
            case 0:
                tp->twp->smode = -1;
                /* fallthrough */
            default:
                height8 = &((MESSAGE_WORK *)tp->mwp)->window.backgroundHeight;
                if (*height8 < 0x34U) {
                    *height8 = 0x34;
                }
                break;
            }
            if (pageSound >= 0) {
                ((MESSAGE_WORK *)tp->mwp)->sound = voice_play(pageSound, 0);
            }
        } else {
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            active_message_task = NULL;
        }
    }
    return active_message_task;
}

static inline char *ReadMessageNumber(const char *cursor, s32 *value)
{
    char digits[128];
    char *out = digits;

    // DEV: original bug - the digit copy and its terminator can run past the 128-byte local array.
    while ((s8)*cursor >= '0' && (s8)*cursor <= '9') {
        *out++ = *cursor++;
    }
    *out = '\0';
    if (out != digits) {
        *value = atoi(digits);
    }
    return (char *)cursor;
}

s32 MessagePageHasDFlag(const char *text)
{
    const char *cursor = text;
    s32 value;

    if ((s8)*cursor == 12) {
        ++cursor;
        while ((s8)*cursor) {
            if ((s8)*cursor == ' ' || (s8)*cursor == ':') {
                break;
            }
            switch ((s8)*cursor) {
            case 'A':
            case 'a':
                cursor = ReadMessageNumber(++cursor, &value);
                break;
            case 'S':
            case 's':
                cursor = ReadMessageNumber(++cursor, &value);
                break;
            case 'W':
            case 'w':
                cursor = ReadMessageNumber(++cursor, &value);
                break;
            case 'D':
            case 'd':
                return 1;
            default:
                ++cursor;
                break;
            }
        }
    }
    return 0;
}

void ParseMessagePageHeader(char *text, char **content, s32 *wait, s32 *sound, char **next,
                            s32 soundBase)
{
    char *cursor = text;

    if ((s8)*cursor == 12) {
        ++cursor;
        while ((s8)*cursor) {
            if ((s8)*cursor == ' ' || (s8)*cursor == ':') {
                ++cursor;
                break;
            }
            switch ((s8)*cursor) {
            case 'A':
            case 'a':
                cursor = ReadMessageNumber(++cursor, sound);
                *sound += soundBase;
                break;
            case 'S':
            case 's':
                cursor = ReadMessageNumber(++cursor, sound);
                break;
            case 'W':
            case 'w':
                cursor = ReadMessageNumber(++cursor, wait);
                break;
            default:
                ++cursor;
                break;
            }
        }
    }
    *content = cursor;
    *next = strchr(cursor, 12);
}

task *CreateOwnedMessageWindowWithSoundBase(s32 mode, const char *text, s32 defaultCountdown,
                                            s32 font, task **owner, s32 soundBase)
{
    return CreateOwnedMessageWindowTask(mode, text, defaultCountdown, font, owner, -1, -1, -1,
                                        soundBase);
}

task *CreateOwnedMessageWindow(s32 mode, const char *text, s32 defaultCountdown, s32 font,
                               task **owner)
{
    return CreateOwnedMessageWindowTask(mode, text, defaultCountdown, font, owner, -1, -1, -1, 0);
}

task *CreateMessageWindowTask(s32 mode, const char *text, s32 defaultCountdown, s32 font)
{
    return CreateMessageWindowTaskEx(mode, text, defaultCountdown, font, -1, -1, -1);
}

MESSAGE_WORK *GetMessageTaskWork(task *tp)
{
    if (tp->mwp != NULL) {
        return (MESSAGE_WORK *)tp->mwp;
    }
    return NULL;
}

task *GetActiveMessageTask(void)
{
    return active_message_task;
}

void *AllocMessageTextPixels(MENU_TEXT *window, s32 x, s32 y, s32 textWidth, s32 textHeight,
                             s32 textureId, s32 requestedFont, s32 requestedSpacing, u16 fontFlags)
{
    s32 *pixels;
    s32 *clear;
    s32 font;
    s32 spacing;
    s32 rasterWidth;
    s32 rasterHeight;
    u32 area;
    u32 words;

    rasterWidth = 8;
    while (rasterWidth < textWidth)
        rasterWidth *= 2;
    rasterHeight = 8;
    while (rasterHeight < textHeight)
        rasterHeight *= 2;
    area = rasterWidth * rasterHeight;
    pixels = MAlloc(area * 2);
    if (pixels != NULL) {
        clear = pixels;
        for (words = area / 2; words; --words)
            *clear++ = 0;
    }
    window->mode = 0;
    window->x = (u16)x;
    window->y = (u16)y;
    window->backgroundX = 0;
    window->backgroundY = (u16)y;
    window->textWidth = (u16)textWidth;
    window->textHeight = (u16)textHeight;
    window->backgroundHeight = (u16)textHeight;
    window->rasterWidth = (u16)rasterWidth;
    window->rasterHeight = (u16)rasterHeight;
    window->cursorX = 0;
    window->cursorY = 0;
    if (requestedFont >= 0) {
        font = requestedFont;
    } else {
        font = defaultMessageFontIndex;
    }
    window->font = (s16)font;
    if (requestedSpacing >= 0) {
        spacing = requestedSpacing;
    } else {
        spacing = 4;
    }
    window->spacing = (s16)spacing;
    window->scaleX = 1.0f;
    window->scaleY = 1.0f;
    window->fontFlags = fontFlags ? fontFlags : 0xFFFF;
    window->color = -1U;
    window->shadowColor = 0xFF000000;
    window->backgroundColor = 0;
    window->pixels = pixels;
    window->textureId = (u32)textureId;
    window->shadowOffset = 2.5f;
    window->textures.textures = NULL;
    return pixels;
}

void SetMessageTextWindowInfo(MENU_TEXT *window, s32 x, s32 y, s32 textWidth, s32 textHeight,
                              s32 textureId, void *buffer, s32 requestedFont, s32 requestedSpacing,
                              u16 fontFlags)
{
    s32 spacing;
    s32 font;
    s32 rasterWidth;
    s32 rasterHeight;
    u32 wordsLeft;
    u32 area;
    u32 *cursor;
    void *pixels;

    pixels = buffer;
    font = requestedFont;
    rasterWidth = 8;
    while (rasterWidth < textWidth)
        rasterWidth *= 2;
    rasterHeight = 8;
    while (rasterHeight < textHeight)
        rasterHeight *= 2;
    area = (u32)(rasterWidth * rasterHeight);
    if ((s32)pixels & 0x1F) {
        pixels = (void *)((s32)((u8 *)pixels + 0x20) & 0xFFFFFFE0);
    }
    if (pixels != NULL) {
        cursor = pixels;
        for (wordsLeft = area / 2; wordsLeft; --wordsLeft)
            *cursor++ = 0;
    }
    window->mode = 0;
    window->x = (u16)x;
    window->y = (u16)y;
    window->backgroundX = 0;
    window->backgroundY = (u16)y;
    window->textWidth = (u16)textWidth;
    window->textHeight = (u16)textHeight;
    window->backgroundHeight = (u16)textHeight;
    window->rasterWidth = (u16)rasterWidth;
    window->rasterHeight = (u16)rasterHeight;
    window->cursorX = 0;
    window->cursorY = 0;
    window->font = (s16)(font >= 0 ? font : defaultMessageFontIndex);
    if (requestedSpacing >= 0) {
        spacing = requestedSpacing;
    } else {
        spacing = 4;
    }
    window->spacing = (s16)spacing;
    window->scaleX = 1.0f;
    window->scaleY = 1.0f;
    window->fontFlags = fontFlags ? fontFlags : 0xFFFF;
    window->color = -1U;
    window->shadowColor = 0xFF000000;
    window->backgroundColor = 0;
    window->pixels = pixels;
    window->textureId = (u32)textureId;
    window->shadowOffset = 2.5f;
    window->textures.textures = NULL;
}

static inline void GetMessageGlyphRange(const MESSAGE_FONT *font, s32 *first, s32 *last)
{
    s32 firstWide = font->firstWide & 0xff;
    s32 lastWide = font->lastWide & 0xff;

    *first = firstWide;
    *last = lastWide;
}

void MeasureMessageText(MENU_TEXT *window, const char *text, s32 font, u16 *width, u16 *height)
{
    s32 first;
    s32 last;
    s32 maxWidth = 0;
    s32 lineHeight = 0;
    s32 character;
    s32 style;

    GetMessageGlyphRange(&message_font_table[font], &first, &last);
    if ((s8)*text == 9 || (s8)*text == 7) {
        ++text;
    }
    {
        const char *cursor = text;

        style = 0x8000FFFF;

        do {
            s32 lineWidth = 0;

            while (cursor += ParseMessageTextColor(cursor, &style), character = (u8)*cursor++,
                   character != 0 && character != 10) {
                if (character >= first && character <= last) {
                    character = (character << 8) | (u8)*cursor++;
                }
                lineWidth += GetMessageGlyphAdvance(character, font) + window->font;
            }
            lineWidth -= window->font;
            if (maxWidth < lineWidth) {
                maxWidth = lineWidth;
            }
            lineHeight = window->spacing + lineHeight;
            lineHeight += 24;
        } while (character);
    }
    *width = (u16)maxWidth;
    *height = (u16)lineHeight;
}

static inline void DrawCenteredMessageLine(MENU_TEXT *window, const char *p, s32 font,
                                           const MESSAGE_FONT *face)
{
    s32 character;
    s32 style;
    s32 drawFirst;
    s32 drawLast;

    drawFirst = (face->firstWide & 0xff);
    drawLast = (face->lastWide & 0xff);
    style = 0x8000FFFF;
    while ((p += ParseMessageTextColor(p, &style), character = (u8)*p++, character != 0)) {
        if (character >= drawFirst && character <= drawLast)
            character = (character << 8) | (u8)*p++;
        PlotMessageGlyph(window, character, font, style);
        if (character == 10)
            break;
    }
}

void RasterizeMessageCenteredBlock(MENU_TEXT *window, const char *text, s32 font)
{
    s32 last;
    s32 first;
    const char *measure;
    const MESSAGE_FONT *face;
    s32 lineWidth;
    s32 character;
    u16 x;

    {
        s32 maxWidth = 0;
        measure = text;
        first = message_font_table[font].firstWide;
        last = message_font_table[font].lastWide;
        do {
            lineWidth = 0;
            while (character = (u8)(*measure), ++measure, (character != 0) && (character != 10)) {
                if ((character >= first) && (character <= last)) {
                    character = character << 8;
                    character = character | ((u8)(*(measure++)));
                }
                lineWidth += GetMessageGlyphAdvance(character, font) + window->font;
            }

            lineWidth -= window->font;
            if (maxWidth < lineWidth) {
                maxWidth = lineWidth;
            }
        } while (character);

        x = (window->textWidth - maxWidth) / 2;
    }
    face = &message_font_table[font];
    {
        const char *drawLine = text;

        do {
            window->cursorX = x;
            DrawCenteredMessageLine(window, drawLine, font, face);
            while (character = (s8)(*(drawLine++)), (character != 0) && (character != 10)) {
                if ((character >= first) && (character <= last)) {
                    ++drawLine;
                }
            }
        } while (character);
    }
}

void RasterizeMessageCenteredLines(MENU_TEXT *window, const char *text, s32 font)
{
    s32 last;
    s32 first;
    const char *cursor;
    const MESSAGE_FONT *face;
    s32 width;

    first = message_font_table[font].firstWide;
    last = message_font_table[font].lastWide;
    face = &message_font_table[font];
    cursor = text;
    while ((s8)*cursor) {
        const char *measure = cursor;
        width = 0;
        while ((s8)*measure) {
            s32 code = (u8)*measure++;
            if (code == '\n') {
                break;
            }
            if (code >= first && code <= last) {
                code = (code << 8) | (u8)*measure++;
            }
            width += GetMessageGlyphAdvance(code, font) + window->font;
        }
        width -= window->font;
        if (width < 0) {
            width = 0;
        }
        window->cursorX = (s16)((window->textWidth - width) / 2);

        {
            s32 drawLast;
            s32 drawFirst;
            s32 style;
            s32 character;

            drawFirst = face->firstWide;
            drawLast = face->lastWide;
            style = 0x8000FFFF;
            while (cursor += ParseMessageTextColor(cursor, &style), character = (u8)*cursor,
                   ++cursor, character != 0) {
                if (character >= drawFirst && character <= drawLast) {
                    character = (character << 8) | (u8)*cursor++;
                }
                PlotMessageGlyph(window, character, font, style);
                if (character == '\n') {
                    break;
                }
            }
        }
        cursor = measure;
    }
}

void RasterizeMessageText(MENU_TEXT *window, const char *text, s32 font)
{
    s32 first;
    s32 last;
    s32 character;
    s32 style;

    if ((s8)*text == 9) {
        RasterizeMessageCenteredLines(window, text + 1, font);
        return;
    }
    if ((s8)*text == 7) {
        RasterizeMessageCenteredBlock(window, text + 1, font);
        return;
    }
    GetMessageGlyphRange(&message_font_table[font], &first, &last);
    style = 0x8000FFFF;
    while (text += ParseMessageTextColor(text, &style), (character = (u8)*text++) != 0) {
        if (character >= first && character <= last) {
            character = (character << 8) | (u8)*text++;
        }
        PlotMessageGlyph(window, character, font, style);
    }
}

/* GC ARGB1555 textures use 4x4 tiles. Crossing a tile edge advances
 * 26 bytes; other adjacent pixels are two bytes apart. */
#define MESSAGE_ADVANCE_PIXEL(p) do { if (((p) & 6) == 6) (p) += 26; else (p) += 2; } while (0)
#define MESSAGE_PLOT_BIT(mask) do { if (bits & (mask)) *(u16 *)pixelAddress = color; MESSAGE_ADVANCE_PIXEL(pixelAddress); } while (0)
void PlotMessageGlyph(MENU_TEXT *window, s32 character, s32 font, s32 style)
{
    u8 *glyph;
    u16 *pixels;
    u16 color;
    u32 pixelAddress;
    u32 rowAddress;
    s32 width;
    s32 textureWidth;
    s32 x;
    s32 y;
    s32 row;
    s32 rows;
    s32 byte;
    s32 bit;
    s8 bits;

    if (character < 32) {
        switch (character) {
        case 10:
            window->cursorX = 0;
            y = (s16)window->cursorY;
            y = window->spacing + y;
            window->cursorY = y + 24;
            return;
        default:
            character = 32;
            break;
        }
    }

    glyph = GetMessageGlyphPixels(character, font);
    width = GetMessageGlyphAdvance(character, font);
    textureWidth = window->rasterWidth;
    if ((s16)window->cursorX > textureWidth - width) {
        window->cursorX = 0;
        y = (s16)window->cursorY;
        y = window->spacing + y;
        window->cursorY = y + 24;
    }

    y = (s16)window->cursorY;
    if (y < window->rasterHeight && y + 23 >= 0) {
        u32 columnAddress;

        /* Keep clipped rows as byte addresses until a pixel is written. */
        pixels = window->pixels;
        x = (s16)window->cursorX;
        columnAddress = (u32)pixels + (x % 4) * 2;
        pixelAddress = columnAddress + (x / 4) * 32 + (y % 4) * 8 + (y / 4) * textureWidth * 8;
        row = y;
        rows = 24;
        color = (u32)style != 0x8000FFFF ? (u16)style : window->fontFlags;
        if (y < 0) {
            rows = y + 24;
            glyph += (24 - rows) * 3;
            pixelAddress += (24 - rows) * textureWidth * 2;
        }

        if (style & 0x10000) {
            while (rows--) {
                rowAddress = pixelAddress;
                if (pixelAddress < (u32)pixels) {
                    glyph += 3;
                } else if (rows == 0) {
                    for (bit = 24; bit; --bit) {
                        *(u16 *)pixelAddress = color;
                        MESSAGE_ADVANCE_PIXEL(pixelAddress);
                    }
                } else {
                    for (byte = 3; byte; --byte) {
                        bits = (s8)*glyph++;
                        MESSAGE_PLOT_BIT(1);
                        MESSAGE_PLOT_BIT(2);
                        MESSAGE_PLOT_BIT(4);
                        MESSAGE_PLOT_BIT(8);
                        MESSAGE_PLOT_BIT(16);
                        MESSAGE_PLOT_BIT(32);
                        MESSAGE_PLOT_BIT(64);
                        MESSAGE_PLOT_BIT(128);
                    }
                }
                if ((rowAddress & 24) == 24) {
                    pixelAddress = rowAddress + textureWidth * 8 - 24;
                } else {
                    pixelAddress = rowAddress + 8;
                }
                ++row;
                if (row >= window->rasterHeight) {
                    break;
                }
            }
        } else {
            while (rows--) {
                rowAddress = pixelAddress;
                if (pixelAddress < (u32)pixels) {
                    glyph += 3;
                } else {
                    for (byte = 3; byte; --byte) {
                        bits = (s8)*glyph++;
                        MESSAGE_PLOT_BIT(1);
                        MESSAGE_PLOT_BIT(2);
                        MESSAGE_PLOT_BIT(4);
                        MESSAGE_PLOT_BIT(8);
                        MESSAGE_PLOT_BIT(16);
                        MESSAGE_PLOT_BIT(32);
                        MESSAGE_PLOT_BIT(64);
                        MESSAGE_PLOT_BIT(128);
                    }
                }
                if ((rowAddress & 24) == 24) {
                    pixelAddress = rowAddress + textureWidth * 8 - 24;
                } else {
                    pixelAddress = rowAddress + 8;
                }
                ++row;
                if (row >= window->rasterHeight) {
                    break;
                }
            }
        }
    }

    x = (s16)window->cursorX;
    x = window->font + x;
    window->cursorX = width + x;
}

#undef MESSAGE_PLOT_BIT
#undef MESSAGE_ADVANCE_PIXEL

static inline s32 GetWideMessageGlyphIndex(s32 character)
{
    s32 trail = (u8)character;
    s32 lead = (u8)((u32)character >> 8);
    s32 index;

    if (trail <= 126)
        trail -= 64;
    else
        trail -= 65;
    index = trail + (lead - 129) * 188;
    if (index >= 1410)
        index -= 952;
    else if (index >= 282)
        index -= 4;
    return index;
}

s32 GetMessageGlyphAdvance(s32 character, s32 font)
{
    s32 first;
    s32 last;
    const s8 *widths;

    GetMessageGlyphRange(&message_font_table[font], &first, &last);
    if (!messageFontBuffersReady)
        return 24;
    if (character < 256) {
        const u8 *remap;
        if (character > last)
            character -= last - first;
        if (character < 32)
            character = 32;
        remap = message_font_table[font].remap;
        if (remap)
            character = remap[character - 32];
        return message_font_table[font].widths[character - 32] + 1;
    }
    widths = message_font_table[font].wideWidths;
    if (widths)
        return widths[GetWideMessageGlyphIndex(character)] + 1;
    return 24;
}

void FreeMessageFontBuffers(void)
{
    u32 i;
    for (i = 0; i < 3; ++i) {
        if (font_file_buffer_table[i].buffer)
            syFree(font_file_buffer_table[i].buffer);
        font_file_buffer_table[i].buffer = NULL;
    }
    messageFontBuffersReady = 0;
}

void LoadMessageFontResources(void)
{
    s32 i;
    u32 resourceIndex;

    if (messageFontBuffersReady) {
        return;
    }
    for (resourceIndex = 0; resourceIndex < 3; ++resourceIndex) {
        FontFileBuffer *file = &font_file_buffer_table[resourceIndex];

        if (file->buffer == NULL) {
            file->buffer = LoadResourceFileAlloc(file->filename);
        }
    }

    if (font_file_buffer_table[0].buffer != NULL) {
        u8 *glyph = font_file_buffer_table[0].buffer;

        for (i = 0; i < 0xD5F; ++i, glyph += 24 * 3) {
            messageGlyphWidths[i] = (s8)TrimMessageGlyphBitmap(glyph);
        }
    }

    for (i = 0; i < 5; ++i) {
        if (message_font_table[i].resource >= 0) {
            message_font_table[i].glyphs =
                font_file_buffer_table[message_font_table[i].resource].buffer;
        }
        if (message_font_table[i].wideResource >= 0) {
            message_font_table[i].wideGlyphs =
                font_file_buffer_table[message_font_table[i].wideResource].buffer;
        }
    }
    messageFontBuffersReady = 1;
}

static inline void GetMessageGlyphRangeBytes(s32 number, u8 *first, u8 *last)
{
    s32 firstWide = message_font_table[number].firstWide;
    s32 lastWide = message_font_table[number].lastWide;

    *first = firstWide;
    *last = lastWide;
}

u8 *GetMessageGlyphPixels(s32 character, s32 number)
{
    u8 firstByte;
    u8 lastByte;
    s32 first;
    s32 last;
    u8 *wideGlyphs;

    GetMessageGlyphRangeBytes(number, &firstByte, &lastByte);
    first = firstByte;
    last = lastByte;
    if (character < 256) {
        const u8 *remap;

        if (character > last)
            character -= last - first;
        character -= 32;
        if (character < 0)
            character = 0;
        remap = message_font_table[number].remap;
        if (remap)
            character = remap[character] - 32;
        return message_font_table[number].glyphs + 72 * character;
    }

    wideGlyphs = message_font_table[number].wideGlyphs;
    if (wideGlyphs)
        return wideGlyphs + 72 * GetWideMessageGlyphIndex(character);
    return message_font_table[number].glyphs;
}

void DrawMessageWindowAtDepth(MENU_TEXT *window, f32 depth)
{
    NJS_COLOR panelColors[4];
    NJS_POINT2 panelPoints[4];
    NJS_POINT2COL panel;
    NJS_TEXTURE_VTX shadowQuad[4];
    NJS_TEXTURE_VTX textQuad[4];
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    f32 panelLeft;
    f32 panelRight;
    f32 panelTop;
    f32 panelBottom;
    f32 textZ;
    f32 shadowOffsetY;
    f32 shadowBottom;
    f32 cameraDepth;
    f32 shadowOffset;
    f32 shadowTop;
    f32 shadowOffsetX;
    f32 shadowRight;
    f32 shadowLeft;
    f32 shadowZ;
    u16 originX;
    u16 originY;
    u32 shadowColor;
    u32 textColor;
    u32 panelColor;

    if (((u8)window->mode != 1) || ((s8)(u8)messageWindowModeOverride != 0)) {
        cameraDepth = -depth;
        if (cameraDepth < 1.0f) {
            gjSetPerspectiveProjectionFOV(_nj_screen_.w / _nj_screen_.h, cameraDepth - 0.11f,
                                          100000.0f);
        }
        originX = window->x;
        originY = window->y;
        left = (f32)originX;
        top = (f32)originY;
        right = (((f32)originX) + ((f32)window->rasterWidth) * (window->scaleX));
        bottom = (((f32)originY) + ((f32)window->rasterHeight) * (window->scaleY));
        SaveControl3D();
        OffControl3D(0x20U);
        OnControl3D(0x10U);
        gjTextureFilterMode(0);
        if ((u8)((const u8 *)&window->backgroundColor)[0] != 0) {
            panelLeft = (f32)window->backgroundX;
            panelPoints[1].x = panelLeft;
            panelPoints[0].x = panelLeft;
            panelRight = (((f32)window->backgroundX) + (640.0f) * (window->scaleX));
            panelPoints[3].x = panelRight;
            panelPoints[2].x = panelRight;
            panelTop = (((f32)window->backgroundY) - (4.0f) * (window->scaleY));
            panelPoints[2].y = panelTop;
            panelPoints[0].y = panelTop;
            panelBottom = (((f32)window->backgroundY) +
                           ((f32)(window->backgroundHeight + 4)) * (window->scaleY));
            panelPoints[3].y = panelBottom;
            panelPoints[1].y = panelBottom;
            panelColor = window->backgroundColor;
            panelColors[3].color = panelColor;
            panel.p = &panelPoints[0];
            panelColors[2].color = panelColor;
            panel.col = &panelColors[0];
            panelColors[1].color = panelColor;
            panel.tex = NULL;
            panelColors[0].color = panelColor;
            panel.num = 4;
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            late_DrawPolygon2D(&panel, 4, depth - 0.1f, 0x60U);
        }
        if (((u8)((const u8 *)&window->shadowColor)[0] != 0) &&
            ((NJS_TEXNAME *)window->textures.textures != NULL)) {
            shadowOffset = window->shadowOffset;
            shadowOffsetX = shadowOffset * window->scaleX;
            shadowOffsetY = shadowOffset * window->scaleY;
            shadowZ = 1.0f / cameraDepth;
            shadowLeft = left + shadowOffsetX;
            shadowRight = right + shadowOffsetX;
            shadowTop = top + shadowOffsetY;
            shadowQuad[1].x = shadowLeft;
            shadowBottom = bottom + shadowOffsetY;
            shadowQuad[0].x = shadowLeft;
            shadowQuad[3].x = shadowRight;
            shadowQuad[2].x = shadowRight;
            shadowQuad[2].y = shadowTop;
            shadowQuad[0].y = shadowTop;
            shadowQuad[3].y = shadowBottom;
            shadowQuad[1].y = shadowBottom;
            shadowQuad[1].z = shadowZ;
            shadowQuad[0].z = shadowZ;
            shadowQuad[3].z = shadowZ;
            shadowQuad[2].z = shadowZ;
            shadowQuad[0].u = 0.0f;
            shadowQuad[0].v = 0.0f;
            shadowQuad[1].u = 0.0f;
            shadowQuad[1].v = 1.0f;
            shadowQuad[2].u = 1.0f;
            shadowQuad[2].v = 0.0f;
            shadowQuad[3].u = 1.0f;
            shadowQuad[3].v = 1.0f;
            shadowColor = window->shadowColor;
            shadowQuad[3].col = shadowColor;
            shadowQuad[2].col = shadowColor;
            shadowQuad[1].col = shadowColor;
            shadowQuad[0].col = shadowColor;
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            njSetTexture(&window->textures);
            njSetTextureNum(0U);
            gjDrawScreenTextureStrip(&shadowQuad[0], 4, 1);
        }
        if (((u8)((const u8 *)&window->color)[0] != 0) &&
            ((NJS_TEXNAME *)window->textures.textures != NULL)) {
            textQuad[1].x = left;
            textQuad[0].x = left;
            textQuad[3].x = right;
            textQuad[2].x = right;
            textZ = 1.0f / -(0.1f + depth);
            textQuad[2].y = top;
            textQuad[0].y = top;
            textQuad[3].y = bottom;
            textQuad[1].y = bottom;
            textQuad[1].z = textZ;
            textQuad[0].z = textZ;
            textQuad[3].z = textZ;
            textQuad[2].z = textZ;
            textQuad[0].u = 0.0f;
            textQuad[0].v = 0.0f;
            textQuad[1].u = 0.0f;
            textQuad[1].v = 1.0f;
            textQuad[2].u = 1.0f;
            textQuad[2].v = 0.0f;
            textQuad[3].u = 1.0f;
            textQuad[3].v = 1.0f;
            textColor = window->color;
            textQuad[3].col = textColor;
            textQuad[2].col = textColor;
            textQuad[1].col = textColor;
            textQuad[0].col = textColor;
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            njSetTexture(&window->textures);
            njSetTextureNum(0U);
            gjDrawScreenTextureStrip(&textQuad[0], 4, 1);
        }
        gjTextureFilterMode(0x2000);
        LoadControl3D();
        if (cameraDepth < 1.0f) {
            gjSetPerspectiveProjectionFOV(_nj_screen_.w / _nj_screen_.h, 1.0f, 100000.0f);
        }
    }
}

void DrawMessageTextQuad(MENU_TEXT *window, f32 x, f32 y, f32 scaleX, f32 scaleY,
                         const u32 *overrideColor)
{
    u16 width;
    u16 height;
    NJS_TEXTURE_VTX quad[4];
    f32 bottom;
    f32 right;
    u32 color;

    width = window->rasterWidth;
    height = window->rasterHeight;
    right = x + (f32)width * scaleX;
    bottom = y + (f32)height * scaleY;
    if ((NJS_TEXNAME *)window->textures.textures != NULL) {
        quad[1].x = x;
        quad[0].x = x;
        quad[3].x = right;
        quad[2].x = right;
        quad[2].y = y;
        quad[0].y = y;
        quad[3].y = bottom;
        quad[1].y = bottom;
        quad[1].z = 0.9090909f;
        quad[0].z = 0.9090909f;
        quad[3].z = 0.9090909f;
        quad[2].z = 0.9090909f;
        quad[0].u = 0.0f;
        quad[0].v = 0.0f;
        quad[1].u = 0.0f;
        quad[1].v = 1.0f;
        quad[2].u = 1.0f;
        quad[2].v = 0.0f;
        quad[3].u = 1.0f;
        quad[3].v = 1.0f;
        if (overrideColor != NULL) {
            color = *overrideColor;
        } else {
            color = window->color;
        }
        quad[3].col = color;
        quad[2].col = color;
        quad[1].col = color;
        quad[0].col = color;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njSetTexture(&window->textures);
        njSetTextureNum(0U);
        gjDrawScreenTextureStrip(&quad[0], 4, 1);
    }
}

static inline void AdjustMessagePanel(NJS_POINT2 points[4])
{
    s32 i;

    if (activeCameraViewCount > 1) {
        for (i = 0; i < 4; ++i) {
            points[i].x *= 2.0f;
        }
        if (CurrentCameraNumber != 0) {
            for (i = 0; i < 4; ++i) {
                points[i].x -= 640.0f;
            }
        }
    }
}

void DrawMessageWindow(MENU_TEXT *window)
{
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    u16 x;
    u16 y;
    u32 shadowColor;
    u32 textColor;
    u32 panelColor;

    if ((u8)window->mode != 1 || (s8)messageWindowModeOverride != 0) {
        x = window->x;
        y = window->y;
        left = (f32)x;
        top = (f32)y;
        right = (f32)x + (f32)window->rasterWidth * window->scaleX;
        bottom = (f32)y + (f32)window->rasterHeight * window->scaleY;

        SaveControl3D();
        OffControl3D(0x20U);
        OnControl3D(0x10U);
        gjTextureFilterMode(0);
        if ((*(const u8 *)&window->backgroundColor) != 0) {
            NJS_COLOR panelColors[4];
            NJS_POINT2 panelPoints[4];
            NJS_POINT2COL panel;
            NJS_POINT2 *points;
            f32 panelLeft;
            f32 panelRight;
            f32 panelTop;
            f32 panelBottom;

            panelLeft = (f32)window->backgroundX;
            panelPoints[1].x = panelLeft;
            panelPoints[0].x = panelLeft;
            panelRight = (f32)window->backgroundX + 640.0f * window->scaleX;
            panelPoints[3].x = panelRight;
            panelPoints[2].x = panelRight;
            panelTop = (f32)window->backgroundY - 4.0f * window->scaleY;
            panelPoints[2].y = panelTop;
            panelPoints[0].y = panelTop;
            panelBottom =
                (f32)window->backgroundY + (f32)(window->backgroundHeight + 4) * window->scaleY;
            panelPoints[3].y = panelBottom;
            panelPoints[1].y = panelBottom;
            panelColor = window->backgroundColor;
            panelColors[3].color = panelColor;
            panel.p = panelPoints;
            panelColors[2].color = panelColor;
            panel.col = panelColors;
            panelColors[1].color = panelColor;
            panel.tex = NULL;
            panelColors[0].color = panelColor;
            panel.num = 4;
            points = panelPoints;
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            AdjustMessagePanel(points);
            late_DrawPolygon2D(&panel, 4, -1.3f, 0x60U);
        }
        if ((*(const u8 *)&window->shadowColor) != 0 && window->textures.textures != NULL) {
            s32 i;
            NJS_TEXTURE_VTX shadowQuad[4];
            f32 offset;
            f32 dy;
            f32 shadowBottom;
            f32 dx;
            f32 shadowTop;
            f32 shadowRight;
            f32 shadowLeft;

            offset = window->shadowOffset;
            dx = offset * window->scaleX;
            dy = offset * window->scaleY;
            shadowLeft = left + dx;
            shadowRight = right + dx;
            shadowTop = top + dy;
            shadowQuad[1].x = shadowLeft;
            shadowBottom = bottom + dy;
            shadowQuad[0].x = shadowLeft;
            shadowQuad[3].x = shadowRight;
            shadowQuad[2].x = shadowRight;
            shadowQuad[2].y = shadowTop;
            shadowQuad[0].y = shadowTop;
            shadowQuad[3].y = shadowBottom;
            shadowQuad[1].y = shadowBottom;
            shadowQuad[1].z = 0.8333333f;
            shadowQuad[0].z = 0.8333333f;
            shadowQuad[3].z = 0.8333333f;
            shadowQuad[2].z = 0.8333333f;
            shadowQuad[0].u = 0.0f;
            shadowQuad[0].v = 0.0f;
            shadowQuad[1].u = 0.0f;
            shadowQuad[1].v = 1.0f;
            shadowQuad[2].u = 1.0f;
            shadowQuad[2].v = 0.0f;
            shadowQuad[3].u = 1.0f;
            shadowQuad[3].v = 1.0f;
            shadowColor = window->shadowColor;
            shadowQuad[3].col = shadowColor;
            shadowQuad[2].col = shadowColor;
            shadowQuad[1].col = shadowColor;
            shadowQuad[0].col = shadowColor;
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            njSetTexture(&window->textures);
            njSetTextureNum(0U);
            if (activeCameraViewCount > 1) {
                for (i = 0; i < 4; ++i) {
                    shadowQuad[i].x *= 2.0f;
                }
                if (CurrentCameraNumber != 0) {
                    for (i = 0; i < 4; ++i) {
                        shadowQuad[i].x -= 640.0f;
                    }
                }
            }
            gjDrawScreenTextureStrip(shadowQuad, 4, 1);
        }
        if ((*(const u8 *)&window->color) != 0 && window->textures.textures != NULL) {
            s32 i;
            NJS_TEXTURE_VTX textQuad[4];

            textQuad[1].x = left;
            textQuad[0].x = left;
            textQuad[3].x = right;
            textQuad[2].x = right;
            textQuad[2].y = top;
            textQuad[0].y = top;
            textQuad[3].y = bottom;
            textQuad[1].y = bottom;
            textQuad[1].z = 0.9090909f;
            textQuad[0].z = 0.9090909f;
            textQuad[3].z = 0.9090909f;
            textQuad[2].z = 0.9090909f;
            textQuad[0].u = 0.0f;
            textQuad[0].v = 0.0f;
            textQuad[1].u = 0.0f;
            textQuad[1].v = 1.0f;
            textQuad[2].u = 1.0f;
            textQuad[2].v = 0.0f;
            textQuad[3].u = 1.0f;
            textQuad[3].v = 1.0f;
            textColor = window->color;
            textQuad[3].col = textColor;
            textQuad[2].col = textColor;
            textQuad[1].col = textColor;
            textQuad[0].col = textColor;
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            njSetTexture(&window->textures);
            njSetTextureNum(0U);
            if (activeCameraViewCount > 1) {
                for (i = 0; i < 4; ++i) {
                    textQuad[i].x *= 2.0f;
                }
                if (CurrentCameraNumber != 0) {
                    for (i = 0; i < 4; ++i) {
                        textQuad[i].x -= 640.0f;
                    }
                }
            }
            gjDrawScreenTextureStrip(textQuad, 4, 1);
        }
        gjTextureFilterMode(0x2000);
        LoadControl3D();
    }
}

void UploadMessageTextTexture(MENU_TEXT *window)
{
    NJS_TEXINFO info;
    if (window->textures.textures) {
        nuReLoadTexture(window->textureId, window->pixels, 0x40800000, 0);
        return;
    }
    SetTextureInfo(&info, window->pixels, 5, window->rasterWidth, window->rasterHeight);
    njSetTextureNameAddress(&window->texture, &info, window->textureId, 0x40800000);
    window->textures.textures = &window->texture;
    window->textures.nbTexture = 1;
    njLoadTexture(&window->textures);
    ++activeMessageEffectCount;
}

static inline s32 ReadShiftedGlyphBit(s32 destBit, s32 sourceBit, const u8 *row)
{
    s32 value;
    const u8 *sourceByte;

    if (sourceBit < 24) {
        s32 bit;
        s32 byteIndex;

        bit = sourceBit % 8;
        byteIndex = sourceBit / 8;
        sourceByte = row + byteIndex;
        bit = *sourceByte >> bit;
        value = (bit & 1) << destBit;
    } else {
        value = 0;
    }
    return value;
}

s32 TrimMessageGlyphBitmap(u8 *glyph)
{
    s32 firstBit;
    u8 *dest;
    s32 row;
    s32 byte;
    s32 left = 25;
    s32 right = 25;
    s32 bit;
    s32 sourceBit;
    s32 packed;
    s32 bitValue;
    s32 width;

    {
        u8 bits;
        s32 margin;
        s32 y;
        s32 i;
        u8 *cursor;

        for (y = 0; y < 24; ++y) {
            cursor = glyph + y * 3;
            margin = 0;
            for (i = 0; i < 3; ++i) {
                if ((bits = *cursor) != 0) {
                    break;
                }
                ++cursor;
                margin += 8;
            }
            if (bits) {
                while ((bits & 1) == 0) {
                    bits = (u8)((int)bits >> 1);
                    ++margin;
                }
            }
            if (margin < left) {
                left = margin;
            }
        }
        for (y = 0; y < 24; ++y) {
            s32 lastByte = y * 3 + 2;

            /* Start one byte past the end of this three-byte row. */
            cursor = &glyph[lastByte];
            ++cursor;
            margin = 0;
            for (i = 0; i < 3; ++i) {
                bits = (cursor--)[-1];
                if (bits != 0) {
                    break;
                }
                margin += 8;
            }
            if (bits) {
                while ((bits & 0x80) == 0) {
                    bits = (u8)(bits << 1);
                    ++margin;
                }
            }
            if (margin < right) {
                right = margin;
            }
        }
    }

    row = 0;
    do {
        firstBit = left;
        dest = glyph;
        byte = 0;
        do {
            sourceBit = firstBit;
            packed = 0;
            for (bit = 0; bit < 8; ++bit, ++sourceBit) {
                bitValue = ReadShiftedGlyphBit(bit, sourceBit, glyph);
                packed |= bitValue;
            }
            *dest = (u8)packed;
            firstBit += 8;
            ++dest;
            ++byte;
        } while (byte < 3);
        ++row;
        glyph += 3;
    } while (row < 24);

    width = (24 - left) - right;
    if (width <= 0) {
        width = 18;
    }
    return width;
}

static inline u32 ReadMessageHex(const char *cursor, s32 digits, const char **end)
{
    u32 value = 0;
    s32 digit;

    while (digits-- && (digit = ReadMessageHexDigit((s8)*cursor)) >= 0) {
        value = (value << 4) + (digit & 15);
        ++cursor;
    }
    *end = cursor;
    return value;
}

static inline s32 ClampMessageChannel(s32 value)
{
    if (value < 0)
        value = 0;
    if (value > 31)
        value = 31;
    return value;
}

static inline u32 PackMessageRGB(s32 rgb)
{
    u32 color = 0;
    s32 i;

    for (i = 0; i < 3; rgb >>= 8, ++i) {
        s32 component = (u8)rgb;
        s32 value;
        f32 channel = (f32)component;

        channel *= 32.0f / 255.0f;
        value = (u32)channel;
        value = ClampMessageChannel(value);
        color |= (u32)value << (i * 5);
    }
    return color;
}

s32 ParseMessageTextColor(const char *text, s32 *style)
{
    const char *cursor = text;
    u32 rgb;
    u16 color;
    u32 paletteIndex;

    if ((u8)*text == 8) {
        switch ((u8)text[1]) {
        case 'R':
        case 'r':
            *style = 0x8000FFFF;
            cursor += 2;
            break;
        case 'U':
        case 'u':
            cursor += 2;
            *style |= 0x10000;
            break;
        case 'I':
        case 'i':
            cursor += 2;
            *style &= ~0x10000;
            break;
        case 'P':
        case 'p':
            cursor = text + 2;
            paletteIndex = ReadMessageHex(cursor, 1, &cursor);
            *style = messageTextPalette[paletteIndex] | (*style & 0x10000);
            break;
        default:
            cursor = text + 1;
            rgb = ReadMessageHex(cursor, 6, &cursor);
            color = PackMessageRGB(rgb);
            *style = (*style & 0x10000) | 0x8000 | color;
            break;
        }
    }
    return cursor - text;
}

u32 ConvertMessageRGBToRGB555(u32 rgb)
{
    f32 channel;
    s32 shift;
    u32 color;
    s32 value;
    s32 index;
    s32 component;
    color = 0;
    index = 0;
    shift = 0;
    do {
        component = (u8)rgb;
        channel = (f32)component;
        channel *= 0.1254902f;
        value = (u32)channel;
        if (value < 0)
            value = 0;
        if (value > 31)
            value = 31;
        ++index;
        color |= value << shift;
        rgb = (u32)((s32)rgb >> 8);
        shift += 5;
    } while (index < 3);
    return color;
}

s32 ReadMessageHexDigit(s8 character)
{
    if (character >= '0' && character <= '9')
        return character - '0';
    if (character >= 'A' && character <= 'F')
        return character - 'A' + 10;
    if (character >= 'a' && character <= 'f')
        return character - 'a' + 10;
    return -1;
}

/* Main wide-glyph advance widths. See pinned runtime extents and zero-credit slack. */

s8 messageGlyphWidths[3424];
