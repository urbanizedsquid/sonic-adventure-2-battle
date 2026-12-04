#include "assets/boss_bigfootD/spring_texture_list.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char big_foot_sikake_01_128_label_2[] __attribute__((aligned(4))) = "sikake_01_128";
char big_foot_sikake_02_128_label_2[] __attribute__((aligned(4))) = "sikake_02_128";
char big_foot_sikake_08_64_label_2[] __attribute__((aligned(4))) = "sikake_08_64";
char big_foot_sikake_15_64_label_2[] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME big_foot_spring_texture_list_texture_names[4] = {
    { big_foot_sikake_01_128_label_2, 0, 0 },
    { big_foot_sikake_02_128_label_2, 0, 0 },
    { big_foot_sikake_08_64_label_2, 0, 0 },
    { big_foot_sikake_15_64_label_2, 0, 0 },
};

NJS_TEXLIST SpringTextures = { big_foot_spring_texture_list_texture_names, 4 };
#include <samt/ninja/gjmodel.h>

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv

NJS_POINT3 big_foot_spring_texture_list_points[43] = {
ASSET_big_foot_spring_texture_list_points
};

NJS_VECTOR big_foot_spring_texture_list_vectors[43] = {
ASSET_big_foot_spring_texture_list_vectors
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_big_foot_spring_texture_list_textures
};

GJS_ARRAY big_foot_spring_texture_list_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_spring_texture_list_vertex_arrays.inc"
    { big_foot_spring_texture_list_vertex_arrays_fields_0(big_foot_spring_texture_list_points) },
    { big_foot_spring_texture_list_vertex_arrays_fields_1(big_foot_spring_texture_list_vectors) },
    { big_foot_spring_texture_list_vertex_arrays_fields_2(triple_spring_head_texcoords) },
    { big_foot_spring_texture_list_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_spring_texture_list_geometry_materials_1[10] = {
ASSET_big_foot_spring_texture_list_geometry_materials_1
};

GJS_MATERIAL big_foot_spring_texture_list_geometry_materials_2[1] = {
ASSET_big_foot_spring_texture_list_geometry_materials_2
};

GJS_MATERIAL big_foot_spring_texture_list_geometry_materials_3[1] = {
ASSET_big_foot_spring_texture_list_geometry_materials_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 big_foot_spring_head_mesh_bindings_geometry_meshes_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_big_foot_spring_head_mesh_bindings_geometry_meshes_1_display_list
};

Uint8 big_foot_spring_head_mesh_bindings_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_spring_head_mesh_bindings_geometry_meshes_2_display_list
};

Uint8 big_foot_spring_head_mesh_bindings_geometry_meshes_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_spring_head_mesh_bindings_geometry_meshes_3_display_list
};

Uint8 big_foot_spring_head_mesh_bindings_geometry_meshes_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_big_foot_spring_head_mesh_bindings_geometry_meshes_4_display_list
};

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL big_foot_spring_texture_list_geometry_materials_1[];
extern GJS_MATERIAL big_foot_spring_texture_list_geometry_materials_2[];
extern GJS_MATERIAL big_foot_spring_texture_list_geometry_materials_3[];
extern u8 big_foot_spring_head_mesh_bindings_geometry_meshes_1_display_list[];
extern u8 big_foot_spring_head_mesh_bindings_geometry_meshes_2_display_list[];
extern u8 big_foot_spring_head_mesh_bindings_geometry_meshes_3_display_list[];
extern u8 big_foot_spring_head_mesh_bindings_geometry_meshes_4_display_list[];

GJS_MESHSET big_foot_spring_head_mesh_bindings_geometry_meshes[4] = {
#include "assets/boss_bigfootD/big_foot_spring_head_mesh_bindings_geometry_meshes.inc"
    { big_foot_spring_head_mesh_bindings_geometry_meshes_fields_0(big_foot_spring_texture_list_geometry_materials_1, big_foot_spring_head_mesh_bindings_geometry_meshes_1_display_list) },
    { big_foot_spring_head_mesh_bindings_geometry_meshes_fields_1(big_foot_spring_texture_list_geometry_materials_2, big_foot_spring_head_mesh_bindings_geometry_meshes_2_display_list) },
    { big_foot_spring_head_mesh_bindings_geometry_meshes_fields_2(NULL, big_foot_spring_head_mesh_bindings_geometry_meshes_3_display_list) },
    { big_foot_spring_head_mesh_bindings_geometry_meshes_fields_3(big_foot_spring_texture_list_geometry_materials_3, big_foot_spring_head_mesh_bindings_geometry_meshes_4_display_list) },
};

