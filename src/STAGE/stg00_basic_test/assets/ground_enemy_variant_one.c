#include "assets/stg00D/ground_enemy_variant_one.inc"

#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_variant_one.inc"

#include <MAIN/chunk_texture_animation.h>
typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[12];
    } stripAt101;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[7];
    } stripAt138;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[7];
    } stripAt160;
} GroundEnemyAttackUvProgram;
size_assert(GroundEnemyAttackUvProgram, 120);

GroundEnemyAttackUvProgram basic_test_ground_enemy_variant_one_uv_program = {
ASSET_basic_test_ground_enemy_variant_one_uv_program
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_01 = {
#include "assets/stg00D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (const ChunkAnimationKeys *)&basic_test_ground_enemy_variant_one_uv_program, NULL, NULL, NULL)
};

#include "assets/stg00D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <OBJECT/chunk_normal_stream14.h>
#include <OBJECT/chunk_normal_stream24.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);
#include <OBJECT/chunk_normal_stream28.h>
extern Sint16 basic_test_ninja_meshes_chunk_object_1_model_polygon_list[245];
extern CnkNormalStream25 basic_test_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT basic_test_ninja_meshes_chunk_object_1;
extern Sint16 basic_test_ninja_meshes_chunk_object_2_model_polygon_list[165];
extern CnkNormalStream24 basic_test_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT basic_test_ninja_meshes_chunk_object_2;
extern Sint16 basic_test_ninja_meshes_chunk_object_3_model_polygon_list[161];
extern CnkNormalStream22 basic_test_ninja_meshes_vertex_list_3;
extern NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT basic_test_ninja_meshes_chunk_object_3;
extern Sint16 basic_test_ninja_meshes_chunk_object_4_model_polygon_list[223];
extern CnkNormalStream24 basic_test_ninja_meshes_vertex_list_4;
extern NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT basic_test_ninja_meshes_chunk_object_4;
extern Sint16 basic_test_ninja_meshes_chunk_object_5_model_polygon_list[203];
extern CnkNormalStream22 basic_test_ninja_meshes_vertex_list_5;
extern NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_5_model;
extern NJS_CNK_OBJECT basic_test_ninja_meshes_chunk_object_5;
extern Sint16 basic_test_ninja_meshes_chunk_object_6_model_polygon_list[119];
extern CnkNormalStream14 basic_test_ninja_meshes_vertex_list_6;
extern NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_6_model;
extern NJS_CNK_OBJECT basic_test_ninja_meshes_chunk_object_6;
extern Sint16 basic_test_ninja_meshes_signed_halfwords[183];
extern CnkNormalStream28 basic_test_ninja_meshes_vertex_list_7;

Sint16 basic_test_ninja_meshes_chunk_object_1_model_polygon_list[245] = {
ASSET_basic_test_ninja_meshes_chunk_object_1_model_polygon_list
};

CnkNormalStream25 basic_test_ninja_meshes_vertex_list_1 = {
ASSET_basic_test_ninja_meshes_vertex_list_1
};

NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_1_model = {
#include "assets/stg00D/basic_test_ninja_meshes_chunk_object_1_model.inc"
    basic_test_ninja_meshes_chunk_object_1_model_fields_0((Sint32*)&basic_test_ninja_meshes_vertex_list_1, basic_test_ninja_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_meshes_chunk_object_1 = {
#include "assets/stg00D/basic_test_ninja_meshes_chunk_object_1.inc"
    basic_test_ninja_meshes_chunk_object_1_fields_0(&basic_test_ninja_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 basic_test_ninja_meshes_chunk_object_2_model_polygon_list[165] = {
ASSET_basic_test_ninja_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream24 basic_test_ninja_meshes_vertex_list_2 = {
ASSET_basic_test_ninja_meshes_vertex_list_2
};

NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_2_model = {
#include "assets/stg00D/basic_test_ninja_meshes_chunk_object_2_model.inc"
    basic_test_ninja_meshes_chunk_object_2_model_fields_0((Sint32*)&basic_test_ninja_meshes_vertex_list_2, basic_test_ninja_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_meshes_chunk_object_2 = {
#include "assets/stg00D/basic_test_ninja_meshes_chunk_object_2.inc"
    basic_test_ninja_meshes_chunk_object_2_fields_0(&basic_test_ninja_meshes_chunk_object_2_model, NULL, NULL)
};

Sint16 basic_test_ninja_meshes_chunk_object_3_model_polygon_list[161] = {
ASSET_basic_test_ninja_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream22 basic_test_ninja_meshes_vertex_list_3 = {
ASSET_basic_test_ninja_meshes_vertex_list_3
};

NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_3_model = {
#include "assets/stg00D/basic_test_ninja_meshes_chunk_object_3_model.inc"
    basic_test_ninja_meshes_chunk_object_3_model_fields_0((Sint32*)&basic_test_ninja_meshes_vertex_list_3, basic_test_ninja_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_meshes_chunk_object_3 = {
#include "assets/stg00D/basic_test_ninja_meshes_chunk_object_3.inc"
    basic_test_ninja_meshes_chunk_object_3_fields_0(&basic_test_ninja_meshes_chunk_object_3_model, &basic_test_ninja_meshes_chunk_object_2, &basic_test_ninja_meshes_chunk_object_1)
};

Sint16 basic_test_ninja_meshes_chunk_object_4_model_polygon_list[223] = {
ASSET_basic_test_ninja_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream24 basic_test_ninja_meshes_vertex_list_4 = {
ASSET_basic_test_ninja_meshes_vertex_list_4
};

NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_4_model = {
#include "assets/stg00D/basic_test_ninja_meshes_chunk_object_4_model.inc"
    basic_test_ninja_meshes_chunk_object_4_model_fields_0((Sint32*)&basic_test_ninja_meshes_vertex_list_4, basic_test_ninja_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_meshes_chunk_object_4 = {
#include "assets/stg00D/basic_test_ninja_meshes_chunk_object_4.inc"
    basic_test_ninja_meshes_chunk_object_4_fields_0(&basic_test_ninja_meshes_chunk_object_4_model, NULL, &basic_test_ninja_meshes_chunk_object_3)
};

Sint16 basic_test_ninja_meshes_chunk_object_5_model_polygon_list[203] = {
ASSET_basic_test_ninja_meshes_chunk_object_5_model_polygon_list
};

CnkNormalStream22 basic_test_ninja_meshes_vertex_list_5 = {
ASSET_basic_test_ninja_meshes_vertex_list_5
};

NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_5_model = {
#include "assets/stg00D/basic_test_ninja_meshes_chunk_object_5_model.inc"
    basic_test_ninja_meshes_chunk_object_5_model_fields_0((Sint32*)&basic_test_ninja_meshes_vertex_list_5, basic_test_ninja_meshes_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_meshes_chunk_object_5 = {
#include "assets/stg00D/basic_test_ninja_meshes_chunk_object_5.inc"
    basic_test_ninja_meshes_chunk_object_5_fields_0(&basic_test_ninja_meshes_chunk_object_5_model, NULL, NULL)
};

Sint16 basic_test_ninja_meshes_chunk_object_6_model_polygon_list[119] = {
ASSET_basic_test_ninja_meshes_chunk_object_6_model_polygon_list
};

CnkNormalStream14 basic_test_ninja_meshes_vertex_list_6 = {
ASSET_basic_test_ninja_meshes_vertex_list_6
};

NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_6_model = {
#include "assets/stg00D/basic_test_ninja_meshes_chunk_object_6_model.inc"
    basic_test_ninja_meshes_chunk_object_6_model_fields_0((Sint32*)&basic_test_ninja_meshes_vertex_list_6, basic_test_ninja_meshes_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_meshes_chunk_object_6 = {
#include "assets/stg00D/basic_test_ninja_meshes_chunk_object_6.inc"
    basic_test_ninja_meshes_chunk_object_6_fields_0(&basic_test_ninja_meshes_chunk_object_6_model, &basic_test_ninja_meshes_chunk_object_5, &basic_test_ninja_meshes_chunk_object_4)
};

Sint16 basic_test_ninja_meshes_signed_halfwords[183] = {
ASSET_basic_test_ninja_meshes_signed_halfwords
};

CnkNormalStream28 basic_test_ninja_meshes_vertex_list_7 = {
ASSET_basic_test_ninja_meshes_vertex_list_7
};

#include "assets/stg00D/mesh_motion.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include <OBJECT/chunk_normal_stream28.h>

extern NJS_CNK_OBJECT basic_test_ninja_meshes_chunk_object_6;
extern Sint16 basic_test_ninja_meshes_signed_halfwords[183];
extern CnkNormalStream28 basic_test_ninja_meshes_vertex_list_7;

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg00D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&basic_test_ninja_meshes_vertex_list_7, basic_test_ninja_meshes_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg00D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &basic_test_ninja_meshes_chunk_object_6, NULL)
};

NJS_MKEY_F basic_test_mesh_motion_float_keys_1[5] = {
ASSET_basic_test_mesh_motion_float_keys_1
};

NJS_MKEY_F basic_test_mesh_motion_float_keys_2[5] = {
ASSET_basic_test_mesh_motion_float_keys_2
};

NJS_MKEY_F basic_test_mesh_motion_float_keys_3[5] = {
ASSET_basic_test_mesh_motion_float_keys_3
};

NJS_MKEY_F basic_test_mesh_motion_float_keys_4[5] = {
ASSET_basic_test_mesh_motion_float_keys_4
};

NJS_MKEY_A basic_test_mesh_motion_angle_keys[5] = {
ASSET_basic_test_mesh_motion_angle_keys
};

NJS_MDATA2 basic_test_mesh_motion_1_tracks[7] = {
#include "assets/stg00D/basic_test_mesh_motion_1_tracks.inc"
    { basic_test_mesh_motion_1_tracks_fields_0(NULL, NULL) },
    { basic_test_mesh_motion_1_tracks_fields_1(basic_test_mesh_motion_float_keys_1, NULL) },
    { basic_test_mesh_motion_1_tracks_fields_2(NULL, NULL) },
    { basic_test_mesh_motion_1_tracks_fields_3(basic_test_mesh_motion_float_keys_2, NULL) },
    { basic_test_mesh_motion_1_tracks_fields_4(basic_test_mesh_motion_float_keys_3, NULL) },
    { basic_test_mesh_motion_1_tracks_fields_5(NULL, NULL) },
    { basic_test_mesh_motion_1_tracks_fields_6(basic_test_mesh_motion_float_keys_4, basic_test_mesh_motion_angle_keys) },
};

NJS_MOTION basic_test_mesh_motion_1 = {
#include "assets/stg00D/basic_test_mesh_motion_1.inc"
    basic_test_mesh_motion_1_fields_0(basic_test_mesh_motion_1_tracks)
};

NJS_MKEY_F basic_test_mesh_motion_float_keys_5[2] = {
ASSET_basic_test_mesh_motion_float_keys_5
};

NJS_MKEY_F basic_test_mesh_motion_float_keys_6[2] = {
ASSET_basic_test_mesh_motion_float_keys_6
};

NJS_MKEY_F basic_test_mesh_motion_float_keys_7[2] = {
ASSET_basic_test_mesh_motion_float_keys_7
};

NJS_MDATA2 basic_test_mesh_motion_2_tracks[7] = {
#include "assets/stg00D/basic_test_mesh_motion_2_tracks.inc"
    { basic_test_mesh_motion_2_tracks_fields_0(NULL, NULL) },
    { basic_test_mesh_motion_2_tracks_fields_1(basic_test_mesh_motion_float_keys_5, NULL) },
    { basic_test_mesh_motion_2_tracks_fields_2(NULL, NULL) },
    { basic_test_mesh_motion_2_tracks_fields_3(basic_test_mesh_motion_float_keys_6, NULL) },
    { basic_test_mesh_motion_2_tracks_fields_4(basic_test_mesh_motion_float_keys_7, NULL) },
    { basic_test_mesh_motion_2_tracks_fields_5(NULL, NULL) },
    { basic_test_mesh_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION basic_test_mesh_motion_2 = {
#include "assets/stg00D/basic_test_mesh_motion_2.inc"
    basic_test_mesh_motion_2_fields_0(basic_test_mesh_motion_2_tracks)
};


#include "assets/stg49D/kumi_variant_uv_program.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/uvcng.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} KumiGroundEnemyUVStrip12;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} KumiGroundEnemyUVStrip7;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    KumiGroundEnemyUVStrip12 firstStrip;
    KumiGroundEnemyUVStrip7 secondStrip;
    KumiGroundEnemyUVStrip7 thirdStrip;
} KumiGroundEnemyUVProgram;
size_assert(KumiGroundEnemyUVProgram, 120);

KumiGroundEnemyUVProgram basic_test_kumi_variant_uv_program_resource_payload = {
ASSET_AquaticMine2pKumiVariantUvProgramGroundEnemyUvprogram
};

#include <MAIN/chunk_texture_animation.h>

ChunkMaterialAnimationGC textured_ground_enemy_bytes_02 = {
#include "assets/stg49D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (const ChunkAnimationKeys *)&basic_test_kumi_variant_uv_program_resource_payload, NULL, NULL, NULL)
};

Sint16 basic_test_scene_model_mesh_chunk_object_model_polygon_list[178] = {
ASSET_shared_ground_enemy_variant_three_chunk_models_1_polygon_commands
};

#include "assets/stg00D/scene_model_mesh.inc"

#include "OBJECT/chunk_geometry.h"

#include <OBJECT/chunk_normal_stream24.h>

extern Sint16 basic_test_scene_model_mesh_chunk_object_model_polygon_list[];

CnkNormalStream24 basic_test_scene_model_mesh_chunk_object_model_vertices = {
ASSET_basic_test_scene_model_mesh_chunk_object_model_vertices
};

NJS_CNK_MODEL basic_test_scene_model_mesh_chunk_object_model = {
#include "assets/stg00D/test_scene_model_mesh_chunk_object_model.inc"
    test_scene_model_mesh_chunk_object_model_fields_0((Sint32*)&basic_test_scene_model_mesh_chunk_object_model_vertices, basic_test_scene_model_mesh_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_scene_model_mesh_chunk_object = {
#include "assets/stg00D/basic_test_scene_model_mesh_chunk_object.inc"
    basic_test_scene_model_mesh_chunk_object_fields_0(&basic_test_scene_model_mesh_chunk_object_model, 0, 0)
};
#include <samt/ninja/njchunk.h>

#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_TEXTURE
#undef CNK_INDEX_UV
#undef CNK_COMMAND_ALIGN
#include "assets/boss_bigfootD/ground_enemy_variant_polygons.inc"

/* Ninja material and UV strip commands for the shared ground enemy model. */
#define CNK_MATERIAL(type, blend, words) ((type) | (blend)), (words)
#define CNK_COLOR(a, r, g, b) (Sint16)(((g) << 8) | (b)), (Sint16)(((a) << 8) | (r))
#define CNK_TEXTURE(flags, filter, index) (NJD_CT_TID | (flags)), ((filter) | (index))
#define CNK_UV_STRIPS(flags, words, strips) (NJD_CS_UVN | (flags)), (words), (strips)
#define CNK_INDEX_UV(index, u, v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 basic_test_scene_chunk_models_chunk_object_1_model_polygon_list[154] = {
ASSET_shared_ground_enemy_variant_polygons_polygon_list
};

#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_UV_STRIPS
#undef CNK_TEXTURE
#undef CNK_COLOR
#undef CNK_MATERIAL

#include "assets/stg00D/scene_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"

#include <OBJECT/chunk_normal_stream16.h>

#include <OBJECT/kumi_chunk_streams.h>

typedef struct CnkNormalStream36 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
size_assert(CnkNormalStream36, 876);

extern NJS_CNK_OBJECT basic_test_scene_model_mesh_chunk_object;
extern Sint16 basic_test_scene_chunk_models_chunk_object_1_model_polygon_list[154];

CnkNormalStream24 basic_test_scene_chunk_models_chunk_object_1_model_vertices = {
ASSET_basic_test_scene_chunk_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL basic_test_scene_chunk_models_chunk_object_1_model = {
#include "assets/stg00D/basic_test_scene_chunk_models_chunk_object_1_model.inc"
    basic_test_scene_chunk_models_chunk_object_1_model_fields_0((Sint32*)&basic_test_scene_chunk_models_chunk_object_1_model_vertices, basic_test_scene_chunk_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_scene_chunk_models_chunk_object_1 = {
#include "assets/stg00D/basic_test_scene_chunk_models_chunk_object_1.inc"
    basic_test_scene_chunk_models_chunk_object_1_fields_0(&basic_test_scene_chunk_models_chunk_object_1_model, NULL, NULL)
};

Sint16 basic_test_scene_chunk_models_chunk_object_2_model_polygons[314] = {
ASSET_basic_test_scene_chunk_models_chunk_object_2_model_polygons
};

CnkNormalStream36 basic_test_scene_chunk_models_chunk_object_2_model_vertices = {
ASSET_basic_test_scene_chunk_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL basic_test_scene_chunk_models_chunk_object_2_model = {
#include "assets/stg00D/basic_test_scene_chunk_models_chunk_object_2_model.inc"
    basic_test_scene_chunk_models_chunk_object_2_model_fields_0((Sint32*)&basic_test_scene_chunk_models_chunk_object_2_model_vertices, basic_test_scene_chunk_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT basic_test_scene_chunk_models_chunk_object_2 = {
#include "assets/stg00D/basic_test_scene_chunk_models_chunk_object_2.inc"
    basic_test_scene_chunk_models_chunk_object_2_fields_0(&basic_test_scene_chunk_models_chunk_object_2_model, &basic_test_scene_chunk_models_chunk_object_1, &basic_test_scene_model_mesh_chunk_object)
};

Sint16 basic_test_scene_chunk_models_chunk_object_3_model_polygons[138] = {
ASSET_basic_test_scene_chunk_models_chunk_object_3_model_polygons
};

CnkNormalStream16 basic_test_scene_chunk_models_chunk_object_3_model_vertices = {
ASSET_basic_test_scene_chunk_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL basic_test_scene_chunk_models_chunk_object_3_model = {
#include "assets/stg00D/basic_test_scene_chunk_models_chunk_object_3_model.inc"
    basic_test_scene_chunk_models_chunk_object_3_model_fields_0((Sint32*)&basic_test_scene_chunk_models_chunk_object_3_model_vertices, basic_test_scene_chunk_models_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT basic_test_scene_chunk_models_chunk_object_3 = {
#include "assets/stg00D/basic_test_scene_chunk_models_chunk_object_3.inc"
    basic_test_scene_chunk_models_chunk_object_3_fields_0(&basic_test_scene_chunk_models_chunk_object_3_model, NULL, NULL)
};

Sint16 basic_test_scene_chunk_models_chunk_object_4_model_polygons[132] = {
ASSET_basic_test_scene_chunk_models_chunk_object_4_model_polygons
};

CnkNormalStream16 basic_test_scene_chunk_models_chunk_object_4_model_vertices = {
ASSET_basic_test_scene_chunk_models_chunk_object_4_model_vertices
};

NJS_CNK_MODEL basic_test_scene_chunk_models_chunk_object_4_model = {
#include "assets/stg00D/basic_test_scene_chunk_models_chunk_object_4_model.inc"
    basic_test_scene_chunk_models_chunk_object_4_model_fields_0((Sint32*)&basic_test_scene_chunk_models_chunk_object_4_model_vertices, basic_test_scene_chunk_models_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT basic_test_scene_chunk_models_chunk_object_4 = {
#include "assets/stg00D/basic_test_scene_chunk_models_chunk_object_4.inc"
    basic_test_scene_chunk_models_chunk_object_4_fields_0(&basic_test_scene_chunk_models_chunk_object_4_model, &basic_test_scene_chunk_models_chunk_object_3, &basic_test_scene_chunk_models_chunk_object_2)
};

#include "assets/stg00D/ggc0215.inc"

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
#include "OBJECT/chunk_geometry.h"
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
#include "OBJECT/chunk_weighted_vertex.h"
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 shared_ggc0215_signed_halfwords[184];

/* Original stg25D .data0x12D0E8: polygons */
Sint16 shared_ggc0215_signed_halfwords[184] = {
ASSET_shared_ggc0215_signed_halfwords
};




#include "assets/stg21D/f015_ground_enemy_variant.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern Sint16 shared_ggc0215_signed_halfwords[184];
extern NJS_CNK_OBJECT basic_test_scene_chunk_models_chunk_object_4;

#include <OBJECT/kumi_chunk_streams.h>

#include <OBJECT/chunk_normal_stream28.h>

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[7];
} GroundEnemyUvStrip7;
size_assert(GroundEnemyUvStrip7, 32);

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[12];
} GroundEnemyUvStrip12;
size_assert(GroundEnemyUvStrip12, 52);

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    GroundEnemyUvStrip12 first;
    GroundEnemyUvStrip7 following[2];
} GroundEnemyUvProgram;
size_assert(GroundEnemyUvProgram, 120);

CnkNormalStream28 basic_test_ground_enemy_variant_vertex_list_1 = {
ASSET_sand_ocean_ground_enemy_variant_vertex_list_1
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32 *)&basic_test_ground_enemy_variant_vertex_list_1, shared_ggc0215_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg21D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &basic_test_scene_chunk_models_chunk_object_4, NULL)
};

NJS_MKEY_F basic_test_ground_enemy_variant_motion_node_1_position_keys[2] = {
ASSET_sand_ocean_ground_enemy_variant_motion_node_1_position_keys
};

NJS_MKEY_F basic_test_ground_enemy_variant_motion_node_3_position_keys[2] = {
ASSET_sand_ocean_ground_enemy_variant_motion_node_3_position_keys
};

NJS_MDATA2 basic_test_ground_enemy_variant_motion_tracks[6] = {
#include "assets/stg21D/sand_ocean_f015_ground_enemy_variant_motion_tracks.inc"
    { sand_ocean_f015_ground_enemy_variant_motion_tracks_fields_0(NULL, NULL) },
    { sand_ocean_f015_ground_enemy_variant_motion_tracks_fields_1(basic_test_ground_enemy_variant_motion_node_1_position_keys, NULL) },
    { sand_ocean_f015_ground_enemy_variant_motion_tracks_fields_2(NULL, NULL) },
    { sand_ocean_f015_ground_enemy_variant_motion_tracks_fields_3(basic_test_ground_enemy_variant_motion_node_3_position_keys, NULL) },
    { sand_ocean_f015_ground_enemy_variant_motion_tracks_fields_4(NULL, NULL) },
    { sand_ocean_f015_ground_enemy_variant_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION basic_test_ground_enemy_variant_motion = {
#include "assets/stg21D/sand_ocean_f015_ground_enemy_variant_motion.inc"
    sand_ocean_f015_ground_enemy_variant_motion_fields_0(basic_test_ground_enemy_variant_motion_tracks)
};

GroundEnemyUvProgram basic_test_ground_enemy_variant_model_resource_payload = {
ASSET_sand_ocean_stage_resources_uv_program_3
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_03 = {
#include "assets/stg21D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (const ChunkAnimationKeys *)&basic_test_ground_enemy_variant_model_resource_payload, NULL, NULL, NULL)
};

extern char textured_ground_enemy_archive_name_enemy_01[];
extern char textured_ground_enemy_archive_name_gun01[];
extern char textured_ground_enemy_archive_name_gun_logo001[];
extern char textured_ground_enemy_archive_name_enemy2[];
extern char textured_ground_enemy_archive_name_enemy3[];
extern char textured_ground_enemy_archive_name_enemy4[];

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

NJS_TEXNAME basic_test_ground_enemy_variant_texture_names[6] = {
#include "assets/stg21D/sand_ocean_f015_ground_enemy_variant_texture_names.inc"
    { sand_ocean_f015_ground_enemy_variant_texture_names_fields_0(textured_ground_enemy_archive_name_enemy_01) },
    { sand_ocean_f015_ground_enemy_variant_texture_names_fields_1(textured_ground_enemy_archive_name_gun01) },
    { sand_ocean_f015_ground_enemy_variant_texture_names_fields_2(textured_ground_enemy_archive_name_gun_logo001) },
    { sand_ocean_f015_ground_enemy_variant_texture_names_fields_3(textured_ground_enemy_archive_name_enemy2) },
    { sand_ocean_f015_ground_enemy_variant_texture_names_fields_4(textured_ground_enemy_archive_name_enemy3) },
    { sand_ocean_f015_ground_enemy_variant_texture_names_fields_5(textured_ground_enemy_archive_name_enemy4) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg21D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(basic_test_ground_enemy_variant_texture_names)
};

#include <OBJECT/chunk_texture_vertex.h>

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip7;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture12;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
    } strips1;
    Uint16 end;
} basic_test_ground_enemy_variant_chunk_object_model_polygon_list = {
ASSET_sand_ocean_ground_enemy_variant_chunk_object_model_polygon_list
};

static_assert(sizeof(basic_test_ground_enemy_variant_chunk_object_model_polygon_list) == 352);

CnkNormalStream24 basic_test_ground_enemy_variant_vertex_list_2 = {
ASSET_sand_ocean_ground_enemy_variant_vertex_list_2
};

NJS_CNK_MODEL basic_test_ground_enemy_variant_chunk_object_model = {
#include "assets/stg21D/sand_ocean_f015_ground_enemy_variant_chunk_object_model.inc"
    sand_ocean_f015_ground_enemy_variant_chunk_object_model_fields_0((Sint32 *)&basic_test_ground_enemy_variant_vertex_list_2, (Sint16 *)&basic_test_ground_enemy_variant_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_stage_chunk_objects = {
#include "assets/stg21D/sand_ocean_f015_ground_enemy_variant_chunk_object.inc"
    sand_ocean_f015_ground_enemy_variant_chunk_object_fields_0(&basic_test_ground_enemy_variant_chunk_object_model, NULL, NULL)
};


#include "assets/stg00D/chunk_model_motion.inc"
#include "assets/stg00D/chunk_model_motion_vertex_streams.inc"

#include <OBJECT/chunk_geometry.h>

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
#define CNK_COMMAND_ALIGN 0
extern Sint16 dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list[112];

/* Original stg18D .data0x1313F0: polygons */
Sint16 dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list[112] = {
ASSET_lbl_18_data_1313F0
};
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_CACHE_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_HEADER


#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include <OBJECT/chunk_normal_stream14.h>

#include <OBJECT/chunk_normal_stream16.h>

size_assert(CnkNormalStream28, 684);

typedef struct CnkNormalStream30 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);

typedef struct CnkNormalStream44 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);

extern NJS_CNK_OBJECT basic_test_stage_chunk_objects;
extern Sint16 dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list[112];

CnkNormalStream14 basic_test_chunk_model_motion_vertices_1 = {
ASSET_basic_test_chunk_model_motion_vertices_1
};

NJS_CNK_MODEL basic_test_chunk_model_motion_chunk_models_1 = {
#include "assets/stg00D/basic_test_chunk_model_motion_chunk_models_1.inc"
    basic_test_chunk_model_motion_chunk_models_1_fields_0((Sint32*)&basic_test_chunk_model_motion_vertices_1, dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list)
};

NJS_CNK_OBJECT basic_test_chunk_model_motion_chunk_objects_1 = {
#include "assets/stg00D/basic_test_chunk_model_motion_chunk_objects_1.inc"
    basic_test_chunk_model_motion_chunk_objects_1_fields_0(&basic_test_chunk_model_motion_chunk_models_1, NULL, NULL)
};

Sint16 basic_test_chunk_model_motion_polygons_1[334] = {
ASSET_basic_test_chunk_model_motion_polygons_1
};

CnkNormalStream30 basic_test_chunk_model_motion_vertices_2 = {
ASSET_basic_test_chunk_model_motion_vertices_2
};

NJS_CNK_MODEL basic_test_chunk_model_motion_chunk_models_2 = {
#include "assets/stg00D/basic_test_chunk_model_motion_chunk_models_2.inc"
    basic_test_chunk_model_motion_chunk_models_2_fields_0((Sint32*)&basic_test_chunk_model_motion_vertices_2, basic_test_chunk_model_motion_polygons_1)
};

NJS_CNK_OBJECT basic_test_chunk_model_motion_chunk_objects_2 = {
#include "assets/stg00D/basic_test_chunk_model_motion_chunk_objects_2.inc"
    basic_test_chunk_model_motion_chunk_objects_2_fields_0(&basic_test_chunk_model_motion_chunk_models_2, NULL, &basic_test_chunk_model_motion_chunk_objects_1)
};

Sint16 basic_test_chunk_model_motion_polygons_2[130] = {
ASSET_basic_test_chunk_model_motion_polygons_2
};

CnkNormalStream16 basic_test_chunk_model_motion_vertices_3 = {
ASSET_basic_test_chunk_model_motion_vertices_3
};

NJS_CNK_MODEL basic_test_chunk_model_motion_chunk_models_3 = {
#include "assets/stg00D/basic_test_chunk_model_motion_chunk_models_3.inc"
    basic_test_chunk_model_motion_chunk_models_3_fields_0((Sint32*)&basic_test_chunk_model_motion_vertices_3, basic_test_chunk_model_motion_polygons_2)
};

NJS_CNK_OBJECT basic_test_chunk_model_motion_chunk_objects_3 = {
#include "assets/stg00D/basic_test_chunk_model_motion_chunk_objects_3.inc"
    basic_test_chunk_model_motion_chunk_objects_3_fields_0(&basic_test_chunk_model_motion_chunk_models_3, &basic_test_chunk_model_motion_chunk_objects_2, &basic_test_stage_chunk_objects)
};

Sint16 basic_test_chunk_model_motion_polygons_3[302] = {
ASSET_basic_test_chunk_model_motion_polygons_3
};

CnkNormalStream44 basic_test_chunk_model_motion_vertices_4 = {
ASSET_basic_test_chunk_model_motion_vertices_4
};

NJS_CNK_MODEL basic_test_chunk_model_motion_chunk_models_4 = {
#include "assets/stg00D/basic_test_chunk_model_motion_chunk_models_4.inc"
    basic_test_chunk_model_motion_chunk_models_4_fields_0((Sint32*)&basic_test_chunk_model_motion_vertices_4, basic_test_chunk_model_motion_polygons_3)
};

NJS_CNK_OBJECT basic_test_chunk_model_motion_chunk_objects_4 = {
#include "assets/stg00D/basic_test_chunk_model_motion_chunk_objects_4.inc"
    basic_test_chunk_model_motion_chunk_objects_4_fields_0(&basic_test_chunk_model_motion_chunk_models_4, NULL, &basic_test_chunk_model_motion_chunk_objects_3)
};

Sint16 basic_test_chunk_model_motion_signed_halfwords[184] = {
ASSET_basic_test_chunk_model_motion_signed_halfwords
};

CnkNormalStream28 basic_test_chunk_model_motion_vertex_commands = {
ASSET_basic_test_chunk_model_motion_vertex_commands
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg00D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32*)&basic_test_chunk_model_motion_vertex_commands, basic_test_chunk_model_motion_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg00D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &basic_test_chunk_model_motion_chunk_objects_4, NULL)
};

NJS_MKEY_F basic_test_chunk_model_motion_float_keys_1[2] = {
ASSET_basic_test_chunk_model_motion_float_keys_1
};

NJS_MKEY_F basic_test_chunk_model_motion_float_keys_2[2] = {
ASSET_basic_test_chunk_model_motion_float_keys_2
};

NJS_MDATA2 basic_test_chunk_model_motion_motion_tracks[6] = {
#include "assets/stg00D/basic_test_chunk_model_motion_motion_tracks.inc"
    { basic_test_chunk_model_motion_motion_tracks_fields_0(NULL, NULL) },
    { basic_test_chunk_model_motion_motion_tracks_fields_1(basic_test_chunk_model_motion_float_keys_1, NULL) },
    { basic_test_chunk_model_motion_motion_tracks_fields_2(basic_test_chunk_model_motion_float_keys_2, NULL) },
    { basic_test_chunk_model_motion_motion_tracks_fields_3(NULL, NULL) },
    { basic_test_chunk_model_motion_motion_tracks_fields_4(NULL, NULL) },
    { basic_test_chunk_model_motion_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION basic_test_chunk_model_motion_motions = {
#include "assets/stg00D/basic_test_chunk_model_motion_motions.inc"
    basic_test_chunk_model_motion_motions_fields_0(basic_test_chunk_model_motion_motion_tracks)
};

#include <include/MAIN/chunk_texture_animation.h>
#include <src/OBJECT/shared/assets/enemy/ground/ground_enemy_uv_program.inc>

ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg00D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&basic_test_chunk_model_motion_material_uv_animation, NULL, NULL, NULL)
};

#include "assets/stg00D/ground_enemy_variant_one_collision_shapes.inc"

#define GROUND_ENEMY_TYPED_MATERIAL_ANIMATION
#include <common/ground_enemy.h>
#undef GROUND_ENEMY_TYPED_MATERIAL_ANIMATION

extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_00;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_01;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_02;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_03;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_04;
extern NJS_CNK_MODEL basic_test_ground_enemy_variant_chunk_object_model;
extern NJS_CNK_MODEL basic_test_chunk_model_motion_chunk_models_1;
extern NJS_CNK_MODEL basic_test_chunk_model_motion_chunk_models_2;
extern NJS_CNK_MODEL basic_test_chunk_model_motion_chunk_models_3;
extern NJS_CNK_MODEL basic_test_chunk_model_motion_chunk_models_4;
extern NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_3_model;
extern NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_4_model;
extern NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_5_model;
extern NJS_CNK_MODEL basic_test_ninja_meshes_chunk_object_6_model;
extern NJS_CNK_MODEL basic_test_scene_model_mesh_chunk_object_model;
extern NJS_CNK_MODEL basic_test_scene_chunk_models_chunk_object_1_model;
extern NJS_CNK_MODEL basic_test_scene_chunk_models_chunk_object_2_model;
extern NJS_CNK_MODEL basic_test_scene_chunk_models_chunk_object_3_model;
extern NJS_CNK_MODEL basic_test_scene_chunk_models_chunk_object_4_model;
extern NJS_MOTION shared_ground_enemy_variant_one_motions_copy;
extern NJS_MOTION basic_test_mesh_motion_2;
extern NJS_MOTION basic_test_mesh_motion_1;
extern NJS_MOTION basic_test_ground_enemy_variant_motion;
extern NJS_MOTION basic_test_chunk_model_motion_motions;

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
ASSET_textured_ground_enemy_collision_shapes
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
#include "assets/stg00D/textured_ground_enemy_chunk_model_pointers_01.inc"
    textured_ground_enemy_chunk_model_pointers_01_fields_0(&textured_ground_enemy_model_table_01_entry_00, &textured_ground_enemy_model_table_01_entry_01, &textured_ground_enemy_model_table_01_entry_02, &textured_ground_enemy_model_table_01_entry_03, &textured_ground_enemy_model_table_01_entry_04, &textured_ground_enemy_chunk_model_01),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg00D/textured_ground_enemy_chunk_model_pointers_02.inc"
    textured_ground_enemy_chunk_model_pointers_02_fields_0(&basic_test_ground_enemy_variant_chunk_object_model, &basic_test_chunk_model_motion_chunk_models_1, &basic_test_chunk_model_motion_chunk_models_2, &basic_test_chunk_model_motion_chunk_models_3, &basic_test_chunk_model_motion_chunk_models_4, &textured_ground_enemy_chunk_model_04),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
#include "assets/stg00D/textured_ground_enemy_chunk_model_pointers_03.inc"
    textured_ground_enemy_chunk_model_pointers_03_fields_0(&basic_test_ninja_meshes_chunk_object_1_model, &basic_test_ninja_meshes_chunk_object_2_model, &basic_test_ninja_meshes_chunk_object_3_model, &basic_test_ninja_meshes_chunk_object_4_model, &basic_test_ninja_meshes_chunk_object_5_model, &basic_test_ninja_meshes_chunk_object_6_model, &textured_ground_enemy_chunk_model_02),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
#include "assets/stg00D/textured_ground_enemy_chunk_model_pointers_04.inc"
    textured_ground_enemy_chunk_model_pointers_04_fields_0(&basic_test_scene_model_mesh_chunk_object_model, &basic_test_scene_chunk_models_chunk_object_1_model, &basic_test_scene_chunk_models_chunk_object_2_model, &basic_test_scene_chunk_models_chunk_object_3_model, &basic_test_scene_chunk_models_chunk_object_4_model, &textured_ground_enemy_chunk_model_03),
};

EnemyMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
#include "assets/stg00D/textured_ground_enemy_resource_descriptor_02.inc"
    { textured_ground_enemy_resource_descriptor_02_fields_0(&shared_ground_enemy_variant_one_motions_copy) },
    { textured_ground_enemy_resource_descriptor_02_fields_1(&shared_ground_enemy_variant_one_motions_copy) },
    { textured_ground_enemy_resource_descriptor_02_fields_2(&basic_test_mesh_motion_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_3(&basic_test_mesh_motion_1) },
    { textured_ground_enemy_resource_descriptor_02_fields_4(&basic_test_mesh_motion_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_5(&basic_test_ground_enemy_variant_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_6(&basic_test_ground_enemy_variant_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_7(&basic_test_chunk_model_motion_motions) },
    { textured_ground_enemy_resource_descriptor_02_fields_8(&basic_test_chunk_model_motion_motions) },
};

char textured_ground_enemy_e_t_emitex_name[] = {
ASSET_textured_ground_enemy_e_t_emitex_name
};
char textured_ground_enemy_man_tex_name[] = {
ASSET_textured_ground_enemy_man_tex_name
};
