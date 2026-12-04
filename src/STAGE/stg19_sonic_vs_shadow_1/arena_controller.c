/** The first Sonic and Shadow duel, including the opening camera, rival AI and health gauge. */
#include "assets/stg19D/arena_controller.inc"

/* The stage title and introductory textures and records. */

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/gjmodel.h"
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

size_assert(StageGlyph, 16);
size_assert(StageTextData, 44);

char sonic_shadow_chrboss_s_text[] __attribute__((aligned(4))) = "chrboss_s";

char sonic_shadow_chrboss_o_text[] __attribute__((aligned(4))) = "chrboss_o";

char sonic_shadow_chrboss_n_text[] __attribute__((aligned(4))) = "chrboss_n";

char sonic_shadow_chrboss_i_text[] __attribute__((aligned(4))) = "chrboss_i";

char sonic_shadow_chrboss_c_text[] __attribute__((aligned(4))) = "chrboss_c";

NJS_TEXNAME sonic_shadow_arena_controller_texture_list_1_names[5] = {
#include "assets/stg19D/sonic_shadow_arena_controller_texture_list_1_names.inc"
    { sonic_shadow_arena_controller_texture_list_1_names_fields_0(sonic_shadow_chrboss_s_text) },
    { sonic_shadow_arena_controller_texture_list_1_names_fields_1(sonic_shadow_chrboss_o_text) },
    { sonic_shadow_arena_controller_texture_list_1_names_fields_2(sonic_shadow_chrboss_n_text) },
    { sonic_shadow_arena_controller_texture_list_1_names_fields_3(sonic_shadow_chrboss_i_text) },
    { sonic_shadow_arena_controller_texture_list_1_names_fields_4(sonic_shadow_chrboss_c_text) },
};

NJS_TEXLIST sonic_shadow_arena_controller_texture_list_1 = {
#include "assets/stg19D/sonic_shadow_arena_controller_texture_list_1.inc"
    sonic_shadow_arena_controller_texture_list_1_fields_0(sonic_shadow_arena_controller_texture_list_1_names)
};

char sonic_shadow_chrboss_h_text[] __attribute__((aligned(4))) = "chrboss_h";

char sonic_shadow_chrboss_a_text[] __attribute__((aligned(4))) = "chrboss_a";

char sonic_shadow_chrboss_d_text[] __attribute__((aligned(4))) = "chrboss_d";

char sonic_shadow_chrboss_w_text[] __attribute__((aligned(4))) = "chrboss_w";

NJS_TEXNAME sonic_shadow_arena_controller_texture_list_2_names[6] = {
#include "assets/stg19D/sonic_shadow_arena_controller_texture_list_2_names.inc"
    { sonic_shadow_arena_controller_texture_list_2_names_fields_0(sonic_shadow_chrboss_s_text) },
    { sonic_shadow_arena_controller_texture_list_2_names_fields_1(sonic_shadow_chrboss_h_text) },
    { sonic_shadow_arena_controller_texture_list_2_names_fields_2(sonic_shadow_chrboss_a_text) },
    { sonic_shadow_arena_controller_texture_list_2_names_fields_3(sonic_shadow_chrboss_d_text) },
    { sonic_shadow_arena_controller_texture_list_2_names_fields_4(sonic_shadow_chrboss_o_text) },
    { sonic_shadow_arena_controller_texture_list_2_names_fields_5(sonic_shadow_chrboss_w_text) },
};

NJS_TEXLIST sonic_shadow_arena_controller_texture_list_2 = {
#include "assets/stg19D/sonic_shadow_arena_controller_texture_list_2.inc"
    sonic_shadow_arena_controller_texture_list_2_fields_0(sonic_shadow_arena_controller_texture_list_2_names)
};

NJS_POINT3 sonic_shadow_arena_controller_points = {
ASSET_sonic_shadow_arena_controller_points
};

Float sonic_shadow_rival_arena_boundary_radius =
ASSET_lbl_19_data_10C
;

