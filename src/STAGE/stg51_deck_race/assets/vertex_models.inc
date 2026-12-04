#include "assets/stg51D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char short_deck_2p_vertex_models_sikake_22_64_name[13];
extern char short_deck_2p_vertex_models_sikake_26_64_name[13];
extern char short_deck_2p_vertex_models_sikake_27_64_name[13];
extern char short_deck_2p_vertex_models_sikake_28_64_name[13];
extern NJS_TEXNAME short_deck_2p_vertex_models_texture_names[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 short_deck_2p_vertex_models_positions[128];
extern NJS_VECTOR short_deck_2p_vertex_models_vectors[128];
extern NJS_TEX short_deck_2p_vertex_models_uvs[268];
extern GJS_ARRAY short_deck_2p_vertex_models_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials[10];
extern GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials_01[1];
extern GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials_02[1];
extern GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials_03[2];
extern GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials_04[1];

char short_deck_2p_vertex_models_sikake_22_64_name[13] __attribute__((aligned(32))) = "sikake_22_64";

char short_deck_2p_vertex_models_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char short_deck_2p_vertex_models_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char short_deck_2p_vertex_models_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME short_deck_2p_vertex_models_texture_names[4] = {
#include "assets/stg51D/short_deck_2p_vertex_models_texture_names.inc"
    { short_deck_2p_vertex_models_texture_names_fields_0(short_deck_2p_vertex_models_sikake_22_64_name) },
    { short_deck_2p_vertex_models_texture_names_fields_1(short_deck_2p_vertex_models_sikake_26_64_name) },
    { short_deck_2p_vertex_models_texture_names_fields_2(short_deck_2p_vertex_models_sikake_27_64_name) },
    { short_deck_2p_vertex_models_texture_names_fields_3(short_deck_2p_vertex_models_sikake_28_64_name) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg51D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(short_deck_2p_vertex_models_texture_names)
};

NJS_POINT3 short_deck_2p_vertex_models_positions[128] = {
ASSET_short_deck_2p_vertex_models_positions
};

NJS_VECTOR short_deck_2p_vertex_models_vectors[128] = {
ASSET_short_deck_2p_vertex_models_vectors
};

NJS_TEX short_deck_2p_vertex_models_uvs[268] = {
ASSET_short_deck_2p_vertex_models_uvs
};

GJS_ARRAY short_deck_2p_vertex_models_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_vertex_models_vertex_arrays.inc"
    { short_deck_2p_vertex_models_vertex_arrays_fields_0(short_deck_2p_vertex_models_positions) },
    { short_deck_2p_vertex_models_vertex_arrays_fields_1(short_deck_2p_vertex_models_vectors) },
    { short_deck_2p_vertex_models_vertex_arrays_fields_2(short_deck_2p_vertex_models_uvs) },
    { short_deck_2p_vertex_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials[10] = {
ASSET_short_deck_2p_interaction_geometry_and_messages_mesh_materials
};

GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials_01[1] = {
ASSET_short_deck_2p_interaction_geometry_and_messages_mesh_materials_01
};

GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials_02[1] = {
ASSET_short_deck_2p_interaction_geometry_and_messages_mesh_materials_02
};

GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials_03[2] = {
ASSET_short_deck_2p_interaction_geometry_and_messages_mesh_materials_03
};

GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials_04[1] = {
ASSET_short_deck_2p_interaction_geometry_and_messages_mesh_materials_04
};

#include "assets/stg51D/vertex_models_display_lists.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/stage_interaction.h"
#include "samt/ninja/njtexture.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255



extern NJS_TEXLIST InteractionGCTextures;
extern GJS_ARRAY short_deck_2p_vertex_models_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials[10];
extern GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials_01[1];
extern GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials_02[1];
extern GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials_03[2];
extern GJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_mesh_materials_04[1];

Uint8 short_deck_2p_interaction_geometry_and_messages_display_list[224] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_interaction_geometry_and_messages_display_list
};

Uint8 short_deck_2p_interaction_geometry_and_messages_display_list_01[448] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_interaction_geometry_and_messages_display_list_01
};

Uint8 short_deck_2p_interaction_geometry_and_messages_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_interaction_geometry_and_messages_display_list_02
};

