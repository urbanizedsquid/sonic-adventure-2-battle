#include "assets/stg56D/scenery_chunk_texture_bank.inc"

/* Pickup textures and model geometry. */
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "OBJECT/chunk_geometry.h"
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
extern char eternal_engine_2p_scenery_chunk_texture_bank_sikake_02_128_texture_name[14];
extern char eternal_engine_2p_scenery_chunk_texture_bank_sikake_03_64_texture_name[13];
extern char eternal_engine_2p_scenery_chunk_texture_bank_sikake_04_64_texture_name[13];
extern char eternal_engine_2p_scenery_chunk_texture_bank_sikake_11_64_texture_name[13];
extern char eternal_engine_2p_scenery_chunk_texture_bank_sikake_12_64_texture_name[13];
extern NJS_TEXNAME eternal_engine_2p_scenery_chunk_texture_bank_texture_descriptors[5];
extern NJS_TEXLIST eternal_engine_2p_scenery_chunk_texture_bank_texture_list;
extern Sint16 eternal_engine_2p_scenery_chunk_texture_bank_polygons[688];
extern CnkNormalStream77 eternal_engine_2p_scenery_chunk_texture_bank_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_scenery_chunk_texture_bank_model;
extern NJS_CNK_OBJECT eternal_engine_2p_scenery_chunk_texture_bank_object;

char eternal_engine_2p_scenery_chunk_texture_bank_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char eternal_engine_2p_scenery_chunk_texture_bank_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char eternal_engine_2p_scenery_chunk_texture_bank_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char eternal_engine_2p_scenery_chunk_texture_bank_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char eternal_engine_2p_scenery_chunk_texture_bank_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

NJS_TEXNAME eternal_engine_2p_scenery_chunk_texture_bank_texture_descriptors[5] = {
    { eternal_engine_2p_scenery_chunk_texture_bank_sikake_02_128_texture_name, 0x00000000u, 0x00000000u },
    { eternal_engine_2p_scenery_chunk_texture_bank_sikake_03_64_texture_name, 0x00000000u, 0x00000000u },
    { eternal_engine_2p_scenery_chunk_texture_bank_sikake_04_64_texture_name, 0x00000000u, 0x00000000u },
    { eternal_engine_2p_scenery_chunk_texture_bank_sikake_11_64_texture_name, 0x00000000u, 0x00000000u },
    { eternal_engine_2p_scenery_chunk_texture_bank_sikake_12_64_texture_name, 0x00000000u, 0x00000000u }
};

NJS_TEXLIST eternal_engine_2p_scenery_chunk_texture_bank_texture_list = {
#include "assets/stg56D/eternal_engine_2p_scenery_chunk_texture_bank_texture_list.inc"
    eternal_engine_2p_scenery_chunk_texture_bank_texture_list_fields_0(eternal_engine_2p_scenery_chunk_texture_bank_texture_descriptors)
};

Sint16 eternal_engine_2p_scenery_chunk_texture_bank_polygons[688] = {
ASSET_eternal_engine_2p_scenery_chunk_texture_bank_polygons
};

CnkNormalStream77 eternal_engine_2p_scenery_chunk_texture_bank_vertices = {
ASSET_eternal_engine_2p_scenery_chunk_texture_bank_vertices
};

