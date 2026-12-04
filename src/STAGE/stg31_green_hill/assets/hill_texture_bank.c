#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char green_hill_hill_texture_bank_models_greenhill128_1_texture_name[15] __attribute__((aligned(4))) = "greenhill128_1";
char green_hill_hill_texture_bank_models_greenhill128_2_texture_name[15] __attribute__((aligned(4))) = "greenhill128_2";
char green_hill_hill_texture_bank_models_greenhill128_3_texture_name[15] __attribute__((aligned(4))) = "greenhill128_3";
char green_hill_hill_texture_bank_models_greenhill128_4_texture_name[15] __attribute__((aligned(4))) = "greenhill128_4";
char green_hill_hill_texture_bank_greenhill64_1_texture_name[14] __attribute__((aligned(4))) = "greenhill64_1";
char green_hill_hill_texture_bank_models_greenhill64_5_texture_name[14] __attribute__((aligned(4))) = "greenhill64_5";

NJS_TEXNAME green_hill_hill_texture_bank_texture_descriptors[6] = {
#include "assets/stg31D/green_hill_hill_texture_bank_texture_descriptors.inc"
    { green_hill_hill_texture_bank_texture_descriptors_fields_0(green_hill_hill_texture_bank_models_greenhill128_1_texture_name) },
    { green_hill_hill_texture_bank_texture_descriptors_fields_1(green_hill_hill_texture_bank_models_greenhill128_2_texture_name) },
    { green_hill_hill_texture_bank_texture_descriptors_fields_2(green_hill_hill_texture_bank_models_greenhill128_3_texture_name) },
    { green_hill_hill_texture_bank_texture_descriptors_fields_3(green_hill_hill_texture_bank_models_greenhill128_4_texture_name) },
    { green_hill_hill_texture_bank_texture_descriptors_fields_4(green_hill_hill_texture_bank_greenhill64_1_texture_name) },
    { green_hill_hill_texture_bank_texture_descriptors_fields_5(green_hill_hill_texture_bank_models_greenhill64_5_texture_name) },
};

NJS_TEXLIST GreenHillHillTextureBankTextureList = {
#include "assets/stg31D/GreenHillHillTextureBankTextureList.inc"
    GreenHillHillTextureBankTextureList_fields_0(green_hill_hill_texture_bank_texture_descriptors)
};

#include "assets/stg31D/hill_vertex_streams.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"

NJS_POINT3 green_hill_hill_vertex_streams_positions[81] = {
ASSET_green_hill_hill_vertex_streams_positions
};

Uint32 green_hill_hill_texture_bank_models_01_vertex_arrays_colors_01[81] = {
ASSET_green_hill_hill_texture_bank_models_01_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_vertex_streams_uvs[136] = {
ASSET_green_hill_hill_vertex_streams_uvs
};

GJS_ARRAY green_hill_hill_texture_bank_models_01_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_01_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_01_vertex_arrays_fields_0(green_hill_hill_vertex_streams_positions) },
    { green_hill_hill_texture_bank_models_01_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_01_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_01_vertex_arrays_fields_2(green_hill_hill_vertex_streams_uvs) },
    { green_hill_hill_texture_bank_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_vertex_streams_materials_01[10] = {
ASSET_green_hill_hill_vertex_streams_materials_01
};

GJS_MATERIAL green_hill_hill_vertex_streams_materials_02[1] = {
ASSET_green_hill_hill_vertex_streams_materials_02
};

GJS_MATERIAL green_hill_hill_vertex_streams_materials_03[1] = {
ASSET_green_hill_hill_vertex_streams_materials_03
};

GJS_MATERIAL green_hill_hill_vertex_streams_materials_04[1] = {
ASSET_green_hill_hill_vertex_streams_materials_04
};

GJS_MATERIAL green_hill_hill_vertex_streams_materials_05[1] = {
ASSET_green_hill_hill_vertex_streams_materials_05
};

GJS_MATERIAL green_hill_hill_vertex_streams_materials_06[1] = {
ASSET_green_hill_hill_vertex_streams_materials_06
};

GJS_MATERIAL green_hill_hill_vertex_streams_materials_07[1] = {
ASSET_green_hill_hill_vertex_streams_materials_07
};

GJS_MATERIAL green_hill_hill_vertex_streams_materials_08[1] = {
ASSET_green_hill_hill_vertex_streams_materials_08
};

GJS_MATERIAL green_hill_hill_vertex_streams_materials_09[1] = {
ASSET_green_hill_hill_vertex_streams_materials_09
};
