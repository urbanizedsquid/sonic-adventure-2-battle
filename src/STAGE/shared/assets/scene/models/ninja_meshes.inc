#include "assets/stg23D/ninja_meshes_polygon_streams.inc"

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
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;
size_assert(CnkNormalStream83,2004);
extern Sint16 shared_ninja_meshes_polygon_list_7[167];
extern CnkNormalStream17 shared_ninja_meshes_vertex_commands_7;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_7;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_7;
extern Sint16 shared_ninja_meshes_polygon_list_8[649];
extern CnkNormalStream83 shared_ninja_meshes_vertex_commands_8;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_8;

Sint16 shared_ninja_meshes_polygon_list_7[167] = {
ASSET_shared_ninja_meshes_polygon_list_7
};

CnkNormalStream17 shared_ninja_meshes_vertex_commands_7 = {
ASSET_shared_ninja_meshes_vertex_commands_7
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_7 = {
#include "assets/stg13D/shared_ninja_meshes_chunk_models_7.inc"
    shared_ninja_meshes_chunk_models_7_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_7, shared_ninja_meshes_polygon_list_7)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_7 = {
#include "assets/stg13D/shared_ninja_meshes_chunk_objects_7.inc"
    shared_ninja_meshes_chunk_objects_7_fields_0(&shared_ninja_meshes_chunk_models_7, NULL, NULL)
};

Sint16 shared_ninja_meshes_polygon_list_8[649] = {
ASSET_shared_ninja_meshes_polygon_list_8
};

CnkNormalStream83 shared_ninja_meshes_vertex_commands_8 = {
ASSET_shared_ninja_meshes_vertex_commands_8
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_8 = {
#include "assets/stg13D/shared_ninja_meshes_chunk_models_8.inc"
    shared_ninja_meshes_chunk_models_8_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_8, shared_ninja_meshes_polygon_list_8)
};
