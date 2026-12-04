/** Iron Gate's horizontal shutter cycle and shared movement and breakage logic. */
#include <common/gate_controller.h>
#include <MAIN/set_user_flag.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njtexture.h>
void SetConditionFlag(task *, s8);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
extern NJS_CNK_OBJECT GateFrameObject;
extern NJS_CNK_OBJECT GatePanelObject;
extern NJS_TEXLIST GateFrameTextures;
extern NJS_TEXLIST GatePanelTextures;
float fabsf(float value);
void GateInit(task *);
void GateDestroy(task *);
void GateDisplay(task *);
void GateInit(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;

    tp->mwp = syCalloc(1, sizeof(GateMotion));
    if (tp->mwp) {
        tp->disp = GateDisplay;
        tp->exec = GateUpdate;
        tp->dest = GateDestroy;
        GATE_MOTION(tp)->offset = 50.0f;
        GateStarted = 0;
        CCL_Init(tp, GateCollision, 5, 4);
        if (tp->ocp) {
            work->mode = GetSetObjectUserFlag(tp);
            switch (work->mode) {
            case 2:
                GATE_MOTION(tp)->offset = 25.0f;
                break;
            case 3:
            case 4:
                GATE_MOTION(tp)->offset = 0.0f;
                break;
            }
/* Only placed vertical gates register a position. Horizontal gates always register. */
        }

        if (work->mode == 3)
            RegisterStageMessagePoint((u8)work->ang.x, &GATE_MOTION(tp)->referencePosition);
        else
            RegisterStageMessagePoint(0x80000000U | (u8)work->ang.x, &GATE_MOTION(tp)->referencePosition);
}
}

void GateDestroy(task *tp)
{
    taskwk *work = tp->twp;
    UnregisterStageMessagePoint(&GATE_MOTION(tp)->referencePosition);
    if (tp->ocp)
        SetConditionFlag(tp, work->mode);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
/** Moves the shutter in two stages and breaks it when its linked trigger fires. */
void GateUpdate(task *tp)
{
    s32 reverse;
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (GATE_MOTION(tp)->referencePosition) {
            f32 delay = njDistanceP2P(GATE_MOTION(tp)->referencePosition, &work->pos) / 10.0f;
            delay += 10.0f * (0.000030517578125f * (f32)rand());
            if (delay > 254.0f)
                delay = 254.0f;
            work->btimer = (u8)(s32)delay;
        }
        if (work->btimer) {
            --work->btimer;
            if (work->btimer == 0)
                work->smode = 1;
        }
        switch (work->mode) {
        case 4:
            break;
        case 0:
            if (work->smode || EitherPlayerWithinSphere(&work->pos, 100.0f + work->scl.z) || GateStarted) {
                GateStarted = 1;
                work->mode = 1;
                work->wtimer = 0;
                if (!work->smode)
                    SE_Call(8, NULL, 0, 0);
            }
            break;
        case 1:
            GATE_MOTION(tp)->offset -= 0.05f + work->scl.x;
            if (work->smode)
                GATE_MOTION(tp)->offset = 0.0f;
            if (GATE_MOTION(tp)->offset <= 25.0f) {
                GATE_MOTION(tp)->offset = 25.0f;
                ++work->wtimer;
                if ((s32)work->wtimer > (s32)(u16)work->ang.z) {
                    SE_Call(9, NULL, 0, 0);
                    work->mode = 2;
                }
            }
            break;
        case 2:
            SE_CallTimed(11, work, 1, 0, 20);
            GATE_MOTION(tp)->offset -= 0.05f + work->scl.y;
            if (work->smode)
                GATE_MOTION(tp)->offset = 0.0f;
            if (GATE_MOTION(tp)->offset <= 0.0f) {
                f32 direction;
                NJS_POINT3 position;
                Angle3 angle;
                GATE_MOTION(tp)->offset = 0.0f;
                work->mode = 3;
                UnregisterStageMessagePoint(&GATE_MOTION(tp)->referencePosition);
                RegisterStageMessagePoint((u8)work->ang.x, &GATE_MOTION(tp)->referencePosition);
                    work->wtimer = 0;
                    // Retail includes this floating bias in the direction test.
                    direction = 25.0f + (f32)(int)(((u32)work->ang.x >> 8) & 1U);
                    position.x = direction ? -GATE_MOTION(tp)->offset : GATE_MOTION(tp)->offset;
                    position.y = 25.0f;
                    position.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &position, &position);
                njPopMatrixEx();
                    angle.x = 0x4000;
                angle.y = work->ang.y;
                angle.z = 0;
                EmitRectangularDust(&position, 30.0f, 5.0f, &angle, 6.0f, 1.0f, 0.5f);
                GATE_MOTION(tp)->velocity += 0.5f;
            }
            break;
        case 3:
            GATE_MOTION(tp)->offset += GATE_MOTION(tp)->velocity;
            GATE_MOTION(tp)->velocity = 0.4f * -GATE_MOTION(tp)->offset + 0.96f * GATE_MOTION(tp)->velocity;
            if (GATE_MOTION(tp)->offset < 0.0f) {
                GATE_MOTION(tp)->offset = 0.0f;
                GATE_MOTION(tp)->velocity = fabsf(GATE_MOTION(tp)->velocity);
            }
            if (work->smode) {
                Angle3 angle;
                Angle3 spin;
                NJS_VECTOR velocity;
                angle.y = work->ang.y;
                angle.x = 0;
                angle.z = 0;
                spin.x = -9;
                spin.y = 0;
                spin.z = 0;
                velocity.x = 0.0f;
                velocity.y = 1.5f;
                velocity.z = -3.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njRotateY(NULL, work->ang.y);
                njCalcVector(NULL, &velocity, &velocity);
                njPopMatrixEx();
                GateFragment(&work->pos, &angle, work->pos.y, &velocity, &spin,
                                 GateObject.model, &GateTextures, 0xF30);
                    AddScore(20);
                    work->mode = 4;
                SE_CallAtPoint(0x1022, NULL, 0, 60, &work->pos);
                SE_CallAtPoint(0x1011, NULL, 0, 60, &work->pos);
            }
            break;
        }
        if (work->cwp) {
                f32 offset;
                f32 side;
                reverse = (s32)(((u32)work->ang.x >> 8) & 1U);
                side = GateCollision[1].center.x + (f32)reverse;
                if (side)
                    offset = GATE_MOTION(tp)->offset;
                else
                    offset = -GATE_MOTION(tp)->offset;
                work->cwp->info[1].center.x = offset;
            if (work->mode != 4)
                CCL_Entry(tp);
        }
    }
}