StageGlyph sonic_shadow_arena_controller_stage_glyph_records_1[5] = {
ASSET_sonic_shadow_arena_controller_stage_glyph_records_1
};

StageGlyph sonic_shadow_arena_controller_stage_glyph_records_2[6] = {
ASSET_sonic_shadow_arena_controller_stage_glyph_records_2
};

StageTextData sonic_shadow_arena_controller_stage_text_data_records_1 = {
#include "assets/stg19D/sonic_shadow_arena_controller_stage_text_data_records_1.inc"
    sonic_shadow_arena_controller_stage_text_data_records_1_fields_0(sonic_shadow_arena_controller_stage_glyph_records_1, NULL, &sonic_shadow_arena_controller_texture_list_1)
};

StageTextData sonic_shadow_arena_controller_stage_text_data_records_2 = {
#include "assets/stg19D/sonic_shadow_arena_controller_stage_text_data_records_2.inc"
    sonic_shadow_arena_controller_stage_text_data_records_2_fields_0(sonic_shadow_arena_controller_stage_glyph_records_2, NULL, &sonic_shadow_arena_controller_texture_list_2)
};

/* Arena rival controller. Names describe observed fields; constructor allocates20bytes. */
#include "samt/core.h"
#include "samt/sonic/task.h"
#include "samt/sonic/player.h"
#include "samt/sonic/input.h"
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/camera_arena_request_api.h>
#include <MAIN/texture_list_load_api.h>
#include <stddef.h>
typedef struct Arena19Work {
    s8 mode;
    s8 phase;
    s16 timer;
    s16 limit;
    NJS_POINT3 focus;
} Arena19Work;
size_assert(Arena19Work, 20);
extern SONIC_INPUT sonic_input_table[8];
extern u8 playerJumpButtonPressed[];
extern u8 playerJumpButtonHeld[];
extern NJS_POINT3 sonic_shadow_arena_controller_points;
extern Float sonic_shadow_rival_arena_boundary_radius;
struct Task;
struct TextData;
extern struct TextData sonic_shadow_arena_controller_stage_text_data_records_1;
extern struct TextData sonic_shadow_arena_controller_stage_text_data_records_2;
extern char sonic_shadow_control_shadow_text[];
extern NJS_TEXLIST sonic_shadow_arena_controller_texture_list_1;
extern NJS_TEXLIST sonic_shadow_arena_controller_texture_list_2;
extern char sonic_shadow_titletex_sonic_texture_name[];
extern char sonic_shadow_titletex_shadow_texture_name[];
extern s32 GetStageSubprogramStep(void);
extern s32 GetStageSubprogram(void);
extern s32 DiffAngle(s32, s32);
extern int rand(void);
extern void DisablePlayerPadRead(s32);
extern void DisableStagePauseInput(void);
extern void EnablePlayerPadRead(s32);
extern void EnableStagePauseInput(void);
extern void voice_play_priority_2(s32);
extern struct Task *CreateBossTitle(struct Task *, struct TextData *);
extern task *MessengerActorCreate(NJS_POINT3 *, Angle, s32, s32, s32, task *);
extern task *BossGaugeGCCreate(task *, f32 *);
extern s32 GetActiveCameraTaskLevel(s32);
extern void RestorePlayerCameraMode(s32);
extern void SetPlayerPositionWithHistory(s32, f32, f32, f32);
extern void SetPlayerLookTarget(int, void *, const NJS_POINT3 *, int);
extern s32 njReleaseTextureList(NJS_TEXLIST *);
extern Float njDistanceP2P(const NJS_POINT3 *, const NJS_POINT3 *);
extern Float atan2f(Float, Float);
extern Float njSin(Angle);
extern Float njCos(Angle);
extern double __frsqrte(double);
extern f32 sqrtf(f32);
#define FACE(x,z) (0x4000-(int)(10430.38043493439*atan2f((x),(z))))
#define REQUEST_ATTACK() do{playerJumpButtonPressed[1]=1;playerJumpButtonHeld[1]=1;}while(0)
#define RANDOM_FLOAT() (0.000030517578125f*(Float)rand())
extern int KeepRivalInsideArena(Arena19Work *, taskwk *);
/* Preserved actual manualSDKsquare-root provider, including required float-rounding store. */
/** Keeps the rival above the floor and returns true after correcting a trip past the arena edge. */
int KeepRivalInsideArena(Arena19Work *work, taskwk *rival)
{
    Float x;
    Float y;
    Float z;
    Float scale;
    if (njDistanceP2P(&rival->pos, &sonic_shadow_arena_controller_points) >= sonic_shadow_rival_arena_boundary_radius) {
        x = rival->pos.x;
        y = rival->pos.y;
        z = rival->pos.z;
        if (y < sonic_shadow_arena_controller_points.y) y = sonic_shadow_arena_controller_points.y;
        scale = (sonic_shadow_rival_arena_boundary_radius - 1.0f) * (1.0f / sqrtf(z * z + (x * x + y * y)));
        x = sonic_shadow_arena_controller_points.x + scale * (x - sonic_shadow_arena_controller_points.x);
        z = sonic_shadow_arena_controller_points.z + scale * (z - sonic_shadow_arena_controller_points.z);
        SetPlayerPositionWithHistory(1, x, y, z);
        return 1;
    } else if (rival->pos.y < (y = sonic_shadow_arena_controller_points.y)) {
        {
            Float x;
            Float z;
            Float scale;
            x = rival->pos.x;
            scale = y;
            z = rival->pos.z;
            SetPlayerPositionWithHistory(1, x, scale, z);
            rival->pos.y = y;
        }
    }
    return 0;
}

