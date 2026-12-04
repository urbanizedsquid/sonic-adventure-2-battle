#include "assets/stg12D/background_texture_list.inc"

#include "OBJECT/stg12_catalog_paths.h"

PATH_TAG *weapons_bed_background_texture_list_route_table[1] = { NULL };

char weapons_bed_neoweponnbg_text[12] = {
ASSET_weapons_bed_neoweponnbg_text
};
char weapons_bed_neoweponnbg2_label[13] __attribute__((aligned(4))) = "neoweponnbg2";
char weapons_bed_prnbg8_1_label[9] __attribute__((aligned(4))) = "prnbg8_1";

NJS_TEXNAME weapons_bed_background_texture_list_names[3] = {
#include "assets/stg12D/weapons_bed_background_texture_list_names.inc"
    { weapons_bed_background_texture_list_names_fields_0(weapons_bed_neoweponnbg_text) },
    { weapons_bed_background_texture_list_names_fields_1(weapons_bed_neoweponnbg2_label) },
    { weapons_bed_background_texture_list_names_fields_2(weapons_bed_prnbg8_1_label) },
};

NJS_TEXLIST weapons_bed_background_texture_list[1] = {
#include "assets/stg12D/weapons_bed_background_texture_list.inc"
    { weapons_bed_background_texture_list_fields_0(weapons_bed_background_texture_list_names) },
};

#include "assets/stg12D/stage_background_mode.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;

size_assert(CnkDiffuseStream114, 1836);

Sint16 weapons_bed_stage_background_models_chunk_object_model_polygons[845] = {
ASSET_weapons_bed_stage_background_models_chunk_object_model_polygons
};

CnkDiffuseStream114 weapons_bed_stage_background_models_chunk_object_model_vertices = {
ASSET_weapons_bed_stage_background_models_chunk_object_model_vertices
};