/* Standard float absolute value; preserve the original weak helper binding. */
__declspec(weak) float fabsf(float value)
{
    return __fabsf(value);
}

void GateDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 distance;
    const NJS_CNK_OBJECT *frame;
        njPushMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    frame = &GateFrameObject;
    njSetTexture(&GateFrameTextures);
    njCnkDrawDirectObject(frame);
        if (((work->ang.x >> 8) & 1) != 0)
            distance = GATE_MOTION(tp)->offset;
        else
            distance = -GATE_MOTION(tp)->offset;
        njTranslate(NULL, distance, 0.0f, 0.0f);
    njSetTexture(&GatePanelTextures);
    if (work->mode != 4)
        njCnkDrawDirectModel(GatePanelObject.model);
    njPopMatrixEx();
}

/* Keep the Stage11 names used by the shared gate display. */
#include "assets/stg58D/miu_chunk_object.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[156];
    Uint32 end;
} CnkDiffuseStream156;
size_assert(CnkDiffuseStream156, 2508);

extern char shared_miu_chunk_object_miu128_ig001_texture_name[13];
extern char shared_miu_chunk_object_miu128_ig003_texture_name[13];
extern char shared_miu_chunk_object_miu128_ig011_texture_name[13];
extern char shared_miu_chunk_object_miu64_ig001_texture_name[12];
extern char shared_miu_chunk_object_miu64_ig009_texture_name[12];
extern char shared_miu_chunk_object_miu64_ig012_texture_name[12];
extern char shared_miu_chunk_object_miu64_ig013_texture_name[12];
extern char shared_miu_chunk_object_pr64_5_texture_name[7];
extern NJS_TEXNAME shared_miu_chunk_object_texture_names[8];
extern NJS_TEXLIST GatePanelTextures;
extern Sint16 shared_miu_chunk_object_polygon_list[742];
extern CnkDiffuseStream156 shared_miu_chunk_object_vertex_commands;
extern NJS_CNK_MODEL shared_miu_chunk_object_chunk_models;
extern NJS_CNK_OBJECT GatePanelObject;

