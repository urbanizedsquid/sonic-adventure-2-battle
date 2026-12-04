#include "OBJECT/chunk_geometry.h"

extern NJS_CNK_OBJECT shared_stg47_d_f4_a00_chunk_objects;
extern Sint16 hidden_base_gora_model_link_polygon_commands[];
extern Sint32 hidden_base_stg47_d_f4_a00_cnk_normal_vertex_list42_records[];

NJS_CNK_MODEL shared_gora_model_links_chunk_models = {
#include "assets/stg47D/shared_gora_model_links_chunk_models.inc"
    shared_gora_model_links_chunk_models_fields_0(hidden_base_stg47_d_f4_a00_cnk_normal_vertex_list42_records, hidden_base_gora_model_link_polygon_commands)
};

NJS_CNK_OBJECT shared_gora_model_links_chunk_objects = {
#include "assets/stg47D/shared_gora_model_links_chunk_objects.inc"
    shared_gora_model_links_chunk_objects_fields_0(&shared_gora_model_links_chunk_models, 0, &shared_stg47_d_f4_a00_chunk_objects)
};

#include "src/OBJECT/shared/assets/terrain/geometry/golem_scene_polygon_commands.inc"

/* Hidden Base Golem Scene meshes, vertex streams and polygon commands. */

/* Keep the Stage23 bindings for the shared provider. */
#include "assets/stg00D/uni_body_model.inc"

#include "OBJECT/chunk_geometry.h"

#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>
size_assert(CnkNormalStream46, 1116);

extern Sint16 shared_ggc0192_signed_halfwords[];
extern NJS_CNK_OBJECT shared_gora_model_links_chunk_objects;

CnkNormalStream46 uni_body_chunk_vertices = {
ASSET_uni_body_model_mesh_01_cnk_normal_stream46_records
};

NJS_CNK_MODEL basic_test_scene_chunk_mesh_chunk_objects_1_model = {
#include "assets/stg00D/shared_scene_chunk_mesh_c5368_chunk_model.inc"
    shared_scene_chunk_mesh_c5368_chunk_model_fields_0((Sint32*)&uni_body_chunk_vertices, shared_ggc0192_signed_halfwords)
};

NJS_CNK_OBJECT hidden_base_scene_chunk_mesh_chunk_objects_1 = {
#include "assets/stg00D/basic_test_scene_chunk_mesh_chunk_objects_1.inc"
    basic_test_scene_chunk_mesh_chunk_objects_1_fields_0(&basic_test_scene_chunk_mesh_chunk_objects_1_model, &shared_gora_model_links_chunk_objects, 0)
};

#include "assets/stg00D/scene_chunk_mesh_polygons.inc"

Sint16 hiddenbase_golem_scene_chunk_models_data[306] = {
ASSET_scene_chunk_mesh_polygons_mesh_01_signed_halfwords
};

#include "assets/stg23D/scene_chunk_mesh_c5a7.inc"

/* Keep the Stage23 bindings for the shared provider. */
#include "assets/stg00D/uni_tilted_child_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream38 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[38];
    Uint32 end;
} CnkNormalStream38;
size_assert(CnkNormalStream38, 924);

extern Sint16 hiddenbase_golem_scene_chunk_models_data[];

CnkNormalStream38 uni_tilted_child_chunk_vertices = {
ASSET_uni_tilted_child_model_mesh_01_cnk_normal_stream38_records
};

NJS_CNK_MODEL basic_test_scene_chunk_mesh_chunk_objects_2_model = {
#include "assets/stg00D/shared_scene_chunk_mesh_c5a78_chunk_model.inc"
    shared_scene_chunk_mesh_c5a78_chunk_model_fields_0((Sint32*)&uni_tilted_child_chunk_vertices, hiddenbase_golem_scene_chunk_models_data)
};

NJS_CNK_OBJECT hidden_base_scene_chunk_mesh_chunk_objects_2 = {
#include "assets/stg00D/basic_test_scene_chunk_mesh_chunk_objects_2.inc"
    basic_test_scene_chunk_mesh_chunk_objects_2_fields_0(&basic_test_scene_chunk_mesh_chunk_objects_2_model, 0, 0)
};

#include "samt/ninja/njmotion.h"

size_assert(NJS_MKEY_A, 16);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_MKEY_A hidden_base_scene_chunk_mesh_motion_node_0_rotation_keys[4] = {
ASSET_hidden_base_scene_chunk_mesh_motion_node_0_rotation_keys
};

