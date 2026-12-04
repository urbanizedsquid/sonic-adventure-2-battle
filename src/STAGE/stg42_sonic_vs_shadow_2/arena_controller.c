/** The final Sonic and Shadow duel, including the running introduction, the rival's AI and its boss gauge. */
#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>

char arena_texture_bindings_chrboss_s_name[] __attribute__((aligned(4))) = "chrboss_s";
char arena_texture_bindings_chrboss_o_name[] __attribute__((aligned(4))) = "chrboss_o";
char sonic_vs_shadow_final_arena_texture_bindings_chrboss_n_name[] __attribute__((aligned(4))) = "chrboss_n";
char sonic_vs_shadow_final_arena_texture_bindings_chrboss_i_name[] __attribute__((aligned(4))) = "chrboss_i";
char sonic_vs_shadow_final_arena_texture_bindings_chrboss_c_name[] __attribute__((aligned(4))) = "chrboss_c";

NJS_TEXNAME sonic_vs_shadow_final_arena_texture_bindings_01_texture_names[] = {
    { arena_texture_bindings_chrboss_s_name, 0, 0 },
    { arena_texture_bindings_chrboss_o_name, 0, 0 },
    { sonic_vs_shadow_final_arena_texture_bindings_chrboss_n_name, 0, 0 },
    { sonic_vs_shadow_final_arena_texture_bindings_chrboss_i_name, 0, 0 },
    { sonic_vs_shadow_final_arena_texture_bindings_chrboss_c_name, 0, 0 },
};
NJS_TEXLIST sonic_vs_shadow_final_arena_texture_bindings_texture_list_01 = { sonic_vs_shadow_final_arena_texture_bindings_01_texture_names, 5 };

char sonic_vs_shadow_final_arena_texture_bindings_chrboss_h_name[] __attribute__((aligned(4))) = "chrboss_h";
char sonic_vs_shadow_final_arena_texture_bindings_chrboss_a_name[] __attribute__((aligned(4))) = "chrboss_a";
char sonic_vs_shadow_final_arena_texture_bindings_chrboss_d_name[] __attribute__((aligned(4))) = "chrboss_d";
char sonic_vs_shadow_final_arena_texture_bindings_chrboss_w_name[] __attribute__((aligned(4))) = "chrboss_w";

NJS_TEXNAME sonic_vs_shadow_final_arena_texture_bindings_02_texture_names[] = {
    { arena_texture_bindings_chrboss_s_name, 0, 0 },
    { sonic_vs_shadow_final_arena_texture_bindings_chrboss_h_name, 0, 0 },
    { sonic_vs_shadow_final_arena_texture_bindings_chrboss_a_name, 0, 0 },
    { sonic_vs_shadow_final_arena_texture_bindings_chrboss_d_name, 0, 0 },
    { arena_texture_bindings_chrboss_o_name, 0, 0 },
    { sonic_vs_shadow_final_arena_texture_bindings_chrboss_w_name, 0, 0 },
};
NJS_TEXLIST sonic_vs_shadow_final_arena_texture_bindings_texture_list_02 = { sonic_vs_shadow_final_arena_texture_bindings_02_texture_names, 6 };

#include "assets/stg42D/arena_controller.inc"

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

NJS_POINT3 sonic_vs_shadow_final_arena_camera_settings_positions = {
ASSET_sonic_vs_shadow_final_arena_camera_settings_positions
};
f32 sonic_vs_shadow_final_arena_camera_settings_float_value =
ASSET_sonic_vs_shadow_final_arena_camera_settings_float_value
;

#include "assets/stg42D/title_text_records.inc"

#include "OBJECT/stg42_text_data_gc_local.h"

Glyph stg42_title_text_records_glyphs_01[5] = {
ASSET_stg42_title_text_records_glyphs_01
};

Glyph stg42_title_text_records_glyphs_02[6] = {
ASSET_stg42_title_text_records_glyphs_02
};

