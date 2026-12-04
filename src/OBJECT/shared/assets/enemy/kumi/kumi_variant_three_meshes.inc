#include "assets/stg06D/ninja_meshes.inc"
#include "assets/stg46D/ninja_meshes_part_02.inc"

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
extern Sint16 shared_kumi_third_variant_assets_signed_halfwords_1[167];
extern CnkNormalStream17 shared_ninja_meshes_vertex_commands_9;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_9;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_8;
extern Sint16 shared_kumi_third_variant_assets_signed_halfwords_2[649];
extern CnkNormalStream83 shared_ninja_meshes_vertex_commands_10;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_10;

Sint16 shared_kumi_third_variant_assets_signed_halfwords_1[167] = {
ASSET_shared_kumi_third_variant_assets_signed_halfwords_1
};

CnkNormalStream17 shared_ninja_meshes_vertex_commands_9 = {
ASSET_shared_ninja_meshes_vertex_commands_9
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_9 = {
#include "assets/stg46D/shared_ninja_meshes_chunk_models_9.inc"
    shared_ninja_meshes_chunk_models_9_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_9, shared_kumi_third_variant_assets_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_8 = {
#include "assets/stg46D/shared_ninja_meshes_chunk_objects_8.inc"
    shared_ninja_meshes_chunk_objects_8_fields_0(&shared_ninja_meshes_chunk_models_9, NULL, NULL)
};

Sint16 shared_kumi_third_variant_assets_signed_halfwords_2[649] = {
ASSET_shared_kumi_third_variant_assets_signed_halfwords_2
};

CnkNormalStream83 shared_ninja_meshes_vertex_commands_10 = {
ASSET_shared_ninja_meshes_vertex_commands_10
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_10 = {
#include "assets/stg46D/shared_ninja_meshes_chunk_models_10.inc"
    shared_ninja_meshes_chunk_models_10_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_10, shared_kumi_third_variant_assets_signed_halfwords_2)
};
