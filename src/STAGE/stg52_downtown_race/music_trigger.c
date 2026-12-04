/** Downtown Race's truck-theme trigger and the boarding props that switch the racer into or out of board control. */
#include <MAIN/player_common_local.h>
#include <MAIN/stage_number_api.h>

#include "sa2b_types.h"
#include "samt/sonic/adx.h"
#include "samt/sonic/game.h"
#include "samt/sonic/task.h"
#include "set.h"

#include <MAIN/bgm_control_api.h>

extern BOOL GetPlayerCheckpointStatus(s32);
extern s32 GetStageSubprogramStep(void);

void ObjectCeAdxChgDest(task *tp);
void ObjectCeAdxChgExec(task *tp);
void ObjectCeAdxChgDisp(task *tp);

void ObjectCeAdxChg(task *tp)
{
    if (!CheckRangeOut(tp) && GetStageNum() != STAGE_SHORTCITY_2P) {
        tp->disp = ObjectCeAdxChgDisp;
        tp->exec = ObjectCeAdxChgExec;
        tp->dest = ObjectCeAdxChgDest;
    }
}


void ObjectCeAdxChgDest(task *tp)
{
    taskwk *twp = tp->twp;
    if (GetStageSubprogramStep() == 7) {
        twp->mode = 2;
    }
    switch (twp->mode) {
    case 2: {
        BGM_Play("c_escap1.adx"); // Escape From The City
    } break;
    case 1:
    case 3:
    case 4: {
        if (GetPlayerCheckpointStatus(0)) {
            BGM_Play("c_escap1.adx");
        } else {
            // Escape From The City (no bass intro)
            BGM_Play("c_escap3.adx");
        }
    } break;
    case 0:
    default:
        break;
    }
}

/** Switches to the GUN truck theme when either racer enters the trigger. */
void ObjectCeAdxChgExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (EitherPlayerWithinSphere(&twp->pos, twp->scl.x) &&
            (twp->mode == 0 || twp->mode == 2 || twp->mode == 4)) {
            twp->mode = 1;
            BGM_Stop();
            BGM_ReplaceAndRestart("c_escap2.adx"); // GUN truck theme
        }
        switch (GetStageSubprogramStep()) {
        case 16: {
            if (twp->mode != 1) {
                BGM_Play("c_escap3.adx");
                twp->mode = 4;
            }
        } break;
        case 13: {
            twp->mode = 2;
        } break;
        case 9: {
            if (twp->mode != 1) {
                twp->mode = 3;
            }
        } break;
        default:
            break;
        }
    }
}

void ObjectCeAdxChgDisp(task *tp) { return; }

#include "assets/stg52D/o_board.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/game_state.h>
#include <OBJECT/capture_value_gc_types.h>
#include <samt/sonic/task/motionwk.h>
#include <include/STAGE/stg52_downtown_race/board.h>

extern NJS_MATRIX board_lifecycle_matrix_state;
void AL_InitShadowCapture(void *, s32);
void ObjectBoardExec(task *tp);
void ObjectBoardDisp(task *tp);
void ObjectBoardDispShad(task *tp);
void ObjectBoardDest(task *tp);
void ObjectMovableUpdateSmall(task *tp);
s32 CheckRangeOut(task *tp);

extern NJS_TEXLIST short_city_2p_vertex_models_texture_list;
extern GJS_OBJECT short_city_2p_ginja_scene_object_02;
extern NJS_CNK_OBJECT short_city_2p_vertex_models_object_02;
extern NJS_TEXLIST short_city_2p_ginja_scene_texture_list_02;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_09;
extern GJS_OBJECT short_city_2p_ginja_scene_object_17;
extern NJS_TEXLIST short_city_2p_ginja_scene_texture_list_03;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_11;
extern GJS_OBJECT short_city_2p_ginja_scene_object_19;
extern NJS_TEXLIST short_city_2p_ginja_scene_texture_list_01;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_07;
extern GJS_OBJECT short_city_2p_ginja_scene_object_15;
extern NJS_TEXLIST short_city_2p_ginja_scene_texture_list_04;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_13;
extern GJS_OBJECT short_city_2p_ginja_scene_object_21;

