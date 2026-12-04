#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#define meteor_herd_placement_target_models_sikake_02_128_texture_name short_pyramid_2p_placement_target_models_sikake_02_128_name
#define meteor_herd_placement_target_models_sikake_51_64_texture_name short_pyramid_2p_placement_target_models_sikake_51_64_name
#define meteor_herd_placement_target_models_texture_names_01 short_pyramid_2p_placement_target_models_texture_names_01
#define meteor_herd_placement_target_models_model_polygon_commands short_pyramid_2p_placement_target_models_model_polygon_commands
#define meteor_herd_placement_target_models_vertex_commands_01 short_pyramid_2p_placement_target_models_vertex_commands_01
#define meteor_herd_placement_target_models_model short_pyramid_2p_placement_target_models_model
#define meteor_herd_placement_target_models_sikake_52_32_texture_name short_pyramid_2p_placement_target_models_sikake_52_32_name
#define meteor_herd_placement_target_models_texture_descriptors short_pyramid_2p_placement_target_models_texture_names
#define meteor_herd_placement_target_models_texture_list short_pyramid_2p_placement_target_models_texture_list
#define meteor_herd_placement_target_models_texture_names_03 short_pyramid_2p_placement_target_models_texture_names_02
#define meteor_herd_placement_target_accent_model_polygons pyramid_race_placement_target_accent_model_polygons
#define meteor_herd_placement_target_models_vertex_commands_02 short_pyramid_2p_placement_target_models_vertex_commands_02
#define meteor_herd_placement_target_models_texture_names_04 short_pyramid_2p_placement_target_models_texture_names_03
#define meteor_herd_placement_target_models_texture_names_01_fields_0 short_pyramid_2p_placement_target_models_texture_names_01_fields_0
#define meteor_herd_placement_target_models_texture_names_01_fields_1 short_pyramid_2p_placement_target_models_texture_names_01_fields_1
#define ASSET_meteor_herd_placement_target_models_model_polygon_commands ASSET_short_pyramid_2p_placement_target_models_model_polygon_commands
#define ASSET_meteor_herd_placement_target_models_vertex_commands_01 ASSET_short_pyramid_2p_placement_target_models_vertex_commands_01
#define meteor_herd_placement_target_models_model_fields_0 short_pyramid_2p_placement_target_models_model_fields_0
#define meteor_herd_placement_target_models_texture_descriptors_fields_0 short_pyramid_2p_placement_target_models_texture_names_fields_0
#define meteor_herd_placement_target_models_texture_list_fields_0 short_pyramid_2p_placement_target_models_texture_list_fields_0
#define meteor_herd_placement_target_models_texture_names_03_fields_0 short_pyramid_2p_placement_target_models_texture_names_02_fields_0
#define ASSET_lbl_32_data_676D4 ASSET_lbl_47_data_92D34
#define ASSET_meteor_herd_placement_target_models_vertex_commands_02 ASSET_short_pyramid_2p_placement_target_models_vertex_commands_02
#define meteor_herd_placement_target_models_texture_names_04_fields_0 short_pyramid_2p_placement_target_models_texture_names_03_fields_0
#endif

#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#include "assets/stg47D/placement_target_models.inc"
#else
#include "assets/stg32D/placement_target_models.inc"
#endif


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

#include "OBJECT/chunk_geometry.h"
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
extern char meteor_herd_placement_target_models_sikake_02_128_texture_name[14];
extern char meteor_herd_placement_target_models_sikake_51_64_texture_name[13];
extern NJS_TEXNAME meteor_herd_placement_target_models_texture_names_01[2];
#include <common/placement_target_assets.h>
extern Sint16 meteor_herd_placement_target_models_model_polygon_commands[336];
extern CnkNormalStream72 meteor_herd_placement_target_models_vertex_commands_01;
extern NJS_CNK_MODEL meteor_herd_placement_target_models_model;
#include <common/placement_target_assets.h>
extern char meteor_herd_placement_target_models_sikake_52_32_texture_name[13];
extern NJS_TEXNAME meteor_herd_placement_target_models_texture_descriptors[1];
extern NJS_TEXLIST meteor_herd_placement_target_models_texture_list;
extern NJS_TEXNAME meteor_herd_placement_target_models_texture_names_03[1];

