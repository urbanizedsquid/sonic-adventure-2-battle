#include "assets/stg20D/stage_sliding_platform_geometry.inc"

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
#include "include/MAIN/chunk_texture_animation.h"
#include "common/model_render_info.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "OBJECT/pad_clip_record_gc.h"
#include "samt/ninja/njdraw.h"
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/land.h>
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/particle_gc_phase_local.h>
#include "samt/ninja/njtexture.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} SpeedBoosterUvProgram;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvFirstStrip;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvSecondStrip;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvThirdStrip;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    MobileLandUvFirstStrip strip0;
    MobileLandUvSecondStrip strip1;
    MobileLandUvThirdStrip strip2;
} MobileLandThreeStripUvProgram;

extern NJS_TEXLIST eggman_tails_sliding_platform_texture_models_texture_list;
extern GJS_ARRAY eggman_tails_sliding_platform_texture_models_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_sliding_platform_texture_models_geometry_materials_1[10];
extern GJS_MATERIAL eggman_tails_sliding_platform_texture_models_geometry_materials_2[1];
extern GJS_MATERIAL eggman_tails_sliding_platform_texture_models_geometry_materials_3[1];

Uint8 eggman_tails_stage_sliding_platform_geometry_meshes_1_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_eggman_tails_stage_sliding_platform_geometry_meshes_1_1_display_list
};

Uint8 eggman_tails_stage_sliding_platform_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_eggman_tails_stage_sliding_platform_geometry_meshes_1_2_display_list
};

Uint8 eggman_tails_stage_sliding_platform_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_stage_sliding_platform_geometry_meshes_1_3_display_list
};

Uint8 eggman_tails_stage_sliding_platform_geometry_meshes_1_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_eggman_tails_stage_sliding_platform_geometry_meshes_1_4_display_list
};

GJS_MESHSET eggman_tails_stage_sliding_platform_geometry_meshes_1[4] = {
#include "assets/stg20D/eggman_tails_stage_sliding_platform_geometry_meshes_1.inc"
    { eggman_tails_stage_sliding_platform_geometry_meshes_1_fields_0(eggman_tails_sliding_platform_texture_models_geometry_materials_1, eggman_tails_stage_sliding_platform_geometry_meshes_1_1_display_list) },
    { eggman_tails_stage_sliding_platform_geometry_meshes_1_fields_1(eggman_tails_sliding_platform_texture_models_geometry_materials_2, eggman_tails_stage_sliding_platform_geometry_meshes_1_2_display_list) },
    { eggman_tails_stage_sliding_platform_geometry_meshes_1_fields_2(NULL, eggman_tails_stage_sliding_platform_geometry_meshes_1_3_display_list) },
    { eggman_tails_stage_sliding_platform_geometry_meshes_1_fields_3(eggman_tails_sliding_platform_texture_models_geometry_materials_3, eggman_tails_stage_sliding_platform_geometry_meshes_1_4_display_list) },
};

GJS_MODEL eggman_tails_stage_sliding_platform_geometry_ginja_models_1 = {
#include "assets/stg20D/eggman_tails_stage_sliding_platform_geometry_ginja_models_1.inc"
    eggman_tails_stage_sliding_platform_geometry_ginja_models_1_fields_0(eggman_tails_sliding_platform_texture_models_vertex_arrays, NULL, eggman_tails_stage_sliding_platform_geometry_meshes_1, NULL)
};

NJS_POINT3 eggman_tails_stage_sliding_platform_geometry_points_1[38] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_points_1
};

NJS_VECTOR eggman_tails_stage_sliding_platform_geometry_vectors_1[38] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_vectors_1
};

NJS_TEX eggman_tails_stage_sliding_platform_geometry_textures_1[80] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_textures_1
};

