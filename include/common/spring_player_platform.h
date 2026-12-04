#ifndef COMMON_SPRING_PLAYER_PLATFORM_H
#define COMMON_SPRING_PLAYER_PLATFORM_H
#include <MAIN/player_state_api.h>
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjmodel.h>
#include "OBJECT/gc_mobile_land_api.h"

typedef struct {
    NJS_OBJECT object;
    f32 displacement;
    f32 velocity;
    f32 lift;
    f32 scale;
    f32 shadowHeight;
} SPRING_PLATFORM_WORK;
/* Three external clipping records; the renderers use models 0 and 2. */
typedef struct {
    u32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    u32 opaqueWordBeforeModel;
    GJS_MODEL *model;
} SPRING_PLATFORM_MODEL;
#define SPW(tp) ((SPRING_PLATFORM_WORK *)(tp)->mwp)
#define SPRING_PLAYER(twp) ((s16)(twp)->wtimer)
#define SPRING_EXIT_STATE (*(const s8 *)&sa2GameState.controllerAndMenuBytes[4])
#define SPRING_GAME_FRAME (sa2GameState.stageFrameCount)
#define SPRING_ASSERT(name, expr) typedef char SpringPlatform_check_##name[(expr) ? 1 : -1]
SPRING_ASSERT(task_size, sizeof(task) == 0x50);
SPRING_ASSERT(task_work, OFFSET_OF(task, twp) == 0x34);
SPRING_ASSERT(task_motion, OFFSET_OF(task, mwp) == 0x38);
SPRING_ASSERT(task_inline, OFFSET_OF(task, work) == 0x4C);
SPRING_ASSERT(player_index, OFFSET_OF(taskwk, wtimer) == 6);
SPRING_ASSERT(player_character, OFFSET_OF(playerwk, character) == 3);
SPRING_ASSERT(collision_partner, OFFSET_OF(colliwk, hit_cwp) == 0xA4);
SPRING_ASSERT(collision_owner, OFFSET_OF(colliwk, mytask) == 0x9C);
SPRING_ASSERT(object_size, sizeof(NJS_OBJECT) == 0x38);
SPRING_ASSERT(model_radius, OFFSET_OF(NJS_MODEL, r) == 0x24);
SPRING_ASSERT(ginja_radius, OFFSET_OF(GJS_MODEL, r) == 0x20);
SPRING_ASSERT(work_size, sizeof(SPRING_PLATFORM_WORK) == 0x4C);
SPRING_ASSERT(displacement, OFFSET_OF(SPRING_PLATFORM_WORK, displacement) == 0x38);
SPRING_ASSERT(velocity, OFFSET_OF(SPRING_PLATFORM_WORK, velocity) == 0x3C);
SPRING_ASSERT(lift, OFFSET_OF(SPRING_PLATFORM_WORK, lift) == 0x40);
SPRING_ASSERT(scale, OFFSET_OF(SPRING_PLATFORM_WORK, scale) == 0x44);
SPRING_ASSERT(shadow, OFFSET_OF(SPRING_PLATFORM_WORK, shadowHeight) == 0x48);
SPRING_ASSERT(model_record, sizeof(SPRING_PLATFORM_MODEL) == 0x10);
SPRING_ASSERT(model_pointer, OFFSET_OF(SPRING_PLATFORM_MODEL, model) == 0xC);
SPRING_ASSERT(game_exit, OFFSET_OF(Sa2GameState, controllerAndMenuBytes) + 4 == 0x42);
SPRING_ASSERT(game_frame, OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
#undef SPRING_ASSERT

extern s32 spring_player_platform_signed_word_state;
extern s32 DisableObjectFog;
extern NJS_OBJECT spring_player_platform_object_02;
extern GJS_OBJECT spring_player_platform_object_01;
extern CCL_INFO spring_player_platform_collision_shapes;
extern NJS_TEXLIST spring_player_platform_texture_list;
extern SPRING_PLATFORM_MODEL spring_player_platform_render_bindings[3];
extern f32 spring_player_platform_max_vertical_speed;
extern f32 spring_player_platform_vertical_acceleration_scale;
extern f32 spring_player_platform_rider_y_offset_character_0;
extern f32 spring_player_platform_rider_y_offset_character_1;
extern f32 spring_player_platform_rider_y_offset_character_4;
extern f32 spring_player_platform_rider_y_offset_character_5;
extern f32 spring_player_platform_rider_y_offset_character_7;
extern f32 spring_player_platform_rider_y_offset_character_6;
extern f32 spring_player_platform_rider_y_offset_character_8;
extern f32 spring_player_platform_rider_y_offset_character_12;
extern f32 spring_player_platform_rider_y_offset_character_15;
extern f32 spring_player_platform_rider_y_offset_character_16;
extern f32 spring_player_platform_rider_y_offset_character_14;
extern f32 spring_player_platform_rider_y_offset_character_13;
extern s32 CheckRangeOut(task *);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern f32 fabsf(f32);
extern void CCL_CalcRangeFromWork(colliwk *);
extern void SetPlayerRumble(s32, s32, s32, s32);

extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void ds_DrawModelClip(GJS_MODEL *);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void DrawRingShadow(void);
void ObjectUDReel(task *);
void ObjectUDReelDest(task *);
void ObjectUDReelExec(task *);
void PlayerSpringPlatformDisplay(task *);
void ObjectUDReelDispDely(task *);
void PlayerSpringPlatformDisplayBlinking(task *);
#endif
