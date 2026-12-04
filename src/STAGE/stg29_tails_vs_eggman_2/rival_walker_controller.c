/** Rival AI, special attacks and camera for the Tails and Eggman rematch. */
#include <common/wood_container.h>

WoodTaskRegistry wood_container_block_state;
s32 eggman_tails_2_wood_container_registry_signed_words;

#include "assets/stg29D/wood_container_registry.inc"

#include <common/model_render_info.h>

extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_1;
extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_2;
extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_3;
extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_4;

ModelRenderInfo eggman_tails_2_capsule_model_bindings_model_render_info[7] = {
#include "assets/stg29D/eggman_tails_2_capsule_model_bindings_model_render_info.inc"
    { eggman_tails_2_capsule_model_bindings_model_render_info_fields_0(&eggman_tails_2_model_resources_texture_list_1, NULL) },
    { eggman_tails_2_capsule_model_bindings_model_render_info_fields_1(&eggman_tails_2_model_resources_texture_list_1, NULL) },
    { eggman_tails_2_capsule_model_bindings_model_render_info_fields_2(&eggman_tails_2_model_resources_texture_list_1, NULL) },
    { eggman_tails_2_capsule_model_bindings_model_render_info_fields_3(&eggman_tails_2_model_resources_texture_list_2, NULL) },
    { eggman_tails_2_capsule_model_bindings_model_render_info_fields_4(&eggman_tails_2_model_resources_texture_list_2, NULL) },
    { eggman_tails_2_capsule_model_bindings_model_render_info_fields_5(&eggman_tails_2_model_resources_texture_list_3, NULL) },
    { eggman_tails_2_capsule_model_bindings_model_render_info_fields_6(&eggman_tails_2_model_resources_texture_list_4, NULL) },
};

f32 tails_vs_eggman_2_capsule_damage_radius_growth_step =
ASSET_lbl_29_data_2ABD0
;
f32 eggman_tails_2_capsule_bomb_explosion_shake_velocity =
ASSET_lbl_29_data_2ABD4
;
f32 eggman_tails_2_capsule_bomb_delayed_shake_velocity =
ASSET_lbl_29_data_2ABD8
;
char DmgColExecTaskName[11] __attribute__((aligned(4))) = "DmgColExec";
char TaVibExecTaskName[10] __attribute__((aligned(32))) = "TaVibExec";

char eggman_tails_2_chrboss_t_text[10] __attribute__((aligned(16))) = "chrboss_t";

char eggman_tails_2_chrboss_a_text[10] __attribute__((aligned(4))) = "chrboss_a";

char eggman_tails_2_chrboss_i_text[10] __attribute__((aligned(4))) = "chrboss_i";

char eggman_tails_2_chrboss_l_text[10] __attribute__((aligned(4))) = "chrboss_l";

char eggman_tails_2_chrboss_s_text[10] __attribute__((aligned(4))) = "chrboss_s";

NJS_TEXNAME eggman_tails_2_capsule_model_bindings_texture_list_1_names[5] = {
#include "assets/stg29D/eggman_tails_2_capsule_model_bindings_texture_list_1_names.inc"
    { eggman_tails_2_capsule_model_bindings_texture_list_1_names_fields_0(eggman_tails_2_chrboss_t_text) },
    { eggman_tails_2_capsule_model_bindings_texture_list_1_names_fields_1(eggman_tails_2_chrboss_a_text) },
    { eggman_tails_2_capsule_model_bindings_texture_list_1_names_fields_2(eggman_tails_2_chrboss_i_text) },
    { eggman_tails_2_capsule_model_bindings_texture_list_1_names_fields_3(eggman_tails_2_chrboss_l_text) },
    { eggman_tails_2_capsule_model_bindings_texture_list_1_names_fields_4(eggman_tails_2_chrboss_s_text) },
};

NJS_TEXLIST eggman_tails_2_capsule_model_bindings_texture_list_1 = {
#include "assets/stg29D/eggman_tails_2_capsule_model_bindings_texture_list_1.inc"
    eggman_tails_2_capsule_model_bindings_texture_list_1_fields_0(eggman_tails_2_capsule_model_bindings_texture_list_1_names)
};

char eggman_tails_2_chrboss_d_text[10] __attribute__((aligned(4))) = "chrboss_d";

