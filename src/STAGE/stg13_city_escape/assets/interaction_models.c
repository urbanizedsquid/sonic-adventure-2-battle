#include "assets/stg13D/interaction_models.inc"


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
#include "samt/sonic/task.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern char city_escape_sikake_22_64_label_4[13];
extern char city_escape_sikake_26_64_label_2[13];
extern char city_escape_sikake_27_64_label_2[13];
extern char city_escape_sikake_28_64_label_2[13];
extern NJS_TEXNAME city_escape_interaction_models_texture_names[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 city_escape_interaction_models_vertex_arrays_1_components[128];
extern NJS_VECTOR city_escape_interaction_models_vertex_arrays_2_components[128];
extern NJS_TEX city_escape_interaction_models_vertex_arrays_3_components[268];
extern GJS_ARRAY city_escape_interaction_models_vertex_arrays[4];
extern GJS_MATERIAL city_escape_interaction_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL city_escape_interaction_models_geometry_meshes_2_materials[1];
extern GJS_MATERIAL city_escape_interaction_models_geometry_meshes_3_materials[1];
extern GJS_MATERIAL city_escape_interaction_models_geometry_meshes_4_materials[2];
extern GJS_MATERIAL city_escape_interaction_models_geometry_meshes_5_materials[1];
extern Uint8 city_escape_interaction_models_geometry_meshes_1_display_list[224];
extern Uint8 city_escape_interaction_models_geometry_meshes_2_display_list[448];
extern Uint8 city_escape_interaction_models_geometry_meshes_3_display_list[160];
extern Uint8 city_escape_interaction_models_geometry_meshes_4_display_list[320];
extern Uint8 city_escape_interaction_models_geometry_meshes_5_display_list[96];
extern GJS_MESHSET city_escape_interaction_models_geometry_meshes[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL city_escape_interaction_models_ninja_materials[1];
extern Sint16 city_escape_interaction_models_model_meshes_1_indices[136];
extern NJS_MESHSET_GC24 city_escape_interaction_models_model_meshes[1];
extern NJS_POINT3 city_escape_interaction_models_model_points[56];
extern NJS_VECTOR city_escape_interaction_models_model_normals[56];
extern NJS_MODEL city_escape_interaction_models_model;
#include <common/stage_interaction_assets.h>

char city_escape_sikake_22_64_label_4[13] __attribute__((aligned(4))) = "sikake_22_64";

char city_escape_sikake_26_64_label_2[13] __attribute__((aligned(4))) = "sikake_26_64";

char city_escape_sikake_27_64_label_2[13] __attribute__((aligned(4))) = "sikake_27_64";

char city_escape_sikake_28_64_label_2[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME city_escape_interaction_models_texture_names[4] = {
#include "assets/stg13D/city_escape_interaction_models_texture_names.inc"
    { city_escape_interaction_models_texture_names_fields_0(city_escape_sikake_22_64_label_4) },
    { city_escape_interaction_models_texture_names_fields_1(city_escape_sikake_26_64_label_2) },
    { city_escape_interaction_models_texture_names_fields_2(city_escape_sikake_27_64_label_2) },
    { city_escape_interaction_models_texture_names_fields_3(city_escape_sikake_28_64_label_2) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg13D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(city_escape_interaction_models_texture_names)
};

NJS_POINT3 city_escape_interaction_models_vertex_arrays_1_components[128] = {
ASSET_city_escape_interaction_models_vertex_arrays_1_components
};

NJS_VECTOR city_escape_interaction_models_vertex_arrays_2_components[128] = {
ASSET_city_escape_interaction_models_vertex_arrays_2_components
};

NJS_TEX city_escape_interaction_models_vertex_arrays_3_components[268] = {
ASSET_city_escape_interaction_models_vertex_arrays_3_components
};

GJS_ARRAY city_escape_interaction_models_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_interaction_models_vertex_arrays.inc"
    { city_escape_interaction_models_vertex_arrays_fields_0(city_escape_interaction_models_vertex_arrays_1_components) },
    { city_escape_interaction_models_vertex_arrays_fields_1(city_escape_interaction_models_vertex_arrays_2_components) },
    { city_escape_interaction_models_vertex_arrays_fields_2(city_escape_interaction_models_vertex_arrays_3_components) },
    { city_escape_interaction_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_interaction_models_geometry_meshes_1_materials[10] = {
ASSET_city_escape_interaction_models_geometry_meshes_1_materials
};

GJS_MATERIAL city_escape_interaction_models_geometry_meshes_2_materials[1] = {
ASSET_city_escape_interaction_models_geometry_meshes_2_materials
};

GJS_MATERIAL city_escape_interaction_models_geometry_meshes_3_materials[1] = {
ASSET_city_escape_interaction_models_geometry_meshes_3_materials
};

GJS_MATERIAL city_escape_interaction_models_geometry_meshes_4_materials[2] = {
ASSET_city_escape_interaction_models_geometry_meshes_4_materials
};

GJS_MATERIAL city_escape_interaction_models_geometry_meshes_5_materials[1] = {
ASSET_city_escape_interaction_models_geometry_meshes_5_materials
};

Uint8 city_escape_interaction_models_geometry_meshes_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_city_escape_interaction_models_geometry_meshes_1_display_list
};

Uint8 city_escape_interaction_models_geometry_meshes_2_display_list[448] __attribute__((aligned(32))) = {
ASSET_city_escape_interaction_models_geometry_meshes_2_display_list
};

Uint8 city_escape_interaction_models_geometry_meshes_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_city_escape_interaction_models_geometry_meshes_3_display_list
};

Uint8 city_escape_interaction_models_geometry_meshes_4_display_list[320] __attribute__((aligned(32))) = {
ASSET_city_escape_interaction_models_geometry_meshes_4_display_list
};

Uint8 city_escape_interaction_models_geometry_meshes_5_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_interaction_models_geometry_meshes_5_display_list
};

GJS_MESHSET city_escape_interaction_models_geometry_meshes[5] = {
#include "assets/stg13D/city_escape_interaction_models_geometry_meshes.inc"
    { city_escape_interaction_models_geometry_meshes_fields_0(city_escape_interaction_models_geometry_meshes_1_materials, city_escape_interaction_models_geometry_meshes_1_display_list) },
    { city_escape_interaction_models_geometry_meshes_fields_1(city_escape_interaction_models_geometry_meshes_2_materials, city_escape_interaction_models_geometry_meshes_2_display_list) },
    { city_escape_interaction_models_geometry_meshes_fields_2(city_escape_interaction_models_geometry_meshes_3_materials, city_escape_interaction_models_geometry_meshes_3_display_list) },
    { city_escape_interaction_models_geometry_meshes_fields_3(city_escape_interaction_models_geometry_meshes_4_materials, city_escape_interaction_models_geometry_meshes_4_display_list) },
    { city_escape_interaction_models_geometry_meshes_fields_4(city_escape_interaction_models_geometry_meshes_5_materials, city_escape_interaction_models_geometry_meshes_5_display_list) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg13D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(city_escape_interaction_models_vertex_arrays, NULL, city_escape_interaction_models_geometry_meshes, NULL)
};

NJS_MATERIAL city_escape_interaction_models_ninja_materials[1] = {
ASSET_city_escape_interaction_models_ninja_materials
};

Sint16 city_escape_interaction_models_model_meshes_1_indices[136] = {
ASSET_city_escape_interaction_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 city_escape_interaction_models_model_meshes[1] = {
#include "assets/stg13D/city_escape_interaction_models_model_meshes.inc"
    { city_escape_interaction_models_model_meshes_fields_0(city_escape_interaction_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 city_escape_interaction_models_model_points[56] = {
ASSET_city_escape_interaction_models_model_points
};

NJS_VECTOR city_escape_interaction_models_model_normals[56] = {
ASSET_city_escape_interaction_models_model_normals
};

NJS_MODEL city_escape_interaction_models_model = {
#include "assets/stg13D/city_escape_interaction_models_model.inc"
    city_escape_interaction_models_model_fields_0(city_escape_interaction_models_model_points, city_escape_interaction_models_model_normals, (NJS_MESHSET*)&city_escape_interaction_models_model_meshes, city_escape_interaction_models_ninja_materials)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg13D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&city_escape_interaction_models_model, NULL, NULL)
};

task *InteractionGCTaskSlots[8] = {NULL};

#include "samt/core.h"

#include "samt/sonic/task.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST InteractionGCTextures;

NJS_TEXLIST *city_escape_interaction_messages_texture_lists[2] = {
#include "assets/stg13D/city_escape_interaction_messages_texture_lists.inc"
    city_escape_interaction_messages_texture_lists_fields_0(&InteractionGCTextures),
};

char InteractionGCUnsupportedMessage[24] __attribute__((aligned(4))) =
    "\x90\x81\x82\xa2\x82\xc4\x82\xa2\x82\xdc\x82\xb7\x81\x69\x96\xa2"
    "\x91\xce\x89\x9e\x81\x6a";

char InteractionGCUnavailableMessage[40] __attribute__((aligned(4))) =
    "\x90\x81\x82\xaf\x82\xdc\x82\xb9\x82\xf1\x81\x69\x83\x81\x83\x62"
    "\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8\x82\xdc\x82\xb9"
    "\x82\xf1\x81\x6a";

char InteractionGCRepeatMessage[48] __attribute__((aligned(4))) =
    "\x82\xa2\x82\xbf\x82\xc7\x82\xbe\x82\xaf\x82\xc5\x82\xb7\x81\x69"
    "\x83\x81\x83\x62\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8"
    "\x82\xdc\x82\xb9\x82\xf1\x81\x6a";

#include "assets/stg13D/upgrade_item_model.inc"

#include "OBJECT/chunk_geometry.h"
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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80)==1932)?1:-1];
extern char city_escape_sikake_22_64_label_5[13];
extern NJS_TEXNAME city_escape_upgrade_item_model_texture_names_1[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 city_escape_upgrade_item_model_signed_halfwords_1[664];
extern CnkNormalStream80 city_escape_upgrade_item_model_vertex_commands;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;

char city_escape_sikake_22_64_label_5[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME city_escape_upgrade_item_model_texture_names_1[1] = {
#include "assets/stg13D/city_escape_upgrade_item_model_texture_names_1.inc"
    { city_escape_upgrade_item_model_texture_names_1_fields_0(city_escape_sikake_22_64_label_5) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg13D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(city_escape_upgrade_item_model_texture_names_1)
};

Sint16 city_escape_upgrade_item_model_signed_halfwords_1[664] = {
ASSET_city_escape_upgrade_item_model_signed_halfwords_1
};

CnkNormalStream80 city_escape_upgrade_item_model_vertex_commands = {
ASSET_city_escape_upgrade_item_model_vertex_commands
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg13D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&city_escape_upgrade_item_model_vertex_commands, city_escape_upgrade_item_model_signed_halfwords_1)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30)==732)?1:-1];
extern char city_escape_sikake_24_64_label_2[13];
extern NJS_TEXNAME city_escape_upgrade_item_model_texture_names_2[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 city_escape_upgrade_item_model_signed_halfwords_2[26];
extern CnkNormalStream4 city_escape_upgrade_secondary_models_vertex_commands_1;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char city_escape_sikake_23_64_label_2[13];
extern NJS_TEXNAME city_escape_upgrade_item_model_texture_names_3[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 city_escape_upgrade_item_model_signed_halfwords_3[110];
extern CnkNormalStream30 city_escape_upgrade_secondary_models_vertex_commands_2;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

char city_escape_sikake_24_64_label_2[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME city_escape_upgrade_item_model_texture_names_2[1] = {
#include "assets/stg13D/city_escape_upgrade_item_model_texture_names_2.inc"
    { city_escape_upgrade_item_model_texture_names_2_fields_0(city_escape_sikake_24_64_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg13D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(city_escape_upgrade_item_model_texture_names_2)
};

Sint16 city_escape_upgrade_item_model_signed_halfwords_2[26] = {
ASSET_city_escape_upgrade_item_model_signed_halfwords_2
};

CnkNormalStream4 city_escape_upgrade_secondary_models_vertex_commands_1 = {
ASSET_city_escape_upgrade_secondary_models_vertex_commands_1
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg13D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&city_escape_upgrade_secondary_models_vertex_commands_1, city_escape_upgrade_item_model_signed_halfwords_2)
};

char city_escape_sikake_23_64_label_2[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME city_escape_upgrade_item_model_texture_names_3[1] = {
#include "assets/stg13D/city_escape_upgrade_item_model_texture_names_3.inc"
    { city_escape_upgrade_item_model_texture_names_3_fields_0(city_escape_sikake_23_64_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg13D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(city_escape_upgrade_item_model_texture_names_3)
};

Sint16 city_escape_upgrade_item_model_signed_halfwords_3[110] = {
ASSET_city_escape_upgrade_item_model_signed_halfwords_3
};

CnkNormalStream30 city_escape_upgrade_secondary_models_vertex_commands_2 = {
ASSET_city_escape_upgrade_secondary_models_vertex_commands_2
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg13D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&city_escape_upgrade_secondary_models_vertex_commands_2, city_escape_upgrade_item_model_signed_halfwords_3)
};
