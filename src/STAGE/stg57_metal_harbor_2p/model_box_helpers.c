#include "common/point_in_oriented_box.h"

#include <common/bunchin.h>
#include <MAIN/scene_draw_api.h>
#include <include/MAIN/chunk_texture_animation.h>

extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_CNK_MODEL mobile_land_static_chunk_model;
extern NJS_CNK_MODEL mobile_land_animated_chunk_model;
extern ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy;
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
    njSetTexture(& aquatic_mine_model_animation_static_textures );
    njCnkDrawDirectModel(& mobile_land_static_chunk_model );
    njSetTexture(& aquatic_mine_model_animation_animated_textures );
    AnimateChunkMaterial(& mobile_land_animated_chunk_model , & shared_mobile_land_animation_and_texture_chunk_material_animation_copy ,
                         sa2GameState.stageFrameCount);
    njCnkDrawDirectModel(& mobile_land_animated_chunk_model );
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



#include "src/STAGE/stg57_metal_harbor_2p/assets/mobile_land_animation_and_texture.inc"
