#include <include/MAIN/chunk_texture_animation.h>
size_assert(CCL_INFO, 48);

ChunkMaterialAnimationGC enemy_bomb_resource_descriptor = {
    0x2u, 0xFFEC0000u, 1u, NULL, (const ChunkAnimationKeys *)&F007_UV_PROGRAM,
    NULL, NULL, NULL, 0, 0,
};

CCL_INFO enemy_bomb_collision_shapes_01[3] = {
    { 0, 1, 112, 44, 0x0038A000u, { 0.0f, 0.0f, 0.0f }, 7.19999981f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 19, 0, 112, -30, 0x00008010u, { 0.0f, 0.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 96, 0x00808400u, { 0.0f, 0.0f, 0.0f }, 2.0f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
};
CCL_INFO enemy_bomb_collision_shapes_02[3] = {
    { 0, 1, 112, 44, 0x0038A010u, { 0.0f, 0.0f, 0.0f }, 22.0f, 15.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 19, 0, 112, -30, 0x00008010u, { 0.0f, 0.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 96, 0x00808400u, { 0.0f, 0.0f, 0.0f }, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};
CCL_INFO enemy_bomb_collision_shapes_03[4] = {
    { 0, 1, 112, 44, 0x0000A010u, { 0.0f, 0.0f, 0.0f }, 7.19999981f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 19, 0, 112, -30, 0x00008010u, { 0.0f, 0.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 96, 0x00808400u, { 0.0f, 0.0f, 0.0f }, 3.0f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 112, -30, 0x00008010u, { 0.0f, 0.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};