NJS_MDATA2 hidden_base_scene_chunk_mesh_motion_tracks[1] = {
#include "assets/stg23D/hidden_base_scene_chunk_mesh_motion_tracks.inc"
    { hidden_base_scene_chunk_mesh_motion_tracks_fields_0(0, hidden_base_scene_chunk_mesh_motion_node_0_rotation_keys) },
};

NJS_MOTION hidden_base_scene_chunk_mesh_motion = {
#include "assets/stg23D/hidden_base_scene_chunk_mesh_motion.inc"
    hidden_base_scene_chunk_mesh_motion_fields_0(hidden_base_scene_chunk_mesh_motion_tracks)
};

#include "assets/stg23D/golem_scene_chunk_mod.inc"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15,372);

extern char shared_gora_texture_and_polygon_data_gora2_texture_name[6];
extern char shared_gora_texture_and_polygon_data_g_eye_texture_name[6];

char hidden_base_gora1_label_2[6] __attribute__((aligned(4))) = "gora1";

char TextureNameFBall[7] __attribute__((aligned(4))) = "f_ball";

char TextureNamePupuru1[8] __attribute__((aligned(4))) = "pupuru1";

char TextureNamePupuru2[8] __attribute__((aligned(4))) = "pupuru2";

char TextureNamePupuru3[8] __attribute__((aligned(4))) = "pupuru3";

char TextureNamePupuru4[8] __attribute__((aligned(4))) = "pupuru4";

char TextureNamePupuru5[8] __attribute__((aligned(4))) = "pupuru5";

char TextureNamePupuru6[8] __attribute__((aligned(4))) = "pupuru6";

char TextureNamePupuru7[8] __attribute__((aligned(4))) = "pupuru7";

char TextureNamePupuru8[8] __attribute__((aligned(4))) = "pupuru8";

NJS_TEXNAME hidden_base_golem_scene_chunk_model_texture_list_names[12] = {
    { hidden_base_gora1_label_2, 0x0u, 0x0u },
    { shared_gora_texture_and_polygon_data_gora2_texture_name, 0x0u, 0x0u },
    { shared_gora_texture_and_polygon_data_g_eye_texture_name, 0x0u, 0x0u },
    { TextureNameFBall, 0x0u, 0x0u },
    { TextureNamePupuru1, 0x0u, 0x0u },
    { TextureNamePupuru2, 0x0u, 0x0u },
    { TextureNamePupuru3, 0x0u, 0x0u },
    { TextureNamePupuru4, 0x0u, 0x0u },
    { TextureNamePupuru5, 0x0u, 0x0u },
    { TextureNamePupuru6, 0x0u, 0x0u },
    { TextureNamePupuru7, 0x0u, 0x0u },
    { TextureNamePupuru8, 0x0u, 0x0u }
};

NJS_TEXLIST hidden_base_golem_scene_chunk_model_texture_list = {
#include "assets/stg23D/hidden_base_golem_scene_chunk_model_15f780_texture_list.inc"
    hidden_base_golem_scene_chunk_model_15f780_texture_list_fields_0(hidden_base_golem_scene_chunk_model_texture_list_names)
};

Sint16 hidden_base_golem_scene_chunk_model_chunk_model_polygon_list[142] = {
ASSET_golem_scene_chunk_mod_mesh_01_chunk_model_polygon_list
};

CnkNormalStream15 hidden_base_golem_scene_chunk_model_vertex_list = {
ASSET_golem_scene_chunk_mod_mesh_01_vertex_list
};

NJS_CNK_MODEL hidden_base_golem_scene_chunk_model_chunk_model = {
#include "assets/stg23D/hidden_base_golem_scene_chunk_model_15f780_chunk_model.inc"
    hidden_base_golem_scene_chunk_model_15f780_chunk_model_fields_0((Sint32*)&hidden_base_golem_scene_chunk_model_vertex_list, hidden_base_golem_scene_chunk_model_chunk_model_polygon_list)
};

/* Keep the Stage23 bindings for the shared provider. */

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

extern NJS_CNK_MODEL hidden_base_golem_scene_chunk_model_chunk_model;
extern NJS_CNK_OBJECT hidden_base_2p_golem_scene_textures_object;

NJS_CNK_OBJECT hidden_base_2p_golem_scene_textures_object = {
#include "assets/stg34D/chain_enemy_chunk_object_25.inc"
    chain_enemy_chunk_object_25_fields_0(&hidden_base_golem_scene_chunk_model_chunk_model, NULL, NULL)
};

