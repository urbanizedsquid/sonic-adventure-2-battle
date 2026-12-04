#ifdef STAGE_52_CHAO_PIPE_MODELS_BINDINGS
#include "assets/stg52D/chao_key_destination.inc"

#include "common/chao_key.h"
ChaoKeyPosition chaoKeyCollectionDestination = {
ASSET_chaoKeyCollectionDestination
};
f32 chaoKeyCollectionScale =
ASSET_chaoKeyCollectionScale
;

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
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char chaoKeyCollectTaskName[12];
extern char chaoKeyPickupTaskName[18];
extern char short_city_2p_sikake_01_128_name[14];
extern char short_city_2p_sikake_15_64_name[13];
extern NJS_TEXNAME short_city_2p_scene_texture_names[2];

char chaoKeyCollectTaskName[12] __attribute__((aligned(4))) = "ChaoKeyTask";

char chaoKeyPickupTaskName[18] __attribute__((aligned(4))) = "ObjectChaoKeyExec";

char short_city_2p_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char short_city_2p_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME short_city_2p_scene_texture_names[2] = {
#include "assets/stg52D/short_city_2p_scene_texture_names.inc"
    { short_city_2p_scene_texture_names_fields_0(short_city_2p_sikake_01_128_name) },
    { short_city_2p_scene_texture_names_fields_1(short_city_2p_sikake_15_64_name) },
};

#define shared_chao_pipe_models_signed_halfwords_2 downtown_race_pipe_model_polygon_stream
#define pipe_model_vertices downtown_race_pipe_model_vertices
#define shared_chao_key_resources_texture_names_bank short_city_2p_scene_texture_names
#endif

#ifdef STAGE_58_CHAO_PIPE_MODELS_BINDINGS
#include "src/OBJECT/shared/assets/iron_gate/geometry/iron_gate_chao_key_models.inc"

#include "assets/stg58D/chao_key_runtime_controls.inc"

#include "common/chao_key.h"

extern NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_1;

NJS_CNK_OBJECT chaoKeyChunkObject = {
#include "assets/stg58D/F034_object.inc"
    F034_object_fields_0(&chaoKeyChunkModel, &shared_chao_key_models_chunk_objects_1, NULL)
};

NJS_TEXLIST *iron_gate_2p_chao_key_runtime_controls_texture_list_table[2] = {
#include "assets/stg58D/iron_gate_2p_chao_key_runtime_controls_texture_list_table.inc"
    iron_gate_2p_chao_key_runtime_controls_texture_list_table_fields_0(&chaoKeyTextures),
};

s32 chaoKeyYawStep =
ASSET_chaoKeyYawStep
;

s32 chaoKeyDisplayPitch =
ASSET_chaoKeyDisplayPitch
;

CCL_INFO chaoKeyCollisionShape[1] = {
ASSET_chaoKeyCollisionShape
};

ChaoKeyPosition chaoKeyCollectionDestination = {
ASSET_chaoKeyCollectionDestination
};

f32 chaoKeyCollectionScale =
ASSET_chaoKeyCollectionScale
;