f32 sqrtf(f32 x)
{
    // these REALLY don't have to be static.
    static const f64 _half = .5;
    static const f64 _three = 3.0;
    vf32 y;
    if (x > 0.0f) {
        f64 guess = __frsqrte((f64)x);
        // returns an approximation to
        guess = _half * guess * (_three - guess * guess * x);
        // now have 12 sig bits
        guess = _half * guess * (_three - guess * guess * x);
        // now have 24 sig bits
        guess = _half * guess * (_three - guess * guess * x);
        // now have 32 sig bits
        y = (f32)(x * guess);
        return y;
    }
    return x;
}

/** Checks whether the rival faces an attack cue, with an extra range check for close-range moves. */
int IsPlayerAttackingRival(Arena19Work *work, taskwk *player, taskwk *rival)
{
    if (player->mode == 13) {
        if (DiffAngle(FACE(player->pos.x - rival->pos.x, player->pos.z - rival->pos.z), rival->ang.y) < 0x5000) return 1;
    }
    if (player->mode == 6 || (u8)(player->mode - 3) <= 1) {
        if (DiffAngle(FACE(player->pos.x - rival->pos.x, player->pos.z - rival->pos.z), rival->ang.y) < 0x5000) {
            if (njDistanceP2P(&player->pos, &rival->pos) < 20.0f) return 1;
        }
    }
    return 0;
}

int IsRivalFacingAttackingPlayer(Arena19Work *work, taskwk *player, taskwk *rival)
{
    if (player->mode >= 61 && player->mode <= 68) {
        if (DiffAngle(FACE(player->pos.x - rival->pos.x, player->pos.z - rival->pos.z), rival->ang.y) < 0x5000) return 1;
    }
    return 0;
}

