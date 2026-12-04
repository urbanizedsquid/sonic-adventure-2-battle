#ifndef SA2B_GC_RUNTIME_API_H
#define SA2B_GC_RUNTIME_API_H
#include "sa2b_types.h"
#include "samt/sonic/task.h"
/* Canonical GSNE8P providers in MAIN/c_colli.c, MAIN/sound.c and alloc runtime. */
task *CCL_SearchHitKindTask(task *tp, u8 kind);
s8 SE_CallTimed(s32 sound, const void *owner, s32 a, s32 b, s16 volume);
s8 SE_CallAtPoint(s32 sound, const void *owner, s32 mode, s16 volume, const NJS_POINT3 *position);
void *syCalloc(u32 count, u32 size);
#endif
