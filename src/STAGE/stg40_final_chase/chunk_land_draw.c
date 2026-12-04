#include <MAIN/camera_position_api.h>
#include <MAIN/game_state.h>
#include <MAIN/scene_draw_api.h>
#include <samt/sonic/land.h>

void DrawVisibleChunkLand(OBJ_LANDTABLE *land)
{
    OBJ_LANDENTRY *entry;
    NJS_CNK_OBJECT *object;
    s32 blockMask;
    s32 count;
    NJS_POINT3 view;
    u8 viewPad[12]; // stack padding

    if (CurrentCameraNumber == 0) {
        blockMask = sa2GameState.playerStatus.landDrawMask[0];
    } else {
        blockMask = sa2GameState.playerStatus.landDrawMask[1];
    }

    count = land->ssCount;
    entry = land->pLandEntry;
    njPushMatrixEx();
    njSetTexture(land->pTexList);
    for (; count--; entry++) {
        if (entry->blockbit == 0 || (entry->blockbit & blockMask)) {
            njCalcPoint(NULL, (const NJS_POINT3 *)&entry->xCenter, &view);
            view.z = -view.z;
            if (((entry->slAttribute & LANDDRAW_MAXCLIP) || view.z < land->fFarClipping) &&
                view.z > -entry->radius) {
                object = entry->pObject;
                njTranslateEx(&object->pos);
                njRotateEx(&object->ang, 0);
                njCnkDrawDirectModel(object->model);
                njPopMatrixEx();
                njPushMatrixEx();
            }
        }
    }
    njPopMatrixEx();
}
