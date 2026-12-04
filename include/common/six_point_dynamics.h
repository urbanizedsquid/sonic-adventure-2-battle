#ifndef COMMON_SIX_POINT_DYNAMICS_H
#define COMMON_SIX_POINT_DYNAMICS_H
#include <common/six_point_seed.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>
#include <MAIN/ninja_point_hooks.h>

/* Integration walks the three real components of each private vector. */
typedef char six_point_float_width[sizeof(f32)==4?1:-1];
typedef char six_point_vector_width[sizeof(NJS_VECTOR)==12?1:-1];
typedef char six_point_vector_y[offsetof(NJS_VECTOR,y)==4?1:-1];
typedef char six_point_vector_z[offsetof(NJS_VECTOR,z)==8?1:-1];
extern SIX_POINT_POOL *six_point_pool;
extern f32 six_point_drag;
extern f32 six_point_bounce;
extern f32 six_point_gravity;
extern f32 six_point_size;
extern NJS_TEXLIST six_point_texture_list;
f32 fabsf(f32 value);
void SixPointParticle_Exec(task *tp);
void SixPointParticle_Draw(task *tp);
#endif
