#ifndef MAIN_LATE_PARTICLE_DRAW_LOCAL_H
#define MAIN_LATE_PARTICLE_DRAW_LOCAL_H
#include <MAIN/late_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njsystem.h>
#include <Dolphin/gx.h>
void *__memcpy(void *destination, const void *source, size_t size);
#undef _nj_screen_
#undef _nj_clip_nearfar_
extern NJS_SCREEN _nj_screen_;
#include <MAIN/ninja_display_globals.h>
extern const f32 late_draw_float_two;
extern const f32 late_draw_float_zero;
extern const f32 lateParticleHalfSizeScale;
extern const f32 late_draw_float_one[2];
extern NJS_VECTOR late_draw_particles_positive_z_axis;
extern u32 late_particle_modulation_color;
static_assert(sizeof(late_draw_float_one) == 8);
static_assert(sizeof(late_draw_particles_positive_z_axis) == 12);
static_assert(sizeof(_nj_clip_nearfar_) == 0x28);

/* The template covers the first 0x3C bytes; freeNext belongs to the allocator. */
typedef struct LateParticlePrefix {
    Angle angle; f32 size; NJS_POINT3 position; u32 color;
    f32 animationFrame; Angle tilt; NJS_VECTOR velocity; Angle angularVelocity;
    AL_PARTICLE_GC *next; u32 flags; Angle phase;
} LateParticlePrefix;
size_assert(LateParticlePrefix, 0x3C);
static_assert(offsetof(LateParticlePrefix, position) == offsetof(AL_PARTICLE_GC, position));
static_assert(offsetof(LateParticlePrefix, phase) == offsetof(AL_PARTICLE_GC, phase));
static_assert(sizeof(LateParticlePrefix) == offsetof(AL_PARTICLE_GC, freeNext));
extern LateParticlePrefix late_particle_prefix;
int late_IsMatrixOriginOutsideView(f32 radius, f32 *depth);
int late_IsPointOutsideView(const NJS_POINT3 *position, f32 *depth, f32 radius);
s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle);
AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *style);
void late_ClearParticleGroups(void);
void late_DrawParticles(void);
void late_DispSortedChildren(task *parent);
u32 MultiplyPackedColors(u32 first, u32 second);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void late_DrawRotatedParticleList(const NJS_POINT3 *position, s32 count, f32 depth, f32 width, f32 height, Angle angle, u32 color, u32 flags);
/* Preserve the maintained activation-trail argument order. */
#include <MAIN/particle_rectangle_api.h>
void late_DrawParticleQuad(const NJS_POINT3 *position, Angle angle, u32 color, u32 flags, f32 depth, f32 width, f32 height);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);

#endif
