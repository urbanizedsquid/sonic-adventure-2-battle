#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <MAIN/c_colli_local.h>
extern s32 chaostglobby_al_lobby_signed_word;
extern char ALO_LobbyGateKinderExecutorTaskName[];
extern char ALO_LobbyGateNeutExecutorTaskName[];
extern CCL_INFO al_lobby_al_lobby_collision_shapes_03[];
extern CCL_INFO al_lobby_al_lobby_collision_shapes_04[];
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
extern NJS_TEXLIST texlist_al_lobby_obj_tex;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_17;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_16;
void ALO_LobbyGateKinderExecutor(task *);
void LobbyLayeredChunkDisplay(task *);
void ApplyIndexedLight(s32);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void AL_ChangeStage(eCHAO_STAGE_NUMBER);
void ALO_LobbyGateKinderDest(task *tp)
{
}

task *ALO_CreateLobbyKinderGate(NJS_POINT3 *position, int angle)
{
    task *tp;
    taskwk *twp;
    tp = CreateElementalTask(2, 2, ALO_LobbyGateKinderExecutor, ALO_LobbyGateKinderExecutorTaskName);
    if (tp)
    {
        twp = tp->twp;
        CCL_Init(tp, al_lobby_al_lobby_collision_shapes_03, chaostglobby_al_lobby_signed_word, 4);
        tp->disp = LobbyLayeredChunkDisplay;
        tp->dest = ALO_LobbyGateKinderDest;
        twp->pos = *position;
        twp->ang.y = angle;
    }
    return tp;
}

void ALO_LobbyGateNeutExecutor(task *tp)
{
    taskwk *twp = tp->twp;
    if (CCL_GetHitPlayerTaskWithNum(tp, 0)) AL_ChangeStage(1);
    CCL_Entry(tp);
}

void ALO_LobbyGateNeutDisplay(task *tp)
{
    taskwk *tw = tp->twp;
    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(&texlist_al_lobby_obj_tex);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&tw->pos);
    njRotateY(0, tw->ang.y);
    njCnkDrawCachedObject(&al_lobby_al_lobby_object_17);
    njTranslate(0, 0.0f, 0.01f, 3.0f);
    njCnkDrawCachedObject(&al_lobby_al_lobby_object_16);
    njPopMatrixEx();
    OffControl3D(0x2400);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ALO_LobbyGateNeutDest(task *tp)
{
}

task *ALO_CreateLobbyNeutGate(NJS_POINT3 *position, int angle)
{
    task *tp;
    taskwk *twp;
    tp = CreateElementalTask(2, 2, ALO_LobbyGateNeutExecutor, ALO_LobbyGateNeutExecutorTaskName);
    if (tp)
    {
        twp = tp->twp;
        CCL_Init(tp, al_lobby_al_lobby_collision_shapes_04, 9, 4);
        tp->disp = ALO_LobbyGateNeutDisplay;
        tp->dest = ALO_LobbyGateNeutDest;
        twp->pos = *position;
        twp->ang.y = angle;
    }
    return tp;
}
