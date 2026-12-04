#include "assets/stg48D/scene_tail_vertex_streams.inc"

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
#include "samt/sonic/task.h"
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
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
extern void BreakablePropWaitForHit(task *);
extern void BreakablePropBroken(task *);
extern NJS_TEXLIST hidden_base_2p_texture_list_07;
extern NJS_TEXLIST hidden_base_2p_texture_list_08;
extern NJS_CNK_MODEL hidden_base_2p_model_10;
extern NJS_CNK_MODEL hidden_base_2p_model_11;
extern NJS_CNK_MODEL hidden_base_2p_model_12;
extern NJS_CNK_MODEL hidden_base_2p_model_13;
extern NJS_CNK_MODEL hidden_base_2p_model_14;
extern NJS_TEXLIST hidden_base_2p_texture_list_09;
extern NJS_TEXLIST hidden_base_2p_texture_list_10;
extern NJS_CNK_MODEL hidden_base_2p_model_16;
extern NJS_CNK_MODEL hidden_base_2p_model_17;
extern NJS_CNK_MODEL hidden_base_2p_model_18;
extern NJS_CNK_MODEL hidden_base_2p_model_19;
extern NJS_CNK_MODEL hidden_base_2p_model_20;
extern DebrisPiece hidden_base_2p_scene_tail_debris_piece_values_01[5];
extern DebrisPiece hidden_base_2p_scene_tail_00064760_debris_piece_values_02[5];
extern NJS_TEXLIST* hidden_base_2p_scene_tail_00064760_texture_list_table_01[5];
extern CCL_INFO hidden_base_2p_scene_tail_00064760_collision_shapes[1];
extern Sint32 hidden_base_2p_scene_tail_00064760_signed_word;
extern task_exec stg48_breakable_prop_update_callback_table[2];
extern Float hidden_base_2p_breakable_prop_shatter_debris_speed;
extern Float hidden_base_2p_breakable_prop_shatter_debris_dispersion;
extern Float hidden_base_2p_breakable_prop_shatter_y;
extern char hidden_base_2p_kd_hb_hasira3_name[14];
extern char hidden_base_2p_kd_hb_hasira5_name[14];
extern char hidden_base_2p_kd_hb_sekihi1_name[14];
extern NJS_TEXNAME hidden_base_2p_scene_tail_00064760_01_texture_names[3];
extern NJS_TEXLIST hidden_base_2p_scene_tail_00064760_texture_list_01;
extern NJS_POINT3 hidden_base_2p_scene_tail_00064760_01_vertex_arrays_positions[27];
extern Uint32 hidden_base_2p_scene_tail_00064760_01_vertex_arrays_colors_01[27];
extern NJS_TEX hidden_base_2p_scene_tail_00064760_01_vertex_arrays_uvs_02[36];
extern GJS_ARRAY hidden_base_2p_scene_tail_00064760_01_vertex_arrays[4];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_mesh_materials_02[1];
extern Uint8 hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_display_list[96];
extern Uint8 hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_display_list_01[32];
extern Uint8 hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets[3];
extern GJS_MODEL hidden_base_2p_scene_tail_00064760_model_01;
extern NJS_TEXNAME hidden_base_2p_scene_tail_00064760_02_texture_names[3];
extern NJS_TEXLIST hidden_base_2p_scene_tail_00064760_texture_list_02;
extern NJS_POINT3 hidden_base_2p_scene_tail_00064760_02_vertex_arrays_positions[27];
extern Uint32 hidden_base_2p_scene_tail_00064760_02_vertex_arrays_colors_01[27];
extern NJS_TEX hidden_base_2p_scene_tail_00064760_02_vertex_arrays_uvs_02[36];
extern GJS_ARRAY hidden_base_2p_scene_tail_00064760_02_vertex_arrays[4];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_mesh_materials_02[1];
extern Uint8 hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_display_list[96];
extern Uint8 hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_display_list_01[32];
extern Uint8 hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets[3];
extern GJS_MODEL hidden_base_2p_scene_tail_00064760_model_02;
extern NJS_TEXNAME hidden_base_2p_scene_tail_00064760_03_texture_names[3];
extern NJS_TEXLIST hidden_base_2p_scene_tail_00064760_texture_list_03;
extern NJS_POINT3 hidden_base_2p_scene_tail_00064760_03_vertex_arrays_positions[27];
extern Uint32 hidden_base_2p_scene_tail_00064760_03_vertex_arrays_colors_01[27];
extern NJS_TEX hidden_base_2p_scene_tail_00064760_03_vertex_arrays_uvs_02[36];
extern GJS_ARRAY hidden_base_2p_scene_tail_00064760_03_vertex_arrays[4];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_mesh_materials_02[1];
extern Uint8 hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_display_list[96];
extern Uint8 hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_display_list_01[32];
extern Uint8 hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets[3];
extern GJS_MODEL hidden_base_2p_scene_tail_00064760_model_03;
extern NJS_TEXNAME hidden_base_2p_scene_tail_00064760_04_texture_names[3];
extern NJS_TEXLIST hidden_base_2p_scene_tail_00064760_texture_list_04;
extern NJS_POINT3 hidden_base_2p_scene_tail_00064760_04_vertex_arrays_positions[25];
extern Uint32 hidden_base_2p_scene_tail_00064760_04_vertex_arrays_colors_01[25];
extern NJS_TEX hidden_base_2p_scene_tail_00064760_04_vertex_arrays_uvs_02[36];
extern GJS_ARRAY hidden_base_2p_scene_tail_00064760_04_vertex_arrays[4];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_mesh_materials_02[1];
extern Uint8 hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_display_list[96];
extern Uint8 hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_display_list_01[32];
extern Uint8 hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets[3];
extern GJS_MODEL hidden_base_2p_scene_tail_00064760_model_04;
extern NJS_TEXNAME hidden_base_2p_scene_tail_00064760_05_texture_names[3];
extern NJS_TEXLIST hidden_base_2p_scene_tail_00064760_texture_list_05;
extern NJS_POINT3 hidden_base_2p_scene_tail_00064760_05_vertex_arrays_positions[25];
extern Uint32 hidden_base_2p_scene_tail_00064760_05_vertex_arrays_colors_01[25];
extern NJS_TEX hidden_base_2p_scene_tail_00064760_05_vertex_arrays_uvs_02[36];
extern GJS_ARRAY hidden_base_2p_scene_tail_00064760_05_vertex_arrays[4];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_mesh_materials_02[1];
extern Uint8 hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_display_list[96];
extern Uint8 hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_display_list_01[32];
extern Uint8 hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets[3];
extern GJS_MODEL hidden_base_2p_scene_tail_00064760_model_05;
extern NJS_TEXNAME hidden_base_2p_scene_tail_00064760_06_texture_names[3];
extern NJS_TEXLIST hidden_base_2p_scene_tail_00064760_texture_list_06;
extern NJS_POINT3 hidden_base_2p_scene_tail_00064760_06_vertex_arrays_positions[26];
extern Uint32 hidden_base_2p_scene_tail_00064760_06_vertex_arrays_colors_01[26];
extern NJS_TEX hidden_base_2p_scene_tail_00064760_06_vertex_arrays_uvs_02[36];
extern GJS_ARRAY hidden_base_2p_scene_tail_00064760_06_vertex_arrays[4];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_mesh_materials_02[1];
extern Uint8 hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_display_list[96];
extern Uint8 hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_display_list_01[32];
extern Uint8 hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets[3];
extern GJS_MODEL hidden_base_2p_scene_tail_00064760_model_06;
extern char hidden_base_2p_kd_hb_kage1_name[12];
extern NJS_TEXNAME hidden_base_2p_scene_tail_00064760_07_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_scene_tail_00064760_texture_list_07;
extern Sint16 hidden_base_2p_scene_tail_00064760_polygons[52];
extern CnkDiffuseStream9 hidden_base_2p_scene_tail_00064760_07_vertices;
extern NJS_CNK_MODEL hidden_base_2p_scene_tail_00064760_model_07;
extern NJS_MATERIAL hidden_base_2p_scene_tail_00064760_08_materials[1];
extern Sint16 hidden_base_2p_scene_tail_00064760_01_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 hidden_base_2p_scene_tail_00064760_01_model_mesh_sets[1];
extern NJS_POINT3 hidden_base_2p_scene_tail_00064760_08_positions[8];
extern NJS_VECTOR hidden_base_2p_scene_tail_00064760_08_normals[8];
extern NJS_MODEL hidden_base_2p_scene_tail_00064760_01_model;
extern NJS_OBJECT hidden_base_2p_scene_tail_00064760_object_01;
extern NJS_MATERIAL hidden_base_2p_scene_tail_00064760_09_materials[1];
extern Sint16 hidden_base_2p_scene_tail_00064760_02_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 hidden_base_2p_scene_tail_00064760_02_model_mesh_sets[1];
extern NJS_POINT3 hidden_base_2p_scene_tail_00064760_09_positions[8];
extern NJS_VECTOR hidden_base_2p_scene_tail_00064760_09_normals[8];
extern NJS_MODEL hidden_base_2p_scene_tail_00064760_02_model;
extern NJS_OBJECT hidden_base_2p_scene_tail_00064760_object_02;
extern NJS_MATERIAL hidden_base_2p_scene_tail_00064760_10_materials[1];
extern Sint16 hidden_base_2p_scene_tail_00064760_03_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 hidden_base_2p_scene_tail_00064760_03_model_mesh_sets[1];
extern NJS_POINT3 hidden_base_2p_scene_tail_00064760_10_positions[8];
extern NJS_VECTOR hidden_base_2p_scene_tail_00064760_10_normals[8];
extern NJS_MODEL hidden_base_2p_scene_tail_00064760_03_model;
extern NJS_OBJECT hidden_base_2p_scene_tail_00064760_object_03;
extern GJS_MODEL* hidden_base_2p_scene_tail_00064760_model_table[6];
extern NJS_TEXLIST* hidden_base_2p_scene_tail_00064760_texture_list_table_02[8];
extern NJS_OBJECT* hidden_base_2p_scene_tail_00064760_object_table[6];
extern Float hidden_base_2p_moving_platform_variant_radii[6];

