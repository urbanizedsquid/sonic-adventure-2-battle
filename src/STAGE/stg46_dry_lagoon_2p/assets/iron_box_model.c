#include "assets/stg46D/iron_box_model.inc"

#include "OBJECT/chunk_geometry.h"

/* Iron box texture names, Chunk model and stage texture list slot. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[65];
    Uint32 end;
} CnkDiffuseStream65;
size_assert(CnkDiffuseStream65, 1052);

char dry_lagoon_2p_iron_box_model_dz_dl_soko_name[11] __attribute__((aligned(4))) = "dz_dl_soko";

char dry_lagoon_2p_iron_box_model_dz_iron_box_name[12] __attribute__((aligned(4))) = "dz_iron_box";

NJS_TEXNAME dry_lagoon_2p_iron_box_model_texture_names[2] = {
#include "assets/stg46D/dry_lagoon_2p_iron_box_model_texture_names.inc"
    { dry_lagoon_2p_iron_box_model_texture_names_fields_0(dry_lagoon_2p_iron_box_model_dz_dl_soko_name) },
    { dry_lagoon_2p_iron_box_model_texture_names_fields_1(dry_lagoon_2p_iron_box_model_dz_iron_box_name) },
};

NJS_TEXLIST dry_lagoon_2p_iron_box_model_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_iron_box_model_texture_list.inc"
    dry_lagoon_2p_iron_box_model_texture_list_fields_0(dry_lagoon_2p_iron_box_model_texture_names)
};

Sint16 dry_lagoon_2p_iron_box_model_model_polygons[350] = {
ASSET_dry_lagoon_2p_iron_box_model_model_polygons
};

CnkDiffuseStream65 dry_lagoon_2p_iron_box_model_vertices = {
ASSET_dry_lagoon_2p_iron_box_model_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_iron_box_model_model = {
#include "assets/stg46D/dry_lagoon_2p_iron_box_model_model.inc"
    dry_lagoon_2p_iron_box_model_model_fields_0((Sint32*)&dry_lagoon_2p_iron_box_model_vertices, dry_lagoon_2p_iron_box_model_model_polygons)
};

NJS_TEXLIST *dry_lagoon_2p_iron_box_model_texture_list_table[2] = {
#include "assets/stg46D/dry_lagoon_2p_iron_box_model_texture_list_table.inc"
    dry_lagoon_2p_iron_box_model_texture_list_table_fields_0(&dry_lagoon_2p_iron_box_model_texture_list),
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

/* Water surface texture names used by the stage renderer. */

size_assert(NJS_TEXLIST, 8);

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_001_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_001";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_002_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_002";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_003_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_003";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_004_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_004";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_005_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_005";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_006_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_006";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_007_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_007";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_008_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_008";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_009_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_009";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_010_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_010";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_011_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_011";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_012_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_012";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_013_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_013";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_014_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_014";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_015_name[16] __attribute__((aligned(4))) = "kd_dl_mizu2_015";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu_001_name[15] __attribute__((aligned(4))) = "kd_dl_mizu_001";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu_002_name[15] __attribute__((aligned(4))) = "kd_dl_mizu_002";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu_003_name[15] __attribute__((aligned(4))) = "kd_dl_mizu_003";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu_004_name[15] __attribute__((aligned(4))) = "kd_dl_mizu_004";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu_005_name[15] __attribute__((aligned(4))) = "kd_dl_mizu_005";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu_006_name[15] __attribute__((aligned(4))) = "kd_dl_mizu_006";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu_007_name[15] __attribute__((aligned(4))) = "kd_dl_mizu_007";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu_008_name[15] __attribute__((aligned(4))) = "kd_dl_mizu_008";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu_009_name[15] __attribute__((aligned(4))) = "kd_dl_mizu_009";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu_010_name[15] __attribute__((aligned(4))) = "kd_dl_mizu_010";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu_011_name[15] __attribute__((aligned(4))) = "kd_dl_mizu_011";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu_012_name[15] __attribute__((aligned(4))) = "kd_dl_mizu_012";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu_013_name[15] __attribute__((aligned(4))) = "kd_dl_mizu_013";

char dry_lagoon_2p_water_surface_textures_kd_dl_mizu_014_name[15] __attribute__((aligned(4))) = "kd_dl_mizu_014";

NJS_TEXNAME dry_lagoon_2p_water_surface_textures_texture_names[29] = {
#include "assets/stg46D/dry_lagoon_2p_water_surface_textures_texture_names.inc"
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_0(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_001_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_1(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_002_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_2(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_003_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_3(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_004_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_4(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_005_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_5(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_006_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_6(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_007_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_7(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_008_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_8(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_009_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_9(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_010_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_10(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_011_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_11(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_012_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_12(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_013_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_13(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_014_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_14(dry_lagoon_2p_water_surface_textures_kd_dl_mizu2_015_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_15(dry_lagoon_2p_water_surface_textures_kd_dl_mizu_001_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_16(dry_lagoon_2p_water_surface_textures_kd_dl_mizu_002_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_17(dry_lagoon_2p_water_surface_textures_kd_dl_mizu_003_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_18(dry_lagoon_2p_water_surface_textures_kd_dl_mizu_004_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_19(dry_lagoon_2p_water_surface_textures_kd_dl_mizu_005_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_20(dry_lagoon_2p_water_surface_textures_kd_dl_mizu_006_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_21(dry_lagoon_2p_water_surface_textures_kd_dl_mizu_007_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_22(dry_lagoon_2p_water_surface_textures_kd_dl_mizu_008_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_23(dry_lagoon_2p_water_surface_textures_kd_dl_mizu_009_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_24(dry_lagoon_2p_water_surface_textures_kd_dl_mizu_010_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_25(dry_lagoon_2p_water_surface_textures_kd_dl_mizu_011_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_26(dry_lagoon_2p_water_surface_textures_kd_dl_mizu_012_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_27(dry_lagoon_2p_water_surface_textures_kd_dl_mizu_013_name) },
    { dry_lagoon_2p_water_surface_textures_texture_names_fields_28(dry_lagoon_2p_water_surface_textures_kd_dl_mizu_014_name) },
};

NJS_TEXLIST dry_lagoon_2p_water_surface_textures_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_water_surface_textures_texture_list.inc"
    dry_lagoon_2p_water_surface_textures_texture_list_fields_0(dry_lagoon_2p_water_surface_textures_texture_names)
};
