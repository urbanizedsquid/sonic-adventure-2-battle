#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char weapons_bed_2p_enemy_01_label_3[9];
extern char weapons_bed_2p_sikake_01_128_label_9[14];

NJS_TEXNAME weapons_bed_2p_ground_enemy_models_texture_names[2] = {
#include "assets/stg15D/weapons_bed_2p_ground_enemy_models_texture_names.inc"
    { weapons_bed_2p_ground_enemy_models_texture_names_fields_0(weapons_bed_2p_enemy_01_label_3) },
    { weapons_bed_2p_ground_enemy_models_texture_names_fields_1(weapons_bed_2p_sikake_01_128_label_9) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg15D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(weapons_bed_2p_ground_enemy_models_texture_names)
};

#include "assets/stg18D/kumi_third_variant_assets.inc"

/* The Metal Harbor mesh bank has the same two linked models and polygon streams. */
#include "assets/stg06D/ninja_meshes.inc"
#include "assets/stg46D/ninja_meshes_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17,420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;
size_assert(CnkNormalStream83,2004);
extern Sint16 weapons_bed_2p_ground_enemy_models_chunk_models_1_polygon_list[167];
extern CnkNormalStream17 weapons_bed_2p_shared_ninja_meshes_vertex_commands_9;
extern NJS_CNK_MODEL weapons_bed_2p_ground_enemy_models_chunk_models_1;
extern NJS_CNK_OBJECT weapons_bed_2p_shared_ninja_meshes_chunk_objects_8;
extern Sint16 weapons_bed_2p_ground_enemy_models_chunk_models_2_polygon_list[649];
extern CnkNormalStream83 weapons_bed_2p_shared_ninja_meshes_vertex_commands_10;
extern NJS_CNK_MODEL weapons_bed_2p_ground_enemy_models_chunk_models_2;

Sint16 weapons_bed_2p_ground_enemy_models_chunk_models_1_polygon_list[167] = {
ASSET_shared_kumi_third_variant_assets_signed_halfwords_1
};

CnkNormalStream17 weapons_bed_2p_shared_ninja_meshes_vertex_commands_9 = {
ASSET_shared_ninja_meshes_vertex_commands_9
};

NJS_CNK_MODEL weapons_bed_2p_ground_enemy_models_chunk_models_1 = {
#include "assets/stg46D/shared_ninja_meshes_chunk_models_9.inc"
    shared_ninja_meshes_chunk_models_9_fields_0((Sint32*)&weapons_bed_2p_shared_ninja_meshes_vertex_commands_9, weapons_bed_2p_ground_enemy_models_chunk_models_1_polygon_list)
};

NJS_CNK_OBJECT weapons_bed_2p_shared_ninja_meshes_chunk_objects_8 = {
#include "assets/stg46D/shared_ninja_meshes_chunk_objects_8.inc"
    shared_ninja_meshes_chunk_objects_8_fields_0(&weapons_bed_2p_ground_enemy_models_chunk_models_1, NULL, NULL)
};

Sint16 weapons_bed_2p_ground_enemy_models_chunk_models_2_polygon_list[649] = {
ASSET_shared_kumi_third_variant_assets_signed_halfwords_2
};

CnkNormalStream83 weapons_bed_2p_shared_ninja_meshes_vertex_commands_10 = {
ASSET_shared_ninja_meshes_vertex_commands_10
};

NJS_CNK_MODEL weapons_bed_2p_ground_enemy_models_chunk_models_2 = {
#include "assets/stg46D/shared_ninja_meshes_chunk_models_10.inc"
    shared_ninja_meshes_chunk_models_10_fields_0((Sint32*)&weapons_bed_2p_shared_ninja_meshes_vertex_commands_10, weapons_bed_2p_ground_enemy_models_chunk_models_2_polygon_list)
};

size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg00D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&weapons_bed_2p_ground_enemy_models_chunk_models_2, &weapons_bed_2p_shared_ninja_meshes_chunk_objects_8, NULL)
};

NJS_MKEY_F weapons_bed_2p_shared_kumi_third_variant_assets_float_keys[3] = {
ASSET_shared_kumi_third_variant_assets_float_keys
};

NJS_MDATA2 weapons_bed_2p_shared_kumi_third_variant_assets_motion_tracks[2] = {
#include "assets/stg00D/shared_kumi_third_variant_assets_motion_tracks.inc"
    { shared_kumi_third_variant_assets_motion_tracks_fields_0(NULL, NULL) },
    { shared_kumi_third_variant_assets_motion_tracks_fields_1(weapons_bed_2p_shared_kumi_third_variant_assets_float_keys, NULL) },
};

NJS_MOTION weapons_bed_2p_ground_enemy_models_motions = {
#include "assets/stg00D/shared_kumi_third_variant_assets_motions.inc"
    shared_kumi_third_variant_assets_motions_fields_0(weapons_bed_2p_shared_kumi_third_variant_assets_motion_tracks)
};
