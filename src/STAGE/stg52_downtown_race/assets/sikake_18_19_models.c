#include "assets/stg52D/sikake_18_19_models.inc"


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
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26)==636)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22)==540)?1:-1];
extern char short_city_2p_sikake_18_19_models_sikake_18_128_name[14];
extern char short_city_2p_sikake_18_19_models_sikake_19_128_name[14];
extern NJS_TEXNAME short_city_2p_sikake_18_19_models_texture_names[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 downtown_race_wood_container_chunk_model_polygon_commands[86];
extern CnkNormalStream8 short_city_2p_sikake_18_19_models_vertex_commands_01;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 short_city_2p_sikake_18_19_models_points[8];
extern NJS_VECTOR short_city_2p_sikake_18_19_models_vectors[8];
extern NJS_TEX short_city_2p_sikake_18_19_models_texcoords[20];
extern GJS_ARRAY short_city_2p_sikake_18_19_models_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_sikake_18_19_models_ginja_materials_01[10];
extern GJS_MATERIAL short_city_2p_sikake_18_19_models_ginja_materials_02[1];
extern Uint8 short_city_2p_sikake_18_19_models_byte_stream_01[32];
extern Uint8 short_city_2p_sikake_18_19_models_byte_stream_02[96];
extern GJS_MESHSET short_city_2p_sikake_18_19_models_mesh_sets[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME short_city_2p_sikake_18_19_models_01_texture_names[1];
extern NJS_TEXLIST short_city_2p_sikake_18_19_models_texture_list_01;
extern Sint16 short_city_2p_sikake_18_19_models_model_01_polygon_commands[216];
extern CnkNormalStream26 short_city_2p_sikake_18_19_models_vertex_commands_02;
extern NJS_CNK_MODEL short_city_2p_sikake_18_19_models_model_01;
extern NJS_TEXNAME short_city_2p_sikake_18_19_models_02_texture_names[1];
extern NJS_TEXLIST short_city_2p_sikake_18_19_models_texture_list_02;
extern Sint16 short_city_2p_sikake_18_19_models_model_02_polygon_commands[132];
extern CnkNormalStream16 short_city_2p_sikake_18_19_models_vertex_commands_03;
extern NJS_CNK_MODEL short_city_2p_sikake_18_19_models_model_02;
extern NJS_TEXNAME short_city_2p_sikake_18_19_models_03_texture_names[1];
extern NJS_TEXLIST short_city_2p_sikake_18_19_models_texture_list_03;
extern Sint16 short_city_2p_sikake_18_19_models_model_03_polygon_commands[198];
extern CnkNormalStream22 short_city_2p_sikake_18_19_models_vertex_commands_04;
extern NJS_CNK_MODEL short_city_2p_sikake_18_19_models_model_03;

char short_city_2p_sikake_18_19_models_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char short_city_2p_sikake_18_19_models_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME short_city_2p_sikake_18_19_models_texture_names[2] = {
#include "assets/stg52D/short_city_2p_sikake_18_19_models_texture_names.inc"
    { short_city_2p_sikake_18_19_models_texture_names_fields_0(short_city_2p_sikake_18_19_models_sikake_18_128_name) },
    { short_city_2p_sikake_18_19_models_texture_names_fields_1(short_city_2p_sikake_18_19_models_sikake_19_128_name) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/stg52D/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(short_city_2p_sikake_18_19_models_texture_names)
};

Sint16 downtown_race_wood_container_chunk_model_polygon_commands[86] = {
ASSET_lbl_52_data_182BC0
};

CnkNormalStream8 short_city_2p_sikake_18_19_models_vertex_commands_01 = {
ASSET_short_city_2p_sikake_18_19_models_vertex_commands_01
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/stg52D/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&short_city_2p_sikake_18_19_models_vertex_commands_01, downtown_race_wood_container_chunk_model_polygon_commands)
};

NJS_POINT3 short_city_2p_sikake_18_19_models_points[8] = {
ASSET_short_city_2p_sikake_18_19_models_points
};

NJS_VECTOR short_city_2p_sikake_18_19_models_vectors[8] = {
ASSET_short_city_2p_sikake_18_19_models_vectors
};

NJS_TEX short_city_2p_sikake_18_19_models_texcoords[20] = {
ASSET_short_city_2p_sikake_18_19_models_texcoords
};

GJS_ARRAY short_city_2p_sikake_18_19_models_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_sikake_18_19_models_vertex_arrays.inc"
    { short_city_2p_sikake_18_19_models_vertex_arrays_fields_0(short_city_2p_sikake_18_19_models_points) },
    { short_city_2p_sikake_18_19_models_vertex_arrays_fields_1(short_city_2p_sikake_18_19_models_vectors) },
    { short_city_2p_sikake_18_19_models_vertex_arrays_fields_2(short_city_2p_sikake_18_19_models_texcoords) },
    { short_city_2p_sikake_18_19_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_sikake_18_19_models_ginja_materials_01[10] = {
ASSET_short_city_2p_sikake_18_19_models_ginja_materials_01
};

GJS_MATERIAL short_city_2p_sikake_18_19_models_ginja_materials_02[1] = {
ASSET_short_city_2p_sikake_18_19_models_ginja_materials_02
};

Uint8 short_city_2p_sikake_18_19_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_sikake_18_19_models_byte_stream_01
};

Uint8 short_city_2p_sikake_18_19_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_sikake_18_19_models_byte_stream_02
};

GJS_MESHSET short_city_2p_sikake_18_19_models_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_sikake_18_19_models_mesh_sets.inc"
    { short_city_2p_sikake_18_19_models_mesh_sets_fields_0(short_city_2p_sikake_18_19_models_ginja_materials_01, short_city_2p_sikake_18_19_models_byte_stream_01) },
    { short_city_2p_sikake_18_19_models_mesh_sets_fields_1(short_city_2p_sikake_18_19_models_ginja_materials_02, short_city_2p_sikake_18_19_models_byte_stream_02) },
};