/** Runs the opening camera and drives the rival's circling, pursuit and counterattacks. */
void ControlShadow(task *tp)
{
    Arena19Work *work = (Arena19Work *)tp->awp;
    taskwk *player;
    taskwk *rival;
    playerwk *playerInfo;
    playerwk *rivalInfo;
    if ((s8)sa2GameState.stopped39 == 1 || (sa2GameState.timeStopMask & 2) || (s8)sa2GameState.controllerAndMenuBytes[4] == 1) return;
    player = playertwp[0];
    rival = playertwp[1];
    playerInfo = playerpwp[0];
    rivalInfo = playerpwp[1];
    if ((playerInfo->item & 0x4000) || (rivalInfo->item & 0x4000)) work->mode = 9;
    switch (work->mode) {
    case 0:
        if (GetStageSubprogramStep() == 16) {
            CameraOrbitRequest camera;
            DisablePlayerPadRead(3);
            DisableStagePauseInput();
            work->mode = 1;
            work->limit = 360;
            if (rivalInfo->character == 0) CreateBossTitle(0, &sonic_shadow_arena_controller_stage_text_data_records_1);
            else if (rivalInfo->character == 1) CreateBossTitle(0, &sonic_shadow_arena_controller_stage_text_data_records_2);
            camera.speed = 1.0f;
            camera.yaw = rival->ang.y + 0xf000;
            work->focus = rival->pos;
            work->focus.y = 7.0f + sonic_shadow_arena_controller_points.y;
            camera.target = &work->focus;
            camera.first_distance = 140.0f;
            camera.second_distance = 10.0f;
            camera.rotation = 0x4000;
            StartCameraOrbit(0, &camera);
        } break;
    case 1:
        if (work->timer > work->limit) {
            if (work->phase == 0) {
                int item = -1;
                NJS_POINT3 position = sonic_shadow_arena_controller_points;
                position.y += 300.0f;
                work->phase = 1;
                switch (GetStageSubprogram()) {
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
                if (item != -1) {
                    if (playerInfo->basechar == 1) item += 3;
                    MessengerActorCreate(&position, 0, 0, item, 2, 0);
                }
            }
            EnablePlayerPadRead(0);
            EnableStagePauseInput();
            work->timer = 0;
            work->mode = 5;
            work->limit = 240.0f + 120.0f * RANDOM_FLOAT();
            if (GetActiveCameraTaskLevel(0) == 13) RestorePlayerCameraMode(0);
        } else if (work->timer == 120) {
            int sound = -1;
            if (rivalInfo->character == 0) sound = 0x8bc;
            else if (rivalInfo->character == 1) sound = 0x8a4;
            if (sound != -1) voice_play_priority_2(sound);
        } break;
    case 2:
    case 8:
        if (!(playerInfo->flag & 3)) {
            sonic_input_table[1].angle = FACE(player->pos.x - rival->pos.x, player->pos.z - rival->pos.z);
            sonic_input_table[1].stroke = 1.0f;
        }
        if (IsPlayerAttackingRival(work, player, rival) || IsRivalFacingAttackingPlayer(work, player, rival)) {
            work->timer = 0;
            REQUEST_ATTACK();
            work->mode = 3;
        }
        else if (work->timer > 60) {
            if (RANDOM_FLOAT() < 0.2f) {
                work->timer = 0;
                REQUEST_ATTACK();
                work->mode = 3;
            }
            else {
                work->timer = 0;
                REQUEST_ATTACK();
                work->mode = 5;
                work->limit = 120.0f + 360.0f * RANDOM_FLOAT();
            }
        } break;
    case 3:
        if (work->timer < 2 || !(rival->flag & 3)) {
            playerJumpButtonHeld[1] = 1;
            if (0.0f == rivalInfo->spd.y && rival->pos.y - playerInfo->shadow.y_bottom > 30.0f) {
                work->mode = 4;
                work->timer = 0;
            }
        }
        else work->mode = 8;
        break;
    case 4:
        if (work->timer < 2 || !(rival->flag & 3)) {
            if (0.0f == rivalInfo->spd.y && rival->pos.y - playerInfo->shadow.y_bottom > 30.0f) {
                work->mode = 6;
                work->timer = 0;
                REQUEST_ATTACK();
            }
        }
        else work->mode = 8;
        break;
    case 5:
        if (IsPlayerAttackingRival(work, player, rival) || IsRivalFacingAttackingPlayer(work, player, rival)) {
            work->timer = 0;
            REQUEST_ATTACK();
            work->mode = 3;
        }
        else if (work->timer > work->limit) {
            work->mode = 2;
            work->timer = 0;
        }
        else {
            struct {
                Float x;
                Float z;
                Float radius;
                Angle angle;
            } orbit;
            orbit.x = player->pos.x + (orbit.radius = 35.0f) * njSin(orbit.angle = (Angle)(sa2GameState.stageFrameCount << 8));
            orbit.z = player->pos.z + (orbit.radius = 35.0f) * njCos(orbit.angle = (Angle)(sa2GameState.stageFrameCount << 8));
            sonic_input_table[1].angle = FACE(orbit.x - rival->pos.x, orbit.z - rival->pos.z);
            sonic_input_table[1].stroke = 1.0f;
        } break;
    case 6:
        if (work->timer >= 2 && (rival->flag & 3)) {
            work->mode = 7;
            work->timer = 0;
        } break;
    case 7:
        if (IsPlayerAttackingRival(work, player, rival) || IsRivalFacingAttackingPlayer(work, player, rival)) {
            work->timer = 0;
            REQUEST_ATTACK();
            work->mode = 3;
        }
        else if (work->timer > 60) {
            work->mode = 2;
            work->timer = 0;
        }
        break;
    }
    KeepRivalInsideArena(work, rival);
    if (sa2GameState.stageFrameCount == 0 || (GetStageSubprogramStep() == 7 && work->mode != 0 && work->mode != 1)) {
        rivalInfo->hp = 3.0f;
        if (tp->ctp) DestroyTask(tp->ctp);
        work->phase = 0;
        work->timer = 0;
        work->mode = 0;
    } else work->timer++;
    if (rivalInfo->hp > 0.0f && !tp->ctp) BossGaugeGCCreate(tp, &playerpwp[1]->hp);
    if (rivalInfo->hp <= 0.0f) SetPlayerLookTarget(0, playertp[1], 0, 3);
}

void RivalArenaFreeSonicTitleTextures(task *tp) {
    njReleaseTextureList(&sonic_shadow_arena_controller_texture_list_1);
}

void RivalArenaFreeShadowTitleTextures(task *tp) {
    njReleaseTextureList(&sonic_shadow_arena_controller_texture_list_2);
}

void CreateRivalArenaTask(void)
{
    task *tp = CreateElementalTask(0, 0, ControlShadow, sonic_shadow_control_shadow_text);
    Arena19Work *work;
    if (tp) {
        work = syCalloc(1, sizeof(Arena19Work));
        if (!work) {
            FreeTask(tp);
            return;
        }
        tp->awp = (anywk *)work;
        playerpwp[1]->hp = 3.0f;
        BossGaugeGCCreate(tp, &playerpwp[1]->hp);
        work->mode = 0;
        if (playerpwp[1]->character == 0) {
            LoadNamedTextureList(sonic_shadow_titletex_sonic_texture_name, &sonic_shadow_arena_controller_texture_list_1);
            tp->dest = RivalArenaFreeSonicTitleTextures;
        } else if (playerpwp[1]->character == 1) {
            LoadNamedTextureList(sonic_shadow_titletex_shadow_texture_name, &sonic_shadow_arena_controller_texture_list_2);
            tp->dest = RivalArenaFreeShadowTitleTextures;
        }
    }
}

size_assert(Arena19Work, 20);
static_assert(offsetof(Arena19Work, focus) == 8);
size_assert(SONIC_INPUT, 8);

char sonic_shadow_control_shadow_text[] __attribute__((aligned(4))) = "ControlShadow";
char sonic_shadow_titletex_sonic_texture_name[] __attribute__((aligned(4))) = "TITLETEX_SONIC";
char sonic_shadow_titletex_shadow_texture_name[] __attribute__((aligned(4))) = "TITLETEX_SHADOW";

#include <sa2b_types.h>
#include <samt/sonic/file_ctl.h>

extern SUBPRG_HEADER sonic_shadow_jungle_model_geometry_subprogram_entries;

void _prolog(void)
{
    SetActiveSubprogram(&sonic_shadow_jungle_model_geometry_subprogram_entries);
}

void _epilog(void)
{
}