TextData sonic_vs_shadow_final_title_text_records_text_data_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_title_text_records_text_data_01.inc"
    sonic_vs_shadow_final_title_text_records_text_data_01_fields_0(stg42_title_text_records_glyphs_01, 0, &sonic_vs_shadow_final_arena_texture_bindings_texture_list_01)
};
TextData sonic_vs_shadow_final_title_text_records_text_data_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_title_text_records_text_data_02.inc"
    sonic_vs_shadow_final_title_text_records_text_data_02_fields_0(stg42_title_text_records_glyphs_02, 0, &sonic_vs_shadow_final_arena_texture_bindings_texture_list_02)
};

/* Rival arena lifecycle. */
#include <include/STAGE/stg42_sonic_vs_shadow_2/arena_controller.h>

int ClampRivalArenaZ(ArenaControllerWork *controller, taskwk *rival)
{
    if (fabsf(rival->pos.z) >= sonic_vs_shadow_final_arena_camera_settings_float_value)
    {
        Float edge = sonic_vs_shadow_final_arena_camera_settings_float_value;
        if (rival->pos.z < 0.0f)
            edge = -sonic_vs_shadow_final_arena_camera_settings_float_value;
        SetPlayerPositionWithHistory(1, rival->pos.x, rival->pos.y, edge);
        return 1;
    }
    return 0;
}

/* Standard float absolute value; preserve the original weak helper binding. */
__declspec(weak) float fabsf(float value)
{
    return  __fabsf ( value );
}


/** Keeps the camera target near the player when the rival gets too far away. */
void UpdateRivalArenaTarget(ArenaControllerWork *controller, taskwk *player, taskwk *opponent)
{
    if (njDistanceP2P(&player->pos, &opponent->pos) > 80.0f)
    {
        controller->target.x = ApproachFloat(controller->target.x, 80.0f + player->pos.x, 8.0f);
        controller->target.y = ApproachFloat(controller->target.y, 0.0f, 3.0f);
        controller->target.z = ApproachFloat(controller->target.z, 0.0f, 2.0f);
    }
    else
        controller->target = opponent->pos;
}

int CheckRivalAttackRange(ArenaControllerWork *controller, taskwk *player, taskwk *opponent, playerwk *motion)
{
    switch (player->mode)
    {
    case 13:
        if (motion->hp > 2.0f)
            break;
    case 0:
    case 1:
    case 3:
    case 4:
    case 66:
    case 67:
        if (DiffAngle(0x4000 - (int)(10430.38043493439 * atan2f(player->pos.x - opponent->pos.x, player->pos.z - opponent->pos.z)), opponent->ang.y) < 0x5000)
            return 1;
        if (njDistanceP2P(&player->pos, &opponent->pos) < 19.0f)
            return 1;
    }
    return 0;
}

int CheckRivalRushAttack(ArenaControllerWork *controller, taskwk *player, taskwk *opponent, playerwk *state)
{
    if (player->mode == 13)
    {
        if (DiffAngle(0x4000 - (int)(10430.38043493439 * atan2f(player->pos.x - opponent->pos.x, player->pos.z - opponent->pos.z)), opponent->ang.y) < 0x5000)
            return 1;
        if (state->spd.x < state->p.rush_speed)
            return 1;
    }
    return 0;
}

int CheckRivalAttackFacing(ArenaControllerWork *controller, taskwk *player, taskwk *opponent)
{
    if (player->mode >= 61 && player->mode <= 68)
    {
        if (DiffAngle(0x4000 - (int)(10430.38043493439 * atan2f(player->pos.x - opponent->pos.x, player->pos.z - opponent->pos.z)), opponent->ang.y) < 0x5000)
            return 1;
    }
    return 0;
}