char eggman_tails_2_chrboss_r_text[10] __attribute__((aligned(4))) = "chrboss_r";

char eggman_tails_2_chrboss_dot_text[12] __attribute__((aligned(4))) = "chrboss_dot";

char eggman_tails_2_chrboss_e_text[10] __attribute__((aligned(4))) = "chrboss_e";

char eggman_tails_2_chrboss_g_text[10] __attribute__((aligned(4))) = "chrboss_g";

char eggman_tails_2_chrboss_m_text[10] __attribute__((aligned(4))) = "chrboss_m";

char eggman_tails_2_chrboss_n_text[10] __attribute__((aligned(4))) = "chrboss_n";

NJS_TEXNAME eggman_tails_2_capsule_model_bindings_texture_list_2_names[8] = {
#include "assets/stg29D/eggman_tails_2_capsule_model_bindings_texture_list_2_names.inc"
    { eggman_tails_2_capsule_model_bindings_texture_list_2_names_fields_0(eggman_tails_2_chrboss_d_text) },
    { eggman_tails_2_capsule_model_bindings_texture_list_2_names_fields_1(eggman_tails_2_chrboss_r_text) },
    { eggman_tails_2_capsule_model_bindings_texture_list_2_names_fields_2(eggman_tails_2_chrboss_dot_text) },
    { eggman_tails_2_capsule_model_bindings_texture_list_2_names_fields_3(eggman_tails_2_chrboss_e_text) },
    { eggman_tails_2_capsule_model_bindings_texture_list_2_names_fields_4(eggman_tails_2_chrboss_g_text) },
    { eggman_tails_2_capsule_model_bindings_texture_list_2_names_fields_5(eggman_tails_2_chrboss_m_text) },
    { eggman_tails_2_capsule_model_bindings_texture_list_2_names_fields_6(eggman_tails_2_chrboss_a_text) },
    { eggman_tails_2_capsule_model_bindings_texture_list_2_names_fields_7(eggman_tails_2_chrboss_n_text) },
};

NJS_TEXLIST eggman_tails_2_capsule_model_bindings_texture_list_2 = {
#include "assets/stg29D/eggman_tails_2_capsule_model_bindings_texture_list_2.inc"
    eggman_tails_2_capsule_model_bindings_texture_list_2_fields_0(eggman_tails_2_capsule_model_bindings_texture_list_2_names)
};

NJS_POINT3 eggman_tails_2_capsule_model_bindings_points = {
ASSET_eggman_tails_2_capsule_model_bindings_points
};
f32 eggman_tails_2_rival_arena_boundary_radius =
ASSET_lbl_29_data_2AD58
;
f32 eggman_tails_2_rival_arena_center_radius =
ASSET_lbl_29_data_2AD5C
;

#include "assets/stg29D/rival_walker_controller.inc"

/* Model and effect resources following the walker tables. */

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct Glyph {
    Uint32 texture;
    Sint16 width;
    Sint16 height;
    Uint16 delay;
    Sint16 textureWidth;
    Sint16 textureHeight;
    Sint16 opaqueHalfwordAfterTextureHeight;
} StageGlyph;
typedef struct TextData {
    StageGlyph *glyphs;
    Sint16 count;
    Sint16 spacing;
    Sint16 delay;
    Sint16 opaqueHalfwordBeforeDigits;
    StageGlyph *digits;
    Sint16 digitCount;
    Uint16 flags;
    Uint16 lifetime;
    Uint16 opaqueHalfwordBeforeTextureList;
    NJS_TEXLIST *textureList;
    Float x;
    Float y;
    Float scale;
    Uint32 color;
} StageTextData;
#include <STAGE/stg29_tails_vs_eggman_2/rival_walker_controller.h>

extern StageGlyph eggman_tails_2_rival_walker_controller_stage_glyph_records_1[5];
extern StageGlyph eggman_tails_2_rival_walker_controller_stage_glyph_records_2[9];
extern StageTextData eggman_tails_2_rival_walker_controller_stage_text_data_records_1;
extern StageTextData eggman_tails_2_rival_walker_controller_stage_text_data_records_2;

StageGlyph eggman_tails_2_rival_walker_controller_stage_glyph_records_1[5] = {
ASSET_eggman_tails_2_rival_walker_controller_stage_glyph_records_1
};

