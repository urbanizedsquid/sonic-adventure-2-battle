#include "assets/stg03D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include "OBJECT/kumi_chunk_streams.h"
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);
size_assert(CnkNormalStream42,1020);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
size_assert(CnkNormalStream56,1356);
size_assert(CnkNormalStream9,228);
extern Sint16 shared_chunk_models_polygon_list_13[365];
extern CnkNormalStream42 shared_chunk_models_vertex_commands_13;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_14;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_13;
extern Sint16 shared_chunk_models_polygon_list_14[401];
extern CnkNormalStream37 shared_chunk_models_vertex_commands_14;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_15;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_14;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_15;
extern Sint16 shared_chunk_models_polygon_list_15[93];
extern CnkNormalStream9 shared_chunk_models_vertex_commands_15;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_16;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_16;
extern Sint16 shared_chunk_models_polygon_list_16[275];
extern CnkNormalStream24 shared_chunk_models_vertex_commands_16;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_17;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_17;
extern Sint16 shared_chunk_models_polygon_list_17[597];
extern CnkNormalStream56 shared_chunk_models_vertex_commands_17;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_18;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_18;

Sint16 shared_chunk_models_polygon_list_13[365] = {
ASSET_shared_chunk_models_polygon_list_13
};

CnkNormalStream42 shared_chunk_models_vertex_commands_13 = {
ASSET_shared_chunk_models_vertex_commands_13
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_14 = {
#include "assets/stg59D/shared_chunk_models_chunk_models_14.inc"
    shared_chunk_models_chunk_models_14_fields_0((Sint32*)&shared_chunk_models_vertex_commands_13, shared_chunk_models_polygon_list_13)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_13 = {
#include "assets/stg59D/shared_chunk_models_chunk_objects_13.inc"
    shared_chunk_models_chunk_objects_13_fields_0(&shared_chunk_models_chunk_models_14, NULL, NULL)
};

Sint16 shared_chunk_models_polygon_list_14[401] = {
ASSET_shared_chunk_models_polygon_list_14
};

CnkNormalStream37 shared_chunk_models_vertex_commands_14 = {
ASSET_shared_chunk_models_vertex_commands_14
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_15 = {
#include "assets/stg59D/shared_chunk_models_chunk_models_15.inc"
    shared_chunk_models_chunk_models_15_fields_0((Sint32*)&shared_chunk_models_vertex_commands_14, shared_chunk_models_polygon_list_14)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_14 = {
#include "assets/stg59D/shared_chunk_models_chunk_objects_14.inc"
    shared_chunk_models_chunk_objects_14_fields_0(&shared_chunk_models_chunk_models_15, NULL, &shared_chunk_models_chunk_objects_13)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_15 = {
#include "assets/stg59D/shared_chunk_models_chunk_objects_15.inc"
    shared_chunk_models_chunk_objects_15_fields_0(NULL, NULL, &shared_chunk_models_chunk_objects_14)
};

Sint16 shared_chunk_models_polygon_list_15[93] = {
ASSET_shared_chunk_models_polygon_list_15
};

CnkNormalStream9 shared_chunk_models_vertex_commands_15 = {
ASSET_shared_chunk_models_vertex_commands_15
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_16 = {
#include "assets/stg59D/shared_chunk_models_chunk_models_16.inc"
    shared_chunk_models_chunk_models_16_fields_0((Sint32*)&shared_chunk_models_vertex_commands_15, shared_chunk_models_polygon_list_15)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_16 = {
#include "assets/stg59D/shared_chunk_models_chunk_objects_16.inc"
    shared_chunk_models_chunk_objects_16_fields_0(&shared_chunk_models_chunk_models_16, NULL, &shared_chunk_models_chunk_objects_15)
};

Sint16 shared_chunk_models_polygon_list_16[275] = {
ASSET_shared_chunk_models_polygon_list_16
};

CnkNormalStream24 shared_chunk_models_vertex_commands_16 = {
ASSET_shared_chunk_models_vertex_commands_16
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_17 = {
#include "assets/stg59D/shared_chunk_models_chunk_models_17.inc"
    shared_chunk_models_chunk_models_17_fields_0((Sint32*)&shared_chunk_models_vertex_commands_16, shared_chunk_models_polygon_list_16)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_17 = {
#include "assets/stg59D/shared_chunk_models_chunk_objects_17.inc"
    shared_chunk_models_chunk_objects_17_fields_0(&shared_chunk_models_chunk_models_17, NULL, &shared_chunk_models_chunk_objects_16)
};

Sint16 shared_chunk_models_polygon_list_17[597] = {
ASSET_shared_chunk_models_polygon_list_17
};

CnkNormalStream56 shared_chunk_models_vertex_commands_17 = {
ASSET_shared_chunk_models_vertex_commands_17
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_18 = {
#include "assets/stg59D/shared_chunk_models_chunk_models_18.inc"
    shared_chunk_models_chunk_models_18_fields_0((Sint32*)&shared_chunk_models_vertex_commands_17, shared_chunk_models_polygon_list_17)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_18 = {
#include "assets/stg59D/shared_chunk_models_chunk_objects_18.inc"
    shared_chunk_models_chunk_objects_18_fields_0(&shared_chunk_models_chunk_models_18, NULL, &shared_chunk_models_chunk_objects_17)
};
