/** Static chunk scenery drawn by the Green Forest test placement. */
#include "assets/stg03D/static_chunk_stage_prop.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST green_forest_barrier_textures_texture_list_4;
extern NJS_CNK_OBJECT green_forest_static_chunk_stage_prop_chunk_object_3;

s32 CheckRangeOut(task *tp);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);
void ObjectTestDestructor(task *tp);
void StaticChunkPropExec(task *tp);
void ObjectTestDisp(task *tp);

void ObjectTest(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectTestDisp;
    tp->exec = StaticChunkPropExec;
    tp->dest = ObjectTestDestructor;
}



void ObjectTestDestructor(task *tp)
{
}


void StaticChunkPropExec(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void ObjectTestDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&green_forest_barrier_textures_texture_list_4);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectObject(&green_forest_static_chunk_stage_prop_chunk_object_3);
    njPopMatrixEx();
}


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
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream44[(sizeof(CnkDiffuseStream44) == 716) ? 1 : -1];
extern Sint16 green_forest_static_chunk_stage_prop_chunk_object_1_model_polygons[50];
extern CnkDiffuseStream12 green_forest_static_chunk_stage_prop_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL green_forest_static_chunk_stage_prop_chunk_object_1_model;
extern NJS_CNK_OBJECT green_forest_static_chunk_stage_prop_chunk_object_1;
extern Sint16 green_forest_static_chunk_stage_prop_chunk_object_2_model_polygons[238];
extern CnkDiffuseStream44 green_forest_static_chunk_stage_prop_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL green_forest_static_chunk_stage_prop_chunk_object_2_model;
extern NJS_CNK_OBJECT green_forest_static_chunk_stage_prop_chunk_object_2;
extern NJS_CNK_OBJECT green_forest_static_chunk_stage_prop_chunk_object_3;

Sint16 green_forest_static_chunk_stage_prop_chunk_object_1_model_polygons[50] = {
ASSET_green_forest_static_chunk_stage_prop_chunk_object_1_model_polygons
};

CnkDiffuseStream12 green_forest_static_chunk_stage_prop_chunk_object_1_model_vertices = {
ASSET_green_forest_static_chunk_stage_prop_chunk_object_1_model_vertices
};

NJS_CNK_MODEL green_forest_static_chunk_stage_prop_chunk_object_1_model = {
#include "assets/stg03D/green_forest_static_chunk_stage_prop_chunk_object_1_model.inc"
    green_forest_static_chunk_stage_prop_chunk_object_1_model_fields_0((Sint32 *)&green_forest_static_chunk_stage_prop_chunk_object_1_model_vertices, green_forest_static_chunk_stage_prop_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT green_forest_static_chunk_stage_prop_chunk_object_1 = {
#include "assets/stg03D/green_forest_static_chunk_stage_prop_chunk_object_1.inc"
    green_forest_static_chunk_stage_prop_chunk_object_1_fields_0(&green_forest_static_chunk_stage_prop_chunk_object_1_model, NULL, NULL)
};

Sint16 green_forest_static_chunk_stage_prop_chunk_object_2_model_polygons[238] = {
ASSET_green_forest_static_chunk_stage_prop_chunk_object_2_model_polygons
};

CnkDiffuseStream44 green_forest_static_chunk_stage_prop_chunk_object_2_model_vertices = {
ASSET_green_forest_static_chunk_stage_prop_chunk_object_2_model_vertices
};

NJS_CNK_MODEL green_forest_static_chunk_stage_prop_chunk_object_2_model = {
#include "assets/stg03D/green_forest_static_chunk_stage_prop_chunk_object_2_model.inc"
    green_forest_static_chunk_stage_prop_chunk_object_2_model_fields_0((Sint32 *)&green_forest_static_chunk_stage_prop_chunk_object_2_model_vertices, green_forest_static_chunk_stage_prop_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT green_forest_static_chunk_stage_prop_chunk_object_2 = {
#include "assets/stg03D/green_forest_static_chunk_stage_prop_chunk_object_2.inc"
    green_forest_static_chunk_stage_prop_chunk_object_2_fields_0(&green_forest_static_chunk_stage_prop_chunk_object_2_model, NULL, &green_forest_static_chunk_stage_prop_chunk_object_1)
};

NJS_CNK_OBJECT green_forest_static_chunk_stage_prop_chunk_object_3 = {
#include "assets/stg03D/green_forest_static_chunk_stage_prop_chunk_object_3.inc"
    green_forest_static_chunk_stage_prop_chunk_object_3_fields_0(NULL, &green_forest_static_chunk_stage_prop_chunk_object_2, NULL)
};
