/** The downhill board's visibility and animation, plus local music-change placements. */
#include <MAIN/stage_number_api.h>
#include "include/STAGE/stg13_city_escape/o_ce_adx_chg.h"
#include "sa2b_types.h"
#include "samt/sonic/adx.h"
#include "samt/sonic/game.h"
#include "samt/sonic/task.h"
#include "set.h"


#include <MAIN/bgm_control_api.h>

extern BOOL GetPlayerCheckpointStatus(s32);
extern s32 GetStageSubprogramStep(void);
extern s32 EitherPlayerWithinSphere(NJS_VECTOR *, f32);

// ^ extern
// v in this file
static void ObjectCeAdxChgDest(task *tp);
static void ObjectCeAdxChgExec(task *tp);
static void ObjectCeAdxChgDisp(task *tp);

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

void ObjectCeAdxChgDisp(task *tp)
{
    return;
}

#include <include/STAGE/stg13_city_escape/capture_api.h>
#include <MAIN/chunk_shadow_api.h>
#include "include/STAGE/stg13_city_escape/o_ce_board.h"
#include "samt/sonic/player.h"
#include "samt/ninja/njdraw.h"

extern NJS_TEXLIST city_escape_vertex_models_texture_list;
extern NJS_OBJECT city_escape_sdk_scene_assets_geometry_object_2;
extern NJS_OBJECT city_escape_vertex_models_chunk_object_2;

extern NJS_TEXLIST city_escape_sdk_scene_assets_texture_list_2;
extern NJS_OBJECT city_escape_sdk_scene_assets_chunk_object_7;
extern NJS_OBJECT city_escape_ginja_scene_assets_geometry_object_4;

extern NJS_TEXLIST city_escape_sdk_scene_assets_texture_list_3;
extern NJS_OBJECT city_escape_sdk_scene_assets_chunk_object_9;
extern NJS_OBJECT city_escape_ginja_scene_assets_geometry_object_6;

extern NJS_TEXLIST city_escape_sdk_scene_assets_texture_list_1;
extern NJS_OBJECT city_escape_sdk_scene_assets_chunk_object_5;
extern NJS_OBJECT city_escape_ginja_scene_assets_geometry_object_2;

extern NJS_TEXLIST city_escape_sdk_scene_assets_texture_list_4;
extern NJS_OBJECT city_escape_sdk_scene_assets_chunk_object_11;
extern NJS_OBJECT city_escape_ginja_scene_assets_geometry_object_8;

extern void *city_escape_sdk_scene_assets_chunk_object_3;

typedef struct {
    int _0;
    int _4;
} BoardPlayerMotionCatalogEntry;

typedef struct {
    u8 pad[4];
    BoardPlayerMotionCatalogEntry _4[300];
} BoardPlayerMotionCatalog;

extern BoardPlayerMotionCatalog playerMotionCatalog;

typedef struct {
    u32 _0;
    u32 _4;
    float _8;
    float _C;
} BoardRiderMotionLink;

void njCnkDrawCachedMotionLink(NJS_OBJECT *, BoardRiderMotionLink *, Float);

extern NJS_OBJECT city_escape_sdk_scene_assets_chunk_object_2;


// ^ extern
// v in this file

NJS_MATRIX city_escape_o_ce_board_matrix;
static void ObjectBoardExec(task *);
static void ObjectBoardDest(task *);
static void ObjectBoardDisp(task *);
static void ObjectBoardDispShad(task *);

static void o_ce_board_1(Sint32 s, NJS_TEXLIST **r4, NJS_OBJECT **r5,
                  NJS_OBJECT **r6) {
    if (!sa2GameState.TWO_PLAYER) {
        *r4 = &city_escape_vertex_models_texture_list;
        *r6 = &city_escape_sdk_scene_assets_geometry_object_2;
        *r5 = &city_escape_vertex_models_chunk_object_2;
    } else {
        playerwk *pwp = playerpwp[s];
        switch (pwp->character) {
        case PLNO_AMY:
            *r4 = &city_escape_sdk_scene_assets_texture_list_2;
            *r5 = &city_escape_sdk_scene_assets_chunk_object_7;
            *r6 = &city_escape_ginja_scene_assets_geometry_object_4;
            break;
        case PLNO_METAL_SONIC:
            *r4 = &city_escape_sdk_scene_assets_texture_list_3;
            *r5 = &city_escape_sdk_scene_assets_chunk_object_9;
            *r6 = &city_escape_ginja_scene_assets_geometry_object_6;
            break;
        case PLNO_SHADOW:
            *r4 = &city_escape_sdk_scene_assets_texture_list_1;
            *r5 = &city_escape_sdk_scene_assets_chunk_object_5;
            *r6 = &city_escape_ginja_scene_assets_geometry_object_2;
            break;
        default:
            *r4 = &city_escape_sdk_scene_assets_texture_list_4;
            *r5 = &city_escape_sdk_scene_assets_chunk_object_11;
            *r6 = &city_escape_ginja_scene_assets_geometry_object_8;
            break;
        }
    }
}

void ObjectBoard(task *tp) {
    taskwk *twp = tp->twp;
    twp->smode = tp->twp->ang.x & 1;
    tp->work.ptr = (void *)syCalloc(1, 0x58);
    if (tp->work.ptr) {
        InitStageShadowCapture(tp->work.ptr, 0x40);
        tp->exec = ObjectBoardExec;
        tp->dest = ObjectBoardDest;
        tp->disp = ObjectBoardDisp;
        tp->disp_shad = ObjectBoardDispShad;
    }
}

