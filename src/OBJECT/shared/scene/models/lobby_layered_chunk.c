#include "common/lobby_layered_chunk.h"

void LobbyLayeredChunkDisplay(task *tp)
{
    taskwk *work = tp->twp;

    ApplyIndexedLight(playerActiveStageLightIndex[0]);
    njSetTexture(&texlist_al_lobby_obj_tex);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawCachedObject(&al_lobby_al_lobby_object_13);
    njCnkDrawCachedObject(&al_lobby_al_lobby_object_14);
    njCnkDrawCachedObject(&al_lobby_al_lobby_object_15);
    njTranslate(NULL, 0.0f, 0.01f, 9.0f);
    njCnkDrawCachedObject(&al_lobby_al_lobby_object_16);
    njPopMatrixEx();
    OffControl3D(0x2400);
    ApplyIndexedLight(defaultObjectLightIndex);
}
