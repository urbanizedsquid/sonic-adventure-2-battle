#include "assets/ChaoStgEntrance/al_entrance_messages.inc"

#include <chao/entrance_ui_private.h>

f32 ChaostgentranceAlEntranceMessagesFloatValue =
ASSET_ChaostgentranceAlEntranceMessagesFloatValue
;

u16 ChaostgentranceAlEntranceMessagesUnsignedShortStorage_03;
u16 ChaostgentranceAlEntranceMessagesUnsignedShortStorage_02;
u16 ChaostgentranceAlEntranceMessagesUnsignedShortStorage_01;
u32 ChaostgentranceAlEntranceMessagesUnsignedWordStorage;
MENU_TEXT *EntranceMessageResource;

void AL_EntranceMessageDisplay(task *tp)
{
    NJS_POLYGON_VTX rectangle[4];
    NJS_POINT3 textPosition;
    f32 textScale;
    u32 textColor;
    EntranceMessageWork *work;
    u32 backgroundColor;
    work = (EntranceMessageWork *)tp->twp;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    backgroundColor = 0;
    backgroundColor |= (u32)work->btimer << 24;
    rectangle[0].x = 0.0f;
    rectangle[0].y = 413.0f;
    rectangle[0].z = 0.1f;
    rectangle[0].col = backgroundColor;
    rectangle[1].x = 0.0f;
    rectangle[1].y = 445.0f;
    rectangle[1].z = 0.1f;
    rectangle[1].col = backgroundColor;
    rectangle[2].x = 640.0f;
    rectangle[2].y = 413.0f;
    rectangle[2].z = 0.1f;
    rectangle[2].col = backgroundColor;
    rectangle[3].x = 640.0f;
    rectangle[3].y = 445.0f;
    rectangle[3].z = 0.1f;
    rectangle[3].col = backgroundColor;
    chDrawBillboardColorRectangle(rectangle, 4, 1);
    if (((EntranceMessageResource) && (work->current >= 0)) && (work->delay == 0)) {
        textScale = 1.0f;
        textPosition.x = work->scl.z;
        textPosition.y = 417.0f;
        textColor = (((u32)work->opacity << 24) | 0xFF0000) | 0xFFFF;
        DrawMessageTextQuad(EntranceMessageResource, textPosition.x, textPosition.y, textScale, textScale, &textColor);
        if (((u32)ChaostgentranceAlEntranceMessagesUnsignedWordStorage) != 0U) {
            DrawMessageTextQuad(EntranceMessageResource, textPosition.x + (((f32)ChaostgentranceAlEntranceMessagesUnsignedShortStorage_03) * textScale), textPosition.y, textScale, textScale, &textColor);
        }
    }
}

void AL_EntranceMessageDestroy(task *tp)
{
    if (EntranceMessageResource) {
        FreeMessageTextWindow(EntranceMessageResource);
    }
    EntranceMessageResource = NULL;
    EntranceMenuCurrentState->taskEC = NULL;
}

