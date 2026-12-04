#include "assets/stg19D/articulated_chain_root.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>

char sonic_shadow_miu64_green006_label_3[] __attribute__((aligned(4))) = "miu64_green006";

NJS_TEXNAME sonic_shadow_articulated_chain_root_texture_list_names[1] = {
#include "assets/stg19D/sonic_shadow_articulated_chain_root_texture_list_names.inc"
    { sonic_shadow_articulated_chain_root_texture_list_names_fields_0(sonic_shadow_miu64_green006_label_3) },
};
NJS_TEXLIST sonic_shadow_articulated_chain_root_texture_list = {
#include "assets/stg19D/sonic_shadow_articulated_chain_root_texture_list.inc"
    sonic_shadow_articulated_chain_root_texture_list_fields_0(sonic_shadow_articulated_chain_root_texture_list_names)
};

NJS_CNK_OBJECT sonic_shadow_articulated_chain_root_chunk_object = {
ASSET_sonic_shadow_articulated_chain_root_chunk_object
};

Sint16 sonic_shadow_chunk_models_chunk_object_1_model_polygon_list[2] = {
ASSET_sonic_shadow_chunk_models_chunk_object_1_model_polygon_list
};

#include "assets/stg19D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[3];
    Uint32 end;
} CnkNormalStream3;
size_assert(CnkNormalStream3,84);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6,156);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[3];
    } chunk1;
    Uint32 end;
} CnkNormal12_NormalNinja3Stream;
size_assert(CnkNormal12_NormalNinja3Stream,392);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[10];
    } chunk1;
    Uint32 end;
} CnkNormal6_NormalNinja10Stream;
size_assert(CnkNormal6_NormalNinja10Stream,444);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[10];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[3];
    } chunk1;
    Uint32 end;
} CnkNormalNinja10_NormalNinja3Stream;
size_assert(CnkNormalNinja10_NormalNinja3Stream,384);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[3];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[3];
    } chunk1;
    Uint32 end;
} CnkNormalNinja3_NormalNinja3Stream;
size_assert(CnkNormalNinja3_NormalNinja3Stream,188);
extern CnkNormal6_NormalNinja10Stream sonic_shadow_chunk_models_vertex_list_1;
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_1_model;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_1;
extern CnkNormalNinja10_NormalNinja3Stream sonic_shadow_chunk_models_vertex_list_2;
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_2_model;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_2;
extern CnkNormalNinja3_NormalNinja3Stream sonic_shadow_chunk_models_vertex_list_3;
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_3_model;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_3;
extern CnkNormal12_NormalNinja3Stream sonic_shadow_chunk_models_vertex_list_4;
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_4_model;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_4;
extern CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_5;
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_5_model;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_5;
extern CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_6;
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_6_model;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_6;
extern CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_7;
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_7_model;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_7;
extern CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_8;
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_8_model;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_8;
extern CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_9;
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_9_model;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_9;
extern CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_10;
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_10_model;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_10;
extern CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_11;
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_11_model;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_11;
extern CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_12;
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_12_model;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_12;
extern CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_13;
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_13_model;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_13;
extern CnkNormalStream6 sonic_shadow_chunk_models_vertex_list_14;
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_14_model;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_14;
extern NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_15;
extern Sint16 sonic_shadow_chunk_models_chunk_object_16_model_polygon_list[423];
extern NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_16_model;
#include <STAGE/stg19_sonic_vs_shadow_1/stage_runtime_private.h>
extern char TextureNameTutates[8];
extern NJS_TEXNAME sonic_shadow_chunk_models_texture_list_names[1];
extern NJS_TEXLIST sonic_shadow_chunk_models_texture_list;
extern NJS_CNK_OBJECT sonic_shadow_articulated_chain_root_chunk_object;
extern Sint16 sonic_shadow_chunk_models_chunk_object_1_model_polygon_list[2];

