#include <include/menu/advertise/keep_message.h>
#include <MAIN/message_widgets.h>

typedef struct MessageDrawEntry {
    MENU_TEXT *window;
    NJS_POINT3 position;
    f32 scale;
    u32 color;
    const u32 *colorPointer;
} MessageDrawEntry;
size_assert(MessageDrawEntry, 0x1C);

static_assert(OFFSET_OF(MessageDrawEntry, colorPointer) == 0x18);
MessageDrawEntry advertiseMessageDrawQueue[16];
s32 advertiseMessageDrawCount;

void AdvertiseDrawMessageQueue(void)
{
    int i;

    for (i = 0; i < advertiseMessageDrawCount; ++i) {
        DrawMessageTextQuad(advertiseMessageDrawQueue[i].window, advertiseMessageDrawQueue[i].position.x,
                            advertiseMessageDrawQueue[i].position.y, advertiseMessageDrawQueue[i].scale, advertiseMessageDrawQueue[i].scale,
                    advertiseMessageDrawQueue[i].colorPointer);
    }
    advertiseMessageDrawCount = 0;
}

void AdvertiseQueueMessage(MENU_TEXT *window, const NJS_POINT3 *position, float scale, const u32 *color)
{
    MessageDrawEntry *entry = &advertiseMessageDrawQueue[advertiseMessageDrawCount];
    entry->window = window;
    entry->position = *position;
    entry->scale = scale;
    if (color != 0) {
        entry->color = *color;
        entry->colorPointer = &entry->color;
    } else {
        entry->colorPointer = 0;
    }
    ++advertiseMessageDrawCount;
    if (advertiseMessageDrawCount >= 16) {
        return;
    }
}
