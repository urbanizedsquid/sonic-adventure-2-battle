#include "assets/stg15D/f015_root_motion_and_uv.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "include/MAIN/chunk_texture_animation.h"

#include "OBJECT/chunk_normal_stream28.h"
size_assert(CnkNormalStream28, 684);

extern CnkNormalStream28 security_hall_vertex_models_vertex_list_7;
extern Sint16 security_hall_vertex_models_signed_halfwords[183];
extern NJS_CNK_OBJECT security_hall_vertex_models_chunk_object_6;

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg15D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&security_hall_vertex_models_vertex_list_7, security_hall_vertex_models_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg15D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &security_hall_vertex_models_chunk_object_6, NULL)
};

NJS_MKEY_F weapons_bed_2p_root_motion_and_uv_motion_1_node_1_position_keys[5] = {
ASSET_weapons_bed_2p_root_motion_and_uv_motion_1_node_1_position_keys
};

NJS_MKEY_F weapons_bed_2p_root_motion_and_uv_motion_1_node_3_position_keys[5] = {
ASSET_weapons_bed_2p_root_motion_and_uv_motion_1_node_3_position_keys
};

NJS_MKEY_F weapons_bed_2p_root_motion_and_uv_motion_1_node_4_position_keys[5] = {
ASSET_weapons_bed_2p_root_motion_and_uv_motion_1_node_4_position_keys
};

NJS_MKEY_F weapons_bed_2p_root_motion_and_uv_motion_1_node_6_position_keys[5] = {
ASSET_weapons_bed_2p_root_motion_and_uv_motion_1_node_6_position_keys
};

NJS_MKEY_A weapons_bed_2p_root_motion_and_uv_motion_1_node_6_rotation_keys[5] = {
ASSET_weapons_bed_2p_root_motion_and_uv_motion_1_node_6_rotation_keys
};

NJS_MDATA2 weapons_bed_2p_root_motion_and_uv_motion_1_tracks[7] = {
#include "assets/stg15D/weapons_bed_2p_f015_root_motion_and_uv_motion_1_tracks.inc"
    { weapons_bed_2p_f015_root_motion_and_uv_motion_1_tracks_fields_0(NULL, NULL) },
    { weapons_bed_2p_f015_root_motion_and_uv_motion_1_tracks_fields_1(weapons_bed_2p_root_motion_and_uv_motion_1_node_1_position_keys, NULL) },
    { weapons_bed_2p_f015_root_motion_and_uv_motion_1_tracks_fields_2(NULL, NULL) },
    { weapons_bed_2p_f015_root_motion_and_uv_motion_1_tracks_fields_3(weapons_bed_2p_root_motion_and_uv_motion_1_node_3_position_keys, NULL) },
    { weapons_bed_2p_f015_root_motion_and_uv_motion_1_tracks_fields_4(weapons_bed_2p_root_motion_and_uv_motion_1_node_4_position_keys, NULL) },
    { weapons_bed_2p_f015_root_motion_and_uv_motion_1_tracks_fields_5(NULL, NULL) },
    { weapons_bed_2p_f015_root_motion_and_uv_motion_1_tracks_fields_6(weapons_bed_2p_root_motion_and_uv_motion_1_node_6_position_keys, weapons_bed_2p_root_motion_and_uv_motion_1_node_6_rotation_keys) },
};

NJS_MOTION weapons_bed_2p_root_motion_and_uv_motion_1 = {
#include "assets/stg15D/weapons_bed_2p_f015_root_motion_and_uv_motion_1.inc"
    weapons_bed_2p_f015_root_motion_and_uv_motion_1_fields_0(weapons_bed_2p_root_motion_and_uv_motion_1_tracks)
};

NJS_MKEY_F weapons_bed_2p_root_motion_and_uv_motion_2_node_1_position_keys[2] = {
ASSET_weapons_bed_2p_root_motion_and_uv_motion_2_node_1_position_keys
};

NJS_MKEY_F weapons_bed_2p_root_motion_and_uv_motion_2_node_3_position_keys[2] = {
ASSET_weapons_bed_2p_root_motion_and_uv_motion_2_node_3_position_keys
};

NJS_MKEY_F weapons_bed_2p_root_motion_and_uv_motion_2_node_4_position_keys[2] = {
ASSET_weapons_bed_2p_root_motion_and_uv_motion_2_node_4_position_keys
};

