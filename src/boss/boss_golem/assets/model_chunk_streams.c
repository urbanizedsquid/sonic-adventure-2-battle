#include "assets/Boss_GolemD/model_chunk_streams.inc"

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
#ifndef __cdecl
#define __cdecl
#endif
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
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
extern Sint16 egg_golem_model_chunk_streams_chunk_model_1_polygon_list[42];
extern CnkPositionStream8 egg_golem_model_chunk_streams_vertex_list_1;
extern NJS_CNK_MODEL egg_golem_model_chunk_streams_chunk_model_1;
extern Sint16 egg_golem_model_chunk_streams_chunk_model_2_polygon_list[78];
extern CnkPositionStream14 egg_golem_model_chunk_streams_vertex_list_2;
extern NJS_CNK_MODEL egg_golem_model_chunk_streams_chunk_model_2;
extern Sint16 egg_golem_model_chunk_streams_chunk_model_3_polygon_list[34];
extern CnkNormalStream8 egg_golem_model_chunk_streams_vertex_list_3;
extern NJS_CNK_MODEL egg_golem_model_chunk_streams_chunk_model_3;
extern Sint16 egg_golem_model_chunk_streams_chunk_model_4_polygon_list[52];
extern CnkNormalStream14 egg_golem_model_chunk_streams_vertex_list_4;
extern NJS_CNK_MODEL egg_golem_model_chunk_streams_chunk_model_4;

Sint16 egg_golem_model_chunk_streams_chunk_model_1_polygon_list[42] = {
ASSET_egg_golem_model_chunk_streams_chunk_model_1_polygon_list
};

CnkPositionStream8 egg_golem_model_chunk_streams_vertex_list_1 = {
ASSET_egg_golem_model_chunk_streams_vertex_list_1
};

NJS_CNK_MODEL egg_golem_model_chunk_streams_chunk_model_1 = {
#include "assets/Boss_GolemD/egg_golem_model_chunk_streams_chunk_model_1.inc"
    egg_golem_model_chunk_streams_chunk_model_1_fields_0((Sint32*)&egg_golem_model_chunk_streams_vertex_list_1, egg_golem_model_chunk_streams_chunk_model_1_polygon_list)
};

Sint16 egg_golem_model_chunk_streams_chunk_model_2_polygon_list[78] = {
ASSET_egg_golem_model_chunk_streams_chunk_model_2_polygon_list
};

CnkPositionStream14 egg_golem_model_chunk_streams_vertex_list_2 = {
ASSET_egg_golem_model_chunk_streams_vertex_list_2
};

NJS_CNK_MODEL egg_golem_model_chunk_streams_chunk_model_2 = {
#include "assets/Boss_GolemD/egg_golem_model_chunk_streams_chunk_model_2.inc"
    egg_golem_model_chunk_streams_chunk_model_2_fields_0((Sint32*)&egg_golem_model_chunk_streams_vertex_list_2, egg_golem_model_chunk_streams_chunk_model_2_polygon_list)
};

Sint16 egg_golem_model_chunk_streams_chunk_model_3_polygon_list[34] = {
ASSET_egg_golem_model_chunk_streams_chunk_model_3_polygon_list
};

CnkNormalStream8 egg_golem_model_chunk_streams_vertex_list_3 = {
ASSET_egg_golem_model_chunk_streams_vertex_list_3
};

NJS_CNK_MODEL egg_golem_model_chunk_streams_chunk_model_3 = {
#include "assets/Boss_GolemD/egg_golem_model_chunk_streams_chunk_model_3.inc"
    egg_golem_model_chunk_streams_chunk_model_3_fields_0((Sint32*)&egg_golem_model_chunk_streams_vertex_list_3, egg_golem_model_chunk_streams_chunk_model_3_polygon_list)
};

Sint16 egg_golem_model_chunk_streams_chunk_model_4_polygon_list[52] = {
ASSET_egg_golem_model_chunk_streams_chunk_model_4_polygon_list
};

CnkNormalStream14 egg_golem_model_chunk_streams_vertex_list_4 = {
ASSET_egg_golem_model_chunk_streams_vertex_list_4
};

NJS_CNK_MODEL egg_golem_model_chunk_streams_chunk_model_4 = {
#include "assets/Boss_GolemD/egg_golem_model_chunk_streams_chunk_model_4.inc"
    egg_golem_model_chunk_streams_chunk_model_4_fields_0((Sint32*)&egg_golem_model_chunk_streams_vertex_list_4, egg_golem_model_chunk_streams_chunk_model_4_polygon_list)
};

NJS_CNK_MODEL *ChunkPropModels[5] = {
#include "assets/Boss_GolemD/ChunkPropModels.inc"
    ChunkPropModels_fields_0(&egg_golem_model_chunk_streams_chunk_model_4, &egg_golem_model_chunk_streams_chunk_model_2, &egg_golem_model_chunk_streams_chunk_model_3, &egg_golem_model_chunk_streams_chunk_model_1),
};
