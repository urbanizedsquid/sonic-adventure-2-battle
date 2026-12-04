#include "assets/stg14D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <OBJECT/kumi_chunk_streams.h>
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);
size_assert(CnkNormalStream42,1020);
size_assert(CnkNormalStream49,1188);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51,1236);
size_assert(CnkNormalStream9,228);
extern Sint16 shared_ninja_meshes_polygon_list_1[365];
extern CnkNormalStream42 shared_ninja_meshes_vertex_commands_1;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_1;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_1;
extern Sint16 shared_ninja_meshes_polygon_list_2[457];
extern CnkNormalStream51 shared_ninja_meshes_vertex_commands_2;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_2;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_2;
extern Sint16 shared_ninja_meshes_polygon_list_3[217];
extern CnkNormalStream25 shared_ninja_meshes_vertex_commands_3;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_3;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_3;
extern Sint16 shared_ninja_meshes_polygon_list_4[275];
extern CnkNormalStream24 shared_ninja_meshes_vertex_commands_4;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_4;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_4;
extern Sint16 shared_ninja_meshes_polygon_list_5[535];
extern CnkNormalStream49 shared_ninja_meshes_vertex_commands_5;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_5;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_5;
extern Sint16 shared_ninja_meshes_polygon_list_6[93];
extern CnkNormalStream9 shared_ninja_meshes_vertex_commands_6;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_6;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_6;

Sint16 shared_ninja_meshes_polygon_list_1[365] = {
ASSET_shared_ninja_meshes_polygon_list_1
};

CnkNormalStream42 shared_ninja_meshes_vertex_commands_1 = {
ASSET_shared_ninja_meshes_vertex_commands_1
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_1 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_1.inc"
    shared_ninja_meshes_chunk_models_1_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_1, shared_ninja_meshes_polygon_list_1)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_1 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_1.inc"
    shared_ninja_meshes_chunk_objects_1_fields_0(&shared_ninja_meshes_chunk_models_1, NULL, NULL)
};

Sint16 shared_ninja_meshes_polygon_list_2[457] = {
ASSET_shared_ninja_meshes_polygon_list_2
};

CnkNormalStream51 shared_ninja_meshes_vertex_commands_2 = {
ASSET_shared_ninja_meshes_vertex_commands_2
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_2 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_2.inc"
    shared_ninja_meshes_chunk_models_2_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_2, shared_ninja_meshes_polygon_list_2)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_2 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_2.inc"
    shared_ninja_meshes_chunk_objects_2_fields_0(&shared_ninja_meshes_chunk_models_2, NULL, &shared_ninja_meshes_chunk_objects_1)
};

Sint16 shared_ninja_meshes_polygon_list_3[217] = {
ASSET_shared_ninja_meshes_polygon_list_3
};

CnkNormalStream25 shared_ninja_meshes_vertex_commands_3 = {
ASSET_shared_ninja_meshes_vertex_commands_3
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_3 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_3.inc"
    shared_ninja_meshes_chunk_models_3_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_3, shared_ninja_meshes_polygon_list_3)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_3 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_3.inc"
    shared_ninja_meshes_chunk_objects_3_fields_0(&shared_ninja_meshes_chunk_models_3, NULL, &shared_ninja_meshes_chunk_objects_2)
};

Sint16 shared_ninja_meshes_polygon_list_4[275] = {
ASSET_shared_ninja_meshes_polygon_list_4
};

CnkNormalStream24 shared_ninja_meshes_vertex_commands_4 = {
ASSET_shared_ninja_meshes_vertex_commands_4
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_4 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_4.inc"
    shared_ninja_meshes_chunk_models_4_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_4, shared_ninja_meshes_polygon_list_4)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_4 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_4.inc"
    shared_ninja_meshes_chunk_objects_4_fields_0(&shared_ninja_meshes_chunk_models_4, NULL, &shared_ninja_meshes_chunk_objects_3)
};

Sint16 shared_ninja_meshes_polygon_list_5[535] = {
ASSET_shared_ninja_meshes_polygon_list_5
};

CnkNormalStream49 shared_ninja_meshes_vertex_commands_5 = {
ASSET_shared_ninja_meshes_vertex_commands_5
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_5 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_5.inc"
    shared_ninja_meshes_chunk_models_5_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_5, shared_ninja_meshes_polygon_list_5)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_5 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_5.inc"
    shared_ninja_meshes_chunk_objects_5_fields_0(&shared_ninja_meshes_chunk_models_5, NULL, &shared_ninja_meshes_chunk_objects_4)
};

