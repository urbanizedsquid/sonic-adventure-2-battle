#include "assets/stg41D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char wild_canyon_2p_render_objects_sikake_22_64_name[13];
extern char wild_canyon_2p_render_objects_sikake_26_64_name[13];
extern char wild_canyon_2p_render_objects_sikake_27_64_name[13];
extern char wild_canyon_2p_render_objects_sikake_28_64_name[13];
extern NJS_TEXNAME wild_canyon_2p_render_objects_texture_names[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 wild_canyon_2p_render_objects_vertex_arrays_positions[128];
extern NJS_VECTOR wild_canyon_2p_render_objects_vectors[128];
extern NJS_TEX wild_canyon_2p_render_objects_uvs[268];
extern GJS_ARRAY wild_canyon_2p_render_objects_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_render_objects_materials_01[10];
extern GJS_MATERIAL wild_canyon_2p_render_objects_materials_02[1];
extern GJS_MATERIAL wild_canyon_2p_render_objects_materials_03[1];
extern GJS_MATERIAL wild_canyon_2p_render_objects_materials_04[2];
extern GJS_MATERIAL wild_canyon_2p_render_objects_materials_05[1];
extern Uint8 wild_canyon_2p_render_objects_mesh_sets_display_list[224];
extern Uint8 wild_canyon_2p_render_objects_mesh_sets_display_list_01[448];
extern Uint8 wild_canyon_2p_render_objects_mesh_sets_display_list_02[160];
extern Uint8 wild_canyon_2p_render_objects_mesh_sets_display_list_03[320];
extern Uint8 wild_canyon_2p_render_objects_mesh_sets_display_list_04[96];
extern GJS_MESHSET wild_canyon_2p_render_objects_mesh_sets[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL wild_canyon_2p_render_objects_materials[1];
extern Sint16 wild_canyon_2p_render_objects_model_mesh_sets_polygon_indices[136];
extern NJS_MESHSET_GC24 wild_canyon_2p_render_objects_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_render_objects_positions[56];
extern NJS_VECTOR wild_canyon_2p_render_objects_normals[56];
extern NJS_MODEL wild_canyon_2p_render_objects_model;

char wild_canyon_2p_render_objects_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char wild_canyon_2p_render_objects_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char wild_canyon_2p_render_objects_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char wild_canyon_2p_render_objects_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME wild_canyon_2p_render_objects_texture_names[4] = {
#include "assets/stg41D/wild_canyon_2p_render_objects_texture_names.inc"
    { wild_canyon_2p_render_objects_texture_names_fields_0(wild_canyon_2p_render_objects_sikake_22_64_name) },
    { wild_canyon_2p_render_objects_texture_names_fields_1(wild_canyon_2p_render_objects_sikake_26_64_name) },
    { wild_canyon_2p_render_objects_texture_names_fields_2(wild_canyon_2p_render_objects_sikake_27_64_name) },
    { wild_canyon_2p_render_objects_texture_names_fields_3(wild_canyon_2p_render_objects_sikake_28_64_name) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg41D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(wild_canyon_2p_render_objects_texture_names)
};

NJS_POINT3 wild_canyon_2p_render_objects_vertex_arrays_positions[128] = {
ASSET_wild_canyon_2p_render_objects_vertex_arrays_positions
};

NJS_VECTOR wild_canyon_2p_render_objects_vectors[128] = {
ASSET_wild_canyon_2p_render_objects_vectors
};

NJS_TEX wild_canyon_2p_render_objects_uvs[268] = {
ASSET_wild_canyon_2p_render_objects_uvs
};

GJS_ARRAY wild_canyon_2p_render_objects_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_render_objects_vertex_arrays.inc"
    { wild_canyon_2p_render_objects_vertex_arrays_fields_0(wild_canyon_2p_render_objects_vertex_arrays_positions) },
    { wild_canyon_2p_render_objects_vertex_arrays_fields_1(wild_canyon_2p_render_objects_vectors) },
    { wild_canyon_2p_render_objects_vertex_arrays_fields_2(wild_canyon_2p_render_objects_uvs) },
    { wild_canyon_2p_render_objects_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_render_objects_materials_01[10] = {
ASSET_wild_canyon_2p_render_objects_materials_01
};

GJS_MATERIAL wild_canyon_2p_render_objects_materials_02[1] = {
ASSET_wild_canyon_2p_render_objects_materials_02
};

GJS_MATERIAL wild_canyon_2p_render_objects_materials_03[1] = {
ASSET_wild_canyon_2p_render_objects_materials_03
};

GJS_MATERIAL wild_canyon_2p_render_objects_materials_04[2] = {
ASSET_wild_canyon_2p_render_objects_materials_04
};

GJS_MATERIAL wild_canyon_2p_render_objects_materials_05[1] = {
ASSET_wild_canyon_2p_render_objects_materials_05
};

Uint8 wild_canyon_2p_render_objects_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_render_objects_mesh_sets_display_list
};

Uint8 wild_canyon_2p_render_objects_mesh_sets_display_list_01[448] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_render_objects_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_render_objects_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_render_objects_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_render_objects_mesh_sets_display_list_03[320] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_render_objects_mesh_sets_display_list_03
};

Uint8 wild_canyon_2p_render_objects_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_render_objects_mesh_sets_display_list_04
};

GJS_MESHSET wild_canyon_2p_render_objects_mesh_sets[5] = {
#include "assets/stg41D/wild_canyon_2p_render_objects_mesh_sets.inc"
    { wild_canyon_2p_render_objects_mesh_sets_fields_0(wild_canyon_2p_render_objects_materials_01, wild_canyon_2p_render_objects_mesh_sets_display_list) },
    { wild_canyon_2p_render_objects_mesh_sets_fields_1(wild_canyon_2p_render_objects_materials_02, wild_canyon_2p_render_objects_mesh_sets_display_list_01) },
    { wild_canyon_2p_render_objects_mesh_sets_fields_2(wild_canyon_2p_render_objects_materials_03, wild_canyon_2p_render_objects_mesh_sets_display_list_02) },
    { wild_canyon_2p_render_objects_mesh_sets_fields_3(wild_canyon_2p_render_objects_materials_04, wild_canyon_2p_render_objects_mesh_sets_display_list_03) },
    { wild_canyon_2p_render_objects_mesh_sets_fields_4(wild_canyon_2p_render_objects_materials_05, wild_canyon_2p_render_objects_mesh_sets_display_list_04) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg41D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(wild_canyon_2p_render_objects_vertex_arrays, NULL, wild_canyon_2p_render_objects_mesh_sets, NULL)
};

NJS_MATERIAL wild_canyon_2p_render_objects_materials[1] = {
ASSET_wild_canyon_2p_render_objects_materials
};

Sint16 wild_canyon_2p_render_objects_model_mesh_sets_polygon_indices[136] = {
ASSET_wild_canyon_2p_render_objects_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 wild_canyon_2p_render_objects_model_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_render_objects_model_mesh_sets.inc"
    { wild_canyon_2p_render_objects_model_mesh_sets_fields_0(wild_canyon_2p_render_objects_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 wild_canyon_2p_render_objects_positions[56] = {
ASSET_wild_canyon_2p_render_objects_positions
};

NJS_VECTOR wild_canyon_2p_render_objects_normals[56] = {
ASSET_wild_canyon_2p_render_objects_normals
};

NJS_MODEL wild_canyon_2p_render_objects_model = {
#include "assets/stg41D/wild_canyon_2p_render_objects_model.inc"
    wild_canyon_2p_render_objects_model_fields_0(wild_canyon_2p_render_objects_positions, wild_canyon_2p_render_objects_normals, (NJS_MESHSET*)&wild_canyon_2p_render_objects_model_mesh_sets, wild_canyon_2p_render_objects_materials)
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

extern NJS_MODEL wild_canyon_2p_render_objects_model;
#include <common/stage_interaction.h>

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg41D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&wild_canyon_2p_render_objects_model, NULL, NULL)
};

#include "common/stage_interaction.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST InteractionGCTextures;

task *InteractionGCTaskSlots[8] = { NULL };

NJS_TEXLIST *wild_canyon_2p_interaction_object_and_messages_texture_list_table[2] = { &InteractionGCTextures, NULL };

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