Uint8 short_deck_2p_interaction_geometry_and_messages_display_list_03[320] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_interaction_geometry_and_messages_display_list_03
};

Uint8 short_deck_2p_interaction_geometry_and_messages_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_interaction_geometry_and_messages_display_list_04
};

GJS_MESHSET short_deck_2p_interaction_geometry_and_messages_mesh_sets_01[5] = {
#include "assets/stg51D/short/deck_2p_interaction_geometry_and_messages_mesh_sets_01.inc"
    { deck_2p_interaction_geometry_and_messages_mesh_sets_01_fields_0(short_deck_2p_interaction_geometry_and_messages_mesh_materials, short_deck_2p_interaction_geometry_and_messages_display_list) },
    { deck_2p_interaction_geometry_and_messages_mesh_sets_01_fields_1(short_deck_2p_interaction_geometry_and_messages_mesh_materials_01, short_deck_2p_interaction_geometry_and_messages_display_list_01) },
    { deck_2p_interaction_geometry_and_messages_mesh_sets_01_fields_2(short_deck_2p_interaction_geometry_and_messages_mesh_materials_02, short_deck_2p_interaction_geometry_and_messages_display_list_02) },
    { deck_2p_interaction_geometry_and_messages_mesh_sets_01_fields_3(short_deck_2p_interaction_geometry_and_messages_mesh_materials_03, short_deck_2p_interaction_geometry_and_messages_display_list_03) },
    { deck_2p_interaction_geometry_and_messages_mesh_sets_01_fields_4(short_deck_2p_interaction_geometry_and_messages_mesh_materials_04, short_deck_2p_interaction_geometry_and_messages_display_list_04) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg51D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(short_deck_2p_vertex_models_vertex_arrays, NULL, short_deck_2p_interaction_geometry_and_messages_mesh_sets_01, NULL)
};

NJS_MATERIAL short_deck_2p_interaction_geometry_and_messages_materials[1] = {
ASSET_short_deck_2p_interaction_geometry_and_messages_materials
};

Sint16 short_deck_2p_interaction_geometry_and_messages_mesh_sets_polygon_indices[136] = {
ASSET_short_deck_2p_interaction_geometry_and_messages_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_deck_2p_interaction_geometry_and_messages_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_interaction_geometry_and_messages_mesh_sets.inc"
    { short_deck_2p_interaction_geometry_and_messages_mesh_sets_fields_0(short_deck_2p_interaction_geometry_and_messages_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_deck_2p_interaction_geometry_and_messages_positions[56] = {
ASSET_short_deck_2p_interaction_geometry_and_messages_positions
};

NJS_VECTOR short_deck_2p_interaction_geometry_and_messages_normals[56] = {
ASSET_short_deck_2p_interaction_geometry_and_messages_normals
};

NJS_MODEL short_deck_2p_interaction_geometry_and_messages_model = {
#include "assets/stg51D/short_deck_2p_interaction_geometry_and_messages_model.inc"
    short_deck_2p_interaction_geometry_and_messages_model_fields_0(short_deck_2p_interaction_geometry_and_messages_positions, short_deck_2p_interaction_geometry_and_messages_normals, (NJS_MESHSET*)&short_deck_2p_interaction_geometry_and_messages_mesh_sets, short_deck_2p_interaction_geometry_and_messages_materials)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg51D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&short_deck_2p_interaction_geometry_and_messages_model, NULL, NULL)
};

task *InteractionGCTaskSlots[8] = { NULL };

NJS_TEXLIST *short_deck_2p_interaction_geometry_and_messages_texture_list_table[2] = { &InteractionGCTextures, NULL };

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