#include "assets/stg23D/ggs0143.inc"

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
extern Sint16 shared_scene_chunk_hierarchy_signed_halfwords[292];

/* Original stg23D .data0x15FB48: polygons */
Sint16 shared_scene_chunk_hierarchy_signed_halfwords[292] = {
ASSET_shared_scene_chunk_hierarchy_signed_halfwords
};

#include "assets/stg23D/chunk_model_texture_names_mesh_01_texture_names.inc"

/* Keep the Stage23 bindings for the shared provider. */

#include "assets/stg23D/chunk_model_mesh_01.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

size_assert(CnkNormalVertexList42, 1020);
size_assert(CnkNormalVertex, 24);

extern Sint16 shared_scene_chunk_hierarchy_signed_halfwords[];
extern NJS_CNK_OBJECT hidden_base_2p_golem_scene_textures_object;
extern NJS_CNK_OBJECT hidden_base_chain_enemy_chunk_object_29;
extern CnkNormalVertexList42 golem_scene_linked_mesh_vertices;
extern NJS_CNK_MODEL death_chamber_2p_golem_scene_linked_mesh_chunk_model;

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList42 golem_scene_linked_mesh_vertices = {
ASSET_chunk_model_mesh_01_vertices_copy
};

NJS_CNK_MODEL death_chamber_2p_golem_scene_linked_mesh_chunk_model = {
#include "assets/stg23D/shared_chunk_model_11e338_chunk_models_copy.inc"
    shared_chunk_model_11e338_chunk_models_copy_fields_0((Sint32*)&golem_scene_linked_mesh_vertices, shared_scene_chunk_hierarchy_signed_halfwords)
};