GJS_ARRAY eggman_tails_stage_sliding_platform_geometry_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails_stage_sliding_platform_geometry_vertex_arrays.inc"
    { eggman_tails_stage_sliding_platform_geometry_vertex_arrays_fields_0(eggman_tails_stage_sliding_platform_geometry_points_1) },
    { eggman_tails_stage_sliding_platform_geometry_vertex_arrays_fields_1(eggman_tails_stage_sliding_platform_geometry_vectors_1) },
    { eggman_tails_stage_sliding_platform_geometry_vertex_arrays_fields_2(eggman_tails_stage_sliding_platform_geometry_textures_1) },
    { eggman_tails_stage_sliding_platform_geometry_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eggman_tails_stage_sliding_platform_geometry_meshes_2_1_materials[10] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_meshes_2_1_materials
};

GJS_MATERIAL eggman_tails_stage_sliding_platform_geometry_meshes_2_2_materials[1] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_meshes_2_2_materials
};

GJS_MATERIAL eggman_tails_stage_sliding_platform_geometry_materials_3[1] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_materials_3
};

Uint8 eggman_tails_stage_sliding_platform_geometry_meshes_2_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_eggman_tails_stage_sliding_platform_geometry_meshes_2_1_display_list
};

Uint8 eggman_tails_stage_sliding_platform_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_eggman_tails_stage_sliding_platform_geometry_meshes_2_2_display_list
};

Uint8 eggman_tails_stage_sliding_platform_geometry_meshes_2_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_stage_sliding_platform_geometry_meshes_2_3_display_list
};

GJS_MESHSET eggman_tails_stage_sliding_platform_geometry_meshes_2[3] = {
#include "assets/stg20D/eggman_tails_stage_sliding_platform_geometry_meshes_2.inc"
    { eggman_tails_stage_sliding_platform_geometry_meshes_2_fields_0(eggman_tails_stage_sliding_platform_geometry_meshes_2_1_materials, eggman_tails_stage_sliding_platform_geometry_meshes_2_1_display_list) },
    { eggman_tails_stage_sliding_platform_geometry_meshes_2_fields_1(eggman_tails_stage_sliding_platform_geometry_meshes_2_2_materials, eggman_tails_stage_sliding_platform_geometry_meshes_2_2_display_list) },
    { eggman_tails_stage_sliding_platform_geometry_meshes_2_fields_2(eggman_tails_stage_sliding_platform_geometry_materials_3, eggman_tails_stage_sliding_platform_geometry_meshes_2_3_display_list) },
};

GJS_MODEL eggman_tails_stage_sliding_platform_geometry_ginja_models_2 = {
#include "assets/stg20D/eggman_tails_stage_sliding_platform_geometry_ginja_models_2.inc"
    eggman_tails_stage_sliding_platform_geometry_ginja_models_2_fields_0(eggman_tails_stage_sliding_platform_geometry_vertex_arrays, NULL, eggman_tails_stage_sliding_platform_geometry_meshes_2, NULL)
};

TextureListReference eggman_tails_stage_sliding_platform_geometry_texture_list_references = { &eggman_tails_sliding_platform_texture_models_texture_list, 0 };

CCL_INFO eggman_tails_stage_sliding_platform_geometry_collision_shapes_1 = {
ASSET_eggman_tails_stage_sliding_platform_geometry_collision_shapes_1
};

Float eggman_tails_update_triple_spring_float_quarter =
ASSET_eggman_tails_update_triple_spring_float_quarter
;

Float eggman_tails_update_triple_spring_float_one =
ASSET_eggman_tails_update_triple_spring_float_one
;

Float tails_vs_eggman_1_spring_damping =
ASSET_lbl_20_data_38534
;

