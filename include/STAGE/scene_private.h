#ifndef STG37_SCENE_PRIVATE_H
#define STG37_SCENE_PRIVATE_H
#include <sa2b_types.h>
#include <stddef.h>
/* Background scene rendering and task controls. */
#include <samt/core.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/c_colli.h>
#include "OBJECT/gc_mobile_land_api.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmotion.h>

extern double __frsqrte(double);
/* SDK scalar rounding; Original sqrtf is a weak function. */
#include <include/MAIN/chunk_texture_animation.h>


typedef NJS_POINT3 Vec3;
typedef NJS_CNK_MODEL ChunkModel;
typedef NJS_CNK_OBJECT Object;
typedef NJS_CNK_MODEL Model;

/* Canonical Native game-state flags at A0. */
#define SCENE_FLAGS ((s32)sa2GameState.playerStatus.playerFlags[0])
#define CLOCK sa2GameState.stageFrameCount
extern void DrawModelAtChildTransforms(ChunkModel *,Object *,int);
extern void DrawSceneChildrenWithUVFrames(ChunkModel *,Object *,unsigned,int);
extern void DrawChildrenWithAnimatedUV(Object *,unsigned,int);
extern void DrawChildrenWithTextureIndex(Object *,int,int);
extern void DrawSceneObjectWithTextureIndex(Object *,int,int);
extern void DrawChunkModelColorMultiply(Model *,u32);
/* Reuse the actual current Main provider signatures. */
extern s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
extern void njCnkDrawDirectMotion(NJS_CNK_OBJECT *,NJS_MOTION *,Float);

extern void gjSetRenderControlMask(u32,u32);
extern void gjSetChunkBlendFlags(s32);
extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void __njColorBlendingMode(int,int);

extern NJS_TEXLIST cannons_core_rouge_scene_texture_list_01;
extern NJS_TEXLIST cannons_core_rouge_scene_texture_list_05;
extern NJS_TEXLIST cannons_core_rouge_ninja_texture_list;
extern NJS_TEXLIST cannons_core_rouge_sdk_scene_texture_list_05;
extern NJS_TEXLIST CcPoisonTextures;
extern NJS_TEXLIST cannons_core_rouge_sdk_scene_texture_list_06;
extern NJS_TEXLIST cannons_core_rouge_sdk_scene_texture_list_07;
extern NJS_TEXLIST cannons_core_rouge_sdk_scene_texture_list_08;
extern NJS_TEXLIST cannons_core_rouge_sdk_scene_texture_list_09;
extern NJS_TEXLIST Stg37SuimenanimTextures;
extern NJS_TEXLIST Stg37Suimenanim2Textures;
extern NJS_TEXLIST cannons_core_rouge_scene_texture_list_07;
extern NJS_TEXLIST cannons_core_rouge_scene_texture_list_02;
extern Model cannons_core_rouge_scene_model_01;
extern Object cannons_core_rouge_scene_object_43;
extern Object cannons_core_rouge_scene_object_46;
extern Object cannons_core_rouge_sdk_scene_object_13;
extern Object cannons_core_rouge_sdk_scene_object_08;
extern Object cannons_core_rouge_sdk_scene_object_19;
extern Object cannons_core_rouge_sdk_scene_object_17;
extern Object cannons_core_rouge_sdk_scene_object_22;
extern Object cannons_core_rouge_sdk_scene_object_24;
extern Object cannons_core_rouge_sdk_scene_object_27;
extern Object cannons_core_rouge_sdk_scene_object_29;
extern Object cannons_core_rouge_sdk_scene_object_32;
extern Object cannons_core_rouge_scene_object_47;
extern Object cannons_core_rouge_scene_object_48;
extern Object cannons_core_rouge_ninja_object_02;
extern Object cannons_core_rouge_ninja_object_01;
extern Object cannons_core_rouge_scene_object_23;
extern Object cannons_core_rouge_scene_object_36;
extern Object *cannons_core_rouge_scene_render_tables_object_table[32];
extern ChunkModel cannons_core_rouge_sdk_scene_model_132;
extern ChunkModel cannons_core_rouge_sdk_scene_model_181;
extern ChunkModel *cannons_core_rouge_scene_render_tables_model_table_04[16];
extern ChunkModel *cannons_core_rouge_scene_render_tables_model_table_05[16];
extern ChunkModel *cannons_core_rouge_scene_render_tables_model_table_06[16];
extern ChunkModel *cannons_core_rouge_scene_render_tables_model_table_03[20];
extern NJS_CNK_OBJECT cannons_core_rouge_ninja_object_10;
extern NJS_CNK_MODEL cannons_core_rouge_ninja_01_model;
extern NJS_MOTION cannons_core_rouge_ninja_motion;
extern ChunkMaterialAnimationGC cannons_core_rouge_scene_chunk_material_animation;


