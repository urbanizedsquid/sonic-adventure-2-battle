#include "assets/stg46D/lagoon_butterfly_models.inc"

#include "OBJECT/chunk_geometry.h"

/* The two-player Lagoon uses the darker diffuse colors on all butterfly frames. */

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[6];
    u32 end;
} CnkDiffuseStream6;

size_assert(CnkDiffuseStream6, 108);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char dry_lagoon_2p_lagoon_butterfly_models_dz_dl_butterfly_blue32_name[23] __attribute__((aligned(8))) = "dz_dl_butterfly_blue32";

NJS_TEXNAME dry_lagoon_2p_lagoon_butterfly_models_01_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_01_texture_names.inc"
    { dry_lagoon_2p_lagoon_butterfly_models_01_texture_names_fields_0(dry_lagoon_2p_lagoon_butterfly_models_dz_dl_butterfly_blue32_name) },
};

NJS_TEXLIST dry_lagoon_2p_lagoon_butterfly_models_texture_list_01 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_texture_list_01.inc"
    dry_lagoon_2p_lagoon_butterfly_models_texture_list_01_fields_0(dry_lagoon_2p_lagoon_butterfly_models_01_texture_names)
};

Sint16 dry_lagoon_2p_lagoon_butterfly_models_model_01_polygons[32] = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_model_01_polygons
};

CnkDiffuseStream6 dry_lagoon_2p_lagoon_butterfly_models_01_vertices = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_01_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_butterfly_models_model_01 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_model_01.inc"
    dry_lagoon_2p_lagoon_butterfly_models_model_01_fields_0((Sint32 *)&dry_lagoon_2p_lagoon_butterfly_models_01_vertices, dry_lagoon_2p_lagoon_butterfly_models_model_01_polygons)
};

NJS_TEXNAME dry_lagoon_2p_lagoon_butterfly_models_02_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_02_texture_names.inc"
    { dry_lagoon_2p_lagoon_butterfly_models_02_texture_names_fields_0(dry_lagoon_2p_lagoon_butterfly_models_dz_dl_butterfly_blue32_name) },
};

NJS_TEXLIST dry_lagoon_2p_lagoon_butterfly_models_texture_list_02 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_texture_list_02.inc"
    dry_lagoon_2p_lagoon_butterfly_models_texture_list_02_fields_0(dry_lagoon_2p_lagoon_butterfly_models_02_texture_names)
};

Sint16 dry_lagoon_2p_lagoon_butterfly_models_model_02_polygons[32] = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_model_02_polygons
};

CnkDiffuseStream6 dry_lagoon_2p_lagoon_butterfly_models_02_vertices = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_02_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_butterfly_models_model_02 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_model_02.inc"
    dry_lagoon_2p_lagoon_butterfly_models_model_02_fields_0((Sint32 *)&dry_lagoon_2p_lagoon_butterfly_models_02_vertices, dry_lagoon_2p_lagoon_butterfly_models_model_02_polygons)
};

NJS_TEXNAME dry_lagoon_2p_lagoon_butterfly_models_03_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_03_texture_names.inc"
    { dry_lagoon_2p_lagoon_butterfly_models_03_texture_names_fields_0(dry_lagoon_2p_lagoon_butterfly_models_dz_dl_butterfly_blue32_name) },
};

NJS_TEXLIST dry_lagoon_2p_lagoon_butterfly_models_texture_list_03 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_texture_list_03.inc"
    dry_lagoon_2p_lagoon_butterfly_models_texture_list_03_fields_0(dry_lagoon_2p_lagoon_butterfly_models_03_texture_names)
};

Sint16 dry_lagoon_2p_lagoon_butterfly_models_model_03_polygons[32] = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_model_03_polygons
};

CnkDiffuseStream6 dry_lagoon_2p_lagoon_butterfly_models_03_vertices = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_03_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_butterfly_models_model_03 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_model_03.inc"
    dry_lagoon_2p_lagoon_butterfly_models_model_03_fields_0((Sint32 *)&dry_lagoon_2p_lagoon_butterfly_models_03_vertices, dry_lagoon_2p_lagoon_butterfly_models_model_03_polygons)
};

char dry_lagoon_2p_lagoon_butterfly_models_dz_dl_butterfly_white32_name[24] __attribute__((aligned(4))) = "dz_dl_butterfly_white32";

NJS_TEXNAME dry_lagoon_2p_lagoon_butterfly_models_04_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_04_texture_names.inc"
    { dry_lagoon_2p_lagoon_butterfly_models_04_texture_names_fields_0(dry_lagoon_2p_lagoon_butterfly_models_dz_dl_butterfly_white32_name) },
};

NJS_TEXLIST dry_lagoon_2p_lagoon_butterfly_models_texture_list_04 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_texture_list_04.inc"
    dry_lagoon_2p_lagoon_butterfly_models_texture_list_04_fields_0(dry_lagoon_2p_lagoon_butterfly_models_04_texture_names)
};

Sint16 dry_lagoon_2p_lagoon_butterfly_models_model_04_polygons[32] = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_model_04_polygons
};