char eggman_tails_sikake_02_128_label_3[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME eggman_tails_stage_sliding_platform_geometry_texture_list_1_names[1] = {
    { eggman_tails_sikake_02_128_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST eggman_tails_stage_sliding_platform_geometry_texture_list_1 = {
#include "assets/stg20D/eggman_tails_stage_sliding_platform_geometry_texture_list_1.inc"
    eggman_tails_stage_sliding_platform_geometry_texture_list_1_fields_0(eggman_tails_stage_sliding_platform_geometry_texture_list_1_names)
};

Sint16 eggman_tails_stage_sliding_platform_geometry_chunk_model_1_polygon_list[334] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_chunk_model_1_polygon_list
};

CnkNormalStream34 eggman_tails_stage_sliding_platform_geometry_vertex_list_1 = {
ASSET_eggman_tails_stage_sliding_platform_geometry_vertex_list_1
};

NJS_CNK_MODEL eggman_tails_stage_sliding_platform_geometry_chunk_model_1 = {
#include "assets/stg20D/eggman_tails_stage_sliding_platform_geometry_chunk_model_1.inc"
    eggman_tails_stage_sliding_platform_geometry_chunk_model_1_fields_0((Sint32*)&eggman_tails_stage_sliding_platform_geometry_vertex_list_1, eggman_tails_stage_sliding_platform_geometry_chunk_model_1_polygon_list)
};

char eggman_tails_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME eggman_tails_stage_sliding_platform_geometry_texture_list_2_names[1] = { { eggman_tails_sikake_06_64_label_2, 0x0u, 0x0u } };

NJS_TEXLIST eggman_tails_stage_sliding_platform_geometry_texture_list_2 = {
#include "assets/stg20D/eggman_tails_stage_sliding_platform_geometry_texture_list_2.inc"
    eggman_tails_stage_sliding_platform_geometry_texture_list_2_fields_0(eggman_tails_stage_sliding_platform_geometry_texture_list_2_names)
};

Sint16 eggman_tails_stage_sliding_platform_geometry_chunk_model_2_polygon_list[44] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_chunk_model_2_polygon_list
};

CnkNormalStream10 eggman_tails_stage_sliding_platform_geometry_vertex_list_2 = {
ASSET_eggman_tails_stage_sliding_platform_geometry_vertex_list_2
};

NJS_CNK_MODEL eggman_tails_stage_sliding_platform_geometry_chunk_model_2 = {
#include "assets/stg20D/eggman_tails_stage_sliding_platform_geometry_chunk_model_2.inc"
    eggman_tails_stage_sliding_platform_geometry_chunk_model_2_fields_0((Sint32*)&eggman_tails_stage_sliding_platform_geometry_vertex_list_2, eggman_tails_stage_sliding_platform_geometry_chunk_model_2_polygon_list)
};

SpeedBoosterUvProgram eggman_tails_stage_sliding_platform_geometry_uv_program = {
ASSET_eggman_tails_stage_sliding_platform_geometry_uv_program
};

ChunkMaterialAnimationGC eggman_tails_dash_pad_material_animation = {
#include "assets/stg20D/eggman_tails_dash_pad_material_animation.inc"
    eggman_tails_dash_pad_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&eggman_tails_stage_sliding_platform_geometry_uv_program, NULL, NULL, NULL)
};

PadClipRecordGC eggman_tails_dash_pad_cached_model = {
#include "assets/stg20D/eggman_tails_dash_pad_cached_model.inc"
    eggman_tails_dash_pad_cached_model_fields_0(&eggman_tails_stage_sliding_platform_geometry_texture_list_1, NULL)
};

CCL_INFO eggman_tails_stage_sliding_platform_geometry_collision_shapes_2[1] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_collision_shapes_2
};

char eggman_tails_sikake_07_64_label_2[13] __attribute__((aligned(4))) = "sikake_07_64";

NJS_TEXNAME eggman_tails_stage_sliding_platform_geometry_texture_names_3[1] = { { eggman_tails_sikake_07_64_label_2, 0x0u, 0x0u } };

NJS_TEXLIST ModelAnimationAnimatedTextures = {
#include "assets/stg20D/ModelAnimationAnimatedTextures.inc"
    ModelAnimationAnimatedTextures_fields_0(eggman_tails_stage_sliding_platform_geometry_texture_names_3)
};

Sint16 eggman_tails_stage_sliding_platform_geometry_signed_halfwords_1[52] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_signed_halfwords_1
};

