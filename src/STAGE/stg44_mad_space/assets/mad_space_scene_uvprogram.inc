#include <OBJECT/chunk_normal_stream24.h>
#include <OBJECT/chunk_normal_stream14.h>
#include <OBJECT/chunk_normal_stream28.h>

#include <MAIN/chunk_texture_animation.h>

#include <MAIN/chunk_texture_animation.h>

#include <MAIN/chunk_texture_animation.h>

#include "assets/stg44D/mad_space_scene_uvprogram.inc"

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
#include <STAGE/stage_asset_types.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} MadSpaceSceneUVStrip7;
typedef char CheckSize_UVStrip7[(sizeof(MadSpaceSceneUVStrip7) == 32) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} MadSpaceSceneUVStrip12;
typedef char CheckSize_UVStrip12[(sizeof(MadSpaceSceneUVStrip12) == 52) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    MadSpaceSceneUVStrip12 strip0;
    MadSpaceSceneUVStrip7 strip1;
    MadSpaceSceneUVStrip7 strip2;
} MadSpaceSceneUVProgram;
typedef char CheckSize_UVProgramStrips12_7_7[(sizeof(MadSpaceSceneUVProgram) == 120) ? 1 : -1];
extern MadSpaceSceneUVProgram mad_space_scene_uvprogram_strips12_7_7;

MadSpaceSceneUVProgram mad_space_scene_uvprogram_strips12_7_7 = {
ASSET_mad_space_scene_uvprogram_strips12_7_7
};

#include "assets/stg44D/kumi_variant_three_initial_mesh.inc"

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
} MadSpaceKumiUVStrip12;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} MadSpaceKumiUVStrip7;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    MadSpaceKumiUVStrip12 firstStrip;
    MadSpaceKumiUVStrip7 secondStrip;
    MadSpaceKumiUVStrip7 thirdStrip;
} MadSpaceKumiUVProgram;
size_assert(MadSpaceKumiUVProgram, 120);


ChunkMaterialAnimationGC textured_ground_enemy_bytes_02 = {
#include "assets/stg44D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (const ChunkAnimationKeys *)&mad_space_scene_uvprogram_strips12_7_7, NULL, NULL, NULL)
};

Sint16 mad_space_kumi_variant_three_main_models_model_polygons[178] = {
ASSET_mad_space_kumi_variant_three_main_models_model_polygons
};

#include "assets/stg44D/kumi_variant_three_ma.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"


extern Sint16 mad_space_kumi_variant_three_main_models_model_polygons[178];
extern CnkNormalStream24 mad_space_kumi_variant_three_main_models_vertices;
extern NJS_CNK_MODEL mad_space_kumi_variant_three_main_models_model;
extern NJS_CNK_OBJECT mad_space_kumi_variant_three_main_models_object;
extern Sint16 mad_space_kumi_variant_three_linked_mesh_model_polygons[154];

CnkNormalStream24 mad_space_kumi_variant_three_main_models_vertices = {
ASSET_mad_space_kumi_variant_three_main_models_vertices
};

NJS_CNK_MODEL mad_space_kumi_variant_three_main_models_model = {
#include "assets/stg44D/mad_space_kumi_variant_three_main_models_model.inc"
    mad_space_kumi_variant_three_main_models_model_fields_0((Sint32*)&mad_space_kumi_variant_three_main_models_vertices, mad_space_kumi_variant_three_main_models_model_polygons)
};

NJS_CNK_OBJECT mad_space_kumi_variant_three_main_models_object = {
#include "assets/stg44D/mad_space_kumi_variant_three_main_models_object.inc"
    mad_space_kumi_variant_three_main_models_object_fields_0(&mad_space_kumi_variant_three_main_models_model, NULL, NULL)
};

Sint16 mad_space_kumi_variant_three_linked_mesh_model_polygons[154] = {
ASSET_mad_space_kumi_variant_three_linked_mesh_model_polygons
};

#include "assets/stg44D/kumi_variant_three_li.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"


