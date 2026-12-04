#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "assets/stg15D/savepoint_models.inc"

#include "sa2b_types.h"
#include <include/MAIN/chunk_texture_animation.h>
#include <OBJECT/chunk_geometry.h>
#include "samt/ninja/njchunk.h"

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
size_assert(CnkNormalVertex, 24);
size_assert(CnkNormalStream44, 1068);
size_assert(CnkNormalStream82, 1980);
extern char weapons_bed_2p_sikake_01_128_label_6[14];
extern NJS_TEXNAME weapons_bed_2p_savepoint_models_texture_names[1];
extern NJS_TEXLIST savepoint_body_texture_list;
extern Sint16 weapons_bed_2p_savepoint_models_signed_halfwords_1[396];
extern CnkNormalStream44 weapons_bed_2p_savepoint_models_vertex_list_1;
extern NJS_CNK_MODEL SavepointNegativeYawChunkModel;
extern NJS_CNK_OBJECT SavepointNegativeYawPositionObject;
extern Sint16 weapons_bed_2p_savepoint_models_signed_halfwords_2[396];
extern CnkNormalStream44 weapons_bed_2p_savepoint_models_vertex_list_2;
extern NJS_CNK_MODEL SavepointPositiveYawChunkModel;
extern NJS_CNK_OBJECT SavepointPositiveYawPositionObject;
extern Sint16 weapons_bed_2p_savepoint_models_signed_halfwords_3[846];
extern CnkNormalStream82 weapons_bed_2p_savepoint_models_vertex_list_3;
extern NJS_CNK_MODEL SavepointBodyChunkModel;

char weapons_bed_2p_sikake_01_128_label_6[14] = "sikake_01_128";

NJS_TEXNAME weapons_bed_2p_savepoint_models_texture_names[1] = {
#include "assets/stg15D/weapons_bed_2p_savepoint_models_texture_names.inc"
    { weapons_bed_2p_savepoint_models_texture_names_fields_0(weapons_bed_2p_sikake_01_128_label_6) },
};

NJS_TEXLIST savepoint_body_texture_list = {
#include "assets/stg15D/shared_chunk_model_and_texture_data_texture_lists_copy.inc"
    shared_chunk_model_and_texture_data_texture_lists_copy_fields_0(weapons_bed_2p_savepoint_models_texture_names)
};

Sint16 weapons_bed_2p_savepoint_models_signed_halfwords_1[396] = {
ASSET_weapons_bed_2p_savepoint_models_signed_halfwords_1
};

CnkNormalStream44 weapons_bed_2p_savepoint_models_vertex_list_1 = {
ASSET_weapons_bed_2p_savepoint_models_vertex_list_1
};

NJS_CNK_MODEL SavepointNegativeYawChunkModel = {
#include "assets/stg15D/shared_chunk_model_and_texture_data_chunk_models_copy_1.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_1_fields_0((Sint32*)&weapons_bed_2p_savepoint_models_vertex_list_1, weapons_bed_2p_savepoint_models_signed_halfwords_1)
};

NJS_CNK_OBJECT SavepointNegativeYawPositionObject = {
#include "assets/stg15D/shared_chunk_model_and_texture_data_chunk_objects_copy_1.inc"
    shared_chunk_model_and_texture_data_chunk_objects_copy_1_fields_0(&SavepointNegativeYawChunkModel, NULL, NULL)
};

Sint16 weapons_bed_2p_savepoint_models_signed_halfwords_2[396] = {
ASSET_weapons_bed_2p_savepoint_models_signed_halfwords_2
};

CnkNormalStream44 weapons_bed_2p_savepoint_models_vertex_list_2 = {
ASSET_weapons_bed_2p_savepoint_models_vertex_list_2
};

NJS_CNK_MODEL SavepointPositiveYawChunkModel = {
#include "assets/stg15D/shared_chunk_model_and_texture_data_chunk_models_copy_2.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_2_fields_0((Sint32*)&weapons_bed_2p_savepoint_models_vertex_list_2, weapons_bed_2p_savepoint_models_signed_halfwords_2)
};

NJS_CNK_OBJECT SavepointPositiveYawPositionObject = {
#include "assets/stg15D/shared_chunk_model_and_texture_data_chunk_objects_copy_2.inc"
    shared_chunk_model_and_texture_data_chunk_objects_copy_2_fields_0(&SavepointPositiveYawChunkModel, NULL, &SavepointNegativeYawPositionObject)
};

Sint16 weapons_bed_2p_savepoint_models_signed_halfwords_3[846] = {
ASSET_weapons_bed_2p_savepoint_models_signed_halfwords_3
};

CnkNormalStream82 weapons_bed_2p_savepoint_models_vertex_list_3 = {
ASSET_weapons_bed_2p_savepoint_models_vertex_list_3
};

NJS_CNK_MODEL SavepointBodyChunkModel = {
#include "assets/stg15D/shared_chunk_model_and_texture_data_chunk_models_copy_3.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_3_fields_0((Sint32*)&weapons_bed_2p_savepoint_models_vertex_list_3, weapons_bed_2p_savepoint_models_signed_halfwords_3)
};

