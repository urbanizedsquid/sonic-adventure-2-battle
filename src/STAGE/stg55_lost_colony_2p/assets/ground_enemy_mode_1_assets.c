#include <OBJECT/chunk_weighted_vertex.h>
#include "assets/stg25D/dgg0095.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <OBJECT/chunk_geometry.h>
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list[112];

/* Original stg18D .data0x1313F0: polygons */
Sint16 dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list[112] = {
ASSET_lbl_18_data_1313F0
};

#include "assets/stg55D/ground_enemy_mode_1_assets.inc"

/* Keep the Stage11 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_and_textured_quad_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "include/MAIN/chunk_texture_animation.h"


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;

size_assert(CnkNormalVertexList14, 0x15C);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalVertexList30;

size_assert(CnkNormalVertexList30, 0x2DC);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalVertexList16;

size_assert(CnkNormalVertexList16, 0x18C);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalVertexList44;

size_assert(CnkNormalVertexList44, 0x42C);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalVertexList28;

size_assert(CnkNormalVertexList28, 0x2AC);

size_assert(CCL_INFO, 48);

extern Sint16 dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list[112];
extern NJS_CNK_OBJECT lost_colony_2p_ground_enemy_variant_models_object;

CnkNormalVertexList14 lost_colony_2p_ground_enemy_mode_1_vertex_commands_01 = {
ASSET_lost_colony_2p_ground_enemy_mode_1_vertex_commands_01
};

NJS_CNK_MODEL lost_colony_2p_ground_enemy_mode_1_01_model = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_mode_1_01_model.inc"
    lost_colony_2p_ground_enemy_mode_1_01_model_fields_0((Sint32*)&lost_colony_2p_ground_enemy_mode_1_vertex_commands_01, dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list)
};

NJS_CNK_OBJECT lost_colony_2p_ground_enemy_mode_1_object_01 = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_mode_1_object_01.inc"
    lost_colony_2p_ground_enemy_mode_1_object_01_fields_0(&lost_colony_2p_ground_enemy_mode_1_01_model, 0, 0)
};

Sint16 lost_colony_2p_ground_enemy_mode_1_02_model_polygon_commands[334] = {
ASSET_lost_colony_2p_ground_enemy_mode_1_02_model_polygon_commands
};

CnkNormalVertexList30 lost_colony_2p_ground_enemy_mode_1_vertex_commands_02 = {
ASSET_lost_colony_2p_ground_enemy_mode_1_vertex_commands_02
};

NJS_CNK_MODEL lost_colony_2p_ground_enemy_mode_1_02_model = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_mode_1_02_model.inc"
    lost_colony_2p_ground_enemy_mode_1_02_model_fields_0((Sint32*)&lost_colony_2p_ground_enemy_mode_1_vertex_commands_02, lost_colony_2p_ground_enemy_mode_1_02_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_ground_enemy_mode_1_object_02 = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_mode_1_object_02.inc"
    lost_colony_2p_ground_enemy_mode_1_object_02_fields_0(&lost_colony_2p_ground_enemy_mode_1_02_model, 0, &lost_colony_2p_ground_enemy_mode_1_object_01)
};

Sint16 lost_colony_2p_ground_enemy_mode_1_03_model_polygon_commands[130] = {
ASSET_lost_colony_2p_ground_enemy_mode_1_03_model_polygon_commands
};

CnkNormalVertexList16 lost_colony_2p_ground_enemy_mode_1_vertex_commands_03 = {
ASSET_lost_colony_2p_ground_enemy_mode_1_vertex_commands_03
};

NJS_CNK_MODEL lost_colony_2p_ground_enemy_mode_1_03_model = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_mode_1_03_model.inc"
    lost_colony_2p_ground_enemy_mode_1_03_model_fields_0((Sint32*)&lost_colony_2p_ground_enemy_mode_1_vertex_commands_03, lost_colony_2p_ground_enemy_mode_1_03_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_ground_enemy_mode_1_object_03 = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_mode_1_object_03.inc"
    lost_colony_2p_ground_enemy_mode_1_object_03_fields_0(&lost_colony_2p_ground_enemy_mode_1_03_model, &lost_colony_2p_ground_enemy_mode_1_object_02, &lost_colony_2p_ground_enemy_variant_models_object)
};

Sint16 lost_colony_2p_ground_enemy_mode_1_04_model_polygon_commands[302] = {
ASSET_lost_colony_2p_ground_enemy_mode_1_04_model_polygon_commands
};

CnkNormalVertexList44 lost_colony_2p_ground_enemy_mode_1_vertex_commands_04 = {
ASSET_lost_colony_2p_ground_enemy_mode_1_vertex_commands_04
};

NJS_CNK_MODEL lost_colony_2p_ground_enemy_mode_1_04_model = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_mode_1_04_model.inc"
    lost_colony_2p_ground_enemy_mode_1_04_model_fields_0((Sint32*)&lost_colony_2p_ground_enemy_mode_1_vertex_commands_04, lost_colony_2p_ground_enemy_mode_1_04_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_ground_enemy_mode_1_object_04 = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_mode_1_object_04.inc"
    lost_colony_2p_ground_enemy_mode_1_object_04_fields_0(&lost_colony_2p_ground_enemy_mode_1_04_model, 0, &lost_colony_2p_ground_enemy_mode_1_object_03)
};

Sint16 textured_ground_enemy_chunk_model_04_polygon_commands[184] = {
ASSET_textured_ground_enemy_chunk_model_04_polygon_commands
};

CnkNormalVertexList28 lost_colony_2p_ground_enemy_mode_1_vertex_commands_05 = {
ASSET_lost_colony_2p_ground_enemy_mode_1_vertex_commands_05
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg55D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32*)&lost_colony_2p_ground_enemy_mode_1_vertex_commands_05, textured_ground_enemy_chunk_model_04_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg55D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &lost_colony_2p_ground_enemy_mode_1_object_04, 0)
};

NJS_MKEY_F lost_colony_2p_ground_enemy_mode_1_float_keys_01[2] = {
ASSET_lost_colony_2p_ground_enemy_mode_1_float_keys_01
};

NJS_MKEY_F lost_colony_2p_ground_enemy_mode_1_float_keys_02[2] = {
ASSET_lost_colony_2p_ground_enemy_mode_1_float_keys_02
};

NJS_MDATA2 lost_colony_2p_ground_enemy_mode_1_motion_tracks[6] = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_mode_1_motion_tracks.inc"
    { lost_colony_2p_ground_enemy_mode_1_motion_tracks_fields_0(NULL, NULL) },
    { lost_colony_2p_ground_enemy_mode_1_motion_tracks_fields_1(lost_colony_2p_ground_enemy_mode_1_float_keys_01, NULL) },
    { lost_colony_2p_ground_enemy_mode_1_motion_tracks_fields_2(lost_colony_2p_ground_enemy_mode_1_float_keys_02, NULL) },
    { lost_colony_2p_ground_enemy_mode_1_motion_tracks_fields_3(NULL, NULL) },
    { lost_colony_2p_ground_enemy_mode_1_motion_tracks_fields_4(NULL, NULL) },
    { lost_colony_2p_ground_enemy_mode_1_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION lost_colony_2p_ground_enemy_mode_1_motion = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_mode_1_motion.inc"
    lost_colony_2p_ground_enemy_mode_1_motion_fields_0(lost_colony_2p_ground_enemy_mode_1_motion_tracks)
};

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    NJS_TEX vertices[7];
} GroundEnemyUVStrip7;

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    NJS_TEX vertices[12];
} GroundEnemyUVStrip12;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    GroundEnemyUVStrip12 strip0;
    GroundEnemyUVStrip7 strip1;
    GroundEnemyUVStrip7 strip2;
} GroundEnemyUVProgram;

size_assert(GroundEnemyUVProgram, 120);

GroundEnemyUVProgram lost_colony_2p_ground_enemy_mode_1_data = {
ASSET_lbl_55_data_879C4
};

ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg55D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&lost_colony_2p_ground_enemy_mode_1_data, NULL, NULL, NULL)
};

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
ASSET_textured_ground_enemy_collision_shapes
};

extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_MODEL lost_colony_2p_ground_enemy_variant_models_model;
extern NJS_CNK_MODEL lost_colony_2p_ninja_meshes_01_model;
extern NJS_CNK_MODEL lost_colony_2p_ninja_meshes_02_model;
extern NJS_CNK_MODEL lost_colony_2p_ninja_meshes_03_model;
extern NJS_CNK_MODEL lost_colony_2p_ninja_meshes_04_model;
extern NJS_CNK_MODEL lost_colony_2p_ninja_meshes_05_model;
extern NJS_CNK_MODEL lost_colony_2p_ninja_meshes_model_06;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_01_model;
extern NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_02_model;
extern NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_03_model;
extern NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_04_model;
extern NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_05_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
#include "assets/stg55D/textured_ground_enemy_chunk_model_pointers_01.inc"
    textured_ground_enemy_chunk_model_pointers_01_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model, &textured_ground_enemy_chunk_model_01),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg55D/textured_ground_enemy_chunk_model_pointers_02.inc"
    textured_ground_enemy_chunk_model_pointers_02_fields_0(&lost_colony_2p_ground_enemy_variant_models_model, &lost_colony_2p_ground_enemy_mode_1_01_model, &lost_colony_2p_ground_enemy_mode_1_02_model, &lost_colony_2p_ground_enemy_mode_1_03_model, &lost_colony_2p_ground_enemy_mode_1_04_model, &textured_ground_enemy_chunk_model_04),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
#include "assets/stg55D/textured_ground_enemy_chunk_model_pointers_03.inc"
    textured_ground_enemy_chunk_model_pointers_03_fields_0(&lost_colony_2p_ninja_meshes_01_model, &lost_colony_2p_ninja_meshes_02_model, &lost_colony_2p_ninja_meshes_03_model, &lost_colony_2p_ninja_meshes_04_model, &lost_colony_2p_ninja_meshes_05_model, &lost_colony_2p_ninja_meshes_model_06, &textured_ground_enemy_chunk_model_02),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
#include "assets/stg55D/textured_ground_enemy_chunk_model_pointers_04.inc"
    textured_ground_enemy_chunk_model_pointers_04_fields_0(&lost_colony_2p_ground_enemy_uv_models_01_model, &lost_colony_2p_ground_enemy_uv_models_02_model, &lost_colony_2p_ground_enemy_uv_models_03_model, &lost_colony_2p_ground_enemy_uv_models_04_model, &lost_colony_2p_ground_enemy_uv_models_05_model, &textured_ground_enemy_chunk_model_03),
};

extern NJS_MOTION mad_space_skey0031_motion;
extern NJS_MOTION lost_colony_2p_ground_enemy_model_motion_motion_02;
extern NJS_MOTION lost_colony_2p_ground_enemy_model_motion_motion_01;
extern NJS_MOTION lost_colony_2p_ground_enemy_variant_models_motion;

EnemyMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
#include "assets/stg55D/textured_ground_enemy_resource_descriptor_02.inc"
    { textured_ground_enemy_resource_descriptor_02_fields_0(&mad_space_skey0031_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_1(&mad_space_skey0031_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_2(&lost_colony_2p_ground_enemy_model_motion_motion_02) },
    { textured_ground_enemy_resource_descriptor_02_fields_3(&lost_colony_2p_ground_enemy_model_motion_motion_01) },
    { textured_ground_enemy_resource_descriptor_02_fields_4(&lost_colony_2p_ground_enemy_model_motion_motion_02) },
    { textured_ground_enemy_resource_descriptor_02_fields_5(&lost_colony_2p_ground_enemy_variant_models_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_6(&lost_colony_2p_ground_enemy_variant_models_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_7(&lost_colony_2p_ground_enemy_mode_1_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_8(&lost_colony_2p_ground_enemy_mode_1_motion) },
};

char textured_ground_enemy_e_t_emitex_name[11] __attribute__((aligned(4))) = "E_T_EMITEX";
char textured_ground_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
