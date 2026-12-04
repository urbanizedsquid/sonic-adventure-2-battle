#include "assets/stg48D/interaction_models_and_messages.inc"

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
extern GJS_ARRAY shared_vertex_models_vertex_arrays_bank[4];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_1[10];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_2[1];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_3[1];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_4[2];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_5[1];

Uint8 hidden_base_2p_interaction_models_and_messages_display_list[224] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_interaction_models_and_messages_display_list
};

Uint8 hidden_base_2p_interaction_models_and_messages_display_list_01[448] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_interaction_models_and_messages_display_list_01
};

Uint8 hidden_base_2p_interaction_models_and_messages_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_interaction_models_and_messages_display_list_02
};

Uint8 hidden_base_2p_interaction_models_and_messages_display_list_03[320] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_interaction_models_and_messages_display_list_03
};

Uint8 hidden_base_2p_interaction_models_and_messages_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_interaction_models_and_messages_display_list_04
};

GJS_MESHSET hidden_base_2p_interaction_models_and_messages_mesh_sets_01[5] = {
#include "assets/stg48D/hidden_base_2p_interaction_models_and_messages_mesh_sets_01.inc"
    { hidden_base_2p_interaction_models_and_messages_mesh_sets_01_fields_0(shared_vertex_models_ginja_materials_bank_1, hidden_base_2p_interaction_models_and_messages_display_list) },
    { hidden_base_2p_interaction_models_and_messages_mesh_sets_01_fields_1(shared_vertex_models_ginja_materials_bank_2, hidden_base_2p_interaction_models_and_messages_display_list_01) },
    { hidden_base_2p_interaction_models_and_messages_mesh_sets_01_fields_2(shared_vertex_models_ginja_materials_bank_3, hidden_base_2p_interaction_models_and_messages_display_list_02) },
    { hidden_base_2p_interaction_models_and_messages_mesh_sets_01_fields_3(shared_vertex_models_ginja_materials_bank_4, hidden_base_2p_interaction_models_and_messages_display_list_03) },
    { hidden_base_2p_interaction_models_and_messages_mesh_sets_01_fields_4(shared_vertex_models_ginja_materials_bank_5, hidden_base_2p_interaction_models_and_messages_display_list_04) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg48D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(shared_vertex_models_vertex_arrays_bank, NULL, hidden_base_2p_interaction_models_and_messages_mesh_sets_01, NULL)
};

NJS_MATERIAL hidden_base_2p_interaction_models_and_messages_materials[1] = {
ASSET_hidden_base_2p_interaction_models_and_messages_materials
};

Sint16 hidden_base_2p_interaction_models_and_messages_mesh_sets_polygon_indices[136] = {
ASSET_hidden_base_2p_interaction_models_and_messages_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 hidden_base_2p_interaction_models_and_messages_mesh_sets[1] = {
#include "assets/stg48D/hidden_base_2p_interaction_models_and_messages_mesh_sets.inc"
    { hidden_base_2p_interaction_models_and_messages_mesh_sets_fields_0(hidden_base_2p_interaction_models_and_messages_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_2p_interaction_models_and_messages_positions[56] = {
ASSET_hidden_base_2p_interaction_models_and_messages_positions
};

NJS_VECTOR hidden_base_2p_interaction_models_and_messages_normals[56] = {
ASSET_hidden_base_2p_interaction_models_and_messages_normals
};

NJS_MODEL hidden_base_2p_interaction_models_and_messages_model = {
#include "assets/stg48D/hidden_base_2p_interaction_models_and_messages_model.inc"
    hidden_base_2p_interaction_models_and_messages_model_fields_0(hidden_base_2p_interaction_models_and_messages_positions, hidden_base_2p_interaction_models_and_messages_normals, (NJS_MESHSET*)&hidden_base_2p_interaction_models_and_messages_mesh_sets, hidden_base_2p_interaction_models_and_messages_materials)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg48D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&hidden_base_2p_interaction_models_and_messages_model, NULL, NULL)
};

task *InteractionGCTaskSlots[8] = { NULL };

NJS_TEXLIST *hidden_base_2p_interaction_models_and_messages_texture_list_table[2] = { &InteractionGCTextures, NULL };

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
