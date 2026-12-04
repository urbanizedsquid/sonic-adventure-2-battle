#include "assets/stg17D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
size_assert(CnkNormalStream20,492);
#include <OBJECT/chunk_normal_stream26.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
size_assert(CnkNormalStream71,1716);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
size_assert(CnkNormalStream76,1836);
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_7;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_7;
extern Sint16 shared_chunk_models_polygon_list_7[111];
extern CnkNormalStream16 shared_chunk_models_vertex_commands_7;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_8;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_8;
extern Sint16 shared_chunk_models_polygon_list_8[111];
extern CnkNormalStream16 shared_chunk_models_vertex_commands_8;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_9;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_9;
extern Sint16 shared_chunk_models_polygon_list_9[295];
extern CnkNormalStream26 shared_chunk_models_vertex_commands_9;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_10;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_10;
extern Sint16 shared_chunk_models_polygon_list_10[165];
extern CnkNormalStream20 shared_chunk_models_vertex_commands_10;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_11;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_11;
extern Sint16 shared_chunk_models_polygon_list_11[295];
extern CnkNormalStream26 shared_chunk_models_vertex_commands_11;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_12;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_12;
extern Sint16 shared_chunk_models_polygon_list_12[757];
extern CnkNormalStream76 shared_chunk_models_vertex_commands_12;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_13;
extern Sint16 shared_chunk_models_chunk_models_7_polygon_commands[508];
extern CnkNormalStream71 mission_street_chunk_models_chunk_models_7_vertex_list;

NJS_CNK_MODEL shared_chunk_models_chunk_models_7 = {
#include "assets/stg17D/shared_chunk_models_chunk_models_7.inc"
    shared_chunk_models_chunk_models_7_fields_0((Sint32*)&mission_street_chunk_models_chunk_models_7_vertex_list, shared_chunk_models_chunk_models_7_polygon_commands)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_7 = {
#include "assets/stg17D/shared_chunk_models_chunk_objects_7.inc"
    shared_chunk_models_chunk_objects_7_fields_0(&shared_chunk_models_chunk_models_7, NULL, NULL)
};

Sint16 shared_chunk_models_polygon_list_7[111] = {
ASSET_shared_chunk_models_polygon_list_7
};

CnkNormalStream16 shared_chunk_models_vertex_commands_7 = {
ASSET_shared_chunk_models_vertex_commands_7
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_8 = {
#include "assets/stg17D/shared_chunk_models_chunk_models_8.inc"
    shared_chunk_models_chunk_models_8_fields_0((Sint32*)&shared_chunk_models_vertex_commands_7, shared_chunk_models_polygon_list_7)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_8 = {
#include "assets/stg17D/shared_chunk_models_chunk_objects_8.inc"
    shared_chunk_models_chunk_objects_8_fields_0(&shared_chunk_models_chunk_models_8, NULL, &shared_chunk_models_chunk_objects_7)
};

Sint16 shared_chunk_models_polygon_list_8[111] = {
ASSET_shared_chunk_models_polygon_list_8
};

CnkNormalStream16 shared_chunk_models_vertex_commands_8 = {
ASSET_shared_chunk_models_vertex_commands_8
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_9 = {
#include "assets/stg17D/shared_chunk_models_chunk_models_9.inc"
    shared_chunk_models_chunk_models_9_fields_0((Sint32*)&shared_chunk_models_vertex_commands_8, shared_chunk_models_polygon_list_8)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_9 = {
#include "assets/stg17D/shared_chunk_models_chunk_objects_9.inc"
    shared_chunk_models_chunk_objects_9_fields_0(&shared_chunk_models_chunk_models_9, NULL, &shared_chunk_models_chunk_objects_8)
};

Sint16 shared_chunk_models_polygon_list_9[295] = {
ASSET_shared_chunk_models_polygon_list_9
};

CnkNormalStream26 shared_chunk_models_vertex_commands_9 = {
ASSET_shared_chunk_models_vertex_commands_9
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_10 = {
#include "assets/stg17D/shared_chunk_models_chunk_models_10.inc"
    shared_chunk_models_chunk_models_10_fields_0((Sint32*)&shared_chunk_models_vertex_commands_9, shared_chunk_models_polygon_list_9)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_10 = {
#include "assets/stg17D/shared_chunk_models_chunk_objects_10.inc"
    shared_chunk_models_chunk_objects_10_fields_0(&shared_chunk_models_chunk_models_10, NULL, &shared_chunk_models_chunk_objects_9)
};

Sint16 shared_chunk_models_polygon_list_10[165] = {
ASSET_shared_chunk_models_polygon_list_10
};

CnkNormalStream20 shared_chunk_models_vertex_commands_10 = {
ASSET_shared_chunk_models_vertex_commands_10
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_11 = {
#include "assets/stg17D/shared_chunk_models_chunk_models_11.inc"
    shared_chunk_models_chunk_models_11_fields_0((Sint32*)&shared_chunk_models_vertex_commands_10, shared_chunk_models_polygon_list_10)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_11 = {
#include "assets/stg17D/shared_chunk_models_chunk_objects_11.inc"
    shared_chunk_models_chunk_objects_11_fields_0(&shared_chunk_models_chunk_models_11, NULL, &shared_chunk_models_chunk_objects_10)
};

Sint16 shared_chunk_models_polygon_list_11[295] = {
ASSET_shared_chunk_models_polygon_list_11
};

CnkNormalStream26 shared_chunk_models_vertex_commands_11 = {
ASSET_shared_chunk_models_vertex_commands_11
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_12 = {
#include "assets/stg17D/shared_chunk_models_chunk_models_12.inc"
    shared_chunk_models_chunk_models_12_fields_0((Sint32*)&shared_chunk_models_vertex_commands_11, shared_chunk_models_polygon_list_11)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_12 = {
#include "assets/stg17D/shared_chunk_models_chunk_objects_12.inc"
    shared_chunk_models_chunk_objects_12_fields_0(&shared_chunk_models_chunk_models_12, NULL, &shared_chunk_models_chunk_objects_11)
};

Sint16 shared_chunk_models_polygon_list_12[757] = {
ASSET_shared_chunk_models_polygon_list_12
};

CnkNormalStream76 shared_chunk_models_vertex_commands_12 = {
ASSET_shared_chunk_models_vertex_commands_12
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_13 = {
#include "assets/stg17D/shared_chunk_models_chunk_models_13.inc"
    shared_chunk_models_chunk_models_13_fields_0((Sint32*)&shared_chunk_models_vertex_commands_12, shared_chunk_models_polygon_list_12)
};
