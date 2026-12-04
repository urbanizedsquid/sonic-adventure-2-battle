#include <include/boss/boss_hotshot/collision_configuration.h>

CCL_INFO hot_shot_boss_actor_collision_shapes[9] = {
    { 0, 0, 113, -115, 0x0600u, { 0.0f, 2.0f, -2.0f }, 14.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 113, -83, 0x0600u, { 0.0f, 17.0f, -8.0f }, 20.0f, 8.0f, 8.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 113, -83, 0x0600u, { 0.0f, 0.0f, -12.0f }, 9.0f, 18.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 113, -83, 0x0600u, { 0.0f, 0.0f, -12.0f }, 9.0f, 18.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -83, 0x0600u, { 0.0f, 0.0f, 0.0f }, 10.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -83, 0x0600u, { 0.0f, 0.0f, 0.0f }, 10.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -83, 0x0600u, { 0.0f, -10.0f, -8.0f }, 17.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 113, -84, 0x2618u, { 0.0f, -40.0f, -8.0f }, 12.0f, 25.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -81, 0x0600u, { 0.0f, -5.0f, -8.0f }, 15.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

HotshotCollisionOffset hot_shot_boss_actor_hotshot_collision_offset_records[9] = {
    { &hot_shot_boss_actor_collision_shapes[0], &hot_shot_body_joint_state_points_8, { 0.0f, 0.0f, -2.0f } },
    { &hot_shot_boss_actor_collision_shapes[1], &hot_shot_body_joint_state_points_8, { 0.0f, 17.0f, -8.0f } },
    { &hot_shot_boss_actor_collision_shapes[2], &hot_shot_body_joint_state_points_9, { -2.0f, 9.0f, -10.0f } },
    { &hot_shot_boss_actor_collision_shapes[3], &hot_shot_body_joint_state_points_10, { 2.0f, 9.0f, -10.0f } },
    { &hot_shot_boss_actor_collision_shapes[4], &hot_shot_body_joint_state_points_9, { -3.0f, -9.0f, 0.0f } },
    { &hot_shot_boss_actor_collision_shapes[5], &hot_shot_body_joint_state_points_10, { 3.0f, -9.0f, 0.0f } },
    { &hot_shot_boss_actor_collision_shapes[6], &hot_shot_body_joint_state_points_8, { 0.0f, -15.0f, -8.0f } },
    { &hot_shot_boss_actor_collision_shapes[7], &hot_shot_body_joint_state_points_8, { 0.0f, -40.0f, -8.0f } },
    { &hot_shot_boss_actor_collision_shapes[8], &hot_shot_body_joint_state_points_8, { 0.0f, -5.0f, -8.0f } },
};

char hot_shot_boss_hot_shot_exec_text[16] = "BossHotShotExec";

HotshotPort hot_shot_boss_actor_hotshot_port_records[12] = {
    { 0, 0 }, { 0, 2 }, { 1, 0 }, { 1, 2 },
    { 0, 1 }, { 0, 3 }, { 1, 1 }, { 1, 3 },
    { 0, 0 }, { 0, 2 }, { 1, 0 }, { 1, 2 },
};
