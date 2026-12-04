/* Consumed GC field views. Names describe this source; they do not establish
 * historical declarations. Initialized assets and shared runtime storage
 * remain external. */
#include <sa2b_types.h>
#include <OBJECT/city_set_task_boundary_gc.h>
#include <stl/stddef.h>

#include <MAIN/scene_draw_api.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef task SavepointTask;
typedef struct SavepointWork SavepointWork;
typedef task_exec SavepointCallback;
struct SavepointWork {
    u32 opaqueWordBeforeAngleX;
    s32 angleX;
    s32 angleY;
    s32 angleZ;
    s32 velocityX;
    s32 velocityY;
    u32 opaqueWordBeforeLeft;
    SavepointTask *left, *right;
    f32 frame;
    s32 countdown[2];
    s16 counters[2];
    s16 savedByte1B[2];
    s16 savedByte1C[2];
};
typedef struct SavepointPlayerWork {
    u8 opaqueValuesBeforeFlags[0x10];
    s16 flags;
    u8 opaqueValuesBeforeVelocity[0x52];
    NJS_VECTOR velocity;
} SavepointPlayerWork;
typedef struct SavepointGlobalState {
    u8 opaqueValuesBeforeByte1B[0x1B];
    u8 byte1B;
    u8 byte1C;
    u8 byte1D;
    s8 byte1E;
    u8 opaqueValuesBeforeByte23[4];
    s8 byte23;
    u8 opaqueValuesBeforeCount6E[0x4A];
    s16 count6E;
    u8 opaqueValuesAfterCount6E[0x80];
} SavepointGlobalState;
typedef struct SavepointCounter {
    u8 opaqueValuesBeforeCount[0x10];
    s16 count;
} SavepointCounter;
typedef struct SavepointNumberDraw {
    u8 flags;
    u8 format;
    u16 unused02;
    s32 maximum;
    s32 number;
    NJS_POINT3 position;
    f32 scale;
    u32 color;
} SavepointNumberDraw;
extern NJS_CNK_MODEL SavepointBodyChunkModel;
extern NJS_CNK_MODEL SavepointPositiveYawChunkModel;
extern NJS_CNK_MODEL SavepointNegativeYawChunkModel;
extern NJS_CNK_OBJECT SavepointPositiveYawPositionObject;
extern NJS_CNK_OBJECT SavepointNegativeYawPositionObject;
extern ChunkMaterialAnimationGC savepointPositiveYawUvAnimationKeys;
extern ChunkMaterialAnimationGC savepointNegativeYawUvAnimationKeys;
extern CCL_INFO shared_chunk_model_and_texture_data_collision_shapes[1];
extern BOOL CCL_Init(SavepointTask *, CCL_INFO *, s32, u8);
#define SAVEPOINT_OBJECT_POSITION(object) ((object).pos)

extern SavepointWork *SavepointCurrentWork;
extern SavepointGlobalState sa2GameState;
extern taskwk *playertwp[];
extern SavepointPlayerWork *playerpwp[];
extern SavepointCounter *stageSavedState;
extern s32 CurrentCameraNumber;
extern s32 activeCameraViewCount;
extern s32 DisableObjectFog;
extern f32 SavepointTimeNumberScale;
extern f32 SavepointTimeSeparatorXStep;
extern f32 SavepointTimeSecondNumberXStep;
extern u32 SavepointTimeNumberColor;
extern NJS_TEXLIST savepoint_body_texture_list;

extern s32 CheckRangeOut(SavepointTask *);
extern void DeadOut(SavepointTask *);
extern SavepointTask *CreateChildTask(u16, SavepointCallback, SavepointTask *);
extern s32 GetStagePlayerCharacter(s32);
extern void SetNoRevive(SavepointTask *);
extern s32 CheckFlag0x40(SavepointTask *);
extern void SetFlag0x40(SavepointTask *);
extern void SaveRenderViewport(void);
extern void ResetRenderViewport(void);
extern void RestoreRenderViewport(void);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void DrawStageNumber(const SavepointNumberDraw *);
extern void syFree(void *);
extern void *MAlloc(u32);
extern SavepointTask *CCL_IsHitPlayer(SavepointTask *);
extern s32 IsThisTaskPlayer(SavepointTask *);
extern void SetPlayerCheckpoint(s32, const NJS_POINT3 *, const Angle3 *, u8);
extern s32 SE_Call(s32, const void *, s32, s16);
extern void GetStageTimer(u8 *, u8 *, u8 *);
extern void SetRelLocal(s32, s32);
extern s16 GetRingNumber(s32);
extern void ItemMonitorGiveById(s32, s32);
extern void CCL_Entry(SavepointTask *);
extern f32 fabsf(f32);
extern s32 SubAngle(u32, u32);

