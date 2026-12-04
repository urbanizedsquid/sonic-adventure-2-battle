void AL_MessageWindowDest(void) { }


#include <include/chao/shared/al_message_renderer.h>
#include <include/chao/shared/al_font_local.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>

extern u32 playerPressedButtons[4];
void AL_MessageWindowDest(void);

void gjBeginTexturedQuadDraw(s32 flags);
void gjSetQuadTextureAndColor(s32 texture, u32 color);
void gjEndScreenTextureQuad(void);

extern const f32 alMessageWindowBorderWidth;
extern const f32 alMessageWindowFrameHeight;
extern const f32 alMessageWindowFrameDepth;
extern const f32 chaoMessageWindowFrameLeftUStart;
extern const f32 chaoMessageWindowFrameLeftUEnd;
extern const f32 chaoMessageWindowFrameTopVStart;
extern const f32 chaoMessageWindowFrameTopVEnd;
extern const f32 chaoMessageWindowFrameRightUStart;
extern const f32 chaoMessageWindowFrameRightUEnd;
extern const f32 chaoMessageWindowFrameBottomVStart;
extern const f32 chaoMessageWindowFrameBottomVEnd;
extern const f32 alMessageWindowFrameMiddleUStart;
extern const f32 alMessageWindowFrameMiddleUEnd;
extern const f32 alMessageWindowFrameMiddleVStart;
extern const f32 chaoMessageWindowFrameMiddleVEnd;
extern const f32 chaoMessageWindowChoiceInset;
extern const f32 alMessageChoiceDepth;
extern const f32 alMessageFirstChoiceBottom;
extern const f32 alMessageFirstChoiceSelectedVEnd;
extern const f32 alMessageFirstChoiceInactiveVStart;
extern const f32 alMessageFirstChoiceInactiveVEnd;
extern const f32 alMessageChoiceRightCapUStart;
extern const f32 alMessageChoiceRightCapUEnd;
extern const f32 alMessageSecondChoiceTop;
extern const f32 alMessageSecondChoiceBottom;
extern const f32 alMessageSecondChoiceSelectedVStart;
extern const f32 alMessageSecondChoiceSelectedVEnd;
extern const f32 alMessageSecondChoiceInactiveVStart;
extern const f32 alMessageChoiceTextCenterFactor;
extern const f32 alMessageFirstChoiceTextY;
extern const f32 alMessageChoiceTextDepth;
extern const f32 alMessageSecondChoiceTextY;

static_assert(offsetof(Sa2GameState, language) == 0x11);

static MESSAGE_CHOICE_WINDOW messageWindows[4];
static u8 *messageData;
static task *messageRenderTask;
static s32 messageReferences;

