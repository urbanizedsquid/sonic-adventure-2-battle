#include "assets/stg40D/mobile_land_model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvFirstStrip;
size_assert(MobileLandUvFirstStrip, 20);

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvSecondStrip;
size_assert(MobileLandUvSecondStrip, 20);

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvThirdStrip;
size_assert(MobileLandUvThirdStrip, 20);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    MobileLandUvFirstStrip strip0;
    MobileLandUvSecondStrip strip1;
    MobileLandUvThirdStrip strip2;
} MobileLandThreeStripUvProgram;
size_assert(MobileLandThreeStripUvProgram, 64);

extern ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern MobileLandThreeStripUvProgram final_chase_mobile_land_model_uvattribute_program_102_be0;
extern char final_chase_mobile_land_model_sikake_06_64_name[13];
extern char final_chase_mobile_land_model_sikake_08_64_name[13];
extern NJS_TEXNAME final_chase_mobile_land_model_texture_names[2];
extern Sint16 cannons_core_eggman_mobile_land_static_chunk_model_polygon_stream[238];

MobileLandThreeStripUvProgram final_chase_mobile_land_model_uvattribute_program_102_be0 = {
ASSET_final_chase_mobile_land_model_uvattribute_program
};

ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy = { 0x2u, 60u, 1u, NULL, (const ChunkAnimationKeys *)&final_chase_mobile_land_model_uvattribute_program_102_be0, NULL, NULL, NULL, 0, 0 };

char final_chase_mobile_land_model_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char final_chase_mobile_land_model_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME final_chase_mobile_land_model_texture_names[2] = {
#include "assets/stg40D/final_chase_mobile_land_model_texture_names.inc"
    { final_chase_mobile_land_model_texture_names_fields_0(final_chase_mobile_land_model_sikake_06_64_name) },
    { final_chase_mobile_land_model_texture_names_fields_1(final_chase_mobile_land_model_sikake_08_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_static_textures = {
#include "assets/stg40D/shared_mobile_land_animation_and_texture_texture_lists_copy.inc"
    shared_mobile_land_animation_and_texture_texture_lists_copy_fields_0(final_chase_mobile_land_model_texture_names)
};

Sint16 cannons_core_eggman_mobile_land_static_chunk_model_polygon_stream[238] = {
ASSET_lbl_35_data_81F04
};