void ObjectSavePoint(SavepointTask *);
void SavepointDrawTime(s32, s32, const NJS_POINT3 *);
void savepointExit(SavepointTask *);
void savepointDisplay_dely(SavepointTask *);
void savepointDisplay(SavepointTask *);
SavepointWork *allocSavePoint(void);
void dummyFunc(SavepointTask *);
void initCollidata(taskwk *);
void SavepointUpdateCollision(SavepointTask *, taskwk *);
void SavepointUpdateSpin(SavepointTask *, taskwk *);
void SavepointResetModelFrame(SavepointTask *, taskwk *);
void SavepointUpdateTimeDisplayCountdown(SavepointTask *, taskwk *);
f32 SavepointGetSignedPlayerSpeed(SavepointTask *, taskwk *, s32);

typedef char savepoint_work_size[sizeof(SavepointWork)==0x3C?1:-1];
typedef char savepoint_task_size[sizeof(SavepointTask)==0x50?1:-1];
typedef char savepoint_awp_offset[offsetof(SavepointTask,awp)==0x40?1:-1];
typedef char savepoint_player_velocity[offsetof(SavepointPlayerWork,velocity)==0x64?1:-1];
typedef char savepoint_state_counter[offsetof(SavepointGlobalState,count6E)==0x6E?1:-1];
typedef char savepoint_number_size[sizeof(SavepointNumberDraw)==0x20?1:-1];
#include "assets/stg58D/savepoint_models.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[82];
    Uint32 end;
} CnkNormalStream82;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44)==1068)?1:-1];
typedef char CheckSize_CnkNormalStream82[(sizeof(CnkNormalStream82)==1980)?1:-1];
extern char iron_gate_2p_savepoint_models_sikake_01_128_name[14];
extern NJS_TEXNAME iron_gate_2p_savepoint_models_texture_names[1];
extern NJS_TEXLIST savepoint_body_texture_list;
extern Sint16 iron_gate_2p_savepoint_negative_yaw_chunk_model_polygon_commands[396];
extern CnkNormalStream44 iron_gate_2p_savepoint_models_vertices_01;
extern NJS_CNK_MODEL SavepointNegativeYawChunkModel;
extern NJS_CNK_OBJECT SavepointNegativeYawPositionObject;
extern Sint16 iron_gate_2p_savepoint_positive_yaw_chunk_model_polygon_commands[396];
extern CnkNormalStream44 iron_gate_2p_savepoint_models_vertices_02;
extern NJS_CNK_MODEL SavepointPositiveYawChunkModel;
extern NJS_CNK_OBJECT SavepointPositiveYawPositionObject;
extern Sint16 iron_gate_2p_savepoint_body_chunk_model_polygon_commands[846];
extern CnkNormalStream82 iron_gate_2p_savepoint_models_vertices_03;
extern NJS_CNK_MODEL SavepointBodyChunkModel;

char iron_gate_2p_savepoint_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME iron_gate_2p_savepoint_models_texture_names[1] = {
#include "assets/stg58D/iron_gate_2p_savepoint_models_texture_names.inc"
    { iron_gate_2p_savepoint_models_texture_names_fields_0(iron_gate_2p_savepoint_models_sikake_01_128_name) },
};

NJS_TEXLIST savepoint_body_texture_list = {
#include "assets/stg58D/shared_chunk_model_and_texture_data_texture_lists_copy.inc"
    shared_chunk_model_and_texture_data_texture_lists_copy_fields_0(iron_gate_2p_savepoint_models_texture_names)
};

Sint16 iron_gate_2p_savepoint_negative_yaw_chunk_model_polygon_commands[396] = {
ASSET_lbl_58_data_5F9E4
};

CnkNormalStream44 iron_gate_2p_savepoint_models_vertices_01 = {
ASSET_iron_gate_2p_savepoint_models_vertices_01
};

