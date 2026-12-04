#include "src/OBJECT/shared/assets/enemy/kumi/kumi_polygon_commands.inc"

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
extern NJS_CNK_OBJECT dry_lagoon_dgg0114_chunk_object;
extern char gunEnemyBodyTextureName[9];

CnkNormalStream24 shared_kumi_second_variant_assets_vertex_commands_1 = {
ASSET_shared_kumi_second_variant_assets_vertex_commands_1
};

NJS_CNK_MODEL dry_lagoon_kumi_second_variant_assets_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_kumi_second_variant_assets_chunk_model_1.inc"
    dry_lagoon_kumi_second_variant_assets_chunk_model_1_fields_0((Sint32*)&shared_kumi_second_variant_assets_vertex_commands_1, shared_ggs0130_signed_halfwords)
};

NJS_CNK_OBJECT shared_kumi_second_variant_assets_chunk_object_1 = {
#include "assets/stg18D/shared_kumi_second_variant_assets_chunk_object_1.inc"
    shared_kumi_second_variant_assets_chunk_object_1_fields_0(&dry_lagoon_kumi_second_variant_assets_chunk_model_1, NULL, &dry_lagoon_dgg0114_chunk_object)
};

Sint16 shared_kumi_second_variant_assets_signed_halfwords[598] = {
ASSET_shared_kumi_second_variant_assets_signed_halfwords
};

CnkNormalStream56 shared_kumi_second_variant_assets_vertex_commands_2 = {
ASSET_shared_kumi_second_variant_assets_vertex_commands_2
};

NJS_CNK_MODEL dry_lagoon_kumi_second_variant_assets_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_kumi_second_variant_assets_chunk_model_2.inc"
    dry_lagoon_kumi_second_variant_assets_chunk_model_2_fields_0((Sint32*)&shared_kumi_second_variant_assets_vertex_commands_2, shared_kumi_second_variant_assets_signed_halfwords)
};

NJS_CNK_OBJECT shared_kumi_second_variant_assets_chunk_object_2 = {
#include "assets/stg18D/shared_kumi_second_variant_assets_chunk_object_2.inc"
    shared_kumi_second_variant_assets_chunk_object_2_fields_0(&dry_lagoon_kumi_second_variant_assets_chunk_model_2, NULL, &shared_kumi_second_variant_assets_chunk_object_1)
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

NJS_MOTION dry_lagoon_kumi_second_variant_assets_motion = {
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
