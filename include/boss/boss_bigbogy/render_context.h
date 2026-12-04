#ifndef OBJECT_BIGBOGY_RENDER_CONTEXT_H
#define OBJECT_BIGBOGY_RENDER_CONTEXT_H
#include <include/boss/boss_bigbogy/state_context.h>
#include <OBJECT/bigbogy_numeric_helpers.h>
#include <MAIN/ninja_billboard_draw_local.h>
#include <MAIN/ninja_chunk_motion_local.h>
#include <samt/ninja/njtexture.h>

extern const NJS_TEXANIM king_boom_boo_arena_projectile_texture_animation_2;
extern const NJS_TEXANIM king_boom_boo_arena_projectile_texture_animation_3;
extern const NJS_SPRITE king_boom_boo_arena_projectile_sprite_2;
extern const NJS_SPRITE king_boom_boo_arena_projectile_sprite_3;
extern const f32 king_boom_boo_arena_projectile_float_zero;
extern NJS_TEXLIST king_boom_boo_chunk_scene_assets_texture_list;
extern NJS_TEXLIST king_boom_boo_arena_land_and_chunk_resources_texture_list_2;
extern NJS_TEXLIST king_boom_boo_arena_land_and_chunk_resources_texture_list_1;
extern NJS_CNK_MODEL king_boom_boo_arena_land_and_chunk_resources_chunk_model_2;
extern NJS_CNK_MODEL king_boom_boo_arena_land_and_chunk_resources_chunk_model_1;
size_assert(NJS_TEXANIM,0x14);
static_assert(offsetof(NJS_TEXANIM,texid)==0x10);
size_assert(NJS_SPRITE,0x20);
static_assert(offsetof(NJS_SPRITE,p)==0);
static_assert(offsetof(NJS_SPRITE,sx)==0xC);
static_assert(offsetof(NJS_SPRITE,sy)==0x10);
static_assert(offsetof(NJS_SPRITE,tanim)==0x1C);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_CNK_MODEL,0x18);
size_assert(NJS_POINT3,12);
static_assert(offsetof(NJS_POINT3,x)==0);
static_assert(offsetof(NJS_POINT3,y)==4);
static_assert(offsetof(NJS_POINT3,z)==8);
size_assert(task,0x50);
size_assert(taskwk,0x30);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(taskwk,ang.x)==8);
static_assert(offsetof(taskwk,ang.y)==12);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl.x)==0x20);
static_assert(offsetof(taskwk,scl.z)==0x28);

#include <MAIN/camera_system_local.h>
#include <MAIN/control3d_local.h>
/* Existing Original E3B4 consumer declaration and E520 defining signature. */
task *FindBogySandglass(s32);
void PlayBigBogyDoorCloseSound(task *);
extern s32 king_boom_boo_moving_object_signed_words_3;
extern s32 king_boom_boo_moving_object_signed_words_4;
extern f32 kingBoomBooDoorCloseSoundHeightRange;
size_assert(anywk,0x10);
static_assert(offsetof(anywk,work.sl[1])==4);
static_assert(offsetof(task,awp)==0x40);
static_assert(offsetof(task,exec)==0x10);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,ang.z)==0x10);
static_assert(offsetof(taskwk,scl.y)==0x24);
size_assert(camposwk,64);
static_assert(offsetof(camposwk,pos)==0);
static_assert(sizeof(king_boom_boo_moving_object_signed_words_3)==4);
static_assert(sizeof(king_boom_boo_moving_object_signed_words_4)==4);
static_assert(sizeof(kingBoomBooDoorCloseSoundHeightRange)==4);

#endif
