#include "assets/eventD/resource_names.inc"

#include <event/resource_names.h>
#include <event/particle_render.h>
#include <OBJECT/chunk_geometry.h>

char event_resource_names_event_name[6] __attribute__((aligned(4))) = "EVENT";
char event_lvup_on_name[8] __attribute__((aligned(4))) = "LVUP ON";
char event_lvup_off_name[9] __attribute__((aligned(4))) = "LVUP OFF";
char event_resource_names_characters_03[22] __attribute__((aligned(4))) = "SELECT EVENT & PUSH A";
char event_resource_names_characters_04[6] __attribute__((aligned(4))) = "e%04d";
char event_resource_names_heap_name[5] __attribute__((aligned(4))) = "HEAP";
char event_resource_names_texture_name[8] __attribute__((aligned(4))) = "TEXTURE";
char event_normal_event_name[13] __attribute__((aligned(4))) = "NORMAL EVENT";
char event_big_event_name[10] __attribute__((aligned(4))) = "BIG EVENT";
char event_sfd_event_name[10] __attribute__((aligned(4))) = "SFD EVENT";
char event_resource_names_version_name[8] __attribute__((aligned(4))) = "Version";
char event_resource_names_characters_08[13] __attribute__((aligned(4))) = "  2000-11-07";
char event_resource_names_characters_09[11] __attribute__((aligned(4))) = "  17:14:20";
char event_resource_names_characters_10[2] __attribute__((aligned(4))) = "*";
char event_resource_names_characters_11[3] __attribute__((aligned(4))) = "..";
char event_resource_names_characters_12[12] __attribute__((aligned(4))) = "e%04d_m.sfd";
char event_resource_names_characters_13[22] __attribute__((aligned(4))) = "Now Loading E%04d ...";
char event_resource_names_characters_14[14] __attribute__((aligned(4))) = "evmesH%1d.prs";
char event_resource_names_characters_15[14] __attribute__((aligned(4))) = "evmesD%1d.prs";
char event_resource_names_characters_16[14] __attribute__((aligned(4))) = "evmesL%1d.prs";
char event_resource_names_characters_17[12] __attribute__((aligned(4))) = "e%04d_0.prs";
char event_resource_names_characters_18[14] __attribute__((aligned(4))) = "e%04d_%1d.prs";
char event_resource_names_characters_19[12] __attribute__((aligned(4))) = "e%04d_j.prs";
char event_resource_names_characters_20[18] __attribute__((aligned(4))) = "Can not Allocate\n";
char event_resource_names_characters_21[17] __attribute__((aligned(4))) = "e%04dtexlist.prs";
char event_resource_names_characters_22[17] __attribute__((aligned(4))) = "e%04dtexture.prs";
char event_resource_names_characters_23[10] __attribute__((aligned(4))) = "e%04d.prs";
char event_resource_names_characters_24[16] __attribute__((aligned(4))) = "e%04dmotion.bin";
char event_resource_names_eveff_name[6] __attribute__((aligned(4))) = "eveff";
char event_load_complete_name[14] __attribute__((aligned(4))) = "LOAD COMPLETE";
char event_resource_names_characters_26[10] __attribute__((aligned(4))) = "e%04d.mlt";

extern NJS_CNK_OBJECT event_resource_names_object_01;
extern NJS_CNK_OBJECT event_resource_names_object_02;
extern NJS_CNK_OBJECT event_resource_names_object_03;

NJS_CNK_OBJECT *event_resource_names_object_table[3] = {
    &event_resource_names_object_01,
    &event_resource_names_object_02,
    &event_resource_names_object_03,
};

char event_resource_names_singlemodeleffectexec_name[22] = {
ASSET_event_resource_names_singlemodeleffectexec_name
};

typedef struct EffectChunkVertices {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} EffectChunkVertices;

typedef struct SmallEffectChunkVertices {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} SmallEffectChunkVertices;

size_assert(EffectChunkVertices, 0x12C);
size_assert(SmallEffectChunkVertices, 0x6C);

/* Native Ninja polygon command streams for the three selectable effects. */
Sint16 event_resource_names_01_model_polygons[84] ATTRIBUTE_ALIGN(8) = {
ASSET_event_resource_names_01_model_polygons
};

EffectChunkVertices event_resource_names_01_model_vertices = {
ASSET_event_resource_names_01_model_vertices
};

NJS_CNK_MODEL event_resource_names_01_model = {
#include "assets/eventD/event_resource_names_01_model.inc"
    event_resource_names_01_model_fields_0((Sint32 *)&event_resource_names_01_model_vertices, event_resource_names_01_model_polygons)
};

NJS_CNK_OBJECT event_resource_names_object_01 = {
#include "assets/eventD/event_resource_names_object_01.inc"
    event_resource_names_object_01_fields_0(&event_resource_names_01_model)
};

Sint16 event_resource_names_02_model_polygons[22] = {
ASSET_event_resource_names_02_model_polygons
};

SmallEffectChunkVertices event_resource_names_02_model_vertices = {
ASSET_event_resource_names_02_model_vertices
};

NJS_CNK_MODEL event_resource_names_02_model = {
#include "assets/eventD/event_resource_names_02_model.inc"
    event_resource_names_02_model_fields_0((Sint32 *)&event_resource_names_02_model_vertices, event_resource_names_02_model_polygons)
};

NJS_CNK_OBJECT event_resource_names_object_02 = {
#include "assets/eventD/event_resource_names_object_02.inc"
    event_resource_names_object_02_fields_0(&event_resource_names_02_model)
};

Sint16 event_resource_names_03_model_polygons[22] = {
ASSET_event_resource_names_03_model_polygons
};

SmallEffectChunkVertices event_resource_names_03_model_vertices = {
ASSET_event_resource_names_03_model_vertices
};

NJS_CNK_MODEL event_resource_names_03_model = {
#include "assets/eventD/event_resource_names_03_model.inc"
    event_resource_names_03_model_fields_0((Sint32 *)&event_resource_names_03_model_vertices, event_resource_names_03_model_polygons)
};

NJS_CNK_OBJECT event_resource_names_object_03 = {
#include "assets/eventD/event_resource_names_object_03.inc"
    event_resource_names_object_03_fields_0(&event_resource_names_03_model)
};

char event_resource_names_texture_names_texture_name[29] = {
ASSET_event_resource_names_texture_names_texture_name
};
NJS_TEXNAME event_resource_names_texture_names[1] = {
#include "assets/eventD/event_resource_names_texture_names.inc"
    { event_resource_names_texture_names_fields_0(event_resource_names_texture_names_texture_name) },
};
NJS_TEXLIST event_resource_names_texture_list = {
#include "assets/eventD/event_resource_names_texture_list.inc"
    event_resource_names_texture_list_fields_0(event_resource_names_texture_names)
};