#include <samt/sonic/task/taskwk.h>
#include <samt/ninja/njmath.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
extern Float sqrtf(Float);
extern Float fabsf(Float);
extern Float CalcPointSegmentDistanceSquared(const NJS_POINT3 *,const NJS_LINE *,NJS_POINT3 *);
/* Original-only pointer table exposes the actual leading position vector. */
extern const camposwk *pCameraLocations[];
extern s32 CurrentCameraNumber;
extern Float cannons_core_rouge_bg_exec_range_threshold;
extern Float cannonscorerouge_background_scene_callbacks_float_value;
extern s32 cannonscorerouge_background_scene_callbacks_word_values;
extern s32 cannonscorerouge_background_scene_callbacks_word_values_2;
extern s8 SE_CallTimed(s32,const void *,s32,s32,s16);
extern void SE_SetVoiceVolume(const void *,s32,s8);
int AlignSceneTextureCoordinate(int);
void DrawChunkWithUVOffset(ChunkModel *,int,int);
void CreateLowSceneBillboard(void);
void CreateHighSceneBillboard(void);
typedef struct BillboardWork {
    u32 lastFrame;
    /* Signed comparisons and unsigned Native word updates share storage. */
    union {
        s32 texture;
        u32 textureWord;
    };
    union {
        s32 age;
        u32 ageWord;
    };
    Float ceiling;
    NJS_VECTOR velocity;
    Float scale;
} BillboardWork;
typedef char BillboardWorkSize[sizeof(BillboardWork)==32?1:-1];
#define BILLBOARD(tp) ((BillboardWork *)(tp)->awp)
extern void *MAlloc(u32 bytes);
extern void syFree(void *memory);

extern NJS_TEXLIST cannons_core_rouge_sdk_scene_texture_list_10;
extern NJS_CNK_MODEL *cannons_core_rouge_scene_render_tables_model_table_07[60];
extern char BubbleExecTaskName[];
extern Float cannonscorerouge_background_scene_callbacks_float_value_2;
extern Float cannonscorerouge_background_scene_callbacks_float_value_4;
extern Float cannonscorerouge_background_scene_callbacks_float_value_5;
extern Float cannonscorerouge_background_scene_callbacks_float_value_3;
extern s32 cannonscorerouge_background_scene_callbacks_word_values_3;
extern s32 cannonscorerouge_background_scene_callbacks_word_values_4;
void AshibaBrokenPartsExec_Destroy(task *);
void BubbleExec(task *);
void BubbleExec_Display(task *);



