#ifndef RECONSTRUCTED_STAGE6_EMITTER_CONTEXT_H
#define RECONSTRUCTED_STAGE6_EMITTER_CONTEXT_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

/* Only the actual consumed prefix is named; this is not an allocation size. */
typedef struct EmitterMotionPrefix {
    s32 rotation;
    f32 elevation;
    s32 cooldown;
} EmitterMotionPrefix;
typedef union EmitterScalarWord {
    f32 scalar;
    motionwk *motion;
    forcewk *force;
} EmitterScalarWord;
typedef char emitter_word_size[(sizeof(EmitterScalarWord)==4)?1:-1];
/* These particle tasks use the SDK work-pointer words as scalar storage. */
#define EMITTER_SIZE(tp) (((EmitterScalarWord *)&(tp)->mwp)->scalar)
#define EMITTER_FRAME(tp) (((EmitterScalarWord *)&(tp)->fwp)->scalar)
#define EMITTER_MOTION(tp) ((EmitterMotionPrefix *)(tp)->mwp)

extern int rand(void);
extern s32 CheckRangeOut(task *);
extern s8 SE_CallV2_Timer(s32,const void *,s32,s16,s32,const NJS_POINT3 *);

#include <MAIN/late_model_draw_local.h>
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern NJS_TEXLIST sky_rail_particle_emitter_models_texture_list_1;
extern NJS_TEXLIST sky_rail_particle_emitter_models_texture_list_2;
extern GJS_OBJECT sky_rail_particle_emitter_models_ginja_objects;
extern NJS_VECTOR sky_rail_collision_shape_vectors_1;
extern NJS_VECTOR sky_rail_collision_shape_vectors_2;
extern f32 sky_rail_jizoo_fire_exec_float_half;
extern f32 sky_rail_jizoo_fire_size_growth_per_frame;
extern f32 sky_rail_jizoo_fire_initial_size;
extern f32 sky_rail_jizoo_fire_initial_size_variation;
extern f32 sky_rail_jizoo_fire_velocity_spread;
extern f32 sky_rail_create_jizoo_fire_particle_float_three;
extern f32 sky_rail_jizoo_fire_vertical_acceleration;
extern CCL_INFO sky_rail_collision_shape_collision_shapes_2;
extern char sky_rail_jizoo_fire_exec_text[];
void JizooEmitFireBurst(task *);
void ObjectFirzizExec(task *);
void ObjectFirzizDisp(task *);
task *CreateJizooFireParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
void JizooFireExec(task *);
void JizooFireExec_Destroy(task *);
void JizooFireParticleDispSort(task *);
#endif