// DEV: The two caption positions use a fused multiply-add for their horizontal center.
#pragma fp_contract on
void AL_DrawMessageWindows(task *tp)
{
    s32 multibyte;
    const char *text;
    s32 i = 0;
    MESSAGE_CHOICE_WINDOW *window = messageWindows;
    f32 left;
    f32 innerLeft;
    f32 right;
    f32 innerRight;
    f32 top;
    f32 innerTop;
    f32 bottom;
    f32 innerBottom;
    f32 frameDepth;
    f32 choiceLeft;
    f32 choiceInnerLeft;
    f32 choiceRight;
    f32 choiceInnerRight;
    f32 choiceDepth;
    f32 originX;

    do {
        if (window->enabled && window->visible) {
            {
                NJS_QUAD_TEXTURE quad;

                njSetTexture(&texlist_al_tex_common);
                left = window->x;
                top = window->y;
                innerLeft = alMessageWindowBorderWidth + left;
                right = left + window->width;
                innerTop = alMessageWindowBorderWidth + top;
                bottom = alMessageWindowFrameHeight + top;
                innerRight = right - alMessageWindowBorderWidth;
                frameDepth = alMessageWindowFrameDepth;
                innerBottom = bottom - alMessageWindowBorderWidth;

                gjBeginTexturedQuadDraw(1);
                gjSetQuadTextureAndColor(0, -1U);
                quad.x1 = left;
                quad.x2 = innerLeft;
                quad.y1 = top;
                quad.y2 = innerTop;
                quad.u1 = chaoMessageWindowFrameLeftUStart;
                quad.u2 = chaoMessageWindowFrameLeftUEnd;
                quad.v1 = chaoMessageWindowFrameTopVStart;
                quad.v2 = chaoMessageWindowFrameTopVEnd;
                AL_DrawMessageTextureQuad(&quad, frameDepth);
                quad.x1 = innerRight;
                quad.x2 = right;
                quad.u1 = chaoMessageWindowFrameRightUStart;
                quad.u2 = chaoMessageWindowFrameRightUEnd;
                AL_DrawMessageTextureQuad(&quad, frameDepth);
                quad.y1 = innerBottom;
                quad.y2 = bottom;
                quad.v1 = chaoMessageWindowFrameBottomVStart;
                quad.v2 = chaoMessageWindowFrameBottomVEnd;
                AL_DrawMessageTextureQuad(&quad, frameDepth);
                quad.x1 = left;
                quad.x2 = innerLeft;
                quad.u1 = chaoMessageWindowFrameLeftUStart;
                quad.u2 = chaoMessageWindowFrameLeftUEnd;
                AL_DrawMessageTextureQuad(&quad, frameDepth);
                quad.x1 = innerLeft;
                quad.x2 = innerRight;
                quad.y1 = top;
                quad.y2 = innerTop;
                quad.u1 = alMessageWindowFrameMiddleUStart;
                quad.u2 = alMessageWindowFrameMiddleUEnd;
                quad.v1 = chaoMessageWindowFrameTopVStart;
                quad.v2 = chaoMessageWindowFrameTopVEnd;
                AL_DrawMessageTextureQuad(&quad, frameDepth);
                quad.y1 = innerBottom;
                quad.y2 = bottom;
                quad.v1 = chaoMessageWindowFrameBottomVStart;
                quad.v2 = chaoMessageWindowFrameBottomVEnd;
                AL_DrawMessageTextureQuad(&quad, frameDepth);
                quad.y1 = innerTop;
                quad.y2 = innerBottom;
                quad.v1 = alMessageWindowFrameMiddleVStart;
                quad.v2 = chaoMessageWindowFrameMiddleVEnd;
                AL_DrawMessageTextureQuad(&quad, frameDepth);
                quad.x1 = left;
                quad.x2 = innerLeft;
                quad.u1 = chaoMessageWindowFrameLeftUStart;
                quad.u2 = chaoMessageWindowFrameLeftUEnd;
                AL_DrawMessageTextureQuad(&quad, frameDepth);
                quad.x1 = innerRight;
                quad.x2 = right;
                quad.u1 = chaoMessageWindowFrameRightUStart;
                quad.u2 = chaoMessageWindowFrameRightUEnd;
                AL_DrawMessageTextureQuad(&quad, frameDepth);
                gjEndScreenTextureQuad();

                originX = window->x;
                choiceLeft = chaoMessageWindowChoiceInset + originX;
                choiceDepth = alMessageChoiceDepth;
                choiceRight = originX + window->width - chaoMessageWindowChoiceInset;
                choiceInnerLeft = chaoMessageWindowChoiceInset + choiceLeft;
                choiceInnerRight = choiceRight - chaoMessageWindowChoiceInset;
                gjBeginTexturedQuadDraw(1);
                gjSetQuadTextureAndColor(0, -1U);
                quad.y1 = chaoMessageWindowChoiceInset + window->y;
                quad.y2 = alMessageFirstChoiceBottom + window->y;
                if (window->choice == 0) {
                    quad.v1 = chaoMessageWindowFrameTopVStart;
                    quad.v2 = alMessageFirstChoiceSelectedVEnd;
                } else {
                    quad.v1 = alMessageFirstChoiceInactiveVStart;
                    quad.v2 = alMessageFirstChoiceInactiveVEnd;
                }
                quad.x1 = choiceLeft;
                quad.x2 = choiceInnerLeft;
                quad.u1 = chaoMessageWindowFrameTopVStart;
                quad.u2 = chaoMessageWindowFrameMiddleVEnd;
                AL_DrawMessageTextureQuad(&quad, choiceDepth);
                quad.x1 = choiceInnerRight;
                quad.x2 = choiceRight;
                quad.u1 = alMessageChoiceRightCapUStart;
                quad.u2 = alMessageChoiceRightCapUEnd;
                AL_DrawMessageTextureQuad(&quad, choiceDepth);
                quad.x1 = choiceInnerLeft;
                quad.x2 = choiceInnerRight;
                quad.u1 = chaoMessageWindowFrameBottomVStart;
                quad.u2 = chaoMessageWindowFrameBottomVEnd;
                AL_DrawMessageTextureQuad(&quad, choiceDepth);
                quad.y1 = alMessageSecondChoiceTop + window->y;
                quad.y2 = alMessageSecondChoiceBottom + window->y;
                if (window->choice == 1) {
                    quad.v1 = alMessageSecondChoiceSelectedVStart;
                    quad.v2 = alMessageSecondChoiceSelectedVEnd;
                } else {
                    quad.v1 = alMessageSecondChoiceInactiveVStart;
                    quad.v2 = chaoMessageWindowFrameRightUEnd;
                }
                quad.x1 = choiceLeft;
                quad.x2 = choiceInnerLeft;
                quad.u1 = chaoMessageWindowFrameTopVStart;
                quad.u2 = chaoMessageWindowFrameMiddleVEnd;
                AL_DrawMessageTextureQuad(&quad, choiceDepth);
                quad.x1 = choiceInnerRight;
                quad.x2 = choiceRight;
                quad.u1 = alMessageChoiceRightCapUStart;
                quad.u2 = alMessageChoiceRightCapUEnd;
                AL_DrawMessageTextureQuad(&quad, choiceDepth);
                quad.x1 = choiceInnerLeft;
                quad.x2 = choiceInnerRight;
                quad.u1 = chaoMessageWindowFrameBottomVStart;
                quad.u2 = chaoMessageWindowFrameBottomVEnd;
                AL_DrawMessageTextureQuad(&quad, choiceDepth);
            }
            {
                FONT_LAYOUT layout;

                AL_FontSetColor(0, -1U);
                text = AL_MessageGetTableEntry(messageData, 1);
                multibyte = sa2GameState.language == 0;
                AL_FontLayoutText(&layout, text, multibyte, 0x3E7);
                AL_FontDraw(&layout, alMessageChoiceTextCenterFactor * (window->width - (f32)layout.width) + window->x,
                            alMessageFirstChoiceTextY + window->y, alMessageChoiceTextDepth);
                AL_FontReleaseLayoutGlyphs(&layout);
                text = AL_MessageGetTableEntry(messageData, 2);
                multibyte = sa2GameState.language == 0;
                AL_FontLayoutText(&layout, text, multibyte, 0x3E7);
                AL_FontDraw(&layout, alMessageChoiceTextCenterFactor * (window->width - (f32)layout.width) + window->x,
                            alMessageSecondChoiceTextY + window->y, alMessageChoiceTextDepth);
                AL_FontReleaseLayoutGlyphs(&layout);
            }
        }
        ++i;
        ++window;
    } while (i < 4);
}