/** Drives the rival through the running intro, pursuit, attacks and warp recovery. */
void ControlShadow(task *tp)
{
    ArenaControllerWork *work = (ArenaControllerWork *)tp->awp;
    taskwk *player;
    taskwk *rival;
    playerwk *playerInfo;
    playerwk *rivalInfo;
    if ((s8)sa2GameState.stopped39 == 1 || (sa2GameState.timeStopMask & 2) || (s8)sa2GameState.controllerAndMenuBytes[4] == 1)
        return;
    player = playertwp[0];
    rival = playertwp[1];
    playerInfo = playerpwp[0];
    rivalInfo = playerpwp[1];
    if ((playerInfo->item & 0x4000) || (rivalInfo->item & 0x4000))
    {
        work->mode = 13;
        sa2GameState.ringAttacks[1].second = 0;
        sa2GameState.ringAttacks[1].third = 0;
    }
    if ((rival->pos.y < -50.0f || rival->pos.x < player->pos.x - 150.0f) && work->mode != 9 && work->mode != 13)
    {
        int i;
        CreateRivalWarpEffect(1, &rivalInfo->root_pos);
        work->mode = 9;
        work->timer = 0;
        ClearPlayerVelocities(0, rivalInfo);
        STOP_VOICES(i)
        if (rivalInfo->character == 0)
            voice_play(0x8ce, 3);
        else if (rivalInfo->character == 1)
            voice_play(0x8b6, 3);
    }
    if (GetStageSubprogramStep() == 7 || work->mode == 0 || work->mode == 1)
    {
        sonic_input_table[0].angle = 0;
        sonic_input_table[0].stroke = 1.0f;
        sonic_input_table[1].angle = 0;
        sonic_input_table[1].stroke = 1.0f;
        if (work->mode != 0 && work->mode != 1)
            work->mode = 11;
        SetPlayerLocalVelocity(0, 6.0f, 0.0f, 0.0f);
        SetPlayerLocalVelocity(1, 6.0f, 0.0f, 0.0f);
    }
    else if (work->mode == 11)
        work->mode = 2;
    switch (work->mode)
    {
    case 0:
        if (GetStageSubprogramStep() == 16)
        {
            CameraOrbitRequest camera;
            DisablePlayerPadRead(3);
            DisableStagePauseInput();
            work->mode = 1;
            work->limit = 360;
            if (rivalInfo->character == 0)
                CreateBossTitle(0, &sonic_vs_shadow_final_title_text_records_text_data_01);
            else if (rivalInfo->character == 1)
                CreateBossTitle(0, &sonic_vs_shadow_final_title_text_records_text_data_02);
            camera.speed = 1.0f;
            if (rivalInfo->basechar == 0)
            {
                camera.yaw = 0xf000;
                camera.rotation = 0x4000;
            }
            else
            {
                camera.yaw = 0x4000;
                camera.rotation = 0x8000;
            }
            work->focus = rival->pos;
            work->focus.y = 7.0f + sonic_vs_shadow_final_arena_camera_settings_positions.y;
            work->focus.x += 12.0f;
            camera.target = &work->focus;
            camera.first_distance = 180.0f;
            camera.second_distance = 17.0f;
            StartCameraOrbit(0, &camera);
        }
        break;
    case 1:
        {
        NJS_VECTOR velocity;
        work->focus = rival->pos;
        work->focus.y = 7.0f + sonic_vs_shadow_final_arena_camera_settings_positions.y;
        work->focus.x += 12.0f;
        velocity.x = velocity.z = 0.0f;
        velocity.y = 8.0f;
        SetPlayerLookTarget(1, playertp[0], &velocity, 3);
        SetPlayerLookTarget(0, playertp[1], &velocity, 3);
        if (work->timer > work->limit)
            {
            if (work->phase == 0)
                {
                int item = -1;
                NJS_POINT3 point = sonic_vs_shadow_final_arena_camera_settings_positions;
                point.y += 300.0f;
                work->phase = 1;
                switch (GetStageSubprogram())
                    {
                case 0:
                    break;
                case 1:
                    item = 0;
                    break;
                case 2:
                    item = 1;
                    break;
                case 3:
                default:
                    item = 2;
                    break;
                }
                if (item != -1)
                    {
                    if (playerInfo->basechar == 0)
                        item += 3;
                    MessengerActorCreate(&point, 0, 0, item, 2, 0);
                }
            }
            EnablePlayerPadRead(0);
            EnableStagePauseInput();
            work->timer = 0;
            work->mode = 5;
            work->limit = RANDOM_TIME(180.0f, 120.0f);
        }
            else if (work->timer > work->limit - 20)
            {
            CameraSegmentInput camera;
            if (GetActiveCameraTaskLevel(0) == 13)
                RestorePlayerCameraMode(0);
            camera.adjust = 0;
            camera.start = &player->pos;
            camera.end = &work->target;
            camera.fraction = 0.5f;
            StartCameraSSMode(0, &camera);
        }
            else if (work->timer == 120)
            {
            int sound = -1;
            if (rivalInfo->character == 0)
                sound = 0x8c7;
            else if (rivalInfo->character == 1)
                sound = 0x8b0;
            if (sound != -1)
                {
                int i;
                STOP_VOICES(i) voice_play(sound, 3);
            }
        }
    }
        break;
    case 2:
    case 12:
        if (rival->pos.x < player->pos.x - 10.0f)
        {
            sonic_input_table[1].angle = FACING();
            sonic_input_table[1].stroke = 1.0f;
            if (FAST_BOTH())
                SetPlayerLocalVelocity(1, 1.0049999952316284f * rivalInfo->spd.x, rivalInfo->spd.y, rivalInfo->spd.z);
        }
        else
        {
            sonic_input_table[1].angle = 0;
            sonic_input_table[1].stroke = 1.0f;
            if (rival->pos.x > 60.0f + player->pos.x && FAST_BOTH())
            {
                Float scale;
                if (rival->mode == 13)
                    scale = 1.00600004196167f;
                else if (rivalInfo->hp < 2.0f)
                    scale = 0.9990000128746033f;
                else if (rivalInfo->hp < 3.0f)
                    scale = 0.9850000143051147f;
                else if (rivalInfo->hp < 4.0f)
                    scale = 0.972000002861023f;
                else
                    scale = 0.9599999785423279f;
                SetPlayerLocalVelocity(1, rivalInfo->spd.x * scale, rivalInfo->spd.y, rivalInfo->spd.z);
            }
        }
        if (CheckRivalRushAttack(work, player, rival, rivalInfo) || CheckRivalAttackFacing(work, player, rival))
        {
            work->timer = 0;
            REQUEST_ATTACK();
            work->mode = 3;
        }
        else if (rivalInfo->hp <= 3.0f && CheckRivalAttackRange(work, player, rival, rivalInfo) == 1)
        {
            REQUEST_ATTACK();
            work->mode = 6;
            work->timer = 0;
        }
        else if (work->timer > 60)
        {
            work->timer = 0;
            work->mode = 5;
            work->limit = RANDOM_TIME(60.0f, 120.0f);
        }
        break;
    case 3:
        if (work->timer < 2 || !(rival->flag & 3))
        {
            playerJumpButtonHeld[1] = 1;
            if (0.0f == rivalInfo->spd.y && rival->pos.y - playerInfo->shadow.y_bottom > 30.0f)
            {
                work->mode = 4;
                work->timer = 0;
            }
        }
        else
            work->mode = 12;
        break;
    case 4:
        if (work->timer < 2 || !(rival->flag & 3))
        {
            if (rivalInfo->spd.y <= 0.30000001192092896f && rival->pos.y - playerInfo->shadow.y_bottom > 30.0f)
            {
                work->mode = 7;
                work->timer = 0;
                REQUEST_ATTACK();
            }
        }
        else
            work->mode = 12;
        break;
    case 5:
        if (CheckRivalRushAttack(work, player, rival, rivalInfo) || CheckRivalAttackFacing(work, player, rival))
        {
            work->timer = 0;
            REQUEST_ATTACK();
            work->mode = 3;
        }
        else if (work->timer > work->limit)
        {
            work->mode = 2;
            work->timer = 0;
        }
        else if (rival->pos.y < -4.0f && njFraction((rival->pos.x - 150.0f) / 300.0f) >= 0.6499999761581421f)
        {
            sonic_input_table[1].angle = 0;
            sonic_input_table[1].stroke = 1.0f;
            work->timer = 0;
            REQUEST_ATTACK();
            work->mode = 6;
        }
        else if (rival->pos.x > 90.0f + (250.0f + player->pos.x) - 20.0f * rivalInfo->hp && !(playerInfo->item & 0x4000) && playerMissedTaskParent && !playerMissedTaskParent->ctp)
        {
            int i;
            work->timer = 0;
            work->mode = 10;
            sa2GameState.ringAttacks[1].first = 0;
            sa2GameState.ringAttacks[1].second = 1;
            sa2GameState.ringAttacks[1].third = 0;
            STOP_VOICES(i)
            switch (rivalInfo->character)
            {
            case 0:
                voice_play(0x8ca, 3);
                break;
            case 1:
                voice_play(0x8a8, 3);
                break;
            }
            sa2GameState.timer34 = 60;
        }
        else
        {
            sonic_input_table[1].angle = 0;
            sonic_input_table[1].stroke = 1.0f;
            if (rivalInfo->hp <= 2.0f && CheckRivalAttackRange(work, player, rival, rivalInfo) == 1)
            {
                REQUEST_ATTACK();
                work->mode = 6;
                work->timer = 0;
            }
            else if (rival->pos.x < 45.0f + player->pos.x && FAST_BOTH())
                SetPlayerLocalVelocity(1, 1.0069999694824219f * rivalInfo->spd.x, rivalInfo->spd.y, rivalInfo->spd.z);
            else if (rival->pos.x > 25.0f + player->pos.x && FAST_BOTH())
            {
                Float scale;
                if (rivalInfo->hp < 2.0f)
                    scale = 0.9990000128746033f;
                else if (rivalInfo->hp < 3.0f)
                    scale = 0.9850000143051147f;
                else if (rivalInfo->hp < 4.0f)
                    scale = 0.972000002861023f;
                else
                    scale = 0.9599999785423279f;
                SetPlayerLocalVelocity(1, rivalInfo->spd.x * scale, rivalInfo->spd.y, rivalInfo->spd.z);
            }
            else if (rival->pos.x < player->pos.x - 10.0f && FAST_BOTH())
                SetPlayerLocalVelocity(1, 1.0049999952316284f * rivalInfo->spd.x, rivalInfo->spd.y, rivalInfo->spd.z);
        }
        break;
    case 6:
        sonic_input_table[1].angle = 0;
        sonic_input_table[1].stroke = 1.0f;
        if (work->timer < 2 || !(rival->flag & 3))
        {
            playerJumpButtonHeld[1] = 1;
            if ((0.0f == rivalInfo->spd.y && rival->pos.y - playerInfo->shadow.y_bottom > 30.0f) || (rival->pos.y > 25.0f && CheckRivalAttackRange(work, player, rival, rivalInfo) == 1) || rivalInfo->spd.y < 0.0f)
            {
                work->mode = 4;
                work->timer = 0;
            }
        }
        else
        {
            work->mode = 5;
            work->timer = 0;
            work->limit = RANDOM_TIME(120.0f, 180.0f);
        }
        break;
    case 10:
        if (!(playerInfo->flag & 3))
        {
            sonic_input_table[1].angle = FACING();
            sonic_input_table[1].stroke = 0.20000000298023224f;
        }
        if (rival->wtimer != 0)
        {
            work->mode = 2;
            work->timer = 0;
        }
        else if ((sa2GameState.timer34 <= 0 || work->timer >= 120) && !(playerInfo->item & 0x4000) && playerMissedTaskParent && !playerMissedTaskParent->ctp)
        {
            work->timer = 0;
            work->mode = 8;
            playerActionButtonPressed[1] = 1;
            playerActionButtonHeld[1] = 1;
            work->limit = 180;
        }
        break;
    case 7:
        if (work->timer >= 2 && (rival->flag & 3))
        {
            work->mode = 2;
            work->timer = 0;
        }
        break;
    case 8:
        if (work->timer > work->limit || rival->wtimer != 0)
        {
            work->mode = 2;
            work->timer = 0;
        }
        break;
    // Bring the rival back onto the track ahead of the player.
    case 9:
        if (work->timer == 60)
        {
            if (rivalInfo->character == 0)
            {
                int i;
                STOP_VOICES(i) voice_play(0x8cf, 3);
            }
        }
        else if (work->timer < 300)
        {
            NJS_POINT3 point = player->pos;
            point.x += 450.0f;
            point.y = -800.0f;
            point.z = 0.0f;
            SetPlayerPositionWithHistory(1, point.x, point.y, point.z);
        }
        else if (work->timer == 300)
        {
            NJS_POINT3 point = rival->pos;
            point.y = 15.0f;
            point.z = 0.0f;
            CreateRivalWarpEffect(1, &point);
            SE_Call(8, 0, 0, 0);
        }
        else if (work->timer == 330)
        {
            NJS_POINT3 point = rival->pos;
            point.y = 20.0f;
            point.z = 0.0f;
            SetPlayerPositionWithHistory(1, point.x, point.y, point.z);
            work->mode = 2;
            work->timer = 0;
        }
        break;
    }
    ClampRivalArenaZ(work, rival);
    UpdateRivalArenaTarget(work, player, rival);
    if (GetStageSubprogramStep() == 7 || sa2GameState.stageFrameCount == 0)
    {
        rivalInfo->hp = 5.0f;
        if (tp->ctp)
            DestroyTask(tp->ctp);
        work->phase = 0;
        work->timer = 0;
        work->mode = 0;
    }
    else
        work->timer++;
    if (rivalInfo->hp > 0.0f && !tp->ctp)
        BossGaugeGCCreate(tp, &playerpwp[1]->hp);
    if (rivalInfo->hp <= 0.0f)
        SetPlayerLookTarget(0, playertp[1], 0, 3);
}