DebrisPiece hidden_base_2p_scene_tail_debris_piece_values_01[5] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_debris_piece_values_01.inc"
hidden_base_2p_scene_tail_00064760_debris_piece_values_01_fields_0(&hidden_base_2p_texture_list_08, &hidden_base_2p_model_10, &hidden_base_2p_texture_list_08, &hidden_base_2p_model_14, &hidden_base_2p_texture_list_08, &hidden_base_2p_model_13, &hidden_base_2p_texture_list_08, &hidden_base_2p_model_12, &hidden_base_2p_texture_list_08, &hidden_base_2p_model_11)
};

DebrisPiece hidden_base_2p_scene_tail_00064760_debris_piece_values_02[5] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_debris_piece_values_02.inc"
hidden_base_2p_scene_tail_00064760_debris_piece_values_02_fields_0(&hidden_base_2p_texture_list_10, &hidden_base_2p_model_16, &hidden_base_2p_texture_list_10, &hidden_base_2p_model_20, &hidden_base_2p_texture_list_10, &hidden_base_2p_model_19, &hidden_base_2p_texture_list_10, &hidden_base_2p_model_18, &hidden_base_2p_texture_list_10, &hidden_base_2p_model_17)
};

NJS_TEXLIST* hidden_base_2p_scene_tail_00064760_texture_list_table_01[5] = { &hidden_base_2p_texture_list_07, &hidden_base_2p_texture_list_09, &hidden_base_2p_texture_list_08, &hidden_base_2p_texture_list_10, NULL };

