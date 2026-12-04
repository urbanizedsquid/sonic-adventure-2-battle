#include "common/point_in_oriented_box.h"

#include <common/bunchin.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <MAIN/scene_draw_api.h>
#include <include/MAIN/chunk_texture_animation.h>

/* These are the SDK records consumed by the model and material APIs. */
extern NJS_TEXLIST IronGate2pModelAnimationStaticTextures;
extern NJS_TEXLIST IronGate2pModelAnimationAnimatedTextures;
extern NJS_CNK_MODEL ModelAnimationStaticModel;
extern NJS_CNK_MODEL IronGate2pModelAnimationAnimatedModel;
extern ChunkMaterialAnimationGC IronGate2pModelAnimationMaterials;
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
    njSetTexture(& IronGate2pModelAnimationStaticTextures );
    njCnkDrawDirectModel(& ModelAnimationStaticModel );
    njSetTexture(& IronGate2pModelAnimationAnimatedTextures );
    AnimateChunkMaterial(& IronGate2pModelAnimationAnimatedModel , & IronGate2pModelAnimationMaterials ,
                         sa2GameState.stageFrameCount);
    njCnkDrawDirectModel(& IronGate2pModelAnimationAnimatedModel );
    njPopMatrix(1);
}


void ModelAnimationRelease(task *task)
{
    LandRemoveMobileEntry( task ,  task ->awp);
    LandFreeMobileObject( task ->awp);
     task ->awp = 0;
     task ->mwp = 0;
}