NJS_MDATA2 weapons_bed_2p_root_motion_and_uv_motion_2_tracks[7] = {
#include "assets/stg15D/weapons_bed_2p_f015_root_motion_and_uv_motion_2_tracks.inc"
    { weapons_bed_2p_f015_root_motion_and_uv_motion_2_tracks_fields_0(NULL, NULL) },
    { weapons_bed_2p_f015_root_motion_and_uv_motion_2_tracks_fields_1(weapons_bed_2p_root_motion_and_uv_motion_2_node_1_position_keys, NULL) },
    { weapons_bed_2p_f015_root_motion_and_uv_motion_2_tracks_fields_2(NULL, NULL) },
    { weapons_bed_2p_f015_root_motion_and_uv_motion_2_tracks_fields_3(weapons_bed_2p_root_motion_and_uv_motion_2_node_3_position_keys, NULL) },
    { weapons_bed_2p_f015_root_motion_and_uv_motion_2_tracks_fields_4(weapons_bed_2p_root_motion_and_uv_motion_2_node_4_position_keys, NULL) },
    { weapons_bed_2p_f015_root_motion_and_uv_motion_2_tracks_fields_5(NULL, NULL) },
    { weapons_bed_2p_f015_root_motion_and_uv_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION weapons_bed_2p_root_motion_and_uv_motion_2 = {
#include "assets/stg15D/weapons_bed_2p_f015_root_motion_and_uv_motion_2.inc"
    weapons_bed_2p_f015_root_motion_and_uv_motion_2_fields_0(weapons_bed_2p_root_motion_and_uv_motion_2_tracks)
};

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[12];
} GroundEnemyUvKeyStrip12;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[7];
} GroundEnemyUvKeyStrip7;

typedef struct {
    s16 stripCount;
    s16 frameCount;
    GroundEnemyUvKeyStrip12 strip0;
    GroundEnemyUvKeyStrip7 strip1;
    GroundEnemyUvKeyStrip7 strip2;
} GroundEnemyUvKeyProgram;
size_assert(GroundEnemyUvKeyProgram, 120);