CCL_INFO hidden_base_2p_scene_tail_00064760_collision_shapes[1] = {
ASSET_scene_tail_vertex_streams_collision_shapes
};

Sint32 hidden_base_2p_scene_tail_00064760_signed_word =
ASSET_scene_tail_vertex_streams_signed_words
;

task_exec stg48_breakable_prop_update_callback_table[2] = { BreakablePropWaitForHit, BreakablePropBroken };

Float hidden_base_2p_breakable_prop_shatter_debris_speed =
ASSET_scene_tail_vertex_streams_float_values
;

Float hidden_base_2p_breakable_prop_shatter_debris_dispersion =
ASSET_scene_tail_vertex_streams_float_values_02
;

Float hidden_base_2p_breakable_prop_shatter_y =
ASSET_scene_tail_vertex_streams_float_values_03
;

char hidden_base_2p_kd_hb_hasira3_name[14] __attribute__((aligned(8))) = "kd_hb_hasira3";

char hidden_base_2p_kd_hb_hasira5_name[14] __attribute__((aligned(4))) = "kd_hb_hasira5";

char hidden_base_2p_kd_hb_sekihi1_name[14] __attribute__((aligned(4))) = "kd_hb_sekihi1";

NJS_TEXNAME hidden_base_2p_scene_tail_00064760_01_texture_names[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_01_texture_names.inc"
    { hidden_base_2p_scene_tail_00064760_01_texture_names_fields_0(hidden_base_2p_kd_hb_hasira3_name) },
    { hidden_base_2p_scene_tail_00064760_01_texture_names_fields_1(hidden_base_2p_kd_hb_hasira5_name) },
    { hidden_base_2p_scene_tail_00064760_01_texture_names_fields_2(hidden_base_2p_kd_hb_sekihi1_name) },
};

NJS_TEXLIST hidden_base_2p_scene_tail_00064760_texture_list_01 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_texture_list_01.inc"
    hidden_base_2p_scene_tail_00064760_texture_list_01_fields_0(hidden_base_2p_scene_tail_00064760_01_texture_names)
};

NJS_POINT3 hidden_base_2p_scene_tail_00064760_01_vertex_arrays_positions[27] = {
ASSET_scene_tail_vertex_streams_positions_04
};

Uint32 hidden_base_2p_scene_tail_00064760_01_vertex_arrays_colors_01[27] = {
ASSET_scene_tail_vertex_streams_materials_10
};

NJS_TEX hidden_base_2p_scene_tail_00064760_01_vertex_arrays_uvs_02[36] = {
ASSET_scene_tail_vertex_streams_texture_coordinates
};

