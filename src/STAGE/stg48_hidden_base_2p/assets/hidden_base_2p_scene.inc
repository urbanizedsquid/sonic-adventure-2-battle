#include "assets/stg48D/scene_tail_materials.inc"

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
#include "samt/ninja/njtexture.h"
#include "stddef.h"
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
#include "OBJECT/chunk_geometry.h"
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

/* Existing domain type from independent_upgrade_helpers_gc_local.h; no unrelated player declarations are needed by this DATA-only provider. */
typedef struct PickupDescriptor {
    int character;
    const char *resourceName;
    s32 equipment;
    int unlock;
    void (*opaqueCallbackBeforeDisplay)(task*);
    void (*display)(task*);
    void (*update)(task*);
    NJS_CNK_OBJECT *object;
    u32 original20;
} PickupDescriptor;
#include "include/chao/shared/al_particle_gc_local.h"
#include "OBJECT/debris_piece_canonical_types.h"
typedef struct CachedRenderBinding {
    Uint32 flags;
    NJS_TEXLIST *textures;
    void *renderBindingPointer;
    void *cachedModel;
} CachedRenderBinding;
typedef struct {
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
    Sint32 count;
} WoodFragmentSpec;
typedef struct GC_RANDOMIZED_PARTICLE GC_RANDOMIZED_PARTICLE;
typedef struct GC_RANDOMIZED_STYLE GC_RANDOMIZED_STYLE;
/* 80032BE0..80032C54 copies this 60-byte template into the allocation;
   freeNext at +0x3C belongs only to the live 64-byte particle. */
typedef struct {
    Angle angle; f32 size; NJS_POINT3 position; u32 color;
    f32 animationFrame; Angle tilt; NJS_VECTOR velocity;
    Angle angularVelocity; GC_RANDOMIZED_PARTICLE *next; u32 flags;
    f32 oscillationPhase;
} GC_RANDOMIZED_INITIAL;
struct GC_RANDOMIZED_PARTICLE {
    Angle angle; f32 size; NJS_POINT3 position; u32 color;
    f32 animationFrame; Angle tilt; NJS_VECTOR velocity;
    Angle angularVelocity; GC_RANDOMIZED_PARTICLE *next; u32 flags;
    f32 oscillationPhase; GC_RANDOMIZED_PARTICLE *freeNext;
};
struct GC_RANDOMIZED_STYLE {
    u32 flags; NJS_TEXLIST *textures; u32 firstFrame,frameCount;
    f32 frameSpeed;
    f32 drag;
    f32 gravity;
    f32 growth;
    s32 (*update)(const GC_RANDOMIZED_STYLE *, GC_RANDOMIZED_PARTICLE *);
    f32 range; const GC_RANDOMIZED_INITIAL *initialParticle;
    u32 opaqueWordBeforeParticles; GC_RANDOMIZED_PARTICLE *particles; GC_RANDOMIZED_STYLE *next;
};

typedef struct GC_SMOKE_PARTICLE GC_SMOKE_PARTICLE;
typedef struct GC_SMOKE_STYLE GC_SMOKE_STYLE;
/* 80032BE0..80032C54 copies this 60-byte template into the allocation;
   freeNext at +0x3C belongs only to the live 64-byte particle. */
typedef struct {
    Angle angle; f32 size; NJS_POINT3 position; u32 color;
    f32 animationFrame; Angle tilt; NJS_VECTOR velocity;
    Angle angularVelocity; GC_SMOKE_PARTICLE *next; u32 flags;
    f32 oscillationPhase;
} GC_SMOKE_INITIAL;

typedef struct FragmentCollapseSpec {
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
    s32 count;
} FragmentCollapseSpec;
typedef struct RingModelRegistrySlot {
    u32 status;
    NJS_TEXLIST *textures;
    u32 opaque08;
    GJS_MODEL *model;
} RingModelRegistrySlot;

typedef struct {
    Sint16 index;
    Sint16 nodeCount;
    NJS_MOTION *motion;
} RuntimePlayerMotion;
typedef struct RuntimeHarmonic {
    int frequency;
    Float amplitude;
} RuntimeHarmonic;
typedef struct RuntimeRewardAction {
    Sint32 action;
    void (*callback)(task*,Sint32);
} RuntimeRewardAction;
typedef struct {
    NJS_MOTION *motion;
    Sint16 type;
    Sint16 next;
    Float opaqueFloatAfterType;
    Float step;
} VariantMotionEntry;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
extern char hidden_base_2p_sikake_01_128_name_scene_tail[14];
extern char hidden_base_2p_sikake_04_64_name_scene_tail_00103800[13];
extern NJS_TEXNAME hidden_base_2p_scene_tail_00103800_texture_names_01[2];
#include <common/bunchin_assets.h>
extern Sint16 hidden_base_2p_bunchin_top_chunk_model_polygons[202];
extern CnkNormalStream34 hidden_base_2p_scene_tail_00103800_vertices_01;

extern NJS_TEXNAME hidden_base_2p_scene_tail_00103800_texture_names_02[1];

