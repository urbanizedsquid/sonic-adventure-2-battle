#include "assets/stg32D/meteor_mixed_models.inc"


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
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/player_common_local.h>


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
extern char meteor_herd_meteor_mixed_models_meteo128_10_texture_name[12];
extern char meteor_herd_meteor_mixed_models_meteo128_11_texture_name[12];
extern char meteor_herd_meteor_mixed_models_meteo64_1_texture_name[10];
extern char meteor_herd_meteor_mixed_models_meteo64_3_texture_name[10];
extern char meteor_herd_meteor_mixed_models_miu128_meh004_texture_name[14];
extern char meteor_herd_meteor_mixed_models_miu128_meh009_texture_name[14];
extern char meteor_herd_meteor_mixed_models_miu64_cg020_texture_name[12];
extern NJS_TEXNAME meteor_herd_meteor_mixed_models_texture_descriptors[7];
extern NJS_TEXLIST MeteorHerdMeteorMixedModelsTextureList;
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_01[40];
extern Uint32 meteor_herd_meteor_mixed_models_unsigned_words_01[40];
extern NJS_TEX meteor_herd_meteor_mixed_models_texcoords_01[45];
extern GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_01[4];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_01[10];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_02[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_03[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_04[1];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_01[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_02[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_03[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_04[64];
extern GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_01[4];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_05[10];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_05[32];
extern GJS_MESHSET meteor_herd_meteor_mixed_models_transparent_mesh_sets_01[1];
extern GJS_MODEL MeteorHerdMeteorMixedModelsModel_01;
extern GJS_OBJECT MeteorHerdMeteorMixedModelsObject_01;
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_02[36];
extern Uint32 meteor_herd_meteor_mixed_models_unsigned_words_02[36];
extern NJS_TEX meteor_herd_meteor_mixed_models_texcoords_02[48];
extern GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_02[4];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_06[10];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_07[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_08[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_09[1];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_06[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_07[128];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_08[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_09[64];
extern GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_02[4];
extern GJS_MODEL MeteorHerdMeteorMixedModelsModel_02;
extern GJS_OBJECT MeteorHerdMeteorMixedModelsObject_02;
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_03[40];
extern Uint32 meteor_herd_meteor_mixed_models_unsigned_words_03[40];
extern NJS_TEX meteor_herd_meteor_mixed_models_texcoords_03[45];
extern GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_03[4];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_10[10];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_11[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_12[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_13[1];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_10[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_11[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_12[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_13[64];
extern GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_03[4];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_14[10];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_14[32];
extern GJS_MESHSET meteor_herd_meteor_mixed_models_transparent_mesh_sets_02[1];
extern GJS_MODEL MeteorHerdMeteorMixedModelsModel_03;
extern GJS_OBJECT MeteorHerdMeteorMixedModelsObject_03;
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_04[36];
extern Uint32 meteor_herd_meteor_mixed_models_unsigned_words_04[36];
extern NJS_TEX meteor_herd_meteor_mixed_models_texcoords_04[48];
extern GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_04[4];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_15[10];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_16[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_17[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_18[1];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_15[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_16[128];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_17[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_18[64];
extern GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_04[4];
extern GJS_MODEL MeteorHerdMeteorMixedModelsModel_04;
extern GJS_OBJECT MeteorHerdMeteorMixedModelsObject_04;
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_05[40];
extern Uint32 meteor_herd_meteor_mixed_models_unsigned_words_05[40];
extern NJS_TEX meteor_herd_meteor_mixed_models_texcoords_05[45];
extern GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_05[4];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_19[10];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_20[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_21[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_22[1];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_19[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_20[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_21[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_22[64];
extern GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_05[4];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_23[10];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_23[32];
extern GJS_MESHSET meteor_herd_meteor_mixed_models_transparent_mesh_sets_03[1];
extern GJS_MODEL MeteorHerdMeteorMixedModelsModel_05;
extern GJS_OBJECT MeteorHerdMeteorMixedModelsObject_05;
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_06[36];
extern Uint32 meteor_herd_meteor_mixed_models_unsigned_words_06[36];
extern NJS_TEX meteor_herd_meteor_mixed_models_texcoords_06[48];
extern GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_06[4];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_24[10];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_25[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_26[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_27[1];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_24[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_25[128];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_26[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_27[64];
extern GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_06[4];
extern GJS_MODEL MeteorHerdMeteorMixedModelsModel_06;
extern GJS_OBJECT MeteorHerdMeteorMixedModelsObject_06;
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_07[40];
extern Uint32 meteor_herd_meteor_mixed_models_unsigned_words_07[40];
extern NJS_TEX meteor_herd_meteor_mixed_models_texcoords_07[45];
extern GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_07[4];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_28[10];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_29[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_30[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_31[1];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_28[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_29[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_30[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_31[64];
extern GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_07[4];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_32[10];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_32[32];
extern GJS_MESHSET meteor_herd_meteor_mixed_models_transparent_mesh_sets_04[1];
extern GJS_MODEL MeteorHerdMeteorMixedModelsModel_07;
extern GJS_OBJECT MeteorHerdMeteorMixedModelsObject_07;
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_08[37];
extern Uint32 meteor_herd_meteor_mixed_models_unsigned_words_08[37];
extern NJS_TEX meteor_herd_meteor_mixed_models_texcoords_08[48];
extern GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_08[4];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_33[10];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_34[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_35[1];
extern GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_36[1];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_33[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_34[128];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_35[64];
extern Uint8 meteor_herd_meteor_mixed_models_byte_stream_36[64];
extern GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_08[4];
extern GJS_MODEL MeteorHerdMeteorMixedModelsModel_08;
extern GJS_OBJECT MeteorHerdMeteorMixedModelsObject_08;
extern GJS_OBJECT MeteorHerdMeteorMixedModelsObject_09;
extern NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_01[1];
extern Sint16 meteor_herd_meteor_mixed_models_mesh_sets_01_polygon_indices[16];
extern NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_01[1];
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_09[6];
extern NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_01[6];
extern NJS_MODEL MeteorHerdMeteorMixedModelsModel_09;
extern NJS_OBJECT MeteorHerdMeteorMixedModelsObject_10;
extern NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_02[1];
extern Sint16 meteor_herd_meteor_mixed_models_mesh_sets_02_polygon_indices[28];
extern NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_02[1];
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_10[10];
extern NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_02[10];
extern NJS_MODEL MeteorHerdMeteorMixedModelsModel_10;
extern NJS_OBJECT MeteorHerdMeteorMixedModelsObject_11;
extern NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_03[1];
extern Sint16 meteor_herd_meteor_mixed_models_mesh_sets_03_polygon_indices[16];
extern NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_03[1];
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_11[6];
extern NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_03[6];
extern NJS_MODEL MeteorHerdMeteorMixedModelsModel_11;
extern NJS_OBJECT MeteorHerdMeteorMixedModelsObject_12;
extern NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_04[1];
extern Sint16 meteor_herd_meteor_mixed_models_mesh_sets_04_polygon_indices[28];
extern NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_04[1];
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_12[10];
extern NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_04[10];
extern NJS_MODEL MeteorHerdMeteorMixedModelsModel_12;
extern NJS_OBJECT MeteorHerdMeteorMixedModelsObject_13;
extern NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_05[1];
extern Sint16 meteor_herd_meteor_mixed_models_mesh_sets_05_polygon_indices[16];
extern NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_05[1];
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_13[6];
extern NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_05[6];
extern NJS_MODEL MeteorHerdMeteorMixedModelsModel_13;
extern NJS_OBJECT MeteorHerdMeteorMixedModelsObject_14;
extern NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_06[1];
extern Sint16 meteor_herd_meteor_mixed_models_mesh_sets_06_polygon_indices[28];
extern NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_06[1];
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_14[10];
extern NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_06[10];
extern NJS_MODEL MeteorHerdMeteorMixedModelsModel_14;
extern NJS_OBJECT MeteorHerdMeteorMixedModelsObject_15;
extern NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_07[1];
extern Sint16 meteor_herd_meteor_mixed_models_mesh_sets_07_polygon_indices[16];
extern NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_07[1];
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_15[6];
extern NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_07[6];
extern NJS_MODEL MeteorHerdMeteorMixedModelsModel_15;
extern NJS_OBJECT MeteorHerdMeteorMixedModelsObject_16;
extern NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_08[1];
extern Sint16 meteor_herd_meteor_mixed_models_mesh_sets_08_polygon_indices[28];
extern NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_08[1];
extern NJS_POINT3 meteor_herd_meteor_mixed_models_points_16[10];
extern NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_08[10];
extern NJS_MODEL MeteorHerdMeteorMixedModelsModel_16;
extern NJS_OBJECT MeteorHerdMeteorMixedModelsObject_17;
extern NJS_OBJECT MeteorHerdMeteorMixedModelsObject_18;

char meteor_herd_meteor_mixed_models_meteo128_10_texture_name[12] __attribute__((aligned(4))) = "meteo128_10";

char meteor_herd_meteor_mixed_models_meteo128_11_texture_name[12] __attribute__((aligned(4))) = "meteo128_11";

char meteor_herd_meteor_mixed_models_meteo64_1_texture_name[10] __attribute__((aligned(4))) = "meteo64_1";

char meteor_herd_meteor_mixed_models_meteo64_3_texture_name[10] __attribute__((aligned(4))) = "meteo64_3";

char meteor_herd_meteor_mixed_models_miu128_meh004_texture_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char meteor_herd_meteor_mixed_models_miu128_meh009_texture_name[14] __attribute__((aligned(4))) = "miu128_meh009";

char meteor_herd_meteor_mixed_models_miu64_cg020_texture_name[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME meteor_herd_meteor_mixed_models_texture_descriptors[7] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_texture_descriptors.inc"
    { meteor_herd_meteor_mixed_models_texture_descriptors_fields_0(meteor_herd_meteor_mixed_models_meteo128_10_texture_name) },
    { meteor_herd_meteor_mixed_models_texture_descriptors_fields_1(meteor_herd_meteor_mixed_models_meteo128_11_texture_name) },
    { meteor_herd_meteor_mixed_models_texture_descriptors_fields_2(meteor_herd_meteor_mixed_models_meteo64_1_texture_name) },
    { meteor_herd_meteor_mixed_models_texture_descriptors_fields_3(meteor_herd_meteor_mixed_models_meteo64_3_texture_name) },
    { meteor_herd_meteor_mixed_models_texture_descriptors_fields_4(meteor_herd_meteor_mixed_models_miu128_meh004_texture_name) },
    { meteor_herd_meteor_mixed_models_texture_descriptors_fields_5(meteor_herd_meteor_mixed_models_miu128_meh009_texture_name) },
    { meteor_herd_meteor_mixed_models_texture_descriptors_fields_6(meteor_herd_meteor_mixed_models_miu64_cg020_texture_name) },
};

NJS_TEXLIST MeteorHerdMeteorMixedModelsTextureList = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsTextureList.inc"
    MeteorHerdMeteorMixedModelsTextureList_fields_0(meteor_herd_meteor_mixed_models_texture_descriptors)
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_01[40] = {
ASSET_meteor_herd_meteor_mixed_models_points_01
};

Uint32 meteor_herd_meteor_mixed_models_unsigned_words_01[40] = {
ASSET_meteor_herd_meteor_mixed_models_unsigned_words_01
};

NJS_TEX meteor_herd_meteor_mixed_models_texcoords_01[45] = {
ASSET_meteor_herd_meteor_mixed_models_texcoords_01
};

GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_01[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_vertex_components_01.inc"
    { meteor_herd_meteor_mixed_models_vertex_components_01_fields_0(meteor_herd_meteor_mixed_models_points_01) },
    { meteor_herd_meteor_mixed_models_vertex_components_01_fields_1(meteor_herd_meteor_mixed_models_unsigned_words_01) },
    { meteor_herd_meteor_mixed_models_vertex_components_01_fields_2(meteor_herd_meteor_mixed_models_texcoords_01) },
    { meteor_herd_meteor_mixed_models_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_01[10] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_01
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_02[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_02
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_03[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_03
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_04[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_04
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_01
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_02
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_03[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_03
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_04
};

GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_01[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_opaque_mesh_sets_01.inc"
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_01_fields_0(meteor_herd_meteor_mixed_models_ginja_materials_01, meteor_herd_meteor_mixed_models_byte_stream_01) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_01_fields_1(meteor_herd_meteor_mixed_models_ginja_materials_02, meteor_herd_meteor_mixed_models_byte_stream_02) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_01_fields_2(meteor_herd_meteor_mixed_models_ginja_materials_03, meteor_herd_meteor_mixed_models_byte_stream_03) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_01_fields_3(meteor_herd_meteor_mixed_models_ginja_materials_04, meteor_herd_meteor_mixed_models_byte_stream_04) },
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_05[10] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_05
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_05[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_05
};

GJS_MESHSET meteor_herd_meteor_mixed_models_transparent_mesh_sets_01[1] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_transparent_mesh_sets_01.inc"
    { meteor_herd_meteor_mixed_models_transparent_mesh_sets_01_fields_0(meteor_herd_meteor_mixed_models_ginja_materials_05, meteor_herd_meteor_mixed_models_byte_stream_05) },
};

GJS_MODEL MeteorHerdMeteorMixedModelsModel_01 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_01.inc"
    MeteorHerdMeteorMixedModelsModel_01_fields_0(meteor_herd_meteor_mixed_models_vertex_components_01, NULL, meteor_herd_meteor_mixed_models_opaque_mesh_sets_01, meteor_herd_meteor_mixed_models_transparent_mesh_sets_01)
};

GJS_OBJECT MeteorHerdMeteorMixedModelsObject_01 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_01.inc"
    MeteorHerdMeteorMixedModelsObject_01_fields_0(&MeteorHerdMeteorMixedModelsModel_01, NULL, NULL)
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_02[36] = {
ASSET_meteor_herd_meteor_mixed_models_points_02
};

Uint32 meteor_herd_meteor_mixed_models_unsigned_words_02[36] = {
ASSET_meteor_herd_meteor_mixed_models_unsigned_words_02
};

NJS_TEX meteor_herd_meteor_mixed_models_texcoords_02[48] = {
ASSET_meteor_herd_meteor_mixed_models_texcoords_02
};

GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_02[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_vertex_components_02.inc"
    { meteor_herd_meteor_mixed_models_vertex_components_02_fields_0(meteor_herd_meteor_mixed_models_points_02) },
    { meteor_herd_meteor_mixed_models_vertex_components_02_fields_1(meteor_herd_meteor_mixed_models_unsigned_words_02) },
    { meteor_herd_meteor_mixed_models_vertex_components_02_fields_2(meteor_herd_meteor_mixed_models_texcoords_02) },
    { meteor_herd_meteor_mixed_models_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_06[10] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_06
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_07[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_07
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_08[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_08
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_09[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_09
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_06[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_06
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_07[128] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_07
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_08[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_08
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_09[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_09
};

GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_02[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_opaque_mesh_sets_02.inc"
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_02_fields_0(meteor_herd_meteor_mixed_models_ginja_materials_06, meteor_herd_meteor_mixed_models_byte_stream_06) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_02_fields_1(meteor_herd_meteor_mixed_models_ginja_materials_07, meteor_herd_meteor_mixed_models_byte_stream_07) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_02_fields_2(meteor_herd_meteor_mixed_models_ginja_materials_08, meteor_herd_meteor_mixed_models_byte_stream_08) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_02_fields_3(meteor_herd_meteor_mixed_models_ginja_materials_09, meteor_herd_meteor_mixed_models_byte_stream_09) },
};

GJS_MODEL MeteorHerdMeteorMixedModelsModel_02 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_02.inc"
    MeteorHerdMeteorMixedModelsModel_02_fields_0(meteor_herd_meteor_mixed_models_vertex_components_02, NULL, meteor_herd_meteor_mixed_models_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT MeteorHerdMeteorMixedModelsObject_02 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_02.inc"
    MeteorHerdMeteorMixedModelsObject_02_fields_0(&MeteorHerdMeteorMixedModelsModel_02, &MeteorHerdMeteorMixedModelsObject_01, NULL)
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_03[40] = {
ASSET_meteor_herd_meteor_mixed_models_points_03
};

Uint32 meteor_herd_meteor_mixed_models_unsigned_words_03[40] = {
ASSET_meteor_herd_meteor_mixed_models_unsigned_words_03
};

NJS_TEX meteor_herd_meteor_mixed_models_texcoords_03[45] = {
ASSET_meteor_herd_meteor_mixed_models_texcoords_03
};

GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_03[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_vertex_components_03.inc"
    { meteor_herd_meteor_mixed_models_vertex_components_03_fields_0(meteor_herd_meteor_mixed_models_points_03) },
    { meteor_herd_meteor_mixed_models_vertex_components_03_fields_1(meteor_herd_meteor_mixed_models_unsigned_words_03) },
    { meteor_herd_meteor_mixed_models_vertex_components_03_fields_2(meteor_herd_meteor_mixed_models_texcoords_03) },
    { meteor_herd_meteor_mixed_models_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_10[10] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_10
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_11[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_11
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_12[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_12
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_13[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_13
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_10[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_10
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_11[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_11
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_12[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_12
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_13[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_13
};

GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_03[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_opaque_mesh_sets_03.inc"
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_03_fields_0(meteor_herd_meteor_mixed_models_ginja_materials_10, meteor_herd_meteor_mixed_models_byte_stream_10) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_03_fields_1(meteor_herd_meteor_mixed_models_ginja_materials_11, meteor_herd_meteor_mixed_models_byte_stream_11) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_03_fields_2(meteor_herd_meteor_mixed_models_ginja_materials_12, meteor_herd_meteor_mixed_models_byte_stream_12) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_03_fields_3(meteor_herd_meteor_mixed_models_ginja_materials_13, meteor_herd_meteor_mixed_models_byte_stream_13) },
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_14[10] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_14
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_14[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_14
};

GJS_MESHSET meteor_herd_meteor_mixed_models_transparent_mesh_sets_02[1] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_transparent_mesh_sets_02.inc"
    { meteor_herd_meteor_mixed_models_transparent_mesh_sets_02_fields_0(meteor_herd_meteor_mixed_models_ginja_materials_14, meteor_herd_meteor_mixed_models_byte_stream_14) },
};

GJS_MODEL MeteorHerdMeteorMixedModelsModel_03 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_03.inc"
    MeteorHerdMeteorMixedModelsModel_03_fields_0(meteor_herd_meteor_mixed_models_vertex_components_03, NULL, meteor_herd_meteor_mixed_models_opaque_mesh_sets_03, meteor_herd_meteor_mixed_models_transparent_mesh_sets_02)
};

GJS_OBJECT MeteorHerdMeteorMixedModelsObject_03 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_03.inc"
    MeteorHerdMeteorMixedModelsObject_03_fields_0(&MeteorHerdMeteorMixedModelsModel_03, NULL, NULL)
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_04[36] = {
ASSET_meteor_herd_meteor_mixed_models_points_04
};

Uint32 meteor_herd_meteor_mixed_models_unsigned_words_04[36] = {
ASSET_meteor_herd_meteor_mixed_models_unsigned_words_04
};

NJS_TEX meteor_herd_meteor_mixed_models_texcoords_04[48] = {
ASSET_meteor_herd_meteor_mixed_models_texcoords_04
};

GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_04[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_vertex_components_04.inc"
    { meteor_herd_meteor_mixed_models_vertex_components_04_fields_0(meteor_herd_meteor_mixed_models_points_04) },
    { meteor_herd_meteor_mixed_models_vertex_components_04_fields_1(meteor_herd_meteor_mixed_models_unsigned_words_04) },
    { meteor_herd_meteor_mixed_models_vertex_components_04_fields_2(meteor_herd_meteor_mixed_models_texcoords_04) },
    { meteor_herd_meteor_mixed_models_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_15[10] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_15
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_16[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_16
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_17[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_17
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_18[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_18
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_15[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_15
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_16[128] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_16
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_17[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_17
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_18[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_18
};

GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_04[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_opaque_mesh_sets_04.inc"
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_04_fields_0(meteor_herd_meteor_mixed_models_ginja_materials_15, meteor_herd_meteor_mixed_models_byte_stream_15) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_04_fields_1(meteor_herd_meteor_mixed_models_ginja_materials_16, meteor_herd_meteor_mixed_models_byte_stream_16) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_04_fields_2(meteor_herd_meteor_mixed_models_ginja_materials_17, meteor_herd_meteor_mixed_models_byte_stream_17) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_04_fields_3(meteor_herd_meteor_mixed_models_ginja_materials_18, meteor_herd_meteor_mixed_models_byte_stream_18) },
};

GJS_MODEL MeteorHerdMeteorMixedModelsModel_04 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_04.inc"
    MeteorHerdMeteorMixedModelsModel_04_fields_0(meteor_herd_meteor_mixed_models_vertex_components_04, NULL, meteor_herd_meteor_mixed_models_opaque_mesh_sets_04, NULL)
};

GJS_OBJECT MeteorHerdMeteorMixedModelsObject_04 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_04.inc"
    MeteorHerdMeteorMixedModelsObject_04_fields_0(&MeteorHerdMeteorMixedModelsModel_04, &MeteorHerdMeteorMixedModelsObject_03, &MeteorHerdMeteorMixedModelsObject_02)
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_05[40] = {
ASSET_meteor_herd_meteor_mixed_models_points_05
};

Uint32 meteor_herd_meteor_mixed_models_unsigned_words_05[40] = {
ASSET_meteor_herd_meteor_mixed_models_unsigned_words_05
};

NJS_TEX meteor_herd_meteor_mixed_models_texcoords_05[45] = {
ASSET_meteor_herd_meteor_mixed_models_texcoords_05
};

GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_05[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_vertex_components_05.inc"
    { meteor_herd_meteor_mixed_models_vertex_components_05_fields_0(meteor_herd_meteor_mixed_models_points_05) },
    { meteor_herd_meteor_mixed_models_vertex_components_05_fields_1(meteor_herd_meteor_mixed_models_unsigned_words_05) },
    { meteor_herd_meteor_mixed_models_vertex_components_05_fields_2(meteor_herd_meteor_mixed_models_texcoords_05) },
    { meteor_herd_meteor_mixed_models_vertex_components_05_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_19[10] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_19
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_20[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_20
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_21[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_21
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_22[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_22
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_19[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_19
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_20[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_20
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_21[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_21
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_22[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_22
};

GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_05[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_opaque_mesh_sets_05.inc"
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_05_fields_0(meteor_herd_meteor_mixed_models_ginja_materials_19, meteor_herd_meteor_mixed_models_byte_stream_19) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_05_fields_1(meteor_herd_meteor_mixed_models_ginja_materials_20, meteor_herd_meteor_mixed_models_byte_stream_20) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_05_fields_2(meteor_herd_meteor_mixed_models_ginja_materials_21, meteor_herd_meteor_mixed_models_byte_stream_21) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_05_fields_3(meteor_herd_meteor_mixed_models_ginja_materials_22, meteor_herd_meteor_mixed_models_byte_stream_22) },
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_23[10] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_23
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_23[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_23
};

GJS_MESHSET meteor_herd_meteor_mixed_models_transparent_mesh_sets_03[1] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_transparent_mesh_sets_03.inc"
    { meteor_herd_meteor_mixed_models_transparent_mesh_sets_03_fields_0(meteor_herd_meteor_mixed_models_ginja_materials_23, meteor_herd_meteor_mixed_models_byte_stream_23) },
};

GJS_MODEL MeteorHerdMeteorMixedModelsModel_05 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_05.inc"
    MeteorHerdMeteorMixedModelsModel_05_fields_0(meteor_herd_meteor_mixed_models_vertex_components_05, NULL, meteor_herd_meteor_mixed_models_opaque_mesh_sets_05, meteor_herd_meteor_mixed_models_transparent_mesh_sets_03)
};

GJS_OBJECT MeteorHerdMeteorMixedModelsObject_05 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_05.inc"
    MeteorHerdMeteorMixedModelsObject_05_fields_0(&MeteorHerdMeteorMixedModelsModel_05, NULL, NULL)
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_06[36] = {
ASSET_meteor_herd_meteor_mixed_models_points_06
};

Uint32 meteor_herd_meteor_mixed_models_unsigned_words_06[36] = {
ASSET_meteor_herd_meteor_mixed_models_unsigned_words_06
};

NJS_TEX meteor_herd_meteor_mixed_models_texcoords_06[48] = {
ASSET_meteor_herd_meteor_mixed_models_texcoords_06
};

GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_06[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_vertex_components_06.inc"
    { meteor_herd_meteor_mixed_models_vertex_components_06_fields_0(meteor_herd_meteor_mixed_models_points_06) },
    { meteor_herd_meteor_mixed_models_vertex_components_06_fields_1(meteor_herd_meteor_mixed_models_unsigned_words_06) },
    { meteor_herd_meteor_mixed_models_vertex_components_06_fields_2(meteor_herd_meteor_mixed_models_texcoords_06) },
    { meteor_herd_meteor_mixed_models_vertex_components_06_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_24[10] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_24
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_25[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_25
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_26[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_26
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_27[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_27
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_24[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_24
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_25[128] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_25
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_26[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_26
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_27[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_27
};

GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_06[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_opaque_mesh_sets_06.inc"
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_06_fields_0(meteor_herd_meteor_mixed_models_ginja_materials_24, meteor_herd_meteor_mixed_models_byte_stream_24) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_06_fields_1(meteor_herd_meteor_mixed_models_ginja_materials_25, meteor_herd_meteor_mixed_models_byte_stream_25) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_06_fields_2(meteor_herd_meteor_mixed_models_ginja_materials_26, meteor_herd_meteor_mixed_models_byte_stream_26) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_06_fields_3(meteor_herd_meteor_mixed_models_ginja_materials_27, meteor_herd_meteor_mixed_models_byte_stream_27) },
};

GJS_MODEL MeteorHerdMeteorMixedModelsModel_06 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_06.inc"
    MeteorHerdMeteorMixedModelsModel_06_fields_0(meteor_herd_meteor_mixed_models_vertex_components_06, NULL, meteor_herd_meteor_mixed_models_opaque_mesh_sets_06, NULL)
};

GJS_OBJECT MeteorHerdMeteorMixedModelsObject_06 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_06.inc"
    MeteorHerdMeteorMixedModelsObject_06_fields_0(&MeteorHerdMeteorMixedModelsModel_06, &MeteorHerdMeteorMixedModelsObject_05, &MeteorHerdMeteorMixedModelsObject_04)
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_07[40] = {
ASSET_meteor_herd_meteor_mixed_models_points_07
};

Uint32 meteor_herd_meteor_mixed_models_unsigned_words_07[40] = {
ASSET_meteor_herd_meteor_mixed_models_unsigned_words_07
};

NJS_TEX meteor_herd_meteor_mixed_models_texcoords_07[45] = {
ASSET_meteor_herd_meteor_mixed_models_texcoords_07
};

GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_07[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_vertex_components_07.inc"
    { meteor_herd_meteor_mixed_models_vertex_components_07_fields_0(meteor_herd_meteor_mixed_models_points_07) },
    { meteor_herd_meteor_mixed_models_vertex_components_07_fields_1(meteor_herd_meteor_mixed_models_unsigned_words_07) },
    { meteor_herd_meteor_mixed_models_vertex_components_07_fields_2(meteor_herd_meteor_mixed_models_texcoords_07) },
    { meteor_herd_meteor_mixed_models_vertex_components_07_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_28[10] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_28
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_29[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_29
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_30[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_30
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_31[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_31
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_28[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_28
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_29[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_29
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_30[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_30
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_31[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_31
};

GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_07[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_opaque_mesh_sets_07.inc"
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_07_fields_0(meteor_herd_meteor_mixed_models_ginja_materials_28, meteor_herd_meteor_mixed_models_byte_stream_28) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_07_fields_1(meteor_herd_meteor_mixed_models_ginja_materials_29, meteor_herd_meteor_mixed_models_byte_stream_29) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_07_fields_2(meteor_herd_meteor_mixed_models_ginja_materials_30, meteor_herd_meteor_mixed_models_byte_stream_30) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_07_fields_3(meteor_herd_meteor_mixed_models_ginja_materials_31, meteor_herd_meteor_mixed_models_byte_stream_31) },
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_32[10] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_32
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_32[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_32
};

GJS_MESHSET meteor_herd_meteor_mixed_models_transparent_mesh_sets_04[1] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_transparent_mesh_sets_04.inc"
    { meteor_herd_meteor_mixed_models_transparent_mesh_sets_04_fields_0(meteor_herd_meteor_mixed_models_ginja_materials_32, meteor_herd_meteor_mixed_models_byte_stream_32) },
};

GJS_MODEL MeteorHerdMeteorMixedModelsModel_07 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_07.inc"
    MeteorHerdMeteorMixedModelsModel_07_fields_0(meteor_herd_meteor_mixed_models_vertex_components_07, NULL, meteor_herd_meteor_mixed_models_opaque_mesh_sets_07, meteor_herd_meteor_mixed_models_transparent_mesh_sets_04)
};

GJS_OBJECT MeteorHerdMeteorMixedModelsObject_07 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_07.inc"
    MeteorHerdMeteorMixedModelsObject_07_fields_0(&MeteorHerdMeteorMixedModelsModel_07, NULL, NULL)
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_08[37] = {
ASSET_meteor_herd_meteor_mixed_models_points_08
};

Uint32 meteor_herd_meteor_mixed_models_unsigned_words_08[37] = {
ASSET_meteor_herd_meteor_mixed_models_unsigned_words_08
};

NJS_TEX meteor_herd_meteor_mixed_models_texcoords_08[48] = {
ASSET_meteor_herd_meteor_mixed_models_texcoords_08
};

GJS_ARRAY meteor_herd_meteor_mixed_models_vertex_components_08[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_vertex_components_08.inc"
    { meteor_herd_meteor_mixed_models_vertex_components_08_fields_0(meteor_herd_meteor_mixed_models_points_08) },
    { meteor_herd_meteor_mixed_models_vertex_components_08_fields_1(meteor_herd_meteor_mixed_models_unsigned_words_08) },
    { meteor_herd_meteor_mixed_models_vertex_components_08_fields_2(meteor_herd_meteor_mixed_models_texcoords_08) },
    { meteor_herd_meteor_mixed_models_vertex_components_08_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_33[10] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_33
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_34[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_34
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_35[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_35
};

GJS_MATERIAL meteor_herd_meteor_mixed_models_ginja_materials_36[1] = {
ASSET_meteor_herd_meteor_mixed_models_ginja_materials_36
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_33[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_33
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_34[128] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_34
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_35[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_35
};

Uint8 meteor_herd_meteor_mixed_models_byte_stream_36[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_mixed_models_byte_stream_36
};

GJS_MESHSET meteor_herd_meteor_mixed_models_opaque_mesh_sets_08[4] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_opaque_mesh_sets_08.inc"
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_08_fields_0(meteor_herd_meteor_mixed_models_ginja_materials_33, meteor_herd_meteor_mixed_models_byte_stream_33) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_08_fields_1(meteor_herd_meteor_mixed_models_ginja_materials_34, meteor_herd_meteor_mixed_models_byte_stream_34) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_08_fields_2(meteor_herd_meteor_mixed_models_ginja_materials_35, meteor_herd_meteor_mixed_models_byte_stream_35) },
    { meteor_herd_meteor_mixed_models_opaque_mesh_sets_08_fields_3(meteor_herd_meteor_mixed_models_ginja_materials_36, meteor_herd_meteor_mixed_models_byte_stream_36) },
};

GJS_MODEL MeteorHerdMeteorMixedModelsModel_08 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_08.inc"
    MeteorHerdMeteorMixedModelsModel_08_fields_0(meteor_herd_meteor_mixed_models_vertex_components_08, NULL, meteor_herd_meteor_mixed_models_opaque_mesh_sets_08, NULL)
};

GJS_OBJECT MeteorHerdMeteorMixedModelsObject_08 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_08.inc"
    MeteorHerdMeteorMixedModelsObject_08_fields_0(&MeteorHerdMeteorMixedModelsModel_08, &MeteorHerdMeteorMixedModelsObject_07, &MeteorHerdMeteorMixedModelsObject_06)
};

GJS_OBJECT MeteorHerdMeteorMixedModelsObject_09 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_09.inc"
    MeteorHerdMeteorMixedModelsObject_09_fields_0(NULL, &MeteorHerdMeteorMixedModelsObject_08, NULL)
};

NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_01[1] = {
ASSET_meteor_herd_meteor_mixed_models_ninja_materials_01
};

Sint16 meteor_herd_meteor_mixed_models_mesh_sets_01_polygon_indices[16] = {
ASSET_meteor_herd_meteor_mixed_models_mesh_sets_01_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_01[1] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_mesh_sets_01.inc"
    { meteor_herd_meteor_mixed_models_mesh_sets_01_fields_0(meteor_herd_meteor_mixed_models_mesh_sets_01_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_09[6] = {
ASSET_meteor_herd_meteor_mixed_models_points_09
};

NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_01[6] = {
ASSET_meteor_herd_meteor_mixed_models_vectors_01
};

NJS_MODEL MeteorHerdMeteorMixedModelsModel_09 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_09.inc"
    MeteorHerdMeteorMixedModelsModel_09_fields_0(meteor_herd_meteor_mixed_models_points_09, meteor_herd_meteor_mixed_models_vectors_01, (NJS_MESHSET *)&meteor_herd_meteor_mixed_models_mesh_sets_01, meteor_herd_meteor_mixed_models_ninja_materials_01)
};

NJS_OBJECT MeteorHerdMeteorMixedModelsObject_10 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_10.inc"
    MeteorHerdMeteorMixedModelsObject_10_fields_0(&MeteorHerdMeteorMixedModelsModel_09, NULL, NULL)
};

NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_02[1] = {
ASSET_meteor_herd_meteor_mixed_models_ninja_materials_02
};

Sint16 meteor_herd_meteor_mixed_models_mesh_sets_02_polygon_indices[28] = {
ASSET_meteor_herd_meteor_mixed_models_mesh_sets_02_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_02[1] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_mesh_sets_02.inc"
    { meteor_herd_meteor_mixed_models_mesh_sets_02_fields_0(meteor_herd_meteor_mixed_models_mesh_sets_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_10[10] = {
ASSET_meteor_herd_meteor_mixed_models_points_10
};

NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_02[10] = {
ASSET_meteor_herd_meteor_mixed_models_vectors_02
};

NJS_MODEL MeteorHerdMeteorMixedModelsModel_10 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_10.inc"
    MeteorHerdMeteorMixedModelsModel_10_fields_0(meteor_herd_meteor_mixed_models_points_10, meteor_herd_meteor_mixed_models_vectors_02, (NJS_MESHSET *)&meteor_herd_meteor_mixed_models_mesh_sets_02, meteor_herd_meteor_mixed_models_ninja_materials_02)
};

NJS_OBJECT MeteorHerdMeteorMixedModelsObject_11 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_11.inc"
    MeteorHerdMeteorMixedModelsObject_11_fields_0(&MeteorHerdMeteorMixedModelsModel_10, &MeteorHerdMeteorMixedModelsObject_10, NULL)
};

NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_03[1] = {
ASSET_meteor_herd_meteor_mixed_models_ninja_materials_03
};

Sint16 meteor_herd_meteor_mixed_models_mesh_sets_03_polygon_indices[16] = {
ASSET_meteor_herd_meteor_mixed_models_mesh_sets_03_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_03[1] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_mesh_sets_03.inc"
    { meteor_herd_meteor_mixed_models_mesh_sets_03_fields_0(meteor_herd_meteor_mixed_models_mesh_sets_03_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_11[6] = {
ASSET_meteor_herd_meteor_mixed_models_points_11
};

NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_03[6] = {
ASSET_meteor_herd_meteor_mixed_models_vectors_03
};

NJS_MODEL MeteorHerdMeteorMixedModelsModel_11 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_11.inc"
    MeteorHerdMeteorMixedModelsModel_11_fields_0(meteor_herd_meteor_mixed_models_points_11, meteor_herd_meteor_mixed_models_vectors_03, (NJS_MESHSET *)&meteor_herd_meteor_mixed_models_mesh_sets_03, meteor_herd_meteor_mixed_models_ninja_materials_03)
};

NJS_OBJECT MeteorHerdMeteorMixedModelsObject_12 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_12.inc"
    MeteorHerdMeteorMixedModelsObject_12_fields_0(&MeteorHerdMeteorMixedModelsModel_11, NULL, NULL)
};

NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_04[1] = {
ASSET_meteor_herd_meteor_mixed_models_ninja_materials_04
};

Sint16 meteor_herd_meteor_mixed_models_mesh_sets_04_polygon_indices[28] = {
ASSET_meteor_herd_meteor_mixed_models_mesh_sets_04_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_04[1] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_mesh_sets_04.inc"
    { meteor_herd_meteor_mixed_models_mesh_sets_04_fields_0(meteor_herd_meteor_mixed_models_mesh_sets_04_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_12[10] = {
ASSET_meteor_herd_meteor_mixed_models_points_12
};

NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_04[10] = {
ASSET_meteor_herd_meteor_mixed_models_vectors_04
};

NJS_MODEL MeteorHerdMeteorMixedModelsModel_12 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_12.inc"
    MeteorHerdMeteorMixedModelsModel_12_fields_0(meteor_herd_meteor_mixed_models_points_12, meteor_herd_meteor_mixed_models_vectors_04, (NJS_MESHSET *)&meteor_herd_meteor_mixed_models_mesh_sets_04, meteor_herd_meteor_mixed_models_ninja_materials_04)
};

NJS_OBJECT MeteorHerdMeteorMixedModelsObject_13 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_13.inc"
    MeteorHerdMeteorMixedModelsObject_13_fields_0(&MeteorHerdMeteorMixedModelsModel_12, &MeteorHerdMeteorMixedModelsObject_12, &MeteorHerdMeteorMixedModelsObject_11)
};

NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_05[1] = {
ASSET_meteor_herd_meteor_mixed_models_ninja_materials_05
};

Sint16 meteor_herd_meteor_mixed_models_mesh_sets_05_polygon_indices[16] = {
ASSET_meteor_herd_meteor_mixed_models_mesh_sets_05_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_05[1] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_mesh_sets_05.inc"
    { meteor_herd_meteor_mixed_models_mesh_sets_05_fields_0(meteor_herd_meteor_mixed_models_mesh_sets_05_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_13[6] = {
ASSET_meteor_herd_meteor_mixed_models_points_13
};

NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_05[6] = {
ASSET_meteor_herd_meteor_mixed_models_vectors_05
};

NJS_MODEL MeteorHerdMeteorMixedModelsModel_13 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_13.inc"
    MeteorHerdMeteorMixedModelsModel_13_fields_0(meteor_herd_meteor_mixed_models_points_13, meteor_herd_meteor_mixed_models_vectors_05, (NJS_MESHSET *)&meteor_herd_meteor_mixed_models_mesh_sets_05, meteor_herd_meteor_mixed_models_ninja_materials_05)
};

NJS_OBJECT MeteorHerdMeteorMixedModelsObject_14 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_14.inc"
    MeteorHerdMeteorMixedModelsObject_14_fields_0(&MeteorHerdMeteorMixedModelsModel_13, NULL, NULL)
};

NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_06[1] = {
ASSET_meteor_herd_meteor_mixed_models_ninja_materials_06
};

Sint16 meteor_herd_meteor_mixed_models_mesh_sets_06_polygon_indices[28] = {
ASSET_meteor_herd_meteor_mixed_models_mesh_sets_06_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_06[1] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_mesh_sets_06.inc"
    { meteor_herd_meteor_mixed_models_mesh_sets_06_fields_0(meteor_herd_meteor_mixed_models_mesh_sets_06_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_14[10] = {
ASSET_meteor_herd_meteor_mixed_models_points_14
};

NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_06[10] = {
ASSET_meteor_herd_meteor_mixed_models_vectors_06
};

NJS_MODEL MeteorHerdMeteorMixedModelsModel_14 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_14.inc"
    MeteorHerdMeteorMixedModelsModel_14_fields_0(meteor_herd_meteor_mixed_models_points_14, meteor_herd_meteor_mixed_models_vectors_06, (NJS_MESHSET *)&meteor_herd_meteor_mixed_models_mesh_sets_06, meteor_herd_meteor_mixed_models_ninja_materials_06)
};

NJS_OBJECT MeteorHerdMeteorMixedModelsObject_15 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_15.inc"
    MeteorHerdMeteorMixedModelsObject_15_fields_0(&MeteorHerdMeteorMixedModelsModel_14, &MeteorHerdMeteorMixedModelsObject_14, &MeteorHerdMeteorMixedModelsObject_13)
};

NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_07[1] = {
ASSET_meteor_herd_meteor_mixed_models_ninja_materials_07
};

Sint16 meteor_herd_meteor_mixed_models_mesh_sets_07_polygon_indices[16] = {
ASSET_meteor_herd_meteor_mixed_models_mesh_sets_07_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_07[1] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_mesh_sets_07.inc"
    { meteor_herd_meteor_mixed_models_mesh_sets_07_fields_0(meteor_herd_meteor_mixed_models_mesh_sets_07_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_15[6] = {
ASSET_meteor_herd_meteor_mixed_models_points_15
};

NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_07[6] = {
ASSET_meteor_herd_meteor_mixed_models_vectors_07
};

NJS_MODEL MeteorHerdMeteorMixedModelsModel_15 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_15.inc"
    MeteorHerdMeteorMixedModelsModel_15_fields_0(meteor_herd_meteor_mixed_models_points_15, meteor_herd_meteor_mixed_models_vectors_07, (NJS_MESHSET *)&meteor_herd_meteor_mixed_models_mesh_sets_07, meteor_herd_meteor_mixed_models_ninja_materials_07)
};

NJS_OBJECT MeteorHerdMeteorMixedModelsObject_16 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_16.inc"
    MeteorHerdMeteorMixedModelsObject_16_fields_0(&MeteorHerdMeteorMixedModelsModel_15, NULL, NULL)
};

NJS_MATERIAL meteor_herd_meteor_mixed_models_ninja_materials_08[1] = {
ASSET_meteor_herd_meteor_mixed_models_ninja_materials_08
};

Sint16 meteor_herd_meteor_mixed_models_mesh_sets_08_polygon_indices[28] = {
ASSET_meteor_herd_meteor_mixed_models_mesh_sets_08_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_meteor_mixed_models_mesh_sets_08[1] = {
#include "assets/stg32D/meteor_herd_meteor_mixed_models_mesh_sets_08.inc"
    { meteor_herd_meteor_mixed_models_mesh_sets_08_fields_0(meteor_herd_meteor_mixed_models_mesh_sets_08_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_meteor_mixed_models_points_16[10] = {
ASSET_meteor_herd_meteor_mixed_models_points_16
};

NJS_VECTOR meteor_herd_meteor_mixed_models_vectors_08[10] = {
ASSET_meteor_herd_meteor_mixed_models_vectors_08
};

NJS_MODEL MeteorHerdMeteorMixedModelsModel_16 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsModel_16.inc"
    MeteorHerdMeteorMixedModelsModel_16_fields_0(meteor_herd_meteor_mixed_models_points_16, meteor_herd_meteor_mixed_models_vectors_08, (NJS_MESHSET *)&meteor_herd_meteor_mixed_models_mesh_sets_08, meteor_herd_meteor_mixed_models_ninja_materials_08)
};

NJS_OBJECT MeteorHerdMeteorMixedModelsObject_17 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_17.inc"
    MeteorHerdMeteorMixedModelsObject_17_fields_0(&MeteorHerdMeteorMixedModelsModel_16, &MeteorHerdMeteorMixedModelsObject_16, &MeteorHerdMeteorMixedModelsObject_15)
};

NJS_OBJECT MeteorHerdMeteorMixedModelsObject_18 = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsObject_18.inc"
    MeteorHerdMeteorMixedModelsObject_18_fields_0(NULL, &MeteorHerdMeteorMixedModelsObject_17, NULL)
};

void SetPlayerRumblePulsed(s32, s32, s32, s32);
inline float fabsf(float);
void LandRemoveMobileEntry(task *, void *);

typedef struct {
    NJS_OBJECT object;
    f32 innerDistance;
    f32 outerDistance;
} ShutterWork;
size_assert(GJS_OBJECT, 0x38);
size_assert(NJS_OBJECT, 0x38);
static_assert(offsetof(GJS_OBJECT, pos_components) == 8);
static_assert(offsetof(NJS_OBJECT, pos_components) == 8);
size_assert(ShutterWork, 0x40);
static_assert(offsetof(ShutterWork, innerDistance) == 0x38);

void ObjectBigshutterDest(task *);
void ObjectBigshutterExec(task *);
void ObjectBigshutterDisp(task *);
void SetShutterCollisionPosition(task *);
void InitShutterCollisionChild(task *);
void MeteorPlatformLandDestroy(task *);
void ShutterCollisionChildExec(task *);
int GetStageSwitchState(int);
void OnControl3D(u32);
void OffControl3D(u32);
void late_DrawModel(GJS_MODEL *);
void LandAddMobileEntry(u32, task *, void *);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
extern NJS_TEXLIST MeteorHerdMeteorMixedModelsTextureList;
extern GJS_OBJECT MeteorHerdMeteorMixedModelsObject_09;
extern NJS_OBJECT MeteorHerdMeteorMixedModelsObject_18;
extern f32 MeteorHerdMeteorMixedModelsFloatValue_01;
extern f32 MeteorHerdMeteorMixedModelsFloatValue_02;

void ObjectBigshutter(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(ShutterWork));
    if (tp->mwp) {
        tp->disp = ObjectBigshutterDisp;
        tp->exec = ObjectBigshutterExec;
        tp->dest = ObjectBigshutterDest;
        work->mode = 0;
        ((ShutterWork *)tp->mwp)->innerDistance = 0.0f;
        ((ShutterWork *)tp->mwp)->outerDistance = 0.0f;
    }
}

void ObjectBigshutterDest(task *tp)
{
    FreeTaskC(tp);
    syFree(tp->mwp);
    tp->mwp = 0;
}

/** Opens the inner and outer shutter sections on a linked switch and retires their collision when clear. */
void ObjectBigshutterExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *node;
    task *child;
    if (CheckRangeOut(tp) == 0) {
        if (GetStageSwitchState((u8)work->ang.x) != 0) {
            ((ShutterWork *)tp->mwp)->innerDistance += MeteorHerdMeteorMixedModelsFloatValue_01;
            if (((ShutterWork *)tp->mwp)->innerDistance >= 65.0f) {
                ((ShutterWork *)tp->mwp)->innerDistance = 65.0f;
                ((ShutterWork *)tp->mwp)->outerDistance += MeteorHerdMeteorMixedModelsFloatValue_02;
                if (((ShutterWork *)tp->mwp)->outerDistance >= 65.5f) {
                    ((ShutterWork *)tp->mwp)->outerDistance = 65.5f;
                    work->mode = 2;
                    if (tp->ocp != NULL)
                        DeadOut(tp);
                    else
                        FreeTask(tp);
                    return;
                }
            }
            if (work->mode == 0) {
                SE_CallAtPoint(9, 0, 0, 0x64, &work->pos);
                work->mode = 1;
                if (playertwp[0] != NULL && njDistanceP2P(&work->pos, &playertwp[0]->pos) < 200.0f)
                    SetPlayerRumblePulsed(0, 5, 0x14, 7);
                if (playertwp[1] != NULL && njDistanceP2P(&work->pos, &playertwp[1]->pos) < 200.0f)
                    SetPlayerRumblePulsed(1, 5, 0x14, 7);
            }
        } else {
            work->mode = 0;
            ((ShutterWork *)tp->mwp)->innerDistance = 0.0f;
            ((ShutterWork *)tp->mwp)->outerDistance = 0.0f;
        }
        /* The second-player branch also measures player one's height. */
        if (work->mode != 2 &&
            (fabsf(playertwp[0]->pos.y - work->pos.y) < 50.0f ||
             (playertwp[1] != NULL && fabsf(playertwp[0]->pos.y - work->pos.y) < 50.0f)) &&
            EitherPlayerWithinSphere(&work->pos, 200.0f) != 0) {
            if (tp->ctp == NULL) {
                node = MeteorHerdMeteorMixedModelsObject_18.child;
                while (node != NULL) {
                    child = CreateChildTask(6, InitShutterCollisionChild, tp);
                    if (child != NULL) {
                        child->twp->smode = 1;
                        child->work.ptr = node;
                    }
                    child = CreateChildTask(6, InitShutterCollisionChild, tp);
                    if (child != NULL) {
                        child->twp->smode = 0;
                        child->work.ptr = node;
                    }
                    node = node->sibling;
                }
            }
        } else if (tp->ctp != NULL)
            FreeTaskC(tp);
    }
}

typedef union {
    NJS_VECTOR point;
    f32 axis[3];
} ShutterVector;
#define SHUTTER_SCALE(vec, factor)                                                                 \
    do {                                                                                           \
        f32 *dst = (vec)->axis;                                                                    \
        *dst++ *= (factor);                                                                        \
        *dst++ *= (factor);                                                                        \
        *dst *= (factor);                                                                          \
    } while (0)
#define SHUTTER_ADD(vec, source)                                                                   \
    do {                                                                                           \
        f32 *dst = (vec)->axis;                                                                    \
        const f32 *src = (source);                                                                 \
        *dst++ += *src++;                                                                          \
        *dst++ += *src++;                                                                          \
        *dst += *src;                                                                              \
    } while (0)
void ObjectBigshutterDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *node;
    GJS_OBJECT *child;
    ShutterVector offset;
    f32 factor;
    OnControl3D(0x2400);
    njSetTexture(&MeteorHerdMeteorMixedModelsTextureList);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    node = MeteorHerdMeteorMixedModelsObject_09.child;
    while (node != NULL) {
        child = node->child;
        offset.point.x = node->pos.x;
        offset.point.y = 0.0f;
        offset.point.z = node->pos.z;
        factor = ((ShutterWork *)tp->mwp)->outerDistance / njScalor(&offset.point);
        SHUTTER_SCALE(&offset, factor);
        SHUTTER_ADD(&offset, node->pos_components);
        njTranslateEx(&offset.point);
        late_DrawModel(node->model);
        offset.point.x = child->pos.x;
        offset.point.y = 0.0f;
        offset.point.z = child->pos.z;
        factor = -((ShutterWork *)tp->mwp)->innerDistance / njScalor(&offset.point);
        SHUTTER_SCALE(&offset, factor);
        SHUTTER_ADD(&offset, child->pos_components);
        njTranslateEx(&offset.point);
        late_DrawModel(child->model);
        njPopMatrixEx();
        njPushMatrixEx();
        node = node->sibling;
    }
    njPopMatrix(2);
    OffControl3D(0x2400);
}

void SetShutterCollisionPosition(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;

    ShutterVector position;
    ShutterVector offset;
    f32 factor;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&parent->twp->pos);
    njRotateY(NULL, parent->twp->ang.y);
    position.point.x = ((NJS_OBJECT *)tp->work.ptr)->pos.x;
    position.point.y = 0.0f;
    position.point.z = ((NJS_OBJECT *)tp->work.ptr)->pos.z;

    offset.point.x = ((NJS_OBJECT *)tp->work.ptr)->child->pos.x;
    offset.point.y = 0.0f;
    offset.point.z = ((NJS_OBJECT *)tp->work.ptr)->child->pos.z;
    factor = ((ShutterWork *)parent->mwp)->outerDistance / njScalor(&position.point);
    SHUTTER_SCALE(&position, factor);
    SHUTTER_ADD(&position, ((NJS_OBJECT *)tp->work.ptr)->pos_components);
    if (work->smode == 0) {
        factor = ((ShutterWork *)parent->mwp)->innerDistance / njScalor(&offset.point);
        SHUTTER_SCALE(&offset, factor);
        SHUTTER_ADD(&offset, ((NJS_OBJECT *)tp->work.ptr)->child->pos_components);
        SHUTTER_ADD(&position, offset.axis);
    }
    njCalcPoint(NULL, &position.point, &position.point);
    njPopMatrixEx();
    ((NJS_OBJECT *)tp->mwp)->pos.x = position.point.x;
    ((NJS_OBJECT *)tp->mwp)->pos.y = position.point.y;
    ((NJS_OBJECT *)tp->mwp)->pos.z = position.point.z;
    work->pos = position.point;
}

void InitShutterCollisionChild(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *o;
    u32 flags;
    tp->mwp = syCalloc(1, sizeof(ShutterWork));
    if (tp->mwp) {
        tp->exec = ShutterCollisionChildExec;
        tp->dest = MeteorPlatformLandDestroy;
        if (work->smode)
            *(NJS_OBJECT *)tp->mwp = *(NJS_OBJECT *)tp->work.ptr;
        else
            *(NJS_OBJECT *)tp->mwp = *((NJS_OBJECT *)tp->work.ptr)->child;
        o = (NJS_OBJECT *)tp->mwp;
        o->child = 0;
        o->sibling = 0;
        o->evalflags &= ~3;
        o->evalflags |= 16;
        o->ang.z = 0;
        o->ang.x = 0;
        o->ang.y = tp->ptp->twp->ang.y;
        o->pos.x = work->pos.x;
        o->pos.y = work->pos.y;
        o->pos.z = work->pos.z;
        flags = 0x08000001;
        {
            f32 radius = 15.0f + o->model->r;
            if (!(radius > 200.0f)) {
                if (radius > 100.0f)
                    flags |= 0x20000000;
                else if (radius > 30.0f)
                    flags |= 0x40000000;
                else
                    flags |= 0x60000000;
            }
        }
        SetShutterCollisionPosition(tp);
        LandAddMobileEntry(flags, tp, o);
    }
}

void MeteorPlatformLandDestroy(task *tp)
#define MOBILE_LAND_WORK_HAS_MODEL ((ShutterWork *)tp->mwp)->object.model
#define MOBILE_LAND_WORK_OBJECT tp->mwp
{
    if (MOBILE_LAND_WORK_HAS_MODEL)
        LandRemoveMobileEntry(tp, MOBILE_LAND_WORK_OBJECT);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
#undef MOBILE_LAND_WORK_OBJECT
#undef MOBILE_LAND_WORK_HAS_MODEL

extern const float MeteorHerdMeteorMixedModelsFloatValues[2];

void ShutterCollisionChildExec(task *tp)
{
    taskwk *work = tp->twp;
    ShutterVector previous;
    ShutterVector delta;
    f32 *out;
    const f32 *current;
    const f32 *old;
    previous.point = ((ShutterWork *)tp->mwp)->object.pos;
    SetShutterCollisionPosition(tp);
    out = delta.axis;
    current = ((ShutterWork *)tp->mwp)->object.pos_components;
    old = previous.axis;
    *out++ = *current++ - *old++;
    *out++ = *current++ - *old++;
    *out = *current - *old;
    tp->fwp->pos_spd = delta.point;
    if (EitherPlayerWithinSphere(&work->pos,
                                         MeteorHerdMeteorMixedModelsFloatValues[0] + ((ShutterWork *)tp->mwp)->object.model->r))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;
}

inline float fabsf(float value)
{
    return  __fabsf ( value );
}


const float MeteorHerdMeteorMixedModelsFloatValues[2] = {
ASSET_MeteorHerdMeteorMixedModelsFloatValues
};

NJS_TEXLIST *MeteorHerdMeteorMixedModelsTextureListPointers[2] = {
#include "assets/stg32D/MeteorHerdMeteorMixedModelsTextureListPointers.inc"
    MeteorHerdMeteorMixedModelsTextureListPointers_fields_0(&MeteorHerdMeteorMixedModelsTextureList),
};
f32 MeteorHerdMeteorMixedModelsFloatValue_01 =
ASSET_MeteorHerdMeteorMixedModelsFloatValue_01
;
f32 MeteorHerdMeteorMixedModelsFloatValue_02 =
ASSET_MeteorHerdMeteorMixedModelsFloatValue_02
;
