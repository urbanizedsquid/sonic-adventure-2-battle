#ifndef CHAO_AL_FIELD_H
#define CHAO_AL_FIELD_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef struct FIELD_COLLISION_TEMPLATE {
    CCL_INFO info;
    const char *kindNames[16];
    s8 kinds[16];
    s32 kindCount;
} FIELD_COLLISION_TEMPLATE;

size_assert(FIELD_COLLISION_TEMPLATE, 0x84);
static_assert(OFFSET_OF(FIELD_COLLISION_TEMPLATE, kindNames) == 0x30);
static_assert(OFFSET_OF(FIELD_COLLISION_TEMPLATE, kinds) == 0x70);
static_assert(OFFSET_OF(FIELD_COLLISION_TEMPLATE, kindCount) == 0x80);

void AL_DrawFieldCollisionDebugBasic(task *tp, u16 form);
void AL_OrientedFieldExec(task *tp);
void AL_FieldUpdateCollisionSize(taskwk *work);
void AL_IndexedFieldKindExec(task *tp);
void CalcRange(taskwk *work);
void AL_DrawFieldCollisionDebug(task *tp, u16 form);
task *AL_ChildFieldCreateT(task *parent, u8 kind, const NJS_POINT3 *position, f32 radius, s32 lifetime);
task *AL_AllFieldCreateTT(u8 kind, const NJS_POINT3 *position, f32 radius, s32 parameter, s32 lifetime);
task *AL_AllFieldCreateT(u8 kind, const NJS_POINT3 *position, f32 radius, s32 lifetime);
void AL_FieldSetLifetime(task *tp, s32 lifetime);
void AL_ChildFieldDestructor(task *tp);
void AL_FieldDestructor(task *tp);
void AL_FieldDisplayer(task *tp);
void AL_FieldExecutor(task *tp);
#endif
