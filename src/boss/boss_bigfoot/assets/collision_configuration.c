#include <include/boss/boss_bigfoot/collision_configuration.h>

CCL_INFO big_foot_boss_actor_collision_shapes[11] = {
    { 0, 0, 113, -115, 0x0600u, { 0.0f, 2.0f, -2.0f }, 14.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 113, -83, 0x0600u, { 0.0f, 15.0f, -6.8f }, 22.0f, 8.0f, 8.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 113, -83, 0x0600u, { 0.0f, 0.0f, -12.0f }, 9.0f, 18.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 113, -83, 0x0600u, { 0.0f, 0.0f, -10.0f }, 9.0f, 18.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -83, 0x0600u, { 0.0f, 0.0f, 0.0f }, 9.5f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -83, 0x0600u, { 0.0f, 0.0f, 0.0f }, 9.5f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -83, 0x0600u, { 0.0f, -10.0f, -8.0f }, 17.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 113, -84, 0x2618u, { 0.0f, -40.0f, -8.0f }, 12.0f, 25.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -113, 0x0600u, { 0.0f, -5.0f, -8.0f }, 15.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 2, 113, -83, 0x0600u, { 0.0f, 2.0f, -2.0f }, 5.5f, 13.0f, 0.0f, 0.0f, 0, 0x4000, -0x4000 },
    { 0, 2, 113, -83, 0x0600u, { 0.0f, 2.0f, -2.0f }, 5.5f, 15.0f, 0.0f, 0.0f, 0, 0x4000, -0x4000 },
};

BigfootCollisionOffset big_foot_boss_actor_bigfoot_collision_offset_records[11] = {
    { &big_foot_boss_actor_collision_shapes[0], &big_foot_body_joint_state_points_8, { 0.0f, 0.0f, -3.5f } },
    { &big_foot_boss_actor_collision_shapes[1], &big_foot_body_joint_state_points_8, { 0.0f, 17.0f, -6.8f } },
    { &big_foot_boss_actor_collision_shapes[2], &big_foot_body_joint_state_points_9, { -2.0f, 9.0f, -10.0f } },
    { &big_foot_boss_actor_collision_shapes[3], &big_foot_body_joint_state_points_10, { 2.0f, 9.0f, -10.0f } },
    { &big_foot_boss_actor_collision_shapes[4], &big_foot_body_joint_state_points_9, { -3.0f, -9.0f, 0.0f } },
    { &big_foot_boss_actor_collision_shapes[5], &big_foot_body_joint_state_points_10, { 3.0f, -9.0f, 0.0f } },
    { &big_foot_boss_actor_collision_shapes[6], &big_foot_body_joint_state_points_8, { 0.0f, -15.0f, -8.0f } },
    { &big_foot_boss_actor_collision_shapes[7], &big_foot_body_joint_state_points_8, { 0.0f, -40.0f, -8.0f } },
    { &big_foot_boss_actor_collision_shapes[8], &big_foot_body_joint_state_points_8, { 0.0f, -5.0f, -8.0f } },
    { &big_foot_boss_actor_collision_shapes[9], &big_foot_body_joint_state_points_8, { -12.0f, 2.0f, -2.0f } },
    { &big_foot_boss_actor_collision_shapes[10], &big_foot_body_joint_state_points_8, { 12.0f, 2.0f, -2.0f } },
};

char big_foot_boss_big_foot_exec_text[16] = "BossBigFootExec";

BigfootPort big_foot_boss_actor_bigfoot_port_records[16] = {
    { 0, 0 }, { 0, 2 }, { 1, 0 }, { 1, 2 },
    { 0, 1 }, { 0, 3 }, { 1, 1 }, { 1, 3 },
    { 0, 0 }, { 0, 2 }, { 1, 0 }, { 1, 2 },
    { 0, 1 }, { 0, 3 }, { 1, 1 }, { 1, 3 },
};
