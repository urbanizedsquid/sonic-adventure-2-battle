#ifndef COMMON_AMBIENT_PARTICLES_H
#define COMMON_AMBIENT_PARTICLES_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <stddef.h>
typedef struct AmbientParticle {
    NJS_POINT3 position;
    u32 color;
    f32 width;
    f32 height;
    f32 opacity;
} AmbientParticle;
typedef struct AmbientSheet {
    NJS_POINT3 position;
    Angle yaw;
    Angle yawSpeed;
    u32 color;
    s16 uvOffset[2];
} AmbientSheet;
typedef struct AmbientParticlePool {
    AmbientParticle *particles;
    s32 particleCount;
    AmbientSheet *sheets;
    s32 sheetCount;
    task **owner;
} AmbientParticlePool;
size_assert(AmbientParticle,28);
size_assert(AmbientSheet,28);
size_assert(AmbientParticlePool,20);
void GetCloudCameraPosition(NJS_POINT3 *point);
void InitAmbientCloudParticle(AmbientParticle *particle, f32 radius, u8 upper);
void CloudExec(task *tp);
extern f32 shared_ambient_particle_and_water_settings_float_values_1;
extern f32 shared_ambient_particle_and_water_settings_float_values_6;
extern f32 shared_ambient_particle_and_water_settings_float_values_7;
extern f32 shared_ambient_particle_and_water_settings_float_values_8;
static_assert(offsetof(AmbientParticle,width)==0x10);
static_assert(offsetof(AmbientParticle,height)==0x14);
static_assert(offsetof(AmbientParticle,opacity)==0x18);
static_assert(offsetof(AmbientSheet,yaw)==0x0C);
static_assert(offsetof(AmbientSheet,yawSpeed)==0x10);
static_assert(offsetof(AmbientSheet,color)==0x14);
static_assert(offsetof(AmbientSheet,uvOffset)==0x18);
static_assert(offsetof(AmbientParticlePool,owner)==0x10);
#endif