CnkDiffuseStream6 dry_lagoon_2p_lagoon_butterfly_models_04_vertices = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_04_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_butterfly_models_model_04 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_model_04.inc"
    dry_lagoon_2p_lagoon_butterfly_models_model_04_fields_0((Sint32 *)&dry_lagoon_2p_lagoon_butterfly_models_04_vertices, dry_lagoon_2p_lagoon_butterfly_models_model_04_polygons)
};

NJS_TEXNAME dry_lagoon_2p_lagoon_butterfly_models_05_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_05_texture_names.inc"
    { dry_lagoon_2p_lagoon_butterfly_models_05_texture_names_fields_0(dry_lagoon_2p_lagoon_butterfly_models_dz_dl_butterfly_white32_name) },
};

NJS_TEXLIST dry_lagoon_2p_lagoon_butterfly_models_texture_list_05 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_texture_list_05.inc"
    dry_lagoon_2p_lagoon_butterfly_models_texture_list_05_fields_0(dry_lagoon_2p_lagoon_butterfly_models_05_texture_names)
};

Sint16 dry_lagoon_2p_lagoon_butterfly_models_model_05_polygons[32] = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_model_05_polygons
};

CnkDiffuseStream6 dry_lagoon_2p_lagoon_butterfly_models_05_vertices = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_05_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_butterfly_models_model_05 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_model_05.inc"
    dry_lagoon_2p_lagoon_butterfly_models_model_05_fields_0((Sint32 *)&dry_lagoon_2p_lagoon_butterfly_models_05_vertices, dry_lagoon_2p_lagoon_butterfly_models_model_05_polygons)
};

NJS_TEXNAME dry_lagoon_2p_lagoon_butterfly_models_06_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_06_texture_names.inc"
    { dry_lagoon_2p_lagoon_butterfly_models_06_texture_names_fields_0(dry_lagoon_2p_lagoon_butterfly_models_dz_dl_butterfly_white32_name) },
};

NJS_TEXLIST dry_lagoon_2p_lagoon_butterfly_models_texture_list_06 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_texture_list_06.inc"
    dry_lagoon_2p_lagoon_butterfly_models_texture_list_06_fields_0(dry_lagoon_2p_lagoon_butterfly_models_06_texture_names)
};

Sint16 dry_lagoon_2p_lagoon_butterfly_models_model_06_polygons[32] = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_model_06_polygons
};

CnkDiffuseStream6 dry_lagoon_2p_lagoon_butterfly_models_06_vertices = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_06_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_butterfly_models_model_06 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_model_06.inc"
    dry_lagoon_2p_lagoon_butterfly_models_model_06_fields_0((Sint32 *)&dry_lagoon_2p_lagoon_butterfly_models_06_vertices, dry_lagoon_2p_lagoon_butterfly_models_model_06_polygons)
};

char dry_lagoon_2p_lagoon_butterfly_models_dz_dl_butterfly_yellow32_name[25] __attribute__((aligned(4))) = "dz_dl_butterfly_yellow32";

NJS_TEXNAME dry_lagoon_2p_lagoon_butterfly_models_07_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_07_texture_names.inc"
    { dry_lagoon_2p_lagoon_butterfly_models_07_texture_names_fields_0(dry_lagoon_2p_lagoon_butterfly_models_dz_dl_butterfly_yellow32_name) },
};

NJS_TEXLIST dry_lagoon_2p_lagoon_butterfly_models_texture_list_07 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_texture_list_07.inc"
    dry_lagoon_2p_lagoon_butterfly_models_texture_list_07_fields_0(dry_lagoon_2p_lagoon_butterfly_models_07_texture_names)
};

Sint16 dry_lagoon_2p_lagoon_butterfly_models_model_07_polygons[32] = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_model_07_polygons
};

CnkDiffuseStream6 dry_lagoon_2p_lagoon_butterfly_models_07_vertices = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_07_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_butterfly_models_model_07 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_model_07.inc"
    dry_lagoon_2p_lagoon_butterfly_models_model_07_fields_0((Sint32 *)&dry_lagoon_2p_lagoon_butterfly_models_07_vertices, dry_lagoon_2p_lagoon_butterfly_models_model_07_polygons)
};

NJS_TEXNAME dry_lagoon_2p_lagoon_butterfly_models_08_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_08_texture_names.inc"
    { dry_lagoon_2p_lagoon_butterfly_models_08_texture_names_fields_0(dry_lagoon_2p_lagoon_butterfly_models_dz_dl_butterfly_yellow32_name) },
};

NJS_TEXLIST dry_lagoon_2p_lagoon_butterfly_models_texture_list_08 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_texture_list_08.inc"
    dry_lagoon_2p_lagoon_butterfly_models_texture_list_08_fields_0(dry_lagoon_2p_lagoon_butterfly_models_08_texture_names)
};

Sint16 dry_lagoon_2p_lagoon_butterfly_models_model_08_polygons[32] = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_model_08_polygons
};

