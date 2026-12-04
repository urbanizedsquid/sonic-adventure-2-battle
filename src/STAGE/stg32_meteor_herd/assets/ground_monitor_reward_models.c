#include "assets/stg32D/ground_monitor_reward_models.inc"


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

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
extern char meteor_herd_ground_monitor_reward_models_itemp_10ring_texture_name[13];
extern char meteor_herd_ground_monitor_reward_models_sikake_01_128_texture_name[14];
extern char meteor_herd_ground_monitor_reward_models_sikake_04_64_texture_name[13];
extern Sint16 meteor_herd_proximity_reward_model_polygons[60];
extern CnkNormalStream24 meteor_herd_ground_monitor_reward_models_vertex_commands;
extern NJS_CNK_MODEL ProximityRewardModel;
extern NJS_TEXNAME meteor_herd_ground_monitor_reward_models_texture_names_01[3];
extern NJS_TEXLIST ProximityRewardTextures;
extern NJS_POINT3 meteor_herd_ground_monitor_reward_models_points_01[14];
extern NJS_VECTOR meteor_herd_ground_monitor_reward_models_vectors_01[14];
extern NJS_TEX meteor_herd_ground_monitor_reward_models_texcoords_01[50];
extern GJS_ARRAY meteor_herd_ground_monitor_reward_models_vertex_arrays_01[4];
extern GJS_MATERIAL meteor_herd_ground_monitor_reward_models_ginja_materials_01[10];
extern GJS_MATERIAL meteor_herd_ground_monitor_reward_models_ginja_materials_02[1];
extern Uint8 meteor_herd_ground_monitor_reward_models_byte_stream_01[160];
extern Uint8 meteor_herd_ground_monitor_reward_models_byte_stream_02[64];
extern GJS_MESHSET meteor_herd_ground_monitor_reward_models_mesh_sets_01[2];
extern GJS_MODEL ProximityRewardBaseModel;
extern NJS_POINT3 meteor_herd_ground_monitor_reward_models_points_02[37];
extern NJS_VECTOR meteor_herd_ground_monitor_reward_models_vectors_02[37];
extern NJS_TEX meteor_herd_ground_monitor_reward_models_texcoords_02[90];
extern GJS_ARRAY meteor_herd_ground_monitor_reward_models_vertex_arrays_02[4];
extern GJS_MATERIAL meteor_herd_ground_monitor_reward_models_ginja_materials_03[10];
extern GJS_MATERIAL meteor_herd_ground_monitor_reward_models_ginja_materials_04[1];
extern Uint8 meteor_herd_ground_monitor_reward_models_byte_stream_03[320];
extern Uint8 meteor_herd_ground_monitor_reward_models_byte_stream_04[64];
extern GJS_MESHSET meteor_herd_ground_monitor_reward_models_mesh_sets_02[2];
extern GJS_MODEL ProximityRewardCoverModel;
extern NJS_TEXNAME meteor_herd_ground_monitor_reward_models_texture_descriptors[3];
extern NJS_TEXLIST meteor_herd_ground_monitor_reward_models_texture_list;

char meteor_herd_ground_monitor_reward_models_itemp_10ring_texture_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char meteor_herd_ground_monitor_reward_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char meteor_herd_ground_monitor_reward_models_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 meteor_herd_proximity_reward_model_polygons[60] = {
ASSET_lbl_32_data_70E30
};

CnkNormalStream24 meteor_herd_ground_monitor_reward_models_vertex_commands = {
ASSET_meteor_herd_ground_monitor_reward_models_vertex_commands
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg32D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&meteor_herd_ground_monitor_reward_models_vertex_commands, meteor_herd_proximity_reward_model_polygons)
};

