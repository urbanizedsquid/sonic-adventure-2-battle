/** Chao item pipes offer a player action and release one placement-selected item. */
#include "OBJECT/o_chaopipe.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli.h"
#include "samt/sonic/player.h"
#include "samt/sonic/sound.h"
#include "set.h"
#include "types.h"
#include <MAIN/minimal_api.h>
#include <MAIN/ninja_chunk_motion_local.h>
extern s32 GetPlayerCharacter(s32);
extern s32 EitherPlayerWithinSphere(NJS_VECTOR *, float);
extern void SetConditionFlag(task *tp, u8 smode);

extern CCL_INFO pipe_colli_info[1];
extern NJS_TEXLIST pipe_tex;
extern NJS_CNK_MODEL pipe_model;
extern NJS_POINT3 pipe_src_point;

// ^ extern
// v in this file

static void ObjectChaoPipeDest(task *tp);
static void ObjectChaoPipeExec(task *tp);
static void ObjectChaoPipeDisp(task *tp);

#define GetF1(task) (*(Float *)&task->mwp)
#define GetF2(task) (*(Float *)&task->fwp)

void ObjectChaoPipe(task *tp) {
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectChaoPipeDisp;
        tp->exec = ObjectChaoPipeExec;
        tp->dest = ObjectChaoPipeDest;
        twp->smode = 0;
        CCL_Init(tp, pipe_colli_info, ARYLEN(pipe_colli_info), CID_OBJECT);
        GetF1(tp) = 0.0f;
        GetF2(tp) = 0.0f;
    }
}

static void ObjectChaoPipeDest(task *tp)
{
    tp->mwp = NULL;
    tp->fwp = NULL;
}

/** Offer the pipe action nearby, then animate the pipe and release its item after the player uses it. */
static void ObjectChaoPipeExec(task *tp) {
    taskwk *twp = tp->twp;
  STACK_PAD_VAR(1);
    if (!CheckRangeOut(tp)) {
        if (tp->ocp && !CheckFlag0x20(tp)) {
            float scalar;
            s32 distance;
            if (GetPlayerCharacter(0) == PLNO_EGG_WALKER ||
                GetPlayerCharacter(0) == PLNO_TAILS_WALKER) {
                scalar = 25.0f;
            } else {
                scalar = 13.0f;
            }
            distance = EitherPlayerWithinSphere(&twp->pos, scalar);
            if (twp->wtimer == 0 && distance != 0 &&
          playertwp[distance - 1]->mode == 42) {
                twp->wtimer = 300;
                GetF1(tp) = 0.0f;
                GetF2(tp) = 0.08f;

            } else if (twp->wtimer != 0) {
                if (twp->wtimer == 270) {
                    NJS_POINT3 point;
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateV(NULL, &twp->pos);
                    njRotateZ(NULL, twp->ang.z);
                    njRotateX(NULL, twp->ang.x);
                    njRotateY(NULL, twp->ang.y);
                    njCalcPoint(NULL, &pipe_src_point, &point);
                    njPopMatrix(1);
                    CreateResourceMinimalDrop(point.x, point.y, point.z, (u32)(twp->scl.x) % 3);
                    SetConditionFlag(tp, 1);
                    SE_Call(0x100a, NULL, 0, 0);
                    SetFlag0x20(tp);
                }
                twp->wtimer--;
            } else if (distance != 0) {
                playerpwp[distance - 1]->action_sel = 42;
            }
        }
        CCL_Entry(tp);
        GetF1(tp) += GetF2(tp);
        GetF2(tp) = (0.95f * GetF2(tp)) - (0.15f * GetF1(tp));
    }
}

static void ObjectChaoPipeDisp(task *tp) {
    taskwk *twp = tp->twp;
    float scale_x;
    njSetTexture(&pipe_tex);
    njPushMatrix(NULL);
    njTranslateV(NULL, &twp->pos);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, twp->ang.y);
    scale_x = GetF1(tp);
    scale_x = 1.0f - scale_x;
    njScale(NULL, scale_x, 1.0f + (GetF1(tp) * 0.9f), scale_x);
    njCnkDrawDirectModel(&pipe_model);
    njPopMatrix(1);
}



#include "assets/stg00D/sikake_01_15_models.inc"

#include "assets/boss_bigbogyD/sikake_01_15_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;
extern char shared_sikake_01_15_models_sikake_01_128_texture_name[14];
extern char shared_sikake_01_15_models_sikake_15_64_texture_name[13];
extern NJS_TEXNAME shared_sikake_01_15_models_texture_names[2];
extern Sint16 shared_sikake_01_15_models_signed_halfwords[554];
extern CnkNormalStream64 shared_sikake_01_15_models_vertex_commands;
extern NJS_CNK_MODEL pipe_model;
extern NJS_TEXLIST pipe_tex;

char shared_sikake_01_15_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char shared_sikake_01_15_models_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME shared_sikake_01_15_models_texture_names[2] = {
#include "assets/boss_bigbogyD/shared_sikake_01_15_models_texture_names.inc"
    { shared_sikake_01_15_models_texture_names_fields_0(shared_sikake_01_15_models_sikake_01_128_texture_name) },
    { shared_sikake_01_15_models_texture_names_fields_1(shared_sikake_01_15_models_sikake_15_64_texture_name) },
};

NJS_TEXLIST pipe_tex = {
#include "assets/boss_bigbogyD/pipe_tex.inc"
    pipe_tex_fields_0(shared_sikake_01_15_models_texture_names)
};

Sint16 shared_sikake_01_15_models_signed_halfwords[554] = {
ASSET_shared_sikake_01_15_models_signed_halfwords
};

CnkNormalStream64 shared_sikake_01_15_models_vertex_commands = {
ASSET_shared_sikake_01_15_models_vertex_commands
};

NJS_CNK_MODEL pipe_model = {
#include "assets/boss_bigbogyD/pipe_model.inc"
    pipe_model_fields_0((Sint32*)&shared_sikake_01_15_models_vertex_commands, shared_sikake_01_15_models_signed_halfwords)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};
NJS_TEXLIST *basic_test_sikake_01_15_models_texture_lists[2] = {
#include "assets/stg00D/basic_test_sikake_01_15_models_texture_lists.inc"
    basic_test_sikake_01_15_models_texture_lists_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