Sint16 shared_ninja_meshes_polygon_list_6[93] = {
ASSET_shared_ninja_meshes_polygon_list_6
};

CnkNormalStream9 shared_ninja_meshes_vertex_commands_6 = {
ASSET_shared_ninja_meshes_vertex_commands_6
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_6 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_6.inc"
    shared_ninja_meshes_chunk_models_6_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_6, shared_ninja_meshes_polygon_list_6)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_6 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_6.inc"
    shared_ninja_meshes_chunk_objects_6_fields_0(&shared_ninja_meshes_chunk_models_6, NULL, &shared_ninja_meshes_chunk_objects_5)
};

/* Keep the Stage23 bindings for the shared provider. */

#include "assets/stg38D/kumi_variant_texture_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_6;
extern char gunEnemyBodyTextureName[9];
extern char hidden_base_gun01_label[6];
extern char gunEnemyLogoTextureName[12];
extern char gunEnemyNumberTextureName[10];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg38D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_ninja_meshes_chunk_objects_6, NULL)
};

NJS_MKEY_A shared_kumi_variant_texture_models_angle_keys[3] = {
ASSET_shared_kumi_variant_texture_models_angle_keys
};

NJS_MKEY_F shared_kumi_variant_texture_models_float_keys_1[3] = {
ASSET_shared_kumi_variant_texture_models_float_keys_1
};