/* The scene stores actual child-task pointers in its opaque any/motion slots. */
#define CHILD_ANY(tp) ((task *)(tp)->awp)
#define CHILD_MOTION(tp) ((task *)(tp)->mwp)
typedef struct TriggerWork {int state;} TriggerWork;
extern char PoisonColiTaskName[];
extern char FallColiTaskName[];
extern char BgAnimeExecTaskName[];
extern CCL_INFO cannons_core_rouge_scene_render_tables_collision_shapes_01;
extern CCL_INFO cannons_core_rouge_scene_render_tables_collision_shapes_02;
extern int scene_camera_and_light_state_word_state;
extern s32 cannonscorerouge_background_scene_callbacks_word_values_5;
extern s32 cannonscorerouge_background_scene_callbacks_word_values_6;
extern s32 cannonscorerouge_background_scene_callbacks_word_values_7;
extern task *cannons_core_rouge_scene_private_task_pointer;
extern camcontwk easySetCameraControls;
extern void DisablePlayerPadRead(s32);
extern void EnablePlayerPadRead(s32);
extern void FinishStageRun(s32);
extern void ClearCameraTaskLevel(s32,s32);
extern OBJ_CAMERAPARAM *PushCameraTaskMode(s32,s32);
extern s32 GetActiveCameraTaskLevel(s32);
extern BOOL SetCameraAdjustMode(s32,s32,s32);
extern s32 voice_play(s32,s32);
extern NJS_TEXLIST cannons_core_rouge_scene_texture_list_04;
extern NJS_TEXLIST cannons_core_rouge_sdk_scene_texture_list_11;
extern NJS_TEXLIST cannons_core_rouge_sdk_scene_texture_list_12;
extern NJS_TEXLIST cannons_core_rouge_sdk_scene_texture_list_13;
extern NJS_TEXLIST cannons_core_rouge_sdk_scene_texture_list_02;
extern NJS_TEXLIST cannons_core_rouge_sdk_scene_texture_list_03;
extern NJS_TEXLIST cannons_core_rouge_sdk_scene_texture_list_01;
extern ChunkModel *cannons_core_rouge_scene_render_tables_model_table_08[];
extern ChunkModel *cannons_core_rouge_scene_render_tables_model_table_09[];
extern ChunkModel *cannons_core_rouge_scene_render_tables_model_table_10[];
extern ChunkModel *cannons_core_rouge_scene_render_tables_model_table_01[60];
extern ChunkModel *cannons_core_rouge_scene_render_tables_model_table_02[60];
extern Object cannons_core_rouge_scene_object_40;
extern Object cannons_core_rouge_sdk_scene_object_33;
extern Object cannons_core_rouge_sdk_scene_object_05;
extern Object cannons_core_rouge_scene_object_05;
extern Object cannons_core_rouge_scene_object_10;
extern Object cannons_core_rouge_sdk_scene_object_04;
extern NJS_OBJECT cannons_core_rouge_sdk_scene_object_01;
extern NJS_OBJECT cannons_core_rouge_sdk_scene_object_02;
extern NJS_OBJECT cannons_core_rouge_sdk_scene_object_03;
extern NJS_CNK_OBJECT cannons_core_rouge_sdk_scene_object_42;
extern NJS_MOTION cannons_core_rouge_scene_rotation_motion_motion;
extern void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
extern unsigned GetModelDistanceFlags(float);
extern void BackgroundCollisionLandDestroy(task *);
extern void BgColiExec(task *);
extern int GetStageSwitchState(int);
/* Actual accepted creator definition in the shared creator13868 source. */
extern task *MessengerActorCreate(NJS_POINT3 *,Angle,s32,s32,s32,task *);
extern char BgCoverOpenExecTaskName[];
extern char BgColiExecTaskName[];
extern s32 cannonscorerouge_background_scene_callbacks_word_values_8;
extern NJS_POINT3 scene_camera_and_light_state_points_state;
extern NJS_POINT3 cannons_core_rouge_scene_private_positions;
void PoisonColi(task *);
void CreatePoisonColi(void);
void FallColi(task *);
void CreateFallColi(void);
void BgAnimeExec(task *);
void BgAnimeExec_Display(task *);
void BgAnimeExec_DisplayDelayed(task *);
void HighwaySignsDestroy(task *);
void BgCoverOpenExec(task *);
void BgCoverOpenExec_Display(task *);
void BgCoverOpenExec_DisplayDelayed(task *);
void DrawOpenCoverModel(void);
void DrawOpenCoverAnimation(void);
void DrawSceneryChildModels(Object *,int);
extern double __frsqrte(double);


