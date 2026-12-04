#ifndef MAIN_TREASURE_COLLECT_API_H
#define MAIN_TREASURE_COLLECT_API_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njcommon.h>

/* Existing provider declarations, factored without changing their contracts. */
s32 hunt_find_piece(s32 kind, s8 identity, const NJS_POINT3 *position);
void hunt_take_piece(s32 kind, s8 identity, u32 player, NJS_POINT3 *position);
void hunt_add_place(s32 kind, s8 identity, const NJS_POINT3 *position);
#endif
