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

#undef GX_PRIMITIVE
#undef GX_INDEX111

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL boss_last1_spring_head_mesh_bindings_mesh_materials[];
extern GJS_MATERIAL boss_last1_spring_head_mesh_bindings_mesh_materials_01[];
extern GJS_MATERIAL boss_last1_spring_head_mesh_bindings_mesh_materials_03[];
extern u8 boss_last1_spring_head_mesh_bindings_display_list[];
extern u8 boss_last1_spring_head_mesh_bindings_display_list_01[];
extern u8 boss_last1_spring_head_mesh_bindings_display_list_02[];
extern u8 boss_last1_spring_head_mesh_bindings_display_list_03[];

GJS_MESHSET boss_last1_spring_head_mesh_bindings_mesh_sets[4] = {
#include "assets/boss_last1D/boss_last1_spring_head_mesh_bindings_mesh_sets.inc"
    { boss_last1_spring_head_mesh_bindings_mesh_sets_fields_0(boss_last1_spring_head_mesh_bindings_mesh_materials, boss_last1_spring_head_mesh_bindings_display_list) },
    { boss_last1_spring_head_mesh_bindings_mesh_sets_fields_1(boss_last1_spring_head_mesh_bindings_mesh_materials_01, boss_last1_spring_head_mesh_bindings_display_list_01) },
    { boss_last1_spring_head_mesh_bindings_mesh_sets_fields_2(NULL, boss_last1_spring_head_mesh_bindings_display_list_02) },
    { boss_last1_spring_head_mesh_bindings_mesh_sets_fields_3(boss_last1_spring_head_mesh_bindings_mesh_materials_03, boss_last1_spring_head_mesh_bindings_display_list_03) },
};

#include "assets/boss_last1D/spring_head_mode.inc"


#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_INDEX3(position, normal, uv) position, normal, uv

extern GJS_ARRAY boss_last1_spring_texture_names_vertex_arrays[4];
extern GJS_MESHSET boss_last1_spring_head_mesh_bindings_mesh_sets[4];

GJS_MODEL SpringHead = {
#include "assets/boss_last1D/SpringHead.inc"
    SpringHead_fields_0(boss_last1_spring_texture_names_vertex_arrays, NULL, boss_last1_spring_head_mesh_bindings_mesh_sets, NULL)
};

NJS_POINT3 boss_last1_spring_head_models_positions[38] = {
ASSET_boss_last1_spring_head_models_positions
};

NJS_VECTOR boss_last1_spring_head_models_normals_01[38] = {
ASSET_boss_last1_spring_head_models_normals_01
};

NJS_TEX boss_last1_spring_head_models_uvs_02[80] = {
ASSET_boss_last1_spring_head_models_uvs_02
};

