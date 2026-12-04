/* Egg Golem uses the same spring textures and stored model as Last1. */
#define boss_last1_spring_texture_names_sikake_01_128_name egg_golem_eggman_sikake_01_128_label_2
#define boss_last1_spring_texture_names_sikake_02_128_name egg_golem_eggman_sikake_02_128_label_3
#define boss_last1_spring_texture_names_sikake_08_64_name egg_golem_eggman_sikake_08_64_label_1
#define boss_last1_spring_texture_names_sikake_15_64_name egg_golem_eggman_sikake_15_64_label_1
#define boss_last1_spring_texture_names_texture_names egg_golem_eggman_boss_last1_spring_texture_names_texture_names
#define boss_last1_spring_texture_names_positions egg_golem_eggman_boss_last1_spring_texture_names_positions
#define boss_last1_spring_texture_names_vectors egg_golem_eggman_boss_last1_spring_texture_names_vectors

#define boss_last1_spring_texture_names_vertex_arrays egg_golem_eggman_spring_texture_names_vertex_arrays
#define boss_last1_spring_head_mesh_bindings_mesh_materials egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_1_materials
#define boss_last1_spring_head_mesh_bindings_mesh_materials_01 egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_2_materials
#define boss_last1_spring_head_mesh_bindings_mesh_materials_03 egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_4_materials
#define boss_last1_spring_head_mesh_bindings_display_list egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_1_display_list
#define boss_last1_spring_head_mesh_bindings_display_list_01 egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_2_display_list
#define boss_last1_spring_head_mesh_bindings_display_list_02 egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_3_display_list
#define boss_last1_spring_head_mesh_bindings_display_list_03 egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_4_display_list
#include "assets/boss_last1D/spring_texture_names.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

char boss_last1_spring_texture_names_sikake_01_128_name[] __attribute__((aligned(4))) = "sikake_01_128";
char boss_last1_spring_texture_names_sikake_02_128_name[] __attribute__((aligned(4))) = "sikake_02_128";
char boss_last1_spring_texture_names_sikake_08_64_name[] __attribute__((aligned(4))) = "sikake_08_64";
char boss_last1_spring_texture_names_sikake_15_64_name[] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME boss_last1_spring_texture_names_texture_names[4] = {
#include "assets/boss_last1D/boss_last1_spring_texture_names_texture_names.inc"
    { boss_last1_spring_texture_names_texture_names_fields_0(boss_last1_spring_texture_names_sikake_01_128_name) },
    { boss_last1_spring_texture_names_texture_names_fields_1(boss_last1_spring_texture_names_sikake_02_128_name) },
    { boss_last1_spring_texture_names_texture_names_fields_2(boss_last1_spring_texture_names_sikake_08_64_name) },
    { boss_last1_spring_texture_names_texture_names_fields_3(boss_last1_spring_texture_names_sikake_15_64_name) },
};

NJS_TEXLIST SpringTextures = {
#include "assets/boss_last1D/SpringTextures.inc"
    SpringTextures_fields_0(boss_last1_spring_texture_names_texture_names)
};

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

NJS_POINT3 boss_last1_spring_texture_names_positions[43] = {
ASSET_boss_last1_spring_texture_names_positions
};

NJS_VECTOR boss_last1_spring_texture_names_vectors[43] = {
ASSET_boss_last1_spring_texture_names_vectors
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_boss_last1_spring_texture_names_uvs
};

GJS_ARRAY boss_last1_spring_texture_names_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_spring_texture_names_vertex_arrays.inc"
    { boss_last1_spring_texture_names_vertex_arrays_fields_0(boss_last1_spring_texture_names_positions) },
    { boss_last1_spring_texture_names_vertex_arrays_fields_1(boss_last1_spring_texture_names_vectors) },
    { boss_last1_spring_texture_names_vertex_arrays_fields_2(triple_spring_head_texcoords) },
    { boss_last1_spring_texture_names_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_spring_head_mesh_bindings_mesh_materials[10] = {
ASSET_boss_last1_spring_head_mesh_bindings_mesh_materials
};

GJS_MATERIAL boss_last1_spring_head_mesh_bindings_mesh_materials_01[1] = {
ASSET_boss_last1_spring_head_mesh_bindings_mesh_materials_01
};

GJS_MATERIAL boss_last1_spring_head_mesh_bindings_mesh_materials_03[1] = {
ASSET_boss_last1_spring_head_mesh_bindings_mesh_materials_03
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 boss_last1_spring_head_mesh_bindings_display_list[192] __attribute__((aligned(32))) = {
ASSET_boss_last1_spring_head_mesh_bindings_display_list
};

Uint8 boss_last1_spring_head_mesh_bindings_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_boss_last1_spring_head_mesh_bindings_display_list_01
};

Uint8 boss_last1_spring_head_mesh_bindings_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_boss_last1_spring_head_mesh_bindings_display_list_02
};

