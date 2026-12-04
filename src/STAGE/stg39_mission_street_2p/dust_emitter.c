#include "assets/stg39D/model_resources.inc"

#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/model_render_info.h"
#include "include/chao/shared/al_particle_gc_local.h"





extern NJS_TEXLIST spring_TexList;

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
};

char mission_2p_model_dust01_texture_name[7] __attribute__((aligned(8))) = "dust01";

char mission_2p_model_dust02_texture_name[7] __attribute__((aligned(4))) = "dust02";

char mission_2p_model_dust03_texture_name[7] __attribute__((aligned(4))) = "dust03";

char mission_2p_model_dust04_texture_name[7] __attribute__((aligned(4))) = "dust04";

char mission_2p_model_dust05_texture_name[7] __attribute__((aligned(4))) = "dust05";

char mission_2p_model_dust06_texture_name[7] __attribute__((aligned(4))) = "dust06";

char mission_2p_model_dust07_texture_name[7] __attribute__((aligned(4))) = "dust07";

char mission_2p_model_dust08_texture_name[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME mission_2p_model_texture_descriptors[8] = {
#include "assets/stg39D/mission_2p_model_texture_descriptors.inc"
    { mission_2p_model_texture_descriptors_fields_0(mission_2p_model_dust01_texture_name) },
    { mission_2p_model_texture_descriptors_fields_1(mission_2p_model_dust02_texture_name) },
    { mission_2p_model_texture_descriptors_fields_2(mission_2p_model_dust03_texture_name) },
    { mission_2p_model_texture_descriptors_fields_3(mission_2p_model_dust04_texture_name) },
    { mission_2p_model_texture_descriptors_fields_4(mission_2p_model_dust05_texture_name) },
    { mission_2p_model_texture_descriptors_fields_5(mission_2p_model_dust06_texture_name) },
    { mission_2p_model_texture_descriptors_fields_6(mission_2p_model_dust07_texture_name) },
    { mission_2p_model_texture_descriptors_fields_7(mission_2p_model_dust08_texture_name) },
};

NJS_TEXLIST mission_2p_model_texture_list = {
#include "assets/stg39D/mission_2p_model_texture_list.inc"
    mission_2p_model_texture_list_fields_0(mission_2p_model_texture_descriptors)
};

#include <include/STAGE/stg39_mission_street_2p/particle_emit_private.h>
typedef NJS_POINT3 Vec3;
#include <OBJECT/particle_gc_phase_local.h>
typedef GC_FLOAT_PHASE_PARTICLE Particle;
typedef GC_FLOAT_PHASE_STYLE Effect;
extern Effect mission_2p_dust_particle_settings_gc_float_phase_style_01;
extern Effect mission_2p_dust_particle_settings_gc_float_phase_style_02;
extern Effect mission_2p_dust_particle_settings_gc_float_phase_style_03;
extern Effect mission_2p_dust_particle_settings_gc_float_phase_style_04;
Particle *SpawnFadingPhaseParticle(Vec3 *position, Vec3 *speed, float size) {
    Particle *p = late_AllocParticle(&mission_2p_dust_particle_settings_gc_float_phase_style_01);
    if (p) {
        p->position = *position;
        p->velocity = *speed;
        p->size = size;
        p->angle = 182.04445f * (20.0f * (0.000030517578125f * rand()) - 10.0f);
        p->angularVelocity = 182.04445f * (0.000030517578125f * rand() - 0.5f);
        p->oscillationPhase = 16.0f * (0.000030517578125f * rand());
        p->animationFrame += 0.000030517578125f * rand();
    }
    return p;
}

Particle *SpawnRandomPhaseParticle(Vec3 *position, Vec3 *speed, float size) {
    Particle *p = late_AllocParticle(&mission_2p_dust_particle_settings_gc_float_phase_style_02);
    if (p) {
        p->position = *position;
        p->velocity = *speed;
        p->size = size;
        p->angle = 182.04445f * (20.0f * (0.000030517578125f * rand()) - 10.0f);
        p->angularVelocity = 182.04445f * (0.000030517578125f * rand() - 0.5f);
        p->oscillationPhase = 16.0f * (0.000030517578125f * rand());
        p->animationFrame += 0.000030517578125f * rand();
    }
    return p;
}

Particle *CreateVerticalGravitySmokeParticle(Vec3 *position, Vec3 *speed, float size, float phase) {
    Particle *p = late_AllocParticle(&mission_2p_dust_particle_settings_gc_float_phase_style_03);
    if (p) {
        p->position = *position;
        p->velocity = *speed;
        p->size = size;
        p->angle = 182.04445f * (20.0f * (0.000030517578125f * rand()) - 10.0f);
        p->angularVelocity = 182.04445f * (0.000030517578125f * rand() - 0.5f);
        p->oscillationPhase = phase;
        p->animationFrame += 0.000030517578125f * rand();
    }
    return p;
}

Particle *CreatePhasedDustParticle(Vec3 *position, Vec3 *speed, float size, float phase) {
    Particle *p = late_AllocParticle(&mission_2p_dust_particle_settings_gc_float_phase_style_04);
    if (p) {
        p->position = *position;
        p->velocity = *speed;
        p->size = size;
        p->angle = 182.04445f * (20.0f * (0.000030517578125f * rand()) - 10.0f);
        p->angularVelocity = 182.04445f * (0.000030517578125f * rand() - 0.5f);
        p->oscillationPhase = phase;
        p->animationFrame += 0.000030517578125f * rand();
    }
    return p;
}

int DustReflectParticlePhase(unsigned value, unsigned limit) {
    unsigned period = limit * 2;
    unsigned remainder = value % period;
    if (remainder >= limit) remainder = period - remainder;
    return remainder;
}

int UpdateFadingDustParticle(Effect *e, Particle *p) {
    p->angle += p->angularVelocity;
    p->size += e->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= e->drag;
    p->velocity.y = e->gravity + p->velocity.y * e->drag;
    p->velocity.z *= e->drag;
    p->animationFrame += e->frameSpeed;
    p->tilt = 0x4000 + (int)(182.04445f * (DustReflectParticlePhase((unsigned)p->oscillationPhase, 16) - 8));
    p->oscillationPhase += 0.26666668f;
    if ((short)p->animationFrame >= e->frameCount) {
        p->animationFrame = e->frameCount - 1;
        p->color = (p->color & 0xFFFFFF) | ((p->color >> 1) & 0xFF000000);
        if (p->color & 0xFF000000) return 1;
        else return 0;
    }
    return 1;
}

int UpdateDustParticle(Effect *e, Particle *p) {
    p->angle += p->angularVelocity;
    p->size += e->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= e->drag;
    p->velocity.y = e->gravity + p->velocity.y * e->drag;
    p->velocity.z *= e->drag;
    p->animationFrame += e->frameSpeed;
    p->tilt = 0x4000 + (int)(182.04445f * (DustReflectParticlePhase((unsigned)p->oscillationPhase, 16) - 8));
    p->oscillationPhase += 0.26666668f;
    if ((short)p->animationFrame >= e->frameCount) {
        p->animationFrame = e->frameCount - 1;
        return 0;
    }
    return 1;
}

int UpdateBallisticDustParticle(Effect *e, Particle *p) {
    p->angle += p->angularVelocity;
    p->size += e->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= e->drag;
    p->velocity.y = e->gravity + p->velocity.y * e->drag;
    p->velocity.z *= e->drag;
    p->animationFrame += e->frameSpeed;
    if ((short)p->animationFrame >= e->frameCount) {
        p->animationFrame = e->frameCount - 1;
        return 0;
    }
    return 1;
}

int PhaseParticleUpdateDirectional(Effect *e, Particle *p) {
    p->angle += p->angularVelocity;
    p->size += e->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x = p->velocity.x * e->drag - e->gravity * activeLandGravityVector.x;
    p->velocity.y = p->velocity.y * e->drag - e->gravity * activeLandGravityVector.y;
    p->velocity.z = p->velocity.z * e->drag - e->gravity * activeLandGravityVector.z;
    p->animationFrame += e->frameSpeed;
    if ((short)p->animationFrame >= e->frameCount) {
        p->animationFrame = e->frameCount - 1;
        return 0;
    }
    return 1;
}

void EmitRectangularSmokeParticles(Vec3 *center, float width, float depth, Angle3 *angle, float size, float density, float speed) {
    Vec3 local;
    Vec3 world;
    Vec3 velocity;
    int i;
    int columns;
    int rows;
    float factor;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(center);
    njRotateZ(0, angle->z);
    njRotateY(0, angle->y);
    njRotateX(0, angle->x);
    density = 10.0f / density;
    columns = (2.0f * width) / density;
    rows = (2.0f * depth) / density;
    local.y = 0.0f;
    for (i = 0; i < columns; i++) {
        local.x = i * density - width;
        local.z = depth;
        njCalcPoint(0, &local, &world);
        njCalcVector(0, &local, &velocity);
        factor = speed / njScalor(&velocity);
        velocity.x *= factor;
        velocity.y *= factor;
        velocity.z *= factor;
        SpawnFadingPhaseParticle(&world, &velocity, size);
        local.z = -depth;
        njCalcPoint(0, &local, &world);
        njCalcVector(0, &local, &velocity);
        factor = speed / njScalor(&velocity);
        velocity.x *= factor;
        velocity.y *= factor;
        velocity.z *= factor;
        SpawnFadingPhaseParticle(&world, &velocity, size);
    }
    for (i = 0; i < rows; i++) {
        local.z = i * density - depth;
        local.x = width;
        njCalcPoint(0, &local, &world);
        njCalcVector(0, &local, &velocity);
        factor = speed / njScalor(&velocity);
        velocity.x *= factor;
        velocity.y *= factor;
        velocity.z *= factor;
        SpawnFadingPhaseParticle(&world, &velocity, size);
        local.x = -width;
        njCalcPoint(0, &local, &world);
        njCalcVector(0, &local, &velocity);
        factor = speed / njScalor(&velocity);
        velocity.x *= factor;
        velocity.y *= factor;
        velocity.z *= factor;
        SpawnFadingPhaseParticle(&world, &velocity, size);
    }
    njPopMatrixEx();
}

void EmitRectangularDust(Vec3 *center, float width, float depth, Angle3 *angle, float size, float density, float speed) {
    Vec3 local;
    Vec3 world;
    Vec3 velocity;
    int i;
    int columns;
    int rows;
    float factor;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(center);
    njRotateY(0, angle->y);
    njRotateZ(0, angle->z);
    density = 10.0f / density;
    columns = (2.0f * width) / density;
    rows = (2.0f * depth) / density;
    local.y = 0.0f;
    for (i = 0; i < columns; i++) {
        local.x = i * density - width;
        local.z = depth;
        njCalcPoint(0, &local, &world);
        njCalcVector(0, &local, &velocity);
        factor = speed / njScalor(&velocity);
        velocity.x *= factor;
        velocity.y *= factor;
        velocity.z *= factor;
        SpawnRandomPhaseParticle(&world, &velocity, size);
        local.z = -depth;
        njCalcPoint(0, &local, &world);
        njCalcVector(0, &local, &velocity);
        factor = speed / njScalor(&velocity);
        velocity.x *= factor;
        velocity.y *= factor;
        velocity.z *= factor;
        SpawnRandomPhaseParticle(&world, &velocity, size);
    }
    for (i = 0; i < rows; i++) {
        local.z = i * density - depth;
        local.x = width;
        njCalcPoint(0, &local, &world);
        njCalcVector(0, &local, &velocity);
        factor = speed / njScalor(&velocity);
        velocity.x *= factor;
        velocity.y *= factor;
        velocity.z *= factor;
        SpawnRandomPhaseParticle(&world, &velocity, size);
        local.x = -width;
        njCalcPoint(0, &local, &world);
        njCalcVector(0, &local, &velocity);
        factor = speed / njScalor(&velocity);
        velocity.x *= factor;
        velocity.y *= factor;
        velocity.z *= factor;
        SpawnRandomPhaseParticle(&world, &velocity, size);
    }
    njPopMatrixEx();
}

void AL_CreateSphericalParticleBurst(Vec3 *center, float radius, float speed, float size) {
    struct {
        Vec3 *center;
        float size;
    }
    emission;
    Vec3 local;
    Vec3 world;
    Vec3 localVelocity;
    Vec3 velocity;
    emission.center = center;
    emission.size = size;
    localVelocity.x = 0.0f;
    localVelocity.y = speed;
    localVelocity.z = 0.0f;
    local.x = 0.0f;
    local.y = radius;
    local.z = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(emission.center);
    njRotateY(0, 182.04445f * (2.0f * (360.0f * (0.000030517578125f * rand()))));
    njRotateX(0, 182.04445f * (120.0f * (2.0f * (0.000030517578125f * rand() - 0.5f))));
    njCalcPoint(0, &local, &world);
    njCalcVector(0, &localVelocity, &velocity);
    SpawnRandomPhaseParticle(&world, &velocity, emission.size);
    njPopMatrixEx();
}

#include "OBJECT/particle_gc_phase_local.h"

typedef GC_FLOAT_PHASE_PARTICLE Particle;
typedef GC_FLOAT_PHASE_STYLE Effect;
typedef s32 (*ParticlePhaseUpdate)(const Effect *, Particle *);

extern NJS_TEXLIST mission_2p_model_texture_list;
extern int UpdateFadingDustParticle(Effect *, Particle *);
extern int UpdateDustParticle(Effect *, Particle *);
extern int UpdateBallisticDustParticle(Effect *, Particle *);
extern int PhaseParticleUpdateDirectional(Effect *, Particle *);

/* The native table stores the stage callbacks with their mutable style declarations. */
GC_FLOAT_PHASE_STYLE mission_2p_dust_particle_settings_gc_float_phase_style_01 = {
    0x1u, &mission_2p_model_texture_list, 0u, 8u, 0.11f, 0.93f, 0.0065f, 0.05f, (ParticlePhaseUpdate)UpdateFadingDustParticle, 75000.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE mission_2p_dust_particle_settings_gc_float_phase_style_02 = {
    0x1u, &mission_2p_model_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, (ParticlePhaseUpdate)UpdateDustParticle, 22500.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE mission_2p_dust_particle_settings_gc_float_phase_style_03 = {
    0x101u, &mission_2p_model_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, (ParticlePhaseUpdate)UpdateBallisticDustParticle, 14400.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE mission_2p_dust_particle_settings_gc_float_phase_style_04 = {
    0x101u, &mission_2p_model_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, (ParticlePhaseUpdate)PhaseParticleUpdateDirectional, 14400.0f, NULL, 0u, NULL, NULL
};
