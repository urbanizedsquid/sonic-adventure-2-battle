#include "src/STAGE/shared/assets/scene/fixture_models/sikake_01_02_models.inc"


#define cannons_core_rouge_speed_booster_ginja_models_vertex_arrays_01 downtown_race_speed_booster_ginja_models_vertex_arrays_01
#define cannons_core_rouge_speed_booster_ginja_models_materials_01 downtown_race_speed_booster_ginja_models_materials_01
#define cannons_core_rouge_speed_booster_ginja_models_materials_02 downtown_race_speed_booster_ginja_models_materials_02
#define cannons_core_rouge_speed_booster_ginja_models_materials_03 downtown_race_speed_booster_ginja_models_materials_03
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list downtown_race_speed_booster_ginja_models_mesh_sets_01_display_list
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_01 downtown_race_speed_booster_ginja_models_mesh_sets_01_display_list_01
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_02 downtown_race_speed_booster_ginja_models_mesh_sets_01_display_list_02
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_03 downtown_race_speed_booster_ginja_models_mesh_sets_01_display_list_03
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01 downtown_race_speed_booster_ginja_models_mesh_sets_01
#define cannons_core_rouge_speed_booster_ginja_models_positions downtown_race_speed_booster_ginja_models_positions
#define cannons_core_rouge_speed_booster_ginja_models_vectors downtown_race_speed_booster_ginja_models_vectors
#define cannons_core_rouge_speed_booster_ginja_models_uvs_02 downtown_race_speed_booster_ginja_models_uvs_02
#define cannons_core_rouge_speed_booster_ginja_models_vertex_arrays_02 downtown_race_speed_booster_ginja_models_vertex_arrays_02
#define cannons_core_rouge_speed_booster_ginja_models_materials_04 downtown_race_speed_booster_ginja_models_materials_04
#define cannons_core_rouge_speed_booster_ginja_models_materials_05 downtown_race_speed_booster_ginja_models_materials_05
#define cannons_core_rouge_speed_booster_ginja_models_materials_06 downtown_race_speed_booster_ginja_models_materials_06
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list downtown_race_speed_booster_ginja_models_mesh_sets_02_display_list
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_01 downtown_race_speed_booster_ginja_models_mesh_sets_02_display_list_01
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_02 downtown_race_speed_booster_ginja_models_mesh_sets_02_display_list_02
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02 downtown_race_speed_booster_ginja_models_mesh_sets_02
#define cannons_core_rouge_speed_booster_ginja_models_texture_list_table short_city_2p_barrier_and_board_textures_texture_list_values_pointer_01

#include "src/STAGE/shared/assets/enemy/ghost/speed_booster_ginja_models.inc"

#define dry_lagoon_sikake_02_128_label_2 stg52_sikake_02_128_name_01
#define dry_lagoon_speed_booster_pad_assets_texture_names downtown_race_speed_booster_pad_assets_texture_names
#define dry_lagoon_dash_pad_base_texture downtown_race_dash_pad_base_texture
#define dry_lagoon_dash_pad_base_polygon_list downtown_race_dash_pad_base_polygon_list
#define dry_lagoon_dash_pad_base_vertex_commands downtown_race_dash_pad_base_vertex_commands
#define dry_lagoon_dash_pad_base_model ShortCity2pSceneCharacters_01
#define dry_lagoon_sikake_06_64_label_1 stg52_sikake_06_64_name
#define dry_lagoon_dash_pad_animated_texture_names downtown_race_dash_pad_animated_texture_names
#define dry_lagoon_dash_pad_animated_texture downtown_race_dash_pad_animated_texture
#define dry_lagoon_dash_pad_animated_polygon_list downtown_race_dash_pad_animated_polygon_list
#define dry_lagoon_dash_pad_animated_vertex_commands downtown_race_dash_pad_animated_vertex_commands
#define dry_lagoon_dash_pad_animated_model ShortCity2pSceneCharacters_02
#define dry_lagoon_speed_booster_pad_assets_uv_program downtown_race_speed_booster_pad_assets_uv_program
#define dry_lagoon_dash_pad_material_animation ShortCity2pSceneCharacters_03
#define dry_lagoon_dash_pad_cached_model ShortCity2pSceneResource
#define dry_lagoon_speed_booster_pad_assets_collision_shapes ShortCity2pSceneCharacters_04
#define dry_lagoon_sikake_07_64_label short_city_2p_uv_animated_model_sikake_07_64_texture_name
#include "src/STAGE/shared/assets/enemy/ghost/speed_booster_pad_assets.inc"

