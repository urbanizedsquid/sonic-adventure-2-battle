


#include "assets/stg03D/ripple_and_activation_trail.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[48];
    Uint32 end;
} CnkNormalStream48;
typedef char CheckSize_CnkNormalStream48[(sizeof(CnkNormalStream48) == 1164) ? 1 : -1];
extern char sonic_shadow_watercolumn01_label[14];
extern NJS_TEXNAME sonic_shadow_bubble_gc_ripple_texture_names[1];
extern NJS_TEXLIST BubbleGCRippleTextures;
extern Sint16 white_jungle_bubble_gc_ripple_object_model_polygons[218];
extern CnkNormalStream48 white_jungle_bubble_gc_ripple_object_model_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_1_bubble_gc_ripple_object_model;
extern NJS_CNK_OBJECT BubbleGCRippleObject;
extern char ExpandingTaskName[18];
extern char sonic_shadow_sikake_37_32_label[13];
extern NJS_TEXNAME sonic_shadow_ripple_and_trail_resources_texture_lists_texture_names[1];
extern NJS_TEXLIST sonic_shadow_ripple_and_trail_resources_texture_lists;

char sonic_shadow_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME sonic_shadow_bubble_gc_ripple_texture_names[1] = { { sonic_shadow_watercolumn01_label, 0x0u, 0x0u } };

NJS_TEXLIST BubbleGCRippleTextures = { sonic_shadow_bubble_gc_ripple_texture_names, 1 };

Sint16 white_jungle_bubble_gc_ripple_object_model_polygons[218] = {
ASSET_ripple_and_activation_trail_polygon_list_copy
};

CnkNormalStream48 white_jungle_bubble_gc_ripple_object_model_vertices = {
ASSET_ripple_and_activation_trail_vertex_commands_copy
};

NJS_CNK_MODEL sonic_vs_shadow_1_bubble_gc_ripple_object_model = {
#include "assets/stg04D/shared_data100_76880_chunk_models_copy.inc"
    shared_data100_76880_chunk_models_copy_fields_0((Sint32*)&white_jungle_bubble_gc_ripple_object_model_vertices, white_jungle_bubble_gc_ripple_object_model_polygons)
};

NJS_CNK_OBJECT BubbleGCRippleObject = {
#include "assets/stg04D/BubbleGCRippleObject.inc"
    BubbleGCRippleObject_fields_0(&sonic_vs_shadow_1_bubble_gc_ripple_object_model, NULL, NULL)
};

char ExpandingTaskName[18] __attribute__((aligned(4))) = "ObjectWaterripple";

char sonic_shadow_sikake_37_32_label[13] __attribute__((aligned(4))) = "sikake_37_32";

NJS_TEXNAME sonic_shadow_ripple_and_trail_resources_texture_lists_texture_names[1] = { { sonic_shadow_sikake_37_32_label, 0x0u, 0x0u } };

NJS_TEXLIST sonic_shadow_ripple_and_trail_resources_texture_lists = { sonic_shadow_ripple_and_trail_resources_texture_lists_texture_names, 1 };

extern s32 ActivationDriftingParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE ActivationDriftingStyle = {
    1, &sonic_shadow_ripple_and_trail_resources_texture_lists, 0, 1,
    0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};