NJS_TEXNAME meteor_herd_ground_monitor_reward_models_texture_names_01[3] = {
#include "assets/stg32D/meteor_herd_ground_monitor_reward_models_texture_names_01.inc"
    { meteor_herd_ground_monitor_reward_models_texture_names_01_fields_0(meteor_herd_ground_monitor_reward_models_itemp_10ring_texture_name) },
    { meteor_herd_ground_monitor_reward_models_texture_names_01_fields_1(meteor_herd_ground_monitor_reward_models_sikake_01_128_texture_name) },
    { meteor_herd_ground_monitor_reward_models_texture_names_01_fields_2(meteor_herd_ground_monitor_reward_models_sikake_04_64_texture_name) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg32D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(meteor_herd_ground_monitor_reward_models_texture_names_01)
};

NJS_POINT3 meteor_herd_ground_monitor_reward_models_points_01[14] = {
ASSET_meteor_herd_ground_monitor_reward_models_points_01
};

NJS_VECTOR meteor_herd_ground_monitor_reward_models_vectors_01[14] = {
ASSET_meteor_herd_ground_monitor_reward_models_vectors_01
};

NJS_TEX meteor_herd_ground_monitor_reward_models_texcoords_01[50] = {
ASSET_meteor_herd_ground_monitor_reward_models_texcoords_01
};

GJS_ARRAY meteor_herd_ground_monitor_reward_models_vertex_arrays_01[4] = {
#include "assets/stg32D/meteor_herd_ground_monitor_reward_models_vertex_arrays_01.inc"
    { meteor_herd_ground_monitor_reward_models_vertex_arrays_01_fields_0(meteor_herd_ground_monitor_reward_models_points_01) },
    { meteor_herd_ground_monitor_reward_models_vertex_arrays_01_fields_1(meteor_herd_ground_monitor_reward_models_vectors_01) },
    { meteor_herd_ground_monitor_reward_models_vertex_arrays_01_fields_2(meteor_herd_ground_monitor_reward_models_texcoords_01) },
    { meteor_herd_ground_monitor_reward_models_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_ground_monitor_reward_models_ginja_materials_01[10] = {
ASSET_meteor_herd_ground_monitor_reward_models_ginja_materials_01
};

GJS_MATERIAL meteor_herd_ground_monitor_reward_models_ginja_materials_02[1] = {
ASSET_meteor_herd_ground_monitor_reward_models_ginja_materials_02
};

Uint8 meteor_herd_ground_monitor_reward_models_byte_stream_01[160] __attribute__((aligned(32))) = {
ASSET_meteor_herd_ground_monitor_reward_models_byte_stream_01
};

Uint8 meteor_herd_ground_monitor_reward_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_ground_monitor_reward_models_byte_stream_02
};

GJS_MESHSET meteor_herd_ground_monitor_reward_models_mesh_sets_01[2] = {
#include "assets/stg32D/meteor_herd_ground_monitor_reward_models_mesh_sets_01.inc"
    { meteor_herd_ground_monitor_reward_models_mesh_sets_01_fields_0(meteor_herd_ground_monitor_reward_models_ginja_materials_01, meteor_herd_ground_monitor_reward_models_byte_stream_01) },
    { meteor_herd_ground_monitor_reward_models_mesh_sets_01_fields_1(meteor_herd_ground_monitor_reward_models_ginja_materials_02, meteor_herd_ground_monitor_reward_models_byte_stream_02) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg32D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(meteor_herd_ground_monitor_reward_models_vertex_arrays_01, NULL, meteor_herd_ground_monitor_reward_models_mesh_sets_01, NULL)
};

NJS_POINT3 meteor_herd_ground_monitor_reward_models_points_02[37] = {
ASSET_meteor_herd_ground_monitor_reward_models_points_02
};

NJS_VECTOR meteor_herd_ground_monitor_reward_models_vectors_02[37] = {
ASSET_meteor_herd_ground_monitor_reward_models_vectors_02
};

NJS_TEX meteor_herd_ground_monitor_reward_models_texcoords_02[90] = {
ASSET_meteor_herd_ground_monitor_reward_models_texcoords_02
};

GJS_ARRAY meteor_herd_ground_monitor_reward_models_vertex_arrays_02[4] = {
#include "assets/stg32D/meteor_herd_ground_monitor_reward_models_vertex_arrays_02.inc"
    { meteor_herd_ground_monitor_reward_models_vertex_arrays_02_fields_0(meteor_herd_ground_monitor_reward_models_points_02) },
    { meteor_herd_ground_monitor_reward_models_vertex_arrays_02_fields_1(meteor_herd_ground_monitor_reward_models_vectors_02) },
    { meteor_herd_ground_monitor_reward_models_vertex_arrays_02_fields_2(meteor_herd_ground_monitor_reward_models_texcoords_02) },
    { meteor_herd_ground_monitor_reward_models_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_ground_monitor_reward_models_ginja_materials_03[10] = {
ASSET_meteor_herd_ground_monitor_reward_models_ginja_materials_03
};

GJS_MATERIAL meteor_herd_ground_monitor_reward_models_ginja_materials_04[1] = {
ASSET_meteor_herd_ground_monitor_reward_models_ginja_materials_04
};

Uint8 meteor_herd_ground_monitor_reward_models_byte_stream_03[320] __attribute__((aligned(32))) = {
ASSET_meteor_herd_ground_monitor_reward_models_byte_stream_03
};

Uint8 meteor_herd_ground_monitor_reward_models_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_ground_monitor_reward_models_byte_stream_04
};

GJS_MESHSET meteor_herd_ground_monitor_reward_models_mesh_sets_02[2] = {
#include "assets/stg32D/meteor_herd_ground_monitor_reward_models_mesh_sets_02.inc"
    { meteor_herd_ground_monitor_reward_models_mesh_sets_02_fields_0(meteor_herd_ground_monitor_reward_models_ginja_materials_03, meteor_herd_ground_monitor_reward_models_byte_stream_03) },
    { meteor_herd_ground_monitor_reward_models_mesh_sets_02_fields_1(meteor_herd_ground_monitor_reward_models_ginja_materials_04, meteor_herd_ground_monitor_reward_models_byte_stream_04) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg32D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(meteor_herd_ground_monitor_reward_models_vertex_arrays_02, NULL, meteor_herd_ground_monitor_reward_models_mesh_sets_02, NULL)
};

NJS_TEXNAME meteor_herd_ground_monitor_reward_models_texture_descriptors[3] = {
    { meteor_herd_ground_monitor_reward_models_itemp_10ring_texture_name, 0x0u, 0x0u },
    { meteor_herd_ground_monitor_reward_models_sikake_01_128_texture_name, 0x0u, 0x0u },
    { meteor_herd_ground_monitor_reward_models_sikake_04_64_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST meteor_herd_ground_monitor_reward_models_texture_list = {
#include "assets/stg32D/meteor_herd_ground_monitor_reward_models_texture_list.inc"
    meteor_herd_ground_monitor_reward_models_texture_list_fields_0(meteor_herd_ground_monitor_reward_models_texture_descriptors)
};
