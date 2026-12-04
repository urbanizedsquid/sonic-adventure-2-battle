#include "assets/stg18D/f003_import_motion_and_textures.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern char gunEnemyBodyTextureName[9];
extern char gunEnemyLogoTextureName[12];
extern char gunEnemyNumberTextureName[10];
extern char dry_lagoon_gun01_label_1[6];
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_6;

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg18D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_ninja_meshes_chunk_objects_6, NULL)
};

NJS_MKEY_A dry_lagoon_f003_import_motion_and_textures_motion_1_node_1_rotation_keys[3] = {
ASSET_dry_lagoon_f003_import_motion_and_textures_motion_1_node_1_rotation_keys
};

NJS_MKEY_F dry_lagoon_f003_import_motion_and_textures_motion_1_node_6_position_keys[3] = {
ASSET_dry_lagoon_f003_import_motion_and_textures_motion_1_node_6_position_keys
};

NJS_MDATA2 dry_lagoon_f003_import_motion_and_textures_motion_1_tracks[7] = {
#include "assets/stg18D/dry_lagoon_f003_import_motion_and_textures_motion_1_tracks.inc"
    { dry_lagoon_f003_import_motion_and_textures_motion_1_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_f003_import_motion_and_textures_motion_1_tracks_fields_1(NULL, dry_lagoon_f003_import_motion_and_textures_motion_1_node_1_rotation_keys) },
    { dry_lagoon_f003_import_motion_and_textures_motion_1_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_f003_import_motion_and_textures_motion_1_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_f003_import_motion_and_textures_motion_1_tracks_fields_4(NULL, NULL) },
    { dry_lagoon_f003_import_motion_and_textures_motion_1_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_f003_import_motion_and_textures_motion_1_tracks_fields_6(dry_lagoon_f003_import_motion_and_textures_motion_1_node_6_position_keys, NULL) },
};

NJS_MOTION drylagoon_kumi_root_motions_and_textures_motion = {
#include "assets/stg18D/dry_lagoon_f003_import_motion_and_textures_motion_1.inc"
    dry_lagoon_f003_import_motion_and_textures_motion_1_fields_0(dry_lagoon_f003_import_motion_and_textures_motion_1_tracks)
};

NJS_MKEY_F dry_lagoon_f003_import_motion_and_textures_motion_2_node_4_position_keys[5] = {
ASSET_dry_lagoon_f003_import_motion_and_textures_motion_2_node_4_position_keys
};

NJS_MKEY_F dry_lagoon_f003_import_motion_and_textures_motion_2_node_5_position_keys[5] = {
ASSET_dry_lagoon_f003_import_motion_and_textures_motion_2_node_5_position_keys
};

