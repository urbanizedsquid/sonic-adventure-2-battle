#ifndef STAGE_STG16_PARTICLE_H
#define STAGE_STG16_PARTICLE_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix_types.h>
#include <stddef.h>

/* Shared 16/41 particle node allocated by fn_16_1658 / fn_41_1658. */
typedef struct Stg16Particle {
    u32 kind;
    f32 fadeRemaining;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    NJS_VECTOR acceleration;
    Angle3 rotation;
    Angle3 rotationStep;
    NJS_POINT3 scale;
    s32 isChild;
    s32 previousMatrixValid;
    NJS_MATRIX *matrix;
    NJS_MATRIX *previousMatrix;
    struct Stg16Particle *previous;
    struct Stg16Particle *next;
    task *owner;
} Stg16Particle;

size_assert(Stg16Particle, 0x6C);
static_assert(offsetof(Stg16Particle, position) == 0x08);
static_assert(offsetof(Stg16Particle, velocity) == 0x14);
static_assert(offsetof(Stg16Particle, acceleration) == 0x20);
static_assert(offsetof(Stg16Particle, rotation) == 0x2C);
static_assert(offsetof(Stg16Particle, rotationStep) == 0x38);
static_assert(offsetof(Stg16Particle, scale) == 0x44);
static_assert(offsetof(Stg16Particle, isChild) == 0x50);
static_assert(offsetof(Stg16Particle, previousMatrixValid) == 0x54);
static_assert(offsetof(Stg16Particle, matrix) == 0x58);
static_assert(offsetof(Stg16Particle, previousMatrix) == 0x5C);
static_assert(offsetof(Stg16Particle, previous) == 0x60);
static_assert(offsetof(Stg16Particle, next) == 0x64);
static_assert(offsetof(Stg16Particle, owner) == 0x68);

#endif