CnkDiffuseStream8 eggman_tails_stage_sliding_platform_geometry_vertex_list_3 = {
ASSET_eggman_tails_stage_sliding_platform_geometry_vertex_list_3
};

NJS_CNK_MODEL ModelAnimationAnimatedModel = {
#include "assets/stg20D/ModelAnimationAnimatedModel.inc"
    ModelAnimationAnimatedModel_fields_0((Sint32*)&eggman_tails_stage_sliding_platform_geometry_vertex_list_3, eggman_tails_stage_sliding_platform_geometry_signed_halfwords_1)
};

MobileLandThreeStripUvProgram eggman_tails_stage_sliding_platform_geometry_uvattribute_program_102_be0_records = {
ASSET_eggman_tails_stage_sliding_platform_geometry_uvattribute_program_records
};

ChunkMaterialAnimationGC ModelAnimationMaterials = {
#include "assets/stg20D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (const ChunkAnimationKeys *)&eggman_tails_stage_sliding_platform_geometry_uvattribute_program_102_be0_records, NULL, NULL, NULL)
};

char eggman_tails_sikake_06_64_label_3[13] __attribute__((aligned(4))) = "sikake_06_64";

char eggman_tails_sikake_08_64_label_3[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME eggman_tails_stage_sliding_platform_geometry_texture_names_4[2] = { { eggman_tails_sikake_06_64_label_3, 0x0u, 0x0u }, { eggman_tails_sikake_08_64_label_3, 0x0u, 0x0u } };

NJS_TEXLIST ModelAnimationStaticTextures = {
#include "assets/stg20D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(eggman_tails_stage_sliding_platform_geometry_texture_names_4)
};

Sint16 eggman_tails_stage_sliding_platform_geometry_signed_halfwords_2[238] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_signed_halfwords_2
};

CnkNormalStream28 eggman_tails_stage_sliding_platform_geometry_vertex_list_4 = {
ASSET_eggman_tails_stage_sliding_platform_geometry_vertex_list_4
};

NJS_CNK_MODEL ModelAnimationStaticModel = {
#include "assets/stg20D/ModelAnimationStaticModel.inc"
    ModelAnimationStaticModel_fields_0((Sint32*)&eggman_tails_stage_sliding_platform_geometry_vertex_list_4, eggman_tails_stage_sliding_platform_geometry_signed_halfwords_2)
};

NJS_MATERIAL eggman_tails_stage_sliding_platform_geometry_ninja_materials_1[4] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_ninja_materials_1
};

Sint16 eggman_tails_stage_sliding_platform_geometry_model_1_meshes_1_indices[58] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_model_1_meshes_1_indices
};

Sint16 eggman_tails_stage_sliding_platform_geometry_model_1_meshes_2_indices[6] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_model_1_meshes_2_indices
};

Sint16 eggman_tails_stage_sliding_platform_geometry_model_1_meshes_3_indices[14] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_model_1_meshes_3_indices
};

Sint16 eggman_tails_stage_sliding_platform_geometry_model_1_meshes_4_indices[6] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_model_1_meshes_4_indices
};

NJS_TEX eggman_tails_stage_sliding_platform_geometry_textures_2[46] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_textures_2
};

NJS_TEX eggman_tails_stage_sliding_platform_geometry_textures_3[4] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_textures_3
};

NJS_TEX eggman_tails_stage_sliding_platform_geometry_textures_4[10] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_textures_4
};

NJS_TEX eggman_tails_stage_sliding_platform_geometry_textures_5[4] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_textures_5
};