extern Sint16 mad_space_kumi_variant_three_linked_mesh_model_polygons[154];

CnkNormalStream24 mad_space_kumi_variant_three_linked_mesh_vertices = {
ASSET_mad_space_kumi_variant_three_linked_mesh_vertices
};

NJS_CNK_MODEL mad_space_kumi_variant_three_linked_mesh_model = {
#include "assets/stg44D/mad_space_kumi_variant_three_linked_mesh_model.inc"
    mad_space_kumi_variant_three_linked_mesh_model_fields_0((Sint32*)&mad_space_kumi_variant_three_linked_mesh_vertices, mad_space_kumi_variant_three_linked_mesh_model_polygons)
};

NJS_CNK_OBJECT mad_space_kumi_variant_three_linked_mesh_object = {
#include "assets/stg44D/mad_space_kumi_variant_three_linked_mesh_object.inc"
    mad_space_kumi_variant_three_linked_mesh_object_fields_0(&mad_space_kumi_variant_three_linked_mesh_model, NULL, NULL)
};

Sint16 mad_space_kumi_third_linked_model_model_polygons[314] = {
ASSET_mad_space_kumi_third_linked_model_model_polygons
};

#include "assets/stg44D/kumi_third_linked_mod.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
size_assert(CnkNormalStream36, 876);

extern NJS_CNK_OBJECT mad_space_kumi_variant_three_main_models_object;
extern NJS_CNK_OBJECT mad_space_kumi_variant_three_linked_mesh_object;
extern Sint16 mad_space_kumi_third_linked_model_model_polygons[314];

CnkNormalStream36 mad_space_kumi_third_linked_model_vertices = {
ASSET_mad_space_kumi_third_linked_model_vertices
};

NJS_CNK_MODEL mad_space_kumi_third_linked_model_model = {
#include "assets/stg44D/mad_space_kumi_third_linked_model_model.inc"
    mad_space_kumi_third_linked_model_model_fields_0((Sint32*)&mad_space_kumi_third_linked_model_vertices, mad_space_kumi_third_linked_model_model_polygons)
};

NJS_CNK_OBJECT mad_space_kumi_third_linked_model_object = {
#include "assets/stg44D/mad_space_kumi_third_linked_model_object.inc"
    mad_space_kumi_third_linked_model_object_fields_0(&mad_space_kumi_third_linked_model_model, &mad_space_kumi_variant_three_linked_mesh_object, &mad_space_kumi_variant_three_main_models_object)
};

Sint16 mad_space_kumi_variant_three_attachment_models_polygons_01[138] = {
ASSET_mad_space_kumi_variant_three_attachment_models_polygons_01
};

#include "assets/stg44D/kumi_variant_three_at.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include <OBJECT/chunk_normal_stream16.h>
size_assert(CnkNormalStream16, 396);

extern Sint16 mad_space_kumi_variant_three_attachment_models_polygons_01[138];

CnkNormalStream16 mad_space_kumi_variant_three_attachment_models_vertices_01 = {
ASSET_mad_space_kumi_variant_three_attachment_models_vertices_01
};

NJS_CNK_MODEL mad_space_kumi_variant_three_attachment_models_model = {
#include "assets/stg44D/mad_space_kumi_variant_three_attachment_models_model.inc"
    mad_space_kumi_variant_three_attachment_models_model_fields_0((Sint32*)&mad_space_kumi_variant_three_attachment_models_vertices_01, mad_space_kumi_variant_three_attachment_models_polygons_01)
};

NJS_CNK_OBJECT mad_space_kumi_variant_three_attachment_models_object = {
#include "assets/stg44D/mad_space_kumi_variant_three_attachment_models_object.inc"
    mad_space_kumi_variant_three_attachment_models_object_fields_0(&mad_space_kumi_variant_three_attachment_models_model, NULL, NULL)
};

Sint16 mad_space_kumi_variant_three_attachment_models_polygons_02[132] = {
ASSET_mad_space_kumi_variant_three_attachment_models_polygons_02
};

