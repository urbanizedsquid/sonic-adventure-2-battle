#include "assets/stg46D/aquatic_plant_model.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"

/* Texture list, model and initial shape key for this aquatic plant. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[171];
    Uint32 end;
} PlantVertexStream;

size_assert(PlantVertexStream, 2748);

char dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_alpha128_name[21] __attribute__((aligned(4))) = "dz_dl_plant_alpha128";

extern char dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_alpha128_name[21];
extern char dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_sitabae64_name[22];
extern char dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_sitabae_kuki64_name[27];
extern NJS_TEXNAME dry_lagoon_2p_aquatic_plant_model_texture_names[3];
extern NJS_TEXLIST dry_lagoon_2p_aquatic_plant_model_texture_list;
extern Sint16 dry_lagoon_2p_aquatic_plant_model_model_polygons[856];
extern PlantVertexStream dry_lagoon_2p_aquatic_plant_model_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_aquatic_plant_model_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_aquatic_plant_model_object;

char dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_sitabae64_name[22] __attribute__((aligned(4))) = "dz_dl_plant_sitabae64";

char dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_sitabae_kuki64_name[27] __attribute__((aligned(4))) = "dz_dl_plant_sitabae_kuki64";

NJS_TEXNAME dry_lagoon_2p_aquatic_plant_model_texture_names[3] = {
#include "assets/stg46D/dry_lagoon_2p_aquatic_plant_model_texture_names.inc"
    { dry_lagoon_2p_aquatic_plant_model_texture_names_fields_0(dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_alpha128_name) },
    { dry_lagoon_2p_aquatic_plant_model_texture_names_fields_1(dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_sitabae64_name) },
    { dry_lagoon_2p_aquatic_plant_model_texture_names_fields_2(dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_sitabae_kuki64_name) },
};

NJS_TEXLIST dry_lagoon_2p_aquatic_plant_model_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_aquatic_plant_model_texture_list.inc"
    dry_lagoon_2p_aquatic_plant_model_texture_list_fields_0(dry_lagoon_2p_aquatic_plant_model_texture_names)
};

Sint16 dry_lagoon_2p_aquatic_plant_model_model_polygons[856] = {
ASSET_dry_lagoon_2p_aquatic_plant_model_model_polygons
};

PlantVertexStream dry_lagoon_2p_aquatic_plant_model_model_vertices = {
ASSET_dry_lagoon_2p_aquatic_plant_model_model_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_aquatic_plant_model_model = {
#include "assets/stg46D/dry_lagoon_2p_aquatic_plant_model_model.inc"
    dry_lagoon_2p_aquatic_plant_model_model_fields_0((Sint32*)&dry_lagoon_2p_aquatic_plant_model_model_vertices, dry_lagoon_2p_aquatic_plant_model_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_aquatic_plant_model_object = {
#include "assets/stg46D/dry_lagoon_2p_aquatic_plant_model_object.inc"
    dry_lagoon_2p_aquatic_plant_model_object_fields_0(&dry_lagoon_2p_aquatic_plant_model_model, NULL, NULL)
};

NJS_VECTOR dry_lagoon_2p_aquatic_plant_model_vectors[171] = {
ASSET_dry_lagoon_2p_aquatic_plant_model_vectors
};

#include "assets/stg46D/vertex_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_VECTOR dry_lagoon_2p_vertex_vectors_01[171];
extern NJS_VECTOR dry_lagoon_2p_vertex_vectors_02[171];
extern NJS_VECTOR dry_lagoon_2p_vertex_vectors_03[171];
extern NJS_VECTOR dry_lagoon_2p_vertex_vectors_04[171];
extern NJS_VECTOR dry_lagoon_2p_vertex_vectors_05[171];
extern NJS_VECTOR dry_lagoon_2p_vertex_vectors_06[171];
extern NJS_VECTOR dry_lagoon_2p_vertex_vectors_07[171];

NJS_VECTOR dry_lagoon_2p_vertex_vectors_01[171] = {
ASSET_dry_lagoon_2p_vertex_vectors_01
};

NJS_VECTOR dry_lagoon_2p_vertex_vectors_02[171] = {
ASSET_dry_lagoon_2p_vertex_vectors_02
};

NJS_VECTOR dry_lagoon_2p_vertex_vectors_03[171] = {
ASSET_dry_lagoon_2p_vertex_vectors_03
};

NJS_VECTOR dry_lagoon_2p_vertex_vectors_04[171] = {
ASSET_dry_lagoon_2p_vertex_vectors_04
};

NJS_VECTOR dry_lagoon_2p_vertex_vectors_05[171] = {
ASSET_dry_lagoon_2p_vertex_vectors_05
};

NJS_VECTOR dry_lagoon_2p_vertex_vectors_06[171] = {
ASSET_dry_lagoon_2p_vertex_vectors_06
};

NJS_VECTOR dry_lagoon_2p_vertex_vectors_07[171] = {
ASSET_dry_lagoon_2p_vertex_vectors_07
};

extern NJS_VECTOR dry_lagoon_2p_aquatic_plant_model_vectors[171];

NJS_MKEY_P dry_lagoon_2p_vertex_shape_keys[8] = {
#include "assets/stg46D/dry_lagoon_2p_vertex_shape_keys.inc"
    { dry_lagoon_2p_vertex_shape_keys_fields_0(dry_lagoon_2p_aquatic_plant_model_vectors) },
    { dry_lagoon_2p_vertex_shape_keys_fields_1(dry_lagoon_2p_vertex_vectors_01) },
    { dry_lagoon_2p_vertex_shape_keys_fields_2(dry_lagoon_2p_vertex_vectors_02) },
    { dry_lagoon_2p_vertex_shape_keys_fields_3(dry_lagoon_2p_vertex_vectors_03) },
    { dry_lagoon_2p_vertex_shape_keys_fields_4(dry_lagoon_2p_vertex_vectors_04) },
    { dry_lagoon_2p_vertex_shape_keys_fields_5(dry_lagoon_2p_vertex_vectors_05) },
    { dry_lagoon_2p_vertex_shape_keys_fields_6(dry_lagoon_2p_vertex_vectors_06) },
    { dry_lagoon_2p_vertex_shape_keys_fields_7(dry_lagoon_2p_vertex_vectors_07) },
};

NJS_MDATA2 dry_lagoon_2p_vertex_motion_tracks[1] = {
#include "assets/stg46D/dry_lagoon_2p_vertex_motion_tracks.inc"
    { dry_lagoon_2p_vertex_motion_tracks_fields_0(dry_lagoon_2p_vertex_shape_keys, NULL) },
};
NJS_MOTION dry_lagoon_2p_vertex_motion = {
#include "assets/stg46D/dry_lagoon_2p_vertex_motion.inc"
    dry_lagoon_2p_vertex_motion_fields_0(dry_lagoon_2p_vertex_motion_tracks)
};

#include "assets/stg46D/aquatic_plant_variant.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"

/* Aquatic plant transform, variant texture list, model and initial shape key. */