GJS_MODEL wood_container_model = {
#include "assets/stg52D/wood_container_model.inc"
    wood_container_model_fields_0(short_city_2p_sikake_18_19_models_vertex_arrays, NULL, short_city_2p_sikake_18_19_models_mesh_sets, NULL)
};

NJS_TEXNAME short_city_2p_sikake_18_19_models_01_texture_names[1] = {
#include "assets/stg52D/short_city_2p_sikake_18_19_models_01_texture_names.inc"
    { short_city_2p_sikake_18_19_models_01_texture_names_fields_0(short_city_2p_sikake_18_19_models_sikake_18_128_name) },
};

NJS_TEXLIST short_city_2p_sikake_18_19_models_texture_list_01 = {
#include "assets/stg52D/short_city_2p_sikake_18_19_models_texture_list_01.inc"
    short_city_2p_sikake_18_19_models_texture_list_01_fields_0(short_city_2p_sikake_18_19_models_01_texture_names)
};

Sint16 short_city_2p_sikake_18_19_models_model_01_polygon_commands[216] = {
ASSET_short_city_2p_sikake_18_19_models_model_01_polygon_commands
};

CnkNormalStream26 short_city_2p_sikake_18_19_models_vertex_commands_02 = {
ASSET_short_city_2p_sikake_18_19_models_vertex_commands_02
};

NJS_CNK_MODEL short_city_2p_sikake_18_19_models_model_01 = {
#include "assets/stg52D/short_city_2p_sikake_18_19_models_model_01.inc"
    short_city_2p_sikake_18_19_models_model_01_fields_0((Sint32*)&short_city_2p_sikake_18_19_models_vertex_commands_02, short_city_2p_sikake_18_19_models_model_01_polygon_commands)
};

NJS_TEXNAME short_city_2p_sikake_18_19_models_02_texture_names[1] = {
#include "assets/stg52D/short_city_2p_sikake_18_19_models_02_texture_names.inc"
    { short_city_2p_sikake_18_19_models_02_texture_names_fields_0(short_city_2p_sikake_18_19_models_sikake_18_128_name) },
};

NJS_TEXLIST short_city_2p_sikake_18_19_models_texture_list_02 = {
#include "assets/stg52D/short_city_2p_sikake_18_19_models_texture_list_02.inc"
    short_city_2p_sikake_18_19_models_texture_list_02_fields_0(short_city_2p_sikake_18_19_models_02_texture_names)
};

Sint16 short_city_2p_sikake_18_19_models_model_02_polygon_commands[132] = {
ASSET_short_city_2p_sikake_18_19_models_model_02_polygon_commands
};

CnkNormalStream16 short_city_2p_sikake_18_19_models_vertex_commands_03 = {
ASSET_short_city_2p_sikake_18_19_models_vertex_commands_03
};

NJS_CNK_MODEL short_city_2p_sikake_18_19_models_model_02 = {
#include "assets/stg52D/short_city_2p_sikake_18_19_models_model_02.inc"
    short_city_2p_sikake_18_19_models_model_02_fields_0((Sint32*)&short_city_2p_sikake_18_19_models_vertex_commands_03, short_city_2p_sikake_18_19_models_model_02_polygon_commands)
};

