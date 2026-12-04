#include "assets/stg22D/launcher_chunk_root.inc"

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
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26,636);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31,756);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33,804);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8,204);
extern CnkNormalStream31 crazy_gadget_vertex_models_vertex_list_1;
extern NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_object_1_model;
extern NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_1;
extern Sint16 crazy_gadget_vertex_models_chunk_object_2_model_polygon_list[317];
extern CnkNormalStream31 crazy_gadget_vertex_models_vertex_list_2;
extern NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_object_2_model;
extern NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_2;
extern Sint16 crazy_gadget_vertex_models_chunk_object_3_model_polygon_list[311];
extern CnkNormalStream31 crazy_gadget_vertex_models_vertex_list_3;
extern NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_object_3_model;
extern NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_3;
extern Sint16 crazy_gadget_vertex_models_chunk_object_4_model_polygon_list[313];
extern CnkNormalStream31 crazy_gadget_vertex_models_vertex_list_4;
extern NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_object_4_model;
extern NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_4;
extern NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_5;
extern Sint16 crazy_gadget_vertex_models_chunk_object_6_model_polygon_list[215];
extern CnkNormalStream26 crazy_gadget_vertex_models_vertex_list_5;
extern NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_object_6_model;
extern NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_6;
extern Sint16 crazy_gadget_vertex_models_chunk_object_7_model_polygon_list[79];
extern CnkNormalStream8 crazy_gadget_vertex_models_vertex_list_6;
extern NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_object_7_model;
extern NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_7;
extern Sint16 crazy_gadget_vertex_models_chunk_object_8_model_polygon_list[203];
extern CnkNormalStream17 crazy_gadget_vertex_models_vertex_list_7;
extern NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_object_8_model;
extern NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_8;
extern Sint16 crazy_gadget_vertex_models_chunk_model_8_polygon_list[363];
extern CnkNormalStream33 crazy_gadget_vertex_models_vertex_list_8;
extern NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_model_8;
extern Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326];

CnkNormalStream31 crazy_gadget_vertex_models_vertex_list_1 = {
ASSET_crazy_gadget_vertex_models_vertex_list_1
};

NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_object_1_model = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_object_1_model.inc"
    crazy_gadget_vertex_models_chunk_object_1_model_fields_0((Sint32*)&crazy_gadget_vertex_models_vertex_list_1, shared_sikake_01_texture_mesh_signed_halfwords)
};

NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_1 = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_object_1.inc"
    crazy_gadget_vertex_models_chunk_object_1_fields_0(&crazy_gadget_vertex_models_chunk_object_1_model, NULL, NULL)
};

Sint16 crazy_gadget_vertex_models_chunk_object_2_model_polygon_list[317] = {
ASSET_crazy_gadget_vertex_models_chunk_object_2_model_polygon_list
};

CnkNormalStream31 crazy_gadget_vertex_models_vertex_list_2 = {
ASSET_crazy_gadget_vertex_models_vertex_list_2
};

NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_object_2_model = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_object_2_model.inc"
    crazy_gadget_vertex_models_chunk_object_2_model_fields_0((Sint32*)&crazy_gadget_vertex_models_vertex_list_2, crazy_gadget_vertex_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_2 = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_object_2.inc"
    crazy_gadget_vertex_models_chunk_object_2_fields_0(&crazy_gadget_vertex_models_chunk_object_2_model, NULL, &crazy_gadget_vertex_models_chunk_object_1)
};

Sint16 crazy_gadget_vertex_models_chunk_object_3_model_polygon_list[311] = {
ASSET_crazy_gadget_vertex_models_chunk_object_3_model_polygon_list
};

CnkNormalStream31 crazy_gadget_vertex_models_vertex_list_3 = {
ASSET_crazy_gadget_vertex_models_vertex_list_3
};

NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_object_3_model = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_object_3_model.inc"
    crazy_gadget_vertex_models_chunk_object_3_model_fields_0((Sint32*)&crazy_gadget_vertex_models_vertex_list_3, crazy_gadget_vertex_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_3 = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_object_3.inc"
    crazy_gadget_vertex_models_chunk_object_3_fields_0(&crazy_gadget_vertex_models_chunk_object_3_model, NULL, &crazy_gadget_vertex_models_chunk_object_2)
};

Sint16 crazy_gadget_vertex_models_chunk_object_4_model_polygon_list[313] = {
ASSET_crazy_gadget_vertex_models_chunk_object_4_model_polygon_list
};