size_assert(PlantVertexStream, 2748);

/* The plant has no object transform keys. Its shape motion supplies
 * the deformation. */
NJS_MDATA2 dry_lagoon_2p_aquatic_plant_variant_motion_tracks[1] = {
#include "assets/stg46D/dry_lagoon_2p_aquatic_plant_variant_motion_tracks.inc"
    { dry_lagoon_2p_aquatic_plant_variant_motion_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_aquatic_plant_variant_motion = {
#include "assets/stg46D/dry_lagoon_2p_aquatic_plant_variant_motion.inc"
    dry_lagoon_2p_aquatic_plant_variant_motion_fields_0(dry_lagoon_2p_aquatic_plant_variant_motion_tracks)
};

extern char dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_alpha128_name[21];
extern char dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_sitabae64_name[22];
extern char dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_sitabae_kuki64_name[27];

NJS_TEXNAME dry_lagoon_2p_aquatic_plant_variant_texture_names[3] = {
#include "assets/stg46D/dry_lagoon_2p_aquatic_plant_variant_texture_names.inc"
    { dry_lagoon_2p_aquatic_plant_variant_texture_names_fields_0(dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_alpha128_name) },
    { dry_lagoon_2p_aquatic_plant_variant_texture_names_fields_1(dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_sitabae64_name) },
    { dry_lagoon_2p_aquatic_plant_variant_texture_names_fields_2(dry_lagoon_2p_aquatic_plant_model_dz_dl_plant_sitabae_kuki64_name) },
};

NJS_TEXLIST dry_lagoon_2p_aquatic_plant_variant_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_aquatic_plant_variant_texture_list.inc"
    dry_lagoon_2p_aquatic_plant_variant_texture_list_fields_0(dry_lagoon_2p_aquatic_plant_variant_texture_names)
};

extern NJS_CNK_MODEL dry_lagoon_2p_aquatic_plant_variant_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_aquatic_plant_variant_object;
extern Sint16 dry_lagoon_2p_aquatic_plant_variant_model_polygons[856];
extern PlantVertexStream dry_lagoon_2p_aquatic_plant_variant_model_vertices;

Sint16 dry_lagoon_2p_aquatic_plant_variant_model_polygons[856] = {
ASSET_dry_lagoon_2p_aquatic_plant_variant_model_polygons
};

PlantVertexStream dry_lagoon_2p_aquatic_plant_variant_model_vertices = {
ASSET_dry_lagoon_2p_aquatic_plant_variant_model_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_aquatic_plant_variant_model = {
#include "assets/stg46D/dry_lagoon_2p_aquatic_plant_variant_model.inc"
    dry_lagoon_2p_aquatic_plant_variant_model_fields_0((Sint32*)&dry_lagoon_2p_aquatic_plant_variant_model_vertices, dry_lagoon_2p_aquatic_plant_variant_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_aquatic_plant_variant_object = {
#include "assets/stg46D/dry_lagoon_2p_aquatic_plant_variant_object.inc"
    dry_lagoon_2p_aquatic_plant_variant_object_fields_0(&dry_lagoon_2p_aquatic_plant_variant_model, NULL, NULL)
};

NJS_VECTOR dry_lagoon_2p_aquatic_plant_variant_vectors[171] = {
ASSET_dry_lagoon_2p_aquatic_plant_variant_vectors
};

#include "assets/stg46D/chunk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_01[171];
extern NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_02[171];
extern NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_03[171];
extern NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_04[171];
extern NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_05[171];
extern NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_06[171];
extern NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_07[171];

NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_01[171] = {
ASSET_dry_lagoon_2p_chunk_scene_shape_keys_shape_01
};

NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_02[171] = {
ASSET_dry_lagoon_2p_chunk_scene_shape_keys_shape_02
};

NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_03[171] = {
ASSET_dry_lagoon_2p_chunk_scene_shape_keys_shape_03
};

NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_04[171] = {
ASSET_dry_lagoon_2p_chunk_scene_shape_keys_shape_04
};

NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_05[171] = {
ASSET_dry_lagoon_2p_chunk_scene_shape_keys_shape_05
};

NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_06[171] = {
ASSET_dry_lagoon_2p_chunk_scene_shape_keys_shape_06
};

NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_07[171] = {
ASSET_dry_lagoon_2p_chunk_scene_shape_keys_shape_07
};

#include "common/run_triggered_animation.h"

extern NJS_VECTOR dry_lagoon_2p_aquatic_plant_variant_vectors[171];
extern NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_01[171];
extern NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_02[171];
extern NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_03[171];
extern NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_04[171];
extern NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_05[171];
extern NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_06[171];
extern NJS_VECTOR dry_lagoon_2p_chunk_scene_shape_keys_shape_07[171];
extern NJS_CNK_OBJECT dry_lagoon_2p_aquatic_plant_model_object;
extern NJS_CNK_OBJECT dry_lagoon_2p_aquatic_plant_variant_object;
extern NJS_TEXLIST dry_lagoon_2p_aquatic_plant_model_texture_list;
extern NJS_TEXLIST dry_lagoon_2p_aquatic_plant_variant_texture_list;
extern NJS_MOTION dry_lagoon_2p_vertex_motion;
extern NJS_MOTION dry_lagoon_2p_aquatic_plant_variant_motion;

NJS_MKEY_P dry_lagoon_2p_chunk_scene_shape_keys[8] = {
#include "assets/stg46D/dry_lagoon_2p_chunk_scene_shape_keys.inc"
    { dry_lagoon_2p_chunk_scene_shape_keys_fields_0(dry_lagoon_2p_aquatic_plant_variant_vectors) },
    { dry_lagoon_2p_chunk_scene_shape_keys_fields_1(dry_lagoon_2p_chunk_scene_shape_keys_shape_01) },
    { dry_lagoon_2p_chunk_scene_shape_keys_fields_2(dry_lagoon_2p_chunk_scene_shape_keys_shape_02) },
    { dry_lagoon_2p_chunk_scene_shape_keys_fields_3(dry_lagoon_2p_chunk_scene_shape_keys_shape_03) },
    { dry_lagoon_2p_chunk_scene_shape_keys_fields_4(dry_lagoon_2p_chunk_scene_shape_keys_shape_04) },
    { dry_lagoon_2p_chunk_scene_shape_keys_fields_5(dry_lagoon_2p_chunk_scene_shape_keys_shape_05) },
    { dry_lagoon_2p_chunk_scene_shape_keys_fields_6(dry_lagoon_2p_chunk_scene_shape_keys_shape_06) },
    { dry_lagoon_2p_chunk_scene_shape_keys_fields_7(dry_lagoon_2p_chunk_scene_shape_keys_shape_07) },
};

NJS_MDATA2 dry_lagoon_2p_chunk_scene_01_motion_tracks[1] = {
#include "assets/stg46D/dry_lagoon_2p_chunk_scene_01_motion_tracks.inc"
    { dry_lagoon_2p_chunk_scene_01_motion_tracks_fields_0(dry_lagoon_2p_chunk_scene_shape_keys, NULL) },
};

NJS_MOTION dry_lagoon_2p_chunk_scene_motion_01 = {
#include "assets/stg46D/dry_lagoon_2p_chunk_scene_motion_01.inc"
    dry_lagoon_2p_chunk_scene_motion_01_fields_0(dry_lagoon_2p_chunk_scene_01_motion_tracks)
};

NJS_MDATA2 dry_lagoon_2p_chunk_scene_02_motion_tracks[1] = {
#include "assets/stg46D/dry_lagoon_2p_chunk_scene_02_motion_tracks.inc"
    { dry_lagoon_2p_chunk_scene_02_motion_tracks_fields_0(NULL, NULL) },
};
NJS_MOTION dry_lagoon_2p_chunk_scene_motion_02 = {
#include "assets/stg46D/dry_lagoon_2p_chunk_scene_motion_02.inc"
    dry_lagoon_2p_chunk_scene_motion_02_fields_0(dry_lagoon_2p_chunk_scene_02_motion_tracks)
};

NJS_CNK_OBJECT *RunTriggeredAnimationObjects[2] = {
    &dry_lagoon_2p_aquatic_plant_model_object, &dry_lagoon_2p_aquatic_plant_variant_object,
};
NJS_TEXLIST *RunTriggeredAnimationTextures[3] = {
#include "assets/stg46D/RunTriggeredAnimationTextures.inc"
    RunTriggeredAnimationTextures_fields_0(&dry_lagoon_2p_aquatic_plant_model_texture_list, &dry_lagoon_2p_aquatic_plant_variant_texture_list),
};
NJS_MOTION *RunTriggeredAnimationMotions[2] = {
    &dry_lagoon_2p_aquatic_plant_variant_motion, &dry_lagoon_2p_chunk_scene_motion_02,
};
NJS_MOTION *RunTriggeredAnimationShapes[2] = {
    &dry_lagoon_2p_vertex_motion, &dry_lagoon_2p_chunk_scene_motion_01,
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
