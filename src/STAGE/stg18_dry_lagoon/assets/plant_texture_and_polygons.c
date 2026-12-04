#include "assets/stg18D/plant_texture_and_polygons_polygon_streams.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char dry_lagoon_dz_dl_plant_alpha128_label_1[21] __attribute__((aligned(4))) = "dz_dl_plant_alpha128";

char dry_lagoon_dz_dl_plant_sitabae64_label_1[22] __attribute__((aligned(4))) = "dz_dl_plant_sitabae64";

char dry_lagoon_dz_dl_plant_sitabae_kuki64_label_1[27] __attribute__((aligned(4))) = "dz_dl_plant_sitabae_kuki64";

NJS_TEXNAME dry_lagoon_plant_texture_and_polygons_texture_list_names[3] = {
#include "assets/stg18D/dry_lagoon_plant_texture_and_polygons_texture_list_names.inc"
    { dry_lagoon_plant_texture_and_polygons_texture_list_names_fields_0(dry_lagoon_dz_dl_plant_alpha128_label_1) },
    { dry_lagoon_plant_texture_and_polygons_texture_list_names_fields_1(dry_lagoon_dz_dl_plant_sitabae64_label_1) },
    { dry_lagoon_plant_texture_and_polygons_texture_list_names_fields_2(dry_lagoon_dz_dl_plant_sitabae_kuki64_label_1) },
};

NJS_TEXLIST dry_lagoon_plant_texture_and_polygons_texture_list = {
#include "assets/stg18D/dry_lagoon_plant_texture_and_polygons_texture_list.inc"
    dry_lagoon_plant_texture_and_polygons_texture_list_fields_0(dry_lagoon_plant_texture_and_polygons_texture_list_names)
};

Sint16 dry_lagoon_plant_texture_and_polygons_signed_halfwords[856] = {
ASSET_dry_lagoon_plant_texture_and_polygons_signed_halfwords
};

#include "assets/stg18D/plant_texture_and_polygons_part_02.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include "OBJECT/chunk_geometry.h"
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[171];
    Uint32 end;
} CnkDiffuseStream171;
typedef char CnkDiffuseStream171Layout[(
    sizeof(CnkDiffuseStream171) == 2748 &&
    offsetof(CnkDiffuseStream171, header) == 0 &&
    offsetof(CnkDiffuseStream171, range) == 4 &&
    offsetof(CnkDiffuseStream171, vertices) == 8 &&
    offsetof(CnkDiffuseStream171, end) == 2744
) ? 1 : -1];
extern Sint16 dry_lagoon_plant_texture_and_polygons_signed_halfwords[856];
extern CnkDiffuseStream171 dry_lagoon_stage_vertex_commands_33;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_33;
extern NJS_CNK_OBJECT dry_lagoon_stage_chunk_objects_1;

CnkDiffuseStream171 dry_lagoon_stage_vertex_commands_33 = {
ASSET_dry_lagoon_stage_vertex_commands_33
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_33 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_33.inc"
    dry_lagoon_stage_chunk_models_33_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_33, dry_lagoon_plant_texture_and_polygons_signed_halfwords)
};