GJS_ARRAY hidden_base_2p_scene_tail_00064760_01_vertex_arrays[4] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_01_vertex_arrays.inc"
    { hidden_base_2p_scene_tail_00064760_01_vertex_arrays_fields_0(hidden_base_2p_scene_tail_00064760_01_vertex_arrays_positions) },
    { hidden_base_2p_scene_tail_00064760_01_vertex_arrays_fields_1(hidden_base_2p_scene_tail_00064760_01_vertex_arrays_colors_01) },
    { hidden_base_2p_scene_tail_00064760_01_vertex_arrays_fields_2(hidden_base_2p_scene_tail_00064760_01_vertex_arrays_uvs_02) },
    { hidden_base_2p_scene_tail_00064760_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_scene_tail_vertex_streams_materials
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_scene_tail_vertex_streams_materials_02
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_scene_tail_vertex_streams_materials_03
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists
};

Uint8 hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_02
};

Uint8 hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_03
};

GJS_MESHSET hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets.inc"
    { hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_fields_0(hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_mesh_materials, hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_display_list) },
    { hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_fields_1(hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_mesh_materials_01, hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_display_list_01) },
    { hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_fields_2(hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_mesh_materials_02, hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL hidden_base_2p_scene_tail_00064760_model_01 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_model_01.inc"
    hidden_base_2p_scene_tail_00064760_model_01_fields_0(hidden_base_2p_scene_tail_00064760_01_vertex_arrays, NULL, hidden_base_2p_scene_tail_00064760_01_opaque_mesh_sets, NULL)
};

NJS_TEXNAME hidden_base_2p_scene_tail_00064760_02_texture_names[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_02_texture_names.inc"
    { hidden_base_2p_scene_tail_00064760_02_texture_names_fields_0(hidden_base_2p_kd_hb_hasira3_name) },
    { hidden_base_2p_scene_tail_00064760_02_texture_names_fields_1(hidden_base_2p_kd_hb_hasira5_name) },
    { hidden_base_2p_scene_tail_00064760_02_texture_names_fields_2(hidden_base_2p_kd_hb_sekihi1_name) },
};

NJS_TEXLIST hidden_base_2p_scene_tail_00064760_texture_list_02 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_texture_list_02.inc"
    hidden_base_2p_scene_tail_00064760_texture_list_02_fields_0(hidden_base_2p_scene_tail_00064760_02_texture_names)
};

NJS_POINT3 hidden_base_2p_scene_tail_00064760_02_vertex_arrays_positions[27] = {
ASSET_scene_tail_vertex_streams_positions_05
};

Uint32 hidden_base_2p_scene_tail_00064760_02_vertex_arrays_colors_01[27] = {
ASSET_scene_tail_vertex_streams_materials_14
};

NJS_TEX hidden_base_2p_scene_tail_00064760_02_vertex_arrays_uvs_02[36] = {
ASSET_scene_tail_vertex_streams_texture_coordinates_02
};

GJS_ARRAY hidden_base_2p_scene_tail_00064760_02_vertex_arrays[4] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_02_vertex_arrays.inc"
    { hidden_base_2p_scene_tail_00064760_02_vertex_arrays_fields_0(hidden_base_2p_scene_tail_00064760_02_vertex_arrays_positions) },
    { hidden_base_2p_scene_tail_00064760_02_vertex_arrays_fields_1(hidden_base_2p_scene_tail_00064760_02_vertex_arrays_colors_01) },
    { hidden_base_2p_scene_tail_00064760_02_vertex_arrays_fields_2(hidden_base_2p_scene_tail_00064760_02_vertex_arrays_uvs_02) },
    { hidden_base_2p_scene_tail_00064760_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_scene_tail_vertex_streams_materials_11
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_scene_tail_vertex_streams_materials_12
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_scene_tail_vertex_streams_materials_13
};

Uint8 hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_07
};

Uint8 hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_08
};

Uint8 hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_09
};

GJS_MESHSET hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets.inc"
    { hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_fields_0(hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_mesh_materials, hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_display_list) },
    { hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_fields_1(hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_mesh_materials_01, hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_display_list_01) },
    { hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_fields_2(hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_mesh_materials_02, hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL hidden_base_2p_scene_tail_00064760_model_02 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_model_02.inc"
    hidden_base_2p_scene_tail_00064760_model_02_fields_0(hidden_base_2p_scene_tail_00064760_02_vertex_arrays, NULL, hidden_base_2p_scene_tail_00064760_02_opaque_mesh_sets, NULL)
};

NJS_TEXNAME hidden_base_2p_scene_tail_00064760_03_texture_names[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_03_texture_names.inc"
    { hidden_base_2p_scene_tail_00064760_03_texture_names_fields_0(hidden_base_2p_kd_hb_hasira3_name) },
    { hidden_base_2p_scene_tail_00064760_03_texture_names_fields_1(hidden_base_2p_kd_hb_hasira5_name) },
    { hidden_base_2p_scene_tail_00064760_03_texture_names_fields_2(hidden_base_2p_kd_hb_sekihi1_name) },
};

NJS_TEXLIST hidden_base_2p_scene_tail_00064760_texture_list_03 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_texture_list_03.inc"
    hidden_base_2p_scene_tail_00064760_texture_list_03_fields_0(hidden_base_2p_scene_tail_00064760_03_texture_names)
};

