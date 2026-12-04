#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_king_boom_boo_sikake_01_02_models_textures
};

GJS_ARRAY king_boom_boo_sikake_01_02_models_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_sikake_01_02_models_vertex_arrays.inc"
    { king_boom_boo_sikake_01_02_models_vertex_arrays_fields_0(shared_sikake_01_02_models_points_copy) },
    { king_boom_boo_sikake_01_02_models_vertex_arrays_fields_1(shared_sikake_01_02_models_vectors_copy) },
    { king_boom_boo_sikake_01_02_models_vertex_arrays_fields_2(triple_spring_head_texcoords) },
    { king_boom_boo_sikake_01_02_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL king_boom_boo_sikake_01_02_models_geometry_materials_1[10] = {
ASSET_king_boom_boo_sikake_01_02_models_geometry_materials_1
};

GJS_MATERIAL king_boom_boo_sikake_01_02_models_geometry_materials_2[1] = {
ASSET_king_boom_boo_sikake_01_02_models_geometry_materials_2
};

GJS_MATERIAL king_boom_boo_sikake_01_02_models_geometry_materials_3[1] = {
ASSET_king_boom_boo_sikake_01_02_models_geometry_materials_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 king_boom_boo_spring_head_mesh_bindings_geometry_meshes_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_spring_head_mesh_bindings_geometry_meshes_1_display_list
};

Uint8 king_boom_boo_spring_head_mesh_bindings_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_spring_head_mesh_bindings_geometry_meshes_2_display_list
};

Uint8 king_boom_boo_spring_head_mesh_bindings_geometry_meshes_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_spring_head_mesh_bindings_geometry_meshes_3_display_list
};

Uint8 king_boom_boo_spring_head_mesh_bindings_geometry_meshes_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_spring_head_mesh_bindings_geometry_meshes_4_display_list
};

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL king_boom_boo_sikake_01_02_models_geometry_materials_1[];
extern GJS_MATERIAL king_boom_boo_sikake_01_02_models_geometry_materials_2[];
extern GJS_MATERIAL king_boom_boo_sikake_01_02_models_geometry_materials_3[];
extern u8 king_boom_boo_spring_head_mesh_bindings_geometry_meshes_1_display_list[];
extern u8 king_boom_boo_spring_head_mesh_bindings_geometry_meshes_2_display_list[];
extern u8 king_boom_boo_spring_head_mesh_bindings_geometry_meshes_3_display_list[];
extern u8 king_boom_boo_spring_head_mesh_bindings_geometry_meshes_4_display_list[];

GJS_MESHSET king_boom_boo_spring_head_mesh_bindings_geometry_meshes[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_spring_head_mesh_bindings_geometry_meshes.inc"
    { king_boom_boo_spring_head_mesh_bindings_geometry_meshes_fields_0(king_boom_boo_sikake_01_02_models_geometry_materials_1, king_boom_boo_spring_head_mesh_bindings_geometry_meshes_1_display_list) },
    { king_boom_boo_spring_head_mesh_bindings_geometry_meshes_fields_1(king_boom_boo_sikake_01_02_models_geometry_materials_2, king_boom_boo_spring_head_mesh_bindings_geometry_meshes_2_display_list) },
    { king_boom_boo_spring_head_mesh_bindings_geometry_meshes_fields_2(NULL, king_boom_boo_spring_head_mesh_bindings_geometry_meshes_3_display_list) },
    { king_boom_boo_spring_head_mesh_bindings_geometry_meshes_fields_3(king_boom_boo_sikake_01_02_models_geometry_materials_3, king_boom_boo_spring_head_mesh_bindings_geometry_meshes_4_display_list) },
};

#include "assets/boss_bigbogyD/spring_head_mo.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
extern GJS_ARRAY king_boom_boo_sikake_01_02_models_vertex_arrays[4];
extern GJS_MESHSET king_boom_boo_spring_head_mesh_bindings_geometry_meshes[4];

GJS_MODEL SpringHead = {
#include "assets/boss_bigbogyD/SpringHead.inc"
    SpringHead_fields_0(king_boom_boo_sikake_01_02_models_vertex_arrays, NULL, king_boom_boo_spring_head_mesh_bindings_geometry_meshes, NULL)
};

NJS_POINT3 king_boom_boo_spring_head_models_points[38] = {
ASSET_king_boom_boo_spring_head_models_points
};

NJS_VECTOR king_boom_boo_spring_head_models_vectors[38] = {
ASSET_king_boom_boo_spring_head_models_vectors
};

NJS_TEX king_boom_boo_spring_head_models_textures[80] = {
ASSET_king_boom_boo_spring_head_models_textures
};

GJS_ARRAY king_boom_boo_spring_head_models_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_spring_head_models_vertex_arrays.inc"
    { king_boom_boo_spring_head_models_vertex_arrays_fields_0(king_boom_boo_spring_head_models_points) },
    { king_boom_boo_spring_head_models_vertex_arrays_fields_1(king_boom_boo_spring_head_models_vectors) },
    { king_boom_boo_spring_head_models_vertex_arrays_fields_2(king_boom_boo_spring_head_models_textures) },
    { king_boom_boo_spring_head_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL king_boom_boo_spring_head_models_geometry_materials_1[10] = {
ASSET_king_boom_boo_spring_head_models_geometry_materials_1
};

GJS_MATERIAL king_boom_boo_spring_head_models_geometry_materials_2[1] = {
ASSET_king_boom_boo_spring_head_models_geometry_materials_2
};

GJS_MATERIAL king_boom_boo_spring_head_models_geometry_materials_3[1] = {
ASSET_king_boom_boo_spring_head_models_geometry_materials_3
};

Uint8 king_boom_boo_spring_head_models_bytes_1[288] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_spring_head_models_bytes_1
};

