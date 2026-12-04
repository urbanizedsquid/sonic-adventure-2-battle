#include "assets/stg34D/interaction_models.inc"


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
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern char cannons_core_sonic_interaction_models_sikake_22_64_name[13];
extern char cannons_core_sonic_interaction_models_sikake_26_64_name[13];
extern char cannons_core_sonic_interaction_models_sikake_27_64_name[13];
extern char cannons_core_sonic_interaction_models_sikake_28_64_name[13];
extern NJS_TEXNAME cannons_core_sonic_interaction_models_texture_names[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 cannons_core_sonic_interaction_models_points_01[128];
extern NJS_VECTOR cannons_core_sonic_interaction_models_vectors_01[128];
extern NJS_TEX cannons_core_sonic_interaction_models_texcoords[268];
extern GJS_ARRAY cannons_core_sonic_interaction_models_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_sonic_interaction_models_ginja_materials_01[10];
extern GJS_MATERIAL cannons_core_sonic_interaction_models_ginja_materials_02[1];
extern GJS_MATERIAL cannons_core_sonic_interaction_models_ginja_materials_03[1];
extern GJS_MATERIAL cannons_core_sonic_interaction_models_ginja_materials_04[2];
extern GJS_MATERIAL cannons_core_sonic_interaction_models_ginja_materials_05[1];
extern Uint8 cannons_core_sonic_interaction_models_byte_stream_01[224];
extern Uint8 cannons_core_sonic_interaction_models_byte_stream_02[448];
extern Uint8 cannons_core_sonic_interaction_models_byte_stream_03[160];
extern Uint8 cannons_core_sonic_interaction_models_byte_stream_04[320];
extern Uint8 cannons_core_sonic_interaction_models_byte_stream_05[96];
extern GJS_MESHSET cannons_core_sonic_interaction_models_mesh_sets[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL cannons_core_sonic_interaction_models_ninja_materials[1];
extern Sint16 cannons_core_sonic_interaction_models_model_mesh_sets_polygon_indices[136];
extern NJS_MESHSET_GC24 cannons_core_sonic_interaction_models_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_sonic_interaction_models_points_02[56];
extern NJS_VECTOR cannons_core_sonic_interaction_models_vectors_02[56];
extern NJS_MODEL cannons_core_sonic_interaction_models_model;
#include <common/stage_interaction.h>

char cannons_core_sonic_interaction_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char cannons_core_sonic_interaction_models_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char cannons_core_sonic_interaction_models_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char cannons_core_sonic_interaction_models_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME cannons_core_sonic_interaction_models_texture_names[4] = {
#include "assets/stg34D/cannons_core_sonic_interaction_models_texture_names.inc"
    { cannons_core_sonic_interaction_models_texture_names_fields_0(cannons_core_sonic_interaction_models_sikake_22_64_name) },
    { cannons_core_sonic_interaction_models_texture_names_fields_1(cannons_core_sonic_interaction_models_sikake_26_64_name) },
    { cannons_core_sonic_interaction_models_texture_names_fields_2(cannons_core_sonic_interaction_models_sikake_27_64_name) },
    { cannons_core_sonic_interaction_models_texture_names_fields_3(cannons_core_sonic_interaction_models_sikake_28_64_name) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg34D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(cannons_core_sonic_interaction_models_texture_names)
};

NJS_POINT3 cannons_core_sonic_interaction_models_points_01[128] = {
ASSET_cannons_core_sonic_interaction_models_points_01
};

NJS_VECTOR cannons_core_sonic_interaction_models_vectors_01[128] = {
ASSET_cannons_core_sonic_interaction_models_vectors_01
};

NJS_TEX cannons_core_sonic_interaction_models_texcoords[268] = {
ASSET_cannons_core_sonic_interaction_models_texcoords
};

GJS_ARRAY cannons_core_sonic_interaction_models_vertex_arrays[4] = {
#include "assets/stg34D/cannons_core_sonic_interaction_models_vertex_arrays.inc"
    { cannons_core_sonic_interaction_models_vertex_arrays_fields_0(cannons_core_sonic_interaction_models_points_01) },
    { cannons_core_sonic_interaction_models_vertex_arrays_fields_1(cannons_core_sonic_interaction_models_vectors_01) },
    { cannons_core_sonic_interaction_models_vertex_arrays_fields_2(cannons_core_sonic_interaction_models_texcoords) },
    { cannons_core_sonic_interaction_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_sonic_interaction_models_ginja_materials_01[10] = {
ASSET_cannons_core_sonic_interaction_models_ginja_materials_01
};

GJS_MATERIAL cannons_core_sonic_interaction_models_ginja_materials_02[1] = {
ASSET_cannons_core_sonic_interaction_models_ginja_materials_02
};

GJS_MATERIAL cannons_core_sonic_interaction_models_ginja_materials_03[1] = {
ASSET_cannons_core_sonic_interaction_models_ginja_materials_03
};

GJS_MATERIAL cannons_core_sonic_interaction_models_ginja_materials_04[2] = {
ASSET_cannons_core_sonic_interaction_models_ginja_materials_04
};

GJS_MATERIAL cannons_core_sonic_interaction_models_ginja_materials_05[1] = {
ASSET_cannons_core_sonic_interaction_models_ginja_materials_05
};

Uint8 cannons_core_sonic_interaction_models_byte_stream_01[224] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_interaction_models_byte_stream_01
};

Uint8 cannons_core_sonic_interaction_models_byte_stream_02[448] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_interaction_models_byte_stream_02
};

Uint8 cannons_core_sonic_interaction_models_byte_stream_03[160] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_interaction_models_byte_stream_03
};

Uint8 cannons_core_sonic_interaction_models_byte_stream_04[320] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_interaction_models_byte_stream_04
};

Uint8 cannons_core_sonic_interaction_models_byte_stream_05[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_interaction_models_byte_stream_05
};

GJS_MESHSET cannons_core_sonic_interaction_models_mesh_sets[5] = {
#include "assets/stg34D/cannons_core_sonic_interaction_models_mesh_sets.inc"
    { cannons_core_sonic_interaction_models_mesh_sets_fields_0(cannons_core_sonic_interaction_models_ginja_materials_01, cannons_core_sonic_interaction_models_byte_stream_01) },
    { cannons_core_sonic_interaction_models_mesh_sets_fields_1(cannons_core_sonic_interaction_models_ginja_materials_02, cannons_core_sonic_interaction_models_byte_stream_02) },
    { cannons_core_sonic_interaction_models_mesh_sets_fields_2(cannons_core_sonic_interaction_models_ginja_materials_03, cannons_core_sonic_interaction_models_byte_stream_03) },
    { cannons_core_sonic_interaction_models_mesh_sets_fields_3(cannons_core_sonic_interaction_models_ginja_materials_04, cannons_core_sonic_interaction_models_byte_stream_04) },
    { cannons_core_sonic_interaction_models_mesh_sets_fields_4(cannons_core_sonic_interaction_models_ginja_materials_05, cannons_core_sonic_interaction_models_byte_stream_05) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg34D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(cannons_core_sonic_interaction_models_vertex_arrays, NULL, cannons_core_sonic_interaction_models_mesh_sets, NULL)
};

NJS_MATERIAL cannons_core_sonic_interaction_models_ninja_materials[1] = {
ASSET_cannons_core_sonic_interaction_models_ninja_materials
};

Sint16 cannons_core_sonic_interaction_models_model_mesh_sets_polygon_indices[136] = {
ASSET_cannons_core_sonic_interaction_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_sonic_interaction_models_model_mesh_sets[1] = {
#include "assets/stg34D/cannons_core_sonic_interaction_models_model_mesh_sets.inc"
    { cannons_core_sonic_interaction_models_model_mesh_sets_fields_0(cannons_core_sonic_interaction_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_sonic_interaction_models_points_02[56] = {
ASSET_cannons_core_sonic_interaction_models_points_02
};

NJS_VECTOR cannons_core_sonic_interaction_models_vectors_02[56] = {
ASSET_cannons_core_sonic_interaction_models_vectors_02
};

NJS_MODEL cannons_core_sonic_interaction_models_model = {
#include "assets/stg34D/cannons_core_sonic_interaction_models_model.inc"
    cannons_core_sonic_interaction_models_model_fields_0(cannons_core_sonic_interaction_models_points_02, cannons_core_sonic_interaction_models_vectors_02, (NJS_MESHSET*)&cannons_core_sonic_interaction_models_model_mesh_sets, cannons_core_sonic_interaction_models_ninja_materials)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg34D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&cannons_core_sonic_interaction_models_model, NULL, NULL)
};

#include "common/stage_interaction.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST InteractionGCTextures;

task *InteractionGCTaskSlots[8] = { NULL };

NJS_TEXLIST *cannons_core_sonic_interaction_models_texture_list_table[2] = {
#include "assets/stg34D/cannons_core_sonic_interaction_models_texture_list_table.inc"
    cannons_core_sonic_interaction_models_texture_list_table_fields_0(&InteractionGCTextures),
};

/* The message system reads the original Shift-JIS strings. */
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
