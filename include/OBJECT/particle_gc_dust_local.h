#ifndef SA2B_GC_DUST_PARTICLE_LOCAL_H
#define SA2B_GC_DUST_PARTICLE_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njtexture.h>
#include <stl/stddef.h>
typedef struct GC_DUST_PARTICLE GC_DUST_PARTICLE;
typedef struct GC_DUST_STYLE GC_DUST_STYLE;
/* Optional60-byte initialization prefix; these four styles use NULL. */
struct GC_DUST_INITIAL;
struct GC_DUST_PARTICLE {
    Angle angle; f32 size; NJS_POINT3 position; u32 color;
    f32 animationFrame; Angle tilt; NJS_VECTOR velocity;
    Angle angularVelocity; GC_DUST_PARTICLE *next; u32 flags;
    f32 oscillationPhase; GC_DUST_PARTICLE *freeNext;
};
struct GC_DUST_STYLE {
    u32 flags; NJS_TEXLIST *textures; u32 firstFrame,frameCount;
    f32 frameSpeed;
    f32 drag;
    f32 gravity;
    f32 growth;
    s32 (*update)(const GC_DUST_STYLE *, GC_DUST_PARTICLE *);
    f32 range; const struct GC_DUST_INITIAL *initialParticle;
    u32 opaqueWordBeforeParticles; GC_DUST_PARTICLE *particles; GC_DUST_STYLE *next;
};
extern GC_DUST_PARTICLE *late_AllocParticle(GC_DUST_STYLE *);
extern int rand(void);
extern NJS_TEXLIST ParticleGCDustTextures;
extern NJS_VECTOR activeLandGravityVector;
extern GC_DUST_STYLE ParticleGCDustFadeStyle;
extern GC_DUST_STYLE ParticleGCDustStyle;
extern GC_DUST_STYLE ParticleGCDustFlatStyle;
extern GC_DUST_STYLE ParticleGCDustForceStyle;
s32 ParticleGCDustFadeUpdate(const GC_DUST_STYLE *,GC_DUST_PARTICLE *);
s32 ParticleGCDustUpdate(const GC_DUST_STYLE *,GC_DUST_PARTICLE *);
s32 ParticleGCDustFlatUpdate(const GC_DUST_STYLE *,GC_DUST_PARTICLE *);
s32 ParticleGCDustForceUpdate(const GC_DUST_STYLE *,GC_DUST_PARTICLE *);
typedef char particle_size_check[sizeof(GC_DUST_PARTICLE)==0x40?1:-1];
typedef char particle_phase_check[offsetof(GC_DUST_PARTICLE,oscillationPhase)==0x38?1:-1];
typedef char particle_position_check[offsetof(GC_DUST_PARTICLE,position)==0x08?1:-1];
typedef char particle_velocity_check[offsetof(GC_DUST_PARTICLE,velocity)==0x20?1:-1];
typedef char particle_spin_check[offsetof(GC_DUST_PARTICLE,angularVelocity)==0x2C?1:-1];
typedef char particle_freenext_check[offsetof(GC_DUST_PARTICLE,freeNext)==0x3C?1:-1];
typedef char style_size_check[sizeof(GC_DUST_STYLE)==0x38?1:-1];
typedef char style_update_check[offsetof(GC_DUST_STYLE,update)==0x20?1:-1];
typedef char style_drag_check[offsetof(GC_DUST_STYLE,drag)==0x14?1:-1];
typedef char style_gravity_check[offsetof(GC_DUST_STYLE,gravity)==0x18?1:-1];
typedef char style_growth_check[offsetof(GC_DUST_STYLE,growth)==0x1C?1:-1];
extern const NJS_VECTOR ParticleGCDustRadialVelocity;
extern const NJS_VECTOR ParticleGCDustRadialOrigin;
#include <samt/ninja/njmatrix.h>
#endif