NJS_CNK_MODEL eternal_engine_2p_scenery_chunk_texture_bank_model = {
#include "assets/stg56D/eternal_engine_2p_scenery_chunk_texture_bank_model.inc"
    eternal_engine_2p_scenery_chunk_texture_bank_model_fields_0((Sint32*)&eternal_engine_2p_scenery_chunk_texture_bank_vertices, eternal_engine_2p_scenery_chunk_texture_bank_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_scenery_chunk_texture_bank_object = {
#include "assets/stg56D/eternal_engine_2p_scenery_chunk_texture_bank_object.inc"
    eternal_engine_2p_scenery_chunk_texture_bank_object_fields_0(&eternal_engine_2p_scenery_chunk_texture_bank_model, NULL, NULL)
};

#include "assets/stg56D/scenery_chunk_texture_bank_vertex_streams.inc"

/* Pickup textures and model geometry. */
/* SDK asset/config records; unknown historical names retain original labels. */
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"
extern char eternal_engine_2p_scenery_chunk_texture_bank_sikake_12_64_texture_name[];
extern NJS_TEXLIST eternal_engine_2p_scenery_chunk_texture_bank_texture_list;
extern NJS_TEXNAME eternal_engine_2p_marker_and_chunk_mesh_texture_descriptors[1];
extern NJS_TEXLIST eternal_engine_2p_marker_and_chunk_mesh_texture_list_01;
extern Sint16 eternal_engine_2p_marker_and_chunk_mesh_polygons[26];
extern NJS_CNK_MODEL eternal_engine_2p_marker_and_chunk_mesh_model;
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} MarkerVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    MarkerVertex vertices[4];
    Uint32 end;
} MarkerVertexStream4;
extern MarkerVertexStream4 eternal_engine_2p_marker_and_chunk_mesh_vertices;
NJS_TEXNAME eternal_engine_2p_marker_and_chunk_mesh_texture_descriptors[1] = {
#include "assets/stg56D/eternal_engine_2p_marker_and_chunk_mesh_texture_descriptors.inc"
    { eternal_engine_2p_marker_and_chunk_mesh_texture_descriptors_fields_0(eternal_engine_2p_scenery_chunk_texture_bank_sikake_12_64_texture_name) },
};
NJS_TEXLIST eternal_engine_2p_marker_and_chunk_mesh_texture_list_01 __attribute__((aligned(4))) = {
#include "assets/stg56D/eternal_engine_2p_marker_and_chunk_mesh_texture_list_01.inc"
    eternal_engine_2p_marker_and_chunk_mesh_texture_list_01_fields_0(eternal_engine_2p_marker_and_chunk_mesh_texture_descriptors)
};
/* Actual CNK material/strip command words; NJD_CE end and command NULL words retained. */
Sint16 eternal_engine_2p_marker_and_chunk_mesh_polygons[26] __attribute__((aligned(4))) = {
ASSET_eternal_engine_2p_marker_and_chunk_mesh_polygons
};
MarkerVertexStream4 eternal_engine_2p_marker_and_chunk_mesh_vertices = {
ASSET_eternal_engine_2p_marker_and_chunk_mesh_vertices
};
NJS_CNK_MODEL eternal_engine_2p_marker_and_chunk_mesh_model = {
#include "assets/stg56D/eternal_engine_2p_marker_and_chunk_mesh_model.inc"
    eternal_engine_2p_marker_and_chunk_mesh_model_fields_0((Sint32*)&eternal_engine_2p_marker_and_chunk_mesh_vertices, eternal_engine_2p_marker_and_chunk_mesh_polygons)
};
NJS_CNK_OBJECT eternal_engine_2p_marker_and_chunk_mesh_object __attribute__((aligned(4))) = {
#include "assets/stg56D/eternal_engine_2p_marker_and_chunk_mesh_object.inc"
    eternal_engine_2p_marker_and_chunk_mesh_object_fields_0(&eternal_engine_2p_marker_and_chunk_mesh_model, NULL, NULL)
};
NJS_TEXLIST *eternal_engine_2p_marker_and_chunk_mesh_texture_list_table[3] __attribute__((aligned(4))) = {
#include "assets/stg56D/eternal_engine_2p_marker_and_chunk_mesh_texture_list_table.inc"
    eternal_engine_2p_marker_and_chunk_mesh_texture_list_table_fields_0(&eternal_engine_2p_scenery_chunk_texture_bank_texture_list, &eternal_engine_2p_marker_and_chunk_mesh_texture_list_01),
};
CCL_INFO eternal_engine_2p_marker_and_chunk_mesh_collision_shapes = {
ASSET_eternal_engine_2p_marker_and_chunk_mesh_collision_shapes
};
Sint32 eternal_engine_2p_marker_and_chunk_mesh_signed_word =
ASSET_eternal_engine_2p_marker_and_chunk_mesh_signed_word
;
/* Shift-JIS message with embedded renderer controls; terminator-defined46 bytes. Original following6 zero alignment bytes remain fallback. */
char eternal_engine_2p_marker_and_chunk_mesh_characters[46] __attribute__((aligned(4))) = "\202\336\202\323\202\323\202\243\201i\211\360\220\340\201F\01080ffff\203e\203L\203X\203g\010r\202\252\202\310\202\242\202\266\202\245\201j";

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
extern char eternal_engine_2p_marker_and_chunk_mesh_sikake_01_128_name[14];
extern char eternal_engine_2p_marker_and_chunk_mesh_sikake_04_64_name[13];
extern NJS_TEXNAME eternal_engine_2p_marker_and_chunk_mesh_02_texture_names[2];
extern NJS_TEXLIST eternal_engine_2p_marker_and_chunk_mesh_texture_list_02;
extern Sint16 eternal_engine_2p_prop_model_catalog_model_01_polygons[898];
extern CnkNormalStream119 eternal_engine_2p_prop_model_catalog_01_vertices;
#include <common/rotating_platform.h>
extern char rotating_platform_texture_names_02_sikake_01_128_texture_name[14];
extern char rotating_platform_texture_names_02_sikake_04_64_texture_name[13];
extern NJS_TEXNAME rotating_platform_texture_names_02[2];

extern Sint16 shared_sikake_01_geometry_signed_halfwords_2[28];
extern CnkNormalStream6 shared_sikake_01_geometry_cnk_normal_stream6_records;

extern Sint16 shared_sikake_01_geometry_signed_halfwords_3[352];
extern CnkNormalStream27 shared_sikake_01_geometry_cnk_normal_stream27_records;

char eternal_engine_2p_marker_and_chunk_mesh_sikake_01_128_name[14] __attribute__((aligned(8))) = "sikake_01_128";

char eternal_engine_2p_marker_and_chunk_mesh_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME eternal_engine_2p_marker_and_chunk_mesh_02_texture_names[2] = {
#include "assets/stg56D/eternal_engine_2p_marker_and_chunk_mesh_02_texture_names.inc"
    { eternal_engine_2p_marker_and_chunk_mesh_02_texture_names_fields_0(eternal_engine_2p_marker_and_chunk_mesh_sikake_01_128_name) },
    { eternal_engine_2p_marker_and_chunk_mesh_02_texture_names_fields_1(eternal_engine_2p_marker_and_chunk_mesh_sikake_04_64_name) },
};

NJS_TEXLIST eternal_engine_2p_marker_and_chunk_mesh_texture_list_02 = {
#include "assets/stg56D/eternal_engine_2p_marker_and_chunk_mesh_texture_list_02.inc"
    eternal_engine_2p_marker_and_chunk_mesh_texture_list_02_fields_0(eternal_engine_2p_marker_and_chunk_mesh_02_texture_names)
};

Sint16 eternal_engine_2p_prop_model_catalog_model_01_polygons[898] = {
ASSET_eternal_engine_2p_prop_model_catalog_model_01_polygons
};

CnkNormalStream119 eternal_engine_2p_prop_model_catalog_01_vertices = {
ASSET_eternal_engine_2p_prop_model_catalog_01_vertices
};
