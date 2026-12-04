#include "assets/ChaoMain/al_message_window.inc"

#pragma defer_codegen off
#include <include/chao/shared/al_message_window_local.h>

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
void AL_MessageWindowDraw(MESSAGE_WINDOW *window)
{
    MESSAGE_COLOR_VERTEX triangle[3];
    MESSAGE_COLOR_VERTEX rectangle[4];
    size_t lineBytes;
    s32 i;

    if (window->visible) {
        i = 0;
        lineBytes = 0;
        for (; i < window->lineCount; ++i) {
            /* Use the complete array allocated for the eight message lines. */
            const MESSAGE_LINE(*lines)[8] = (const MESSAGE_LINE(*)[8])window->lines;
            const MESSAGE_LINE *line = (const MESSAGE_LINE *)((const u8 *)lines + lineBytes);
            AL_FontDrawClipped(line->font, window->x + line->x, window->y,
                window->depth, window->height, -1, window->scrollY - line->y,
                line->scaleX, line->scaleY);
            lineBytes += sizeof(MESSAGE_LINE);
        }
        if (window->commandCount > 0) {
            MESSAGE_COMMAND *command = window->commands;
            switch (command->kind) {
            case 6:
                AL_FontDrawClipped(command->payload.text.font,
                    window->x + command->payload.text.x, window->y,
                    window->depth, window->height, window->cursor,
                                   (window->scrollY - window->endY) - command->payload.text.y,
                                   command->payload.text.scaleX, command->payload.text.scaleY);
                break;
            case 4:
                if (window->cursor < 20) {
                    f32 center = al_message_window_scale_float_half * window->width + window->x;
                    f32 depth = chaoMessageWindowDepthNumerator / window->depth;
                    f32 top;
                    f32 bottom = window->y + window->height;

                    triangle[0].x = center - chaoMessageWindowPromptTriangleHalfWidth;
                    top = al_message_window_scale_float_two + bottom;
                    triangle[0].y = top;
                    triangle[0].z = depth;
                    triangle[0].col = window->color;
                    triangle[1].x = chaoMessageWindowPromptTriangleHalfWidth + center;
                    triangle[1].y = top;
                    triangle[1].z = depth;
                    triangle[1].col = window->color;
                    triangle[2].x = center;
                    triangle[2].y = chaoMessageWindowPromptBottomOffset + bottom;
                    triangle[2].z = depth;
                    triangle[2].col = window->color;
                    chDrawBillboardColorRectangle(triangle, 3, 0);
                }
                break;
            case 5:
                if (window->cursor < 20) {
                    f32 center = al_message_window_scale_float_half * window->width + window->x;
                    f32 depth = chaoMessageWindowDepthNumerator / window->depth;
                    f32 top;
                    f32 right;
                    f32 bottom = window->y + window->height;
                    f32 low;

                    {
                        const f32 *halfWidth = &chaoMessageWindowPromptRectangleHalfWidth;
                        rectangle[0].x = center - *halfWidth;
                        top = al_message_window_scale_float_two + bottom;
                        rectangle[0].y = top;
                        rectangle[0].z = depth;
                        rectangle[0].col = window->color;
                        right = *halfWidth + center;
                        rectangle[1].x = right;
                        rectangle[1].y = top;
                        rectangle[1].z = depth;
                        rectangle[1].col = window->color;
                        rectangle[2].x = center - *halfWidth;
                        low = chaoMessageWindowPromptBottomOffset + bottom;
                        rectangle[2].y = low;
                        rectangle[2].z = depth;
                        rectangle[2].col = window->color;
                        rectangle[3].x = right;
                        rectangle[3].y = low;
                        rectangle[3].z = depth;
                        rectangle[3].col = window->color;
                        chDrawBillboardColorRectangle(rectangle, 4, 0);
                    }
                }
                break;
            }
        }
    }
}
#pragma pop

