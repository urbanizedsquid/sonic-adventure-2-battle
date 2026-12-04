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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {
    Sint32 axis[3];
} StageAxisMap;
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
#include "OBJECT/chunk_geometry.h"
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

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkStreamNormalVertex;
typedef char CheckSize_CnkStreamNormalVertex[(sizeof(CnkStreamNormalVertex) == 24) ? 1 : -1];
typedef struct {
    Uint16 wordCount0;
    Uint8 flags0;
    Uint8 command0;
    Uint16 vertexCount0;
    Uint16 indexOffset0;
    CnkStreamNormalVertex vertices0[32];
    Uint32 end;
} CnkNormalVertexStream32;
typedef char CheckSize_CnkNormalVertexStream32[(sizeof(CnkNormalVertexStream32) == 780) ? 1 : -1];
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkStreamDiffuseVertex;
typedef char CheckSize_CnkStreamDiffuseVertex[(sizeof(CnkStreamDiffuseVertex) == 16) ? 1 : -1];
typedef struct {
    Uint16 wordCount0;
    Uint8 flags0;
    Uint8 command0;
    Uint16 vertexCount0;
    Uint16 indexOffset0;
    CnkStreamDiffuseVertex vertices0[42];
    Uint32 end;
} CnkDiffuseVertexStream42;
typedef char CheckSize_CnkDiffuseVertexStream42[(sizeof(CnkDiffuseVertexStream42) == 684) ? 1 : -1];
extern Sint16 final_rush_attachment_gc_collapse_model_polygon_stream[292];
extern CnkNormalVertexStream32 final_rush_attachment_flight_and_uv_vertices_02;
extern NJS_CNK_MODEL AttachmentGCCollapseModel;
extern Sint16 FinalRushAttachmentProjectileSignedShortValues[358];
extern CnkDiffuseVertexStream42 FinalRushAttachmentProjectileVertices;
extern NJS_CNK_MODEL AttachmentGCAttachedModel;

NJS_CNK_MODEL AttachmentGCCollapseModel = {
#include "assets/stg30D/AttachmentGCCollapseModel.inc"
    AttachmentGCCollapseModel_fields_0((Sint32 *)&final_rush_attachment_flight_and_uv_vertices_02,
                                       final_rush_attachment_gc_collapse_model_polygon_stream)};

Sint16 FinalRushAttachmentProjectileSignedShortValues[358] = {
    ASSET_FinalRushAttachmentProjectileSignedShortValues};

CnkDiffuseVertexStream42 FinalRushAttachmentProjectileVertices = {
    ASSET_FinalRushAttachmentProjectileVertices};

NJS_CNK_MODEL AttachmentGCAttachedModel = {
#include "assets/stg30D/AttachmentGCAttachedModel.inc"
    AttachmentGCAttachedModel_fields_0((Sint32 *)&FinalRushAttachmentProjectileVertices,
                                       FinalRushAttachmentProjectileSignedShortValues)};

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO AttachmentGCCollision[1] = {ASSET_AttachmentGCCollision};

#include "src/OBJECT/shared/assets/enemy/projectile/attachment_projectile_resources.inc"
