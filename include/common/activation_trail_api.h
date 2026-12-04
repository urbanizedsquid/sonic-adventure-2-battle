#ifndef COMMON_ACTIVATION_TRAIL_API_H
#define COMMON_ACTIVATION_TRAIL_API_H
/* Keep the public task and point types shared with callers using local views. */
struct task;
struct njpt3;
struct AL_PARTICLE_GC;
struct task *ActivationGCCreateEffect(const struct njpt3 *,float,signed long,
                                    unsigned char,float,struct task **);
struct AL_PARTICLE_GC *DriftingParticleCreate(const struct njpt3 *,
                                            const struct njpt3 *,float);
#endif
