/** Rival AI, opening camera and boss gauge for the first Tails and Eggman duel. */
#include "assets/stg20D/rival_walker_controller.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/file_ctl.h"



typedef struct {
    Uint32 texture;
    Sint16 width;
    Sint16 height;
    Uint16 delay;
    Sint16 textureWidth;
    Sint16 textureHeight;
    Sint16 opaqueHalfwordAfterTextureHeight;
} StageGlyph;
typedef struct {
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



char eggman_tails_chrboss_t_text[10] __attribute__((aligned(4))) = "chrboss_t";

char eggman_tails_chrboss_a_text[10] __attribute__((aligned(4))) = "chrboss_a";

char eggman_tails_chrboss_i_text[10] __attribute__((aligned(4))) = "chrboss_i";

char eggman_tails_chrboss_l_text[10] __attribute__((aligned(4))) = "chrboss_l";

char eggman_tails_chrboss_s_text[10] __attribute__((aligned(4))) = "chrboss_s";

NJS_TEXNAME eggman_tails_rival_walker_controller_texture_list_1_names[5] = {
#include "assets/stg20D/eggman_tails_rival_walker_controller_texture_list_1_names.inc"
    { eggman_tails_rival_walker_controller_texture_list_1_names_fields_0(eggman_tails_chrboss_t_text) },
    { eggman_tails_rival_walker_controller_texture_list_1_names_fields_1(eggman_tails_chrboss_a_text) },
    { eggman_tails_rival_walker_controller_texture_list_1_names_fields_2(eggman_tails_chrboss_i_text) },
    { eggman_tails_rival_walker_controller_texture_list_1_names_fields_3(eggman_tails_chrboss_l_text) },
    { eggman_tails_rival_walker_controller_texture_list_1_names_fields_4(eggman_tails_chrboss_s_text) },
};

NJS_TEXLIST eggman_tails_rival_walker_controller_texture_list_1 = {
#include "assets/stg20D/eggman_tails_rival_walker_controller_texture_list_1.inc"
    eggman_tails_rival_walker_controller_texture_list_1_fields_0(eggman_tails_rival_walker_controller_texture_list_1_names)
};

char eggman_tails_chrboss_d_text[10] __attribute__((aligned(4))) = "chrboss_d";

char eggman_tails_chrboss_r_text[10] __attribute__((aligned(4))) = "chrboss_r";

char eggman_tails_chrboss_dot_text[12] __attribute__((aligned(4))) = "chrboss_dot";

char eggman_tails_chrboss_e_text[10] __attribute__((aligned(4))) = "chrboss_e";

char eggman_tails_chrboss_g_text[10] __attribute__((aligned(4))) = "chrboss_g";

char eggman_tails_chrboss_m_text[10] __attribute__((aligned(4))) = "chrboss_m";

char eggman_tails_chrboss_n_text[10] __attribute__((aligned(4))) = "chrboss_n";

NJS_TEXNAME eggman_tails_rival_walker_controller_texture_list_2_names[8] = {
#include "assets/stg20D/eggman_tails_rival_walker_controller_texture_list_2_names.inc"
    { eggman_tails_rival_walker_controller_texture_list_2_names_fields_0(eggman_tails_chrboss_d_text) },
    { eggman_tails_rival_walker_controller_texture_list_2_names_fields_1(eggman_tails_chrboss_r_text) },
    { eggman_tails_rival_walker_controller_texture_list_2_names_fields_2(eggman_tails_chrboss_dot_text) },
    { eggman_tails_rival_walker_controller_texture_list_2_names_fields_3(eggman_tails_chrboss_e_text) },
    { eggman_tails_rival_walker_controller_texture_list_2_names_fields_4(eggman_tails_chrboss_g_text) },
    { eggman_tails_rival_walker_controller_texture_list_2_names_fields_5(eggman_tails_chrboss_m_text) },
    { eggman_tails_rival_walker_controller_texture_list_2_names_fields_6(eggman_tails_chrboss_a_text) },
    { eggman_tails_rival_walker_controller_texture_list_2_names_fields_7(eggman_tails_chrboss_n_text) },
};

NJS_TEXLIST eggman_tails_rival_walker_controller_texture_list_2 = {
#include "assets/stg20D/eggman_tails_rival_walker_controller_texture_list_2.inc"
    eggman_tails_rival_walker_controller_texture_list_2_fields_0(eggman_tails_rival_walker_controller_texture_list_2_names)
};

NJS_VECTOR eggman_tails_rival_walker_controller_vectors = {
ASSET_eggman_tails_rival_walker_controller_vectors
};

NJS_POINT3 eggman_tails_rival_walker_controller_points[2] = {
ASSET_eggman_tails_rival_walker_controller_points
};

StageGlyph eggman_tails_rival_walker_controller_stage_glyph_records_1[5] = {
ASSET_eggman_tails_rival_walker_controller_stage_glyph_records_1
};

StageGlyph eggman_tails_rival_walker_controller_stage_glyph_records_2[9] = {
ASSET_eggman_tails_rival_walker_controller_stage_glyph_records_2
};

StageTextData eggman_tails_rival_walker_controller_stage_text_data_records_1 = { eggman_tails_rival_walker_controller_stage_glyph_records_1, 5,      12,     20,   0,          NULL, 0, 3u, 360u, 0u, &eggman_tails_rival_walker_controller_texture_list_1, 320.0f, 240.0f, 2.0f, 0x00FFFFFFu};

StageTextData eggman_tails_rival_walker_controller_stage_text_data_records_2 = { eggman_tails_rival_walker_controller_stage_glyph_records_2,  9,      12,     20,   0,          NULL, 0, 3u, 360u, 0u, &eggman_tails_rival_walker_controller_texture_list_2, 320.0f, 240.0f, 2.0f, 0x00FFFFFFu};

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/input.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/figure/ewalker.h>
#include <MAIN/player_state_api.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcollision.h>
#include <MAIN/camera_arena_request_api.h>
#include <MAIN/texture_list_load_api.h>
#include <stdlib.h>
#include <samt/ninja/njmath.h>
extern f32 atan2f(f32 y, f32 x);
#define RIVAL_ANGLE_PER_RADIAN (32768.0 / 3.141592f)

typedef struct RivalControlWork {
    s8 mode;
    s8 initialized;
    s16 timer;
    s16 limit;
    s16 dialogueCooldown;
    f32 health;
    NJS_POINT3 focus;
} RivalControlWork;
size_assert(RivalControlWork, 24);
extern s32 CanUseVoiceChannel(s32, s32);
extern void Serif_StopNum(s32);
extern s32 voice_play(s32, s32);
extern u8 playerActionButtonPressed[2];
extern s8 playerActionButtonHeld[2];
extern NJS_POINT3 eggman_tails_rival_walker_controller_vectors;
extern NJS_POINT3 eggman_tails_rival_walker_controller_points[2];

int ClampRivalToArena(RivalControlWork *work, taskwk *player)
{
    int changed = 0;
    NJS_POINT3 pos = player->pos;

    if (pos.x > eggman_tails_rival_walker_controller_vectors.x + eggman_tails_rival_walker_controller_points[0].x) {
        changed = 1;
        pos.x = eggman_tails_rival_walker_controller_vectors.x + eggman_tails_rival_walker_controller_points[0].x;
    }
    if (pos.x < eggman_tails_rival_walker_controller_vectors.x + eggman_tails_rival_walker_controller_points[1].x) {
        changed = 1;
        pos.x = eggman_tails_rival_walker_controller_vectors.x + eggman_tails_rival_walker_controller_points[1].x;
    }
    if (pos.y > eggman_tails_rival_walker_controller_vectors.y + eggman_tails_rival_walker_controller_points[0].y) {
        changed = 1;
        pos.y = eggman_tails_rival_walker_controller_vectors.y + eggman_tails_rival_walker_controller_points[0].y;
    }
    if (pos.y < eggman_tails_rival_walker_controller_vectors.y + eggman_tails_rival_walker_controller_points[1].y) {
        changed = 1;
        pos.y = eggman_tails_rival_walker_controller_vectors.y + eggman_tails_rival_walker_controller_points[1].y;
    }
    if (pos.z > eggman_tails_rival_walker_controller_vectors.z + eggman_tails_rival_walker_controller_points[0].z) {
        changed = 1;
        pos.z = eggman_tails_rival_walker_controller_vectors.z + eggman_tails_rival_walker_controller_points[0].z;
    }
    if (pos.z < eggman_tails_rival_walker_controller_vectors.z + eggman_tails_rival_walker_controller_points[1].z) {
        changed = 1;
        pos.z = eggman_tails_rival_walker_controller_vectors.z + eggman_tails_rival_walker_controller_points[1].z;
    }
    if (changed) {
        SetPlayerPositionWithHistory(1, pos.x, pos.y, pos.z);
        return 1;
    }
    return 0;
}

int CheckRivalWalkerLockOn(RivalControlWork *work, taskwk *player, taskwk *rival)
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


s32 IsRivalWalkerFacingPlayer(RivalControlWork *work, taskwk *player, taskwk *opponent)
{
    f32 distance = njDistanceP2P(&player->pos, &opponent->pos);
    if (playerpwp[0]->basechar == 7 && distance < 100.0f)
        return 1;
    if (DiffAngle(0x4000 - (s32)(RIVAL_ANGLE_PER_RADIAN * atan2f(player->pos.x - opponent->pos.x,
                                                                 player->pos.z - opponent->pos.z)),
                  opponent->ang.y) < 0x3000)
        return 1;
    return 0;
}

s32 IsPlayerInRivalWalkerRange(RivalControlWork *work, taskwk *player, taskwk *opponent)
{
    f32 distance = njDistanceP2P(&player->pos, &opponent->pos);
    if (playerpwp[0]->basechar == 7 && distance < 100.0f)
        return 1;
    if (distance <= 70.0f)
        return 1;
    return 0;
}

void StartRivalWalkerStrafe(RivalControlWork *work, playerwk *opponent)
{
    work->timer = 0;
    work->mode = 6;
    if (opponent->basechar == 7)
        work->limit = 180.0f + 180.0f * ((1.0f / 32768.0f) * (f32)rand());
    else
        work->limit = 60.0f + 120.0f * ((1.0f / 32768.0f) * (f32)rand());
}

void StartRivalWalkerCircling(RivalControlWork *work, playerwk *opponent)
{
    work->timer = 0;
    work->mode = 4;
    if (opponent->basechar == 7)
        work->limit = 240.0f + 240.0f * ((1.0f / 32768.0f) * (f32)rand());
    else
        work->limit = 60.0f + 180.0f * ((1.0f / 32768.0f) * (f32)rand());
}

void StartRivalWalkerApproach(RivalControlWork *work, playerwk *opponent)
{
    work->timer = 0;
    work->mode = 2;
    if (opponent->basechar == 7)
        work->limit = 180.0f + 120.0f * ((1.0f / 32768.0f) * (f32)rand());
    else
        work->limit = 300.0f + 420.0f * ((1.0f / 32768.0f) * (f32)rand());
}

/** Switches the rival to close-range fire and spaces out its combat taunts. */
void StartRivalWalkerAttackDialogue(RivalControlWork *work, playerwk *opponent)
{
    s32 i;
    work->timer = 0;
    work->mode = 5;
    if (work->dialogueCooldown <= 0) {
        for (i = 0; i < 2; ++i) {
            if (CanUseVoiceChannel(3, i) == 1)
                Serif_StopNum(i);
        }
        switch (opponent->basechar) {
        case 7:
            if (opponent->action_list[0] == 0x3D)
                voice_play(0x816, 3);
            else
                voice_play(0x817, 3);
            break;
        case 6:
            if (opponent->action_list[0] == 0x3E)
                voice_play(0x8D6, 3);
            else
                voice_play(0x8D7, 3);
            break;
        }
        work->dialogueCooldown = 480;
    }
}

extern SONIC_INPUT sonic_input_table[8];
struct Task;
extern StageTextData eggman_tails_rival_walker_controller_stage_text_data_records_1;
extern StageTextData eggman_tails_rival_walker_controller_stage_text_data_records_2;
extern int GetStageSubprogramStep(void);
extern int GetStageSubprogram(void);
extern void DisablePlayerPadRead(int);
extern void DisableStagePauseInput(void);
extern void EnablePlayerPadRead(int);
extern void EnableStagePauseInput(void);
struct Task *CreateBossTitle(struct Task *, StageTextData *);
void RestorePlayerCameraMode(s32);
task *MessengerActorCreate(NJS_POINT3 *, Angle, s32, s32, s32, task *);
extern void voice_play_priority_2(int);
task *BossGaugeGCCreate(task *, f32 *);

#define BOSS_RANDOM() ((1.0f / 32768.0f) * (Float)rand())
#define BOSS_FACING(dx, dz) (0x4000 - (Angle)(RIVAL_ANGLE_PER_RADIAN * atan2f((dx), (dz))))
#define BOSS_REQUEST_ACTION()                                                                      \
    do {                                                                                           \
        playerActionButtonPressed[1] = 1;                                                                       \
        playerActionButtonHeld[1] = 1;                                                                       \
    } while (0)

/** Runs the opening camera and drives the rival's movement and attacks through the walker controls. */
void ControlTWalker(task *tp)
{
    RivalControlWork *work = (RivalControlWork *)tp->awp;
    taskwk *player;
    taskwk *rival;
    playerwk *rivalInfo;
    playerwk *playerInfo;
    if ((s8)sa2GameState.stopped39 == 1 || (sa2GameState.timeStopMask & 2) ||
        (s8)sa2GameState.controllerAndMenuBytes[4] == 1)
        return;
    player = playertwp[0];
    rival = playertwp[1];
    playerInfo = playerpwp[0];
    rivalInfo = playerpwp[1];
    if ((playerInfo->item & 0x4000) || (rivalInfo->item & 0x4000))
        work->mode = 9;
    switch (work->mode) {
    case 0:
        if (GetStageSubprogramStep() == 0x10) {
            CameraOrbitRequest camera;
            DisablePlayerPadRead(3);
            DisableStagePauseInput();
            work->mode = 1;
            work->limit = 360;
            if (rivalInfo->character == 6)
                CreateBossTitle(NULL, &eggman_tails_rival_walker_controller_stage_text_data_records_1);
            else if (rivalInfo->character == 7)
                CreateBossTitle(NULL, &eggman_tails_rival_walker_controller_stage_text_data_records_2);
            camera.speed = 1.0f;
            camera.yaw = rival->ang.y - 0xF000;
            work->focus = rival->pos;
            work->focus.y = 14.0f + eggman_tails_rival_walker_controller_vectors.y;
            camera.target = &work->focus;
            camera.first_distance = 100.0f;
            camera.second_distance = 13.0f;
            camera.rotation = 0x6000;
            StartCameraOrbit(0, &camera);
        }
        break;
    case 1:
        if (work->timer > work->limit) {
            if (!work->initialized) {
                int cue = -1;
                NJS_POINT3 position = eggman_tails_rival_walker_controller_vectors;
                position.y += 300.0f;
                work->initialized = 1;
                switch (GetStageSubprogram()) {
                case 0:
                    break;
                case 1:
                    cue = 0;
                    break;
                case 2:
                    cue = 1;
                    break;
                case 3:
                default:
                    cue = 2;
                    break;
                }
                if (cue != -1) {
                    if (playerInfo->basechar == 7)
                        cue += 3;
                    MessengerActorCreate(&position, 0, 0, cue, 2, NULL);
                }
            }
            EnablePlayerPadRead(0);
            EnableStagePauseInput();
            work->timer = 0;
            work->mode = 7;
            work->limit = 240.0f + 120.0f * BOSS_RANDOM();
            RestorePlayerCameraMode(0);
        } else if (work->timer == 120) {
            int sound = -1;
            if (rivalInfo->character == 6)
                sound = 0x8D3;
            else if (rivalInfo->character == 7)
                sound = 0x813;
            if (sound != -1)
                voice_play_priority_2(sound);
            work->dialogueCooldown = 180;
        }
        break;
    case 2:
    case 10:
        if (IsRivalWalkerFacingPlayer(work, player, rival)) {
            sonic_input_table[1].angle =
                BOSS_FACING(player->pos.x - rival->pos.x, player->pos.z - rival->pos.z);
            if (rivalInfo->basechar == 6)
                sonic_input_table[1].stroke = 1.0f;
            else
                sonic_input_table[1].stroke = 0.7f;
        } else {
            sonic_input_table[1].angle = AdjustAngle(
                rival->ang.y,
                BOSS_FACING(player->pos.x - rival->pos.x, player->pos.z - rival->pos.z), 0x180);
            sonic_input_table[1].stroke = 0.2f;
        }
        if (rivalInfo->basechar == 6 && rival->wtimer != 0 && rivalInfo->hp < 5.0f) {
            work->timer = 0;
            work->mode = 8;
            break;
        }
        if (IsPlayerInRivalWalkerRange(work, player, rival)) {
            StartRivalWalkerAttackDialogue(work, rivalInfo);
            break;
        }
        if ((rivalInfo->basechar == 6 && !(work->timer & 31) && BOSS_RANDOM() < 0.8f) ||
            (rivalInfo->basechar == 7 && !(work->timer & 63) && BOSS_RANDOM() < 0.5f)) {
            BOSS_REQUEST_ACTION();
            break;
        }
        if (work->timer > work->limit) {
            if (CheckRivalWalkerLockOn(work, player, rival)) {
                StartRivalWalkerStrafe(work, rivalInfo);
                break;
            }
            if (BOSS_RANDOM() < 0.2f) {
                StartRivalWalkerCircling(work, rivalInfo);
                break;
            }
            if ((rivalInfo->basechar == 6 && BOSS_RANDOM() > 0.9f) ||
                (rivalInfo->basechar == 7 && BOSS_RANDOM() < 0.5f)) {
                work->timer = 0;
                work->mode = 7;
                break;
            }
            StartRivalWalkerAttackDialogue(work, rivalInfo);
        }
        break;
    case 4:
        if (IsPlayerInRivalWalkerRange(work, player, rival)) {
            StartRivalWalkerAttackDialogue(work, rivalInfo);
            break;
        }
        if (rivalInfo->basechar == 6 && rivalInfo->hp < 5.0f) {
            work->timer = 0;
            work->mode = 8;
            break;
        }
        if (work->timer > work->limit) {
            StartRivalWalkerApproach(work, rivalInfo);
            break;
        }
        {
            NJS_POINT3 target;
            NJS_POINT3 relative;
            target.x = player->pos.x + 90.0f * njSin(sa2GameState.stageFrameCount << 8);
            target.z = player->pos.z + 90.0f * njCos(sa2GameState.stageFrameCount << 8);
            relative.x = target.x - rival->pos.x;
            relative.z = target.z - rival->pos.z;
            sonic_input_table[1].angle = BOSS_FACING(relative.x, relative.z);
            if (rivalInfo->basechar == 6)
                sonic_input_table[1].stroke = 1.0f;
            else
                sonic_input_table[1].stroke = 0.7f;
        }
        break;
    case 5:
        if (playerInfo->flag & 3) {
            sonic_input_table[1].angle =
                BOSS_FACING(player->pos.x - rival->pos.x, player->pos.z - rival->pos.z);
            sonic_input_table[1].stroke = 0.2f;
        }
        if (!IsPlayerInRivalWalkerRange(work, player, rival) && CheckRivalWalkerLockOn(work, player, rival)) {
            StartRivalWalkerStrafe(work, rivalInfo);
            break;
        }
        if ((rivalInfo->basechar == 6 && !(work->timer & 31) && BOSS_RANDOM() < 0.8f) ||
            (rivalInfo->basechar == 7 && !(work->timer & 63) && BOSS_RANDOM() < 0.4f)) {
            BOSS_REQUEST_ACTION();
            work->timer = 0;
            break;
        }
        if (work->timer > 64)
            StartRivalWalkerCircling(work, rivalInfo);
        break;
    case 6:
        if (work->timer > work->limit) {
            StartRivalWalkerApproach(work, rivalInfo);
            break;
        }
        if (rivalInfo->basechar == 6 && rivalInfo->hp < 5.0f) {
            work->timer = 0;
            work->mode = 8;
            break;
        }
        if (rivalInfo->basechar == 6 && IsPlayerInRivalWalkerRange(work, player, rival)) {
            StartRivalWalkerApproach(work, rivalInfo);
            break;
        }
        {
            NJS_POINT3 direction = player->pos;
            f32 radians;
            Angle heading;
            njSubVector(&direction, &rival->pos);
            njPushMatrixEx();
            njUnitMatrix(0);
            njRotateY(0, 0x4000);
            njCalcVector(0, &direction, &direction);
            njPopMatrixEx();
            njUnitVector(&direction);
            radians = atan2f(direction.x, direction.z);
            heading = 0x4000 - (Angle)(RIVAL_ANGLE_PER_RADIAN * radians);
            sonic_input_table[1].angle = heading;
            if (rivalInfo->basechar == 6)
                sonic_input_table[1].stroke = 1.0f;
            else
                sonic_input_table[1].stroke = 0.6f + 0.3f * njSin(sa2GameState.stageFrameCount << 10);
        }
        break;
    case 7:
        if (rivalInfo->basechar == 6 && CheckRivalWalkerLockOn(work, player, rival)) {
            StartRivalWalkerStrafe(work, rivalInfo);
            break;
        }
        if (work->timer > 120)
            StartRivalWalkerApproach(work, rivalInfo);
        break;
    case 8:
        sonic_input_table[1].angle =
            BOSS_FACING(player->pos.x - rival->pos.x, player->pos.z - rival->pos.z);
        sonic_input_table[1].stroke = 1.0f;
        if (!rival->wtimer) {
            StartRivalWalkerCircling(work, rivalInfo);
            break;
        }
        if (!(work->timer & 7)) {
            BOSS_REQUEST_ACTION();
            work->timer = 0;
        }
        break;
    }
    ClampRivalToArena(work, rival);
    if ((playerInfo->item & 0x4000) || GetStageSubprogramStep() == 9 || GetStageSubprogramStep() == 12 ||
        GetStageSubprogramStep() == 13 || !sa2GameState.stageFrameCount) {
        rivalInfo->hp = 10.0f;
        if (tp->ctp)
            DestroyTask(tp->ctp);
        work->mode = 0;
        work->timer = 0;
        work->initialized = 0;
    } else {
        ++work->timer;
        if (work->dialogueCooldown > 0)
            --work->dialogueCooldown;
    }
    work->health = 0.5f * playerpwp[1]->hp;
    if (rivalInfo->hp > 0.0f && !tp->ctp)
        BossGaugeGCCreate(tp, &work->health);
}

extern NJS_TEXLIST eggman_tails_rival_walker_controller_texture_list_1;
extern NJS_TEXLIST eggman_tails_rival_walker_controller_texture_list_2;
char ControlTWalkerTaskName[] __attribute__((aligned(4))) = "ControlTWalker";
char TitleTexTailsArchiveName[] __attribute__((aligned(4))) = "TITLETEX_TAILS";
char TitleTexEggmanArchiveName[] __attribute__((aligned(4))) = "TITLETEX_EGGMAN";

s32 njReleaseTextureList(NJS_TEXLIST *);

void ReleaseTitletexTailsTextures(task *tp)
{
    njReleaseTextureList(&eggman_tails_rival_walker_controller_texture_list_1);
}

void ReleaseTitletexEggmanTextures(task *tp)
{
    njReleaseTextureList(&eggman_tails_rival_walker_controller_texture_list_2);
}

void CreateControlTWalker(void)
{
    task *tp;
    RivalControlWork *work;
    tp = CreateElementalTask(0, 0, ControlTWalker, ControlTWalkerTaskName);
    if (tp) {
        work = syCalloc(1, sizeof(*work));
        if (!work) {
            FreeTask(tp);
            return;
        }
        tp->awp = (struct anywk *)work;
        work->health = 0.5f * playerpwp[1]->hp;
        BossGaugeGCCreate(tp, &work->health);
        work->mode = 0;
        if (playerpwp[1]->character == 6) {
            LoadNamedTextureList(TitleTexTailsArchiveName, &eggman_tails_rival_walker_controller_texture_list_1);
            tp->dest = ReleaseTitletexTailsTextures;
        } else if (playerpwp[1]->character == 7) {
            LoadNamedTextureList(TitleTexEggmanArchiveName, &eggman_tails_rival_walker_controller_texture_list_2);
            tp->dest = ReleaseTitletexEggmanTextures;
        }
    }
}

#include <sa2b_types.h>
#include <samt/sonic/file_ctl.h>

extern SUBPRG_HEADER eggman_tails_stage_startup_and_scene_bindings_subprogram_entries;

void _prolog(void)
{
    SetActiveSubprogram(&eggman_tails_stage_startup_and_scene_bindings_subprogram_entries);
}

void _epilog(void)
{
}
