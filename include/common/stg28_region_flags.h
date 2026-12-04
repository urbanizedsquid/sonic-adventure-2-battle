#ifndef COMMON_STG28_REGION_FLAGS_H
#define COMMON_STG28_REGION_FLAGS_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <stddef.h>

size_assert(task,80);
size_assert(taskwk,48);
size_assert(Sa2GameState,240);
size_assert(NJS_POINT3,12);
size_assert(playertwp,32);
static_assert(sizeof(u32)==4 && sizeof(f32)==4 && sizeof(void*)==4);
static_assert(offsetof(taskwk,pos)==0x14 && offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(Sa2GameState,playerStatus.playerFlags)==0xA0);
static_assert(sizeof(sa2GameState.playerStatus.playerFlags)==8);
void BgClip(task *);
#endif
