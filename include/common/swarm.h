#ifndef COMMON_SWARM_H
#define COMMON_SWARM_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njcollision.h>
#include <common/run_triggered_animation.h>

/* The creator allocates count * 0x28 bytes. All four short angles are live:
 * current/target yaw followed by current/target pitch. */
typedef struct SwarmMember {
    union {
        NJS_POINT3 position;
        f32 positionComponents[3];
    };
    union {
        NJS_VECTOR velocity;
        f32 velocityComponents[3];
    };
    Angle heading;
    s16 yaw;
    s16 targetYaw;
    s16 pitch;
    s16 targetPitch;
    s16 kindFlags;
    u16 timer;
} SwarmMember;
size_assert(SwarmMember, 0x28);
static_assert(OFFSET_OF(SwarmMember, velocity) == 0xC);
static_assert(OFFSET_OF(SwarmMember, heading) == 0x18);
static_assert(OFFSET_OF(SwarmMember, yaw) == 0x1C);
static_assert(OFFSET_OF(SwarmMember, pitch) == 0x20);
static_assert(OFFSET_OF(SwarmMember, kindFlags) == 0x24);
static_assert(OFFSET_OF(SwarmMember, timer) == 0x26);
static_assert(OFFSET_OF(camposwk, pos) == 0);

#define SWARM_MEMBERS(tp) ((SwarmMember *)(tp)->mwp)
s32 CheckRangeOutWithR(task *, f32);
void *MAlloc(u32);
f32 sqrtf(f32);
f32 atan2f(f32, f32);
s32 GetSwarmCameraBearing(s32, NJS_POINT3 *, taskwk *);
void InitSwarmMembers(task *);
void ObjectFish(task *);
void ObjectFishDest(task *);
void ObjectFishExec(task *);
void ObjectFishDisp(task *);
extern const camposwk *pCameraLocations[];
extern NJS_CNK_OBJECT fish_kind_1_chunk_object;
extern NJS_CNK_OBJECT fish_kind_2_chunk_object;
extern NJS_CNK_OBJECT fish_kind_3_chunk_object;
extern NJS_TEXLIST fish_kind_1_texture_list;
extern NJS_TEXLIST fish_kind_2_texture_list;
extern NJS_TEXLIST fish_kind_3_texture_list;
#endif
