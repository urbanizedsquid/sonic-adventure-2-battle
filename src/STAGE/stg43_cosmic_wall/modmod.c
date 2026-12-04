
#include <samt/core.h>
#include <samt/sonic/task.h>
extern int32_t CheckRangeOut(task *);
extern void ChunkPropDisplay(task *);
void ChunkPropDest(task *);
void ChunkPropExecute(task *);
void ObjectModmod(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ChunkPropDisplay;
        tp->exec = ChunkPropExecute;
        tp->dest = ChunkPropDest;
        twp->wtimer = (unsigned short)((twp->ang.z & 15) % 2);
    }
}



void ChunkPropDest(task *tp)
{
}


void ChunkPropExecute(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}





#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>

#include <OBJECT/chunk_prop.h>
extern ChunkPropModelTable stg43_chunk_prop_display_pointer_table;
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);

void ChunkPropDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
    njCnkDrawModifierModel(stg43_chunk_prop_display_pointer_table.pairs[work->wtimer].models[1]);
    njPopMatrix(1);
}

#include "assets/stg43D/chunk_prop_display_pointer.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef char CheckSize_CnkPositionStream8[(sizeof(CnkPositionStream8) == 108) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef char CheckSize_CnkPositionStream14[(sizeof(CnkPositionStream14) == 180) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
extern Sint16 stg43_resource_data[42];
extern CnkPositionStream14 cosmic_wall_scene_02_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_model_02;
extern Sint16 cosmic_wall_scene_model_03_polygons[34];
extern CnkNormalStream8 cosmic_wall_scene_03_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_model_03;
extern Sint16 cosmic_wall_scene_model_04_polygons[52];
extern CnkNormalStream14 cosmic_wall_scene_04_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_model_04;
extern CnkPositionStream8 cosmic_wall_scene_01_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_model_01;
extern Sint16 cosmic_wall_scene_model_02_polygons[78];

Sint16 stg43_resource_data[42] = {
ASSET_stg43_resource_data
};

CnkPositionStream8 cosmic_wall_scene_01_vertices = {
ASSET_cosmic_wall_scene_01_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_model_01 = {
#include "assets/stg43D/cosmic_wall_scene_model_01.inc"
    cosmic_wall_scene_model_01_fields_0((Sint32*)&cosmic_wall_scene_01_vertices, stg43_resource_data)
};

Sint16 cosmic_wall_scene_model_02_polygons[78] = {
ASSET_cosmic_wall_scene_model_02_polygons
};

CnkPositionStream14 cosmic_wall_scene_02_vertices = {
ASSET_cosmic_wall_scene_02_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_model_02 = {
#include "assets/stg43D/cosmic_wall_scene_model_02.inc"
    cosmic_wall_scene_model_02_fields_0((Sint32*)&cosmic_wall_scene_02_vertices, cosmic_wall_scene_model_02_polygons)
};

Sint16 cosmic_wall_scene_model_03_polygons[34] = {
ASSET_cosmic_wall_scene_model_03_polygons
};

CnkNormalStream8 cosmic_wall_scene_03_vertices = {
ASSET_cosmic_wall_scene_03_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_model_03 = {
#include "assets/stg43D/cosmic_wall_scene_model_03.inc"
    cosmic_wall_scene_model_03_fields_0((Sint32*)&cosmic_wall_scene_03_vertices, cosmic_wall_scene_model_03_polygons)
};

Sint16 cosmic_wall_scene_model_04_polygons[52] = {
ASSET_cosmic_wall_scene_model_04_polygons
};

CnkNormalStream14 cosmic_wall_scene_04_vertices = {
ASSET_cosmic_wall_scene_04_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_model_04 = {
#include "assets/stg43D/cosmic_wall_scene_model_04.inc"
    cosmic_wall_scene_model_04_fields_0((Sint32*)&cosmic_wall_scene_04_vertices, cosmic_wall_scene_model_04_polygons)
};

#include <OBJECT/chunk_prop.h>

ChunkPropModelTable stg43_chunk_prop_display_pointer_table = {
    {
        { { &cosmic_wall_scene_model_04, &cosmic_wall_scene_model_02 } },
        { { &cosmic_wall_scene_model_03, &cosmic_wall_scene_model_01 } },
    },
    0,
};
