#ifndef BOSS_GOLEM_COLLISION_SHAPE_H
#define BOSS_GOLEM_COLLISION_SHAPE_H

#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

typedef struct {
    u8 form;
    NJS_POINT3 center;
    f32 a;
    f32 b;
} GolemCollisionShape;
size_assert(GolemCollisionShape, 0x18);
static_assert(offsetof(GolemCollisionShape, center) == 4);
extern GolemCollisionShape egg_golem_eggman_golem_collision_settings_golem_collision_shape_records[9];
extern s32 egg_golem_eggman_golem_collision_settings_signed_words;
extern char egg_golem_eggman_boss_golem_exec_text[14];

#endif