GJS_ARRAY boss_last1_spring_head_models_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_spring_head_models_vertex_arrays.inc"
    { boss_last1_spring_head_models_vertex_arrays_fields_0(boss_last1_spring_head_models_positions) },
    { boss_last1_spring_head_models_vertex_arrays_fields_1(boss_last1_spring_head_models_normals_01) },
    { boss_last1_spring_head_models_vertex_arrays_fields_2(boss_last1_spring_head_models_uvs_02) },
    { boss_last1_spring_head_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_spring_head_models_materials_01[10] = {
ASSET_boss_last1_spring_head_models_materials_01
};

GJS_MATERIAL boss_last1_spring_head_models_materials_02[1] = {
ASSET_boss_last1_spring_head_models_materials_02
};

GJS_MATERIAL boss_last1_spring_head_models_materials_03[1] = {
ASSET_boss_last1_spring_head_models_materials_03
};

Uint8 boss_last1_spring_head_models_byte_values_01[288] __attribute__((aligned(32))) = {
ASSET_boss_last1_spring_head_models_byte_values_01
};

Uint8 boss_last1_spring_head_models_byte_values_02[96] __attribute__((aligned(32))) = {
ASSET_boss_last1_spring_head_models_byte_values_02
};

Uint8 boss_last1_spring_head_models_byte_values_03[32] __attribute__((aligned(32))) = {
ASSET_boss_last1_spring_head_models_byte_values_03
};

#include "assets/boss_last1D/spring_base_sett.inc"

#include <MAIN/c_colli_local.h>
#include <samt/ninja/njtexture.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL boss_last1_spring_head_models_materials_01[];

extern GJS_MATERIAL boss_last1_spring_head_models_materials_02[];

extern GJS_MATERIAL boss_last1_spring_head_models_materials_03[];

extern u8 boss_last1_spring_head_models_byte_values_01[];

extern u8 boss_last1_spring_head_models_byte_values_02[];

extern u8 boss_last1_spring_head_models_byte_values_03[];

GJS_MESHSET SpringBaseMeshSets[3] = {
#include "assets/boss_last1D/SpringBaseMeshSets.inc"
    { SpringBaseMeshSets_fields_0(boss_last1_spring_head_models_materials_01, boss_last1_spring_head_models_byte_values_01) },
    { SpringBaseMeshSets_fields_1(boss_last1_spring_head_models_materials_02, boss_last1_spring_head_models_byte_values_02) },
    { SpringBaseMeshSets_fields_2(boss_last1_spring_head_models_materials_03, boss_last1_spring_head_models_byte_values_03) },
};

size_assert(GJS_MODEL, 0x24);

extern GJS_ARRAY boss_last1_spring_head_models_vertex_arrays[4];

extern GJS_MESHSET SpringBaseMeshSets[3];

extern NJS_TEXLIST SpringTextures;

GJS_MODEL SpringBase = {
#include "assets/boss_last1D/SpringBase.inc"
    SpringBase_fields_0(boss_last1_spring_head_models_vertex_arrays, NULL, SpringBaseMeshSets, NULL)
};

typedef struct TextureListReference {
    NJS_TEXLIST *list;
    u32 reserved;
} TextureListReference;

size_assert(TextureListReference, 8);

TextureListReference boss_last1_spring_base_settings_texture_list_reference = {
#include "assets/boss_last1D/boss_last1_spring_base_settings_texture_list_reference.inc"
    boss_last1_spring_base_settings_texture_list_reference_fields_0(&SpringTextures)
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

#include "assets/boss_last1D/spring_base_mode.inc"

#include "OBJECT/chunk_geometry.h"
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

char boss_last1_spring_base_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME boss_last1_spring_base_models_texture_names_01[1] = {
#include "assets/boss_last1D/boss_last1_spring_base_models_texture_names_01.inc"
    { boss_last1_spring_base_models_texture_names_01_fields_0(boss_last1_spring_base_models_sikake_02_128_name) },
};

NJS_TEXLIST DashPadBaseTexture = {
#include "assets/boss_last1D/DashPadBaseTexture.inc"
    DashPadBaseTexture_fields_0(boss_last1_spring_base_models_texture_names_01)
};

Sint16 DashPadBaseModel_polygon_list[334] = {
ASSET_lbl_86_data_AF71C
};

CnkNormalStream34 boss_last1_spring_base_models_vertices_01 = {
ASSET_boss_last1_spring_base_models_vertices_01
};

NJS_CNK_MODEL DashPadBaseModel = {
#include "assets/boss_last1D/DashPadBaseModel.inc"
    DashPadBaseModel_fields_0((Sint32*)&boss_last1_spring_base_models_vertices_01, DashPadBaseModel_polygon_list)
};

char boss_last1_spring_base_models_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME boss_last1_spring_base_models_texture_names_02[1] = {
#include "assets/boss_last1D/boss_last1_spring_base_models_texture_names_02.inc"
    { boss_last1_spring_base_models_texture_names_02_fields_0(boss_last1_spring_base_models_sikake_06_64_name) },
};

NJS_TEXLIST DashPadAnimatedTexture = {
#include "assets/boss_last1D/DashPadAnimatedTexture.inc"
    DashPadAnimatedTexture_fields_0(boss_last1_spring_base_models_texture_names_02)
};

Sint16 DashPadAnimatedModel_polygon_list[44] = {
ASSET_lbl_86_data_AFD30
};

CnkNormalStream10 boss_last1_spring_base_models_vertices_02 = {
ASSET_boss_last1_spring_base_models_vertices_02
};

NJS_CNK_MODEL DashPadAnimatedModel = {
#include "assets/boss_last1D/DashPadAnimatedModel.inc"
    DashPadAnimatedModel_fields_0((Sint32*)&boss_last1_spring_base_models_vertices_02, DashPadAnimatedModel_polygon_list)
};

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

extern DashPadUvProgram boss_last1_spring_base_models_dash_pad_uv_program;
extern UVCHANGEINFO DashPadMaterialAnimation;

DashPadUvProgram boss_last1_spring_base_models_dash_pad_uv_program = {
ASSET_boss_last1_spring_base_models_dash_pad_uv_program
};

UVCHANGEINFO DashPadMaterialAnimation = {
#include "assets/boss_last1D/DashPadMaterialAnimation.inc"
    DashPadMaterialAnimation_fields_0(NULL, (s16*)&boss_last1_spring_base_models_dash_pad_uv_program, NULL, NULL, NULL)
};