char chaoKeyCollectTaskName[12] __attribute__((aligned(4))) = "ChaoKeyTask";
char chaoKeyPickupTaskName[18] __attribute__((aligned(4))) = "ObjectChaoKeyExec";
char iron_gate_2p_chao_key_runtime_controls_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";
char TextureNameSikake1564[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME shared_chao_key_resources_texture_names_bank[2] = {
#include "assets/stg58D/shared_chao_key_resources_texture_names_bank.inc"
    { shared_chao_key_resources_texture_names_bank_fields_0(iron_gate_2p_chao_key_runtime_controls_sikake_01_128_name) },
    { shared_chao_key_resources_texture_names_bank_fields_1(TextureNameSikake1564) },
};

#include "assets/stg58D/chao_key_runtime_controls_collision.inc"
#endif

#include "assets/stg30D/chao_pipe_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;
size_assert(CnkNormalStream64, 1548);
extern NJS_TEXNAME shared_chao_key_resources_texture_names_bank[2];
extern Sint16 shared_chao_pipe_models_signed_halfwords_2[554];
extern CnkNormalStream64 pipe_model_vertices;
extern NJS_CNK_MODEL pipe_model;
extern NJS_TEXLIST pipe_tex;

/* texture_list. */
NJS_TEXLIST pipe_tex = {
#include "assets/stg10D/pipe_tex.inc"
    pipe_tex_fields_0(shared_chao_key_resources_texture_names_bank)
};

/* chunk_polygons. */
Sint16 shared_chao_pipe_models_signed_halfwords_2[554] = {
ASSET_shared_chao_pipe_models_signed_halfwords_2
};

/* chunk_vertices. */
CnkNormalStream64 pipe_model_vertices = {
ASSET_lbl_10_data_160D9C
};

/* model. */
NJS_CNK_MODEL pipe_model = {
#include "assets/stg10D/pipe_model.inc"
    pipe_model_fields_0((Sint32*)&pipe_model_vertices, shared_chao_pipe_models_signed_halfwords_2)
};

#ifdef STAGE_52_CHAO_PIPE_MODELS_BINDINGS

#include "assets/stg52D/pipe_collision.inc"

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


extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_VECTOR meteor_herd_sikake_38_39_models_vectors[8];
extern NJS_TEXLIST meteor_herd_sikake_38_39_models_texture_list_01;
extern NJS_TEXLIST meteor_herd_sikake_38_39_models_texture_list_02;
extern NJS_TEXLIST meteor_herd_sikake_38_39_models_texture_list_03;
extern NJS_TEXLIST pipe_tex;

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *short_city_2p_pipe_collision_texture_list_table[2] = {
#include "assets/stg52D/short_city_2p_pipe_collision_texture_list_table.inc"
    short_city_2p_pipe_collision_texture_list_table_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
#endif

#ifdef STAGE_58_CHAO_PIPE_MODELS_BINDINGS
#include "samt/sonic/c_colli/ccl_info.h"

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};
NJS_TEXLIST *iron_gate_2p_chao_pipe_models_texture_list_table[2] = {
#include "assets/stg58D/iron_gate_2p_chao_pipe_models_texture_list_table.inc"
    iron_gate_2p_chao_pipe_models_texture_list_table_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
#endif

#if defined(ORIGINAL_STAGE_MODEL_BANK_CHAO_PIPE_PYRAMID_CAVE)
#include "assets/stg28D/chao_pipe_texture_lists.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"





extern NJS_TEXLIST pipe_tex;

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *pyramid_cave_chao_pipe_texture_lists[2] = {
#include "assets/stg28D/pyramid_cave_chao_pipe_texture_lists.inc"
    pyramid_cave_chao_pipe_texture_lists_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
#endif

#if defined(ORIGINAL_STAGE_MODEL_BANK_CHAO_PIPE_FINAL_RUSH)
#include "src/OBJECT/shared/assets/collectible/chao_key/chao_pipe_controls.inc"
#endif

#if defined(ORIGINAL_STAGE_MODEL_BANK_CHAO_PIPE_FINAL_CHASE)
#ifdef ORIGINAL_STAGE_MODEL_BANK_CHAO_PIPE_FINAL_CHASE
#define STAGE_STG15_WEAPONS_BED_2P_CHAO_PIPE_TEXTURE_AND_ORIGIN_VARIANT 1
#endif
#include "src/STAGE/stg13_city_escape/assets/chao_pipe_collision.inc"
#ifdef ORIGINAL_STAGE_MODEL_BANK_CHAO_PIPE_FINAL_CHASE
#undef STAGE_STG15_WEAPONS_BED_2P_CHAO_PIPE_TEXTURE_AND_ORIGIN_VARIANT
#endif
#endif