extern Sint16 hidden_base_2p_bunchin_frame_chunk_model_polygons[88];
extern CnkNormalStream24 hidden_base_2p_scene_tail_00103800_vertices_02;

extern NJS_POINT3 hidden_base_2p_scene_tail_00103800_positions_01[24];
extern NJS_VECTOR hidden_base_2p_scene_tail_00103800_normals_01[24];
extern GJS_ARRAY hidden_base_2p_scene_tail_00103800_vertex_arrays[3];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00103800_mesh_materials[7];
extern Uint8 hidden_base_2p_scene_tail_00103800_display_list[160];
extern GJS_MESHSET hidden_base_2p_scene_tail_00103800_mesh_sets_01[1];

extern NJS_MATERIAL hidden_base_2p_scene_tail_00103800_materials[1];
extern Sint16 hidden_base_2p_scene_tail_00103800_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 hidden_base_2p_scene_tail_00103800_mesh_sets[1];
extern NJS_POINT3 hidden_base_2p_scene_tail_00103800_positions[8];
extern NJS_VECTOR hidden_base_2p_scene_tail_00103800_normals[8];
extern NJS_MODEL hidden_base_2p_scene_tail_00103800_model;

extern char hidden_base_2p_sikake_11_64_name[13];
extern NJS_TEXNAME hidden_base_2p_scene_tail_00103800_texture_names_03[1];

extern Sint16 hidden_base_2p_bunchin_lower_surface_model_polygons[302];
extern CnkDiffuseStream36 hidden_base_2p_scene_tail_00103800_vertices_03;

extern Sint16 hidden_base_2p_bunchin_upper_surface_model_polygons[16];
extern CnkDiffuseStream4 hidden_base_2p_scene_tail_00103800_vertices_04;

#include <common/bunchin.h>
extern NJS_TEXLIST* hidden_base_2p_scene_tail_00103800_texture_list_table[5];
extern NJS_TEXLIST hidden_base_2p_assets_145498_texture_list;

char hidden_base_2p_sikake_01_128_name_scene_tail[14] __attribute__((aligned(4))) = "sikake_01_128";

char hidden_base_2p_sikake_04_64_name_scene_tail_00103800[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME hidden_base_2p_scene_tail_00103800_texture_names_01[2] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00103800_texture_names_01.inc"
    { hidden_base_2p_scene_tail_00103800_texture_names_01_fields_0(hidden_base_2p_sikake_01_128_name_scene_tail) },
    { hidden_base_2p_scene_tail_00103800_texture_names_01_fields_1(hidden_base_2p_sikake_04_64_name_scene_tail_00103800) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/stg48D/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(hidden_base_2p_scene_tail_00103800_texture_names_01)
};

Sint16 hidden_base_2p_bunchin_top_chunk_model_polygons[202] = {
ASSET_scene_tail_materials_signed_halfwords_03
};

CnkNormalStream34 hidden_base_2p_scene_tail_00103800_vertices_01 = {
ASSET_scene_tail_materials_vertex_stream_02
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg48D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&hidden_base_2p_scene_tail_00103800_vertices_01, hidden_base_2p_bunchin_top_chunk_model_polygons)
};

NJS_TEXNAME hidden_base_2p_scene_tail_00103800_texture_names_02[1] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00103800_texture_names_02.inc"
    { hidden_base_2p_scene_tail_00103800_texture_names_02_fields_0(hidden_base_2p_sikake_04_64_name_scene_tail_00103800) },
};

NJS_TEXLIST BunchinFrameTextureList = {
#include "assets/stg48D/BunchinFrameTextureList.inc"
    BunchinFrameTextureList_fields_0(hidden_base_2p_scene_tail_00103800_texture_names_02)
};

Sint16 hidden_base_2p_bunchin_frame_chunk_model_polygons[88] = {
ASSET_scene_tail_materials_signed_halfwords_04
};

CnkNormalStream24 hidden_base_2p_scene_tail_00103800_vertices_02 = {
ASSET_scene_tail_materials_vertex_stream_03
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg48D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&hidden_base_2p_scene_tail_00103800_vertices_02, hidden_base_2p_bunchin_frame_chunk_model_polygons)
};

NJS_POINT3 hidden_base_2p_scene_tail_00103800_positions_01[24] = {
ASSET_scene_tail_materials_positions_02
};

NJS_VECTOR hidden_base_2p_scene_tail_00103800_normals_01[24] = {
ASSET_scene_tail_materials_normal_stream_02
};