NJS_CNK_OBJECT hidden_base_chain_enemy_chunk_object_29 = {
#include "assets/stg23D/death_chamber_2p_chunk_model_11e338_object_01.inc"
    death_chamber_2p_chunk_model_11e338_object_01_fields_0(&death_chamber_2p_golem_scene_linked_mesh_chunk_model, 0, &hidden_base_2p_golem_scene_textures_object)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 hidden_base_chunk_model_chunk_model_polygon_list[252] = {
ASSET_chunk_model_texture_names_mesh_01_chunk_model_polygon_list
};

typedef struct CnkNormalVertexList46 {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkNormalVertex vertices[46];
    Uint32 end;
} CnkNormalVertexList46;
size_assert(CnkNormalVertexList46, 1116);

CnkNormalVertexList46 hidden_base_chunk_model_chunk_model_vertex_list = {
ASSET_chunk_model_texture_names_mesh_01_chunk_model_vertex_list
};

NJS_CNK_MODEL hidden_base_chunk_model_chunk_model = {
#include "assets/stg23D/hidden_base_chunk_model_11e338_chunk_model.inc"
    hidden_base_chunk_model_11e338_chunk_model_fields_0((Sint32*)&hidden_base_chunk_model_chunk_model_vertex_list, hidden_base_chunk_model_chunk_model_polygon_list)
};

/* Keep the Stage23 bindings for the shared provider. */
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

extern NJS_CNK_OBJECT hidden_base_chain_enemy_chunk_object_30;
extern NJS_CNK_OBJECT hidden_base_chain_enemy_chunk_object_29;
extern NJS_CNK_MODEL hidden_base_chunk_model_chunk_model;

NJS_CNK_OBJECT hidden_base_chain_enemy_chunk_object_30 = {
#include "assets/stg24D/chain_enemy_chunk_object_30.inc"
    chain_enemy_chunk_object_30_fields_0(&hidden_base_chunk_model_chunk_model, &hidden_base_chain_enemy_chunk_object_29, NULL)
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

#include <OBJECT/chunk_geometry.h>

#include "src/STAGE/shared/assets/scene/texture_animation/golem_scene_uv_stream.inc"

#include "assets/stg23D/scene_chunk_mesh_c70c.inc"

/* Keep the Stage23 bindings for the shared provider. */
#include "assets/stg00D/uni_expanding_child_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

extern Sint16 hidden_base_golem_scene_polygons_signed_halfwords[];

CnkNormalStream16 uni_expanding_child_chunk_vertices = {
ASSET_uni_expanding_child_model_mesh_01_cnk_normal_stream16_records
};

NJS_CNK_MODEL basic_test_scene_chunk_mesh_chunk_objects_3_model = {
#include "assets/stg00D/shared_scene_chunk_mesh_c70c8_chunk_model.inc"
    shared_scene_chunk_mesh_c70c8_chunk_model_fields_0((Sint32*)&uni_expanding_child_chunk_vertices, hidden_base_golem_scene_polygons_signed_halfwords)
};

NJS_CNK_OBJECT hidden_base_scene_chunk_mesh_chunk_objects_3 = {
#include "assets/stg00D/basic_test_scene_chunk_mesh_chunk_objects_3.inc"
    basic_test_scene_chunk_mesh_chunk_objects_3_fields_0(&basic_test_scene_chunk_mesh_chunk_objects_3_model, 0, 0)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);
size_assert(NJS_POINT3, 12);

extern NJS_CNK_MODEL shared_stg47_d_f4_a00_chunk_models;
extern NJS_CNK_MODEL shared_gora_model_links_chunk_models;
extern NJS_CNK_MODEL basic_test_scene_chunk_mesh_chunk_objects_1_model;
extern NJS_CNK_MODEL hidden_base_golem_scene_chunk_model_chunk_model;
extern NJS_CNK_MODEL death_chamber_2p_golem_scene_linked_mesh_chunk_model;
extern NJS_CNK_MODEL hidden_base_chunk_model_chunk_model;

CCL_INFO hidden_base_scene_chunk_mesh_collision_shapes_1[1] = {
ASSET_hidden_base_scene_chunk_mesh_collision_shapes_1
};

NJS_CNK_MODEL *hidden_base_scene_chunk_mesh_chunk_model_table_1[4] = {
#include "assets/stg23D/hidden_base_scene_chunk_mesh_chunk_model_table_1.inc"
    hidden_base_scene_chunk_mesh_chunk_model_table_1_fields_0(&shared_stg47_d_f4_a00_chunk_models, &shared_gora_model_links_chunk_models, &basic_test_scene_chunk_mesh_chunk_objects_1_model),
};

NJS_CNK_MODEL *hidden_base_scene_chunk_mesh_chunk_model_table_2[4] = {
#include "assets/stg23D/hidden_base_scene_chunk_mesh_chunk_model_table_2.inc"
    hidden_base_scene_chunk_mesh_chunk_model_table_2_fields_0(&hidden_base_golem_scene_chunk_model_chunk_model, &death_chamber_2p_golem_scene_linked_mesh_chunk_model, &hidden_base_chunk_model_chunk_model),
};

char hidden_base_e_ghoratex_texture_name[11] __attribute__((aligned(4))) = "E_GHORATEX";
char hidden_base_man_tex_texture_name_2[7] __attribute__((aligned(4))) = "ManTex";
char hidden_base_e_unitex_texture_name[9] __attribute__((aligned(4))) = "E_UNITEX";

NJS_POINT3 hidden_base_scene_chunk_mesh_points[6] = {
ASSET_hidden_base_scene_chunk_mesh_points
};

NJS_VECTOR hidden_base_scene_chunk_mesh_vectors[6] = {
ASSET_hidden_base_scene_chunk_mesh_vectors
};

CCL_INFO hidden_base_scene_chunk_mesh_collision_shapes_2[1] = {
ASSET_hidden_base_scene_chunk_mesh_collision_shapes_2
};
CCL_INFO hidden_base_scene_chunk_mesh_collision_shapes_3[1] = {
ASSET_hidden_base_scene_chunk_mesh_collision_shapes_3
};

#include <samt/ninja/njdraw.h>

size_assert(NJS_TEXANIM, 20);
NJS_TEXANIM hidden_base_scene_chunk_mesh_texture_animation = {
ASSET_hidden_base_scene_chunk_mesh_texture_animation
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njdraw.h"

extern NJS_TEXANIM hidden_base_scene_chunk_mesh_texture_animation;

NJS_SPRITE hidden_base_reticle_sprite_sprite = {
#include "assets/stg23D/hidden_base_reticle_sprite_160cd8_sprite.inc"
    hidden_base_reticle_sprite_160cd8_sprite_fields_0(NULL, &hidden_base_scene_chunk_mesh_texture_animation)
};

#include "src/STAGE/shared/assets/enemy/patrol/saru_texture_names.inc"

NJS_TEXLIST hidden_base_saru_texture_names_texture_list = {
#include "assets/stg23D/hidden_base_saru_texture_names_texture_list.inc"
    hidden_base_saru_texture_names_texture_list_fields_0(shared_saru_texture_names_texture_names)
};
