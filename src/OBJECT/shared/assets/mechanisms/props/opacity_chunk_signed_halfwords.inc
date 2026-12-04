#if defined(CHUNK_EFFECTS_OPACITY_CHUNK_MODEL_SCOPED_BINDINGS)
#define OpacityChunkTextures green_forest_opacity_chunk_textures
#define OpacityChunkModel green_forest_opacity_chunk_model
#elif defined(SCENERY_OPACITY_CHUNK_MODEL_SCOPED_BINDINGS)

#define OpacityChunkModel shared_opacity_chunk_model
#endif

#include "assets/boss_last1D/opacity_chunk_signed_halfwords.inc"

/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */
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
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
typedef char CheckSize_CnkNormalStream51[(sizeof(CnkNormalStream51)==1236)?1:-1];
extern char wild_canyon_sikake_25_64_label[13];
extern NJS_TEXNAME opacity_chunk_texture_names[1];
extern NJS_TEXLIST OpacityChunkTextures;
extern Sint16 shared_opacity_chunk_model_signed_halfwords[540];
extern CnkNormalStream51 opacity_chunk_model_vertices;
extern NJS_CNK_MODEL OpacityChunkModel;

#ifndef OPACITY_CHUNK_DATA_ALIGNMENT
#define OPACITY_CHUNK_DATA_ALIGNMENT 4
#endif

char wild_canyon_sikake_25_64_label[13] __attribute__((aligned(OPACITY_CHUNK_DATA_ALIGNMENT))) = "sikake_25_64";

NJS_TEXNAME opacity_chunk_texture_names[1] = {
#include "assets/boss_last1D/shared_data100_e7780_texture_names.inc"
    { shared_data100_e7780_texture_names_fields_0(wild_canyon_sikake_25_64_label) },
};

NJS_TEXLIST OpacityChunkTextures = {
#include "assets/boss_last1D/OpacityChunkTextures.inc"
    OpacityChunkTextures_fields_0(opacity_chunk_texture_names)
};

Sint16 shared_opacity_chunk_model_signed_halfwords[540] = {
ASSET_shared_opacity_chunk_model_signed_halfwords
};

CnkNormalStream51 opacity_chunk_model_vertices = {
ASSET_opacity_chunk_signed_halfwords_vertex_commands
};

NJS_CNK_MODEL OpacityChunkModel = {
#include "assets/boss_last1D/OpacityChunkModel.inc"
    OpacityChunkModel_fields_0((Sint32*)&opacity_chunk_model_vertices, shared_opacity_chunk_model_signed_halfwords)
};