#include "assets/boss_bigfootD/spring_head_mo.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

extern GJS_ARRAY big_foot_spring_texture_list_vertex_arrays[4];
extern GJS_MESHSET big_foot_spring_head_mesh_bindings_geometry_meshes[4];

GJS_MODEL SpringHead = {
#include "assets/boss_bigfootD/SpringHead.inc"
    SpringHead_fields_0(big_foot_spring_texture_list_vertex_arrays, NULL, big_foot_spring_head_mesh_bindings_geometry_meshes, NULL)
};

NJS_POINT3 big_foot_spring_head_models_points[38] = {
ASSET_big_foot_spring_head_models_points
};

NJS_VECTOR big_foot_spring_head_models_vectors[38] = {
ASSET_big_foot_spring_head_models_vectors
};

NJS_TEX big_foot_spring_head_models_textures[80] = {
ASSET_big_foot_spring_head_models_textures
};

GJS_ARRAY big_foot_spring_head_models_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_spring_head_models_vertex_arrays.inc"
    { big_foot_spring_head_models_vertex_arrays_fields_0(big_foot_spring_head_models_points) },
    { big_foot_spring_head_models_vertex_arrays_fields_1(big_foot_spring_head_models_vectors) },
    { big_foot_spring_head_models_vertex_arrays_fields_2(big_foot_spring_head_models_textures) },
    { big_foot_spring_head_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_spring_head_models_geometry_materials_1[10] = {
ASSET_big_foot_spring_head_models_geometry_materials_1
};

GJS_MATERIAL big_foot_spring_head_models_geometry_materials_2[1] = {
ASSET_big_foot_spring_head_models_geometry_materials_2
};

GJS_MATERIAL big_foot_spring_head_models_geometry_materials_3[1] = {
ASSET_big_foot_spring_head_models_geometry_materials_3
};

Uint8 big_foot_spring_head_models_bytes_1[288] __attribute__((aligned(32))) = {
ASSET_big_foot_spring_head_models_bytes_1
};

Uint8 big_foot_spring_head_models_bytes_2[96] __attribute__((aligned(32))) = {
ASSET_big_foot_spring_head_models_bytes_2
};

Uint8 big_foot_spring_head_models_bytes_3[32] __attribute__((aligned(32))) = {
ASSET_big_foot_spring_head_models_bytes_3
};

#include "assets/boss_bigfootD/spring_base_se.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <MAIN/c_colli_local.h>
#include <samt/ninja/njtexture.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL big_foot_spring_head_models_geometry_materials_1[];

extern GJS_MATERIAL big_foot_spring_head_models_geometry_materials_2[];

extern GJS_MATERIAL big_foot_spring_head_models_geometry_materials_3[];

extern u8 big_foot_spring_head_models_bytes_1[];

extern u8 big_foot_spring_head_models_bytes_2[];

extern u8 big_foot_spring_head_models_bytes_3[];

GJS_MESHSET SpringBaseMeshSets[3] = {
#include "assets/boss_bigfootD/SpringBaseMeshSets.inc"
    { SpringBaseMeshSets_fields_0(big_foot_spring_head_models_geometry_materials_1, big_foot_spring_head_models_bytes_1) },
    { SpringBaseMeshSets_fields_1(big_foot_spring_head_models_geometry_materials_2, big_foot_spring_head_models_bytes_2) },
    { SpringBaseMeshSets_fields_2(big_foot_spring_head_models_geometry_materials_3, big_foot_spring_head_models_bytes_3) },
};

size_assert(GJS_MODEL, 0x24);

extern GJS_ARRAY big_foot_spring_head_models_vertex_arrays[4];

extern GJS_MESHSET SpringBaseMeshSets[3];

extern NJS_TEXLIST SpringTextures;

GJS_MODEL SpringBase = {
#include "assets/boss_bigfootD/SpringBase.inc"
    SpringBase_fields_0(big_foot_spring_head_models_vertex_arrays, NULL, SpringBaseMeshSets, NULL)
};

typedef struct TextureListReference {
    NJS_TEXLIST *list;
    u32 reserved;
} TextureListReference;

size_assert(TextureListReference, 8);

TextureListReference big_foot_spring_base_settings_texture_list_references = {
#include "assets/boss_bigfootD/big_foot_spring_base_settings_texture_list_references.inc"
    big_foot_spring_base_settings_texture_list_references_fields_0(&SpringTextures)
};

CCL_INFO SpringCollision = {
ASSET_SpringCollision
};

f32 SpringStiffness =
ASSET_SpringStiffness
;

f32 SpringImpulse =
ASSET_SpringImpulse
;

f32 SpringDamping =
ASSET_SpringDamping
;

#include "assets/boss_bigfootD/dash_pad_base.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34, 828);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);

char big_foot_sikake_02_128_label_3[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME big_foot_dash_pad_base_models_texture_names_1[1] = {
#include "assets/boss_bigfootD/big_foot_dash_pad_base_models_texture_names_1.inc"
    { big_foot_dash_pad_base_models_texture_names_1_fields_0(big_foot_sikake_02_128_label_3) },
};

NJS_TEXLIST DashPadBaseTexture = {
#include "assets/boss_bigfootD/DashPadBaseTexture.inc"
    DashPadBaseTexture_fields_0(big_foot_dash_pad_base_models_texture_names_1)
};

Sint16 big_foot_dash_pad_base_models_signed_halfwords_1[334] = {
ASSET_big_foot_dash_pad_base_models_signed_halfwords_1
};

CnkNormalStream34 big_foot_dash_pad_base_models_vertex_list_1 = {
ASSET_big_foot_dash_pad_base_models_vertex_list_1
};

NJS_CNK_MODEL DashPadBaseModel = {
#include "assets/boss_bigfootD/DashPadBaseModel.inc"
    DashPadBaseModel_fields_0((Sint32*)&big_foot_dash_pad_base_models_vertex_list_1, big_foot_dash_pad_base_models_signed_halfwords_1)
};

char big_foot_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME big_foot_dash_pad_base_models_texture_names_2[1] = {
#include "assets/boss_bigfootD/big_foot_dash_pad_base_models_texture_names_2.inc"
    { big_foot_dash_pad_base_models_texture_names_2_fields_0(big_foot_sikake_06_64_label_2) },
};

NJS_TEXLIST DashPadAnimatedTexture = {
#include "assets/boss_bigfootD/DashPadAnimatedTexture.inc"
    DashPadAnimatedTexture_fields_0(big_foot_dash_pad_base_models_texture_names_2)
};

Sint16 big_foot_dash_pad_base_models_signed_halfwords_2[44] = {
ASSET_big_foot_dash_pad_base_models_signed_halfwords_2
};

CnkNormalStream10 big_foot_dash_pad_base_models_vertex_list_2 = {
ASSET_big_foot_dash_pad_base_models_vertex_list_2
};

NJS_CNK_MODEL DashPadAnimatedModel = {
#include "assets/boss_bigfootD/DashPadAnimatedModel.inc"
    DashPadAnimatedModel_fields_0((Sint32*)&big_foot_dash_pad_base_models_vertex_list_2, big_foot_dash_pad_base_models_signed_halfwords_2)
};

#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/uvcng.h>

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} UVStrip10;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip10 strip0;
} DashPadUvProgram;
size_assert(DashPadUvProgram, 48);
size_assert(UVCHANGEINFO, 36);

extern DashPadUvProgram big_foot_dash_pad_base_models_uv_program;
extern UVCHANGEINFO DashPadMaterialAnimation;

DashPadUvProgram big_foot_dash_pad_base_models_uv_program = {
ASSET_big_foot_dash_pad_base_models_uv_program
};

UVCHANGEINFO DashPadMaterialAnimation = {
#include "assets/boss_bigfootD/DashPadMaterialAnimation.inc"
    DashPadMaterialAnimation_fields_0(NULL, (s16*)&big_foot_dash_pad_base_models_uv_program, NULL, NULL, NULL)
};
