#ifndef STG13D_STAGE_LIGHT_LOCAL_H
#define STG13D_STAGE_LIGHT_LOCAL_H
#include <common/task_light.h>
#include <samt/sonic/task.h>
#include <samt/sonic/shadow.h>

#include <common/contact_capture_trail.h>
/* Reuse the existing complete 392-byte contact work and its actual query. */
size_assert(ContactWork, 0x188);
static_assert(OFFSET_OF(ContactWork, flags) == 0x60);
static_assert(OFFSET_OF(ContactWork, local_offset) == 0x64);
static_assert(OFFSET_OF(ContactWork, query) == 0xAC);
static_assert(OFFSET_OF(ContactWork, rotated_offset) == 0x178);
size_assert(xyyzzxsdwstr, 0xCC);
static_assert(OFFSET_OF(xyyzzxsdwstr, pos) == 0);
size_assert(NJS_VECTOR, 0xC);
static_assert(OFFSET_OF(NJS_VECTOR, x) == 0);
static_assert(OFFSET_OF(NJS_VECTOR, y) == 4);
static_assert(OFFSET_OF(NJS_VECTOR, z) == 8);
size_assert(NJS_ANGLE3, 0xC);
static_assert(OFFSET_OF(NJS_ANGLE3, x) == 0);
static_assert(OFFSET_OF(NJS_ANGLE3, y) == 4);
static_assert(OFFSET_OF(NJS_ANGLE3, z) == 8);
size_assert(task, 0x50);
static_assert(OFFSET_OF(task, mwp) == 0x38);
size_assert(NJS_MATRIX, 0x30);
static_assert(OFFSET_OF(NJS_MATRIX, m) == 0);
/* The camera path writes two matrices into slots 6 and 7 of the same table. */
static_assert(sizeof(LIGHT_GC) == sizeof(NJS_MATRIX));
static_assert(OFFSET_OF(LIGHT, x) == 0x0);
static_assert(OFFSET_OF(LIGHT, y) == 0x4);
static_assert(OFFSET_OF(LIGHT, z) == 0x8);
static_assert(OFFSET_OF(LIGHT, inten) == 0xC);
static_assert(OFFSET_OF(LIGHT, ambient) == 0x10);
static_assert(OFFSET_OF(LIGHT, r) == 0x14);
static_assert(OFFSET_OF(LIGHT, g) == 0x18);
static_assert(OFFSET_OF(LIGHT, b) == 0x1C);
static_assert(OFFSET_OF(LIGHT_GC, x) == 0x0);
static_assert(OFFSET_OF(LIGHT_GC, y) == 0x4);
static_assert(OFFSET_OF(LIGHT_GC, z) == 0x8);
static_assert(OFFSET_OF(LIGHT_GC, lr) == 0xC);
static_assert(OFFSET_OF(LIGHT_GC, lg) == 0x10);
static_assert(OFFSET_OF(LIGHT_GC, lb) == 0x14);
static_assert(OFFSET_OF(LIGHT_GC, ar) == 0x18);
static_assert(OFFSET_OF(LIGHT_GC, ag) == 0x1C);
static_assert(OFFSET_OF(LIGHT_GC, ab) == 0x20);
static_assert(OFFSET_OF(LIGHT_GC, flag) == 0x24);
extern NJS_MATRIX nj_unit_matrix;
void SetLightRecord(u32, LIGHT *);
void SetPlayerLightIndex(s32, s32);
s32 GetShadowPosXYZSpecial(xyyzzxsdwstr *);
#endif