NJS_POINT3 hidden_base_2p_scene_tail_00064760_03_vertex_arrays_positions[27] = {
ASSET_scene_tail_vertex_streams_positions_06
};

Uint32 hidden_base_2p_scene_tail_00064760_03_vertex_arrays_colors_01[27] = {
ASSET_scene_tail_vertex_streams_materials_18
};

NJS_TEX hidden_base_2p_scene_tail_00064760_03_vertex_arrays_uvs_02[36] = {
ASSET_scene_tail_vertex_streams_texture_coordinates_03
};

GJS_ARRAY hidden_base_2p_scene_tail_00064760_03_vertex_arrays[4] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_03_vertex_arrays.inc"
    { hidden_base_2p_scene_tail_00064760_03_vertex_arrays_fields_0(hidden_base_2p_scene_tail_00064760_03_vertex_arrays_positions) },
    { hidden_base_2p_scene_tail_00064760_03_vertex_arrays_fields_1(hidden_base_2p_scene_tail_00064760_03_vertex_arrays_colors_01) },
    { hidden_base_2p_scene_tail_00064760_03_vertex_arrays_fields_2(hidden_base_2p_scene_tail_00064760_03_vertex_arrays_uvs_02) },
    { hidden_base_2p_scene_tail_00064760_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_mesh_materials[10] = {
ASSET_scene_tail_vertex_streams_materials_15
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_scene_tail_vertex_streams_materials_16
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_scene_tail_vertex_streams_materials_17
};

Uint8 hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_10
};

Uint8 hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_11
};

Uint8 hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_12
};

GJS_MESHSET hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets.inc"
    { hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_fields_0(hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_mesh_materials, hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_display_list) },
    { hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_fields_1(hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_mesh_materials_01, hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_display_list_01) },
    { hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_fields_2(hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_mesh_materials_02, hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL hidden_base_2p_scene_tail_00064760_model_03 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_model_03.inc"
    hidden_base_2p_scene_tail_00064760_model_03_fields_0(hidden_base_2p_scene_tail_00064760_03_vertex_arrays, NULL, hidden_base_2p_scene_tail_00064760_03_opaque_mesh_sets, NULL)
};

NJS_TEXNAME hidden_base_2p_scene_tail_00064760_04_texture_names[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_04_texture_names.inc"
    { hidden_base_2p_scene_tail_00064760_04_texture_names_fields_0(hidden_base_2p_kd_hb_hasira3_name) },
    { hidden_base_2p_scene_tail_00064760_04_texture_names_fields_1(hidden_base_2p_kd_hb_hasira5_name) },
    { hidden_base_2p_scene_tail_00064760_04_texture_names_fields_2(hidden_base_2p_kd_hb_sekihi1_name) },
};

NJS_TEXLIST hidden_base_2p_scene_tail_00064760_texture_list_04 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_texture_list_04.inc"
    hidden_base_2p_scene_tail_00064760_texture_list_04_fields_0(hidden_base_2p_scene_tail_00064760_04_texture_names)
};

NJS_POINT3 hidden_base_2p_scene_tail_00064760_04_vertex_arrays_positions[25] = {
ASSET_scene_tail_vertex_streams_positions_07
};

Uint32 hidden_base_2p_scene_tail_00064760_04_vertex_arrays_colors_01[25] = {
ASSET_scene_tail_vertex_streams_materials_22
};

NJS_TEX hidden_base_2p_scene_tail_00064760_04_vertex_arrays_uvs_02[36] = {
ASSET_scene_tail_vertex_streams_texture_coordinates_04
};

GJS_ARRAY hidden_base_2p_scene_tail_00064760_04_vertex_arrays[4] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_04_vertex_arrays.inc"
    { hidden_base_2p_scene_tail_00064760_04_vertex_arrays_fields_0(hidden_base_2p_scene_tail_00064760_04_vertex_arrays_positions) },
    { hidden_base_2p_scene_tail_00064760_04_vertex_arrays_fields_1(hidden_base_2p_scene_tail_00064760_04_vertex_arrays_colors_01) },
    { hidden_base_2p_scene_tail_00064760_04_vertex_arrays_fields_2(hidden_base_2p_scene_tail_00064760_04_vertex_arrays_uvs_02) },
    { hidden_base_2p_scene_tail_00064760_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_mesh_materials[10] = {
ASSET_scene_tail_vertex_streams_materials_19
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_scene_tail_vertex_streams_materials_20
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_scene_tail_vertex_streams_materials_21
};

Uint8 hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_13
};

Uint8 hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_14
};

Uint8 hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_15
};

