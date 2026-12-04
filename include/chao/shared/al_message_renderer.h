#ifndef CHAO_AL_MESSAGE_RENDERER_H
#define CHAO_AL_MESSAGE_RENDERER_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

typedef struct {
    s8 enabled;
    s8 visible;
    s8 inputEnabled;
    s8 choice;
    f32 x;
    f32 y;
    f32 width;
} MESSAGE_CHOICE_WINDOW;

size_assert(MESSAGE_CHOICE_WINDOW, 0x10);
static_assert(offsetof(MESSAGE_CHOICE_WINDOW, inputEnabled) == 2);
static_assert(offsetof(MESSAGE_CHOICE_WINDOW, choice) == 3);
static_assert(offsetof(MESSAGE_CHOICE_WINDOW, x) == 4);
static_assert(offsetof(MESSAGE_CHOICE_WINDOW, y) == 8);
static_assert(offsetof(MESSAGE_CHOICE_WINDOW, width) == 0xC);
size_assert(NJS_QUAD_TEXTURE, 0x20);

extern NJS_TEXLIST texlist_al_tex_common;
extern const char message_window_task_name_fexec_text[];

u8 *AL_GetChaoWarningArchive(void);
void AL_CreateMessageWindowTask(void);
void AL_MessageWindowExecutor(task *tp);
void AL_DrawMessageWindows(task *tp);
void AL_DrawMessageTextureQuad(const NJS_QUAD_TEXTURE *quad, f32 depth);
void *AL_MessageGetTableEntry(void *messages, s32 index);

#endif