CnkNormalStream16 mad_space_kumi_variant_three_attachment_models_vertices_02 = {
ASSET_mad_space_kumi_variant_three_attachment_models_vertices_02
};

NJS_CNK_MODEL mad_space_scene_297_model = {
#include "assets/stg44D/mad_space_scene_297_model.inc"
    mad_space_scene_297_model_fields_0((Sint32*)&mad_space_kumi_variant_three_attachment_models_vertices_02, mad_space_kumi_variant_three_attachment_models_polygons_02)
};

#include "assets/stg44D/kumi_variant_three_initial_mesh_motion_channels.inc"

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_CNK_OBJECT mad_space_kumi_third_linked_model_object;
extern NJS_CNK_OBJECT mad_space_kumi_variant_three_attachment_models_object;
extern NJS_CNK_MODEL mad_space_scene_297_model;
extern NJS_CNK_OBJECT mad_space_scene_object_297;
extern Sint16 mad_space_textured_ground_enemy_chunk_model_03_polygon_commands[184];
extern CnkNormalStream28 mad_space_scene_vertices_81_01;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03;
extern NJS_MKEY_F mad_space_scene_vector_keys_10[2];
extern NJS_MKEY_F mad_space_scene_vector_keys_11[2];
extern NJS_MDATA2 mad_space_scene_09_motion_tracks[6];
extern NJS_MOTION mad_space_scene_motion_09;

NJS_CNK_OBJECT mad_space_scene_object_297 = {
#include "assets/stg44D/mad_space_scene_object_297.inc"
    mad_space_scene_object_297_fields_0(&mad_space_scene_297_model, &mad_space_kumi_variant_three_attachment_models_object, &mad_space_kumi_third_linked_model_object)
};

Sint16 mad_space_textured_ground_enemy_chunk_model_03_polygon_commands[184] = {
ASSET_lbl_44_data_E8378
};

CnkNormalStream28 mad_space_scene_vertices_81_01 = {
ASSET_mad_space_scene_vertices_81_01
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg44D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&mad_space_scene_vertices_81_01, mad_space_textured_ground_enemy_chunk_model_03_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg44D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &mad_space_scene_object_297, NULL)
};

NJS_MKEY_F mad_space_scene_vector_keys_10[2] = {
ASSET_mad_space_scene_vector_keys_10
};

NJS_MKEY_F mad_space_scene_vector_keys_11[2] = {
ASSET_mad_space_scene_vector_keys_11
};

NJS_MDATA2 mad_space_scene_09_motion_tracks[6] = {
#include "assets/stg44D/mad_space_scene_09_motion_tracks.inc"
    { mad_space_scene_09_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_scene_09_motion_tracks_fields_1(mad_space_scene_vector_keys_10, NULL) },
    { mad_space_scene_09_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_scene_09_motion_tracks_fields_3(mad_space_scene_vector_keys_11, NULL) },
    { mad_space_scene_09_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_scene_09_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION mad_space_scene_motion_09 = {
#include "assets/stg44D/mad_space_scene_motion_09.inc"
    mad_space_scene_motion_09_fields_0(mad_space_scene_09_motion_tracks)
};

#include "assets/stg44D/kumi_variant_three_em.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/MAIN/chunk_texture_animation.h"

#include "samt/sonic/uvcng.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV frames[1][12];
} GroundEnemyUvFrameStrip12;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV frames[1][7];
} GroundEnemyUvFrameStrip7;

typedef struct {
    s16 stripCount;
    s16 frameCount;
    GroundEnemyUvFrameStrip12 firstStrip;
    GroundEnemyUvFrameStrip7 secondStrip;
    GroundEnemyUvFrameStrip7 thirdStrip;
} GroundEnemyUvFrameProgram;
size_assert(GroundEnemyUvFrameProgram, 120);


extern char textured_ground_enemy_enemy_01_texture_name[9];
extern char textured_ground_enemy_gun01_texture_name[6];
extern char textured_ground_enemy_gun_logo001_texture_name[12];
extern char textured_ground_enemy_enemy2_texture_name[7];
extern char textured_ground_enemy_enemy3_texture_name[7];
extern char textured_ground_enemy_enemy4_texture_name[7];