NJS_TEXNAME short_city_2p_sikake_18_19_models_03_texture_names[1] = {
#include "assets/stg52D/short_city_2p_sikake_18_19_models_03_texture_names.inc"
    { short_city_2p_sikake_18_19_models_03_texture_names_fields_0(short_city_2p_sikake_18_19_models_sikake_18_128_name) },
};

NJS_TEXLIST short_city_2p_sikake_18_19_models_texture_list_03 = {
#include "assets/stg52D/short_city_2p_sikake_18_19_models_texture_list_03.inc"
    short_city_2p_sikake_18_19_models_texture_list_03_fields_0(short_city_2p_sikake_18_19_models_03_texture_names)
};

Sint16 short_city_2p_sikake_18_19_models_model_03_polygon_commands[198] = {
ASSET_short_city_2p_sikake_18_19_models_model_03_polygon_commands
};

CnkNormalStream22 short_city_2p_sikake_18_19_models_vertex_commands_04 = {
ASSET_short_city_2p_sikake_18_19_models_vertex_commands_04
};

NJS_CNK_MODEL short_city_2p_sikake_18_19_models_model_03 = {
#include "assets/stg52D/short_city_2p_sikake_18_19_models_model_03.inc"
    short_city_2p_sikake_18_19_models_model_03_fields_0((Sint32*)&short_city_2p_sikake_18_19_models_vertex_commands_04, short_city_2p_sikake_18_19_models_model_03_polygon_commands)
};


#include "assets/stg30D/breakable_container_resource_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"

#include "common/wood_container.h"

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST short_city_2p_sikake_18_19_models_texture_list_01;
extern NJS_TEXLIST short_city_2p_sikake_18_19_models_texture_list_02;
extern NJS_TEXLIST short_city_2p_sikake_18_19_models_texture_list_03;
extern NJS_CNK_MODEL short_city_2p_sikake_18_19_models_model_01;
extern NJS_CNK_MODEL short_city_2p_sikake_18_19_models_model_02;
extern NJS_CNK_MODEL short_city_2p_sikake_18_19_models_model_03;