s32 AL_MessageWindowUpdate(MESSAGE_WINDOW *window)
{
    if (window->commandCount > 0) {
        MESSAGE_COMMAND *command = window->commands;
        s32 done = 0;
        s32 i;

        switch (command->kind) {
        case 0:
            done = 1;
            break;
        case 1:
            window->visible = 1;
            done = 1;
            break;
        case 2:
            window->visible = 0;
            done = 1;
            break;
        case 3:
            for (i = 0; i < window->lineCount; ++i) {
                MESSAGE_LINE *line = &window->lines[i];
                AL_FontReleaseLayoutGlyphs(line->font);
                syFree(line->font);
            }
            window->lineCount = 0;
            window->scrollY = message_window_geometry_float_zero;
            window->endY = message_window_geometry_float_zero;
            done = 1;
            break;
        case 4:
        case 5:
        {
            MESSAGE_INPUT *input;

            if (++window->cursor == 40) {
                window->cursor = 0;
            }
            input = playerPeripheralPorts[0];
            if ((input->press & command->payload.wait.pressedMask) ||
                (input->on & command->payload.wait.heldMask)) {
                if (command->kind == 4) {
                    SE_Call(0x1007, NULL, 0, 0);
                } else {
                    SE_Call(0x102A, NULL, 0, 0);
                }
                done = 1;
            }
            break;
        }
        case 6:
        {
            FONT_LAYOUT *font = command->payload.text.font;
            f32 height = command->payload.text.scaleY *
                (f32)(font->glyphs[window->cursor].y + 24) + command->payload.text.y;

            if ((window->endY + height) - window->scrollY > window->height) {
                window->scrollY += al_message_window_scale_float_two;
                if (window->lineCount > 0) {
                    MESSAGE_LINE *first = window->lines;
                    if (first->y + first->height < window->scrollY) {
                        s32 lineIndex;

                        AL_FontReleaseLayoutGlyphs(first->font);
                        syFree(first->font);
                        --window->lineCount;
                        for (lineIndex = 0; lineIndex < window->lineCount; ++lineIndex) {
                            window->lines[lineIndex] = window->lines[lineIndex + 1];
                        }
                    }
                }
            } else {
                if (++window->cursor == font->count) {
                    s16 index = window->lineCount;
                    MESSAGE_LINE *line = &window->lines[index];

                    window->lineCount = index + 1;
                    line->font = command->payload.text.font;
                    line->flags = command->payload.text.flags;
                    line->x = command->payload.text.x;
                    line->y = command->payload.text.y + window->endY;
                    line->scaleX = command->payload.text.scaleX;
                    line->scaleY = command->payload.text.scaleY;
                    line->height = height;
                    window->endY = window->endY + (chaoMessageWindowPromptRectangleHalfWidth + height);
                    done = 1;
                }
            }
            break;
        }
        }
        if (done) {
            s32 commandIndex;
            --window->commandCount;
            for (commandIndex = 0; commandIndex < window->commandCount; ++commandIndex) {
                window->commands[commandIndex] = window->commands[commandIndex + 1];
            }
            window->cursor = 0;
        }
    } else {
        window->cursor = 0;
    }
    return AL_MessageWindowIsBusy(window);
}

MESSAGE_COMMAND *AL_MessageWindowQueueAlignedText(MESSAGE_WINDOW *window, const char *text, s32 multibyte,
                            f32 x, f32 y, f32 scaleX, f32 scaleY, u32 flags)
{
    FONT_LAYOUT *font = MAlloc(sizeof(FONT_LAYOUT));
    f32 wrapWidth;
    if (flags & 4) wrapWidth = ChaoMessageWindowUnwrappedWidth;
    else wrapWidth = window->width / scaleX;
    AL_FontLayoutText(font, text, multibyte, (s32)wrapWidth);
    if (flags & 4) {
        f32 fittingScale = window->width / (f32)font->width;
        if (scaleX > fittingScale) scaleX = fittingScale;
    }
    if (flags & 8) scaleY = scaleX;
    if (flags & 1) x += al_message_window_scale_float_half * -(scaleX * (f32)font->width - window->width);
    else if (flags & 2) x += window->width - scaleX * (f32)font->width;
    return AL_MessageWindowPushTextCommand(window, 6, font, flags, x, y, scaleX, scaleY);
}

/* Shared with the fitting constructor; keep its original adjacent scale pool. */
const f32 ChaoMessageWindowUnwrappedWidth =
ASSET_ChaoMessageWindowUnwrappedWidth
;

MESSAGE_COMMAND *AL_MessageWindowQueueText(MESSAGE_WINDOW *window, const char *text, s32 multibyte)
{
    FONT_LAYOUT *font = MAlloc(sizeof(FONT_LAYOUT));
    AL_FontLayoutText(font, text, multibyte, (s32)window->width);
    return AL_MessageWindowPushTextCommand(window, 6, font, 0, message_window_geometry_float_zero, message_window_geometry_float_zero,
                      1.0f, 1.0f);
}

MESSAGE_COMMAND *AL_MessageWindowQueueSquareButtonWait(MESSAGE_WINDOW *window) { return AL_MessageWindowPushWaitCommand(window, 5, 0x406, 0); }