void AL_EntranceMessageExecutor(task *tp)
{
    char message[1024];
    s8 fragment;
    EntranceMessageWork *work;
    u8 segments;
    work = (EntranceMessageWork *)tp->twp;
    switch (work->mode) {
    case 0:
        if ((work->wtimer--) == 0) {
            work->mode = 1;
            work->smode = 0;
        }
        break;
    case 1:
        if (work->btimer < 0xF8U) {
            work->btimer += 7;
            EntranceMenuCurrentState->animation_busy = 1;
        } else {
            work->btimer = 0xFF;
            work->mode = 2;
            work->smode = 0;
        }
        break;
    case 2:
        if (work->current >= 0) {
            work->mode = 3;
            work->smode = 0;
        }
        break;
    case 3:
        if (work->current < 0) {
            if (EntranceMessageResource) {
                FreeMessageTextWindow(EntranceMessageResource);
                EntranceMessageResource = NULL;
            }
            work->mode = 2;
            work->smode = 0;
        } else {
            if (work->current < ((s32)(work->entryCount - 1))) {
                if (work->interrupted == 0) {
                    work->current = ((u8)work->current) + 1;
                }
            } else {
                work->current = 0;
            }
            if (EntranceMessageResource) {
                FreeMessageTextWindow(EntranceMessageResource);
            }
            segments = work->messages[work->current].segments;
            message[0] = 0;
            for (fragment = 0; fragment < ((s8)segments); fragment++) {
                strcat(message, AL_GetMessageResourceText(((s8)work->messages[work->current].id) + fragment));
            }

            EntranceMessageResource = AL_CreateMeasuredMessageWindow(message, &ChaostgentranceAlEntranceMessagesUnsignedShortStorage_01, &ChaostgentranceAlEntranceMessagesUnsignedShortStorage_02);
            work->scl.z = 640.0f;
            work->opacity = 0xFF;
            work->delay = 0xA;
            work->interrupted = 0;
            work->mode = 4;
            work->smode = 0;
        }
        break;
    case 4:
        if (work->delay != 0) {
            work->delay = work->delay - 1;
        }
        else
        if (work->scl.z < ((f32)(-(ChaostgentranceAlEntranceMessagesUnsignedShortStorage_01 + 0x1E)))) {
            work->mode = 3;
            work->smode = 0;
        }
        if (work->interrupted != 0) {
            work->mode = 5;
            work->smode = 0;
        }
        break;
    case 5:
        work->opacity = (s16)(work->opacity - 0x14);
        if (work->opacity < 0) {
            work->opacity = 0;
            work->mode = 3;
            work->smode = 0;
        }
        break;
    case 6:
        work->opacity = (s16)(work->opacity - 0x14);
        if (work->opacity < 0) {
            work->opacity = 0;
        }
        if (work->btimer > 7U) {
            work->btimer -= 8;
            EntranceMenuCurrentState->animation_busy = 1;
        } else {
            FreeTask(tp);
        }
        break;
    }

    work->scl.z -= ChaostgentranceAlEntranceMessagesFloatValue;
    if (work->mode < 6) {
        /* The original tests the close transition and discards the result. */
        (void)(EntranceMenuCurrentState->transition == 4);
    }
}

void AL_EntranceCreateMessageWindow(task *parent, u16 delay)
{
    task *child;
    EntranceMessageWork *work;
    if (!EntranceMenuCurrentState->taskEC) {
        child = CreateChildTask(0U, AL_EntranceMessageExecutor, parent);
        child->disp_dely = AL_EntranceMessageDisplay;
        child->dest = AL_EntranceMessageDestroy;
        work = syCalloc(1U, sizeof(*work));
        child->twp = (taskwk *)work;
        child->twp->wtimer = delay;
        work->current = -1;
        work->messages[0].id = -1;
        work->messages[1].id = -1;
        work->messages[2].id = -1;
        work->messages[3].id = -1;
        work->messages[0].segments = 1;
        work->messages[1].segments = 1;
        work->messages[2].segments = 1;
        work->messages[3].segments = 1;
        EntranceMenuCurrentState->taskEC = child;
    }
}

void AL_EntranceSetSingleMessage(s8 messageId)
{
    EntranceMessageWork *work;
    work = (EntranceMessageWork *)EntranceMenuCurrentState->taskEC->twp;
    if (messageId < 0) {
        work->current = -1;
    } else {
        work->current = 0;
    }
    work->interrupted = 1;
    work->messages[0].id = messageId;
    work->messages[0].segments = 1;
    work->entryCount = 1;
    ChaostgentranceAlEntranceMessagesFloatValue = 2.0f;
}

void AL_EntranceAppendMessage(u8 messageId)
{
    EntranceMessageWork *work;
    work = (EntranceMessageWork *)EntranceMenuCurrentState->taskEC->twp;
    if (work->entryCount <= 3U) {
        work->messages[work->entryCount].id = messageId;
        work->messages[work->entryCount].segments = 1;
        work->entryCount = work->entryCount + 1;
    }
}

void AL_EntranceSetMessageWithSegments(s8 messageId, u8 segments)
{
    EntranceMessageWork *work;
    work = (EntranceMessageWork *)EntranceMenuCurrentState->taskEC->twp;
    if (messageId < 0) {
        work->current = -1;
    } else {
        work->current = 0;
    }
    work->interrupted = 1;
    work->messages[0].id = messageId;
    work->messages[0].segments = segments;
    work->entryCount = 1;
    ChaostgentranceAlEntranceMessagesFloatValue = 2.0f;
}