GJS_ARRAY hidden_base_2p_scene_tail_00103800_vertex_arrays[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00103800_vertex_arrays.inc"
    { hidden_base_2p_scene_tail_00103800_vertex_arrays_fields_0(hidden_base_2p_scene_tail_00103800_positions_01) },
    { hidden_base_2p_scene_tail_00103800_vertex_arrays_fields_1(hidden_base_2p_scene_tail_00103800_normals_01) },
    { hidden_base_2p_scene_tail_00103800_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL hidden_base_2p_scene_tail_00103800_mesh_materials[7] = {
ASSET_scene_tail_materials_06
};

#define GX_INDEX11(v0,v1) v0,v1
Uint8 hidden_base_2p_scene_tail_00103800_display_list[160] __attribute__((aligned(32))) = {
ASSET_scene_tail_materials_display_lists
};

GJS_MESHSET hidden_base_2p_scene_tail_00103800_mesh_sets_01[1] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00103800_mesh_sets_01.inc"
    { hidden_base_2p_scene_tail_00103800_mesh_sets_01_fields_0(hidden_base_2p_scene_tail_00103800_mesh_materials, hidden_base_2p_scene_tail_00103800_display_list) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg48D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(hidden_base_2p_scene_tail_00103800_vertex_arrays, NULL, hidden_base_2p_scene_tail_00103800_mesh_sets_01, NULL)
};

NJS_MATERIAL hidden_base_2p_scene_tail_00103800_materials[1] = {
ASSET_scene_tail_materials_05
};

Sint16 hidden_base_2p_scene_tail_00103800_mesh_sets_polygon_indices[22] = {
ASSET_scene_tail_materials_signed_halfwords
};

NJS_MESHSET_GC24 hidden_base_2p_scene_tail_00103800_mesh_sets[1] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00103800_mesh_sets.inc"
    { hidden_base_2p_scene_tail_00103800_mesh_sets_fields_0(hidden_base_2p_scene_tail_00103800_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_2p_scene_tail_00103800_positions[8] = {
ASSET_scene_tail_materials_positions
};

NJS_VECTOR hidden_base_2p_scene_tail_00103800_normals[8] = {
ASSET_scene_tail_materials_normal_stream
};

NJS_MODEL hidden_base_2p_scene_tail_00103800_model = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00103800_model.inc"
    hidden_base_2p_scene_tail_00103800_model_fields_0(hidden_base_2p_scene_tail_00103800_positions, hidden_base_2p_scene_tail_00103800_normals, (NJS_MESHSET*)&hidden_base_2p_scene_tail_00103800_mesh_sets, hidden_base_2p_scene_tail_00103800_materials)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg48D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&hidden_base_2p_scene_tail_00103800_model, NULL, NULL)
};

char hidden_base_2p_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME hidden_base_2p_scene_tail_00103800_texture_names_03[1] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00103800_texture_names_03.inc"
    { hidden_base_2p_scene_tail_00103800_texture_names_03_fields_0(hidden_base_2p_sikake_11_64_name) },
};

NJS_TEXLIST BunchinSurfaceTextureList = {
#include "assets/stg48D/BunchinSurfaceTextureList.inc"
    BunchinSurfaceTextureList_fields_0(hidden_base_2p_scene_tail_00103800_texture_names_03)
};

Sint16 hidden_base_2p_bunchin_lower_surface_model_polygons[302] = {
ASSET_scene_tail_materials_signed_halfwords_05
};

CnkDiffuseStream36 hidden_base_2p_scene_tail_00103800_vertices_03 = {
ASSET_scene_tail_materials_vertex_stream_04
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg48D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&hidden_base_2p_scene_tail_00103800_vertices_03, hidden_base_2p_bunchin_lower_surface_model_polygons)
};

Sint16 hidden_base_2p_bunchin_upper_surface_model_polygons[16] = {
ASSET_scene_tail_materials_signed_halfwords_02
};

CnkDiffuseStream4 hidden_base_2p_scene_tail_00103800_vertices_04 = {
ASSET_scene_tail_materials_vertex_stream
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg48D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&hidden_base_2p_scene_tail_00103800_vertices_04, hidden_base_2p_bunchin_upper_surface_model_polygons)
};

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg48D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST* hidden_base_2p_scene_tail_00103800_texture_list_table[5] = { &BunchinFrameTextureList, &BunchinMainTextureList, &hidden_base_2p_assets_145498_texture_list, &BunchinSurfaceTextureList, NULL };

#include "assets/stg48D/bunchin_runtime_settings.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"








f32 BunchinRiseSpeed =
ASSET_BunchinRiseSpeed
;

f32 BunchinGravity =
ASSET_BunchinGravity
;

f32 BunchinFallDamping =
ASSET_BunchinFallDamping
;

f32 BunchinBounceDamping =
ASSET_BunchinBounceDamping
;

f32 BunchinSpringStrength =
ASSET_BunchinSpringStrength
;

CCL_INFO BunchinCollisionInfo[3] = {
ASSET_BunchinCollisionInfo
};

f32 BunchinDustDensity =
ASSET_BunchinDustDensity
;

f32 BunchinDustSpeed =
ASSET_BunchinDustSpeed
;

f32 BunchinDustSize =
ASSET_BunchinDustSize
;

u32 BunchinWaitFrames =
ASSET_BunchinWaitFrames
;

u32 BunchinImpactVolume =
ASSET_BunchinImpactVolume
;

u32 BunchinPulseStep =
ASSET_BunchinPulseStep
;
