#ifndef COMMON_FAMILY_F022_H
#define COMMON_FAMILY_F022_H
#include <MAIN/player_state_api.h>
#include <MAIN/treasure_state.h>
#include <common/model_render_info.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/shinobi/sg_maloc.h>
#include <common/model_render_info.h>
#include <stddef.h>

/* The constructor allocates this real 40-byte task-specific motion record. */
typedef struct RotatingPickupDisplayWork {
    f32 opacity;
    f32 activation;
    s32 yaw;
    NJS_VECTOR shadow;
    s32 spin;
    s32 phase;
    f32 bob;
    task *messageTask;
} RotatingPickupDisplayWork;
#define F022_DISPLAY(tp) ((RotatingPickupDisplayWork *)(tp)->mwp)

#define F022_BYTE23 ((s8)sa2GameState.missionAndAttackBytes[4])
#define F022_BYTE11 ((s8)sa2GameState.languageAndSystemBytes[1])
s32 CheckTransformedPointDepth(const NJS_POINT3 *, f32, f32 *);
#define F022_QUERY(point, radius, depth) CheckTransformedPointDepth((point), (radius), (depth))

extern TreasureState *treasureManagerState;
extern s32 CurrentCameraNumber;
extern s32 HINT_MESSAGE_ENABLED;
extern s32 rotating_pickup_signed_word_state;
extern char rotating_pickup_no_text_name[];
extern char *HINT_MESSAGES[3];
extern GJS_OBJECT rotating_pickup_object;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_02;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern NJS_TEXLIST rotating_pickup_texture_list_01;
#ifndef ROTATING_PICKUP_VERTEX_WORDS
extern struct CnkDiffuseStream4 rotating_pickup_unsigned_word;
#define ROTATING_PICKUP_VERTEX_WORDS ((u32 *)&rotating_pickup_unsigned_word)
#endif
extern CCL_INFO rotating_pickup_collision_shapes[1];
extern ModelRenderInfo rotating_pickup_full_opacity_render_models[3];
extern ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3];
s32 CheckRangeOut(task *);
int HINT_IS_BLOCKED(void);
void HINT_TIMER_ARM(void);
void HINT_MESSAGE_CREATE(void);
void DrawRingShadow(void);
s32 SetChunkVertexColors(u32 *, u32);
f32 njDistanceP2P(const NJS_POINT3 *, const NJS_POINT3 *);
f32 atan2f(f32,f32);
void DeadOut(task *);
char *hunt_next_hint(void);
task *GetActiveMessageTask(void);
task *CreateOwnedMessageWindow(s32, const char *, s32, s32, task **);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void ds_DrawModelClip(GJS_MODEL *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void constant_material_set(f32,f32,f32,f32);
void gjSetRenderControlMask(s32,s32);

void HintMonitorDisplayShadow(task *);
void HintMonitorInitialize(task *);
void RotatingPickupDestroy(task *);
void RotatingPickupUpdate(task *);
void HintMonitorDisplayOpaque(task *);
void RotatingPickupDisplayDelayed(task *);
void HintMonitorDisplayLod(task *);

#define F022_ASSERT(name, condition) typedef char f022_##name[(condition) ? 1 : -1]
F022_ASSERT(display_size, sizeof(RotatingPickupDisplayWork) == 0x28);
F022_ASSERT(display_yaw, offsetof(RotatingPickupDisplayWork, yaw) == 8);
F022_ASSERT(display_shadow, offsetof(RotatingPickupDisplayWork, shadow) == 0xC);
F022_ASSERT(display_spin, offsetof(RotatingPickupDisplayWork, spin) == 0x18);
F022_ASSERT(display_phase, offsetof(RotatingPickupDisplayWork, phase) == 0x1C);
F022_ASSERT(display_bob, offsetof(RotatingPickupDisplayWork, bob) == 0x20);
F022_ASSERT(display_message, offsetof(RotatingPickupDisplayWork, messageTask) == 0x24);
F022_ASSERT(rank_value, offsetof(TreasureState, hintProgress) == 3);
F022_ASSERT(task_work, offsetof(task, twp) == 0x34);
F022_ASSERT(task_motion, offsetof(task, mwp) == 0x38);
F022_ASSERT(task_set, offsetof(task, ocp) == 0x30);
F022_ASSERT(task_delayed_display, offsetof(task, disp_dely) == 0x1C);
F022_ASSERT(work_position, offsetof(taskwk, pos) == 0x14);
F022_ASSERT(player_requested, offsetof(playerwk, action_sel) == 0xD);
F022_ASSERT(player_action, offsetof(playerwk, action_last) == 0xE);
F022_ASSERT(game_stage_mode, offsetof(Sa2GameState, missionAndAttackBytes) + 4 == 0x23);
F022_ASSERT(game_player, offsetof(Sa2GameState, languageAndSystemBytes) + 1 == 0x11);
F022_ASSERT(game_players, offsetof(Sa2GameState, sunglassesPlayerMask) == 0x38);
F022_ASSERT(game_frame, offsetof(Sa2GameState, stageFrameCount) == 0x7C);
#undef F022_ASSERT
#endif