GroundEnemyUvKeyProgram weaponsbed_2p_textured_ground_enemy_local_state_data = {
ASSET_lbl_15_data_8EDB0
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_02 = {
#include "assets/stg15D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (const ChunkAnimationKeys *)&weaponsbed_2p_textured_ground_enemy_local_state_data, NULL, NULL, NULL)
};

/* Polygon stream for the following F015 variant. */
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 weapons_bed_2p_ground_enemy_variant_three_chunk_models_1_polygon_commands[178] = {
ASSET_lbl_15_data_8EE4C
};

#undef CNK_COLOR
#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE

/* Use the same F015 models and motion in the Weapons Bed stage overlay. */
#define shared_ground_enemy_variant_three_chunk_models_1_polygon_commands weapons_bed_2p_ground_enemy_variant_three_chunk_models_1_polygon_commands
#define shared_ground_enemy_variant_three_vertex_commands_1 weapons_bed_2p_shared_ground_enemy_variant_three_vertex_commands_1
#define shared_ground_enemy_variant_three_chunk_models_1 weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_1
#define shared_ground_enemy_variant_three_chunk_objects_1 weapons_bed_2p_shared_ground_enemy_variant_three_chunk_objects_1
#define shared_ground_enemy_variant_polygons_polygon_list weapons_bed_2p_shared_ground_enemy_variant_polygons_polygon_list
#define shared_ground_enemy_variant_three_vertex_commands_2 weapons_bed_2p_shared_ground_enemy_variant_three_vertex_commands_2
#define shared_ground_enemy_variant_three_chunk_models_2 weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_2
#define shared_ground_enemy_variant_three_chunk_objects_2 weapons_bed_2p_shared_ground_enemy_variant_three_chunk_objects_2
#define shared_ground_enemy_variant_three_polygon_list_1 weapons_bed_2p_shared_ground_enemy_variant_three_polygon_list_1
#define shared_ground_enemy_variant_three_vertex_commands_3 weapons_bed_2p_shared_ground_enemy_variant_three_vertex_commands_3
#define shared_ground_enemy_variant_three_chunk_models_3 weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_3
#define shared_ground_enemy_variant_three_chunk_objects_3 weapons_bed_2p_shared_ground_enemy_variant_three_chunk_objects_3
#define shared_ground_enemy_variant_three_polygon_list_2 weapons_bed_2p_shared_ground_enemy_variant_three_polygon_list_2
#define shared_ground_enemy_variant_three_vertex_commands_4 weapons_bed_2p_shared_ground_enemy_variant_three_vertex_commands_4
#define shared_ground_enemy_variant_three_chunk_models_4 weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_4
#define shared_ground_enemy_variant_three_chunk_objects_4 weapons_bed_2p_shared_ground_enemy_variant_three_chunk_objects_4
#define shared_ground_enemy_variant_three_polygon_list_3 weapons_bed_2p_shared_ground_enemy_variant_three_polygon_list_3
#define shared_ground_enemy_variant_three_vertex_commands_5 weapons_bed_2p_shared_ground_enemy_variant_three_vertex_commands_5
#define shared_ground_enemy_variant_three_chunk_models_5 weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_5
#define shared_ground_enemy_variant_three_chunk_objects_5 weapons_bed_2p_shared_ground_enemy_variant_three_chunk_objects_5
#define shared_ground_enemy_variant_three_signed_halfwords_1 weapons_bed_2p_ground_enemy_variant_three_resource_payload
#define shared_ground_enemy_variant_three_vertex_commands_6 weapons_bed_2p_shared_ground_enemy_variant_three_vertex_commands_6
#define shared_ground_enemy_variant_three_float_keys_1 weapons_bed_2p_shared_ground_enemy_variant_three_float_keys_1
#define shared_ground_enemy_variant_three_float_keys_2 weapons_bed_2p_shared_ground_enemy_variant_three_float_keys_2
#define shared_ground_enemy_variant_three_motion_tracks weapons_bed_2p_shared_ground_enemy_variant_three_motion_tracks
#define shared_ground_enemy_variant_three_motions weapons_bed_2p_ground_enemy_variant_three_motions
#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_variant_three_resources.inc"

#include "assets/stg15D/f015_root_motion_and_uv_texture_names.inc"



#include "OBJECT/enemy_motion_entry_gc.h"


#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(UVCHANGEINFO, 36);
size_assert(CCL_INFO, 48);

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

#include "include/OBJECT/chunk_normal_stream14.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);

extern char shared_ground_enemy_variant_one_enemy_01_label[9];
extern char shared_ground_enemy_variant_one_gun01_label[6];
extern char shared_ground_enemy_variant_one_gun_logo001_label[12];
extern char shared_ground_enemy_variant_one_enemy2_label[7];
extern char shared_ground_enemy_variant_one_enemy3_label[7];
extern char shared_ground_enemy_variant_one_enemy4_label[7];

extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_1;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_2;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_3;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_4;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_5;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_1_model;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_2_model;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_3_model;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_4_model;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_5_model;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_6_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_1;
extern NJS_CNK_MODEL weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_2;
extern NJS_CNK_MODEL weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_3;
extern NJS_CNK_MODEL weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_4;
extern NJS_CNK_MODEL weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_5;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;

extern NJS_MOTION shared_ground_enemy_variant_one_motion;
extern NJS_MOTION weapons_bed_2p_root_motion_and_uv_motion_2;
extern NJS_MOTION weapons_bed_2p_root_motion_and_uv_motion_1;
extern NJS_MOTION weapons_bed_2p_ground_enemy_variant_three_motions;

GroundEnemyUvFrameProgram weaponsbed_2p_textured_ground_enemy_local_state_data_2 = {
ASSET_lbl_15_data_90738
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_03 = {
#include "assets/stg15D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (const ChunkAnimationKeys *)&weaponsbed_2p_textured_ground_enemy_local_state_data_2, NULL, NULL, NULL)
};

NJS_TEXNAME weapons_bed_2p_ground_enemy_emitter_assets_texture_names[6] = {
#include "assets/stg15D/weapons_bed_2p_ground_enemy_emitter_assets_texture_names.inc"
    { weapons_bed_2p_ground_enemy_emitter_assets_texture_names_fields_0(shared_ground_enemy_variant_one_enemy_01_label) },
    { weapons_bed_2p_ground_enemy_emitter_assets_texture_names_fields_1(shared_ground_enemy_variant_one_gun01_label) },
    { weapons_bed_2p_ground_enemy_emitter_assets_texture_names_fields_2(shared_ground_enemy_variant_one_gun_logo001_label) },
    { weapons_bed_2p_ground_enemy_emitter_assets_texture_names_fields_3(shared_ground_enemy_variant_one_enemy2_label) },
    { weapons_bed_2p_ground_enemy_emitter_assets_texture_names_fields_4(shared_ground_enemy_variant_one_enemy3_label) },
    { weapons_bed_2p_ground_enemy_emitter_assets_texture_names_fields_5(shared_ground_enemy_variant_one_enemy4_label) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg15D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(weapons_bed_2p_ground_enemy_emitter_assets_texture_names)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_1_model_polygon_list[176] = {
ASSET_weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_1_model_polygon_list
};

#undef CNK_COLOR
#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE

CnkNormalStream24 weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_1 = {
ASSET_weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_1
};

NJS_CNK_MODEL weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_1_model = {
#include "assets/stg15D/weapons/bed_2p_ground_enemy_emitter_assets_chunk_object_1_model.inc"
    bed_2p_ground_enemy_emitter_assets_chunk_object_1_model_fields_0((Sint32 *)&weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_1, weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_1 = {
#include "assets/stg15D/weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_1.inc"
    weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_1_fields_0(&weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_1_model, NULL, NULL)
};


#define dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_2_model_polygon_list
#include "src/OBJECT/shared/assets/dgg0095.inc"
#undef dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list


CnkNormalStream14 weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_2 = {
ASSET_weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_2
};

NJS_CNK_MODEL weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_2_model = {
#include "assets/stg15D/weapons/bed_2p_ground_enemy_emitter_assets_chunk_object_2_model.inc"
    bed_2p_ground_enemy_emitter_assets_chunk_object_2_model_fields_0((Sint32 *)&weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_2, weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_2 = {
#include "assets/stg15D/weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_2.inc"
    weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_2_fields_0(&weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_2_model, NULL, NULL)
};

Sint16 weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_3_model_polygon_list[334] = {
ASSET_weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_3_model_polygon_list
};

CnkNormalStream30 weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_3 = {
ASSET_weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_3
};

NJS_CNK_MODEL weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_3_model = {
#include "assets/stg15D/weapons/bed_2p_ground_enemy_emitter_assets_chunk_object_3_model.inc"
    bed_2p_ground_enemy_emitter_assets_chunk_object_3_model_fields_0((Sint32 *)&weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_3, weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_3 = {
#include "assets/stg15D/weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_3.inc"
    weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_3_fields_0(&weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_3_model, NULL, &weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_2)
};

Sint16 weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_4_model_polygon_list[130] = {
#include "src/common/assets/ground_enemy_emitter_polygons.inc"
};

CnkNormalStream16 weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_4 = {
ASSET_weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_4
};

NJS_CNK_MODEL weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_4_model = {
#include "assets/stg15D/weapons/bed_2p_ground_enemy_emitter_assets_chunk_object_4_model.inc"
    bed_2p_ground_enemy_emitter_assets_chunk_object_4_model_fields_0((Sint32 *)&weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_4, weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_4 = {
#include "assets/stg15D/weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_4.inc"
    weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_4_fields_0(&weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_4_model, &weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_3, &weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_1)
};

Sint16 weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_5_model_polygon_list[302] = {
ASSET_weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_5_model_polygon_list
};

CnkNormalStream44 weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_5 = {
ASSET_weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_5
};

NJS_CNK_MODEL weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_5_model = {
#include "assets/stg15D/weapons/bed_2p_ground_enemy_emitter_assets_chunk_object_5_model.inc"
    bed_2p_ground_enemy_emitter_assets_chunk_object_5_model_fields_0((Sint32 *)&weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_5, weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_5 = {
#include "assets/stg15D/weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_5.inc"
    weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_5_fields_0(&weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_5_model, NULL, &weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_4)
};

Sint16 weapons_bed_2p_ground_enemy_emitter_assets_signed_halfwords[184] = {
ASSET_weapons_bed_2p_ground_enemy_emitter_assets_signed_halfwords
};

CnkNormalStream28 weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_6 = {
ASSET_weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_6
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg15D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32 *)&weapons_bed_2p_ground_enemy_emitter_assets_vertex_list_6, weapons_bed_2p_ground_enemy_emitter_assets_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg15D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_5, NULL)
};

NJS_MKEY_F weapons_bed_2p_ground_enemy_emitter_assets_motion_node_1_position_keys[2] = {
ASSET_weapons_bed_2p_ground_enemy_emitter_assets_motion_node_1_position_keys
};

NJS_MKEY_F weapons_bed_2p_ground_enemy_emitter_assets_motion_node_2_position_keys[2] = {
ASSET_weapons_bed_2p_ground_enemy_emitter_assets_motion_node_2_position_keys
};

NJS_MDATA2 weapons_bed_2p_ground_enemy_emitter_assets_motion_tracks[6] = {
#include "assets/stg15D/weapons_bed_2p_ground_enemy_emitter_assets_motion_tracks.inc"
    { weapons_bed_2p_ground_enemy_emitter_assets_motion_tracks_fields_0(NULL, NULL) },
    { weapons_bed_2p_ground_enemy_emitter_assets_motion_tracks_fields_1(weapons_bed_2p_ground_enemy_emitter_assets_motion_node_1_position_keys, NULL) },
    { weapons_bed_2p_ground_enemy_emitter_assets_motion_tracks_fields_2(weapons_bed_2p_ground_enemy_emitter_assets_motion_node_2_position_keys, NULL) },
    { weapons_bed_2p_ground_enemy_emitter_assets_motion_tracks_fields_3(NULL, NULL) },
    { weapons_bed_2p_ground_enemy_emitter_assets_motion_tracks_fields_4(NULL, NULL) },
    { weapons_bed_2p_ground_enemy_emitter_assets_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION weapons_bed_2p_ground_enemy_emitter_assets_motion = {
#include "assets/stg15D/weapons_bed_2p_ground_enemy_emitter_assets_motion.inc"
    weapons_bed_2p_ground_enemy_emitter_assets_motion_fields_0(weapons_bed_2p_ground_enemy_emitter_assets_motion_tracks)
};

GroundEnemyUvFrameProgram weaponsbed_2p_textured_ground_enemy_local_state_data_3 = {
ASSET_lbl_15_data_92344
};

ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg15D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&weaponsbed_2p_textured_ground_enemy_local_state_data_3, NULL, NULL, NULL)
};

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
ASSET_textured_ground_enemy_collision_shapes
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
#include "assets/stg15D/textured_ground_enemy_chunk_model_pointers_01.inc"
    textured_ground_enemy_chunk_model_pointers_01_fields_0(&shared_ground_enemy_variant_one_chunk_model_1, &shared_ground_enemy_variant_one_chunk_model_2, &shared_ground_enemy_variant_one_chunk_model_3, &shared_ground_enemy_variant_one_chunk_model_4, &shared_ground_enemy_variant_one_chunk_model_5, &textured_ground_enemy_chunk_model_01),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg15D/textured_ground_enemy_chunk_model_pointers_02.inc"
    textured_ground_enemy_chunk_model_pointers_02_fields_0(&weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_1_model, &weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_2_model, &weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_3_model, &weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_4_model, &weapons_bed_2p_ground_enemy_emitter_assets_chunk_object_5_model, &textured_ground_enemy_chunk_model_04),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
#include "assets/stg15D/textured_ground_enemy_chunk_model_pointers_03.inc"
    textured_ground_enemy_chunk_model_pointers_03_fields_0(&security_hall_vertex_models_chunk_object_1_model, &security_hall_vertex_models_chunk_object_2_model, &security_hall_vertex_models_chunk_object_3_model, &security_hall_vertex_models_chunk_object_4_model, &security_hall_vertex_models_chunk_object_5_model, &security_hall_vertex_models_chunk_object_6_model, &textured_ground_enemy_chunk_model_02),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
#include "assets/stg15D/textured_ground_enemy_chunk_model_pointers_04.inc"
    textured_ground_enemy_chunk_model_pointers_04_fields_0(&weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_1, &weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_2, &weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_3, &weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_4, &weapons_bed_2p_shared_ground_enemy_variant_three_chunk_models_5, &textured_ground_enemy_chunk_model_03),
};

GC_GolemMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
#include "assets/stg15D/textured_ground_enemy_resource_descriptor_02.inc"
    { textured_ground_enemy_resource_descriptor_02_fields_0(&shared_ground_enemy_variant_one_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_1(&shared_ground_enemy_variant_one_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_2(&weapons_bed_2p_root_motion_and_uv_motion_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_3(&weapons_bed_2p_root_motion_and_uv_motion_1) },
    { textured_ground_enemy_resource_descriptor_02_fields_4(&weapons_bed_2p_root_motion_and_uv_motion_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_5(&weapons_bed_2p_ground_enemy_variant_three_motions) },
    { textured_ground_enemy_resource_descriptor_02_fields_6(&weapons_bed_2p_ground_enemy_variant_three_motions) },
    { textured_ground_enemy_resource_descriptor_02_fields_7(&weapons_bed_2p_ground_enemy_emitter_assets_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_8(&weapons_bed_2p_ground_enemy_emitter_assets_motion) },
};

char textured_ground_enemy_e_t_emitex_name[] __attribute__((aligned(4))) = "E_T_EMITEX";
char textured_ground_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