size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_CNK_OBJECT,56);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
size_assert(task,80);
size_assert(taskwk,48);
size_assert(ChunkMaterialAnimationGC,36);
size_assert(BillboardWork,32);
size_assert(camposwk,64);
#define SCENE_FIELD(t,m,o,n) static_assert(offsetof(t,m)==(o)); static_assert(sizeof(((t *)0)->m)==(n))
SCENE_FIELD(NJS_CNK_MODEL,vlist,0,4);
SCENE_FIELD(NJS_CNK_MODEL,plist,4,4);
SCENE_FIELD(NJS_CNK_MODEL,center,8,12);
SCENE_FIELD(NJS_CNK_MODEL,r,20,4);
SCENE_FIELD(NJS_CNK_OBJECT,evalflags,0,4);
SCENE_FIELD(NJS_CNK_OBJECT,model,4,4);
SCENE_FIELD(NJS_CNK_OBJECT,pos,8,12);
SCENE_FIELD(NJS_CNK_OBJECT,ang,20,12);
SCENE_FIELD(NJS_CNK_OBJECT,scl,32,12);
SCENE_FIELD(NJS_CNK_OBJECT,child,44,4);
SCENE_FIELD(NJS_CNK_OBJECT,sibling,48,4);
SCENE_FIELD(BillboardWork,lastFrame,0,4);
SCENE_FIELD(BillboardWork,texture,4,4);
SCENE_FIELD(BillboardWork,age,8,4);
SCENE_FIELD(BillboardWork,textureWord,4,4);
SCENE_FIELD(BillboardWork,ageWord,8,4);
SCENE_FIELD(BillboardWork,ceiling,12,4);
SCENE_FIELD(BillboardWork,velocity,16,12);
SCENE_FIELD(BillboardWork,scale,28,4);
SCENE_FIELD(TriggerWork,state,0,4);
SCENE_FIELD(task,awp,64,4);
SCENE_FIELD(task,mwp,56,4);
SCENE_FIELD(task,work.l,76,4);
SCENE_FIELD(task,disp,20,4);
SCENE_FIELD(task,disp_dely,28,4);
SCENE_FIELD(task,dest,24,4);
SCENE_FIELD(taskwk,smode,1,1);
SCENE_FIELD(taskwk,wtimer,6,2);
SCENE_FIELD(taskwk,pos,20,12);
SCENE_FIELD(taskwk,ang,8,12);
SCENE_FIELD(Sa2GameState,timeStopMask,0x37,1);
SCENE_FIELD(Sa2GameState,stageFrameCount,0x7C,4);
SCENE_FIELD(Sa2GameState,playerStatus.playerFlags,0xA0,8);
SCENE_FIELD(camposwk,pos,0,12);
SCENE_FIELD(camposwk,tgt,36,12);

size_assert(NJS_LINE,24);
size_assert(NJS_MOTION,12);
size_assert(camcontwk,64);
SCENE_FIELD(NJS_LINE,px,0,4);
SCENE_FIELD(NJS_LINE,py,4,4);
SCENE_FIELD(NJS_LINE,pz,8,4);
SCENE_FIELD(NJS_LINE,vx,12,4);
SCENE_FIELD(NJS_LINE,vy,16,4);
SCENE_FIELD(NJS_LINE,vz,20,4);
SCENE_FIELD(NJS_MOTION,nbFrame,4,4);
SCENE_FIELD(NJS_CNK_OBJECT,re_quat,52,4);
SCENE_FIELD(camcontwk,tgtmode,0,4);
SCENE_FIELD(camcontwk,pos,12,12);
SCENE_FIELD(camcontwk,tgt,48,12);
SCENE_FIELD(task,twp,52,4);
SCENE_FIELD(task,work.f,76,4);

#undef SCENE_FIELD

#endif
