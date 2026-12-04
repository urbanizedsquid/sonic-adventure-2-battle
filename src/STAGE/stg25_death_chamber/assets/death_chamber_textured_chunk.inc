#include "assets/stg25D/sandglass_models.inc"

/* Death Chamber sandglass models and their texture bindings. */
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[176];
    Uint32 end;
} CnkNormalStream176;
size_assert(CnkNormalStream176, 4236);
extern char death_chamber_dz_kankyou128_label[14];
extern char death_chamber_dz_sandglass_body128_label[21];
extern char death_chamber_dz_sandglass_edge32_label[20];
extern NJS_TEXNAME death_chamber_sandglass_models_texture_list_names[3];
extern NJS_TEXLIST death_chamber_sandglass_models_texture_list;
extern Sint16 death_chamber_sandglass_models_chunk_model_polygon_list[918];
extern CnkNormalStream176 death_chamber_sandglass_models_vertex_list;
extern NJS_CNK_MODEL death_chamber_sandglass_models_chunk_model;

char death_chamber_dz_kankyou128_label[14] __attribute__((aligned(4))) = "dz_kankyou128";

char death_chamber_dz_sandglass_body128_label[21] __attribute__((aligned(4))) = "dz_sandglass_body128";

char death_chamber_dz_sandglass_edge32_label[20] __attribute__((aligned(4))) = "dz_sandglass_edge32";

NJS_TEXNAME death_chamber_sandglass_models_texture_list_names[3] = {
#include "assets/stg25D/death_chamber_sandglass_models_texture_list_names.inc"
    { death_chamber_sandglass_models_texture_list_names_fields_0(death_chamber_dz_kankyou128_label) },
    { death_chamber_sandglass_models_texture_list_names_fields_1(death_chamber_dz_sandglass_body128_label) },
    { death_chamber_sandglass_models_texture_list_names_fields_2(death_chamber_dz_sandglass_edge32_label) },
};

NJS_TEXLIST death_chamber_sandglass_models_texture_list = {
#include "assets/stg25D/death_chamber_sandglass_models_texture_list.inc"
    death_chamber_sandglass_models_texture_list_fields_0(death_chamber_sandglass_models_texture_list_names)
};

Sint16 death_chamber_sandglass_models_chunk_model_polygon_list[918] = {
ASSET_death_chamber_sandglass_models_chunk_model_polygon_list
};

CnkNormalStream176 death_chamber_sandglass_models_vertex_list = {
ASSET_death_chamber_sandglass_models_vertex_list
};

NJS_CNK_MODEL death_chamber_sandglass_models_chunk_model = {
#include "assets/stg25D/death_chamber_sandglass_models_chunk_model.inc"
    death_chamber_sandglass_models_chunk_model_fields_0((Sint32*)&death_chamber_sandglass_models_vertex_list, death_chamber_sandglass_models_chunk_model_polygon_list)
};

#include "assets/stg25D/death_chamber_textured_chunk.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"