CnkNormal6_NormalNinja10Stream sonic_shadow_chunk_models_vertex_list_1 = {
ASSET_sonic_shadow_chunk_models_vertex_list_1
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_1_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_1_model.inc"
    sonic_shadow_chunk_models_chunk_object_1_model_fields_0((Sint32*)&sonic_shadow_chunk_models_vertex_list_1, sonic_shadow_chunk_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_1 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_1.inc"
    sonic_shadow_chunk_models_chunk_object_1_fields_0(&sonic_shadow_chunk_models_chunk_object_1_model, &sonic_shadow_articulated_chain_root_chunk_object, NULL)
};

CnkNormalNinja10_NormalNinja3Stream sonic_shadow_chunk_models_vertex_list_2 = {
ASSET_sonic_shadow_chunk_models_vertex_list_2
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_2_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_2_model.inc"
    sonic_shadow_chunk_models_chunk_object_2_model_fields_0((Sint32*)&sonic_shadow_chunk_models_vertex_list_2, NULL)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_2 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_2.inc"
    sonic_shadow_chunk_models_chunk_object_2_fields_0(&sonic_shadow_chunk_models_chunk_object_2_model, &sonic_shadow_chunk_models_chunk_object_1, NULL)
};

CnkNormalNinja3_NormalNinja3Stream sonic_shadow_chunk_models_vertex_list_3 = {
ASSET_sonic_shadow_chunk_models_vertex_list_3
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_3_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_3_model.inc"
    sonic_shadow_chunk_models_chunk_object_3_model_fields_0((Sint32*)&sonic_shadow_chunk_models_vertex_list_3, NULL)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_3 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_3.inc"
    sonic_shadow_chunk_models_chunk_object_3_fields_0(&sonic_shadow_chunk_models_chunk_object_3_model, &sonic_shadow_chunk_models_chunk_object_2, NULL)
};

CnkNormal12_NormalNinja3Stream sonic_shadow_chunk_models_vertex_list_4 = {
ASSET_sonic_shadow_chunk_models_vertex_list_4
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_4_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_4_model.inc"
    sonic_shadow_chunk_models_chunk_object_4_model_fields_0((Sint32*)&sonic_shadow_chunk_models_vertex_list_4, NULL)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_4 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_4.inc"
    sonic_shadow_chunk_models_chunk_object_4_fields_0(&sonic_shadow_chunk_models_chunk_object_4_model, &sonic_shadow_chunk_models_chunk_object_3, NULL)
};

CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_5 = {
ASSET_sonic_shadow_chunk_models_vertex_list_5
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_5_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_5_model.inc"
    sonic_shadow_chunk_models_chunk_object_5_model_fields_0((Sint32*)&sonic_shadow_chunk_models_vertex_list_5, NULL)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_5 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_5.inc"
    sonic_shadow_chunk_models_chunk_object_5_fields_0(&sonic_shadow_chunk_models_chunk_object_5_model, &sonic_shadow_chunk_models_chunk_object_4, NULL)
};

CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_6 = {
ASSET_sonic_shadow_chunk_models_vertex_list_6
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_6_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_6_model.inc"
    sonic_shadow_chunk_models_chunk_object_6_model_fields_0((Sint32*)&sonic_shadow_chunk_models_vertex_list_6, NULL)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_6 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_6.inc"
    sonic_shadow_chunk_models_chunk_object_6_fields_0(&sonic_shadow_chunk_models_chunk_object_6_model, &sonic_shadow_chunk_models_chunk_object_5, NULL)
};

CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_7 = {
ASSET_sonic_shadow_chunk_models_vertex_list_7
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_7_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_7_model.inc"
    sonic_shadow_chunk_models_chunk_object_7_model_fields_0((Sint32*)&sonic_shadow_chunk_models_vertex_list_7, NULL)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_7 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_7.inc"
    sonic_shadow_chunk_models_chunk_object_7_fields_0(&sonic_shadow_chunk_models_chunk_object_7_model, &sonic_shadow_chunk_models_chunk_object_6, NULL)
};

CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_8 = {
ASSET_sonic_shadow_chunk_models_vertex_list_8
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_8_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_8_model.inc"
    sonic_shadow_chunk_models_chunk_object_8_model_fields_0((Sint32*)&sonic_shadow_chunk_models_vertex_list_8, NULL)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_8 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_8.inc"
    sonic_shadow_chunk_models_chunk_object_8_fields_0(&sonic_shadow_chunk_models_chunk_object_8_model, &sonic_shadow_chunk_models_chunk_object_7, NULL)
};

CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_9 = {
ASSET_sonic_shadow_chunk_models_vertex_list_9
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_9_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_9_model.inc"
    sonic_shadow_chunk_models_chunk_object_9_model_fields_0((Sint32*)&sonic_shadow_chunk_models_vertex_list_9, NULL)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_9 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_9.inc"
    sonic_shadow_chunk_models_chunk_object_9_fields_0(&sonic_shadow_chunk_models_chunk_object_9_model, &sonic_shadow_chunk_models_chunk_object_8, NULL)
};

CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_10 = {
ASSET_sonic_shadow_chunk_models_vertex_list_10
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_10_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_10_model.inc"
    sonic_shadow_chunk_models_chunk_object_10_model_fields_0((Sint32*)&sonic_shadow_chunk_models_vertex_list_10, NULL)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_10 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_10.inc"
    sonic_shadow_chunk_models_chunk_object_10_fields_0(&sonic_shadow_chunk_models_chunk_object_10_model, &sonic_shadow_chunk_models_chunk_object_9, NULL)
};

CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_11 = {
ASSET_sonic_shadow_chunk_models_vertex_list_11
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_11_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_11_model.inc"
    sonic_shadow_chunk_models_chunk_object_11_model_fields_0((Sint32*)&sonic_shadow_chunk_models_vertex_list_11, NULL)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_11 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_11.inc"
    sonic_shadow_chunk_models_chunk_object_11_fields_0(&sonic_shadow_chunk_models_chunk_object_11_model, &sonic_shadow_chunk_models_chunk_object_10, NULL)
};

CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_12 = {
ASSET_sonic_shadow_chunk_models_vertex_list_12
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_12_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_12_model.inc"
    sonic_shadow_chunk_models_chunk_object_12_model_fields_0((Sint32*)&sonic_shadow_chunk_models_vertex_list_12, NULL)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_12 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_12.inc"
    sonic_shadow_chunk_models_chunk_object_12_fields_0(&sonic_shadow_chunk_models_chunk_object_12_model, &sonic_shadow_chunk_models_chunk_object_11, NULL)
};

CnkNormalStream3 sonic_shadow_chunk_models_vertex_list_13 = {
ASSET_sonic_shadow_chunk_models_vertex_list_13
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_13_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_13_model.inc"
    sonic_shadow_chunk_models_chunk_object_13_model_fields_0((Sint32*)&sonic_shadow_chunk_models_vertex_list_13, NULL)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_13 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_13.inc"
    sonic_shadow_chunk_models_chunk_object_13_fields_0(&sonic_shadow_chunk_models_chunk_object_13_model, &sonic_shadow_chunk_models_chunk_object_12, NULL)
};

CnkNormalStream6 sonic_shadow_chunk_models_vertex_list_14 = {
ASSET_sonic_shadow_chunk_models_vertex_list_14
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_14_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_14_model.inc"
    sonic_shadow_chunk_models_chunk_object_14_model_fields_0((Sint32*)&sonic_shadow_chunk_models_vertex_list_14, NULL)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_14 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_14.inc"
    sonic_shadow_chunk_models_chunk_object_14_fields_0(&sonic_shadow_chunk_models_chunk_object_14_model, &sonic_shadow_chunk_models_chunk_object_13, NULL)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_15 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_15.inc"
    sonic_shadow_chunk_models_chunk_object_15_fields_0(NULL, &sonic_shadow_chunk_models_chunk_object_14, NULL)
};

Sint16 sonic_shadow_chunk_models_chunk_object_16_model_polygon_list[423] = {
ASSET_sonic_shadow_chunk_models_chunk_object_16_model_polygon_list
};

NJS_CNK_MODEL sonic_shadow_chunk_models_chunk_object_16_model = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_16_model.inc"
    sonic_shadow_chunk_models_chunk_object_16_model_fields_0(NULL, sonic_shadow_chunk_models_chunk_object_16_model_polygon_list)
};

