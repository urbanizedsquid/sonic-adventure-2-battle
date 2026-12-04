#ifndef ADVERTISE_KEEP_MESSAGE_H
#define ADVERTISE_KEEP_MESSAGE_H

#include <MAIN/message_text.h>
#include <samt/sonic/task/taskexec.h>

void AdvertiseDrawMessageQueue(void);
void AdvertiseQueueMessage(MENU_TEXT *window, const NJS_POINT3 *position, f32 scale, const u32 *color);
task *AdvertiseDrawText(const s8 *text, const NJS_POINT3 *position, f32 scale);
s32 AdvertiseCountMessageCharacter(s32 index, s8 character);

#endif