NJS_MESHSET_GC24 eggman_tails_stage_sliding_platform_geometry_model_1_meshes[4] = {
#include "assets/stg20D/eggman_tails_stage_sliding_platform_geometry_model_1_meshes.inc"
    { eggman_tails_stage_sliding_platform_geometry_model_1_meshes_fields_0(eggman_tails_stage_sliding_platform_geometry_model_1_meshes_1_indices, NULL, NULL, NULL, eggman_tails_stage_sliding_platform_geometry_textures_2) },
    { eggman_tails_stage_sliding_platform_geometry_model_1_meshes_fields_1(eggman_tails_stage_sliding_platform_geometry_model_1_meshes_2_indices, NULL, NULL, NULL, eggman_tails_stage_sliding_platform_geometry_textures_3) },
    { eggman_tails_stage_sliding_platform_geometry_model_1_meshes_fields_2(eggman_tails_stage_sliding_platform_geometry_model_1_meshes_3_indices, NULL, NULL, NULL, eggman_tails_stage_sliding_platform_geometry_textures_4) },
    { eggman_tails_stage_sliding_platform_geometry_model_1_meshes_fields_3(eggman_tails_stage_sliding_platform_geometry_model_1_meshes_4_indices, NULL, NULL, NULL, eggman_tails_stage_sliding_platform_geometry_textures_5) },
};

NJS_POINT3 eggman_tails_stage_sliding_platform_geometry_points_2[26] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_points_2
};

NJS_VECTOR eggman_tails_stage_sliding_platform_geometry_vectors_2[26] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_vectors_2
};

NJS_MODEL eggman_tails_stage_sliding_platform_geometry_ninja_models_1 = {
#include "assets/stg20D/eggman_tails_stage_sliding_platform_geometry_ninja_models_1.inc"
    eggman_tails_stage_sliding_platform_geometry_ninja_models_1_fields_0(eggman_tails_stage_sliding_platform_geometry_points_2, eggman_tails_stage_sliding_platform_geometry_vectors_2, (NJS_MESHSET*)&eggman_tails_stage_sliding_platform_geometry_model_1_meshes, eggman_tails_stage_sliding_platform_geometry_ninja_materials_1)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg20D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&eggman_tails_stage_sliding_platform_geometry_ninja_models_1, NULL, NULL)
};

NJS_MATERIAL eggman_tails_stage_sliding_platform_geometry_ninja_materials_2[1] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_ninja_materials_2
};

Sint16 eggman_tails_stage_sliding_platform_geometry_model_2_meshes_1_indices[16] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_model_2_meshes_1_indices
};

NJS_TEX eggman_tails_stage_sliding_platform_geometry_textures_6[12] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_textures_6
};

NJS_MESHSET_GC24 eggman_tails_stage_sliding_platform_geometry_model_2_meshes[1] = {
#include "assets/stg20D/eggman_tails_stage_sliding_platform_geometry_model_2_meshes.inc"
    { eggman_tails_stage_sliding_platform_geometry_model_2_meshes_fields_0(eggman_tails_stage_sliding_platform_geometry_model_2_meshes_1_indices, NULL, NULL, NULL, eggman_tails_stage_sliding_platform_geometry_textures_6) },
};

NJS_POINT3 eggman_tails_stage_sliding_platform_geometry_points_3[8] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_points_3
};

NJS_VECTOR eggman_tails_stage_sliding_platform_geometry_vectors_3[8] = {
ASSET_eggman_tails_stage_sliding_platform_geometry_vectors_3
};

NJS_MODEL eggman_tails_stage_sliding_platform_geometry_ninja_models_2 = {
#include "assets/stg20D/eggman_tails_stage_sliding_platform_geometry_ninja_models_2.inc"
    eggman_tails_stage_sliding_platform_geometry_ninja_models_2_fields_0(eggman_tails_stage_sliding_platform_geometry_points_3, eggman_tails_stage_sliding_platform_geometry_vectors_3, (NJS_MESHSET*)&eggman_tails_stage_sliding_platform_geometry_model_2_meshes, eggman_tails_stage_sliding_platform_geometry_ninja_materials_2)
};

NJS_OBJECT MobileLandChild = {
#include "assets/stg20D/Mobile/LandChild.inc"
    LandChild_fields_0(&eggman_tails_stage_sliding_platform_geometry_ninja_models_2)
};