Uint8 boss_last1_spring_head_mesh_bindings_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_boss_last1_spring_head_mesh_bindings_display_list_03
};


#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_1_materials[];
extern GJS_MATERIAL egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_2_materials[];
extern GJS_MATERIAL egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_4_materials[];
extern u8 egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_1_display_list[];
extern u8 egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_2_display_list[];
extern u8 egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_3_display_list[];
extern u8 egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_4_display_list[];

GJS_MESHSET egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes[4] = {
#include "assets/Boss_GolemED/egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes.inc"
    { egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_fields_0(egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_1_materials, egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_1_display_list) },
    { egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_fields_1(egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_2_materials, egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_2_display_list) },
    { egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_fields_2(NULL, egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_3_display_list) },
    { egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_fields_3(egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_4_materials, egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes_4_display_list) },
};

#include "assets/stg13D/spring_head_and_suppo.inc"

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
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern GJS_ARRAY egg_golem_eggman_spring_texture_names_vertex_arrays[4];
extern GJS_MESHSET egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes[4];

GJS_MODEL SpringHead = {
#include "assets/Boss_GolemED/SpringHead.inc"
    SpringHead_fields_0(egg_golem_eggman_spring_texture_names_vertex_arrays, NULL, egg_golem_eggman_spring_head_mesh_bindings_geometry_meshes, NULL)
};

NJS_POINT3 egg_golem_eggman_spring_head_and_support_models_points[38] = {
ASSET_city_escape_sikake_08_geometry_vertex_arrays_2_1_components
};

NJS_VECTOR egg_golem_eggman_spring_head_and_support_models_vectors[38] = {
ASSET_city_escape_sikake_08_geometry_vertex_arrays_2_2_components
};

NJS_TEX egg_golem_eggman_spring_head_and_support_models_textures[80] = {
ASSET_city_escape_sikake_08_geometry_vertex_arrays_2_3_components
};

GJS_ARRAY egg_golem_eggman_spring_head_and_support_models_vertex_arrays[4] = {
#include "assets/Boss_GolemED/egg/golem_eggman_spring_head_and_support_models_vertex_arrays.inc"
    golem_eggman_spring_head_and_support_models_vertex_arrays_fields_0(egg_golem_eggman_spring_head_and_support_models_points, egg_golem_eggman_spring_head_and_support_models_vectors, egg_golem_eggman_spring_head_and_support_models_textures),
};

GJS_MATERIAL egg_golem_eggman_spring_head_and_support_models_geometry_materials_1[10] = {
ASSET_city_escape_sikake_08_geometry_meshes_2_1_materials
};

GJS_MATERIAL egg_golem_eggman_spring_head_and_support_models_geometry_materials_2[1] = {
ASSET_city_escape_sikake_08_geometry_meshes_2_2_materials
};

GJS_MATERIAL egg_golem_eggman_spring_head_and_support_models_geometry_materials_3[1] = {
ASSET_city_escape_sikake_08_geometry_meshes_2_3_materials
};

Uint8 egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_2_1_display_list
};

Uint8 egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_2_2_display_list
};

Uint8 egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_2_3_display_list
};

#include "assets/Boss_GolemED/spring_base_and.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL egg_golem_eggman_spring_head_and_support_models_geometry_materials_1[];
extern GJS_MATERIAL egg_golem_eggman_spring_head_and_support_models_geometry_materials_2[];
extern GJS_MATERIAL egg_golem_eggman_spring_head_and_support_models_geometry_materials_3[];
extern u8 egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes_1_display_list[];
extern u8 egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes_2_display_list[];
extern u8 egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes_3_display_list[];

GJS_MESHSET egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes[3] = {
#include "assets/Boss_GolemED/egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes.inc"
    { egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes_fields_0(egg_golem_eggman_spring_head_and_support_models_geometry_materials_1, egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes_1_display_list) },
    { egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes_fields_1(egg_golem_eggman_spring_head_and_support_models_geometry_materials_2, egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes_2_display_list) },
    { egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes_fields_2(egg_golem_eggman_spring_head_and_support_models_geometry_materials_3, egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes_3_display_list) },
};

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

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
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        ChunkAnimationUV keys[10];
    } strip;
} UVProgramStrips10;