StageGlyph eggman_tails_2_rival_walker_controller_stage_glyph_records_2[9] = {
ASSET_eggman_tails_2_rival_walker_controller_stage_glyph_records_2
};

StageTextData eggman_tails_2_rival_walker_controller_stage_text_data_records_1 = { eggman_tails_2_rival_walker_controller_stage_glyph_records_1,  5,      12,     20,   0,          NULL, 0, 3u, 480u, 0u, &eggman_tails_2_capsule_model_bindings_texture_list_1, 320.0f, 240.0f, 2.0f, 0x00FFFFFFu};

StageTextData eggman_tails_2_rival_walker_controller_stage_text_data_records_2 = { eggman_tails_2_rival_walker_controller_stage_glyph_records_2,  9,      12,     20,   0,          NULL, 0, 3u, 480u, 0u, &eggman_tails_2_capsule_model_bindings_texture_list_2, 320.0f, 240.0f, 2.0f, 0x00FFFFFFu};

#include <include/STAGE/stg29_tails_vs_eggman_2/rival_walker_controller.h>

f32 sqrtf(f32);
f32 atan2f(f32, f32);
/* Complete Original 12B steering sample; both planar deltas and yaw are read. */
typedef struct WalkerSteering
{
    NJS_POINT2 delta;
    Angle yaw;
} WalkerSteering;
size_assert(WalkerSteering, 12);

void ControlTWalkerDisp(task *tp)
{
}

int ClampWalkerToGround(void *context, taskwk *work)
{
    /* One ground sample, consumed by both the comparison and clamped coordinate. */
    NJS_POINT3 point = work->pos;
    f32 ground[1];
    if (point.y < (ground[0] = eggman_tails_2_capsule_model_bindings_points.y))
    {
        point.y = ground[0];
        SetPlayerPositionWithHistory(0, point.x, point.y, point.z);
        return 1;
    }
    return 0;
}

int ClampWalkerToArena(void *context, taskwk *work)
{
    /* One ground sample, consumed by both the comparison and clamped coordinate. */
    NJS_POINT3 point = work->pos;
    f32 ground[1];
    f32 x;
    f32 z;
    f32 scale;
    if (point.y < (ground[0] = eggman_tails_2_capsule_model_bindings_points.y)) point.y = ground[0];
    if (njDistanceP2P(&point, &eggman_tails_2_capsule_model_bindings_points) >= eggman_tails_2_rival_arena_boundary_radius)
    {
        x = point.x - eggman_tails_2_capsule_model_bindings_points.x;
        z = point.z - eggman_tails_2_capsule_model_bindings_points.z;
        scale = eggman_tails_2_rival_arena_boundary_radius * (1.0f / sqrtf(x * x + z * z));
        x = eggman_tails_2_capsule_model_bindings_points.x + x * scale;
        z = eggman_tails_2_capsule_model_bindings_points.z + z * scale;
        SetPlayerPositionWithHistory(1, x, point.y, z);
        sonic_input_table[1].angle += 0x4000;
        return 1;
    }
    return 0;
}

__declspec(weak) f32 sqrtf(f32 value)
{
    // DEV: The SDK sqrtf rounds through single-precision memory before returning.
    volatile f32 rounded;
    if (value > 0.0f) {
        f64 estimate = __frsqrte((f64)value);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * value);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * value);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * value);
        rounded = (f32)(value * estimate);
        return rounded;
    }
    return value;
}

int CheckRivalWalkerLockOn(void *context, const taskwk *first, const taskwk *second)
/** Lets the walker duel detect the rival's lock-on or a held attack input. */
{
    walkerwk *aim = (walkerwk *)playertp[1]->awp;
    if (aim) {
        if (aim->lockon_task != 0)
            return 1;
    }
    if (playerActionButtonHeld[0])
        return 1;
    return 0;
}


int IsRivalWalkerAimingAtPlayer(void *context, const taskwk *first, const taskwk *second)
{
    Angle yaw = 0x4000 - (Angle)(10430.38043493439 * atan2f(first->pos.x - second->pos.x, first->pos.z - second->pos.z));
    if (DiffAngle(yaw, second->ang.y) < 0xC00) return 1;
    return 0;
}