#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][10];
} SavepointFirstUvStrip0;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][6];
} SavepointFirstUvStrip1;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][3];
} SavepointFirstUvStrip2;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][8];
} SavepointFirstUvStrip3;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][4];
} SavepointFirstUvStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][5];
} SavepointFirstUvStrip5;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][20];
} SavepointFirstUvStrip6;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][9];
} SavepointFirstUvStrip7;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][7];
} SavepointFirstUvStrip8;
typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    SavepointFirstUvStrip0 strip0;
    SavepointFirstUvStrip1 strip1;
    SavepointFirstUvStrip2 strip2;
    SavepointFirstUvStrip3 strip3;
    SavepointFirstUvStrip4 strip4;
    SavepointFirstUvStrip5 strip5;
    SavepointFirstUvStrip6 strip6;
    SavepointFirstUvStrip7 strip7;
    SavepointFirstUvStrip8 strip8;
} SavepointFirstUvProgram;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][10];
} SavepointSecondUvStrip0;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][9];
} SavepointSecondUvStrip1;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][4];
} SavepointSecondUvStrip2;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][7];
} SavepointSecondUvStrip3;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][20];
} SavepointSecondUvStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][3];
} SavepointSecondUvStrip5;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][8];
} SavepointSecondUvStrip6;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][5];
} SavepointSecondUvStrip7;
typedef struct {
    Sint16 plistoff;
    Sint16 vertexCount;
    NJS_TEX uv[2][6];
} SavepointSecondUvStrip8;
typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    SavepointSecondUvStrip0 strip0;
    SavepointSecondUvStrip1 strip1;
    SavepointSecondUvStrip2 strip2;
    SavepointSecondUvStrip3 strip3;
    SavepointSecondUvStrip4 strip4;
    SavepointSecondUvStrip5 strip5;
    SavepointSecondUvStrip6 strip6;
    SavepointSecondUvStrip7 strip7;
    SavepointSecondUvStrip8 strip8;
} SavepointSecondUvProgram;

size_assert(SavepointFirstUvProgram, 616);
size_assert(SavepointSecondUvProgram, 616);
size_assert(UVCHANGEINFO, 36);

SavepointFirstUvProgram weapons_bed_2p_savepoint_models_uv_program = {
ASSET_weapons_bed_2p_savepoint_models_uv_program
};

ChunkMaterialAnimationGC savepointPositiveYawUvAnimationKeys = { 0x0u, 60u, 1u, NULL, (const ChunkAnimationKeys *)&weapons_bed_2p_savepoint_models_uv_program, NULL, NULL, NULL, 0, 0 };
#include "assets/stg15D/savepoint_uv_and_coll.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/sonic/c_colli/ccl_info.h"

#define SAVEPOINT_UV_RUN(count) \
    struct { s16 polygonOffset, vertexCount; ChunkAnimationUV keys[2][count]; }

typedef struct {
    s16 stripCount;
    s16 frameCount;
    SAVEPOINT_UV_RUN(10) run01;
    SAVEPOINT_UV_RUN(9) run02;
    SAVEPOINT_UV_RUN(4) run03;
    SAVEPOINT_UV_RUN(7) run04;
    SAVEPOINT_UV_RUN(20) run05;
    SAVEPOINT_UV_RUN(3) run06;
    SAVEPOINT_UV_RUN(8) run07;
    SAVEPOINT_UV_RUN(5) run08;
    SAVEPOINT_UV_RUN(6) run09;
} SavepointUvFrames;
size_assert(SavepointUvFrames, 616);

#undef SAVEPOINT_UV_RUN

SavepointUvFrames weapons_bed_2p_savepoint_uv_and_collision_savepoint_uv_frames_records = {
ASSET_weapons_bed_2p_savepoint_uv_and_collision_savepoint_uv_frames_records
};

ChunkMaterialAnimationGC savepointNegativeYawUvAnimationKeys = {
#include "assets/stg15D/shared_chunk_model_and_texture_data_resource_payload_2.inc"
    shared_chunk_model_and_texture_data_resource_payload_2_fields_0(NULL, (const ChunkAnimationKeys *)&weapons_bed_2p_savepoint_uv_and_collision_savepoint_uv_frames_records, NULL, NULL, NULL)
};

CCL_INFO shared_chunk_model_and_texture_data_collision_shapes = { 0, 3, -80, -32, 0x00000000u, { 0.0f, 6.0f, 1.0f }, 12.0f, 4.0f, 0.5f, 0.0f, 0, 0, 0 };

Float SavepointTimeNumberScale = 0.699999988f;
Float SavepointTimeSeparatorXStep = 32.0f;
Float SavepointTimeSecondNumberXStep = 32.0f;


#include "assets/stg06D/savepoint.inc"
#include "assets/stg13D/savepoint.inc"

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
extern CCL_INFO shared_chunk_model_and_texture_data_collision_shapes;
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
        CCL_Init(tp, (&shared_chunk_model_and_texture_data_collision_shapes), 1, 4);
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