NJS_CNK_MODEL weapons_bed_stage_background_models_chunk_object_model = {
#include "assets/stg12D/weapons_bed_stage_background_models_chunk_object_model.inc"
    weapons_bed_stage_background_models_chunk_object_model_fields_0((Sint32 *)&weapons_bed_stage_background_models_chunk_object_model_vertices, weapons_bed_stage_background_models_chunk_object_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_stage_background_models_chunk_object = {
#include "assets/stg12D/weapons_bed_stage_background_models_chunk_object.inc"
    weapons_bed_stage_background_models_chunk_object_fields_0(&weapons_bed_stage_background_models_chunk_object_model)
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char weapons_bed_tx_sea001_label[] __attribute__((aligned(4))) = "tx_sea001";
char weapons_bed_tx_sea002_label[] __attribute__((aligned(4))) = "tx_sea002";
char weapons_bed_tx_sea003_label[] __attribute__((aligned(4))) = "tx_sea003";
char weapons_bed_tx_sea004_label[] __attribute__((aligned(4))) = "tx_sea004";
char weapons_bed_tx_sea005_label[] __attribute__((aligned(4))) = "tx_sea005";
char weapons_bed_tx_sea006_label[] __attribute__((aligned(4))) = "tx_sea006";
char weapons_bed_tx_sea007_label[] __attribute__((aligned(4))) = "tx_sea007";
char weapons_bed_tx_sea008_label[] __attribute__((aligned(4))) = "tx_sea008";
char weapons_bed_tx_sea009_label[] __attribute__((aligned(4))) = "tx_sea009";
char weapons_bed_tx_sea010_label[] __attribute__((aligned(4))) = "tx_sea010";
char weapons_bed_tx_sea011_label[] __attribute__((aligned(4))) = "tx_sea011";
char weapons_bed_tx_sea012_label[] __attribute__((aligned(4))) = "tx_sea012";
char weapons_bed_tx_sea013_label[] __attribute__((aligned(4))) = "tx_sea013";
char weapons_bed_tx_sea014_label[] __attribute__((aligned(4))) = "tx_sea014";
char weapons_bed_tx_sea015_label[] __attribute__((aligned(4))) = "tx_sea015";
char weapons_bed_tx_sea016_label[] __attribute__((aligned(4))) = "tx_sea016";
char weapons_bed_tx_sea017_label[] __attribute__((aligned(4))) = "tx_sea017";
char weapons_bed_tx_sea018_label[] __attribute__((aligned(4))) = "tx_sea018";
char weapons_bed_tx_sea019_label[] __attribute__((aligned(4))) = "tx_sea019";
char weapons_bed_tx_sea020_label[] __attribute__((aligned(4))) = "tx_sea020";

NJS_TEXNAME weapons_bed_wave_mesh_textures_texture_list_names[20] = {
#include "assets/stg12D/weapons_bed_wave_mesh_textures_texture_list_names.inc"
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_0(weapons_bed_tx_sea001_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_1(weapons_bed_tx_sea002_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_2(weapons_bed_tx_sea003_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_3(weapons_bed_tx_sea004_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_4(weapons_bed_tx_sea005_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_5(weapons_bed_tx_sea006_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_6(weapons_bed_tx_sea007_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_7(weapons_bed_tx_sea008_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_8(weapons_bed_tx_sea009_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_9(weapons_bed_tx_sea010_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_10(weapons_bed_tx_sea011_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_11(weapons_bed_tx_sea012_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_12(weapons_bed_tx_sea013_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_13(weapons_bed_tx_sea014_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_14(weapons_bed_tx_sea015_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_15(weapons_bed_tx_sea016_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_16(weapons_bed_tx_sea017_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_17(weapons_bed_tx_sea018_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_18(weapons_bed_tx_sea019_label) },
    { weapons_bed_wave_mesh_textures_texture_list_names_fields_19(weapons_bed_tx_sea020_label) },
};

NJS_TEXLIST weapons_bed_wave_mesh_textures_texture_list = {
#include "assets/stg12D/weapons_bed_wave_mesh_textures_texture_list.inc"
    weapons_bed_wave_mesh_textures_texture_list_fields_0(weapons_bed_wave_mesh_textures_texture_list_names)
};

#include "assets/stg12D/stage_wave_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[121];
    Uint32 end;
} CnkDiffuseStream121;

size_assert(CnkDiffuseStream121, 1948);

extern char weapons_bed_neoweponnbg_text[];
extern char weapons_bed_neoweponnbg2_label[];
extern char weapons_bed_prnbg8_1_label[];
extern char weapons_bed_tx_sea001_label[];
extern char weapons_bed_tx_sea002_label[];
extern char weapons_bed_tx_sea003_label[];
extern char weapons_bed_tx_sea004_label[];
extern char weapons_bed_tx_sea005_label[];
extern char weapons_bed_tx_sea006_label[];
extern char weapons_bed_tx_sea007_label[];
extern char weapons_bed_tx_sea008_label[];
extern char weapons_bed_tx_sea009_label[];
extern char weapons_bed_tx_sea010_label[];
extern char weapons_bed_tx_sea011_label[];
extern char weapons_bed_tx_sea012_label[];
extern char weapons_bed_tx_sea013_label[];
extern char weapons_bed_tx_sea014_label[];
extern char weapons_bed_tx_sea015_label[];
extern char weapons_bed_tx_sea016_label[];
extern char weapons_bed_tx_sea017_label[];
extern char weapons_bed_tx_sea018_label[];
extern char weapons_bed_tx_sea019_label[];
extern char weapons_bed_tx_sea020_label[];

Sint16 weapons_bed_stage_wave_models_chunk_object_model_polygons[683] = {
ASSET_weapons_bed_stage_wave_models_chunk_object_model_polygons
};

CnkDiffuseStream121 weapons_bed_stage_wave_models_chunk_object_model_vertices = {
ASSET_weapons_bed_stage_wave_models_chunk_object_model_vertices
};

NJS_CNK_MODEL weapons_bed_stage_wave_models_chunk_object_model = {
#include "assets/stg12D/weapons_bed_stage_wave_models_chunk_object_model.inc"
    weapons_bed_stage_wave_models_chunk_object_model_fields_0((Sint32 *)&weapons_bed_stage_wave_models_chunk_object_model_vertices, weapons_bed_stage_wave_models_chunk_object_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_stage_wave_models_chunk_object = {
#include "assets/stg12D/weapons_bed_stage_wave_models_chunk_object.inc"
    weapons_bed_stage_wave_models_chunk_object_fields_0(&weapons_bed_stage_wave_models_chunk_object_model)
};

char weapons_bed_prnbg_2_label[8] __attribute__((aligned(4))) = "prnbg_2";

#define TEXTURE_ENTRY(name) { name, 0, 0 }

NJS_TEXNAME weapons_bed_stage_wave_models_texture_list_names[24] = {
    TEXTURE_ENTRY(weapons_bed_neoweponnbg_text), TEXTURE_ENTRY(weapons_bed_neoweponnbg2_label), TEXTURE_ENTRY(weapons_bed_prnbg8_1_label),
    TEXTURE_ENTRY(weapons_bed_prnbg_2_label), TEXTURE_ENTRY(weapons_bed_tx_sea001_label), TEXTURE_ENTRY(weapons_bed_tx_sea002_label),
    TEXTURE_ENTRY(weapons_bed_tx_sea003_label), TEXTURE_ENTRY(weapons_bed_tx_sea004_label), TEXTURE_ENTRY(weapons_bed_tx_sea005_label),
    TEXTURE_ENTRY(weapons_bed_tx_sea006_label), TEXTURE_ENTRY(weapons_bed_tx_sea007_label), TEXTURE_ENTRY(weapons_bed_tx_sea008_label),
    TEXTURE_ENTRY(weapons_bed_tx_sea009_label), TEXTURE_ENTRY(weapons_bed_tx_sea010_label), TEXTURE_ENTRY(weapons_bed_tx_sea011_label),
    TEXTURE_ENTRY(weapons_bed_tx_sea012_label), TEXTURE_ENTRY(weapons_bed_tx_sea013_label), TEXTURE_ENTRY(weapons_bed_tx_sea014_label),
    TEXTURE_ENTRY(weapons_bed_tx_sea015_label), TEXTURE_ENTRY(weapons_bed_tx_sea016_label), TEXTURE_ENTRY(weapons_bed_tx_sea017_label),
    TEXTURE_ENTRY(weapons_bed_tx_sea018_label), TEXTURE_ENTRY(weapons_bed_tx_sea019_label), TEXTURE_ENTRY(weapons_bed_tx_sea020_label),
};

#undef TEXTURE_ENTRY

NJS_TEXLIST weapons_bed_stage_wave_models_texture_list = {
#include "assets/stg12D/weapons_bed_stage_wave_models_texture_list.inc"
    weapons_bed_stage_wave_models_texture_list_fields_0(weapons_bed_stage_wave_models_texture_list_names)
};

#include "OBJECT/stg12_model_bindings.h"

extern NJS_TEXLIST weapons_bed_background_texture_list[1];
extern NJS_TEXLIST weapons_bed_wave_mesh_textures_texture_list;

ModelInfo weapons_bed_stage_wave_models_model_info_records = {
#include "assets/stg12D/weapons_bed_stage_wave_models_model_info_records.inc"
    weapons_bed_stage_wave_models_model_info_records_fields_0(&weapons_bed_background_texture_list[0], NULL, NULL)
};
NJS_TEXLIST *weapons_bed_stage_wave_models_texture_lists[3] = {
#include "assets/stg12D/weapons_bed_stage_wave_models_texture_lists.inc"
    weapons_bed_stage_wave_models_texture_lists_fields_0(&weapons_bed_wave_mesh_textures_texture_list, &weapons_bed_background_texture_list[0]),
};
