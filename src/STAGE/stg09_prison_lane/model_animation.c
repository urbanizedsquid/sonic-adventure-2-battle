#include "common/point_in_oriented_box.h"

#include <common/bunchin.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <MAIN/scene_draw_api.h>
#include <include/MAIN/chunk_texture_animation.h>

/* These are the SDK records consumed by the model and material APIs. */
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_CNK_MODEL ModelAnimationStaticModel;
extern NJS_CNK_MODEL ModelAnimationAnimatedModel;
extern ChunkMaterialAnimationGC ModelAnimationMaterials;
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(Sa2GameState, 0xF0);
size_assert(NJS_VECTOR, 0x0C);
size_assert(NJS_TEXLIST, 8);
static_assert(OFFSET_OF(task, twp) == 0x34);
static_assert(OFFSET_OF(task, mwp) == 0x38);
static_assert(OFFSET_OF(task, awp) == 0x40);
static_assert(OFFSET_OF(taskwk, ang.x) == 8);
static_assert(OFFSET_OF(taskwk, ang.y) == 0x0C);
static_assert(OFFSET_OF(taskwk, ang.z) == 0x10);
static_assert(OFFSET_OF(taskwk, pos) == 0x14);
static_assert(OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
static_assert(OFFSET_OF(NJS_VECTOR, x) == 0);
static_assert(OFFSET_OF(NJS_VECTOR, y) == 4);
static_assert(OFFSET_OF(NJS_VECTOR, z) == 8);

void ModelAnimationDraw(task *task)
/** Draws a placed prop and advances the material animation on its moving part. */
{
    taskwk * work  = task->twp;
    njPushMatrix(0);
    njTranslateV(0, & work ->pos);
    njRotateZ(0,  work ->ang.z);
    njRotateY(0,  work ->ang.y);
    njRotateX(0,  work ->ang.x);
    njSetTexture(& ModelAnimationStaticTextures );
    njCnkDrawDirectModel(& ModelAnimationStaticModel );
    njSetTexture(& ModelAnimationAnimatedTextures );
    AnimateChunkMaterial(& ModelAnimationAnimatedModel , & ModelAnimationMaterials ,
                         sa2GameState.stageFrameCount);
    njCnkDrawDirectModel(& ModelAnimationAnimatedModel );
    njPopMatrix(1);
}


void ModelAnimationRelease(task *task)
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

#include "src/OBJECT/shared/assets/scene/fixture_models/sikake_07_model.inc"
