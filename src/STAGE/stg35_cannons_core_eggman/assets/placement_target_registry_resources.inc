/** Eggman's Cannon's Core breakable targets and the registry that linked stage objects consult. */
#define PLACEMENT_TARGET_USE_MODEL_RENDER_INFO
#include "assets/stg35D/placement_target_models.inc"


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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkNormalStream72[(sizeof(CnkNormalStream72) == 1740) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream60[(sizeof(CnkDiffuseStream60) == 972) ? 1 : -1];
extern char cannons_core_eggman_placement_target_models_sikake_02_128_name[14];
extern char cannons_core_eggman_placement_target_models_sikake_51_64_name[13];
extern NJS_TEXNAME cannons_core_eggman_placement_target_models_texture_names_01[2];
#include <common/placement_target.h>
extern Sint16 cannons_core_eggman_placement_target_models_model_polygon_commands[336];
extern CnkNormalStream72 cannons_core_eggman_placement_target_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_eggman_placement_target_models_model;

extern char cannons_core_eggman_placement_target_models_sikake_52_32_name[13];
extern NJS_TEXNAME cannons_core_eggman_placement_target_models_texture_names[1];
extern NJS_TEXLIST cannons_core_eggman_placement_target_models_texture_list;
extern NJS_TEXNAME cannons_core_eggman_placement_target_models_texture_names_03[1];

extern Sint16 cannons_core_eggman_placement_target_accent_model_polygons[264];
extern CnkDiffuseStream60 cannons_core_eggman_placement_target_models_vertex_commands_02;

extern NJS_TEXNAME cannons_core_eggman_placement_target_models_texture_names_04[1];

char cannons_core_eggman_placement_target_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cannons_core_eggman_placement_target_models_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME cannons_core_eggman_placement_target_models_texture_names_01[2] = { { cannons_core_eggman_placement_target_models_sikake_02_128_name, 0x0u, 0x0u }, { cannons_core_eggman_placement_target_models_sikake_51_64_name, 0x0u, 0x0u } };

NJS_TEXLIST PlacementTargetBaseTextures = {
#include "assets/stg35D/PlacementTargetBaseTextures.inc"
    PlacementTargetBaseTextures_fields_0(cannons_core_eggman_placement_target_models_texture_names_01)
};

Sint16 cannons_core_eggman_placement_target_models_model_polygon_commands[336] = {
ASSET_cannons_core_eggman_placement_target_models_model_polygon_commands
};

CnkNormalStream72 cannons_core_eggman_placement_target_models_vertex_commands_01 = {
ASSET_cannons_core_eggman_placement_target_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_eggman_placement_target_models_model = {
#include "assets/stg35D/cannons_core_eggman_placement_target_models_model.inc"
    cannons_core_eggman_placement_target_models_model_fields_0((Sint32*)&cannons_core_eggman_placement_target_models_vertex_commands_01, cannons_core_eggman_placement_target_models_model_polygon_commands)
};

NJS_CNK_OBJECT PlacementTargetChunkObject = {
#include "assets/stg35D/PlacementTargetChunkObject.inc"
    PlacementTargetChunkObject_fields_0(&cannons_core_eggman_placement_target_models_model, NULL, NULL)
};

char cannons_core_eggman_placement_target_models_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME cannons_core_eggman_placement_target_models_texture_names[1] = {
#include "assets/stg35D/cannons_core_eggman_placement_target_models_texture_names.inc"
    { cannons_core_eggman_placement_target_models_texture_names_fields_0(cannons_core_eggman_placement_target_models_sikake_52_32_name) },
};

NJS_TEXLIST cannons_core_eggman_placement_target_models_texture_list = {
#include "assets/stg35D/cannons_core_eggman_placement_target_models_texture_list.inc"
    cannons_core_eggman_placement_target_models_texture_list_fields_0(cannons_core_eggman_placement_target_models_texture_names)
};

NJS_TEXNAME cannons_core_eggman_placement_target_models_texture_names_03[1] = { { cannons_core_eggman_placement_target_models_sikake_02_128_name, 0x0u, 0x0u } };

NJS_TEXLIST PlacementTargetAccentTextures = {
#include "assets/stg35D/PlacementTargetAccentTextures.inc"
    PlacementTargetAccentTextures_fields_0(cannons_core_eggman_placement_target_models_texture_names_03)
};

Sint16 cannons_core_eggman_placement_target_accent_model_polygons[264] = {
ASSET_lbl_35_data_88054
};

CnkDiffuseStream60 cannons_core_eggman_placement_target_models_vertex_commands_02 = {
ASSET_cannons_core_eggman_placement_target_models_vertex_commands_02
};

NJS_CNK_MODEL PlacementTargetAccentModel = {
#include "assets/stg35D/PlacementTargetAccentModel.inc"
    PlacementTargetAccentModel_fields_0((Sint32*)&cannons_core_eggman_placement_target_models_vertex_commands_02, cannons_core_eggman_placement_target_accent_model_polygons)
};

NJS_TEXNAME cannons_core_eggman_placement_target_models_texture_names_04[1] = { { cannons_core_eggman_placement_target_models_sikake_52_32_name, 0x0u, 0x0u } };

NJS_TEXLIST PlacementTargetFlareTextures = {
#include "assets/stg35D/PlacementTargetFlareTextures.inc"
    PlacementTargetFlareTextures_fields_0(cannons_core_eggman_placement_target_models_texture_names_04)
};

#include <common/model_render_info.h>

NJS_TEXLIST *cannons_core_eggman_placement_target_models_texture_list_table[5] = {
    &PlacementTargetBaseTextures, &PlacementTargetFlareTextures,
    &PlacementTargetAccentTextures, &cannons_core_eggman_placement_target_models_texture_list, NULL,
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg35D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

#include "assets/stg35D/placement_target_registry.inc"