extern Sint16 meteor_herd_placement_target_accent_model_polygons[264];
extern CnkDiffuseStream60 meteor_herd_placement_target_models_vertex_commands_02;

extern NJS_TEXNAME meteor_herd_placement_target_models_texture_names_04[1];

char meteor_herd_placement_target_models_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char meteor_herd_placement_target_models_sikake_51_64_texture_name[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME meteor_herd_placement_target_models_texture_names_01[2] = {
#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#include "assets/stg47D/short_pyramid_2p_placement_target_models_texture_names_01.inc"
#else
#include "assets/stg32D/meteor_herd_placement_target_models_texture_names_01.inc"
#endif
    { meteor_herd_placement_target_models_texture_names_01_fields_0(meteor_herd_placement_target_models_sikake_02_128_texture_name) },
    { meteor_herd_placement_target_models_texture_names_01_fields_1(meteor_herd_placement_target_models_sikake_51_64_texture_name) },
};

NJS_TEXLIST PlacementTargetBaseTextures = {
#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#include "assets/stg47D/PlacementTargetBaseTextures.inc"
#else
#include "assets/stg32D/PlacementTargetBaseTextures.inc"
#endif
    PlacementTargetBaseTextures_fields_0(meteor_herd_placement_target_models_texture_names_01)
};

Sint16 meteor_herd_placement_target_models_model_polygon_commands[336] = {
ASSET_meteor_herd_placement_target_models_model_polygon_commands
};

CnkNormalStream72 meteor_herd_placement_target_models_vertex_commands_01 = {
ASSET_meteor_herd_placement_target_models_vertex_commands_01
};

NJS_CNK_MODEL meteor_herd_placement_target_models_model = {
#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#include "assets/stg47D/short_pyramid_2p_placement_target_models_model.inc"
#else
#include "assets/stg32D/meteor_herd_placement_target_models_model.inc"
#endif
    meteor_herd_placement_target_models_model_fields_0((Sint32*)&meteor_herd_placement_target_models_vertex_commands_01, meteor_herd_placement_target_models_model_polygon_commands)
};

NJS_CNK_OBJECT PlacementTargetChunkObject = {
#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#include "assets/stg47D/PlacementTargetChunkObject.inc"
#else
#include "assets/stg32D/PlacementTargetChunkObject.inc"
#endif
    PlacementTargetChunkObject_fields_0(&meteor_herd_placement_target_models_model, NULL, NULL)
};

char meteor_herd_placement_target_models_sikake_52_32_texture_name[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME meteor_herd_placement_target_models_texture_descriptors[1] = {
#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#include "assets/stg47D/short_pyramid_2p_placement_target_models_texture_names.inc"
#else
#include "assets/stg32D/meteor_herd_placement_target_models_texture_descriptors.inc"
#endif
    { meteor_herd_placement_target_models_texture_descriptors_fields_0(meteor_herd_placement_target_models_sikake_52_32_texture_name) },
};

NJS_TEXLIST meteor_herd_placement_target_models_texture_list = {
#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#include "assets/stg47D/short_pyramid_2p_placement_target_models_texture_list.inc"
#else
#include "assets/stg32D/meteor_herd_placement_target_models_texture_list.inc"
#endif
    meteor_herd_placement_target_models_texture_list_fields_0(meteor_herd_placement_target_models_texture_descriptors)
};

NJS_TEXNAME meteor_herd_placement_target_models_texture_names_03[1] = {
#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#include "assets/stg47D/short_pyramid_2p_placement_target_models_texture_names_02.inc"
#else
#include "assets/stg32D/meteor_herd_placement_target_models_texture_names_03.inc"
#endif
    { meteor_herd_placement_target_models_texture_names_03_fields_0(meteor_herd_placement_target_models_sikake_02_128_texture_name) },
};

NJS_TEXLIST PlacementTargetAccentTextures = {
#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#include "assets/stg47D/PlacementTargetAccentTextures.inc"
#else
#include "assets/stg32D/PlacementTargetAccentTextures.inc"
#endif
    PlacementTargetAccentTextures_fields_0(meteor_herd_placement_target_models_texture_names_03)
};

Sint16 meteor_herd_placement_target_accent_model_polygons[264] = {
ASSET_lbl_32_data_676D4
};

CnkDiffuseStream60 meteor_herd_placement_target_models_vertex_commands_02 = {
ASSET_meteor_herd_placement_target_models_vertex_commands_02
};

NJS_CNK_MODEL PlacementTargetAccentModel = {
#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#include "assets/stg47D/PlacementTargetAccentModel.inc"
#else
#include "assets/stg32D/PlacementTargetAccentModel.inc"
#endif
    PlacementTargetAccentModel_fields_0((Sint32*)&meteor_herd_placement_target_models_vertex_commands_02, meteor_herd_placement_target_accent_model_polygons)
};

NJS_TEXNAME meteor_herd_placement_target_models_texture_names_04[1] = {
#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#include "assets/stg47D/short_pyramid_2p_placement_target_models_texture_names_03.inc"
#else
#include "assets/stg32D/meteor_herd_placement_target_models_texture_names_04.inc"
#endif
    { meteor_herd_placement_target_models_texture_names_04_fields_0(meteor_herd_placement_target_models_sikake_52_32_texture_name) },
};

NJS_TEXLIST PlacementTargetFlareTextures = {
#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#include "assets/stg47D/PlacementTargetFlareTextures.inc"
#else
#include "assets/stg32D/PlacementTargetFlareTextures.inc"
#endif
    PlacementTargetFlareTextures_fields_0(meteor_herd_placement_target_models_texture_names_04)
};

#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#undef meteor_herd_placement_target_models_sikake_02_128_texture_name
#undef meteor_herd_placement_target_models_sikake_51_64_texture_name
#undef meteor_herd_placement_target_models_texture_names_01
#undef meteor_herd_placement_target_models_model_polygon_commands
#undef meteor_herd_placement_target_models_vertex_commands_01
#undef meteor_herd_placement_target_models_model
#undef meteor_herd_placement_target_models_sikake_52_32_texture_name
#undef meteor_herd_placement_target_models_texture_descriptors
#undef meteor_herd_placement_target_models_texture_list
#undef meteor_herd_placement_target_models_texture_names_03
#undef meteor_herd_placement_target_accent_model_polygons
#undef meteor_herd_placement_target_models_vertex_commands_02
#undef meteor_herd_placement_target_models_texture_names_04
#undef meteor_herd_placement_target_models_texture_names_01_fields_0
#undef meteor_herd_placement_target_models_texture_names_01_fields_1
#undef ASSET_meteor_herd_placement_target_models_model_polygon_commands
#undef ASSET_meteor_herd_placement_target_models_vertex_commands_01
#undef meteor_herd_placement_target_models_model_fields_0
#undef meteor_herd_placement_target_models_texture_descriptors_fields_0
#undef meteor_herd_placement_target_models_texture_list_fields_0
#undef meteor_herd_placement_target_models_texture_names_03_fields_0
#undef ASSET_lbl_32_data_676D4
#undef ASSET_meteor_herd_placement_target_models_vertex_commands_02
#undef meteor_herd_placement_target_models_texture_names_04_fields_0
#endif

#if defined(PLACEMENT_TARGET_MODELS_PYRAMID_RACE)
#include "common/model_render_info.h"

NJS_TEXLIST *short_pyramid_2p_placement_target_models_texture_list_table[5] = {
#include "assets/stg47D/short_pyramid_2p_placement_target_models_texture_list_table.inc"
    short_pyramid_2p_placement_target_models_texture_list_table_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &short_pyramid_2p_placement_target_models_texture_list),
};
ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg47D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};


#define PLACEMENT_TARGET_USE_MODEL_RENDER_INFO
#include "common/placement_target.h"

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_POINT3 PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};
f32 PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;
f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;
#else
NJS_TEXLIST *meteor_herd_placement_target_models_texture_list_table[5] = {
#include "assets/stg32D/meteor_herd_placement_target_models_texture_list_table.inc"
    meteor_herd_placement_target_models_texture_list_table_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &meteor_herd_placement_target_models_texture_list),
};

#include "src/OBJECT/shared/assets/terrain/placement/placement_target_settings.inc"
#endif