int IsRivalWalkerNearArenaPoint(void *context, const taskwk *first, const taskwk *second)
{
    if (njDistanceP2P(&eggman_tails_2_capsule_model_bindings_points, &second->pos) < eggman_tails_2_rival_arena_center_radius) return 1;
    return 0;
}

int CanRivalWalkerSeePlayer(void *context, const taskwk *first, const taskwk *second)
{
    f32 distance = njDistanceP2P(&first->pos, &second->pos);
    Angle yaw;
    if (playerpwp[0]->basechar == 7 && distance < 110.0f) return 1;
    yaw = 0x4000 - (Angle)(10430.38043493439 * atan2f(first->pos.x - second->pos.x, first->pos.z - second->pos.z));
    if (DiffAngle(yaw, second->ang.y) < 0x4000) return 1;
    return 0;
}

int IsPlayerInRivalWalkerRange(void *context, const taskwk *first, const taskwk *second)
{
    f32 distance = njDistanceP2P(&first->pos, &second->pos);
    if (playerpwp[0]->basechar == 7 && distance < 110.0f) return 1;
    if (distance <= 60.0f) return 1;
    return 0;
}

/** Warns the player and queues the rival's laser attack. */
void StartWalkerRivalThirdRingAttack(RivalWalkerControl *control, const playerwk *rival)
{
    int i;
    control->timer = 0;
    control->mode = 11;
    sa2GameState.ringAttacks[1].first = 0;
    sa2GameState.ringAttacks[1].second = 0;
    sa2GameState.ringAttacks[1].third = 1;
    for (i = 0; i < 2; i++)
    {
        if (CanUseVoiceChannel(3, i) == 1) Serif_StopNum(i);
    }
    switch (rival->basechar)
    {
    case 7:
        voice_play(0x823, 3);
        break;
    case 6:
        voice_play(0x8E2, 3);
        break;
    }
    sa2GameState.timer34 = 60;
}

/** Warns the player and readies the rival's special attack while it strafes. */
void StartWalkerRivalSecondRingAttack(RivalWalkerControl *control, const playerwk *rival)
{
    int i;
    control->timer = 0;
    control->mode = 10;
    sa2GameState.ringAttacks[1].first = 0;
    sa2GameState.ringAttacks[1].second = 1;
    sa2GameState.ringAttacks[1].third = 0;
    for (i = 0; i < 2; i++)
    {
        if (CanUseVoiceChannel(3, i) == 1) Serif_StopNum(i);
    }
    switch (rival->basechar)
    {
    case 7:
        voice_play(0x823, 3);
        break;
    case 6:
        voice_play(0x8E2, 3);
        break;
    }
    sa2GameState.timer34 = 60;
}

