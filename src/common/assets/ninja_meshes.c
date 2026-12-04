#include "assets/stg14D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <OBJECT/kumi_chunk_streams.h>
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);
size_assert(CnkNormalStream42,1020);
size_assert(CnkNormalStream49,1188);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51,1236);
size_assert(CnkNormalStream9,228);
extern Sint16 shared_ninja_meshes_polygon_list_1[365];
extern CnkNormalStream42 shared_ninja_meshes_vertex_commands_1;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_1;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_1;
extern Sint16 shared_ninja_meshes_polygon_list_2[457];
extern CnkNormalStream51 shared_ninja_meshes_vertex_commands_2;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_2;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_2;
extern Sint16 shared_ninja_meshes_polygon_list_3[217];
extern CnkNormalStream25 shared_ninja_meshes_vertex_commands_3;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_3;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_3;
extern Sint16 shared_ninja_meshes_polygon_list_4[275];
extern CnkNormalStream24 shared_ninja_meshes_vertex_commands_4;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_4;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_4;
extern Sint16 shared_ninja_meshes_polygon_list_5[535];
extern CnkNormalStream49 shared_ninja_meshes_vertex_commands_5;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_5;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_5;
extern Sint16 shared_ninja_meshes_polygon_list_6[93];
extern CnkNormalStream9 shared_ninja_meshes_vertex_commands_6;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_6;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_6;

Sint16 shared_ninja_meshes_polygon_list_1[365] = {
ASSET_shared_ninja_meshes_polygon_list_1
};

CnkNormalStream42 shared_ninja_meshes_vertex_commands_1 = {
ASSET_shared_ninja_meshes_vertex_commands_1
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_1 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_1.inc"
    shared_ninja_meshes_chunk_models_1_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_1, shared_ninja_meshes_polygon_list_1)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_1 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_1.inc"
    shared_ninja_meshes_chunk_objects_1_fields_0(&shared_ninja_meshes_chunk_models_1, NULL, NULL)
};

Sint16 shared_ninja_meshes_polygon_list_2[457] = {
ASSET_shared_ninja_meshes_polygon_list_2
};

CnkNormalStream51 shared_ninja_meshes_vertex_commands_2 = {
ASSET_shared_ninja_meshes_vertex_commands_2
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_2 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_2.inc"
    shared_ninja_meshes_chunk_models_2_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_2, shared_ninja_meshes_polygon_list_2)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_2 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_2.inc"
    shared_ninja_meshes_chunk_objects_2_fields_0(&shared_ninja_meshes_chunk_models_2, NULL, &shared_ninja_meshes_chunk_objects_1)
};

Sint16 shared_ninja_meshes_polygon_list_3[217] = {
ASSET_shared_ninja_meshes_polygon_list_3
};

CnkNormalStream25 shared_ninja_meshes_vertex_commands_3 = {
ASSET_shared_ninja_meshes_vertex_commands_3
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_3 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_3.inc"
    shared_ninja_meshes_chunk_models_3_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_3, shared_ninja_meshes_polygon_list_3)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_3 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_3.inc"
    shared_ninja_meshes_chunk_objects_3_fields_0(&shared_ninja_meshes_chunk_models_3, NULL, &shared_ninja_meshes_chunk_objects_2)
};

Sint16 shared_ninja_meshes_polygon_list_4[275] = {
ASSET_shared_ninja_meshes_polygon_list_4
};

CnkNormalStream24 shared_ninja_meshes_vertex_commands_4 = {
ASSET_shared_ninja_meshes_vertex_commands_4
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_4 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_4.inc"
    shared_ninja_meshes_chunk_models_4_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_4, shared_ninja_meshes_polygon_list_4)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_4 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_4.inc"
    shared_ninja_meshes_chunk_objects_4_fields_0(&shared_ninja_meshes_chunk_models_4, NULL, &shared_ninja_meshes_chunk_objects_3)
};

Sint16 shared_ninja_meshes_polygon_list_5[535] = {
ASSET_shared_ninja_meshes_polygon_list_5
};

CnkNormalStream49 shared_ninja_meshes_vertex_commands_5 = {
ASSET_shared_ninja_meshes_vertex_commands_5
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_5 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_5.inc"
    shared_ninja_meshes_chunk_models_5_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_5, shared_ninja_meshes_polygon_list_5)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_5 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_5.inc"
    shared_ninja_meshes_chunk_objects_5_fields_0(&shared_ninja_meshes_chunk_models_5, NULL, &shared_ninja_meshes_chunk_objects_4)
};

Sint16 shared_ninja_meshes_polygon_list_6[93] = {
ASSET_shared_ninja_meshes_polygon_list_6
};

CnkNormalStream9 shared_ninja_meshes_vertex_commands_6 = {
ASSET_shared_ninja_meshes_vertex_commands_6
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_6 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_6.inc"
    shared_ninja_meshes_chunk_models_6_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_6, shared_ninja_meshes_polygon_list_6)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_6 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_6.inc"
    shared_ninja_meshes_chunk_objects_6_fields_0(&shared_ninja_meshes_chunk_models_6, NULL, &shared_ninja_meshes_chunk_objects_5)
};