/* Sandglass Chunk geometry and texture lists. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[41];
    Uint32 end;
} CnkNormalStream41;
size_assert(CnkNormalStream41, 996);

extern char death_chamber_dz_kankyou128_label[14];
extern char death_chamber_dz_sandglass_body128_label[21];
extern char death_chamber_dz_sandglass_edge32_label[20];
extern NJS_TEXNAME death_chamber_stage_texture_names_17[3];
extern NJS_TEXLIST death_chamber_stage_texture_lists_16;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_22[114];
extern CnkNormalStream44 death_chamber_stage_vertex_commands_22;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_22;
extern char TextureNameDzSandglassButtan128[23];
extern NJS_TEXNAME death_chamber_stage_texture_names_18[2];
extern NJS_TEXLIST death_chamber_stage_texture_lists_17;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_23[374];
extern CnkNormalStream41 death_chamber_stage_vertex_commands_23;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_23;
extern NJS_CNK_OBJECT death_chamber_stage_chunk_objects_1;

NJS_TEXNAME death_chamber_stage_texture_names_17[3] = {
#include "assets/stg25D/death_chamber_stage_texture_names_17.inc"
    { death_chamber_stage_texture_names_17_fields_0(death_chamber_dz_kankyou128_label) },
    { death_chamber_stage_texture_names_17_fields_1(death_chamber_dz_sandglass_body128_label) },
    { death_chamber_stage_texture_names_17_fields_2(death_chamber_dz_sandglass_edge32_label) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_16 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_16.inc"
    death_chamber_stage_texture_lists_16_fields_0(death_chamber_stage_texture_names_17)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_22[114] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_22
};

CnkNormalStream44 death_chamber_stage_vertex_commands_22 = {
ASSET_death_chamber_stage_vertex_commands_22
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_22 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_22.inc"
    death_chamber_stage_chunk_models_22_fields_0((Sint32*)&death_chamber_stage_vertex_commands_22, death_chamber_stage_resource_signed_halfwords_bank_22)
};

char TextureNameDzSandglassButtan128[23] __attribute__((aligned(4))) = "dz_sandglass_buttan128";

NJS_TEXNAME death_chamber_stage_texture_names_18[2] = {
#include "assets/stg25D/death_chamber_stage_texture_names_18.inc"
    { death_chamber_stage_texture_names_18_fields_0(death_chamber_dz_sandglass_body128_label) },
    { death_chamber_stage_texture_names_18_fields_1(TextureNameDzSandglassButtan128) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_17 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_17.inc"
    death_chamber_stage_texture_lists_17_fields_0(death_chamber_stage_texture_names_18)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_23[374] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_23
};

CnkNormalStream41 death_chamber_stage_vertex_commands_23 = {
ASSET_death_chamber_stage_vertex_commands_23
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_23 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_23.inc"
    death_chamber_stage_chunk_models_23_fields_0((Sint32*)&death_chamber_stage_vertex_commands_23, death_chamber_stage_resource_signed_halfwords_bank_23)
};

NJS_CNK_OBJECT death_chamber_stage_chunk_objects_1 = {
#include "assets/stg25D/death_chamber_stage_chunk_objects_1.inc"
    death_chamber_stage_chunk_objects_1_fields_0(&death_chamber_stage_chunk_models_23, NULL, NULL)
};

#include "samt/ninja/njmotion.h"

NJS_MDATA3 death_chamber_stage_motion_tracks_1[1] = {
#include "assets/stg25D/death_chamber_stage_motion_tracks_1.inc"
    { death_chamber_stage_motion_tracks_1_fields_0(NULL, NULL, NULL) },
};

NJS_MOTION death_chamber_stage_motions_1 = {
#include "assets/stg25D/death_chamber_stage_motions_1.inc"
    death_chamber_stage_motions_1_fields_0(death_chamber_stage_motion_tracks_1)
};

#include "assets/stg25D/textured_chunk_motion.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_VECTOR death_chamber_textured_chunk_motions_vectors_1[41];
extern NJS_VECTOR death_chamber_textured_chunk_motions_vectors_2[41];
extern NJS_VECTOR death_chamber_textured_chunk_motions_vectors_3[41];
extern NJS_MKEY_P death_chamber_textured_chunk_motions_point_keys[3];
extern NJS_MDATA2 death_chamber_textured_chunk_motions_motion_1_tracks[1];
extern NJS_MOTION death_chamber_textured_chunk_motions_motion_1;

NJS_VECTOR death_chamber_textured_chunk_motions_vectors_1[41] = {
ASSET_death_chamber_textured_chunk_motions_vectors_1
};

NJS_VECTOR death_chamber_textured_chunk_motions_vectors_2[41] = {
ASSET_death_chamber_textured_chunk_motions_vectors_2
};

NJS_VECTOR death_chamber_textured_chunk_motions_vectors_3[41] = {
ASSET_death_chamber_textured_chunk_motions_vectors_3
};

NJS_MKEY_P death_chamber_textured_chunk_motions_point_keys[3] = {
#include "assets/stg25D/death_chamber_textured_chunk_motions_point_keys.inc"
    { death_chamber_textured_chunk_motions_point_keys_fields_0(death_chamber_textured_chunk_motions_vectors_1) },
    { death_chamber_textured_chunk_motions_point_keys_fields_1(death_chamber_textured_chunk_motions_vectors_2) },
    { death_chamber_textured_chunk_motions_point_keys_fields_2(death_chamber_textured_chunk_motions_vectors_3) },
};

NJS_MDATA2 death_chamber_textured_chunk_motions_motion_1_tracks[1] = {
#include "assets/stg25D/death_chamber_textured_chunk_motions_motion_1_tracks.inc"
    { death_chamber_textured_chunk_motions_motion_1_tracks_fields_0(death_chamber_textured_chunk_motions_point_keys, NULL) },
};

NJS_MOTION death_chamber_textured_chunk_motions_motion_1 = {
#include "assets/stg25D/death_chamber_textured_chunk_motions_motion_1.inc"
    death_chamber_textured_chunk_motions_motion_1_fields_0(death_chamber_textured_chunk_motions_motion_1_tracks)
};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

#include "OBJECT/chunk_geometry.h"
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef char CnkNormalStream6Layout[(
    sizeof(CnkNormalStream6) == 156 &&
    offsetof(CnkNormalStream6, header) == 0 &&
    offsetof(CnkNormalStream6, range) == 4 &&
    offsetof(CnkNormalStream6, vertices) == 8 &&
    offsetof(CnkNormalStream6, end) == 152
) ? 1 : -1];
extern char death_chamber_dz_sandglass_sand64_label[20];
extern NJS_TEXNAME death_chamber_textured_chunk_motions_texture_list_names[1];
extern NJS_TEXLIST death_chamber_textured_chunk_motions_texture_list;
extern Sint16 death_chamber_textured_chunk_motions_chunk_object_model_polygon_list[66];
extern CnkNormalStream6 death_chamber_textured_chunk_motions_vertex_list;
extern NJS_CNK_MODEL death_chamber_textured_chunk_motions_chunk_object_model;
extern NJS_CNK_OBJECT death_chamber_textured_chunk_motions_chunk_object;

char death_chamber_dz_sandglass_sand64_label[20] ATTRIBUTE_ALIGN(4) = "dz_sandglass_sand64";

NJS_TEXNAME death_chamber_textured_chunk_motions_texture_list_names[1] = {
#include "assets/stg25D/death_chamber_textured_chunk_motions_texture_list_names.inc"
    { death_chamber_textured_chunk_motions_texture_list_names_fields_0(death_chamber_dz_sandglass_sand64_label) },
};

NJS_TEXLIST death_chamber_textured_chunk_motions_texture_list = {
#include "assets/stg25D/death_chamber_textured_chunk_motions_texture_list.inc"
    death_chamber_textured_chunk_motions_texture_list_fields_0(death_chamber_textured_chunk_motions_texture_list_names)
};

Sint16 death_chamber_textured_chunk_motions_chunk_object_model_polygon_list[66] = {
ASSET_death_chamber_textured_chunk_motions_chunk_object_model_polygon_list
};

CnkNormalStream6 death_chamber_textured_chunk_motions_vertex_list = {
ASSET_death_chamber_textured_chunk_motions_vertex_list
};

NJS_CNK_MODEL death_chamber_textured_chunk_motions_chunk_object_model = {
#include "assets/stg25D/death_chamber_textured_chunk_motions_chunk_object_model.inc"
    death_chamber_textured_chunk_motions_chunk_object_model_fields_0((Sint32*)&death_chamber_textured_chunk_motions_vertex_list, death_chamber_textured_chunk_motions_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_textured_chunk_motions_chunk_object = {
#include "assets/stg25D/death_chamber_textured_chunk_motions_chunk_object.inc"
    death_chamber_textured_chunk_motions_chunk_object_fields_0(&death_chamber_textured_chunk_motions_chunk_object_model, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

extern NJS_MKEY_F death_chamber_textured_chunk_motions_motion_2_node_0_scale_keys[60];
extern NJS_MDATA3 death_chamber_textured_chunk_motions_motion_2_tracks[1];
extern NJS_MOTION death_chamber_textured_chunk_motions_motion_2;

NJS_MKEY_F death_chamber_textured_chunk_motions_motion_2_node_0_scale_keys[60] = {
ASSET_death_chamber_textured_chunk_motions_motion_2_node_0_scale_keys
};

NJS_MDATA3 death_chamber_textured_chunk_motions_motion_2_tracks[1] = {
#include "assets/stg25D/death_chamber_textured_chunk_motions_motion_2_tracks.inc"
    { death_chamber_textured_chunk_motions_motion_2_tracks_fields_0(NULL, NULL, death_chamber_textured_chunk_motions_motion_2_node_0_scale_keys) },
};

NJS_MOTION death_chamber_textured_chunk_motions_motion_2 = {
#include "assets/stg25D/death_chamber_textured_chunk_motions_motion_2.inc"
    death_chamber_textured_chunk_motions_motion_2_fields_0(death_chamber_textured_chunk_motions_motion_2_tracks)
};

#include "samt/ninja/njmotion.h"

NJS_MDATA2 death_chamber_textured_chunk_motions_motion_3_tracks[1] = {
#include "assets/stg25D/death_chamber_textured_chunk_motions_motion_3_tracks.inc"
    { death_chamber_textured_chunk_motions_motion_3_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION death_chamber_textured_chunk_motions_motion_3 = {
#include "assets/stg25D/death_chamber_textured_chunk_motions_motion_3.inc"
    death_chamber_textured_chunk_motions_motion_3_fields_0(death_chamber_textured_chunk_motions_motion_3_tracks)
};
