#ifndef MAIN_LINE_EFFECT_LOCAL_H
#define MAIN_LINE_EFFECT_LOCAL_H
#include <sa2b_types.h>
#include <stddef.h>
#include <stdlib.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmath.h>

/* Complete cleared 0x20-byte allocation created by fn_800BE49C. */
typedef struct PlayerLineWork {
    u8 lineWorkPrefixByte;
    s8 player;
    s16 lifetime;
    u32 color;
    NJS_POINT3 points[2];
} PlayerLineWork;

void CreatePlayerLineEffect(s32 player, s32 count, const NJS_POINT3 *position,
                 const NJS_VECTOR *direction);
void LineExecute_DisplayDelayed(task *tp);
void LineExecute(task *tp);
void LineExecute_Destroy(task *tp);
void line_queue(const NJS_POINT3 *points, const u32 *colors, s32 type);
f64 __frsqrte(f64 value);
extern const char line_effect_lineexecute_text[];

typedef char line_work_size[sizeof(PlayerLineWork) == 0x20 ? 1 : -1];
typedef char line_player[offsetof(PlayerLineWork, player) == 1 ? 1 : -1];
typedef char line_lifetime[offsetof(PlayerLineWork, lifetime) == 2 ? 1 : -1];
typedef char line_color[offsetof(PlayerLineWork, color) == 4 ? 1 : -1];
typedef char line_points[offsetof(PlayerLineWork, points) == 8 ? 1 : -1];
typedef char line_task_size[sizeof(task) == 0x50 ? 1 : -1];
typedef char line_task_aux[offsetof(task, awp) == 0x40 ? 1 : -1];
typedef char line_task_display[offsetof(task, disp_dely) == 0x1C ? 1 : -1];
typedef char line_task_destructor[offsetof(task, dest) == 0x18 ? 1 : -1];
typedef char line_player_speed[offsetof(playerwk, p) + offsetof(player_parameter, rush_speed) == 0xEC ? 1 : -1];
#endif