NJS_MDATA2 shared_kumi_variant_texture_models_motion_tracks_1[7] = {
#include "assets/stg38D/shared_kumi_variant_texture_models_motion_tracks_1.inc"
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_0(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_1(NULL, shared_kumi_variant_texture_models_angle_keys) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_2(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_3(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_4(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_5(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_6(shared_kumi_variant_texture_models_float_keys_1, NULL) },
};

NJS_MOTION hidden_base_kumi_variant_texture_models_motion_01 = {
#include "assets/stg38D/cannons_core_knuckles_kumi_variant_texture_models_motion_01.inc"
    cannons_core_knuckles_kumi_variant_texture_models_motion_01_fields_0(shared_kumi_variant_texture_models_motion_tracks_1)
};

NJS_MKEY_F shared_kumi_variant_texture_models_float_keys_2[5] = {
ASSET_shared_kumi_variant_texture_models_float_keys_2
};

NJS_MKEY_F shared_kumi_variant_texture_models_float_keys_3[5] = {
ASSET_shared_kumi_variant_texture_models_float_keys_3
};

NJS_MDATA2 shared_kumi_variant_texture_models_motion_tracks_2[7] = {
#include "assets/stg38D/shared_kumi_variant_texture_models_motion_tracks_2.inc"
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_0(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_1(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_2(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_3(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_4(shared_kumi_variant_texture_models_float_keys_2, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_5(shared_kumi_variant_texture_models_float_keys_3, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_6(NULL, NULL) },
};

NJS_MOTION hidden_base_kumi_variant_texture_models_motion_02 = {
#include "assets/stg38D/cannons_core_knuckles_kumi_variant_texture_models_motion_02.inc"
    cannons_core_knuckles_kumi_variant_texture_models_motion_02_fields_0(shared_kumi_variant_texture_models_motion_tracks_2)
};

NJS_TEXNAME shared_kumi_variant_texture_models_texture_names[4] = {
#include "assets/stg38D/shared_kumi_variant_texture_models_texture_names.inc"
    { shared_kumi_variant_texture_models_texture_names_fields_0(gunEnemyBodyTextureName) },
    { shared_kumi_variant_texture_models_texture_names_fields_1(hidden_base_gun01_label) },
    { shared_kumi_variant_texture_models_texture_names_fields_2(gunEnemyLogoTextureName) },
    { shared_kumi_variant_texture_models_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg38D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(shared_kumi_variant_texture_models_texture_names)
};

/* Keep the Stage23 bindings for the shared provider. */
#include "assets/stg32D/path_bomber_models_DB.inc"

#include "OBJECT/chunk_geometry.h"

#include "STAGE/stg32_meteor_herd/path_bomber_geometry.h"
size_assert(PathBomberVertexStream, 1020);

Sint16 shared_path_bomber_linked_models_signed_halfwords[366] = {
ASSET_shared_path_bomber_linked_models_signed_halfwords
};

PathBomberVertexStream shared_path_bomber_models_vertex_commands = {
ASSET_shared_path_bomber_models_vertex_commands
};

NJS_CNK_MODEL hidden_base_path_bomber_models_chunk_objects_model = {
#include "assets/stg32D/meteor_herd_path_bomber_models_db410_model.inc"
    meteor_herd_path_bomber_models_db410_model_fields_0((Sint32*)&shared_path_bomber_models_vertex_commands, shared_path_bomber_linked_models_signed_halfwords)
};

NJS_CNK_OBJECT shared_path_bomber_models_chunk_objects = {
#include "assets/stg32D/shared_path_bomber_models_db410_chunk_objects.inc"
    shared_path_bomber_models_db410_chunk_objects_fields_0(&hidden_base_path_bomber_models_chunk_objects_model, NULL, NULL)
};

#include "assets/stg23D/kumi_variant_texture_models_mesh_01.inc"

#include "OBJECT/chunk_geometry.h"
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
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} KumiVariantTextureModelsCnkWeightedVertex;
typedef char CnkWeightedVertexLayout[(
    sizeof(KumiVariantTextureModelsCnkWeightedVertex) == 28 &&
    offsetof(KumiVariantTextureModelsCnkWeightedVertex, position) == 0 &&
    offsetof(KumiVariantTextureModelsCnkWeightedVertex, normal) == 12 &&
    offsetof(KumiVariantTextureModelsCnkWeightedVertex, weight256) == 24 &&
    offsetof(KumiVariantTextureModelsCnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(KumiVariantTextureModelsCnkWeightedVertex)==28 && offsetof(KumiVariantTextureModelsCnkWeightedVertex,weight256)==24 && offsetof(KumiVariantTextureModelsCnkWeightedVertex,vertex_index)==26)?1:-1];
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


typedef struct CnkNormalStream37 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37, 900);

CnkNormalStream37 hidden_base_chunk_model_vertex_list = {
ASSET_kumi_variant_texture_models_mesh_01_vertex_list
};



size_assert(CnkNormalStream37, 900);

extern CnkNormalStream37 hidden_base_chunk_model_vertex_list;
extern Sint16 crazy_gadget_linked_chunk_model_branches_chunk_object_1_model_polygon_list[402];

extern NJS_CNK_OBJECT shared_path_bomber_models_chunk_objects;

NJS_CNK_MODEL hidden_base_chunk_model_chunk_object_model = {
#include "assets/stg23D/hidden_base_chunk_model_151b78_chunk_object_model.inc"
    hidden_base_chunk_model_151b78_chunk_object_model_fields_0((Sint32*)&hidden_base_chunk_model_vertex_list, crazy_gadget_linked_chunk_model_branches_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_chunk_model_chunk_object = {
#include "assets/stg23D/hidden_base_chunk_model_151b78_chunk_object.inc"
    hidden_base_chunk_model_151b78_chunk_object_fields_0(&hidden_base_chunk_model_chunk_object_model, NULL, &shared_path_bomber_models_chunk_objects)
};

/* Keep the Stage23 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_OBJECT hidden_base_chunk_model_chunk_object;

NJS_CNK_OBJECT shared_path_bomber_sibling_link_chunk_objects = {
#include "assets/stg32D/shared_path_bomber_sibling_link_chunk_objects.inc"
    shared_path_bomber_sibling_link_chunk_objects_fields_0(0, 0, &hidden_base_chunk_model_chunk_object)
};

#include "src/OBJECT/shared/assets/scene/models/dgg0114_model.inc"


extern NJS_CNK_MODEL hidden_base_path_bomber_collision_root_chunk_object_model;
extern NJS_CNK_OBJECT shared_path_bomber_sibling_link_chunk_objects;

NJS_CNK_OBJECT hidden_base_path_bomber_collision_root_chunk_object = {
#include "assets/stg23D/hidden_base_path_bomber_collision_root_chunk_object.inc"
    hidden_base_path_bomber_collision_root_chunk_object_fields_0(&hidden_base_path_bomber_collision_root_chunk_object_model, NULL, &shared_path_bomber_sibling_link_chunk_objects)
};

#include "src/OBJECT/shared/assets/enemy/kumi/kumi_polygon_commands.inc"

/* Keep the Stage23 bindings for the shared provider. */

#include "assets/stg18D/kumi_second_variant_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "OBJECT/chunk_normal_stream24.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;

size_assert(CnkNormalStream24, 588);
size_assert(CnkNormalStream56, 1356);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern Sint16 shared_ggs0130_signed_halfwords[276];
extern NJS_CNK_OBJECT hidden_base_path_bomber_collision_root_chunk_object;
extern char gunEnemyBodyTextureName[9];

CnkNormalStream24 shared_kumi_second_variant_assets_vertex_commands_1 = {
ASSET_shared_kumi_second_variant_assets_vertex_commands_1
};

NJS_CNK_MODEL hidden_base_kumi_second_variant_assets_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_kumi_second_variant_assets_chunk_model_1.inc"
    dry_lagoon_kumi_second_variant_assets_chunk_model_1_fields_0((Sint32*)&shared_kumi_second_variant_assets_vertex_commands_1, shared_ggs0130_signed_halfwords)
};

NJS_CNK_OBJECT shared_kumi_second_variant_assets_chunk_object_1 = {
#include "assets/stg18D/shared_kumi_second_variant_assets_chunk_object_1.inc"
    shared_kumi_second_variant_assets_chunk_object_1_fields_0(&hidden_base_kumi_second_variant_assets_chunk_model_1, NULL, &hidden_base_path_bomber_collision_root_chunk_object)
};

Sint16 shared_kumi_second_variant_assets_signed_halfwords[598] = {
ASSET_shared_kumi_second_variant_assets_signed_halfwords
};

CnkNormalStream56 shared_kumi_second_variant_assets_vertex_commands_2 = {
ASSET_shared_kumi_second_variant_assets_vertex_commands_2
};

NJS_CNK_MODEL hidden_base_kumi_second_variant_assets_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_kumi_second_variant_assets_chunk_model_2.inc"
    dry_lagoon_kumi_second_variant_assets_chunk_model_2_fields_0((Sint32*)&shared_kumi_second_variant_assets_vertex_commands_2, shared_kumi_second_variant_assets_signed_halfwords)
};

NJS_CNK_OBJECT shared_kumi_second_variant_assets_chunk_object_2 = {
#include "assets/stg18D/shared_kumi_second_variant_assets_chunk_object_2.inc"
    shared_kumi_second_variant_assets_chunk_object_2_fields_0(&hidden_base_kumi_second_variant_assets_chunk_model_2, NULL, &shared_kumi_second_variant_assets_chunk_object_1)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg18D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &shared_kumi_second_variant_assets_chunk_object_2, NULL)
};

NJS_MKEY_A shared_kumi_second_variant_assets_angle_keys[3] = {
ASSET_shared_kumi_second_variant_assets_angle_keys
};

NJS_MKEY_F shared_kumi_second_variant_assets_float_keys[3] = {
ASSET_shared_kumi_second_variant_assets_float_keys
};

NJS_MDATA2 shared_kumi_second_variant_assets_motion_tracks[7] = {
#include "assets/stg18D/shared_kumi_second_variant_assets_motion_tracks.inc"
    { shared_kumi_second_variant_assets_motion_tracks_fields_0(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_1(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_2(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_3(NULL, shared_kumi_second_variant_assets_angle_keys) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_4(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_5(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_6(shared_kumi_second_variant_assets_float_keys, NULL) },
};

NJS_MOTION hidden_base_kumi_second_variant_assets_motion = {
#include "assets/stg18D/dry_lagoon_kumi_second_variant_assets_motion.inc"
    dry_lagoon_kumi_second_variant_assets_motion_fields_0(shared_kumi_second_variant_assets_motion_tracks)
};

char shared_kumi_second_variant_assets_sikake_01_128_text[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME shared_kumi_second_variant_assets_texture_names[2] = {
#include "assets/stg18D/shared_kumi_second_variant_assets_texture_names.inc"
    { shared_kumi_second_variant_assets_texture_names_fields_0(gunEnemyBodyTextureName) },
    { shared_kumi_second_variant_assets_texture_names_fields_1(shared_kumi_second_variant_assets_sikake_01_128_text) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg18D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(shared_kumi_second_variant_assets_texture_names)
};

#include "assets/stg23D/ninja_meshes.inc"

/* Keep the shared definitions and add Hidden Base data in native order. */
#include "src/STAGE/shared/assets/scene/models/ninja_meshes.inc"

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg23D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&shared_ninja_meshes_chunk_models_8, &shared_ninja_meshes_chunk_objects_7, NULL)
};

NJS_MKEY_F hidden_base_ninja_meshes_motion_node_1_position_keys[3] = {
ASSET_hidden_base_ninja_meshes_motion_node_1_position_keys
};

NJS_MDATA2 hidden_base_ninja_meshes_motion_tracks[2] = {
#include "assets/stg23D/hidden_base_ninja_meshes_motion_tracks.inc"
    { hidden_base_ninja_meshes_motion_tracks_fields_0(NULL, NULL) },
    { hidden_base_ninja_meshes_motion_tracks_fields_1(hidden_base_ninja_meshes_motion_node_1_position_keys, NULL) },
};

NJS_MOTION hidden_base_ninja_meshes_motion = {
#include "assets/stg23D/hidden_base_ninja_meshes_motion.inc"
    hidden_base_ninja_meshes_motion_fields_0(hidden_base_ninja_meshes_motion_tracks)
};

/* Keep the Stage23 bindings for the shared provider. */

#include "assets/stg18D/kumi_texture_uv_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;

size_assert(CnkNormalStream66, 1596);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(CCL_INFO, 48);
size_assert(GC_GolemMotionEntry, 16);

extern NJS_CNK_MODEL KumiEnemyChild1ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild4ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild2ChunkModel;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_2;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_3;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_4;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_1;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_5;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_6;
extern NJS_CNK_MODEL hidden_base_chunk_model_chunk_object_model;
extern NJS_CNK_MODEL hidden_base_path_bomber_collision_root_chunk_object_model;
extern NJS_CNK_MODEL hidden_base_kumi_second_variant_assets_chunk_model_1;
extern NJS_CNK_MODEL hidden_base_path_bomber_models_chunk_objects_model;
extern NJS_CNK_MODEL hidden_base_kumi_second_variant_assets_chunk_model_2;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_7;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_8;

extern NJS_MOTION kumiEnemyVariantMotion;
extern NJS_MOTION hidden_base_kumi_second_variant_assets_motion;
extern NJS_MOTION hidden_base_kumi_variant_texture_models_motion_01;
extern NJS_MOTION hidden_base_kumi_variant_texture_models_motion_02;
extern NJS_MOTION hidden_base_ninja_meshes_motion;

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

#define UV_STRIP_INITIALIZER(count) \
    typedef struct { Sint16 polygonOffset, countUVs; NJS_TEX uvs[count]; } UVStrip##count
UV_STRIP_INITIALIZER(4);
UV_STRIP_INITIALIZER(6);
UV_STRIP_INITIALIZER(8);
UV_STRIP_INITIALIZER(10);
UV_STRIP_INITIALIZER(11);
UV_STRIP_INITIALIZER(12);
UV_STRIP_INITIALIZER(17);
UV_STRIP_INITIALIZER(30);
#undef UV_STRIP_INITIALIZER

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    UVStrip17 strip0;
    UVStrip30 strip1;
    UVStrip10 strip2;
    UVStrip8 strip3;
    UVStrip8 strip4;
    UVStrip17 strip5;
    UVStrip6 strip6;
    UVStrip11 strip7;
    UVStrip4 strip8;
    UVStrip12 strip9;
    UVStrip12 strip10;
    UVStrip4 strip11;
    UVStrip11 strip12;
    UVStrip6 strip13;
} KumiUvProgram;
size_assert(KumiUvProgram, 684);
size_assert(UVCHANGEINFO, 36);

char shared_kumi_texture_uv_assets_pika01_text[7] __attribute__((aligned(4))) = "pika01";
char shared_kumi_texture_uv_assets_pika02_text[7] __attribute__((aligned(4))) = "pika02";
char shared_kumi_texture_uv_assets_pika03_text[7] __attribute__((aligned(4))) = "pika03";
char shared_kumi_texture_uv_assets_pika04_text[7] __attribute__((aligned(4))) = "pika04";
char shared_kumi_texture_uv_assets_pika05_text[7] __attribute__((aligned(4))) = "pika05";
char shared_kumi_texture_uv_assets_pika06_text[7] __attribute__((aligned(4))) = "pika06";
char shared_kumi_texture_uv_assets_pika07_text[7] __attribute__((aligned(4))) = "pika07";
char shared_kumi_texture_uv_assets_pika08_text[7] __attribute__((aligned(4))) = "pika08";
char shared_kumi_texture_uv_assets_pika09_text[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME shared_kumi_texture_uv_assets_texture_names[9] = {
#include "assets/stg18D/shared_kumi_texture_uv_assets_texture_names.inc"
    { shared_kumi_texture_uv_assets_texture_names_fields_0(shared_kumi_texture_uv_assets_pika01_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_1(shared_kumi_texture_uv_assets_pika02_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_2(shared_kumi_texture_uv_assets_pika03_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_3(shared_kumi_texture_uv_assets_pika04_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_4(shared_kumi_texture_uv_assets_pika05_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_5(shared_kumi_texture_uv_assets_pika06_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_6(shared_kumi_texture_uv_assets_pika07_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_7(shared_kumi_texture_uv_assets_pika08_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_8(shared_kumi_texture_uv_assets_pika09_text) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg18D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(shared_kumi_texture_uv_assets_texture_names)
};

Sint16 shared_kumi_texture_uv_assets_signed_halfwords[498] = {
ASSET_shared_kumi_texture_uv_assets_signed_halfwords
};

CnkNormalStream66 shared_kumi_texture_uv_assets_vertex_commands = {
ASSET_shared_kumi_texture_uv_assets_vertex_commands
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg18D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&shared_kumi_texture_uv_assets_vertex_commands, shared_kumi_texture_uv_assets_signed_halfwords)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg18D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

KumiUvProgram shared_kumi_texture_uv_assets_kumi_uv_program_records = {
ASSET_shared_kumi_texture_uv_assets_kumi_uv_program_records
};

typedef UVCHANGEINFO KumiMaterialAnimation;
#define KUMI_MATERIAL_ANIMATION_KEYS(keys) ((s16 *)(keys))

KumiMaterialAnimation kumi_enemy_resource_descriptor_01 = {
#include "assets/stg18D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, KUMI_MATERIAL_ANIMATION_KEYS(&shared_kumi_texture_uv_assets_kumi_uv_program_records), NULL, NULL, NULL)
};

#undef KUMI_MATERIAL_ANIMATION_KEYS

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild4ChunkModel, &KumiEnemyChild3ChunkModel, &KumiEnemyChild5ChunkModel, &KumiEnemyChild2ChunkModel),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_ninja_meshes_chunk_models_2, &shared_ninja_meshes_chunk_models_3, &shared_ninja_meshes_chunk_models_4, &shared_ninja_meshes_chunk_models_1, &shared_ninja_meshes_chunk_models_5, &shared_ninja_meshes_chunk_models_6),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&hidden_base_chunk_model_chunk_object_model, &hidden_base_path_bomber_collision_root_chunk_object_model, &hidden_base_kumi_second_variant_assets_chunk_model_1, &hidden_base_path_bomber_models_chunk_objects_model, &hidden_base_kumi_second_variant_assets_chunk_model_2),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&shared_ninja_meshes_chunk_models_7, &shared_ninja_meshes_chunk_models_8),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg18D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&shared_kumi_texture_uv_assets_texture_names[0]) },
    { kumi_enemy_texture_list_05_fields_1(&shared_kumi_texture_uv_assets_texture_names[1]) },
    { kumi_enemy_texture_list_05_fields_2(&shared_kumi_texture_uv_assets_texture_names[2]) },
    { kumi_enemy_texture_list_05_fields_3(&shared_kumi_texture_uv_assets_texture_names[3]) },
    { kumi_enemy_texture_list_05_fields_4(&shared_kumi_texture_uv_assets_texture_names[4]) },
    { kumi_enemy_texture_list_05_fields_5(&shared_kumi_texture_uv_assets_texture_names[5]) },
    { kumi_enemy_texture_list_05_fields_6(&shared_kumi_texture_uv_assets_texture_names[6]) },
    { kumi_enemy_texture_list_05_fields_7(&shared_kumi_texture_uv_assets_texture_names[7]) },
    { kumi_enemy_texture_list_05_fields_8(&shared_kumi_texture_uv_assets_texture_names[8]) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg18D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&kumiEnemyVariantMotion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&hidden_base_kumi_second_variant_assets_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&hidden_base_kumi_variant_texture_models_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_3(&hidden_base_kumi_variant_texture_models_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_4(&hidden_base_ninja_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_5(&hidden_base_ninja_meshes_motion) },
};

char kumi_enemy_e_g_kumitex_name[12] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[12] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[12] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[12] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[10] __attribute__((aligned(4))) = "E_KUMITEX";
