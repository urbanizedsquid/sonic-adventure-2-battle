#ifndef STAGE_STG05_ROUTE_PLATFORM_H
#define STAGE_STG05_ROUTE_PLATFORM_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/player_common_local.h>
#include <common/snow_particle.h>
#include <common/particle_emitter.h>
#include <common/camera_shake.h>
#include <stddef.h>

/* Consumed prefix of the Native creator's 0x78-byte allocation. The last
 * four bytes have no established meaning and are not represented here. */
typedef struct Stage05RouteMotion {
    NJS_OBJECT object;
    Angle currentYaw;
    Angle bankAngle;
    s32 segment;
    f32 fraction;
    Angle roll;
    Angle pitch;
    Angle bodyRoll;
    Angle bodyPitch;
    f32 bobOffset;
    f32 advance;
    Angle pathYaw;
    NJS_POINT3 center;
    f32 opacity;
} Stage05RouteMotion;

#define STAGE05_ROUTE_MOTION(tp) ((Stage05RouteMotion *)(tp)->mwp)

size_assert(NJS_OBJECT, 0x38);
size_assert(NJS_MODEL, 0x28);
size_assert(Stage05RouteMotion, 0x74);
static_assert(offsetof(Stage05RouteMotion, currentYaw) == 0x38);
static_assert(offsetof(Stage05RouteMotion, bankAngle) == 0x3C);
static_assert(offsetof(Stage05RouteMotion, segment) == 0x40);
static_assert(offsetof(Stage05RouteMotion, fraction) == 0x44);
static_assert(offsetof(Stage05RouteMotion, roll) == 0x48);
static_assert(offsetof(Stage05RouteMotion, pitch) == 0x4C);
static_assert(offsetof(Stage05RouteMotion, bodyRoll) == 0x50);
static_assert(offsetof(Stage05RouteMotion, bodyPitch) == 0x54);
static_assert(offsetof(Stage05RouteMotion, bobOffset) == 0x58);
static_assert(offsetof(Stage05RouteMotion, advance) == 0x5C);
static_assert(offsetof(Stage05RouteMotion, pathYaw) == 0x60);
static_assert(offsetof(Stage05RouteMotion, center) == 0x64);
static_assert(offsetof(Stage05RouteMotion, opacity) == 0x70);
static_assert(offsetof(AL_PARTICLE_GC, color) == 0x14);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
extern NJS_CNK_OBJECT pumpkin_hill_vertex_resources_chunk_object_3;
extern NJS_VECTOR pumpkin_hill_vertex_resources_points_5;
extern NJS_VECTOR pumpkin_hill_vertex_resources_points_6;
extern NJS_VECTOR pumpkin_hill_vertex_resources_points_7;
extern f32 pumpkin_vertex_float_value;
extern f32 pumpkin_vertex_float_value_2;
extern f32 pumpkin_hill_route_platform_move_float_two_2;
extern f32 pumpkin_hill_route_platform_move_float_three;
extern s32 pumpkin_hill_vertex_resources_word_data;

void CalcRoutePlatformPivot(task *tp, NJS_POINT3 *objectPosition, NJS_POINT3 *pivotPosition);
void RoutePlatformMove(task *tp);

#endif
