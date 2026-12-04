#include "assets/stg44D/timed_burst_material_animation.inc"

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
    Uint16 opaqueHalfwordBeforeEntries;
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
    Uint32 opaqueWordBeforeTextures;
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
extern char shared_timed_burst_bombfire_texture_name[9];
extern NJS_TEXNAME shared_timed_burst_texture_names_copy[1];

char shared_timed_burst_bombfire_texture_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME shared_timed_burst_texture_names_copy[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_17.inc"
    { mad_space_scene_texture_names_17_fields_0(shared_timed_burst_bombfire_texture_name) },
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_TEXLIST TimedBurstTextures;

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg44D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(shared_timed_burst_texture_names_copy)
};

#undef GX_PRIMITIVE
#undef GX_INDEX3

#include "samt/ninja/njtexture.h"

/* stg44D .data[0xAAD68,0xAC7B4), generated from frozen typed CNK geometry. */
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkPositionNormal;
typedef char CheckSize_CnkPositionNormal[(sizeof(CnkPositionNormal) == 24) ? 1 : -1];
typedef struct {
    Uint32 command;
    Uint32 countAndIndex;
    CnkPositionNormal vertices[32];
    Uint32 end;
} CnkVertexNormal32;
typedef char CheckVertexNormal32[(sizeof(CnkVertexNormal32) == 780) ? 1 : -1];
typedef struct {
    Uint32 command;
    Uint32 countAndIndex;
    CnkPositionNormal vertices[110];
    Uint32 end;
} CnkVertexNormal110;
typedef char CheckVertexNormal110[(sizeof(CnkVertexNormal110) == 2652) ? 1 : -1];
typedef char CheckChunkModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

/* Original CNK polygon commands. */
Sint16 shared_timed_burst_models_signed_halfwords_1[278] = {
ASSET_mad_space_scene_model_17_polygons
};

CnkVertexNormal32 shared_timed_burst_models_cnk_normal_stream32_records_1 = {
ASSET_mad_space_scene_model_17_vertices
};
NJS_CNK_MODEL TimedBurstModelTableSlot0 = {
#include "assets/stg44D/mad_space_scene_model_17.inc"
    mad_space_scene_model_17_fields_0((Sint32 *)&shared_timed_burst_models_cnk_normal_stream32_records_1, shared_timed_burst_models_signed_halfwords_1)
};

/* Original CNK polygon commands. */
Sint16 shared_timed_burst_models_signed_halfwords_2[830] = {
ASSET_lbl_44_data_AB2B8
};

CnkVertexNormal110 shared_timed_burst_models_cnk_normal_stream110_records_1 = {
ASSET_mad_space_scene_cnk_vertex_normal110
};
NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg44D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32 *)&shared_timed_burst_models_cnk_normal_stream110_records_1, shared_timed_burst_models_signed_halfwords_2)
};

/* Original CNK polygon commands. */
Sint16 shared_timed_burst_models_signed_halfwords_3[116] = {
ASSET_mad_space_scene_model_18_polygons
};

CnkVertexNormal32 shared_timed_burst_models_cnk_normal_stream32_records_2 = {
ASSET_mad_space_scene_model_18_vertices
};
NJS_CNK_MODEL TimedBurstModelTableSlot2 = {
#include "assets/stg44D/mad_space_scene_model_18.inc"
    mad_space_scene_model_18_fields_0((Sint32 *)&shared_timed_burst_models_cnk_normal_stream32_records_2, shared_timed_burst_models_signed_halfwords_3)
};

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt11;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt54;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt97;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt113;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[26];
    } stripAt156;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt235;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[3];
    } stripAt251;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt261;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt304;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt347;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt390;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[3];
    } stripAt406;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt416;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt459;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt475;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt491;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt534;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt577;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[26];
    } stripAt620;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt699;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[4];
    } stripAt742;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[4];
    } stripAt755;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt768;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt811;
} TimedBurstUvProgram;
size_assert(TimedBurstUvProgram, 1156);

TimedBurstUvProgram basic_test_timed_burst_models_resource_payload = {
ASSET_mad_space_scene_timed_burst_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg44D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&basic_test_timed_burst_models_resource_payload, NULL, NULL, NULL)
};

#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include <stddef.h>

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = {&TimedBurstModelTableSlot0,&TimedBurstModel,&TimedBurstModelTableSlot2};
