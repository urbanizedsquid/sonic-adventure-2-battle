

#include "common/point_in_oriented_box.h"

#include <common/bunchin.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <MAIN/scene_draw_api.h>
#include <include/MAIN/chunk_texture_animation.h>

/* These are the SDK records consumed by the model and material APIs. */
extern NJS_TEXLIST shared_mobile_land_model_texture_lists;
extern NJS_TEXLIST cannons_core_knuckles_chunk_strip_model_texture_list;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_model_01;
extern NJS_CNK_MODEL cannons_core_knuckles_chunk_strip_model_model;
extern ChunkMaterialAnimationGC shared_mobile_land_model_chunk_material_animation;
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
    njSetTexture(& shared_mobile_land_model_texture_lists );
    njCnkDrawDirectModel(& cannons_core_knuckles_scene_model_01 );
    njSetTexture(& cannons_core_knuckles_chunk_strip_model_texture_list );
    AnimateChunkMaterial(& cannons_core_knuckles_chunk_strip_model_model , & shared_mobile_land_model_chunk_material_animation ,
                         sa2GameState.stageFrameCount);
    njCnkDrawDirectModel(& cannons_core_knuckles_chunk_strip_model_model );
    njPopMatrix(1);
}


void ModelAnimationRelease(task *task)
{
    LandRemoveMobileEntry( task ,  task ->awp);
    LandFreeMobileObject( task ->awp);
     task ->awp = 0;
     task ->mwp = 0;
}



#include "assets/stg38D/chunk_strip_model.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8)==140)?1:-1];
extern char cannons_core_knuckles_chunk_strip_model_sikake_07_64_texture_name[13];
extern NJS_TEXNAME cannons_core_knuckles_chunk_strip_model_texture_descriptors[1];
extern NJS_TEXLIST cannons_core_knuckles_chunk_strip_model_texture_list;
extern Sint16 cannons_core_knuckles_chunk_strip_model_model_polygon_commands[52];
extern CnkDiffuseStream8 cannons_core_knuckles_chunk_strip_model_vertex_commands;
extern NJS_CNK_MODEL cannons_core_knuckles_chunk_strip_model_model;

NJS_TEXNAME cannons_core_knuckles_chunk_strip_model_texture_descriptors[1] = {
#include "assets/stg38D/cannons_core_knuckles_chunk_strip_model_texture_descriptors.inc"
    { cannons_core_knuckles_chunk_strip_model_texture_descriptors_fields_0(cannons_core_knuckles_chunk_strip_model_sikake_07_64_texture_name) },
};

NJS_TEXLIST cannons_core_knuckles_chunk_strip_model_texture_list = {
#include "assets/stg38D/cannons_core_knuckles_chunk_strip_model_texture_list.inc"
    cannons_core_knuckles_chunk_strip_model_texture_list_fields_0(cannons_core_knuckles_chunk_strip_model_texture_descriptors)
};

Sint16 cannons_core_knuckles_chunk_strip_model_model_polygon_commands[52] = {
ASSET_cannons_core_knuckles_chunk_strip_model_model_polygon_commands
};

CnkDiffuseStream8 cannons_core_knuckles_chunk_strip_model_vertex_commands = {
ASSET_cannons_core_knuckles_chunk_strip_model_vertex_commands
};

NJS_CNK_MODEL cannons_core_knuckles_chunk_strip_model_model = {
#include "assets/stg38D/cannons_core_knuckles_chunk_strip_model_model.inc"
    cannons_core_knuckles_chunk_strip_model_model_fields_0((Sint32*)&cannons_core_knuckles_chunk_strip_model_vertex_commands, cannons_core_knuckles_chunk_strip_model_model_polygon_commands)
};