NJS_CNK_MODEL SavepointNegativeYawChunkModel = {
#include "assets/stg58D/shared_chunk_model_and_texture_data_chunk_models_copy_1.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_1_fields_0((Sint32*)&iron_gate_2p_savepoint_models_vertices_01, iron_gate_2p_savepoint_negative_yaw_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT SavepointNegativeYawPositionObject = {
#include "assets/stg58D/shared_chunk_model_and_texture_data_chunk_objects_copy_1.inc"
    shared_chunk_model_and_texture_data_chunk_objects_copy_1_fields_0(&SavepointNegativeYawChunkModel, NULL, NULL)
};

Sint16 iron_gate_2p_savepoint_positive_yaw_chunk_model_polygon_commands[396] = {
ASSET_lbl_58_data_60178
};

CnkNormalStream44 iron_gate_2p_savepoint_models_vertices_02 = {
ASSET_iron_gate_2p_savepoint_models_vertices_02
};

NJS_CNK_MODEL SavepointPositiveYawChunkModel = {
#include "assets/stg58D/shared_chunk_model_and_texture_data_chunk_models_copy_2.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_2_fields_0((Sint32*)&iron_gate_2p_savepoint_models_vertices_02, iron_gate_2p_savepoint_positive_yaw_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT SavepointPositiveYawPositionObject = {
#include "assets/stg58D/shared_chunk_model_and_texture_data_chunk_objects_copy_2.inc"
    shared_chunk_model_and_texture_data_chunk_objects_copy_2_fields_0(&SavepointPositiveYawChunkModel, NULL, &SavepointNegativeYawPositionObject)
};

Sint16 iron_gate_2p_savepoint_body_chunk_model_polygon_commands[846] = {
ASSET_lbl_58_data_6090C
};

CnkNormalStream82 iron_gate_2p_savepoint_models_vertices_03 = {
ASSET_iron_gate_2p_savepoint_models_vertices_03
};

NJS_CNK_MODEL SavepointBodyChunkModel = {
#include "assets/stg58D/shared_chunk_model_and_texture_data_chunk_models_copy_3.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_3_fields_0((Sint32*)&iron_gate_2p_savepoint_models_vertices_03, iron_gate_2p_savepoint_body_chunk_model_polygon_commands)
};

#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][10];
} IronGateTwoPlayerSavepointFirstUvStrip0;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][6];
} IronGateTwoPlayerSavepointFirstUvStrip1;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][3];
} IronGateTwoPlayerSavepointFirstUvStrip2;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][8];
} IronGateTwoPlayerSavepointFirstUvStrip3;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][4];
} IronGateTwoPlayerSavepointFirstUvStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][5];
} IronGateTwoPlayerSavepointFirstUvStrip5;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][20];
} IronGateTwoPlayerSavepointFirstUvStrip6;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][9];
} IronGateTwoPlayerSavepointFirstUvStrip7;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][7];
} IronGateTwoPlayerSavepointFirstUvStrip8;
typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    IronGateTwoPlayerSavepointFirstUvStrip0 strip0;
    IronGateTwoPlayerSavepointFirstUvStrip1 strip1;
    IronGateTwoPlayerSavepointFirstUvStrip2 strip2;
    IronGateTwoPlayerSavepointFirstUvStrip3 strip3;
    IronGateTwoPlayerSavepointFirstUvStrip4 strip4;
    IronGateTwoPlayerSavepointFirstUvStrip5 strip5;
    IronGateTwoPlayerSavepointFirstUvStrip6 strip6;
    IronGateTwoPlayerSavepointFirstUvStrip7 strip7;
    IronGateTwoPlayerSavepointFirstUvStrip8 strip8;
} IronGateTwoPlayerSavepointFirstUvProgram;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][10];
} IronGateTwoPlayerSavepointSecondUvStrip0;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][9];
} IronGateTwoPlayerSavepointSecondUvStrip1;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][4];
} IronGateTwoPlayerSavepointSecondUvStrip2;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][7];
} IronGateTwoPlayerSavepointSecondUvStrip3;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][20];
} IronGateTwoPlayerSavepointSecondUvStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][3];
} IronGateTwoPlayerSavepointSecondUvStrip5;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][8];
} IronGateTwoPlayerSavepointSecondUvStrip6;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][5];
} IronGateTwoPlayerSavepointSecondUvStrip7;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][6];
} IronGateTwoPlayerSavepointSecondUvStrip8;
typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    IronGateTwoPlayerSavepointSecondUvStrip0 strip0;
    IronGateTwoPlayerSavepointSecondUvStrip1 strip1;
    IronGateTwoPlayerSavepointSecondUvStrip2 strip2;
    IronGateTwoPlayerSavepointSecondUvStrip3 strip3;
    IronGateTwoPlayerSavepointSecondUvStrip4 strip4;
    IronGateTwoPlayerSavepointSecondUvStrip5 strip5;
    IronGateTwoPlayerSavepointSecondUvStrip6 strip6;
    IronGateTwoPlayerSavepointSecondUvStrip7 strip7;
    IronGateTwoPlayerSavepointSecondUvStrip8 strip8;
} IronGateTwoPlayerSavepointSecondUvProgram;

