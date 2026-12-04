#include "assets/stg58D/placement_target_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[72];
    Uint32 end;
} CnkNormalStream72;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
typedef char CheckSize_CnkNormalStream72[(sizeof(CnkNormalStream72)==1740)?1:-1];
typedef char CheckSize_CnkDiffuseStream60[(sizeof(CnkDiffuseStream60)==972)?1:-1];
extern char shared_placement_target_models_archive_name_sikake_02_128[14];
extern char shared_placement_target_models_archive_name_sikake_51_64[13];
extern NJS_TEXNAME shared_placement_target_models_texture_names_5[2];
extern NJS_TEXLIST PlacementTargetBaseTextures;
extern Sint16 shared_placement_target_models_polygon_list_2[336];
extern CnkNormalStream72 shared_placement_target_models_vertex_commands_3;
extern NJS_CNK_MODEL shared_placement_target_models_chunk_models_2;
extern NJS_CNK_OBJECT PlacementTargetChunkObject;
extern char shared_placement_target_models_archive_name_sikake_52_32[13];
extern NJS_TEXNAME shared_placement_target_models_texture_names_6[1];
extern NJS_TEXLIST shared_placement_target_models_texture_lists_2;
extern NJS_TEXNAME shared_placement_target_models_texture_names_7[1];
extern NJS_TEXLIST PlacementTargetAccentTextures;
extern Sint16 shared_placement_target_models_signed_halfwords_4[264];
extern CnkDiffuseStream60 shared_placement_target_models_vertex_commands_4;
extern NJS_CNK_MODEL PlacementTargetAccentModel;
extern NJS_TEXNAME shared_placement_target_models_texture_names_8[1];
extern NJS_TEXLIST PlacementTargetFlareTextures;

char shared_placement_target_models_archive_name_sikake_02_128[14] __attribute__((aligned(4))) = "sikake_02_128";

char shared_placement_target_models_archive_name_sikake_51_64[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME shared_placement_target_models_texture_names_5[2] = { { shared_placement_target_models_archive_name_sikake_02_128, 0x0u, 0x0u }, { shared_placement_target_models_archive_name_sikake_51_64, 0x0u, 0x0u } };

NJS_TEXLIST PlacementTargetBaseTextures = { shared_placement_target_models_texture_names_5, 2 };

Sint16 shared_placement_target_models_polygon_list_2[336] = {
ASSET_shared_placement_target_models_polygon_list_2
};

CnkNormalStream72 shared_placement_target_models_vertex_commands_3 = {
ASSET_shared_placement_target_models_vertex_commands_3
};

NJS_CNK_MODEL shared_placement_target_models_chunk_models_2 = {
#include "assets/stg58D/shared_placement_target_models_chunk_models_2.inc"
    shared_placement_target_models_chunk_models_2_fields_0((Sint32*)&shared_placement_target_models_vertex_commands_3, shared_placement_target_models_polygon_list_2)
};

NJS_CNK_OBJECT PlacementTargetChunkObject = {
#include "assets/stg58D/PlacementTargetChunkObject.inc"
    PlacementTargetChunkObject_fields_0(&shared_placement_target_models_chunk_models_2, NULL, NULL)
};

char shared_placement_target_models_archive_name_sikake_52_32[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME shared_placement_target_models_texture_names_6[1] = { { shared_placement_target_models_archive_name_sikake_52_32, 0x0u, 0x0u } };

NJS_TEXLIST shared_placement_target_models_texture_lists_2 = { shared_placement_target_models_texture_names_6, 1 };

NJS_TEXNAME shared_placement_target_models_texture_names_7[1] = { { shared_placement_target_models_archive_name_sikake_02_128, 0x0u, 0x0u } };

NJS_TEXLIST PlacementTargetAccentTextures = { shared_placement_target_models_texture_names_7, 1 };

Sint16 shared_placement_target_models_signed_halfwords_4[264] = {
ASSET_shared_placement_target_models_signed_halfwords_4
};

CnkDiffuseStream60 shared_placement_target_models_vertex_commands_4 = {
ASSET_shared_placement_target_models_vertex_commands_4
};

NJS_CNK_MODEL PlacementTargetAccentModel = {
#include "assets/stg58D/PlacementTargetAccentModel.inc"
    PlacementTargetAccentModel_fields_0((Sint32*)&shared_placement_target_models_vertex_commands_4, shared_placement_target_models_signed_halfwords_4)
};

NJS_TEXNAME shared_placement_target_models_texture_names_8[1] = { { shared_placement_target_models_archive_name_sikake_52_32, 0x0u, 0x0u } };

NJS_TEXLIST PlacementTargetFlareTextures = { shared_placement_target_models_texture_names_8, 1 };