CnkDiffuseStream6 dry_lagoon_2p_lagoon_butterfly_models_08_vertices = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_08_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_butterfly_models_model_08 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_model_08.inc"
    dry_lagoon_2p_lagoon_butterfly_models_model_08_fields_0((Sint32 *)&dry_lagoon_2p_lagoon_butterfly_models_08_vertices, dry_lagoon_2p_lagoon_butterfly_models_model_08_polygons)
};

NJS_TEXNAME dry_lagoon_2p_lagoon_butterfly_models_09_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_09_texture_names.inc"
    { dry_lagoon_2p_lagoon_butterfly_models_09_texture_names_fields_0(dry_lagoon_2p_lagoon_butterfly_models_dz_dl_butterfly_yellow32_name) },
};

NJS_TEXLIST dry_lagoon_2p_lagoon_butterfly_models_texture_list_09 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_texture_list_09.inc"
    dry_lagoon_2p_lagoon_butterfly_models_texture_list_09_fields_0(dry_lagoon_2p_lagoon_butterfly_models_09_texture_names)
};

Sint16 dry_lagoon_2p_lagoon_butterfly_models_model_09_polygons[32] = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_model_09_polygons
};

CnkDiffuseStream6 dry_lagoon_2p_lagoon_butterfly_models_09_vertices = {
ASSET_dry_lagoon_2p_lagoon_butterfly_models_09_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_lagoon_butterfly_models_model_09 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_model_09.inc"
    dry_lagoon_2p_lagoon_butterfly_models_model_09_fields_0((Sint32 *)&dry_lagoon_2p_lagoon_butterfly_models_09_vertices, dry_lagoon_2p_lagoon_butterfly_models_model_09_polygons)
};

/* Three model frames for each of the three butterfly textures. */
NJS_CNK_MODEL *dry_lagoon_2p_lagoon_butterfly_models_model_table_01[3] = {
    &dry_lagoon_2p_lagoon_butterfly_models_model_01, &dry_lagoon_2p_lagoon_butterfly_models_model_02, &dry_lagoon_2p_lagoon_butterfly_models_model_03,
};

NJS_CNK_MODEL *dry_lagoon_2p_lagoon_butterfly_models_model_table_02[3] = {
    &dry_lagoon_2p_lagoon_butterfly_models_model_04, &dry_lagoon_2p_lagoon_butterfly_models_model_05, &dry_lagoon_2p_lagoon_butterfly_models_model_06,
};

NJS_CNK_MODEL *dry_lagoon_2p_lagoon_butterfly_models_model_table_03[3] = {
    &dry_lagoon_2p_lagoon_butterfly_models_model_07, &dry_lagoon_2p_lagoon_butterfly_models_model_08, &dry_lagoon_2p_lagoon_butterfly_models_model_09,
};

NJS_CNK_MODEL **dry_lagoon_2p_lagoon_butterfly_models_model_table_04[3] = {
    dry_lagoon_2p_lagoon_butterfly_models_model_table_01, dry_lagoon_2p_lagoon_butterfly_models_model_table_02, dry_lagoon_2p_lagoon_butterfly_models_model_table_03,
};

NJS_TEXLIST *dry_lagoon_2p_lagoon_butterfly_models_texture_list_table[4] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_butterfly_models_texture_list_table.inc"
    dry_lagoon_2p_lagoon_butterfly_models_texture_list_table_fields_0(&dry_lagoon_2p_lagoon_butterfly_models_texture_list_01, &dry_lagoon_2p_lagoon_butterfly_models_texture_list_04, &dry_lagoon_2p_lagoon_butterfly_models_texture_list_07),
};

#include "samt/ninja/njdirect.h"
#include "samt/ninja/njtexture.h"


OrbitResourceSlot stg46_draw_butterfly_pointer_table[9][4] = {
    { { NULL }, { &dry_lagoon_2p_lagoon_butterfly_models_texture_list_01 }, { NULL }, { NULL } },
    { { NULL }, { &dry_lagoon_2p_lagoon_butterfly_models_texture_list_02 }, { NULL }, { NULL } },
    { { NULL }, { &dry_lagoon_2p_lagoon_butterfly_models_texture_list_03 }, { NULL }, { NULL } },
    { { NULL }, { &dry_lagoon_2p_lagoon_butterfly_models_texture_list_04 }, { NULL }, { NULL } },
    { { NULL }, { &dry_lagoon_2p_lagoon_butterfly_models_texture_list_05 }, { NULL }, { NULL } },
    { { NULL }, { &dry_lagoon_2p_lagoon_butterfly_models_texture_list_06 }, { NULL }, { NULL } },
    { { NULL }, { &dry_lagoon_2p_lagoon_butterfly_models_texture_list_07 }, { NULL }, { NULL } },
    { { NULL }, { &dry_lagoon_2p_lagoon_butterfly_models_texture_list_08 }, { NULL }, { NULL } },
    { { NULL }, { &dry_lagoon_2p_lagoon_butterfly_models_texture_list_09 }, { NULL }, { NULL } },
};