NJS_CNK_OBJECT sonic_shadow_chunk_models_chunk_object_16 = {
#include "assets/stg19D/sonic_shadow_chunk_models_chunk_object_16.inc"
    sonic_shadow_chunk_models_chunk_object_16_fields_0(&sonic_shadow_chunk_models_chunk_object_16_model, &sonic_shadow_chunk_models_chunk_object_15, NULL)
};

char TextureNameTutates[8] __attribute__((aligned(4))) = "tutates";

NJS_TEXNAME sonic_shadow_chunk_models_texture_list_names[1] = {
#include "assets/stg19D/sonic_shadow_chunk_models_texture_list_names.inc"
    { sonic_shadow_chunk_models_texture_list_names_fields_0(TextureNameTutates) },
};

NJS_TEXLIST sonic_shadow_chunk_models_texture_list = {
#include "assets/stg19D/sonic_shadow_chunk_models_texture_list.inc"
    sonic_shadow_chunk_models_texture_list_fields_0(sonic_shadow_chunk_models_texture_list_names)
};

f32 sonic_shadow_rolling_vine_maximum_capture_speed =
ASSET_lbl_19_data_13554
;
f32 sonic_shadow_roltuta_tupdate_swing_float_three =
ASSET_sonic_shadow_roltuta_tupdate_swing_float_three
;
f32 sonic_vs_shadow_1_articulated_chain_speed_multiplier =
ASSET_lbl_19_data_1355C
;

NJS_POINT3 sonic_shadow_chunk_models_points = {
ASSET_sonic_shadow_chunk_models_points
};
NJS_ANGLE3 sonic_shadow_chunk_models_njs_angle3_records = { 0, 0, 0 };