NJS_CNK_OBJECT dry_lagoon_stage_chunk_objects_1 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_objects_1.inc"
    dry_lagoon_stage_chunk_objects_1_fields_0(&dry_lagoon_stage_chunk_models_33, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

NJS_VECTOR dry_lagoon_stage_vectors_1[171] = {
ASSET_dry_lagoon_stage_vectors_1
};

#include "assets/stg18D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_VECTOR dry_lagoon_vertex_models_vectors_1[171];
extern NJS_VECTOR dry_lagoon_vertex_models_vectors_2[171];
extern NJS_VECTOR dry_lagoon_vertex_models_vectors_3[171];
extern NJS_VECTOR dry_lagoon_vertex_models_vectors_4[171];

NJS_VECTOR dry_lagoon_vertex_models_vectors_1[171] = {
ASSET_dry_lagoon_vertex_models_vectors_1
};

NJS_VECTOR dry_lagoon_vertex_models_vectors_2[171] = {
ASSET_dry_lagoon_vertex_models_vectors_2
};

NJS_VECTOR dry_lagoon_vertex_models_vectors_3[171] = {
ASSET_dry_lagoon_vertex_models_vectors_3
};

NJS_VECTOR dry_lagoon_vertex_models_vectors_4[171] = {
ASSET_dry_lagoon_vertex_models_vectors_4
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_VECTOR dry_lagoon_stage_vectors_1[171];
extern NJS_VECTOR dry_lagoon_vertex_models_vectors_5[171];
extern NJS_VECTOR dry_lagoon_vertex_models_vectors_6[171];
extern NJS_VECTOR dry_lagoon_vertex_models_vectors_7[171];
extern NJS_MKEY_P dry_lagoon_vertex_models_point_keys[8];
extern NJS_MDATA2 dry_lagoon_vertex_models_motion_tracks[1];
extern NJS_MOTION dry_lagoon_vertex_models_motion;

NJS_VECTOR dry_lagoon_vertex_models_vectors_5[171] = {
ASSET_dry_lagoon_vertex_models_vectors_5
};

NJS_VECTOR dry_lagoon_vertex_models_vectors_6[171] = {
ASSET_dry_lagoon_vertex_models_vectors_6
};

NJS_VECTOR dry_lagoon_vertex_models_vectors_7[171] = {
ASSET_dry_lagoon_vertex_models_vectors_7
};

NJS_MKEY_P dry_lagoon_vertex_models_point_keys[8] = {
#include "assets/stg18D/dry_lagoon_vertex_models_point_keys.inc"
    { dry_lagoon_vertex_models_point_keys_fields_0(dry_lagoon_stage_vectors_1) },
    { dry_lagoon_vertex_models_point_keys_fields_1(dry_lagoon_vertex_models_vectors_1) },
    { dry_lagoon_vertex_models_point_keys_fields_2(dry_lagoon_vertex_models_vectors_2) },
    { dry_lagoon_vertex_models_point_keys_fields_3(dry_lagoon_vertex_models_vectors_3) },
    { dry_lagoon_vertex_models_point_keys_fields_4(dry_lagoon_vertex_models_vectors_4) },
    { dry_lagoon_vertex_models_point_keys_fields_5(dry_lagoon_vertex_models_vectors_5) },
    { dry_lagoon_vertex_models_point_keys_fields_6(dry_lagoon_vertex_models_vectors_6) },
    { dry_lagoon_vertex_models_point_keys_fields_7(dry_lagoon_vertex_models_vectors_7) },
};

NJS_MDATA2 dry_lagoon_vertex_models_motion_tracks[1] = {
#include "assets/stg18D/dry_lagoon_vertex_models_motion_tracks.inc"
    { dry_lagoon_vertex_models_motion_tracks_fields_0(dry_lagoon_vertex_models_point_keys, NULL) },
};

NJS_MOTION dry_lagoon_vertex_models_motion = {
#include "assets/stg18D/dry_lagoon_vertex_models_motion.inc"
    dry_lagoon_vertex_models_motion_fields_0(dry_lagoon_vertex_models_motion_tracks)
};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

#include "assets/stg18D/plant_motion_and_poly.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_MDATA2 dry_lagoon_plant_motion_and_polygon_variant_motion_tracks[1];
extern char dry_lagoon_dz_dl_plant_alpha128_label_1[21];
extern char dry_lagoon_dz_dl_plant_sitabae64_label_1[22];
extern char dry_lagoon_dz_dl_plant_sitabae_kuki64_label_1[27];

NJS_MDATA2 dry_lagoon_plant_motion_and_polygon_variant_motion_tracks[1] = {
#include "assets/stg18D/dry_lagoon_plant_motion_and_polygon_variant_motion_tracks.inc"
    { dry_lagoon_plant_motion_and_polygon_variant_motion_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION dry_lagoon_plant_motion_and_polygon_variant_motion = {
#include "assets/stg18D/dry_lagoon_plant_motion_and_polygon_variant_motion.inc"
    dry_lagoon_plant_motion_and_polygon_variant_motion_fields_0(dry_lagoon_plant_motion_and_polygon_variant_motion_tracks)
};

NJS_TEXNAME dry_lagoon_plant_motion_and_polygon_variant_texture_list_names[3] = {
    { dry_lagoon_dz_dl_plant_alpha128_label_1, 0x0u, 0x0u },
    { dry_lagoon_dz_dl_plant_sitabae64_label_1, 0x0u, 0x0u },
    { dry_lagoon_dz_dl_plant_sitabae_kuki64_label_1, 0x0u, 0x0u },
};

NJS_TEXLIST dry_lagoon_plant_motion_and_polygon_variant_texture_list = {
#include "assets/stg18D/dry_lagoon_plant_motion_and_polygon_variant_texture_list.inc"
    dry_lagoon_plant_motion_and_polygon_variant_texture_list_fields_0(dry_lagoon_plant_motion_and_polygon_variant_texture_list_names)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 dry_lagoon_plant_motion_and_polygon_variant_signed_halfwords[856] = {
ASSET_dry_lagoon_plant_motion_and_polygon_variant_signed_halfwords
};

#include "assets/stg18D/plant_texture_and_polygons_part_03.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef char CnkDiffuseStream171Layout[(
    sizeof(CnkDiffuseStream171) == 2748 &&
    offsetof(CnkDiffuseStream171, header) == 0 &&
    offsetof(CnkDiffuseStream171, range) == 4 &&
    offsetof(CnkDiffuseStream171, vertices) == 8 &&
    offsetof(CnkDiffuseStream171, end) == 2744
) ? 1 : -1];
extern Sint16 dry_lagoon_plant_motion_and_polygon_variant_signed_halfwords[856];
extern CnkDiffuseStream171 dry_lagoon_stage_vertex_commands_34;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_34;
extern NJS_CNK_OBJECT dry_lagoon_stage_chunk_objects_2;

CnkDiffuseStream171 dry_lagoon_stage_vertex_commands_34 = {
ASSET_dry_lagoon_stage_vertex_commands_34
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_34 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_34.inc"
    dry_lagoon_stage_chunk_models_34_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_34, dry_lagoon_plant_motion_and_polygon_variant_signed_halfwords)
};

NJS_CNK_OBJECT dry_lagoon_stage_chunk_objects_2 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_objects_2.inc"
    dry_lagoon_stage_chunk_objects_2_fields_0(&dry_lagoon_stage_chunk_models_34, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

NJS_VECTOR dry_lagoon_stage_vectors_2[171] = {
ASSET_dry_lagoon_stage_vectors_2
};

#include "assets/stg18D/lagoon_shape_frames.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"

size_assert(NJS_VECTOR, 12);

NJS_VECTOR dry_lagoon_lagoon_shape_frames_vectors_1[171] = {
ASSET_dry_lagoon_lagoon_shape_frames_vectors_1
};

NJS_VECTOR dry_lagoon_lagoon_shape_frames_vectors_2[171] = {
ASSET_dry_lagoon_lagoon_shape_frames_vectors_2
};

NJS_VECTOR dry_lagoon_lagoon_shape_frames_vectors_3[171] = {
ASSET_dry_lagoon_lagoon_shape_frames_vectors_3
};

NJS_VECTOR dry_lagoon_lagoon_shape_frames_vectors_4[171] = {
ASSET_dry_lagoon_lagoon_shape_frames_vectors_4
};

#include "assets/stg18D/plant_texture_and_polygons.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_VECTOR dry_lagoon_stage_vectors_2[171];
extern NJS_VECTOR dry_lagoon_lagoon_shape_frames_vectors_1[171];
extern NJS_VECTOR dry_lagoon_lagoon_shape_frames_vectors_2[171];
extern NJS_VECTOR dry_lagoon_lagoon_shape_frames_vectors_3[171];
extern NJS_VECTOR dry_lagoon_lagoon_shape_frames_vectors_4[171];
extern NJS_VECTOR dry_lagoon_stage_vectors_3[171];
extern NJS_VECTOR dry_lagoon_stage_vectors_4[171];
extern NJS_VECTOR dry_lagoon_stage_vectors_5[171];
extern NJS_MKEY_P dry_lagoon_stage_point_keys_1[8];
extern NJS_MDATA2 dry_lagoon_stage_motion_tracks_1[1];
extern NJS_MOTION dry_lagoon_stage_motions_1;

NJS_VECTOR dry_lagoon_stage_vectors_3[171] = {
ASSET_dry_lagoon_stage_vectors_3
};

NJS_VECTOR dry_lagoon_stage_vectors_4[171] = {
ASSET_dry_lagoon_stage_vectors_4
};

NJS_VECTOR dry_lagoon_stage_vectors_5[171] = {
ASSET_dry_lagoon_stage_vectors_5
};

NJS_MKEY_P dry_lagoon_stage_point_keys_1[8] = {
#include "assets/stg18D/dry_lagoon_stage_point_keys_1.inc"
    { dry_lagoon_stage_point_keys_1_fields_0(dry_lagoon_stage_vectors_2) },
    { dry_lagoon_stage_point_keys_1_fields_1(dry_lagoon_lagoon_shape_frames_vectors_1) },
    { dry_lagoon_stage_point_keys_1_fields_2(dry_lagoon_lagoon_shape_frames_vectors_2) },
    { dry_lagoon_stage_point_keys_1_fields_3(dry_lagoon_lagoon_shape_frames_vectors_3) },
    { dry_lagoon_stage_point_keys_1_fields_4(dry_lagoon_lagoon_shape_frames_vectors_4) },
    { dry_lagoon_stage_point_keys_1_fields_5(dry_lagoon_stage_vectors_3) },
    { dry_lagoon_stage_point_keys_1_fields_6(dry_lagoon_stage_vectors_4) },
    { dry_lagoon_stage_point_keys_1_fields_7(dry_lagoon_stage_vectors_5) },
};

NJS_MDATA2 dry_lagoon_stage_motion_tracks_1[1] = {
#include "assets/stg18D/dry_lagoon_stage_motion_tracks_1.inc"
    { dry_lagoon_stage_motion_tracks_1_fields_0(dry_lagoon_stage_point_keys_1, NULL) },
};

NJS_MOTION dry_lagoon_stage_motions_1 = {
#include "assets/stg18D/dry_lagoon_stage_motions_1.inc"
    dry_lagoon_stage_motions_1_fields_0(dry_lagoon_stage_motion_tracks_1)
};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

#include <common/run_triggered_animation.h>

extern NJS_CNK_OBJECT dry_lagoon_stage_chunk_objects_1;
extern NJS_CNK_OBJECT dry_lagoon_stage_chunk_objects_2;
extern NJS_TEXLIST dry_lagoon_plant_texture_and_polygons_texture_list;
extern NJS_TEXLIST dry_lagoon_plant_motion_and_polygon_variant_texture_list;
extern NJS_MOTION dry_lagoon_plant_motion_and_polygon_variant_motion;
extern NJS_MOTION dry_lagoon_vertex_models_motion;

NJS_MDATA2 dry_lagoon_stage_motion_tracks_2[1] = {
#include "assets/stg18D/dry_lagoon_stage_motion_tracks_2.inc"
    { dry_lagoon_stage_motion_tracks_2_fields_0(NULL, NULL) },
};

NJS_MOTION dry_lagoon_stage_motions_2 = {
#include "assets/stg18D/dry_lagoon_stage_motions_2.inc"
    dry_lagoon_stage_motions_2_fields_0(dry_lagoon_stage_motion_tracks_2)
};

NJS_CNK_OBJECT *RunTriggeredAnimationObjects[2] = {
    &dry_lagoon_stage_chunk_objects_1, &dry_lagoon_stage_chunk_objects_2,
};
NJS_TEXLIST *RunTriggeredAnimationTextures[3] = {
#include "assets/stg18D/RunTriggeredAnimationTextures.inc"
    RunTriggeredAnimationTextures_fields_0(&dry_lagoon_plant_texture_and_polygons_texture_list, &dry_lagoon_plant_motion_and_polygon_variant_texture_list),
};
NJS_MOTION *RunTriggeredAnimationMotions[2] = {
    &dry_lagoon_plant_motion_and_polygon_variant_motion, &dry_lagoon_stage_motions_2,
};
NJS_MOTION *RunTriggeredAnimationShapes[2] = {
    &dry_lagoon_vertex_models_motion, &dry_lagoon_stage_motions_1,
};
f32 RunTriggeredAnimationHeightFactor =
ASSET_RunTriggeredAnimationHeightFactor
;
f32 RunTriggeredAnimationRadiusFactor =
ASSET_RunTriggeredAnimationRadiusFactor
;
s32 RunTriggeredAnimationSoundVolume =
ASSET_RunTriggeredAnimationSoundVolume
;