/** Runs the rematch intro and adds special attacks to the rival's choices as its health falls. */
void ControlTWalker(task *tp)
{
    RivalWalkerControl *control = (RivalWalkerControl *)tp->awp;
    taskwk *first;
    taskwk *second;
    playerwk *first_player;
    playerwk *rival;
    if ((s8)sa2GameState.stopped39 == 1 || (sa2GameState.timeStopMask & 2) || (s8)sa2GameState.controllerAndMenuBytes[4] == 1) return;
    first = playertwp[0];
    second = playertwp[1];
    first_player = playerpwp[0];
    rival = playerpwp[1];
    if (rival->hp <= 0.0f) control->mode = 13;
    else if (control->mode == 13) control->mode = 8;
    switch (control->mode)
    {
    case 0:
        if (GetStageSubprogramStep() != 16) break;
        DisablePlayerPadRead(3);
        DisableStagePauseInput();
        control->mode = 1;
        control->interval = 480;
        if (rival->character == 6) BossTitleCreate(0, &eggman_tails_2_rival_walker_controller_stage_text_data_records_1);
        else if (rival->character == 7) BossTitleCreate(0, &eggman_tails_2_rival_walker_controller_stage_text_data_records_2);
        {
            CameraOrbitRequest camera;
            camera.speed = 1.0f;
            camera.yaw = second->ang.y - 0x8000;
            control->target = second->pos;
            control->target.y = 14.0f + eggman_tails_2_capsule_model_bindings_points.y;
            camera.target = &control->target;
            camera.first_distance = 160.0f;
            camera.second_distance = 13.0f;
            camera.rotation = 0x6000;
            StartCameraOrbit(0, &camera);
        }
        break;
    case 1:
        if (control->timer > control->interval)
        {
            if (control->phase == 0)
            {
                int line = -1;
                NJS_POINT3 point = eggman_tails_2_capsule_model_bindings_points;
                point.y += 300.0f;
                control->phase = 1;
                switch (GetStageSubprogram())
                {
                case 0:
                    break;
                case 1:
                    line = 0;
                    break;
                case 2:
                    line = 1;
                    break;
                case 3:
                default:
                    line = 2;
                    break;
                }
                if (line != -1)
                {
                    if (first_player->basechar == 7) line += 3;
                    MessengerActorCreate(&point, 0, 0, line, 2, 0);
                }
            }
            EnablePlayerPadRead(0);
            EnableStagePauseInput();
            control->timer = 0;
            control->mode = 8;
            control->interval = (s16)(240.0f + 120.0f * (0.000030517578125f * (f32)rand()));
            RestorePlayerCameraMode(0);
            {
                CameraFollowRequest camera;
                camera.target = &control->target;
                camera.distance = 50.0f;
                camera.height = 50.0f;
                camera.blend = 0.5f;
                camera.adjust = 10;
                camera.flags.bytes.collision = 1;
                camera.flags.bytes.timer = 0;
                camera.offset = 20.0f;
                camera.mode = 0;
                StartCameraFollow(0, &camera);
            }
        }
        else if (control->timer == 120)
        {
            int sound = -1;
            if (rival->character == 6) sound = 0x8DE;
            else if (rival->character == 7) sound = 0x81F;
            if (sound != -1) voice_play_priority_2(sound);
        }
        break;
    case 2:
    case 14:
        if (rival->hp < 6.0f)
        {
            control->timer = 0;
            control->mode = 3;
        }
        if (CanRivalWalkerSeePlayer(control, first, second))
        {
            sonic_input_table[1].angle = 0x4000 - (Angle)(10430.38043493439 * atan2f(first->pos.x - second->pos.x, first->pos.z - second->pos.z));
            sonic_input_table[1].stroke = 1.0f;
        }
        else
        {
            Angle yaw = 0x4000 - (Angle)(10430.38043493439 * atan2f(first->pos.x - second->pos.x, first->pos.z - second->pos.z));
            sonic_input_table[1].angle = AdjustAngle(second->ang.y, yaw, 0x180);
            sonic_input_table[1].stroke = 0.20000000298023224f;
        }
        if (IsPlayerInRivalWalkerRange(control, first, second))
        {
            control->timer = 0;
            control->interval = (s16)(60.0f + 180.0f * (0.000030517578125f * (f32)rand()));
            control->mode = 6;
            break;
        }
        if (!(control->timer & 31) && 0.000030517578125f * (f32)rand() < 0.80000001192092896f)
        {
            playerActionButtonPressed[1] = 1;
            playerActionButtonHeld[1] = 1;
            break;
        }
        if (control->timer <= 120 && second->wtimer == 0) break;
        if (CheckRivalWalkerLockOn(control, first, second) && second->wtimer == 0)
        {
            control->timer = 0;
            control->mode = 7;
            control->interval = (s16)(120.0f + 360.0f * (0.000030517578125f * (f32)rand()));
            break;
        }
        {
            int count;
            int action;
            if (rival->hp >= 9.0f) count = 2;
            else count = 4;
            action = (int)((f32)count * (0.000030517578125f * (f32)rand()));
            if (second->mode == 64) action = 0;
            else if ((s8)sa2GameState.timer34 > 0 || second->mode == 65) action = 1;
            else if (rival->hp <= 8.0f) action = 2;
            switch (action)
            {
            case 0:
                control->timer = 0;
                control->mode = 5;
                control->interval = (s16)(120.0f + 300.0f * (0.000030517578125f * (f32)rand()));
                break;
            case 1:
                if (rival->basechar == 6 && second->wtimer != 0)
                {
                    control->timer = 0;
                    control->mode = 9;
                    control->interval = 120;
                    break;
                }
                control->timer = 0;
                {
                    f32 sample = 0.000030517578125f * (f32)rand();
                    control->interval = (s16)(120.0f + 120.0f * sample);
                }
                control->mode = 6;
                break;
            default:
                StartWalkerRivalSecondRingAttack(control, rival);
                sa2GameState.timer34 = 60;
                break;
            }
        }
        break;
    // At low health, shorten the attack delay and choose between the special and the laser.
    case 3:
        {
        WalkerSteering steering;
        if (rival->hp >= 6.0f)
            {
            control->timer = 0;
            control->mode = 2;
        }
        if (CanRivalWalkerSeePlayer(control, first, second))
            {
            steering.delta.x = first->pos.x - second->pos.x;
            steering.delta.y = first->pos.z - second->pos.z;
            steering.yaw = 0x4000 - (Angle)(10430.38043493439 * atan2f(steering.delta.x, steering.delta.y));
            sonic_input_table[1].angle = steering.yaw;
            sonic_input_table[1].stroke = 1.0f;
        }
            else
            {
            steering.delta.x = first->pos.x - second->pos.x;
            steering.delta.y = first->pos.z - second->pos.z;
            steering.yaw = 0x4000 - (Angle)(10430.38043493439 * atan2f(steering.delta.x, steering.delta.y));
            sonic_input_table[1].angle = AdjustAngle(second->ang.y, steering.yaw, 0x180);
            sonic_input_table[1].stroke = 0.20000000298023224f;
        }
        if (!(control->timer & 31))
            {
            playerActionButtonPressed[1] = 1;
            playerActionButtonHeld[1] = 1;
            break;
        }
        if (control->timer <= 60 && second->wtimer == 0) break;
        if (CheckRivalWalkerLockOn(control, first, second) && second->wtimer == 0)
            {
            control->timer = 0;
            control->mode = 7;
            control->interval = (s16)(60.0f + 180.0f * (0.000030517578125f * (f32)rand()));
            break;
        }
        {
            int action;
            if ((s8)sa2GameState.timer34 > 0 || second->mode == 64 || second->mode == 65) action = 0;
            else if (rival->hp > 3.0f && first_player->hp < 5.0f) action = 2;
            else if (second->wtimer > 65) action = 2;
            else action = 1;
            switch (action)
                {
            case 0:
                control->timer = 0;
                if (CheckRivalWalkerLockOn(control, first, second) && second->wtimer == 0)
                    {
                    control->mode = 7;
                    control->interval = (s16)(180.0f + 60.0f * (0.000030517578125f * (f32)rand()));
                    break;
                }
                control->timer = 0;
                {
                    f32 sample = 0.000030517578125f * (f32)rand();
                    control->interval = (s16)(60.0f + 60.0f * sample);
                }
                control->mode = 6;
                break;
            case 1:
                StartWalkerRivalSecondRingAttack(control, rival);
                sa2GameState.timer34 = 60;
                break;
            default:
                if (IsRivalWalkerNearArenaPoint(control, first, second))
                    {
                    StartWalkerRivalSecondRingAttack(control, rival);
                    control->interval = 240;
                    control->mode = 12;
                }
                    else StartWalkerRivalThirdRingAttack(control, rival);
                sa2GameState.timer34 = 60;
                break;
            }
        }
        break;
    }
    case 5:
        if (IsPlayerInRivalWalkerRange(control, first, second))
        {
            control->timer = 0;
            control->interval = (s16)(120.0f + 240.0f * (0.000030517578125f * (f32)rand()));
            control->mode = 6;
            break;
        }
        if (control->timer > control->interval)
        {
            control->mode = 2;
            control->timer = 0;
            break;
        }
        {
            f32 x = first->pos.x + 70.0f * njSin(sa2GameState.stageFrameCount << 8);
            f32 z = first->pos.z + 70.0f * njCos(sa2GameState.stageFrameCount << 8);
            sonic_input_table[1].angle = 0x4000 - (Angle)(10430.38043493439 * atan2f(x - second->pos.x, z - second->pos.z));
            sonic_input_table[1].stroke = 1.0f;
        }
        break;
    case 6:
        {
        WalkerSteering steering;
        steering.delta.x = first->pos.x - second->pos.x;
        steering.delta.y = first->pos.z - second->pos.z;
        steering.yaw = 0x4000 - (Angle)(10430.38043493439 * atan2f(steering.delta.x, steering.delta.y));
        if (second->mode == 65)
            {
            sonic_input_table[1].stroke = 1.0f;
            steering.yaw = AdjustAngle(second->ang.y, steering.yaw, 0x800);
        }
            else sonic_input_table[1].stroke = 0.20000000298023224f;
        sonic_input_table[1].angle = steering.yaw;
    }
        if (second->wtimer == 0 && !(second->flag & 0x200) && second->mode != 65 && (CheckRivalWalkerLockOn(control, first, second) || IsRivalWalkerAimingAtPlayer(control, first, second)))
        {
            control->timer = 0;
            control->mode = 7;
            control->interval = (s16)(60.0f + 180.0f * (0.000030517578125f * (f32)rand()));
            break;
        }
        if (!(control->timer & 15))
        {
            playerActionButtonPressed[1] = 1;
            playerActionButtonHeld[1] = 1;
            break;
        }
        if (control->timer > control->interval)
        {
            control->timer = 0;
            control->mode = 2;
        }
        break;
    case 7:
        if (control->timer > control->interval || second->wtimer != 0)
        {
            if (rival->hp > 6.0f || second->wtimer < 60)
            {
                control->mode = 2;
                control->timer = 0;
                break;
            }
            StartWalkerRivalThirdRingAttack(control, rival);
            sa2GameState.timer34 = 60;
            break;
        }
        {
            NJS_VECTOR direction = first->pos;
            njSubVector(&direction, &second->pos);
            direction.y = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(0);
            njRotateY(0, 0x4000);
            njCalcVector(0, &direction, &direction);
            njPopMatrixEx();
            njUnitVector(&direction);
            sonic_input_table[1].angle = 0x4000 - (Angle)(10430.38043493439 * atan2f(direction.x, direction.z));
            sonic_input_table[1].stroke = 1.0f;
        }
        break;
    case 8:
        if (CheckRivalWalkerLockOn(control, first, second))
        {
            control->timer = 0;
            control->mode = 7;
            control->interval = (s16)(120.0f + 360.0f * (0.000030517578125f * (f32)rand()));
            break;
        }
        if (control->timer > 120)
        {
            control->mode = 2;
            control->timer = 0;
        }
        break;
    case 9:
        {
        WalkerSteering steering;
        steering.delta.x = first->pos.x - second->pos.x;
        steering.delta.y = first->pos.z - second->pos.z;
        steering.yaw = 0x4000 - (Angle)(10430.38043493439 * atan2f(steering.delta.x, steering.delta.y));
        sonic_input_table[1].angle = steering.yaw;
        sonic_input_table[1].stroke = 0.40000000596046448f;
        if (second->wtimer == 0)
            {
            control->timer = 0;
            control->mode = 3;
            break;
        }
        if (!(control->timer & 7))
            {
            playerActionButtonPressed[1] = 1;
            playerActionButtonHeld[1] = 1;
        }
        break;
    }
    case 10:
        {
        NJS_VECTOR direction = first->pos;
        njSubVector(&direction, &second->pos);
        direction.y = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateY(0, 0x4000);
        njCalcVector(0, &direction, &direction);
        njPopMatrixEx();
        njUnitVector(&direction);
        sonic_input_table[1].angle = 0x4000 - (Angle)(10430.38043493439 * atan2f(direction.x, direction.z));
        sonic_input_table[1].stroke = 1.0f;
    }
        if (second->wtimer != 0 && (s8)sa2GameState.missionAndAttackBytes[0x12] == 0)
        {
            control->mode = 2;
            control->timer = 0;
            break;
        }
        if ((s8)sa2GameState.timer34 <= 0)
        {
            control->timer = 0;
            control->mode = 7;
            {
                f32 sample = 0.000030517578125f * (f32)rand();
                control->interval = (s16)(180.0f + 180.0f * sample);
            }
            playerActionButtonPressed[1] = 1;
            playerActionButtonHeld[1] = 1;
        }
        break;
    case 11:
        sonic_input_table[1].angle = 0x4000 - (Angle)(10430.38043493439 * atan2f(first->pos.x - second->pos.x, first->pos.z - second->pos.z));
        if (sa2GameState.stageFrameCount & 3) sonic_input_table[1].stroke = 0.20000000298023224f;
        else sonic_input_table[1].stroke = 1.0f;
        if (second->wtimer != 0 && (s8)sa2GameState.missionAndAttackBytes[0x13] == 0)
        {
            control->mode = 2;
            control->timer = 0;
            break;
        }
        if ((s8)sa2GameState.timer34 <= 0)
        {
            control->timer = 0;
            control->interval = 240;
            control->mode = 6;
            playerActionButtonPressed[1] = 1;
            playerActionButtonHeld[1] = 1;
        }
        break;
    case 12:
        if (control->timer > control->interval)
        {
            if (IsRivalWalkerNearArenaPoint(control, first, second))
            {
                control->mode = 3;
                control->timer = 0;
                break;
            }
            StartWalkerRivalThirdRingAttack(control, rival);
            sa2GameState.timer34 = 60;
            break;
        }
        {
            NJS_VECTOR direction = eggman_tails_2_capsule_model_bindings_points;
            njSubVector(&direction, &first->pos);
            direction.y = 0.0f;
            njUnitVector(&direction);
            {
                f32 x = direction.x;
                direction.x = x * (10.0f + eggman_tails_2_rival_arena_center_radius);
            }
            direction.z *= 10.0f + eggman_tails_2_rival_arena_center_radius;
            njAddVector(&direction, &eggman_tails_2_capsule_model_bindings_points);
            njSubVector(&direction, &second->pos);
            direction.y = 0.0f;
            njUnitVector(&direction);
            sonic_input_table[1].angle = 0x4000 - (Angle)(10430.38043493439 * atan2f(direction.x, direction.z));
            sonic_input_table[1].stroke = 1.0f;
        }
        break;
    case 4:
    case 13:
    default:
        break;
    }
    ClampWalkerToGround(control, first);
    ClampWalkerToArena(control, second);
    if (sa2GameState.stageFrameCount == 0 || (GetStageSubprogramStep() == 7 && control->mode != 0))
    {
        walker_fill_gauge(rival);
        if (tp->ctp) DestroyTask(tp->ctp);
        control->mode = 0;
        control->phase = 0;
        control->timer = 0;
    }
    else control->timer++;
    control->health = 0.5f * rival->hp;
    if (rival->hp > 0.0f && !tp->ctp) BossGaugeGCCreate(tp, &control->health);
    if (second && control->mode != 1 && control->mode != 0)
    {
        control->target = second->pos;
        control->target.y += 18.0f;
    }
}