void AL_MessageWindowExecutor(task *tp)
{
    MESSAGE_CHOICE_WINDOW *window;
    s32 i;

    if (tp->dest == NULL) {
        tp->dest = (task_exec)AL_MessageWindowDest;
        tp->disp_dely = AL_DrawMessageWindows;
    }
    for (i = 0; i < 4; ++i) {
        window = &messageWindows[i];
        if (window->enabled != 0 && window->inputEnabled != 0) {
            if ((playerPressedButtons[0] & 0x10U) != 0 && window->choice > 0) {
                --window->choice;
                (void)SE_Call(0x8000, 0, 0, 0);
            }
            if ((playerPressedButtons[0] & 0x20U) != 0 && window->choice < 1) {
                ++window->choice;
                (void)SE_Call(0x8000, 0, 0, 0);
            }
            if ((playerPressedButtons[0] & 0x04U) != 0) {
                window->enabled = 0;
                (void)SE_Call(0x1007, 0, 0, 0);
            }
        }
    }
}

void AL_OpenMessageWindow(s32 index, f32 x, f32 y, f32 width)
{
    MESSAGE_CHOICE_WINDOW *window = &messageWindows[index];

    window->enabled = 1;
    window->visible = 1;
    window->inputEnabled = 1;
    window->choice = 0;
    window->x = x;
    window->y = y;
    window->width = width;
}

void AL_DisableMessageWindow(s32 index)
{
    messageWindows[index].enabled = 0;
}

void AL_SetMessageWindowChoice(s32 index, s32 value)
{
    MESSAGE_CHOICE_WINDOW *window = &messageWindows[index];
    window->choice = (s8)value;
}

s32 AL_IsMessageWindowEnabled(s32 index)
{
    return messageWindows[index].enabled;
}

s32 AL_GetMessageWindowChoice(s32 index)
{
    MESSAGE_CHOICE_WINDOW *window = &messageWindows[index];
    return window->choice;
}

void AL_CreateMessageWindowTask(void)
{
    if (messageReferences++ == 0) {
        messageRenderTask = CreateElementalTask(0, 2, AL_MessageWindowExecutor, message_window_task_name_fexec_text);
        messageData = AL_GetChaoWarningArchive();
    }
}

void AL_FreeMessageWindowTask(void)
{
    if (--messageReferences == 0 && messageRenderTask) {
        FreeTask(messageRenderTask);
        messageRenderTask = NULL;
    }
}
