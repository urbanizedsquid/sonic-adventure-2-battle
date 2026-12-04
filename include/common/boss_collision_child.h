#ifndef COMMON_BOSS_COLLISION_CHILD_H
#define COMMON_BOSS_COLLISION_CHILD_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

typedef struct BossCollisionChildConfig {
    s8 kind;
    const NJS_POINT3 *position;
    const Angle3 *angles;
    f32 radius;
} BossCollisionChildConfig;

typedef struct BossCollisionAttachment {
    const NJS_POINT3 *position;
    const Angle3 *angles;
} BossCollisionAttachment;

/* One pair per collision info entry; the child has exactly one entry. */
typedef struct BossCollisionDamage {
    s8 level;
    s8 type;
} BossCollisionDamage;

typedef struct BossCollisionRangeSetting {
    f32 distance;
} BossCollisionRangeSetting;

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(CCL_INFO, 0x30);
size_assert(BossCollisionChildConfig, 0x10);
size_assert(BossCollisionAttachment, 8);
size_assert(BossCollisionDamage, 2);
size_assert(BossCollisionRangeSetting, 4);
static_assert(offsetof(BossCollisionRangeSetting, distance) == 0);
static_assert(offsetof(BossCollisionChildConfig, kind) == 0);
static_assert(offsetof(BossCollisionAttachment, position) == 0);
static_assert(offsetof(BossCollisionAttachment, angles) == 4);
static_assert(offsetof(BossCollisionDamage, level) == 0);
static_assert(offsetof(BossCollisionDamage, type) == 1);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(taskwk, btimer) == 3);
static_assert(offsetof(taskwk, flag) == 4);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(BossCollisionChildConfig, position) == 4);
static_assert(offsetof(BossCollisionChildConfig, angles) == 8);
static_assert(offsetof(BossCollisionChildConfig, radius) == 12);
static_assert(offsetof(CCL_INFO, damage) == 3);
static_assert(offsetof(task, twp) == 0x34 && offsetof(task, awp) == 0x40);
static_assert(offsetof(taskwk, cwp) == 0x2C && offsetof(colliwk, flag) == 4);

extern const CCL_INFO BossCollisionShape0;
extern const CCL_INFO BossCollisionShape1;
extern const CCL_INFO BossCollisionShape2;
extern const BossCollisionRangeSetting BossCollisionRange;
void BossCollisionChildUpdate(task *);
void BossCollisionSetDamage(task *, const BossCollisionDamage *);
void CCL_SetRange(task *, f32);

task *BossCollisionChildCreate(task *, const BossCollisionChildConfig *);
void BossCollisionChildDestroy(task *);
void BossCollisionChildReset(task *);
#endif