void o_ce_board_1(s32 player, NJS_TEXLIST **texture, NJS_CNK_OBJECT **board, GJS_OBJECT **shadow)
{
    if (!sa2GameState.TWO_PLAYER) {
        *texture = &short_city_2p_vertex_models_texture_list;
        *shadow = &short_city_2p_ginja_scene_object_02;
        *board = &short_city_2p_vertex_models_object_02;
    } else {
        playerwk *pwp = playerpwp[player];
        switch (pwp->character) {
        case PLNO_AMY:
            *texture = &short_city_2p_ginja_scene_texture_list_02;
            *board = &short_city_2p_ginja_scene_object_09;
            *shadow = &short_city_2p_ginja_scene_object_17;
            break;
        case PLNO_METAL_SONIC:
            *texture = &short_city_2p_ginja_scene_texture_list_03;
            *board = &short_city_2p_ginja_scene_object_11;
            *shadow = &short_city_2p_ginja_scene_object_19;
            break;
        case PLNO_SHADOW:
            *texture = &short_city_2p_ginja_scene_texture_list_01;
            *board = &short_city_2p_ginja_scene_object_07;
            *shadow = &short_city_2p_ginja_scene_object_15;
            break;
        default:
            *texture = &short_city_2p_ginja_scene_texture_list_04;
            *board = &short_city_2p_ginja_scene_object_13;
            *shadow = &short_city_2p_ginja_scene_object_21;
            break;
        }
    }
}

void ObjectBoard(task *tp)
{
    taskwk *twp = tp->twp;
    twp->smode = tp->twp->ang.x & 1;
    tp->work.ptr = syCalloc(1, sizeof(CaptureState));
    if (tp->work.ptr) {
        AL_InitShadowCapture(tp->work.ptr, 0x40);
        tp->exec = ObjectBoardExec;
        tp->dest = ObjectBoardDest;
        tp->disp = ObjectBoardDisp;
        tp->disp_shad = ObjectBoardDispShad;
    }
}

void ObjectBoardExec(task *tp)
{
    taskwk *twp = tp->twp;
    BoardMotionWork *mwp = (BoardMotionWork *)tp->mwp;

    taskwk *p_twp = playertwp[twp->smode];
    motionwk *p_mwp = playermwp[twp->smode];
    playerwk *p_pwp = playerpwp[twp->smode];
    if (p_twp) {
        if (p_pwp->m.action < 0x79 || p_pwp->m.action > 0x90) {
            if (twp->mode == 1) {
                twp->mode = 2;
            }
            if (twp->mode == 2) {
                ObjectMovableUpdateSmall(tp);
                CheckRangeOut(tp);
            }
        } else {
            twp->pos = p_twp->pos;
            twp->ang.x = p_twp->ang.x;
            twp->ang.y = (Angle)(0x8000U - (u32)p_twp->ang.y);
            twp->ang.z = p_twp->ang.z;
            mwp->spd = p_mwp->spd;
            twp->mode = 1;
            if (p_pwp->m.mtnmode > 2) {
                mwp->previousAction = p_pwp->m.action;
                mwp->previousFrame = p_pwp->m.nframe;
            }
        }
    }
}

void BoardStoreDrawMatrix(NJS_CNK_OBJECT *object)
{
    njGetMatrix(&board_lifecycle_matrix_state);
}

#include <MAIN/chunk_shadow_api.h>
#include <MAIN/player_resource_tables_gc.h>
#include <MAIN/scene_draw_api.h>
#include <include/STAGE/stg52_downtown_race/board.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

/* Render an attachment using the player's current motion and the board's previous frame. */
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;

NJS_MATRIX board_lifecycle_matrix_state;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_04;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_05;
extern const AlignedScalar downtown_race_music_trigger_captured_shadow_radius;

