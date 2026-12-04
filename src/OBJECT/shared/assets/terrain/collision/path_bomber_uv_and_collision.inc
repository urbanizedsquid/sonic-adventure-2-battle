#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

extern s16 meteorherd_path_bomber_textures_and_polygon_halfwords[342];

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
    2, 0x000A000A, 1, NULL, meteorherd_path_bomber_textures_and_polygon_halfwords,
    NULL, NULL, NULL, 0, 0,
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
    { 0, 1, 7, 33, 0x8400u, { 0.0f, 0.0f, 0.0f }, 6.0f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 112, 46, 0x8010u, { 0.0f, 0.0f, 0.0f }, 15.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 33, 0x8400u, { 0.0f, -3.0f, 0.0f }, 6.0f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, -24, 0x0u, { 0.0f, 5.0f, 0.0f }, 12.0f, 5.0f, 0.0f, 0.0f, 0, 0, 0 },
};