size_assert(IronGateTwoPlayerSavepointFirstUvProgram, 616);
size_assert(IronGateTwoPlayerSavepointSecondUvProgram, 616);
size_assert(UVCHANGEINFO, 36);

IronGateTwoPlayerSavepointFirstUvProgram iron_gate_2p_savepoint_models_uvprogram_lbl_58_data_6177_c = {
ASSET_iron_gate_2p_savepoint_models_uvprogram_c
};

#include <include/MAIN/chunk_texture_animation.h>

ChunkMaterialAnimationGC savepointPositiveYawUvAnimationKeys = {
#include "assets/stg58D/shared_chunk_model_and_texture_data_resource_payload_1.inc"
    shared_chunk_model_and_texture_data_resource_payload_1_fields_0(NULL, (const ChunkAnimationKeys *)&iron_gate_2p_savepoint_models_uvprogram_lbl_58_data_6177_c, NULL, NULL, NULL)
};

IronGateTwoPlayerSavepointSecondUvProgram iron_gate_2p_savepoint_models_uvprogram_lbl_58_data_61_a08 = {
ASSET_iron_gate_2p_savepoint_models_uvprogram_a08
};

ChunkMaterialAnimationGC savepointNegativeYawUvAnimationKeys = {
#include "assets/stg58D/shared_chunk_model_and_texture_data_resource_payload_2.inc"
    shared_chunk_model_and_texture_data_resource_payload_2_fields_0(NULL, (const ChunkAnimationKeys *)&iron_gate_2p_savepoint_models_uvprogram_lbl_58_data_61_a08, NULL, NULL, NULL)
};

CCL_INFO shared_chunk_model_and_texture_data_collision_shapes[1] = {
ASSET_shared_chunk_model_and_texture_data_collision_shapes
};

Float SavepointTimeNumberScale =
ASSET_SavepointTimeNumberScale
;
Float SavepointTimeSeparatorXStep =
ASSET_SavepointTimeSeparatorXStep
;
Float SavepointTimeSecondNumberXStep =
ASSET_SavepointTimeSecondNumberXStep
;

SavepointWork *SavepointCurrentWork __attribute__((aligned(8)));


#include "assets/stg06D/savepoint.inc"
#include "assets/stg13D/savepoint.inc"


u32 SavepointTimeNumberColor = ASSET_SavepointTimeNumberColor;

// TODO: The delayed display forms the countdown address in a different order.