void njSetChunkMotionCallback(void (*callback)(NJS_CNK_OBJECT *));
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *motion, f32 rate);
void OnControl3D(u32 flags);
void OffControl3D(u32 flags);
void AL_FreeShadowCapture(void *capture);
void BeginStageObjectShadowCapture(void *capture, f32 radius, f32 height, NJS_POINT3 *position,
                                   void *optional, void *extra);
void AL_EndShadowCapture(void *capture);
void AL_DrawCapturedShadow(s32 player, NJS_POINT3 *position, f32 distance, void *capture);

void ObjectBoardDisp(task *tp)
{
    taskwk *work = tp->twp;
    BoardMotionWork *motion = (BoardMotionWork *)tp->mwp;
    int playerIndex;
    playerwk *player = playerpwp[playerIndex = work->smode];
    if (playertwp[playerIndex]) {
        NJS_CNK_OBJECT *model;
        NJS_TEXLIST *texture;
        GJS_OBJECT *shadow;
        int animation;
        /* Eight original bytes between output and blend storage are unreferenced. */
        unsigned char unusedOutputs[8];
        o_ce_board_1(playerIndex, &texture, &model, &shadow);
        animation = player->m.action;
        njSetChunkMotionCallback(BoardStoreDrawMatrix);
        njSetTexture(texture);
        njPushMatrixEx();
        if (work->mode != 1) {
            njTranslateEx(&work->pos);
            njRotateZ(0, work->ang.z);
            njRotateX(0, work->ang.x);
            njRotateY(0, work->ang.y);
            njCnkDrawCachedObject(model);
            njRotateEx(&model->ang, 0);
            njGetMatrix(&board_lifecycle_matrix_state);
        } else {
            int previous = motion->previousAction + 24;
            NJS_MOTION *action;
            animation += 24;
            action = playerMotionCatalog[animation].mot;
            if (action) {
                njTranslateEx(&work->pos);
                njRotateZ(0, work->ang.z);
                njRotateX(0, work->ang.x);
                njRotateY(0, work->ang.y);
                if (player->m.mtnmode != 2)
                    njCnkDrawCachedMotion(model, action, player->m.nframe);
                else if (previous >= 0x91 && previous <= 0xA8) {
                    NJS_MOTION_LINK blend;
                    /* Eight original bytes below the blend are unreferenced; type unknown. */
                    unsigned char unusedBlend[8];
                    blend.motion[0] = playerMotionCatalog[previous].mot;
                    blend.motion[1] = action;
                    blend.frame[0] = motion->previousFrame;
                    blend.frame[1] = 0.0f;
                    njCnkDrawCachedMotionLink(model, &blend, player->m.nframe);
                } else {
                    njCnkDrawCachedObject(model);
                    njRotateEx(&model->ang, 0);
                    njGetMatrix(&board_lifecycle_matrix_state);
                }
            }
        }
        OnControl3D(0x2400);
        njSetMatrix(0, &board_lifecycle_matrix_state);
        njCnkDrawModifierObject(&short_city_2p_ginja_scene_object_05);
        OffControl3D(0x2400);
        njPopMatrixEx();
        njSetChunkMotionCallback(0);
    }
}

