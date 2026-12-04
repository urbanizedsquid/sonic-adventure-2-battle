#ifndef MAIN_PLAYER_OBJECT_CALLBACKS_H
#define MAIN_PLAYER_OBJECT_CALLBACKS_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <stddef.h>

struct Effect;
struct GrowthNode;
struct EffectRecord;
struct AL_PARTICLE_GC;
struct Vec3;
struct Task;
struct Vector;
typedef struct PlayerObjectCallbacks {
    void (*callback00)(s32);
    union {
        void *callbackArray[6];
        struct {
            union {
                struct EffectRecord *(*callback04)(const NJS_POINT3 *, const NJS_VECTOR *, f32);
                struct AL_PARTICLE_GC *(*spinning_particle)(const NJS_POINT3 *, const NJS_VECTOR *, f32);
            };
            void (*callback08)(s32, s32);
            task *(*callback0C)(NJS_POINT3 *, s8, s8);
            task *(*callback10)(s32, s32);
            union {
                struct Effect *(*callback14)(struct Vec3 *);
                struct GrowthNode *(*create_growth)(NJS_POINT3 *);
            };
            union {
                struct Task *(*callback18)(struct Vector *, f32);
                task *(*create_effect)(NJS_POINT3 *, f32);
            };
        };
    };
    task *(*callback1C)(const NJS_POINT3 *, const NJS_VECTOR *, f32);
    union {
        void *flashCallbackAddress;
        taskwk *(*callback20)(f32, f32, f32, f32, u8, f32);
        void (*flash_with_count)(f32, f32, f32, f32, u8, f32);
    };
    void (*callback24)(const NJS_POINT3 *, const Angle3 *, f32, f32);
    void (*callback28)(f32, f32);
    s32 (*callback2C)(void);
} PlayerObjectCallbacks;

size_assert(PlayerObjectCallbacks, 0x30);
static_assert(offsetof(PlayerObjectCallbacks, callback00) == 0);
static_assert(offsetof(PlayerObjectCallbacks, callback08) == 8);
static_assert(offsetof(PlayerObjectCallbacks, spinning_particle) == 4);
static_assert(offsetof(PlayerObjectCallbacks, flash_with_count) == 0x20);
static_assert(offsetof(PlayerObjectCallbacks, callback1C) == 0x1C);
static_assert(offsetof(PlayerObjectCallbacks, callback24) == 0x24);
static_assert(offsetof(PlayerObjectCallbacks, callback28) == 0x28);
static_assert(offsetof(PlayerObjectCallbacks, create_growth) == 0x14);
static_assert(offsetof(PlayerObjectCallbacks, create_effect) == 0x18);
extern PlayerObjectCallbacks stagePlayerEffectCallbacks;
#endif
