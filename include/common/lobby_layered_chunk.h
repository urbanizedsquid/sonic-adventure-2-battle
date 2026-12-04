#ifndef COMMON_LOBBY_LAYERED_CHUNK_H
#define COMMON_LOBBY_LAYERED_CHUNK_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_POINT3, 12);
size_assert(NJS_ANGLE3, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_CNK_MODEL, 0x18);
static_assert(sizeof(s8) == 1 && sizeof(s32) == 4 && sizeof(u32) == 4);
static_assert(sizeof(f32) == 4 && sizeof(Angle) == 4 && sizeof(void *) == 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, ang) + offsetof(NJS_ANGLE3, y) == 0xC);

/* The lighting provider declares an array; only byte zero is read here. */
extern s8 playerActiveStageLightIndex[];
extern s8 defaultObjectLightIndex;
/* Real eight-byte texture-list prefix of the full 12-byte Native symbol. */
extern NJS_TEXLIST texlist_al_lobby_obj_tex;
extern const NJS_CNK_OBJECT al_lobby_al_lobby_object_13;
extern const NJS_CNK_OBJECT al_lobby_al_lobby_object_14;
extern const NJS_CNK_OBJECT al_lobby_al_lobby_object_15;
extern const NJS_CNK_OBJECT al_lobby_al_lobby_object_16;

void ApplyIndexedLight(s32);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void OnControl3D(u32);
void OffControl3D(u32);
void LobbyLayeredChunkDisplay(task *);
#endif