char shared_miu_chunk_object_miu128_ig001_texture_name[13] __attribute__((aligned(4))) = "miu128_ig001";

char shared_miu_chunk_object_miu128_ig003_texture_name[13] __attribute__((aligned(4))) = "miu128_ig003";

char shared_miu_chunk_object_miu128_ig011_texture_name[13] __attribute__((aligned(4))) = "miu128_ig011";

char shared_miu_chunk_object_miu64_ig001_texture_name[12] __attribute__((aligned(4))) = "miu64_ig001";

char shared_miu_chunk_object_miu64_ig009_texture_name[12] __attribute__((aligned(4))) = "miu64_ig009";

char shared_miu_chunk_object_miu64_ig012_texture_name[12] __attribute__((aligned(4))) = "miu64_ig012";

char shared_miu_chunk_object_miu64_ig013_texture_name[12] __attribute__((aligned(4))) = "miu64_ig013";

char shared_miu_chunk_object_pr64_5_texture_name[7] __attribute__((aligned(4))) = "pr64_5";

NJS_TEXNAME shared_miu_chunk_object_texture_names[8] = {
#include "assets/stg58D/shared_miu_chunk_object_texture_names.inc"
    { shared_miu_chunk_object_texture_names_fields_0(shared_miu_chunk_object_miu128_ig001_texture_name) },
    { shared_miu_chunk_object_texture_names_fields_1(shared_miu_chunk_object_miu128_ig003_texture_name) },
    { shared_miu_chunk_object_texture_names_fields_2(shared_miu_chunk_object_miu128_ig011_texture_name) },
    { shared_miu_chunk_object_texture_names_fields_3(shared_miu_chunk_object_miu64_ig001_texture_name) },
    { shared_miu_chunk_object_texture_names_fields_4(shared_miu_chunk_object_miu64_ig009_texture_name) },
    { shared_miu_chunk_object_texture_names_fields_5(shared_miu_chunk_object_miu64_ig012_texture_name) },
    { shared_miu_chunk_object_texture_names_fields_6(shared_miu_chunk_object_miu64_ig013_texture_name) },
    { shared_miu_chunk_object_texture_names_fields_7(shared_miu_chunk_object_pr64_5_texture_name) },
};

NJS_TEXLIST GatePanelTextures = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_object_texture_list.inc"
    iron_gate_2p_miu_chunk_object_texture_list_fields_0(shared_miu_chunk_object_texture_names)
};

Sint16 shared_miu_chunk_object_polygon_list[742] = {
ASSET_shared_miu_chunk_object_polygon_list
};

CnkDiffuseStream156 shared_miu_chunk_object_vertex_commands = {
ASSET_shared_miu_chunk_object_vertex_commands
};

NJS_CNK_MODEL shared_miu_chunk_object_chunk_models = {
#include "assets/stg58D/shared_miu_chunk_object_chunk_models.inc"
    shared_miu_chunk_object_chunk_models_fields_0((Sint32*)&shared_miu_chunk_object_vertex_commands, shared_miu_chunk_object_polygon_list)
};

NJS_CNK_OBJECT GatePanelObject = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_object_object.inc"
    iron_gate_2p_miu_chunk_object_object_fields_0(&shared_miu_chunk_object_chunk_models, NULL, NULL)
};

#include "assets/stg11D/miu_chunk_object.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST GatePanelTextures;
extern NJS_TEXLIST GateFrameTextures;
extern NJS_TEXLIST iron_gate_dust_textures_texture_list_bank;
extern NJS_TEXLIST iron_gate_explosion_textures_texture_lists;

NJS_TEXLIST *iron_gate_gate_collision_and_textures_texture_lists[5] = {
#include "assets/stg11D/iron_gate_gate_collision_and_textures_texture_lists.inc"
    iron_gate_gate_collision_and_textures_texture_lists_fields_0(&GatePanelTextures, &GateFrameTextures, &iron_gate_dust_textures_texture_list_bank, &iron_gate_explosion_textures_texture_lists),
};

CCL_INFO GateCollision[5] = {
ASSET_GateCollision
};