CnkNormalStream31 crazy_gadget_vertex_models_vertex_list_4 = {
ASSET_crazy_gadget_vertex_models_vertex_list_4
};

NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_object_4_model = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_object_4_model.inc"
    crazy_gadget_vertex_models_chunk_object_4_model_fields_0((Sint32*)&crazy_gadget_vertex_models_vertex_list_4, crazy_gadget_vertex_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_4 = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_object_4.inc"
    crazy_gadget_vertex_models_chunk_object_4_fields_0(&crazy_gadget_vertex_models_chunk_object_4_model, NULL, &crazy_gadget_vertex_models_chunk_object_3)
};

NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_5 = {
ASSET_crazy_gadget_vertex_models_chunk_object_5
};

Sint16 crazy_gadget_vertex_models_chunk_object_6_model_polygon_list[215] = {
ASSET_crazy_gadget_vertex_models_chunk_object_6_model_polygon_list
};

CnkNormalStream26 crazy_gadget_vertex_models_vertex_list_5 = {
ASSET_crazy_gadget_vertex_models_vertex_list_5
};

NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_object_6_model = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_object_6_model.inc"
    crazy_gadget_vertex_models_chunk_object_6_model_fields_0((Sint32*)&crazy_gadget_vertex_models_vertex_list_5, crazy_gadget_vertex_models_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_6 = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_object_6.inc"
    crazy_gadget_vertex_models_chunk_object_6_fields_0(&crazy_gadget_vertex_models_chunk_object_6_model, &crazy_gadget_vertex_models_chunk_object_5, NULL)
};

Sint16 crazy_gadget_vertex_models_chunk_object_7_model_polygon_list[79] = {
ASSET_crazy_gadget_vertex_models_chunk_object_7_model_polygon_list
};

CnkNormalStream8 crazy_gadget_vertex_models_vertex_list_6 = {
ASSET_crazy_gadget_vertex_models_vertex_list_6
};

NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_object_7_model = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_object_7_model.inc"
    crazy_gadget_vertex_models_chunk_object_7_model_fields_0((Sint32*)&crazy_gadget_vertex_models_vertex_list_6, crazy_gadget_vertex_models_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_7 = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_object_7.inc"
    crazy_gadget_vertex_models_chunk_object_7_fields_0(&crazy_gadget_vertex_models_chunk_object_7_model, &crazy_gadget_vertex_models_chunk_object_6, &crazy_gadget_vertex_models_chunk_object_4)
};

Sint16 crazy_gadget_vertex_models_chunk_object_8_model_polygon_list[203] = {
ASSET_crazy_gadget_vertex_models_chunk_object_8_model_polygon_list
};

CnkNormalStream17 crazy_gadget_vertex_models_vertex_list_7 = {
ASSET_crazy_gadget_vertex_models_vertex_list_7
};

NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_object_8_model = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_object_8_model.inc"
    crazy_gadget_vertex_models_chunk_object_8_model_fields_0((Sint32*)&crazy_gadget_vertex_models_vertex_list_7, crazy_gadget_vertex_models_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_8 = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_object_8.inc"
    crazy_gadget_vertex_models_chunk_object_8_fields_0(&crazy_gadget_vertex_models_chunk_object_8_model, NULL, &crazy_gadget_vertex_models_chunk_object_7)
};

Sint16 crazy_gadget_vertex_models_chunk_model_8_polygon_list[363] = {
ASSET_crazy_gadget_vertex_models_chunk_model_8_polygon_list
};

CnkNormalStream33 crazy_gadget_vertex_models_vertex_list_8 = {
ASSET_crazy_gadget_vertex_models_vertex_list_8
};

NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_model_8 = {
#include "assets/stg22D/crazy_gadget_vertex_models_chunk_model_8.inc"
    crazy_gadget_vertex_models_chunk_model_8_fields_0((Sint32*)&crazy_gadget_vertex_models_vertex_list_8, crazy_gadget_vertex_models_chunk_model_8_polygon_list)
};

#include <samt/core.h>

#include <samt/ninja/njchunk.h>

extern NJS_CNK_MODEL crazy_gadget_vertex_models_chunk_model_8;
extern NJS_CNK_OBJECT crazy_gadget_vertex_models_chunk_object_8;
NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg22D/family/_chunk_object.inc"
    _chunk_object_fields_0(&crazy_gadget_vertex_models_chunk_model_8, &crazy_gadget_vertex_models_chunk_object_8)
};