GJS_MESHSET hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets.inc"
    { hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_fields_0(hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_mesh_materials, hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_display_list) },
    { hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_fields_1(hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_mesh_materials_01, hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_display_list_01) },
    { hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_fields_2(hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_mesh_materials_02, hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL hidden_base_2p_scene_tail_00064760_model_04 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_model_04.inc"
    hidden_base_2p_scene_tail_00064760_model_04_fields_0(hidden_base_2p_scene_tail_00064760_04_vertex_arrays, NULL, hidden_base_2p_scene_tail_00064760_04_opaque_mesh_sets, NULL)
};

NJS_TEXNAME hidden_base_2p_scene_tail_00064760_05_texture_names[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_05_texture_names.inc"
    { hidden_base_2p_scene_tail_00064760_05_texture_names_fields_0(hidden_base_2p_kd_hb_hasira3_name) },
    { hidden_base_2p_scene_tail_00064760_05_texture_names_fields_1(hidden_base_2p_kd_hb_hasira5_name) },
    { hidden_base_2p_scene_tail_00064760_05_texture_names_fields_2(hidden_base_2p_kd_hb_sekihi1_name) },
};

NJS_TEXLIST hidden_base_2p_scene_tail_00064760_texture_list_05 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_texture_list_05.inc"
    hidden_base_2p_scene_tail_00064760_texture_list_05_fields_0(hidden_base_2p_scene_tail_00064760_05_texture_names)
};

NJS_POINT3 hidden_base_2p_scene_tail_00064760_05_vertex_arrays_positions[25] = {
ASSET_scene_tail_vertex_streams_positions_08
};

Uint32 hidden_base_2p_scene_tail_00064760_05_vertex_arrays_colors_01[25] = {
ASSET_scene_tail_vertex_streams_materials_26
};

NJS_TEX hidden_base_2p_scene_tail_00064760_05_vertex_arrays_uvs_02[36] = {
ASSET_scene_tail_vertex_streams_texture_coordinates_05
};

GJS_ARRAY hidden_base_2p_scene_tail_00064760_05_vertex_arrays[4] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_05_vertex_arrays.inc"
    { hidden_base_2p_scene_tail_00064760_05_vertex_arrays_fields_0(hidden_base_2p_scene_tail_00064760_05_vertex_arrays_positions) },
    { hidden_base_2p_scene_tail_00064760_05_vertex_arrays_fields_1(hidden_base_2p_scene_tail_00064760_05_vertex_arrays_colors_01) },
    { hidden_base_2p_scene_tail_00064760_05_vertex_arrays_fields_2(hidden_base_2p_scene_tail_00064760_05_vertex_arrays_uvs_02) },
    { hidden_base_2p_scene_tail_00064760_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_mesh_materials[10] = {
ASSET_scene_tail_vertex_streams_materials_23
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_scene_tail_vertex_streams_materials_24
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_scene_tail_vertex_streams_materials_25
};

Uint8 hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_16
};

Uint8 hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_17
};

Uint8 hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_18
};

GJS_MESHSET hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets.inc"
    { hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_fields_0(hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_mesh_materials, hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_display_list) },
    { hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_fields_1(hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_mesh_materials_01, hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_display_list_01) },
    { hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_fields_2(hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_mesh_materials_02, hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL hidden_base_2p_scene_tail_00064760_model_05 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_model_05.inc"
    hidden_base_2p_scene_tail_00064760_model_05_fields_0(hidden_base_2p_scene_tail_00064760_05_vertex_arrays, NULL, hidden_base_2p_scene_tail_00064760_05_opaque_mesh_sets, NULL)
};

NJS_TEXNAME hidden_base_2p_scene_tail_00064760_06_texture_names[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_06_texture_names.inc"
    { hidden_base_2p_scene_tail_00064760_06_texture_names_fields_0(hidden_base_2p_kd_hb_hasira3_name) },
    { hidden_base_2p_scene_tail_00064760_06_texture_names_fields_1(hidden_base_2p_kd_hb_hasira5_name) },
    { hidden_base_2p_scene_tail_00064760_06_texture_names_fields_2(hidden_base_2p_kd_hb_sekihi1_name) },
};

NJS_TEXLIST hidden_base_2p_scene_tail_00064760_texture_list_06 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_texture_list_06.inc"
    hidden_base_2p_scene_tail_00064760_texture_list_06_fields_0(hidden_base_2p_scene_tail_00064760_06_texture_names)
};

NJS_POINT3 hidden_base_2p_scene_tail_00064760_06_vertex_arrays_positions[26] = {
ASSET_scene_tail_vertex_streams_positions_09
};

Uint32 hidden_base_2p_scene_tail_00064760_06_vertex_arrays_colors_01[26] = {
ASSET_scene_tail_vertex_streams_materials_27
};

NJS_TEX hidden_base_2p_scene_tail_00064760_06_vertex_arrays_uvs_02[36] = {
ASSET_scene_tail_vertex_streams_texture_coordinates_06
};