void ObjectSavePoint(SavepointTask *tp)
{
    taskwk *twp = tp->twp;

    if (CheckRangeOut(tp) != 0) {
        return;
    }
    SavepointCurrentWork = (SavepointWork *)tp->awp->work.ptr[0];
    switch (twp->mode) {
    case 0:
        if (sa2GameState.byte23 == 3) {
            DeadOut(tp);
            return;
        }
        twp->mode = 1;
        tp->awp->work.ptr[0] = allocSavePoint();
        SavepointCurrentWork = (SavepointWork *)tp->awp->work.ptr[0];
        tp->dest = savepointExit;
        tp->disp = savepointDisplay;
        tp->disp_dely = savepointDisplay_dely;
        SavepointCurrentWork->left = CreateChildTask(2, dummyFunc, tp);
        SavepointCurrentWork->right = CreateChildTask(2, dummyFunc, tp);
        CCL_Init(tp, shared_chunk_model_and_texture_data_collision_shapes, 1, 4);
        initCollidata(twp);
        SavepointCurrentWork->angleX = 0x4000;
        SavepointCurrentWork->angleY = -0x4000;
        if ((u32)GetStagePlayerCharacter(0) <= 1U && sa2GameState.byte1E != 0) {
            twp->btimer = (u8)twp->ang.y;
        } else {
            twp->btimer = 0;
        }
        if (tp->ocp) {
            SetNoRevive(tp);
            if (CheckFlag0x40(tp)) {
                SavepointCurrentWork->angleX = 0;
                twp->mode = 3;
            }
        }
        break;
    case 1:
        SavepointUpdateCollision(tp, twp);
        break;
    case 2:
        SavepointUpdateCollision(tp, twp);
        SavepointUpdateSpin(tp, twp);
        SavepointResetModelFrame(tp, twp);
        SavepointUpdateTimeDisplayCountdown(tp, twp);
        break;
    case 3:
        SavepointCurrentWork->frame = 1.0f;
        SavepointUpdateCollision(tp, twp);
        SavepointUpdateTimeDisplayCountdown(tp, twp);
        break;
    case 4:
        break;
    case 5:
    default:
        DeadOut(tp);
        break;
    }
}

void SavepointDrawTime(s32 firstNumber, s32 secondNumber, const NJS_POINT3 *position)
{
    SavepointNumberDraw draw;

    draw.flags = 0x49;
    draw.format = 0;
    draw.unused02 = 0;
    draw.maximum = 99;
    draw.number = firstNumber;
    draw.position.x = position->x;
    draw.position.y = position->y;
    draw.position.z = 0.0f;
    draw.scale = SavepointTimeNumberScale;
    draw.color = SavepointTimeNumberColor;
    if (sa2GameState.byte1E != 0) {
        SaveRenderViewport();
        ResetRenderViewport();
    }
    njDisableFog();
    gjSetFog();
    DrawStageNumber(&draw);
    draw.position.x += SavepointTimeSeparatorXStep;
    draw.maximum = 0;
    draw.number = 0;
    draw.flags = 0x21;
    DrawStageNumber(&draw);
    draw.position.x += SavepointTimeSecondNumberXStep;
    draw.flags = 0x49;
    draw.maximum = 60;
    draw.number = secondNumber;
    DrawStageNumber(&draw);
    njEnableFog();
    gjSetFog();
    if (sa2GameState.byte1E != 0) {
        RestoreRenderViewport();
    }
}

void savepointExit(SavepointTask *tp)
{
    if (tp->awp->work.ptr[0]) {
        syFree(tp->awp->work.ptr[0]);
        tp->awp->work.ptr[0] = NULL;
    }
}

void savepointDisplay_dely(SavepointTask *tp)
{
    taskwk *twp = tp->twp;
    SavepointWork *record;
    s32 index;
    s32 count;
    u8 *cursorBytes;
    s32 *countdown;
    NJS_POINT3 position;
    if (sa2GameState.byte1E != 0)
        return;
    if (playertwp[1])
        return;
    record = SavepointCurrentWork;
    if (!record)
        return;
    if (twp->mode != 2 && twp->mode != 3)
        return;
    index = CurrentCameraNumber;
    cursorBytes = (u8 *)record + index * sizeof(*countdown);
    countdown = (s32 *)(cursorBytes += offsetof(SavepointWork, countdown));
    if (*countdown <= 0)
        return;
    count = activeCameraViewCount;
    if (count <= 0)
        return;
    position.x = (640.0f / count) * (1.0f + index) - 135.0f;
    position.y = 430.0f;
    position.z = 0.0f;
    /* The timer blinks during its first 120 frames, then stays visible. */
    switch ((300 - *countdown) / 10) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 8:
    case 10:
    default:
        SavepointDrawTime(record->savedByte1B[index], record->savedByte1C[index], &position);
        break;
    case 1:
    case 3:
    case 5:
    case 7:
    case 9:
    case 11:
        break;
    }
}

