#include "MAIN/game_state.h"
#include "MAIN/scene_draw_api.h"
#include <samt/sonic/land.h>

#include <MAIN/camera_position_api.h>


void DrawChunkLandTable(OBJ_LANDTABLE *table)
{
    NJS_POINT3 view;
    s32 count;
    OBJ_LANDENTRY *entry;
    s32 blockMask;
    s32 visibility;
    s32 flags;
    NJS_CNK_OBJECT *object;

    if (CurrentCameraNumber == 0) {
        blockMask = sa2GameState.playerStatus.landDrawMask[0];
    } else {
        blockMask = sa2GameState.playerStatus.landDrawMask[1];
    }
    count = table->ssCount;
    entry = table->pLandEntry;
    njPushMatrixEx();
    njSetTexture(table->pTexList);
    for (; count--; entry++) {
        visibility = entry->blockbit;
        if (visibility && !(visibility & blockMask)) {
            continue;
        }
        njCalcPoint(NULL, (const NJS_POINT3 *)&entry->xCenter, &view);
        view.z = -view.z;
        flags = entry->slAttribute;
        if (!(flags & LANDDRAW_MAXCLIP)) {
            f32 farClip = table->fFarClipping;
            if (!(view.z < farClip)) {
                continue;
            }
        }
        {
            f32 nearClip = -entry->radius;
            if (view.z > nearClip) {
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