void RivalSonicTextureDest(task *tp)
{
    njReleaseTextureList(&sonic_vs_shadow_final_arena_texture_bindings_texture_list_01);
}

void RivalShadowTextureDest(task *tp)
{
    njReleaseTextureList(&sonic_vs_shadow_final_arena_texture_bindings_texture_list_02);
}

void CreateRivalArenaController(void)
{
    task *tp = CreateElementalTask(0, 0, ControlShadow, stg42_control_shadow_name);
    ArenaControllerWork *work;
    if (tp)
    {
        /* Complete native controller allocation; normal alignment precedes focus. */
        work = syCalloc(1, sizeof(*work));
        if (!work)
        {
            FreeTask(tp);
            return;
        }
        tp->awp = (anywk *)work;
        playerpwp[1]->hp = 5.0f;
        BossGaugeGCCreate(tp, &playerpwp[1]->hp);
        work->mode = 0;
        if (playerpwp[1]->character == 0)
        {
            LoadNamedTextureList(stg42_titletex_sonic_name, &sonic_vs_shadow_final_arena_texture_bindings_texture_list_01);
            tp->dest = RivalSonicTextureDest;
        }
        else if (playerpwp[1]->character == 1)
        {
            LoadNamedTextureList(stg42_titletex_shadow_name, &sonic_vs_shadow_final_arena_texture_bindings_texture_list_02);
            tp->dest = RivalShadowTextureDest;
        }
    }
}

char stg42_control_shadow_name[14] __attribute__((aligned(4))) = "ControlShadow";
char stg42_titletex_sonic_name[15] __attribute__((aligned(4))) = "TITLETEX_SONIC";
char stg42_titletex_shadow_name[16] __attribute__((aligned(4))) = "TITLETEX_SHADOW";