GJS_ARRAY hidden_base_2p_scene_tail_00064760_06_vertex_arrays[4] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_06_vertex_arrays.inc"
    { hidden_base_2p_scene_tail_00064760_06_vertex_arrays_fields_0(hidden_base_2p_scene_tail_00064760_06_vertex_arrays_positions) },
    { hidden_base_2p_scene_tail_00064760_06_vertex_arrays_fields_1(hidden_base_2p_scene_tail_00064760_06_vertex_arrays_colors_01) },
    { hidden_base_2p_scene_tail_00064760_06_vertex_arrays_fields_2(hidden_base_2p_scene_tail_00064760_06_vertex_arrays_uvs_02) },
    { hidden_base_2p_scene_tail_00064760_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_mesh_materials[10] = {
ASSET_scene_tail_vertex_streams_materials_04
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_scene_tail_vertex_streams_materials_05
};

GJS_MATERIAL hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_scene_tail_vertex_streams_materials_06
};

Uint8 hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_04
};

Uint8 hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_05
};

Uint8 hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_scene_tail_vertex_streams_display_lists_06
};

GJS_MESHSET hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets.inc"
    { hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_fields_0(hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_mesh_materials, hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_display_list) },
    { hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_fields_1(hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_mesh_materials_01, hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_display_list_01) },
    { hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_fields_2(hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_mesh_materials_02, hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL hidden_base_2p_scene_tail_00064760_model_06 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_model_06.inc"
    hidden_base_2p_scene_tail_00064760_model_06_fields_0(hidden_base_2p_scene_tail_00064760_06_vertex_arrays, NULL, hidden_base_2p_scene_tail_00064760_06_opaque_mesh_sets, NULL)
};

char hidden_base_2p_kd_hb_kage1_name[12] __attribute__((aligned(4))) = "kd_hb_kage1";

NJS_TEXNAME hidden_base_2p_scene_tail_00064760_07_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_07_texture_names.inc"
    { hidden_base_2p_scene_tail_00064760_07_texture_names_fields_0(hidden_base_2p_kd_hb_kage1_name) },
};

NJS_TEXLIST hidden_base_2p_scene_tail_00064760_texture_list_07 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_texture_list_07.inc"
    hidden_base_2p_scene_tail_00064760_texture_list_07_fields_0(hidden_base_2p_scene_tail_00064760_07_texture_names)
};

Sint16 hidden_base_2p_scene_tail_00064760_polygons[52] = {
ASSET_scene_tail_vertex_streams_polygon_stream
};

CnkDiffuseStream9 hidden_base_2p_scene_tail_00064760_07_vertices = {
ASSET_scene_tail_vertex_streams
};

NJS_CNK_MODEL hidden_base_2p_scene_tail_00064760_model_07 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_model_07.inc"
    hidden_base_2p_scene_tail_00064760_model_07_fields_0((Sint32*)&hidden_base_2p_scene_tail_00064760_07_vertices, hidden_base_2p_scene_tail_00064760_polygons)
};

NJS_MATERIAL hidden_base_2p_scene_tail_00064760_08_materials[1] = {
ASSET_scene_tail_vertex_streams_materials_07
};

Sint16 hidden_base_2p_scene_tail_00064760_01_model_mesh_sets_polygon_indices[16] = {
ASSET_scene_tail_vertex_streams_signed_halfwords
};

NJS_MESHSET_GC24 hidden_base_2p_scene_tail_00064760_01_model_mesh_sets[1] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_01_model_mesh_sets.inc"
    { hidden_base_2p_scene_tail_00064760_01_model_mesh_sets_fields_0(hidden_base_2p_scene_tail_00064760_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_2p_scene_tail_00064760_08_positions[8] = {
ASSET_scene_tail_vertex_streams_positions
};

NJS_VECTOR hidden_base_2p_scene_tail_00064760_08_normals[8] = {
ASSET_scene_tail_vertex_streams_normal_stream
};

NJS_MODEL hidden_base_2p_scene_tail_00064760_01_model = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_01_model.inc"
    hidden_base_2p_scene_tail_00064760_01_model_fields_0(hidden_base_2p_scene_tail_00064760_08_positions, hidden_base_2p_scene_tail_00064760_08_normals, (NJS_MESHSET*)&hidden_base_2p_scene_tail_00064760_01_model_mesh_sets, hidden_base_2p_scene_tail_00064760_08_materials)
};

NJS_OBJECT hidden_base_2p_scene_tail_00064760_object_01 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_object_01.inc"
    hidden_base_2p_scene_tail_00064760_object_01_fields_0(&hidden_base_2p_scene_tail_00064760_01_model, NULL, NULL)
};

NJS_MATERIAL hidden_base_2p_scene_tail_00064760_09_materials[1] = {
ASSET_scene_tail_vertex_streams_materials_08
};

