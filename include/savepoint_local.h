#ifndef SAVEPOINT_LOCAL_H
#define SAVEPOINT_LOCAL_H
/* Consumed GC field views. Names describe this source; they do not establish
 * historical declarations. Initialized assets and shared runtime storage
 * remain external. */
#include <sa2b_types.h>
#include <OBJECT/city_set_task_boundary_gc.h>
#include <stl/stddef.h>

#ifdef SAVEPOINT_TYPED_MATERIAL_RESOURCES
#include <MAIN/scene_draw_api.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/sonic/c_colli/ccl_info.h>
#endif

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
#ifdef SAVEPOINT_TYPED_MATERIAL_RESOURCES
extern NJS_CNK_MODEL SavepointBodyChunkModel;
extern NJS_CNK_MODEL SavepointPositiveYawChunkModel;
extern NJS_CNK_MODEL SavepointNegativeYawChunkModel;
extern NJS_CNK_OBJECT SavepointPositiveYawPositionObject;
extern NJS_CNK_OBJECT SavepointNegativeYawPositionObject;
extern ChunkMaterialAnimationGC savepointPositiveYawUvAnimationKeys;
extern ChunkMaterialAnimationGC savepointNegativeYawUvAnimationKeys;
#ifdef SAVEPOINT_COLLISION_ARRAY
extern CCL_INFO shared_chunk_model_and_texture_data_collision_shapes[1];
#define SAVEPOINT_COLLISION_INFO shared_chunk_model_and_texture_data_collision_shapes
#else
extern CCL_INFO shared_chunk_model_and_texture_data_collision_shapes;
#define SAVEPOINT_COLLISION_INFO (&shared_chunk_model_and_texture_data_collision_shapes)
#endif
extern BOOL CCL_Init(SavepointTask *, CCL_INFO *, s32, u8);
#define SAVEPOINT_OBJECT_POSITION(object) ((object).pos)
#else
/* External model/control types are opaque: callers need pointer identities,
 * while the original draw/morph helper consumes their evidenced prefixes. */
typedef struct SavepointModel SavepointModel;
typedef struct SavepointMorph SavepointMorph;
typedef struct SavepointObjectView {
    u32 flags;
    SavepointModel *model;
    NJS_POINT3 position;
    Angle3 angle;
    NJS_VECTOR scale;
    struct SavepointObjectView *child;
    struct SavepointObjectView *sibling;
} SavepointObjectView;
typedef struct SavepointCollision { u8 bytes[48]; } SavepointCollision;

extern SavepointCollision shared_chunk_model_and_texture_data_collision_shapes;
#define SAVEPOINT_COLLISION_INFO (&shared_chunk_model_and_texture_data_collision_shapes)
extern SavepointModel SavepointBodyChunkModel;
extern SavepointModel SavepointPositiveYawChunkModel;
extern SavepointModel SavepointNegativeYawChunkModel;
extern SavepointObjectView SavepointPositiveYawPositionObject;
extern SavepointObjectView SavepointNegativeYawPositionObject;
extern SavepointMorph savepointPositiveYawUvAnimationKeys;
extern SavepointMorph savepointNegativeYawUvAnimationKeys;
extern s32 CCL_Init(SavepointTask *, const SavepointCollision *, s32, u8);
extern s32 njCnkDrawDirectModel(SavepointModel *);
extern s32 InterpolateChunkUVKeys(SavepointModel *, const SavepointMorph *, f32);
#define SAVEPOINT_OBJECT_POSITION(object) ((object).position)
#endif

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
#ifndef SAVEPOINT_TYPED_MATERIAL_RESOURCES
typedef char savepoint_object_size[sizeof(SavepointObjectView)==0x34?1:-1];
#endif
#endif