NJS_MDATA2 dry_lagoon_f003_import_motion_and_textures_motion_2_tracks[7] = {
#include "assets/stg18D/dry_lagoon_f003_import_motion_and_textures_motion_2_tracks.inc"
    { dry_lagoon_f003_import_motion_and_textures_motion_2_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_f003_import_motion_and_textures_motion_2_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_f003_import_motion_and_textures_motion_2_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_f003_import_motion_and_textures_motion_2_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_f003_import_motion_and_textures_motion_2_tracks_fields_4(dry_lagoon_f003_import_motion_and_textures_motion_2_node_4_position_keys, NULL) },
    { dry_lagoon_f003_import_motion_and_textures_motion_2_tracks_fields_5(dry_lagoon_f003_import_motion_and_textures_motion_2_node_5_position_keys, NULL) },
    { dry_lagoon_f003_import_motion_and_textures_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION drylagoon_kumi_root_motions_and_textures_motion_2 = {
#include "assets/stg18D/dry_lagoon_f003_import_motion_and_textures_motion_2.inc"
    dry_lagoon_f003_import_motion_and_textures_motion_2_fields_0(dry_lagoon_f003_import_motion_and_textures_motion_2_tracks)
};

NJS_TEXNAME dry_lagoon_f003_import_motion_and_textures_texture_names[4] = {
#include "assets/stg18D/dry_lagoon_f003_import_motion_and_textures_texture_names.inc"
    { dry_lagoon_f003_import_motion_and_textures_texture_names_fields_0(gunEnemyBodyTextureName) },
    { dry_lagoon_f003_import_motion_and_textures_texture_names_fields_1(dry_lagoon_gun01_label_1) },
    { dry_lagoon_f003_import_motion_and_textures_texture_names_fields_2(gunEnemyLogoTextureName) },
    { dry_lagoon_f003_import_motion_and_textures_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg18D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(dry_lagoon_f003_import_motion_and_textures_texture_names)
};

#define shared_path_bomber_linked_models_signed_halfwords dry_lagoon_path_bomber_models_resource_payload
#define shared_path_bomber_models_vertex_commands dry_lagoon_path_bomber_models_vertex_commands
#define meteor_herd_path_bomber_models_model dry_lagoon_path_bomber_models_chunk_models
#define shared_path_bomber_models_chunk_objects dry_lagoon_ggs0131_chunk_object_1_sibling
#include "src/OBJECT/shared/assets/terrain/geometry/path_bomber_vertex_stream_and_mesh.inc"

#include "assets/stg18D/ggs0131.inc"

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
extern Sint16 crazy_gadget_linked_chunk_model_branches_chunk_object_1_model_polygon_list[402];

/* Original stg22D .data0x1405A0: polygons */
Sint16 crazy_gadget_linked_chunk_model_branches_chunk_object_1_model_polygon_list[402] = {
ASSET_lbl_22_data_1405A0
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;

size_assert(CnkNormalStream37, 900);

extern NJS_CNK_OBJECT dry_lagoon_ggs0131_chunk_object_1_sibling;

CnkNormalStream37 dry_lagoon_ggs0131_vertex_list = {
ASSET_dry_lagoon_ggs0131_vertex_list
};
NJS_CNK_MODEL dry_lagoon_ggs0131_chunk_object_1_model = {
#include "assets/stg18D/dry_lagoon_ggs0131_chunk_object_1_model.inc"
    dry_lagoon_ggs0131_chunk_object_1_model_fields_0((Sint32*)&dry_lagoon_ggs0131_vertex_list, crazy_gadget_linked_chunk_model_branches_chunk_object_1_model_polygon_list)
};
NJS_CNK_OBJECT dry_lagoon_ggs0131_chunk_object_1 = {
#include "assets/stg18D/dry_lagoon_ggs0131_chunk_object_1.inc"
    dry_lagoon_ggs0131_chunk_object_1_fields_0(&dry_lagoon_ggs0131_chunk_object_1_model, NULL, &dry_lagoon_ggs0131_chunk_object_1_sibling)
};
NJS_CNK_OBJECT dry_lagoon_ggs0131_chunk_object_2 = {
#include "assets/stg18D/dry_lagoon_ggs0131_chunk_object_2.inc"
    dry_lagoon_ggs0131_chunk_object_2_fields_0(NULL, NULL, &dry_lagoon_ggs0131_chunk_object_1)
};

#undef CNK_CACHE_POLYGONS
#undef CNK_COLOR
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE
#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE

#define hidden_base_dgg0114_vertex_list dry_lagoon_dgg0114_vertex_list
#define hidden_base_path_bomber_collision_root_chunk_object_model dry_lagoon_dgg0114_chunk_object_model
#include "src/OBJECT/shared/assets/scene/models/dgg0114_model.inc"

extern NJS_CNK_OBJECT dry_lagoon_ggs0131_chunk_object_2;

NJS_CNK_OBJECT dry_lagoon_dgg0114_chunk_object = {
#include "assets/stg18D/dry_lagoon_dgg0114_chunk_object.inc"
    dry_lagoon_dgg0114_chunk_object_fields_0(&dry_lagoon_dgg0114_chunk_object_model, &dry_lagoon_ggs0131_chunk_object_2)
};
