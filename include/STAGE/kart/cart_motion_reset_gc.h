#ifndef CART_MOTION_RESET4256_GC_H
#define CART_MOTION_RESET4256_GC_H
#include <STAGE/kart/cart_driver_api_gc.h>
#include <STAGE/kart/cart_track_buffers_gc.h>
#include <STAGE/kart/cart_input_history_gc.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njmath.h>

extern const NJS_VECTOR cart_cart_motion_reset4256_gc_vectors;
extern Angle3 cart_cart_motion_sprite_rotations_02;
extern Angle3 cart_cart_motion_sprite_rotations_03;
extern NJS_POINT3 cart_cart_motion_sprite_positions[6];
extern NJS_TEXANIM cart_cart_motion_sprite_texture_animation;
extern NJS_TEXLIST cart_racer_models_texture_list_01;
/* Actual three complete mutable floats, retained retail providers initially. */
extern f32 cart_actor_float_value;
extern f32 cart_actor_float_value_2;
extern f32 cart_actor_float_value_3;
/* Defining selected primitive_debug_gc.c: four FPRs, no GPR parameter. */
extern void constant_material_set(f32 a, f32 r, f32 g, f32 b);
/* Original-only SDK sprite helper, preserves sprite/index/attribute GPRs. */
extern void gjDrawWorldBillboard(const NJS_SPRITE *sprite, Int index, Uint32 attributes);
extern void __njColorBlendingMode(int target, int mode);
extern void gjSetFog(void);
extern void njDisableFog(void);
extern void njEnableFog(void);
typedef char cart_sprite32[(sizeof(NJS_SPRITE)==32)?1:-1];
typedef char cart_sprite_tex18[(offsetof(NJS_SPRITE,tlist)==0x18)?1:-1];
typedef char cart_sprite_anim1C[(offsetof(NJS_SPRITE,tanim)==0x1C)?1:-1];
void UpdateCartDriving(task *tp);
void RecoverCartSteeringAngle(task *tp);
void MoveCartWithLateralVelocity(task *tp);
void DriveCartAlongCourse(task *tp);
void DrawCartEffectSprites(task *tp);
#endif