MESSAGE_COMMAND *AL_MessageWindowQueueCustomButtonWait(MESSAGE_WINDOW *window, u32 pressedMask, u32 heldMask)
{
    return AL_MessageWindowPushWaitCommand(window, 4, pressedMask, heldMask);
}

MESSAGE_COMMAND *AL_MessageWindowQueueButtonWait(MESSAGE_WINDOW *window) { return AL_MessageWindowPushWaitCommand(window, 4, 0x406, 0); }

MESSAGE_COMMAND *AL_MessageWindowQueueClear(MESSAGE_WINDOW *window) { return AL_MessageWindowPushCommand(window, 3); }

MESSAGE_COMMAND *AL_MessageWindowQueueHide(MESSAGE_WINDOW *window) { return AL_MessageWindowPushCommand(window, 2); }

MESSAGE_COMMAND *AL_MessageWindowQueueShow(MESSAGE_WINDOW *window) { return AL_MessageWindowPushCommand(window, 1); }

MESSAGE_COMMAND *AL_MessageWindowPushWaitCommand(MESSAGE_WINDOW *window, s32 kind, u32 pressedMask, u32 heldMask)
{
    s16 index = window->commandCount;
    MESSAGE_COMMAND *commands = window->commands;
    MESSAGE_COMMAND *command;
    window->commandCount = index + 1;
    command = &commands[index];
    command->kind = kind;
    command->payload.wait.pressedMask = pressedMask;
    command->payload.wait.heldMask = heldMask;
    return command;
}

MESSAGE_COMMAND *AL_MessageWindowPushTextCommand(MESSAGE_WINDOW *window, s32 kind, FONT_LAYOUT *font, u32 flags,
                            f32 x, f32 y, f32 scaleX, f32 scaleY)
{
    s16 index = window->commandCount;
    MESSAGE_COMMAND *commands = window->commands;
    MESSAGE_COMMAND *command;
    window->commandCount = index + 1;
    command = &commands[index];
    command->kind = kind;
    command->payload.text.font = font;
    command->payload.text.x = x;
    command->payload.text.y = y;
    command->payload.text.scaleX = scaleX;
    command->payload.text.scaleY = scaleY;
    command->payload.text.flags = flags;
    return command;
}

MESSAGE_COMMAND *AL_MessageWindowPushCommand(MESSAGE_WINDOW *window, s32 kind)
{
    s16 index = window->commandCount;
    MESSAGE_COMMAND *commands = window->commands;
    MESSAGE_COMMAND *command;
    window->commandCount = index + 1;
    command = &commands[index];
    command->kind = kind;
    return command;
}

s32 AL_MessageWindowIsBusy(MESSAGE_WINDOW *window) { return window->commandCount > 0 ? 1 : 0; }

void AL_MessageWindowSetColor(MESSAGE_WINDOW *window, u32 color) { window->color = color; }

void AL_MessageWindowSetSize(MESSAGE_WINDOW *window, f32 width, f32 height)
{
    window->width = width;
    window->height = height;
}

void AL_MessageWindowSetPosition(MESSAGE_WINDOW *window, f32 x, f32 y, f32 depth)
{
    window->x = x;
    window->y = y;
    window->depth = depth;
}

/* Release every allocated line and text-command font before the two arrays. */
void AL_MessageWindowFree(MESSAGE_WINDOW *window)
{
    s32 lineIndex;
    s32 commandIndex;
    for (lineIndex = 0; lineIndex < window->lineCount; ++lineIndex) {
        MESSAGE_LINE *line = &window->lines[lineIndex];
        AL_FontReleaseLayoutGlyphs(line->font);
        syFree(line->font);
    }
    for (commandIndex = 0; commandIndex < window->commandCount; ++commandIndex) {
        MESSAGE_COMMAND *command = &window->commands[commandIndex];
        switch (command->kind) {
        case 6:
            AL_FontReleaseLayoutGlyphs(command->payload.text.font);
            syFree(command->payload.text.font);
            break;
        }
    }
    syFree(window->lines);
    syFree(window->commands);
}

void AL_MessageWindowInit(MESSAGE_WINDOW *window)
{
    window->lineCount = 0;
    window->commandCount = 0;
    window->lines = syCalloc(8, sizeof(MESSAGE_LINE));
    window->commands = syCalloc(32, sizeof(MESSAGE_COMMAND));
    window->endY = message_window_geometry_float_zero;
    window->scrollY = message_window_geometry_float_zero;
    window->color = 0xFFFFFFFF;
}