void ObjectBoardDispShad(task *tp)
{
    taskwk *work = tp->twp;
    BoardMotionWork *motion = (BoardMotionWork *)tp->mwp;
    int playerIndex;
    playerwk *player = playerpwp[playerIndex = work->smode];
    if (playertwp[playerIndex]) {
        NJS_CNK_OBJECT *model;
        NJS_TEXLIST *texture;
        GJS_OBJECT *shadow;
        int animation;
        /* Eight original bytes between output and blend storage are unreferenced. */
        unsigned char unusedOutputs[8];
        o_ce_board_1(playerIndex, &texture, &model, &shadow);
        animation = player->m.action;
        BeginStageObjectShadowCapture(tp->work.ptr, 1.8f, 0.0f, &work->pos, 0, 0);
        njSetTexture(texture);
        njPushMatrixEx();
        if (work->mode != 1) {
            njTranslateEx(&work->pos);
            njRotateZ(0, work->ang.z);
            njRotateX(0, work->ang.x);
            njRotateY(0, work->ang.y);
            njCnkDrawCachedObject(&short_city_2p_ginja_scene_object_04);
        } else {
            int previous = motion->previousAction + 24;
            NJS_MOTION *action;
            animation += 24;
            action = playerMotionCatalog[animation].mot;
            if (action) {
                njTranslateEx(&work->pos);
                njRotateZ(0, work->ang.z);
                njRotateX(0, work->ang.x);
                njRotateY(0, work->ang.y);
                if (player->m.mtnmode != 2)
                    njCnkDrawCachedMotion(&short_city_2p_ginja_scene_object_04, action,
                                          player->m.nframe);
                else if (previous >= 0x91 && previous <= 0xA8) {
                    NJS_MOTION_LINK blend;
                    /* Eight original bytes below the blend are unreferenced; type unknown. */
                    unsigned char unusedBlend[8];
                    blend.motion[0] = playerMotionCatalog[previous].mot;
                    blend.motion[1] = action;
                    blend.frame[0] = motion->previousFrame;
                    blend.frame[1] = 0.0f;
                    njCnkDrawCachedMotionLink(&short_city_2p_ginja_scene_object_04, &blend,
                                              player->m.nframe);
                } else
                    njCnkDrawCachedObject(&short_city_2p_ginja_scene_object_04);
            }
        }
        njPopMatrixEx();
        AL_EndShadowCapture(tp->work.ptr);
        AL_DrawCapturedShadow(2, &work->pos, downtown_race_music_trigger_captured_shadow_radius.value, tp->work.ptr);
    }
}
/* Original final scalar owns its loaded value and one unreferenced zero word. */
const AlignedScalar downtown_race_music_trigger_captured_shadow_radius = {ASSET_lbl_52_rodata_8};

void ObjectBoardDest(task *tp)
{
    AL_FreeShadowCapture(tp->work.ptr);
    syFree(tp->work.ptr);
    tp->work.ptr = NULL;
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>



void ObjectBoardColDest(task *tp)
{
}


#include <MAIN/game_state.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);
f32 njDistanceP2P(const NJS_POINT3 *first, const NJS_POINT3 *second);

/** Applies a board entry or exit trigger separately to each player and re-arms it after their mode changes. */
void ObjectBoardColExec(task *tp)
{
    u8 framePad[16]; // stack padding
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        taskwk *player = playertwp[0];

        if (player && njDistanceP2P(&player->pos, &work->pos) < 10.0f + work->scl.x &&
            !(work->mode & 1)) {
            if (work->ang.x & 1) {
                work->mode |= 1;
                SetInputP(0, 0x22, 0);
            } else {
                work->mode |= 1;
                SetInputP(0, 0xF, 0);
            }
        }

        player = playertwp[1];
        if (player && njDistanceP2P(&player->pos, &work->pos) < 10.0f + work->scl.x &&
            !(work->mode & 2)) {
            if (work->ang.x & 1) {
                work->mode |= 2;
                SetInputP(1, 0x22, 0);
            } else {
                work->mode |= 2;
                SetInputP(1, 0xF, 0);
            }
        }

        if (sa2GameState.TWO_PLAYER) {
            s32 index;
            for (index = 0; index < 2; ++index) {
                player = playertwp[index];
                if (player) {
                    if (player->mode >= 0x4C && player->mode <= 0x52) {
                        if ((work->ang.x & 1) && (work->mode & (1 << index)))
                            work->mode &= ~(1 << index);
                    } else if (!(work->ang.x & 1) && (work->mode & (1 << index))) {
                        work->mode &= ~(1 << index);
                    }
                }
            }
        }
    }
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <set.h>

void ObjectBoardColDest(task *tp);
void ObjectBoardColExec(task *tp);

void ObjectBoardcol(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectBoardColExec;
        tp->dest = ObjectBoardColDest;
    }
}
