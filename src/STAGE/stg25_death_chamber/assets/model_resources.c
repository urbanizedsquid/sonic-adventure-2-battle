#include "assets/stg25D/model_resources.inc"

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
extern char death_chamber_sikake_22_64_label_3[13];
extern char TextureNameSikake2664[13];
extern char TextureNameSikake2764[13];
extern char TextureNameSikake2864[13];
extern NJS_TEXNAME death_chamber_model_resources_texture_names[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 death_chamber_model_resources_points_1[128];
extern NJS_VECTOR death_chamber_model_resources_vectors_1[128];
extern NJS_TEX death_chamber_model_resources_textures[268];
extern GJS_ARRAY death_chamber_model_resources_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_model_resources_geometry_materials_1[10];
extern GJS_MATERIAL death_chamber_model_resources_geometry_materials_2[1];
extern GJS_MATERIAL death_chamber_model_resources_geometry_materials_3[1];
extern GJS_MATERIAL death_chamber_model_resources_geometry_materials_4[2];
extern GJS_MATERIAL death_chamber_model_resources_geometry_materials_5[1];
extern Uint8 death_chamber_model_resources_geometry_meshes_1_display_list[224];
extern Uint8 death_chamber_model_resources_geometry_meshes_2_display_list[448];
extern Uint8 death_chamber_model_resources_geometry_meshes_3_display_list[160];
extern Uint8 death_chamber_model_resources_geometry_meshes_4_display_list[320];
extern Uint8 death_chamber_model_resources_geometry_meshes_5_display_list[96];
extern GJS_MESHSET death_chamber_model_resources_geometry_meshes[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL death_chamber_model_resources_materials[1];
extern Sint16 death_chamber_model_resources_model_meshes_1_indices[136];
extern NJS_MESHSET_GC24 death_chamber_model_resources_model_meshes[1];
extern NJS_POINT3 death_chamber_model_resources_points_2[56];
extern NJS_VECTOR death_chamber_model_resources_vectors_2[56];
extern NJS_MODEL death_chamber_model_resources_model;

char death_chamber_sikake_22_64_label_3[13] __attribute__((aligned(4))) = "sikake_22_64";

char TextureNameSikake2664[13] __attribute__((aligned(4))) = "sikake_26_64";

char TextureNameSikake2764[13] __attribute__((aligned(4))) = "sikake_27_64";

char TextureNameSikake2864[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME death_chamber_model_resources_texture_names[4] = {
#include "assets/stg25D/death_chamber_model_resources_texture_names.inc"
    { death_chamber_model_resources_texture_names_fields_0(death_chamber_sikake_22_64_label_3) },
    { death_chamber_model_resources_texture_names_fields_1(TextureNameSikake2664) },
    { death_chamber_model_resources_texture_names_fields_2(TextureNameSikake2764) },
    { death_chamber_model_resources_texture_names_fields_3(TextureNameSikake2864) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg25D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(death_chamber_model_resources_texture_names)
};

NJS_POINT3 death_chamber_model_resources_points_1[128] = {
ASSET_death_chamber_model_resources_points_1
};

NJS_VECTOR death_chamber_model_resources_vectors_1[128] = {
ASSET_death_chamber_model_resources_vectors_1
};

NJS_TEX death_chamber_model_resources_textures[268] = {
ASSET_death_chamber_model_resources_textures
};

GJS_ARRAY death_chamber_model_resources_vertex_arrays[4] = {
#include "assets/stg25D/death_chamber_model_resources_vertex_arrays.inc"
    { death_chamber_model_resources_vertex_arrays_fields_0(death_chamber_model_resources_points_1) },
    { death_chamber_model_resources_vertex_arrays_fields_1(death_chamber_model_resources_vectors_1) },
    { death_chamber_model_resources_vertex_arrays_fields_2(death_chamber_model_resources_textures) },
    { death_chamber_model_resources_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_model_resources_geometry_materials_1[10] = {
ASSET_death_chamber_model_resources_geometry_materials_1
};

GJS_MATERIAL death_chamber_model_resources_geometry_materials_2[1] = {
ASSET_death_chamber_model_resources_geometry_materials_2
};

GJS_MATERIAL death_chamber_model_resources_geometry_materials_3[1] = {
ASSET_death_chamber_model_resources_geometry_materials_3
};

GJS_MATERIAL death_chamber_model_resources_geometry_materials_4[2] = {
ASSET_death_chamber_model_resources_geometry_materials_4
};

GJS_MATERIAL death_chamber_model_resources_geometry_materials_5[1] = {
ASSET_death_chamber_model_resources_geometry_materials_5
};

Uint8 death_chamber_model_resources_geometry_meshes_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_death_chamber_model_resources_geometry_meshes_1_display_list
};

Uint8 death_chamber_model_resources_geometry_meshes_2_display_list[448] __attribute__((aligned(32))) = {
ASSET_death_chamber_model_resources_geometry_meshes_2_display_list
};

Uint8 death_chamber_model_resources_geometry_meshes_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_death_chamber_model_resources_geometry_meshes_3_display_list
};

Uint8 death_chamber_model_resources_geometry_meshes_4_display_list[320] __attribute__((aligned(32))) = {
ASSET_death_chamber_model_resources_geometry_meshes_4_display_list
};

Uint8 death_chamber_model_resources_geometry_meshes_5_display_list[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_model_resources_geometry_meshes_5_display_list
};

GJS_MESHSET death_chamber_model_resources_geometry_meshes[5] = {
#include "assets/stg25D/death_chamber_model_resources_geometry_meshes.inc"
    { death_chamber_model_resources_geometry_meshes_fields_0(death_chamber_model_resources_geometry_materials_1, death_chamber_model_resources_geometry_meshes_1_display_list) },
    { death_chamber_model_resources_geometry_meshes_fields_1(death_chamber_model_resources_geometry_materials_2, death_chamber_model_resources_geometry_meshes_2_display_list) },
    { death_chamber_model_resources_geometry_meshes_fields_2(death_chamber_model_resources_geometry_materials_3, death_chamber_model_resources_geometry_meshes_3_display_list) },
    { death_chamber_model_resources_geometry_meshes_fields_3(death_chamber_model_resources_geometry_materials_4, death_chamber_model_resources_geometry_meshes_4_display_list) },
    { death_chamber_model_resources_geometry_meshes_fields_4(death_chamber_model_resources_geometry_materials_5, death_chamber_model_resources_geometry_meshes_5_display_list) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg25D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(death_chamber_model_resources_vertex_arrays, NULL, death_chamber_model_resources_geometry_meshes, NULL)
};

NJS_MATERIAL death_chamber_model_resources_materials[1] = {
ASSET_death_chamber_model_resources_materials
};

Sint16 death_chamber_model_resources_model_meshes_1_indices[136] = {
ASSET_death_chamber_model_resources_model_meshes_1_indices
};

NJS_MESHSET_GC24 death_chamber_model_resources_model_meshes[1] = {
#include "assets/stg25D/death_chamber_model_resources_model_meshes.inc"
    { death_chamber_model_resources_model_meshes_fields_0(death_chamber_model_resources_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 death_chamber_model_resources_points_2[56] = {
ASSET_death_chamber_model_resources_points_2
};

NJS_VECTOR death_chamber_model_resources_vectors_2[56] = {
ASSET_death_chamber_model_resources_vectors_2
};

NJS_MODEL death_chamber_model_resources_model = {
#include "assets/stg25D/death_chamber_model_resources_model.inc"
    death_chamber_model_resources_model_fields_0(death_chamber_model_resources_points_2, death_chamber_model_resources_vectors_2, (NJS_MESHSET*)&death_chamber_model_resources_model_meshes, death_chamber_model_resources_materials)
};

#include "common/stage_interaction.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST InteractionGCTextures;

extern NJS_MODEL death_chamber_model_resources_model;

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg25D/I/nteractionGCObjectTemplate.inc"
    nteractionGCObjectTemplate_fields_0(&death_chamber_model_resources_model)
};

task *InteractionGCTaskSlots[8] = { NULL };

NJS_TEXLIST *death_chamber_model_resources_texture_lists[2] = {
#include "assets/stg25D/death_chamber_model_resources_texture_lists.inc"
    death_chamber_model_resources_texture_lists_fields_0(&InteractionGCTextures),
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