GroundEnemyUvFrameProgram madspace_textured_ground_enemy_data = {
ASSET_lbl_44_data_E8890
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_03 = {
#include "assets/stg44D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (const ChunkAnimationKeys *)&madspace_textured_ground_enemy_data, NULL, NULL, NULL)
};

NJS_TEXNAME mad_space_kumi_variant_three_emitter_texture_names[6] = {
#include "assets/stg44D/mad_space_kumi_variant_three_emitter_texture_names.inc"
    { mad_space_kumi_variant_three_emitter_texture_names_fields_0(textured_ground_enemy_enemy_01_texture_name) },
    { mad_space_kumi_variant_three_emitter_texture_names_fields_1(textured_ground_enemy_gun01_texture_name) },
    { mad_space_kumi_variant_three_emitter_texture_names_fields_2(textured_ground_enemy_gun_logo001_texture_name) },
    { mad_space_kumi_variant_three_emitter_texture_names_fields_3(textured_ground_enemy_enemy2_texture_name) },
    { mad_space_kumi_variant_three_emitter_texture_names_fields_4(textured_ground_enemy_enemy3_texture_name) },
    { mad_space_kumi_variant_three_emitter_texture_names_fields_5(textured_ground_enemy_enemy4_texture_name) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg44D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(mad_space_kumi_variant_three_emitter_texture_names)
};

Sint16 mad_space_kumi_variant_three_emitter_polygons[176] = {
ASSET_mad_space_kumi_variant_three_emitter_polygons
};

CnkNormalStream24 mad_space_kumi_variant_three_emitter_vertices = {
ASSET_mad_space_kumi_variant_three_emitter_vertices
};

NJS_CNK_MODEL mad_space_scene_298_model = {
#include "assets/stg44D/mad_space_scene_298_model.inc"
    mad_space_scene_298_model_fields_0((Sint32 *)&mad_space_kumi_variant_three_emitter_vertices, mad_space_kumi_variant_three_emitter_polygons)
};

#include "assets/stg44D/textured_ground_enemy.inc"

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30) == 732) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
extern NJS_CNK_MODEL mad_space_scene_298_model;
extern NJS_CNK_OBJECT mad_space_scene_object_46;
extern Sint16 mad_space_scene_47_model_polygons[112];
extern CnkNormalStream14 mad_space_scene_64_vertices;
extern NJS_CNK_MODEL mad_space_scene_47_model;
extern NJS_CNK_OBJECT mad_space_scene_object_47;
extern Sint16 mad_space_scene_48_model_polygons[334];
extern CnkNormalStream30 mad_space_scene_65_vertices;
extern NJS_CNK_MODEL mad_space_scene_48_model;
extern NJS_CNK_OBJECT mad_space_scene_object_48;
extern Sint16 mad_space_scene_49_model_polygons[130];
extern CnkNormalStream16 mad_space_scene_66_vertices;
extern NJS_CNK_MODEL mad_space_scene_49_model;
extern NJS_CNK_OBJECT mad_space_scene_object_49;
extern Sint16 mad_space_scene_50_model_polygons[302];
extern CnkNormalStream44 mad_space_scene_67_vertices;
extern NJS_CNK_MODEL mad_space_scene_50_model;
extern NJS_CNK_OBJECT mad_space_scene_object_50;
extern Sint16 mad_space_textured_ground_enemy_chunk_model_04_polygon_commands[184];
extern CnkNormalStream28 mad_space_scene_vertices_07;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_04;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04;
extern NJS_MKEY_F mad_space_scene_vector_keys_01[2];
extern NJS_MKEY_F mad_space_scene_vector_keys_02[2];
extern NJS_MDATA2 mad_space_scene_02_motion_tracks[6];
extern NJS_MOTION mad_space_scene_motion_02;