Uint8 king_boom_boo_spring_head_models_bytes_2[96] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_spring_head_models_bytes_2
};

Uint8 king_boom_boo_spring_head_models_bytes_3[32] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_spring_head_models_bytes_3
};

#include "assets/boss_bigbogyD/spring_base_mo.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/njmotion.h>
#include <MAIN/c_colli_local.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL king_boom_boo_spring_head_models_geometry_materials_1[];

extern GJS_MATERIAL king_boom_boo_spring_head_models_geometry_materials_2[];

extern GJS_MATERIAL king_boom_boo_spring_head_models_geometry_materials_3[];

extern u8 king_boom_boo_spring_head_models_bytes_1[];

extern u8 king_boom_boo_spring_head_models_bytes_2[];

extern u8 king_boom_boo_spring_head_models_bytes_3[];

GJS_MESHSET SpringBaseMeshSets[3] = {
#include "assets/boss_bigbogyD/SpringBaseMeshSets.inc"
    { SpringBaseMeshSets_fields_0(king_boom_boo_spring_head_models_geometry_materials_1, king_boom_boo_spring_head_models_bytes_1) },
    { SpringBaseMeshSets_fields_1(king_boom_boo_spring_head_models_geometry_materials_2, king_boom_boo_spring_head_models_bytes_2) },
    { SpringBaseMeshSets_fields_2(king_boom_boo_spring_head_models_geometry_materials_3, king_boom_boo_spring_head_models_bytes_3) },
};

extern NJS_TEXLIST SpringTextures;

extern GJS_ARRAY king_boom_boo_spring_head_models_vertex_arrays[4];

extern GJS_MESHSET SpringBaseMeshSets[3];

GJS_MODEL SpringBase = {
#include "assets/boss_bigbogyD/SpringBase.inc"
    SpringBase_fields_0(king_boom_boo_spring_head_models_vertex_arrays, NULL, SpringBaseMeshSets, NULL)
};

typedef struct TextureListReference {
    NJS_TEXLIST *list;
    u32 reserved;
} TextureListReference;

size_assert(TextureListReference, 8);

TextureListReference king_boom_boo_spring_base_models_texture_list_references = {
#include "assets/boss_bigbogyD/king_boom_boo_spring_base_models_texture_list_references.inc"
    king_boom_boo_spring_base_models_texture_list_references_fields_0(&SpringTextures)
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

#include "assets/boss_bigbogyD/dash_pad_model.inc"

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

char Sikake02128TextureName[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME king_boom_boo_dash_pad_models_and_animation_texture_names_1[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_dash_pad_models_and_animation_texture_names_1.inc"
    { king_boom_boo_dash_pad_models_and_animation_texture_names_1_fields_0(Sikake02128TextureName) },
};

NJS_TEXLIST DashPadBaseTexture = {
#include "assets/boss_bigbogyD/DashPadBaseTexture.inc"
    DashPadBaseTexture_fields_0(king_boom_boo_dash_pad_models_and_animation_texture_names_1)
};

Sint16 king_boom_boo_dash_pad_models_and_animation_signed_halfwords_1[334] = {
ASSET_king_boom_boo_dash_pad_models_and_animation_signed_halfwords_1
};

CnkNormalStream34 king_boom_boo_dash_pad_models_and_animation_vertex_list_1 = {
ASSET_king_boom_boo_dash_pad_models_and_animation_vertex_list_1
};

NJS_CNK_MODEL DashPadBaseModel = {
#include "assets/boss_bigbogyD/DashPadBaseModel.inc"
    DashPadBaseModel_fields_0((Sint32*)&king_boom_boo_dash_pad_models_and_animation_vertex_list_1, king_boom_boo_dash_pad_models_and_animation_signed_halfwords_1)
};

char Sikake0664TextureName[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME king_boom_boo_dash_pad_models_and_animation_texture_names_2[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_dash_pad_models_and_animation_texture_names_2.inc"
    { king_boom_boo_dash_pad_models_and_animation_texture_names_2_fields_0(Sikake0664TextureName) },
};

NJS_TEXLIST DashPadAnimatedTexture = {
#include "assets/boss_bigbogyD/DashPadAnimatedTexture.inc"
    DashPadAnimatedTexture_fields_0(king_boom_boo_dash_pad_models_and_animation_texture_names_2)
};

Sint16 king_boom_boo_dash_pad_models_and_animation_signed_halfwords_2[44] = {
ASSET_king_boom_boo_dash_pad_models_and_animation_signed_halfwords_2
};

CnkNormalStream10 king_boom_boo_dash_pad_models_and_animation_vertex_list_2 = {
ASSET_king_boom_boo_dash_pad_models_and_animation_vertex_list_2
};

NJS_CNK_MODEL DashPadAnimatedModel = {
#include "assets/boss_bigbogyD/DashPadAnimatedModel.inc"
    DashPadAnimatedModel_fields_0((Sint32*)&king_boom_boo_dash_pad_models_and_animation_vertex_list_2, king_boom_boo_dash_pad_models_and_animation_signed_halfwords_2)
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

extern DashPadUvProgram king_boom_boo_dash_pad_models_and_animation_uv_program;
extern UVCHANGEINFO DashPadMaterialAnimation;

DashPadUvProgram king_boom_boo_dash_pad_models_and_animation_uv_program = {
ASSET_king_boom_boo_dash_pad_models_and_animation_uv_program
};

UVCHANGEINFO DashPadMaterialAnimation = {
#include "assets/boss_bigbogyD/DashPadMaterialAnimation.inc"
    DashPadMaterialAnimation_fields_0(NULL, (s16*)&king_boom_boo_dash_pad_models_and_animation_uv_program, NULL, NULL, NULL)
};
