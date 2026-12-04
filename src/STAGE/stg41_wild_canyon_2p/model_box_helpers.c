#include "common/point_in_oriented_box.h"

#include <common/bunchin.h>
#include <MAIN/scene_draw_api.h>
#include <include/MAIN/chunk_texture_animation.h>

extern NJS_TEXLIST wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_03;
extern NJS_TEXLIST wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_02;
extern NJS_CNK_MODEL wild_canyon_2p_sikake_platform_and_chunk_models_model_04;
extern NJS_CNK_MODEL wild_canyon_2p_sikake_platform_and_chunk_models_model_03;
extern ChunkMaterialAnimationGC wild_canyon_2p_sikake_platform_and_chunk_models_chunk_material_animation_02;
void LandFreeMobileObject(void *object);

void MobileLandActorDisplay(task *task)
/** Draws a placed prop and advances the material animation on its moving part. */
{
    taskwk * twp  = task->twp;
    njPushMatrix(0);
    njTranslateV(0, & twp ->pos);
    njRotateZ(0,  twp ->ang.z);
    njRotateY(0,  twp ->ang.y);
    njRotateX(0,  twp ->ang.x);
    njSetTexture(& wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_03 );
    njCnkDrawDirectModel(& wild_canyon_2p_sikake_platform_and_chunk_models_model_04 );
    njSetTexture(& wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_02 );
    AnimateChunkMaterial(& wild_canyon_2p_sikake_platform_and_chunk_models_model_03 , & wild_canyon_2p_sikake_platform_and_chunk_models_chunk_material_animation_02 ,
                         sa2GameState.stageFrameCount);
    njCnkDrawDirectModel(& wild_canyon_2p_sikake_platform_and_chunk_models_model_03 );
    njPopMatrix(1);
}


void MobileLandActorDestroy(task *task)
{
    LandRemoveMobileEntry( task ,  task ->awp);
    LandFreeMobileObject( task ->awp);
     task ->awp = 0;
     task ->mwp = 0;
}



BOOL PointInOrientedBox(const NJS_POINT3 *center, const NJS_POINT3 *point, Angle angle, f32 x,
                        f32 y, f32 z)
{
    NJS_POINT3 delta;

    delta.x = point->x - center->x;
    delta.y = point->y - center->y;
    delta.z = point->z - center->z;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, -angle);
    njCalcVector(0, &delta, &delta);
    njPopMatrixEx();

    if (delta.x < x && delta.x > -x && delta.y < y && delta.y > -y && delta.z < z && delta.z > -z) {
        return 1;
    }
    return 0;
}