void savepointDisplay(SavepointTask *tp)
{
    taskwk *twp = tp->twp;
    SavepointCurrentWork = (SavepointWork *)tp->awp->work.ptr[0];
    njPushMatrix(0);
    njTranslateV(0, &twp->pos);
    njRotateZ(0, twp->ang.z);
    njRotateX(0, twp->ang.x);
    njRotateY(0, twp->ang.y & 0xFF00);
    njSetTexture(&savepoint_body_texture_list);
    njCnkDrawDirectModel(&SavepointBodyChunkModel);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    njPushMatrix(0);
    njTranslateV(0, &SAVEPOINT_OBJECT_POSITION(SavepointPositiveYawPositionObject));
    njRotateY(0, SavepointCurrentWork->angleY);
    njRotateX(0, SavepointCurrentWork->angleX);
    InterpolateChunkUVKeys(&SavepointPositiveYawChunkModel,
                           &savepointPositiveYawUvAnimationKeys,
                           SavepointCurrentWork->frame);
    njCnkDrawDirectModel(&SavepointPositiveYawChunkModel);
    njPopMatrix(1);
    njTranslateV(0, &SAVEPOINT_OBJECT_POSITION(SavepointNegativeYawPositionObject));
    njRotateY(0, (s32)(0u - (u32)SavepointCurrentWork->angleY));
    njRotateX(0, SavepointCurrentWork->angleX);
    InterpolateChunkUVKeys(&SavepointNegativeYawChunkModel,
                           &savepointNegativeYawUvAnimationKeys,
                           SavepointCurrentWork->frame);
    njCnkDrawDirectModel(&SavepointNegativeYawChunkModel);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrix(1);
}

SavepointWork *allocSavePoint(void)
{
    SavepointWork *record = MAlloc(sizeof(SavepointWork));
    u8 *bytes = (u8 *)record;
    u32 i;
    for (i = 0; i < sizeof(SavepointWork); ++i)
        bytes[i] = 0;
    return record;
}

void dummyFunc(SavepointTask *tp)
{
}

static NJS_VECTOR vec[2] = {ASSET_vec};

void initCollidata(taskwk *twp)
{
    NJS_VECTOR rightOffset;
    NJS_VECTOR leftOffset;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateZ(0, twp->ang.z);
    njRotateX(0, twp->ang.x);
    njRotateY(0, twp->ang.y & 0xFF00);
    njCalcVector(0, &vec[0], &leftOffset);
    njCalcVector(0, &vec[1], &rightOffset);
    njPopMatrixEx();
    SavepointCurrentWork->left->twp->pos.x += leftOffset.x;
    SavepointCurrentWork->left->twp->pos.y += leftOffset.y;
    SavepointCurrentWork->left->twp->pos.z += leftOffset.z;
    SavepointCurrentWork->right->twp->pos.x += rightOffset.x;
    SavepointCurrentWork->right->twp->pos.y += rightOffset.y;
    SavepointCurrentWork->right->twp->pos.z += rightOffset.z;
}

void SavepointUpdateCollision(SavepointTask *tp, taskwk *twp)
{
    SavepointTask *player;
    s32 index;
    s16 rings;
    u8 byte1B;
    u8 byte1C;
    u8 byte1D;
    SavepointCurrentWork->left->twp->ang.x =
        (s32)((u32)SavepointCurrentWork->angleX + (u32)twp->ang.x);
    SavepointCurrentWork->left->twp->ang.y =
        (s32)((u32)(twp->ang.y & 0xFF00) - (u32)SavepointCurrentWork->angleY);
    SavepointCurrentWork->left->twp->ang.z =
        (s32)((u32)SavepointCurrentWork->angleZ + (u32)twp->ang.z);
    SavepointCurrentWork->right->twp->ang.x =
        (s32)((u32)SavepointCurrentWork->angleX + (u32)twp->ang.x);
    SavepointCurrentWork->right->twp->ang.y =
        (s32)((u32)SavepointCurrentWork->angleY + (u32)(twp->ang.y & 0xFF00));
    SavepointCurrentWork->right->twp->ang.z =
        (s32)((u32)SavepointCurrentWork->angleZ + (u32)twp->ang.z);
    if (twp->mode == 1) {
        player = CCL_IsHitPlayer(tp);
        if (player && IsThisTaskPlayer(player) != -1 && !player->ptp) {
            index = IsThisTaskPlayer(player);
            twp->mode = 2;
            SavepointCurrentWork->velocityY =
                (s32)(182.04445f * (10.0f * SavepointGetSignedPlayerSpeed(tp, twp, index)));
            SavepointCurrentWork->countdown[index] = 300;
            SetPlayerCheckpoint(index, &playertwp[index]->pos, &playertwp[index]->ang, twp->btimer);
            SetFlag0x40(tp);
            SE_Call(0x1001, 0, 0, 0);
            GetStageTimer(&byte1B, &byte1C, &byte1D);
            SavepointCurrentWork->savedByte1B[index] = (s8)byte1B;
            SavepointCurrentWork->savedByte1C[index] = (s8)byte1C;
            SetRelLocal(index, 3);
            rings = GetRingNumber(index);
            if (rings >= 90) {
                if ((playerpwp[index]->flags & 1) || (playerpwp[index]->flags & 2))
                    ItemMonitorGiveById(index, 6);
                else
                    ItemMonitorGiveById(index, 3);
            } else if (rings >= 80)
                ItemMonitorGiveById(index, 8);
            else if (rings >= 60) {
                ItemMonitorGiveById(index, 1);
                sa2GameState.count6E += 20;
                stageSavedState->count += 20;
            } else if (rings >= 40) {
                ItemMonitorGiveById(index, 0);
                sa2GameState.count6E += 10;
                stageSavedState->count += 10;
            } else if (rings >= 20) {
                ItemMonitorGiveById(index, 2);
                sa2GameState.count6E += 5;
                stageSavedState->count += 5;
            }
        }
    }
    CCL_Entry(tp);
}

