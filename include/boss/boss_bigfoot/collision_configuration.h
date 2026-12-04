#ifndef BIGFOOT_COLLISION_CONFIGURATION_H
#define BIGFOOT_COLLISION_CONFIGURATION_H

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef struct BigfootCollisionOffset
{
    CCL_INFO *info;
    const NJS_POINT3 *position;
    NJS_VECTOR offset;
} BigfootCollisionOffset;

typedef struct BigfootPort
{
    s8 side;
    s8 index;
} BigfootPort;

size_assert(CCL_INFO, 0x30);
size_assert(BigfootCollisionOffset, 0x14);
size_assert(BigfootPort, 0x2);

extern NJS_POINT3 big_foot_body_joint_state_points_8;
extern NJS_POINT3 big_foot_body_joint_state_points_9;
extern NJS_POINT3 big_foot_body_joint_state_points_10;
extern CCL_INFO big_foot_boss_actor_collision_shapes[11];
extern BigfootCollisionOffset big_foot_boss_actor_bigfoot_collision_offset_records[11];
extern char big_foot_boss_big_foot_exec_text[16];
extern BigfootPort big_foot_boss_actor_bigfoot_port_records[16];

#endif