void ReleaseTitletexTailsTextures(task *tp)
{
    njReleaseTextureList(&eggman_tails_2_capsule_model_bindings_texture_list_1);
}

void ReleaseTitletexEggmanTextures(task *tp)
{
    njReleaseTextureList(&eggman_tails_2_capsule_model_bindings_texture_list_2);
}

void CreateControlTWalker(void)
{
    task *tp = CreateElementalTask(0, 0, ControlTWalker, ControlTWalkerTaskName);
    RivalWalkerControl *control;
    if (tp)
    {
        control = (RivalWalkerControl *)syCalloc(1, sizeof(RivalWalkerControl));
        if (!control)
        {
            FreeTask(tp);
            return;
        }
        tp->awp = (anywk *)control;
        control->health = 0.5f * playerpwp[1]->hp;
        BossGaugeGCCreate(tp, &control->health);
        control->mode = 0;
        tp->disp = ControlTWalkerDisp;
        if (playerpwp[1]->character == 6)
        {
            LoadNamedTextureList(TitleTexTailsArchiveName, &eggman_tails_2_capsule_model_bindings_texture_list_1);
            tp->dest = ReleaseTitletexTailsTextures;
        }
        else if (playerpwp[1]->character == 7)
        {
            LoadNamedTextureList(TitleTexEggmanArchiveName, &eggman_tails_2_capsule_model_bindings_texture_list_2);
            tp->dest = ReleaseTitletexEggmanTextures;
        }
    }
}

#include <samt/sonic/c_colli/ccl_info.h>

char ControlTWalkerTaskName[15] __attribute__((aligned(4))) = "ControlTWalker";
char TitleTexTailsArchiveName[15] __attribute__((aligned(4))) = "TITLETEX_TAILS";
char TitleTexEggmanArchiveName[16] __attribute__((aligned(4))) = "TITLETEX_EGGMAN";

NJS_VECTOR eggman_tails_2_rival_walker_controller_vectors __attribute__((aligned(8))) = {
ASSET_eggman_tails_2_rival_walker_controller_vectors
};
CCL_INFO eggman_tails_2_rival_walker_controller_collision_shapes = {
ASSET_eggman_tails_2_rival_walker_controller_collision_shapes
};