NJS_TEXLIST *stg52_short_city_2p_barrier_and_board_textures_texture_list_table_02_pointer_table_02[5] = {
#include "assets/stg30D/FinalRushBreakableContainerResourceTextureListPointers.inc"
    FinalRushBreakableContainerResourceTextureListPointers_fields_0(&wood_container_texture_list, &short_city_2p_sikake_18_19_models_texture_list_01, &short_city_2p_sikake_18_19_models_texture_list_02, &short_city_2p_sikake_18_19_models_texture_list_03),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg30D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&short_city_2p_sikake_18_19_models_texture_list_01, &short_city_2p_sikake_18_19_models_model_01) },
    { wood_container_resource_descriptor_fields_1(&short_city_2p_sikake_18_19_models_texture_list_02, &short_city_2p_sikake_18_19_models_model_02) },
    { wood_container_resource_descriptor_fields_2(&short_city_2p_sikake_18_19_models_texture_list_03, &short_city_2p_sikake_18_19_models_model_03) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg30D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&short_city_2p_sikake_18_19_models_texture_list_01, NULL) },
    { wood_container_word_values_fields_2(&short_city_2p_sikake_18_19_models_texture_list_02, NULL) },
    { wood_container_word_values_fields_3(&short_city_2p_sikake_18_19_models_texture_list_03, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";

#include "assets/stg52D/placement_target_mode.inc"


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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkNormalStream72[(sizeof(CnkNormalStream72)==1740)?1:-1];
typedef char CheckSize_CnkDiffuseStream60[(sizeof(CnkDiffuseStream60)==972)?1:-1];
extern char short_city_2p_placement_target_models_sikake_02_128_name[14];
extern char short_city_2p_placement_target_models_sikake_51_64_name[13];
extern NJS_TEXNAME short_city_2p_placement_target_models_texture_names_01[2];
#include <common/placement_target_assets.h>
extern Sint16 short_city_2p_placement_target_models_model_polygon_commands[336];
extern CnkNormalStream72 short_city_2p_placement_target_models_vertex_commands_01;
extern NJS_CNK_MODEL short_city_2p_placement_target_models_model;
#include <common/placement_target_assets.h>
extern char short_city_2p_placement_target_models_sikake_52_32_name[13];
extern NJS_TEXNAME short_city_2p_placement_target_models_texture_names[1];
extern NJS_TEXLIST short_city_2p_placement_target_models_texture_list;
extern NJS_TEXNAME short_city_2p_placement_target_models_texture_names_02[1];

extern Sint16 downtown_race_placement_target_accent_model_polygons[264];
extern CnkDiffuseStream60 short_city_2p_placement_target_models_vertex_commands_02;

extern NJS_TEXNAME short_city_2p_placement_target_models_texture_names_03[1];

char short_city_2p_placement_target_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char short_city_2p_placement_target_models_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME short_city_2p_placement_target_models_texture_names_01[2] = {
#include "assets/stg52D/short_city_2p_placement_target_models_texture_names_01.inc"
    { short_city_2p_placement_target_models_texture_names_01_fields_0(short_city_2p_placement_target_models_sikake_02_128_name) },
    { short_city_2p_placement_target_models_texture_names_01_fields_1(short_city_2p_placement_target_models_sikake_51_64_name) },
};

NJS_TEXLIST PlacementTargetBaseTextures = {
#include "assets/stg52D/PlacementTargetBaseTextures.inc"
    PlacementTargetBaseTextures_fields_0(short_city_2p_placement_target_models_texture_names_01)
};

Sint16 short_city_2p_placement_target_models_model_polygon_commands[336] = {
ASSET_short_city_2p_placement_target_models_model_polygon_commands
};

CnkNormalStream72 short_city_2p_placement_target_models_vertex_commands_01 = {
ASSET_short_city_2p_placement_target_models_vertex_commands_01
};

NJS_CNK_MODEL short_city_2p_placement_target_models_model = {
#include "assets/stg52D/short_city_2p_placement_target_models_model.inc"
    short_city_2p_placement_target_models_model_fields_0((Sint32*)&short_city_2p_placement_target_models_vertex_commands_01, short_city_2p_placement_target_models_model_polygon_commands)
};

NJS_CNK_OBJECT PlacementTargetChunkObject = {
#include "assets/stg52D/PlacementTargetChunkObject.inc"
    PlacementTargetChunkObject_fields_0(&short_city_2p_placement_target_models_model, NULL, NULL)
};

char short_city_2p_placement_target_models_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME short_city_2p_placement_target_models_texture_names[1] = {
#include "assets/stg52D/short_city_2p_placement_target_models_texture_names.inc"
    { short_city_2p_placement_target_models_texture_names_fields_0(short_city_2p_placement_target_models_sikake_52_32_name) },
};

NJS_TEXLIST short_city_2p_placement_target_models_texture_list = {
#include "assets/stg52D/short_city_2p_placement_target_models_texture_list.inc"
    short_city_2p_placement_target_models_texture_list_fields_0(short_city_2p_placement_target_models_texture_names)
};

NJS_TEXNAME short_city_2p_placement_target_models_texture_names_02[1] = {
#include "assets/stg52D/short_city_2p_placement_target_models_texture_names_02.inc"
    { short_city_2p_placement_target_models_texture_names_02_fields_0(short_city_2p_placement_target_models_sikake_02_128_name) },
};

NJS_TEXLIST PlacementTargetAccentTextures = {
#include "assets/stg52D/PlacementTargetAccentTextures.inc"
    PlacementTargetAccentTextures_fields_0(short_city_2p_placement_target_models_texture_names_02)
};

Sint16 downtown_race_placement_target_accent_model_polygons[264] = {
ASSET_lbl_52_data_184594
};

CnkDiffuseStream60 short_city_2p_placement_target_models_vertex_commands_02 = {
ASSET_short_city_2p_placement_target_models_vertex_commands_02
};

NJS_CNK_MODEL PlacementTargetAccentModel = {
#include "assets/stg52D/PlacementTargetAccentModel.inc"
    PlacementTargetAccentModel_fields_0((Sint32*)&short_city_2p_placement_target_models_vertex_commands_02, downtown_race_placement_target_accent_model_polygons)
};

NJS_TEXNAME short_city_2p_placement_target_models_texture_names_03[1] = {
#include "assets/stg52D/short_city_2p_placement_target_models_texture_names_03.inc"
    { short_city_2p_placement_target_models_texture_names_03_fields_0(short_city_2p_placement_target_models_sikake_52_32_name) },
};

NJS_TEXLIST PlacementTargetFlareTextures = {
#include "assets/stg52D/PlacementTargetFlareTextures.inc"
    PlacementTargetFlareTextures_fields_0(short_city_2p_placement_target_models_texture_names_03)
};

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

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST short_city_2p_placement_target_models_texture_list;

NJS_TEXLIST* short_city_2p_placement_target_models_texture_list_table[5] = {
    &PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures,
    &short_city_2p_placement_target_models_texture_list, NULL,
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg52D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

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
