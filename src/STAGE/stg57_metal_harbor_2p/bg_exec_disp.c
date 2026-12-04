/** Metal Harbor 2P's camera-relative sky and the water pass shared with the rocket sequence. */
#include <MAIN/camera_system_local.h>
#include <MAIN/game_state.h>
#include <common/stage_fog.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern GC_FOG_DATA MetalHarbor2pStageMainFog;
extern NJS_TEXLIST metal_harbor_2p_ninja_meshes_texture_list_02;
extern NJS_CNK_OBJECT metal_harbor_2p_ninja_meshes_object_02;
extern NJS_CNK_OBJECT metal_harbor_2p_ninja_meshes_object_01;

void SelectFogManagerData(GC_FOG_DATA *fog);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *object);
void WaterWaveDraw(void);

// DEV: Use the live camera position and task mode for each Metal Harbor scene draw.
void BgExecDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3) {
        return;
    }
    position.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    position.y = -0.1f;
    position.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    if (!(work->smode & 1)) {
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateV(NULL, &position);
        njSetTexture(&metal_harbor_2p_ninja_meshes_texture_list_02);
        njCnkDrawCachedObject(&metal_harbor_2p_ninja_meshes_object_02);
        njPopMatrix(1);
        SelectFogManagerData(&MetalHarbor2pStageMainFog);
        njEnableFog();
        gjSetFog();
    }
}

/** Draws the wave grid beneath the current camera while its splitscreen view is visible. */
void BgExecDispSort(task *tp)
{
    /* The native callback snapshots task work before checking the view. */
    taskwk *work = tp->twp;
    NJS_POINT3 position;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3) {
        return;
    }
    position.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    position.y = -0.1f;
    position.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    position.y -= 0.5f;
    njPushMatrixEx();
    njTranslateV(NULL, &position);
    njTranslateV(NULL, &metal_harbor_2p_ninja_meshes_object_01.pos);
    WaterWaveDraw();
    njPopMatrix(1);
}
