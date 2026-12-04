#ifndef COMMON_CARRIED_MODEL_DISPLAY_H
#define COMMON_CARRIED_MODEL_DISPLAY_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <PowerPC_EABI_Support/Runtime/runtime.h>
#include <MAIN/chunk_shadow_api.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_ANGLE3, 12);
size_assert(GJS_MODEL, 0x24);
size_assert(NJS_MATRIX, 0x30);
static_assert(sizeof(void *) == 4 && sizeof(f32) == 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, fwp) == 0x3C);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(taskwk, smode) == 1);
static_assert(offsetof(taskwk, flag) == 4);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(NJS_VECTOR, x) == 0);
static_assert(offsetof(NJS_VECTOR, y) == 4);
static_assert(offsetof(NJS_VECTOR, z) == 8);
static_assert(offsetof(NJS_ANGLE3, x) == 0);
static_assert(offsetof(NJS_ANGLE3, y) == 4);
static_assert(offsetof(NJS_ANGLE3, z) == 8);
static_assert(offsetof(GJS_MODEL, center) == 0x14);
extern NJS_TEXLIST *CarriedModelTextures[];
extern NJS_CNK_OBJECT shadow_volume_root;
void late_DrawModel(GJS_MODEL *);
void CarriedModelDisplay(task *);
#endif