#include "assets/stg52D/speed_booster_ginja_models.inc"

#include <OBJECT/mobile_land_uv_polygons.h>
#include "OBJECT/chunk_geometry.h"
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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8)==140)?1:-1];
extern char short_city_2p_uv_animated_model_sikake_07_64_texture_name[13];
extern NJS_TEXNAME short_city_2p_uv_animated_model_texture_names_01[1];
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern Sint16 downtown_race_mobile_land_animated_chunk_model_polygons[52];
extern CnkDiffuseStream8 short_city_2p_uv_animated_model_vertex_commands;
extern NJS_CNK_MODEL mobile_land_animated_chunk_model;

NJS_TEXNAME short_city_2p_uv_animated_model_texture_names_01[1] = {
#include "assets/stg52D/short_city_2p_uv_animated_model_texture_names_01.inc"
    { short_city_2p_uv_animated_model_texture_names_01_fields_0(short_city_2p_uv_animated_model_sikake_07_64_texture_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_animated_textures = {
#include "assets/stg52D/sikake_mobile_land_texture_lists_copy.inc"
    sikake_mobile_land_texture_lists_copy_fields_0(short_city_2p_uv_animated_model_texture_names_01)
};

Sint16 downtown_race_mobile_land_animated_chunk_model_polygons[52] = {
ASSET_lbl_52_data_17E294
};

CnkDiffuseStream8 short_city_2p_uv_animated_model_vertex_commands = {
ASSET_short_city_2p_uv_animated_model_vertex_commands
};

NJS_CNK_MODEL mobile_land_animated_chunk_model = {
#include "assets/stg52D/sikake_mobile_land_chunk_models_copy_1.inc"
    sikake_mobile_land_chunk_models_copy_1_fields_0((Sint32*)&short_city_2p_uv_animated_model_vertex_commands, downtown_race_mobile_land_animated_chunk_model_polygons)
};

#include "include/MAIN/chunk_texture_animation.h"

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip4 strip1;
    UVStrip4 strip2;
} UVProgramThreeStrips;
typedef char CheckSize_UVStrip4[(sizeof(UVStrip4)==20)?1:-1];
typedef char CheckSize_UVProgramThreeStrips[(sizeof(UVProgramThreeStrips)==64)?1:-1];
extern UVProgramThreeStrips shortcity_2p_speed_booster_ginja_models_data;
extern ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy;

UVProgramThreeStrips shortcity_2p_speed_booster_ginja_models_data = {
ASSET_lbl_52_data_17E3A0
};

ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy = { 0x2u, 60u, 1u, NULL, (const ChunkAnimationKeys *)&shortcity_2p_speed_booster_ginja_models_data, NULL, NULL, NULL, 0, 0 };

/* Fixed three-strip resource implements the canonical variable-length stream. */
static_assert(offsetof(UVProgramThreeStrips, stripnum) == offsetof(ChunkAnimationKeys, stripCount));
static_assert(offsetof(UVProgramThreeStrips, stride) == offsetof(ChunkAnimationKeys, frameCount));
static_assert(offsetof(UVProgramThreeStrips, strip0) == offsetof(ChunkAnimationKeys, records));
size_assert(UVProgramThreeStrips, 64);
static_assert(offsetof(UVStrip4, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(UVStrip4, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(UVStrip4, adduvs) == offsetof(ChunkUVStrip, keys));
size_assert(UVStrip4, 20);

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"




char short_city_2p_uv_animated_model_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char short_city_2p_uv_animated_model_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME short_city_2p_uv_animated_model_texture_names_02[2] = {
#include "assets/stg52D/short_city_2p_uv_animated_model_texture_names_02.inc"
    { short_city_2p_uv_animated_model_texture_names_02_fields_0(short_city_2p_uv_animated_model_sikake_06_64_name) },
    { short_city_2p_uv_animated_model_texture_names_02_fields_1(short_city_2p_uv_animated_model_sikake_08_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_static_textures = {
#include "assets/stg52D/shared_mobile_land_animation_and_texture_texture_lists_copy.inc"
    shared_mobile_land_animation_and_texture_texture_lists_copy_fields_0(short_city_2p_uv_animated_model_texture_names_02)
};

MobileLandUvPolygons short_city_2p_uv_animated_model_mobile_land_uv_polygons =
#include "src/common/assets/mobile_land_uv_polygons.inc"
;

#include "assets/stg52D/mobile_land_models.inc"

#include <OBJECT/mobile_land_uv_polygons.h>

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

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_normal_stream28.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28)==684)?1:-1];
extern MobileLandUvPolygons short_city_2p_uv_animated_model_mobile_land_uv_polygons;
extern CnkNormalStream28 short_city_2p_mobile_land_models_vertex_commands;
extern NJS_CNK_MODEL mobile_land_static_chunk_model;
extern NJS_MATERIAL short_city_2p_mobile_land_models_ninja_materials_01[4];
extern Sint16 short_city_2p_mobile_land_models_model_01_face_indices_01[58];
extern Sint16 short_city_2p_mobile_land_models_model_01_face_indices_02[6];
extern Sint16 short_city_2p_mobile_land_models_model_01_face_indices_03[14];
extern Sint16 short_city_2p_mobile_land_models_model_01_face_indices_04[6];
extern NJS_TEX short_city_2p_mobile_land_models_texcoords_01[46];
extern NJS_TEX short_city_2p_mobile_land_models_texcoords_02[4];
extern NJS_TEX short_city_2p_mobile_land_models_texcoords_03[10];
extern NJS_TEX short_city_2p_mobile_land_models_texcoords_04[4];
extern NJS_MESHSET_GC24 short_city_2p_mobile_land_models_model_01_mesh_sets[4];
extern NJS_POINT3 short_city_2p_mobile_land_models_points_01[26];
extern NJS_VECTOR short_city_2p_mobile_land_models_vectors_01[26];
extern NJS_MODEL short_city_2p_mobile_land_models_model_01;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL short_city_2p_mobile_land_models_ninja_materials_02[1];
extern Sint16 short_city_2p_mobile_land_models_model_02_mesh_sets_polygon_indices[16];
extern NJS_TEX short_city_2p_mobile_land_models_texcoords_05[12];
extern NJS_MESHSET_GC24 short_city_2p_mobile_land_models_model_02_mesh_sets[1];
extern NJS_POINT3 short_city_2p_mobile_land_models_points_02[8];
extern NJS_VECTOR short_city_2p_mobile_land_models_vectors_02[8];
extern NJS_MODEL short_city_2p_mobile_land_models_model_02;
extern NJS_MODEL short_city_2p_mobile_land_models_model_02;
extern NJS_OBJECT MobileLandChild;

CnkNormalStream28 short_city_2p_mobile_land_models_vertex_commands = {
ASSET_short_city_2p_mobile_land_models_vertex_commands
};

NJS_CNK_MODEL mobile_land_static_chunk_model = {
#include "assets/stg52D/sikake_mobile_land_chunk_models_copy_2.inc"
    sikake_mobile_land_chunk_models_copy_2_fields_0((Sint32*)&short_city_2p_mobile_land_models_vertex_commands, (Sint16 *)&short_city_2p_uv_animated_model_mobile_land_uv_polygons)
};

NJS_MATERIAL short_city_2p_mobile_land_models_ninja_materials_01[4] = {
ASSET_short_city_2p_mobile_land_models_ninja_materials_01
};

Sint16 short_city_2p_mobile_land_models_model_01_face_indices_01[58] = {
ASSET_lbl_52_data_17E934
};

Sint16 short_city_2p_mobile_land_models_model_01_face_indices_02[6] = {
ASSET_lbl_52_data_17E9A8
};

Sint16 short_city_2p_mobile_land_models_model_01_face_indices_03[14] = {
ASSET_lbl_52_data_17E9B4
};

Sint16 short_city_2p_mobile_land_models_model_01_face_indices_04[6] = {
ASSET_lbl_52_data_17E9D0
};

NJS_TEX short_city_2p_mobile_land_models_texcoords_01[46] = {
ASSET_short_city_2p_mobile_land_models_texcoords_01
};

NJS_TEX short_city_2p_mobile_land_models_texcoords_02[4] = {
ASSET_short_city_2p_mobile_land_models_texcoords_02
};

NJS_TEX short_city_2p_mobile_land_models_texcoords_03[10] = {
ASSET_short_city_2p_mobile_land_models_texcoords_03
};

NJS_TEX short_city_2p_mobile_land_models_texcoords_04[4] = {
ASSET_short_city_2p_mobile_land_models_texcoords_04
};

NJS_MESHSET_GC24 short_city_2p_mobile_land_models_model_01_mesh_sets[4] = {
#include "assets/stg52D/short_city_2p_mobile_land_models_model_01_mesh_sets.inc"
    { short_city_2p_mobile_land_models_model_01_mesh_sets_fields_0(short_city_2p_mobile_land_models_model_01_face_indices_01, NULL, NULL, NULL, short_city_2p_mobile_land_models_texcoords_01) },
    { short_city_2p_mobile_land_models_model_01_mesh_sets_fields_1(short_city_2p_mobile_land_models_model_01_face_indices_02, NULL, NULL, NULL, short_city_2p_mobile_land_models_texcoords_02) },
    { short_city_2p_mobile_land_models_model_01_mesh_sets_fields_2(short_city_2p_mobile_land_models_model_01_face_indices_03, NULL, NULL, NULL, short_city_2p_mobile_land_models_texcoords_03) },
    { short_city_2p_mobile_land_models_model_01_mesh_sets_fields_3(short_city_2p_mobile_land_models_model_01_face_indices_04, NULL, NULL, NULL, short_city_2p_mobile_land_models_texcoords_04) },
};

NJS_POINT3 short_city_2p_mobile_land_models_points_01[26] = {
ASSET_short_city_2p_mobile_land_models_points_01
};

NJS_VECTOR short_city_2p_mobile_land_models_vectors_01[26] = {
ASSET_short_city_2p_mobile_land_models_vectors_01
};

NJS_MODEL short_city_2p_mobile_land_models_model_01 = {
#include "assets/stg52D/short_city_2p_mobile_land_models_model_01.inc"
    short_city_2p_mobile_land_models_model_01_fields_0(short_city_2p_mobile_land_models_points_01, short_city_2p_mobile_land_models_vectors_01, (NJS_MESHSET*)&short_city_2p_mobile_land_models_model_01_mesh_sets, short_city_2p_mobile_land_models_ninja_materials_01)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg52D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&short_city_2p_mobile_land_models_model_01, NULL, NULL)
};

NJS_MATERIAL short_city_2p_mobile_land_models_ninja_materials_02[1] = {
ASSET_short_city_2p_mobile_land_models_ninja_materials_02
};

Sint16 short_city_2p_mobile_land_models_model_02_mesh_sets_polygon_indices[16] = {
ASSET_short_city_2p_mobile_land_models_model_02_mesh_sets_polygon_indices
};

NJS_TEX short_city_2p_mobile_land_models_texcoords_05[12] = {
ASSET_short_city_2p_mobile_land_models_texcoords_05
};

NJS_MESHSET_GC24 short_city_2p_mobile_land_models_model_02_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_mobile_land_models_model_02_mesh_sets.inc"
    { short_city_2p_mobile_land_models_model_02_mesh_sets_fields_0(short_city_2p_mobile_land_models_model_02_mesh_sets_polygon_indices, NULL, NULL, NULL, short_city_2p_mobile_land_models_texcoords_05) },
};

NJS_POINT3 short_city_2p_mobile_land_models_points_02[8] = {
ASSET_short_city_2p_mobile_land_models_points_02
};

NJS_VECTOR short_city_2p_mobile_land_models_vectors_02[8] = {
ASSET_short_city_2p_mobile_land_models_vectors_02
};

NJS_MODEL short_city_2p_mobile_land_models_model_02 = {
#include "assets/stg52D/short_city_2p_mobile_land_models_model_02.inc"
    short_city_2p_mobile_land_models_model_02_fields_0(short_city_2p_mobile_land_models_points_02, short_city_2p_mobile_land_models_vectors_02, (NJS_MESHSET*)&short_city_2p_mobile_land_models_model_02_mesh_sets, short_city_2p_mobile_land_models_ninja_materials_02)
};

NJS_OBJECT MobileLandChild = {
#include "assets/stg52D/MobileLandChild.inc"
    MobileLandChild_fields_0(&short_city_2p_mobile_land_models_model_02, NULL, NULL)
};