NJS_CNK_OBJECT mad_space_scene_object_46 = {
#include "assets/stg44D/mad_space_scene_object_46.inc"
    mad_space_scene_object_46_fields_0(&mad_space_scene_298_model, NULL, NULL)
};

Sint16 mad_space_scene_47_model_polygons[112] = {
ASSET_mad_space_scene_47_model_polygons
};

CnkNormalStream14 mad_space_scene_64_vertices = {
ASSET_mad_space_scene_64_vertices
};

NJS_CNK_MODEL mad_space_scene_47_model = {
#include "assets/stg44D/mad_space_scene_47_model.inc"
    mad_space_scene_47_model_fields_0((Sint32*)&mad_space_scene_64_vertices, mad_space_scene_47_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_47 = {
#include "assets/stg44D/mad_space_scene_object_47.inc"
    mad_space_scene_object_47_fields_0(&mad_space_scene_47_model, NULL, NULL)
};

Sint16 mad_space_scene_48_model_polygons[334] = {
ASSET_mad_space_scene_48_model_polygons
};

CnkNormalStream30 mad_space_scene_65_vertices = {
ASSET_mad_space_scene_65_vertices
};

NJS_CNK_MODEL mad_space_scene_48_model = {
#include "assets/stg44D/mad_space_scene_48_model.inc"
    mad_space_scene_48_model_fields_0((Sint32*)&mad_space_scene_65_vertices, mad_space_scene_48_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_48 = {
#include "assets/stg44D/mad_space_scene_object_48.inc"
    mad_space_scene_object_48_fields_0(&mad_space_scene_48_model, NULL, &mad_space_scene_object_47)
};

Sint16 mad_space_scene_49_model_polygons[130] = {
ASSET_mad_space_scene_49_model_polygons
};

CnkNormalStream16 mad_space_scene_66_vertices = {
ASSET_mad_space_scene_66_vertices
};

NJS_CNK_MODEL mad_space_scene_49_model = {
#include "assets/stg44D/mad_space_scene_49_model.inc"
    mad_space_scene_49_model_fields_0((Sint32*)&mad_space_scene_66_vertices, mad_space_scene_49_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_49 = {
#include "assets/stg44D/mad_space_scene_object_49.inc"
    mad_space_scene_object_49_fields_0(&mad_space_scene_49_model, &mad_space_scene_object_48, &mad_space_scene_object_46)
};

Sint16 mad_space_scene_50_model_polygons[302] = {
ASSET_mad_space_scene_50_model_polygons
};

CnkNormalStream44 mad_space_scene_67_vertices = {
ASSET_mad_space_scene_67_vertices
};

NJS_CNK_MODEL mad_space_scene_50_model = {
#include "assets/stg44D/mad_space_scene_50_model.inc"
    mad_space_scene_50_model_fields_0((Sint32*)&mad_space_scene_67_vertices, mad_space_scene_50_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_50 = {
#include "assets/stg44D/mad_space_scene_object_50.inc"
    mad_space_scene_object_50_fields_0(&mad_space_scene_50_model, NULL, &mad_space_scene_object_49)
};

Sint16 mad_space_textured_ground_enemy_chunk_model_04_polygon_commands[184] = {
ASSET_lbl_44_data_E9F84
};

CnkNormalStream28 mad_space_scene_vertices_07 = {
ASSET_mad_space_scene_vertices_07
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg44D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32*)&mad_space_scene_vertices_07, mad_space_textured_ground_enemy_chunk_model_04_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg44D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &mad_space_scene_object_50, NULL)
};

NJS_MKEY_F mad_space_scene_vector_keys_01[2] = {
ASSET_mad_space_scene_vector_keys_01
};

NJS_MKEY_F mad_space_scene_vector_keys_02[2] = {
ASSET_mad_space_scene_vector_keys_02
};

NJS_MDATA2 mad_space_scene_02_motion_tracks[6] = {
#include "assets/stg44D/mad_space_scene_02_motion_tracks.inc"
    { mad_space_scene_02_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_scene_02_motion_tracks_fields_1(mad_space_scene_vector_keys_01, NULL) },
    { mad_space_scene_02_motion_tracks_fields_2(mad_space_scene_vector_keys_02, NULL) },
    { mad_space_scene_02_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_scene_02_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_scene_02_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION mad_space_scene_motion_02 = {
#include "assets/stg44D/mad_space_scene_motion_02.inc"
    mad_space_scene_motion_02_fields_0(mad_space_scene_02_motion_tracks)
};

#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njmath.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"




#include <MAIN/enemy_animation.h>
size_assert(EnemyMotionEntry, 16);

extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_3_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_child_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_2_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL mad_space_kumi_variant_three_main_models_model;
extern NJS_CNK_MODEL mad_space_kumi_variant_three_linked_mesh_model;
extern NJS_CNK_MODEL mad_space_kumi_third_linked_model_model;
extern NJS_CNK_MODEL mad_space_kumi_variant_three_attachment_models_model;
extern NJS_CNK_MODEL mad_space_scene_297_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_MOTION mad_space_skey0031_motion;
extern NJS_MOTION madspace_signed_halfwords_motion;
extern NJS_MOTION madspace_signed_halfwords_motion_2;
extern NJS_MOTION mad_space_scene_motion_09;
extern MadSpaceSceneUVProgram mad_space_scene_uvprogram_f4bc5efd591d_02;

MadSpaceSceneUVProgram mad_space_scene_uvprogram_f4bc5efd591d_02 = {
ASSET_mad_space_scene_uvprogram_02
};

ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg44D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&mad_space_scene_uvprogram_f4bc5efd591d_02, NULL, NULL, NULL)
};

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
ASSET_textured_ground_enemy_collision_shapes
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
#include "assets/stg44D/textured_ground_enemy_chunk_model_pointers_01.inc"
    textured_ground_enemy_chunk_model_pointers_01_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model, &textured_ground_enemy_chunk_model_01),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg44D/textured_ground_enemy_chunk_model_pointers_02.inc"
    textured_ground_enemy_chunk_model_pointers_02_fields_0(&mad_space_scene_298_model, &mad_space_scene_47_model, &mad_space_scene_48_model, &mad_space_scene_49_model, &mad_space_scene_50_model, &textured_ground_enemy_chunk_model_04),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
#include "assets/stg44D/textured_ground_enemy_chunk_model_pointers_03.inc"
    textured_ground_enemy_chunk_model_pointers_03_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_3_model, &boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_child_model, &boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_model, &boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_model, &boss_bigbogy_textured_ground_enemy_chunk_object_02_child_2_model, &boss_bigbogy_textured_ground_enemy_chunk_object_02_child_model, &textured_ground_enemy_chunk_model_02),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
#include "assets/stg44D/textured_ground_enemy_chunk_model_pointers_04.inc"
    textured_ground_enemy_chunk_model_pointers_04_fields_0(&mad_space_kumi_variant_three_main_models_model, &mad_space_kumi_variant_three_linked_mesh_model, &mad_space_kumi_third_linked_model_model, &mad_space_kumi_variant_three_attachment_models_model, &mad_space_scene_297_model, &textured_ground_enemy_chunk_model_03),
};

EnemyMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
#include "assets/stg44D/textured_ground_enemy_resource_descriptor_02.inc"
    { textured_ground_enemy_resource_descriptor_02_fields_0(&mad_space_skey0031_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_1(&mad_space_skey0031_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_2(&madspace_signed_halfwords_motion_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_3(&madspace_signed_halfwords_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_4(&madspace_signed_halfwords_motion_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_5(&mad_space_scene_motion_09) },
    { textured_ground_enemy_resource_descriptor_02_fields_6(&mad_space_scene_motion_09) },
    { textured_ground_enemy_resource_descriptor_02_fields_7(&mad_space_scene_motion_02) },
    { textured_ground_enemy_resource_descriptor_02_fields_8(&mad_space_scene_motion_02) },
};

char textured_ground_enemy_e_t_emitex_name[11] __attribute__((aligned(4))) = "E_T_EMITEX";

char textured_ground_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
