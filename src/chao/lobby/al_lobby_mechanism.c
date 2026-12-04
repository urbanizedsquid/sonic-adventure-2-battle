#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/c_colli_local.h>
extern f32 chaostglobby_al_lobby_float_value;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
extern NJS_TEXLIST texlist_al_lobby_obj_tex;
extern NJS_TEXANIM chaostglobby_al_lobby_texture_animation_values_02[16];
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_05;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_06;
extern char ALO_LobbyGateDarkExecutorTaskName[];
extern CCL_INFO al_lobby_al_lobby_collision_shapes_02[];
extern s32 chaostglobby_al_lobby_signed_word;
void ALO_LobbyGateDarkExecutor(task *);
void ALO_LobbyGateDarkDisplay(task *);
void AL_ChangeStage(eCHAO_STAGE_NUMBER);
void ApplyIndexedLight(s32);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void __njColorBlendingMode(int, int);
void constant_material_set(f32, f32, f32, f32);
void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);

void ALO_LobbyGateDarkDest(task *tp)
{
}

task *ALO_CreateLobbyDarkGate(NJS_POINT3 *position, int angle)
{
    task *tp = CreateElementalTask(2, 2, ALO_LobbyGateDarkExecutor, ALO_LobbyGateDarkExecutorTaskName);
    if (tp)
    {
        taskwk *work = tp->twp;
        CCL_Init(tp, (CCL_INFO *)al_lobby_al_lobby_collision_shapes_02, chaostglobby_al_lobby_signed_word, 4);
        tp->disp = ALO_LobbyGateDarkDisplay;
        tp->dest = ALO_LobbyGateDarkDest;
        work->pos = *position;
        work->ang.y = angle;
    }
    return tp;
}

void ALO_LobbyGateHeroExecutor(task *tp)
{
    taskwk *work = tp->twp;
    work->wtimer -= 0x100;
    if (CCL_GetHitPlayerTaskWithNum(tp, 0)) AL_ChangeStage(2);
    CCL_Entry(tp);
}

#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_07;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_10;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_11;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_12;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_08;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_09;
void ApplyIndexedLight(s32);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void SetConstantAttrBits(u32, u32);
void OffConstantAttr(u32, u32);
/* Draw the portal, rotating its two wheel models by the task timer. */
void ALO_LobbyGateHeroDisplay(task *tp)
{
    taskwk *work = tp->twp;
    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(&texlist_al_lobby_obj_tex);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njCnkDrawCachedObject(&al_lobby_al_lobby_object_07);
    njCnkDrawCachedObject(&al_lobby_al_lobby_object_10);
    njCnkDrawCachedObject(&al_lobby_al_lobby_object_11);
    SaveControl3D();
    OffControl3D(0x204);
    OnControl3D(0x800);
    SaveConstantAttr();
    SetConstantAttrBits(0, 0x4000);
    OffConstantAttr(0, 0x3A00);
    njPushMatrixEx();
    njTranslateEx(&al_lobby_al_lobby_object_08.pos);
    njRotateY(0, work->wtimer + al_lobby_al_lobby_object_08.ang.y);
    njRotateX(0, al_lobby_al_lobby_object_08.ang.x);
    njCnkCacheDrawModel(al_lobby_al_lobby_object_08.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslateEx(&al_lobby_al_lobby_object_09.pos);
    njRotateY(0, (work->wtimer + al_lobby_al_lobby_object_09.ang.y) + 0x2000);
    njRotateX(0, al_lobby_al_lobby_object_09.ang.x);
    njCnkCacheDrawModel(al_lobby_al_lobby_object_09.model);
    njPopMatrixEx();
    LoadConstantAttr();
    LoadControl3D();
    njTranslate(0, 0.0f, 0.0f, 1.0f);
    njCnkDrawCachedObject(&al_lobby_al_lobby_object_12);
    njPopMatrixEx();
    OffControl3D(0x2400);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ALO_LobbyGateHeroDelayedDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&texlist_al_lobby_obj_tex);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslate(0, 0.0f, 0.01f, 1.0f);
    njCnkDrawCachedObject(&al_lobby_al_lobby_object_12);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

extern char ALO_LobbyGateHeroExecutorTaskName[];
extern CCL_INFO al_lobby_al_lobby_collision_shapes_04[];
void ALO_LobbyGateHeroExecutor(task *);
void AL_ChangeStage(eCHAO_STAGE_NUMBER);
void ALO_LobbyGateHeroDest(task *tp)
{
}

task *ALO_CreateLobbyHeroGate(NJS_POINT3 *position, int angle)
{
    task *tp;
    taskwk *twp;
    tp = CreateElementalTask(2, 2, ALO_LobbyGateHeroExecutor, ALO_LobbyGateHeroExecutorTaskName);
    if (tp)
    {
        twp = tp->twp;
        CCL_Init(tp, al_lobby_al_lobby_collision_shapes_04, chaostglobby_al_lobby_signed_word, 4);
        tp->disp = ALO_LobbyGateHeroDisplay;
        tp->disp_dely = ALO_LobbyGateHeroDelayedDisplay;
        tp->dest = ALO_LobbyGateHeroDest;
        twp->pos = *position;
        twp->ang.y = angle;
    }
    return tp;
}

void ALO_LobbyGateKinderExecutor(task *tp)
{
    taskwk *twp = tp->twp;
    if (CCL_GetHitPlayerTaskWithNum(tp, 0)) AL_ChangeStage(6);
    CCL_Entry(tp);
}