Sint16 hidden_base_2p_scene_tail_00064760_02_model_mesh_sets_polygon_indices[16] = {
ASSET_scene_tail_vertex_streams_signed_halfwords_02
};

NJS_MESHSET_GC24 hidden_base_2p_scene_tail_00064760_02_model_mesh_sets[1] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_02_model_mesh_sets.inc"
    { hidden_base_2p_scene_tail_00064760_02_model_mesh_sets_fields_0(hidden_base_2p_scene_tail_00064760_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_2p_scene_tail_00064760_09_positions[8] = {
ASSET_scene_tail_vertex_streams_positions_02
};

NJS_VECTOR hidden_base_2p_scene_tail_00064760_09_normals[8] = {
ASSET_scene_tail_vertex_streams_normal_stream_02
};

NJS_MODEL hidden_base_2p_scene_tail_00064760_02_model = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_02_model.inc"
    hidden_base_2p_scene_tail_00064760_02_model_fields_0(hidden_base_2p_scene_tail_00064760_09_positions, hidden_base_2p_scene_tail_00064760_09_normals, (NJS_MESHSET*)&hidden_base_2p_scene_tail_00064760_02_model_mesh_sets, hidden_base_2p_scene_tail_00064760_09_materials)
};

NJS_OBJECT hidden_base_2p_scene_tail_00064760_object_02 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_object_02.inc"
    hidden_base_2p_scene_tail_00064760_object_02_fields_0(&hidden_base_2p_scene_tail_00064760_02_model, NULL, NULL)
};

NJS_MATERIAL hidden_base_2p_scene_tail_00064760_10_materials[1] = {
ASSET_scene_tail_vertex_streams_materials_09
};

Sint16 hidden_base_2p_scene_tail_00064760_03_model_mesh_sets_polygon_indices[16] = {
ASSET_scene_tail_vertex_streams_signed_halfwords_03
};

NJS_MESHSET_GC24 hidden_base_2p_scene_tail_00064760_03_model_mesh_sets[1] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_03_model_mesh_sets.inc"
    { hidden_base_2p_scene_tail_00064760_03_model_mesh_sets_fields_0(hidden_base_2p_scene_tail_00064760_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_2p_scene_tail_00064760_10_positions[8] = {
ASSET_scene_tail_vertex_streams_positions_03
};

NJS_VECTOR hidden_base_2p_scene_tail_00064760_10_normals[8] = {
ASSET_scene_tail_vertex_streams_normal_stream_03
};

NJS_MODEL hidden_base_2p_scene_tail_00064760_03_model = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_03_model.inc"
    hidden_base_2p_scene_tail_00064760_03_model_fields_0(hidden_base_2p_scene_tail_00064760_10_positions, hidden_base_2p_scene_tail_00064760_10_normals, (NJS_MESHSET*)&hidden_base_2p_scene_tail_00064760_03_model_mesh_sets, hidden_base_2p_scene_tail_00064760_10_materials)
};

NJS_OBJECT hidden_base_2p_scene_tail_00064760_object_03 = {
#include "assets/stg48D/hidden_base_2p_scene_tail_00064760_object_03.inc"
    hidden_base_2p_scene_tail_00064760_object_03_fields_0(&hidden_base_2p_scene_tail_00064760_03_model, NULL, NULL)
};

GJS_MODEL* hidden_base_2p_scene_tail_00064760_model_table[6] = { &hidden_base_2p_scene_tail_00064760_model_01, &hidden_base_2p_scene_tail_00064760_model_02, &hidden_base_2p_scene_tail_00064760_model_03, &hidden_base_2p_scene_tail_00064760_model_04, &hidden_base_2p_scene_tail_00064760_model_05, &hidden_base_2p_scene_tail_00064760_model_06 };

NJS_TEXLIST* hidden_base_2p_scene_tail_00064760_texture_list_table_02[8] = { &hidden_base_2p_scene_tail_00064760_texture_list_01, &hidden_base_2p_scene_tail_00064760_texture_list_02, &hidden_base_2p_scene_tail_00064760_texture_list_03, &hidden_base_2p_scene_tail_00064760_texture_list_04, &hidden_base_2p_scene_tail_00064760_texture_list_05, &hidden_base_2p_scene_tail_00064760_texture_list_06, &hidden_base_2p_scene_tail_00064760_texture_list_07, NULL };

NJS_OBJECT* hidden_base_2p_scene_tail_00064760_object_table[6] = { &hidden_base_2p_scene_tail_00064760_object_01, &hidden_base_2p_scene_tail_00064760_object_02, &hidden_base_2p_scene_tail_00064760_object_03, &hidden_base_2p_scene_tail_00064760_object_01, &hidden_base_2p_scene_tail_00064760_object_02, &hidden_base_2p_scene_tail_00064760_object_03 };

Float hidden_base_2p_moving_platform_variant_radii[6] = {
ASSET_scene_tail_vertex_streams_float_values_04
};