size_assert(CnkNormalStream34, 828);
size_assert(CnkNormalStream10, 252);
size_assert(UVProgramStrips10, 48);
size_assert(CCL_INFO, 48);

extern GJS_ARRAY egg_golem_eggman_spring_head_and_support_models_vertex_arrays[4];
extern GJS_MESHSET egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes[3];
extern NJS_TEXLIST SpringTextures;

GJS_MODEL SpringBase = {
#include "assets/Boss_GolemED/SpringBase.inc"
    SpringBase_fields_0(egg_golem_eggman_spring_head_and_support_models_vertex_arrays, NULL, egg_golem_eggman_spring_base_mesh_bindings_geometry_meshes, NULL)
};

NJS_TEXLIST *egg_golem_eggman_spring_base_and_fixture_models_texture_lists[2] = { &SpringTextures, NULL };

CCL_INFO SpringCollision[1] = {
ASSET_SpringCollision
};

Float SpringStiffness =
ASSET_SpringStiffness
;
Float SpringImpulse =
ASSET_SpringImpulse
;
Float SpringDamping =
ASSET_SpringDamping
;

char egg_golem_eggman_sikake_02_128_label_4[14] __attribute__((aligned(4))) = "sikake_02_128";
NJS_TEXNAME egg_golem_eggman_spring_base_and_fixture_models_texture_names_1[1] = { { egg_golem_eggman_sikake_02_128_label_4, 0, 0 } };
NJS_TEXLIST DashPadBaseTexture = {
#include "assets/Boss_GolemED/DashPadBaseTexture.inc"
    DashPadBaseTexture_fields_0(egg_golem_eggman_spring_base_and_fixture_models_texture_names_1)
};

Sint16 egg_golem_eggman_spring_base_and_fixture_models_signed_halfwords_1[334] = {
ASSET_egg_golem_eggman_spring_base_and_fixture_models_signed_halfwords_1
};

CnkNormalStream34 egg_golem_eggman_spring_base_and_fixture_models_vertex_commands_1 = {
ASSET_egg_golem_eggman_spring_base_and_fixture_models_vertex_commands_1
};

NJS_CNK_MODEL DashPadBaseModel = {
#include "assets/Boss_GolemED/DashPadBaseModel.inc"
    DashPadBaseModel_fields_0((Sint32 *)&egg_golem_eggman_spring_base_and_fixture_models_vertex_commands_1, egg_golem_eggman_spring_base_and_fixture_models_signed_halfwords_1)
};

char egg_golem_eggman_sikake_06_64_label_3[13] __attribute__((aligned(4))) = "sikake_06_64";
NJS_TEXNAME egg_golem_eggman_spring_base_and_fixture_models_texture_names_2[1] = { { egg_golem_eggman_sikake_06_64_label_3, 0, 0 } };
NJS_TEXLIST DashPadAnimatedTexture = {
#include "assets/Boss_GolemED/DashPadAnimatedTexture.inc"
    DashPadAnimatedTexture_fields_0(egg_golem_eggman_spring_base_and_fixture_models_texture_names_2)
};

Sint16 egg_golem_eggman_spring_base_and_fixture_models_signed_halfwords_2[44] = {
ASSET_egg_golem_eggman_spring_base_and_fixture_models_signed_halfwords_2
};

CnkNormalStream10 egg_golem_eggman_spring_base_and_fixture_models_vertex_commands_2 = {
ASSET_egg_golem_eggman_spring_base_and_fixture_models_vertex_commands_2
};

NJS_CNK_MODEL DashPadAnimatedModel = {
#include "assets/Boss_GolemED/DashPadAnimatedModel.inc"
    DashPadAnimatedModel_fields_0((Sint32 *)&egg_golem_eggman_spring_base_and_fixture_models_vertex_commands_2, egg_golem_eggman_spring_base_and_fixture_models_signed_halfwords_2)
};

UVProgramStrips10 egg_golem_eggman_spring_base_and_fixture_models_uvprogram_strips10_records = {
ASSET_egg_golem_eggman_spring_base_and_fixture_models_uvprogram_strips10_records
};

ChunkMaterialAnimationGC DashPadMaterialAnimation = {
#include "assets/Boss_GolemED/DashPadMaterialAnimation.inc"
    DashPadMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&egg_golem_eggman_spring_base_and_fixture_models_uvprogram_strips10_records, NULL, NULL, NULL)
};