/** Shows and animates the board only while the player uses its riding actions. */
#include <OBJECT/ride_board_motion.h>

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

static void o_ce_board_4() { njGetMatrix(&city_escape_o_ce_board_matrix); }

void ObjectBoardDisp(task *tp) {
    taskwk *twp = tp->twp;
    motionwk *mwp = tp->mwp;
    NJS_OBJECT *object;
    NJS_TEXLIST *texlist;
    NJS_OBJECT *boardObject;
    playerwk *p_pwp = playerpwp[twp->smode];
    taskwk *p_twp = playertwp[twp->smode];
    if (p_twp) {
        u32 r27;
        o_ce_board_1((s32)twp->smode, &texlist, &object, &boardObject);
        r27 = p_pwp->m.action;
        njSetChunkMotionCallback(o_ce_board_4);
        njSetTexture(texlist);
        njPushMatrixEx();
        if (twp->mode != 1) {
            njTranslateEx(&twp->pos);
            njRotateZ(NULL, twp->ang.z);
            njRotateX(NULL, twp->ang.x);
            njRotateY(NULL, twp->ang.y);
            njCnkDrawCachedObject(object);
            njRotateEx(&object->ang, 0);
            njGetMatrix(&city_escape_o_ce_board_matrix);
        } else {
            int r26 = mwp->ang_aim.x + 24;
            int offset = r27 + 24;
            u32 r27_2 = playerMotionCatalog._4[offset]._0;
            if (r27_2) {
                njTranslateEx(&twp->pos);
                njRotateZ(NULL, twp->ang.z);
                njRotateX(NULL, twp->ang.x);
                njRotateY(NULL, twp->ang.y);
                if (p_pwp->m.mtnmode != 2) {
                    njCnkDrawCachedMotion(object, r27_2, p_pwp->m.nframe);
                } else if (r26 >= 0x91 && r26 <= 0xa8) {
                    BoardRiderMotionLink shadowPosition;
                    int a[2];
                    shadowPosition._0 = playerMotionCatalog._4[r26]._0;
                    shadowPosition._4 = r27_2;
                    shadowPosition._8 = *(f32 *)&mwp->ang_aim.y;
                    shadowPosition._C = 0.0f;
                    njCnkDrawCachedMotionLink(object, &shadowPosition, p_pwp->m.nframe);
                } else {
                    njCnkDrawCachedObject(object);
                    njRotateEx(&object->ang, 0);
                    njGetMatrix(&city_escape_o_ce_board_matrix);
                }
            }
        }
        OnControl3D(0x2400);
        njSetMatrix(NULL, &city_escape_o_ce_board_matrix);
        njCnkDrawModifierObject(&city_escape_sdk_scene_assets_chunk_object_3);
        OffControl3D(0x2400);
        njPopMatrixEx();
        njSetChunkMotionCallback(0);
    }
}

void ObjectBoardDispShad(task *tp) {
    taskwk *twp = tp->twp;
    motionwk *mwp = tp->mwp;
    NJS_OBJECT *object;
    NJS_TEXLIST *texlist;
    NJS_OBJECT *boardObject;
    playerwk *p_pwp = playerpwp[twp->smode];
    taskwk *p_twp = playertwp[twp->smode];
    u32 r27;
    int r26;
    int offset;
    u32 r27_2;
    BoardRiderMotionLink shadowPosition;
    if (p_twp) {
        o_ce_board_1((s32)twp->smode, &texlist, &object, &boardObject);
        r27 = p_pwp->m.action;
        AL_BeginShadowCapture(tp->work.ptr, 1.8f, 0.0f, &twp->pos, 0, 0);
        njSetTexture(texlist);
        njPushMatrixEx();
        if (twp->mode != 1) {
            njTranslateEx(&twp->pos);
            njRotateZ(NULL, twp->ang.z);
            njRotateX(NULL, twp->ang.x);
            njRotateY(NULL, twp->ang.y);
            njCnkDrawCachedObject(&city_escape_sdk_scene_assets_chunk_object_2);
        } else {
            r26 = mwp->ang_aim.x + 24;
            offset = r27 + 24;
            r27_2 = playerMotionCatalog._4[offset]._0;
            if (r27_2) {
                njTranslateEx(&twp->pos);
                njRotateZ(NULL, twp->ang.z);
                njRotateX(NULL, twp->ang.x);
                njRotateY(NULL, twp->ang.y);
                if (p_pwp->m.mtnmode != 2) {
                    njCnkDrawCachedMotion(&city_escape_sdk_scene_assets_chunk_object_2, r27_2, p_pwp->m.nframe);
                } else if (r26 >= 0x91 && r26 <= 0xa8) {
                    int a[2];
                    shadowPosition._0 = playerMotionCatalog._4[r26]._0;
                    shadowPosition._4 = r27_2;
                    shadowPosition._8 = *(f32 *)&mwp->ang_aim.y;
                    shadowPosition._C = 0.0f;
                    njCnkDrawCachedMotionLink(&city_escape_sdk_scene_assets_chunk_object_2, &shadowPosition, p_pwp->m.nframe);
                } else {
                    njCnkDrawCachedObject(&city_escape_sdk_scene_assets_chunk_object_2);
                }
            }
        }
        njPopMatrixEx();
        FinishStageShadowCapture(tp->work.ptr);
        DrawStageCapturedShadow(2, &twp->pos, 90.f, tp->work.ptr);
    }
}

void ObjectBoardDest(task *tp) {
    FreeStageShadowCapture(tp->work.ptr);
    syFree(tp->work.ptr);
    tp->work.ptr = NULL;
}
