#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>

int32_t CheckRangeOut(task *);

#include <OBJECT/chunk_prop.h>
extern ChunkPropModelTable stg45_object_modmod_disp_pointer_table;
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
void ObjectModmodDest(task *);
void ObjectModmodExec(task *);
void ObjectModmodDisp(task *);
// Install the prop callbacks in range and select the initial variant from the low rotation bit.
void ObjectModmod(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectModmodDisp;
        tp->exec = ObjectModmodExec;
        tp->dest = ObjectModmodDest;
        work->wtimer = (u16)((work->ang.z & 15) % 2);
    }
}




void ObjectModmodDest(task *tp)
{
}


void ObjectModmodExec(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}


void ObjectModmodDisp(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
    njCnkDrawModifierModel(stg45_object_modmod_disp_pointer_table.pairs[work->wtimer].models[1]);
    njPopMatrix(1);
}








#include "assets/stg45D/opening_chunk_props.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_MODEL, 24);

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
size_assert(CnkPositionStream8, 0x6C);

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
size_assert(CnkPositionStream14, 0xB4);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 0xCC);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 0x15C);

Sint16 opening_chunk_props_resource_data[42] = {
ASSET_opening_chunk_props_resource_data
};

CnkPositionStream8 sand_ocean_2p_opening_chunk_props_01_vertices = {
ASSET_sand_ocean_2p_opening_chunk_props_01_vertices
};

NJS_CNK_MODEL sand_ocean_2p_opening_chunk_props_model_01 = {
#include "assets/stg45D/sand_ocean_2p_opening_chunk_props_model_01.inc"
    sand_ocean_2p_opening_chunk_props_model_01_fields_0((Sint32*)&sand_ocean_2p_opening_chunk_props_01_vertices, opening_chunk_props_resource_data)
};

Sint16 sand_ocean_2p_opening_chunk_props_model_02_polygons[78] = {
ASSET_sand_ocean_2p_opening_chunk_props_model_02_polygons
};

CnkPositionStream14 sand_ocean_2p_opening_chunk_props_02_vertices = {
ASSET_sand_ocean_2p_opening_chunk_props_02_vertices
};

NJS_CNK_MODEL sand_ocean_2p_opening_chunk_props_model_02 = {
#include "assets/stg45D/sand_ocean_2p_opening_chunk_props_model_02.inc"
    sand_ocean_2p_opening_chunk_props_model_02_fields_0((Sint32*)&sand_ocean_2p_opening_chunk_props_02_vertices, sand_ocean_2p_opening_chunk_props_model_02_polygons)
};

Sint16 sand_ocean_2p_opening_chunk_props_model_03_polygons[34] = {
ASSET_sand_ocean_2p_opening_chunk_props_model_03_polygons
};

CnkNormalStream8 sand_ocean_2p_opening_chunk_props_03_vertices = {
ASSET_sand_ocean_2p_opening_chunk_props_03_vertices
};

NJS_CNK_MODEL sand_ocean_2p_opening_chunk_props_model_03 = {
#include "assets/stg45D/sand_ocean_2p_opening_chunk_props_model_03.inc"
    sand_ocean_2p_opening_chunk_props_model_03_fields_0((Sint32*)&sand_ocean_2p_opening_chunk_props_03_vertices, sand_ocean_2p_opening_chunk_props_model_03_polygons)
};

Sint16 sand_ocean_2p_opening_chunk_props_model_04_polygons[52] = {
ASSET_sand_ocean_2p_opening_chunk_props_model_04_polygons
};

CnkNormalStream14 sand_ocean_2p_opening_chunk_props_04_vertices = {
ASSET_sand_ocean_2p_opening_chunk_props_04_vertices
};

NJS_CNK_MODEL sand_ocean_2p_opening_chunk_props_model_04 = {
#include "assets/stg45D/sand_ocean_2p_opening_chunk_props_model_04.inc"
    sand_ocean_2p_opening_chunk_props_model_04_fields_0((Sint32*)&sand_ocean_2p_opening_chunk_props_04_vertices, sand_ocean_2p_opening_chunk_props_model_04_polygons)
};

#include <OBJECT/chunk_prop.h>

ChunkPropModelTable stg45_object_modmod_disp_pointer_table = {
    { { { &sand_ocean_2p_opening_chunk_props_model_04, &sand_ocean_2p_opening_chunk_props_model_02 } },
      { { &sand_ocean_2p_opening_chunk_props_model_03, &sand_ocean_2p_opening_chunk_props_model_01 } } },
    0,
};