void SavepointUpdateSpin(SavepointTask *tp, taskwk *twp)
{
    struct {
        u16 x;
        u16 y;
    } angle;
    Angle3 velocity;
    NJS_POINT2 drive;
    NJS_VECTOR dampedVelocity;
    s32 yawSpeedAbs;
    s32 i;

    angle.x = (u16)SavepointCurrentWork->angleX;
    angle.y = (u16)SavepointCurrentWork->angleY;
    velocity.x = (s16)(u16)SavepointCurrentWork->velocityX;
    velocity.y = (u16)SavepointCurrentWork->velocityY;

    angle.x += velocity.x;
    angle.y += velocity.y;
    drive.y = (s16)velocity.y;
    dampedVelocity.y = 0.995f * drive.y;
    velocity.y = (s32)dampedVelocity.y;
    yawSpeedAbs = (s32)fabsf((s16)velocity.y);

    if ((s16)yawSpeedAbs < 3640) {
        s32 signedPitch = (s16)angle.x;
        s16 foldedPitch;

        if (signedPitch > 0x2000) {
            foldedPitch = 0x47D2 - signedPitch;
        } else {
            foldedPitch = angle.x;
        }
        drive.x = foldedPitch;
        dampedVelocity.x = (0.1f * drive.x) * (3640 - (s16)yawSpeedAbs) / 8192.0f;
        velocity.x = -(s32)dampedVelocity.x;
    }

    SavepointCurrentWork->angleX = (s16)angle.x;
    SavepointCurrentWork->angleY = (s16)angle.y;
    SavepointCurrentWork->velocityX = (s16)velocity.x;
    SavepointCurrentWork->velocityY = (s16)velocity.y;

    if ((s16)velocity.x == 0 && (s16)velocity.y == 0) {
        twp->mode = 3;
    } else {
        for (i = 0; i < 2; ++i) {
            if (SavepointCurrentWork->counters[i] < 3) {
                ++SavepointCurrentWork->counters[i];
            }
        }
    }
}

void SavepointResetModelFrame(SavepointTask *tp, taskwk *twp)
{
    SavepointCurrentWork->frame = 1.0f;
}

void SavepointUpdateTimeDisplayCountdown(SavepointTask *tp, taskwk *twp)
{
    s32 i;
    for (i = 0; i < 2; ++i)
        if (SavepointCurrentWork->countdown[i] > 0)
            --SavepointCurrentWork->countdown[i];
}

f32 SavepointGetSignedPlayerSpeed(SavepointTask *tp, taskwk *twp, s32 index)
{
    f32 speed = njScalor(&playerpwp[index]->velocity);
    s32 angle = SubAngle(0x4000u - (u32)playertwp[index]->ang.y, (u32)twp->ang.y & 0xFF00u);
    if ((s32)fabsf((f32)angle) > 0x4000)
        return -speed;
    return speed;
}
