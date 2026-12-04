#include "assets/Boss_GolemD/sikake_shared_texture_names.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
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
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char egg_golem_sikake_01_128_label_2[14];
extern char egg_golem_sikake_02_128_label_3[14];
extern char egg_golem_sikake_08_64_label_2[13];
extern char egg_golem_sikake_15_64_label_2[13];
extern NJS_TEXNAME egg_golem_sikake_shared_texture_names[4];
extern NJS_TEXLIST SpringTextures;
extern NJS_POINT3 egg_golem_sikake_shared_texture_names_points[43];
extern NJS_VECTOR egg_golem_sikake_shared_texture_names_vectors[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY egg_golem_sikake_shared_texture_names_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_sikake_shared_texture_names_geometry_materials_1[10];
extern GJS_MATERIAL egg_golem_sikake_shared_texture_names_geometry_materials_2[1];
extern GJS_MATERIAL egg_golem_sikake_shared_texture_names_geometry_materials_3[1];
extern Uint8 egg_golem_spring_head_mesh_bindings_geometry_meshes_1_display_list[192];
extern Uint8 egg_golem_spring_head_mesh_bindings_geometry_meshes_2_display_list[96];
extern Uint8 egg_golem_spring_head_mesh_bindings_geometry_meshes_3_display_list[64];
extern Uint8 egg_golem_spring_head_mesh_bindings_geometry_meshes_4_display_list[128];
extern GJS_MESHSET egg_golem_spring_head_mesh_bindings_geometry_meshes[4];
extern GJS_MODEL SpringHead;
extern NJS_POINT3 egg_golem_ginja_platform_model_and_streams_points[38];
extern NJS_VECTOR egg_golem_ginja_platform_model_and_streams_vectors[38];
extern NJS_TEX egg_golem_ginja_platform_model_and_streams_textures[80];
extern GJS_ARRAY egg_golem_ginja_platform_model_and_streams_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_ginja_platform_model_and_streams_geometry_materials_1[10];
extern GJS_MATERIAL egg_golem_ginja_platform_model_and_streams_geometry_materials_2[1];
extern GJS_MATERIAL egg_golem_ginja_platform_model_and_streams_geometry_materials_3[1];
extern Uint8 egg_golem_ginja_platform_model_and_streams_bytes_1[288];
extern Uint8 egg_golem_ginja_platform_model_and_streams_bytes_2[96];
extern Uint8 egg_golem_ginja_platform_model_and_streams_bytes_3[32];
extern GJS_MESHSET SpringBaseMeshSets[3];
extern GJS_MODEL SpringBase;

char egg_golem_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";
char egg_golem_sikake_02_128_label_3[14] __attribute__((aligned(4))) = "sikake_02_128";
char egg_golem_sikake_08_64_label_2[13] __attribute__((aligned(4))) = "sikake_08_64";
char egg_golem_sikake_15_64_label_2[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME egg_golem_sikake_shared_texture_names[4] = {
#include "assets/Boss_GolemD/egg_golem_sikake_shared_texture_names.inc"
    { egg_golem_sikake_shared_texture_names_fields_0(egg_golem_sikake_01_128_label_2) },
    { egg_golem_sikake_shared_texture_names_fields_1(egg_golem_sikake_02_128_label_3) },
    { egg_golem_sikake_shared_texture_names_fields_2(egg_golem_sikake_08_64_label_2) },
    { egg_golem_sikake_shared_texture_names_fields_3(egg_golem_sikake_15_64_label_2) },
};

NJS_TEXLIST SpringTextures = {
#include "assets/Boss_GolemD/SpringTextures.inc"
    SpringTextures_fields_0(egg_golem_sikake_shared_texture_names)
};

NJS_POINT3 egg_golem_sikake_shared_texture_names_points[43] = {
ASSET_egg_golem_sikake_shared_texture_names_points
};

NJS_VECTOR egg_golem_sikake_shared_texture_names_vectors[43] = {
ASSET_egg_golem_sikake_shared_texture_names_vectors
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_egg_golem_sikake_shared_texture_names_textures
};

GJS_ARRAY egg_golem_sikake_shared_texture_names_vertex_arrays[4] = {
#include "assets/Boss_GolemD/egg_golem_sikake_shared_texture_names_vertex_arrays.inc"
    { egg_golem_sikake_shared_texture_names_vertex_arrays_fields_0(egg_golem_sikake_shared_texture_names_points) },
    { egg_golem_sikake_shared_texture_names_vertex_arrays_fields_1(egg_golem_sikake_shared_texture_names_vectors) },
    { egg_golem_sikake_shared_texture_names_vertex_arrays_fields_2(triple_spring_head_texcoords) },
    { egg_golem_sikake_shared_texture_names_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_sikake_shared_texture_names_geometry_materials_1[10] = {
ASSET_egg_golem_sikake_shared_texture_names_geometry_materials_1
};

GJS_MATERIAL egg_golem_sikake_shared_texture_names_geometry_materials_2[1] = {
ASSET_egg_golem_sikake_shared_texture_names_geometry_materials_2
};

GJS_MATERIAL egg_golem_sikake_shared_texture_names_geometry_materials_3[1] = {
ASSET_egg_golem_sikake_shared_texture_names_geometry_materials_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 egg_golem_spring_head_mesh_bindings_geometry_meshes_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_egg_golem_spring_head_mesh_bindings_geometry_meshes_1_display_list
};

Uint8 egg_golem_spring_head_mesh_bindings_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_spring_head_mesh_bindings_geometry_meshes_2_display_list
};

Uint8 egg_golem_spring_head_mesh_bindings_geometry_meshes_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_golem_spring_head_mesh_bindings_geometry_meshes_3_display_list
};

Uint8 egg_golem_spring_head_mesh_bindings_geometry_meshes_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_egg_golem_spring_head_mesh_bindings_geometry_meshes_4_display_list
};


size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL egg_golem_sikake_shared_texture_names_geometry_materials_1[];
extern GJS_MATERIAL egg_golem_sikake_shared_texture_names_geometry_materials_2[];
extern GJS_MATERIAL egg_golem_sikake_shared_texture_names_geometry_materials_3[];
extern u8 egg_golem_spring_head_mesh_bindings_geometry_meshes_1_display_list[];
extern u8 egg_golem_spring_head_mesh_bindings_geometry_meshes_2_display_list[];
extern u8 egg_golem_spring_head_mesh_bindings_geometry_meshes_3_display_list[];
extern u8 egg_golem_spring_head_mesh_bindings_geometry_meshes_4_display_list[];

GJS_MESHSET egg_golem_spring_head_mesh_bindings_geometry_meshes[4] = {
#include "assets/Boss_GolemD/egg_golem_spring_head_mesh_bindings_geometry_meshes.inc"
    { egg_golem_spring_head_mesh_bindings_geometry_meshes_fields_0(egg_golem_sikake_shared_texture_names_geometry_materials_1, egg_golem_spring_head_mesh_bindings_geometry_meshes_1_display_list) },
    { egg_golem_spring_head_mesh_bindings_geometry_meshes_fields_1(egg_golem_sikake_shared_texture_names_geometry_materials_2, egg_golem_spring_head_mesh_bindings_geometry_meshes_2_display_list) },
    { egg_golem_spring_head_mesh_bindings_geometry_meshes_fields_2(NULL, egg_golem_spring_head_mesh_bindings_geometry_meshes_3_display_list) },
    { egg_golem_spring_head_mesh_bindings_geometry_meshes_fields_3(egg_golem_sikake_shared_texture_names_geometry_materials_3, egg_golem_spring_head_mesh_bindings_geometry_meshes_4_display_list) },
};

#include "assets/Boss_GolemD/ginja_platform_model_and_streams.inc"

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */






/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */




#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char egg_golem_sikake_01_128_label_2[14];
extern char egg_golem_sikake_02_128_label_3[14];
extern char egg_golem_sikake_08_64_label_2[13];
extern char egg_golem_sikake_15_64_label_2[13];
extern NJS_TEXNAME egg_golem_sikake_shared_texture_names[4];
extern NJS_TEXLIST SpringTextures;
extern NJS_POINT3 egg_golem_sikake_shared_texture_names_points[43];
extern NJS_VECTOR egg_golem_sikake_shared_texture_names_vectors[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY egg_golem_sikake_shared_texture_names_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_sikake_shared_texture_names_geometry_materials_1[10];
extern GJS_MATERIAL egg_golem_sikake_shared_texture_names_geometry_materials_2[1];
extern GJS_MATERIAL egg_golem_sikake_shared_texture_names_geometry_materials_3[1];
extern Uint8 egg_golem_spring_head_mesh_bindings_geometry_meshes_1_display_list[192];
extern Uint8 egg_golem_spring_head_mesh_bindings_geometry_meshes_2_display_list[96];
extern Uint8 egg_golem_spring_head_mesh_bindings_geometry_meshes_3_display_list[64];
extern Uint8 egg_golem_spring_head_mesh_bindings_geometry_meshes_4_display_list[128];
extern GJS_MESHSET egg_golem_spring_head_mesh_bindings_geometry_meshes[4];
extern GJS_MODEL SpringHead;
extern NJS_POINT3 egg_golem_ginja_platform_model_and_streams_points[38];
extern NJS_VECTOR egg_golem_ginja_platform_model_and_streams_vectors[38];
extern NJS_TEX egg_golem_ginja_platform_model_and_streams_textures[80];
extern GJS_ARRAY egg_golem_ginja_platform_model_and_streams_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_ginja_platform_model_and_streams_geometry_materials_1[10];
extern GJS_MATERIAL egg_golem_ginja_platform_model_and_streams_geometry_materials_2[1];
extern GJS_MATERIAL egg_golem_ginja_platform_model_and_streams_geometry_materials_3[1];
extern Uint8 egg_golem_ginja_platform_model_and_streams_bytes_1[288];
extern Uint8 egg_golem_ginja_platform_model_and_streams_bytes_2[96];
extern Uint8 egg_golem_ginja_platform_model_and_streams_bytes_3[32];
extern GJS_MESHSET SpringBaseMeshSets[3];
extern GJS_MODEL SpringBase;

GJS_MODEL SpringHead = {
#include "assets/Boss_GolemD/SpringHead.inc"
    SpringHead_fields_0(egg_golem_sikake_shared_texture_names_vertex_arrays, NULL, egg_golem_spring_head_mesh_bindings_geometry_meshes, NULL)
};

NJS_POINT3 egg_golem_ginja_platform_model_and_streams_points[38] = {
ASSET_egg_golem_ginja_platform_model_and_streams_points
};

NJS_VECTOR egg_golem_ginja_platform_model_and_streams_vectors[38] = {
ASSET_egg_golem_ginja_platform_model_and_streams_vectors
};

NJS_TEX egg_golem_ginja_platform_model_and_streams_textures[80] = {
ASSET_egg_golem_ginja_platform_model_and_streams_textures
};

GJS_ARRAY egg_golem_ginja_platform_model_and_streams_vertex_arrays[4] = {
#include "assets/Boss_GolemD/egg_golem_ginja_platform_model_and_streams_vertex_arrays.inc"
    { egg_golem_ginja_platform_model_and_streams_vertex_arrays_fields_0(egg_golem_ginja_platform_model_and_streams_points) },
    { egg_golem_ginja_platform_model_and_streams_vertex_arrays_fields_1(egg_golem_ginja_platform_model_and_streams_vectors) },
    { egg_golem_ginja_platform_model_and_streams_vertex_arrays_fields_2(egg_golem_ginja_platform_model_and_streams_textures) },
    { egg_golem_ginja_platform_model_and_streams_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_ginja_platform_model_and_streams_geometry_materials_1[10] = {
ASSET_egg_golem_ginja_platform_model_and_streams_geometry_materials_1
};

GJS_MATERIAL egg_golem_ginja_platform_model_and_streams_geometry_materials_2[1] = {
ASSET_egg_golem_ginja_platform_model_and_streams_geometry_materials_2
};

GJS_MATERIAL egg_golem_ginja_platform_model_and_streams_geometry_materials_3[1] = {
ASSET_egg_golem_ginja_platform_model_and_streams_geometry_materials_3
};

Uint8 egg_golem_ginja_platform_model_and_streams_bytes_1[288] __attribute__((aligned(32))) = {
ASSET_egg_golem_ginja_platform_model_and_streams_bytes_1
};

Uint8 egg_golem_ginja_platform_model_and_streams_bytes_2[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_ginja_platform_model_and_streams_bytes_2
};

Uint8 egg_golem_ginja_platform_model_and_streams_bytes_3[32] __attribute__((aligned(32))) = {
ASSET_egg_golem_ginja_platform_model_and_streams_bytes_3
};

#include "assets/Boss_GolemD/spring_base_settings.inc"

#include <MAIN/c_colli_local.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL egg_golem_ginja_platform_model_and_streams_geometry_materials_1[];

extern GJS_MATERIAL egg_golem_ginja_platform_model_and_streams_geometry_materials_2[];

extern GJS_MATERIAL egg_golem_ginja_platform_model_and_streams_geometry_materials_3[];

extern u8 egg_golem_ginja_platform_model_and_streams_bytes_1[];

extern u8 egg_golem_ginja_platform_model_and_streams_bytes_2[];

extern u8 egg_golem_ginja_platform_model_and_streams_bytes_3[];

GJS_MESHSET SpringBaseMeshSets[3] = {
#include "assets/Boss_GolemD/SpringBaseMeshSets.inc"
    { SpringBaseMeshSets_fields_0(egg_golem_ginja_platform_model_and_streams_geometry_materials_1, egg_golem_ginja_platform_model_and_streams_bytes_1) },
    { SpringBaseMeshSets_fields_1(egg_golem_ginja_platform_model_and_streams_geometry_materials_2, egg_golem_ginja_platform_model_and_streams_bytes_2) },
    { SpringBaseMeshSets_fields_2(egg_golem_ginja_platform_model_and_streams_geometry_materials_3, egg_golem_ginja_platform_model_and_streams_bytes_3) },
};

size_assert(GJS_MODEL, 0x24);

extern GJS_ARRAY egg_golem_ginja_platform_model_and_streams_vertex_arrays[4];

extern GJS_MESHSET SpringBaseMeshSets[3];

extern NJS_TEXLIST SpringTextures;

GJS_MODEL SpringBase = {
#include "assets/Boss_GolemD/SpringBase.inc"
    SpringBase_fields_0(egg_golem_ginja_platform_model_and_streams_vertex_arrays, NULL, SpringBaseMeshSets, NULL)
};



size_assert(TextureListReference, 8);

TextureListReference SpringBaseTextureBinding = {
#include "assets/Boss_GolemD/SpringBaseTextureBinding.inc"
    SpringBaseTextureBinding_fields_0(&SpringTextures)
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

#include "assets/Boss_GolemD/textured_chunk_resources.inc"

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */






/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */




#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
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
extern char egg_golem_sikake_02_128_label_4[14];
extern NJS_TEXNAME egg_golem_textured_chunk_resources_texture_names_1[1];
extern NJS_TEXLIST DashPadBaseTexture;
extern Sint16 egg_golem_textured_chunk_resources_signed_halfwords_1[334];
extern CnkNormalStream34 egg_golem_textured_chunk_resources_vertex_list_1;
extern NJS_CNK_MODEL DashPadBaseModel;
extern char egg_golem_sikake_06_64_label_3[13];
extern NJS_TEXNAME egg_golem_textured_chunk_resources_texture_names_2[1];
extern NJS_TEXLIST DashPadAnimatedTexture;
extern Sint16 egg_golem_textured_chunk_resources_signed_halfwords_2[44];
extern CnkNormalStream10 egg_golem_textured_chunk_resources_vertex_list_2;
extern NJS_CNK_MODEL DashPadAnimatedModel;

char egg_golem_sikake_02_128_label_4[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME egg_golem_textured_chunk_resources_texture_names_1[1] = {
#include "assets/Boss_GolemD/egg_golem_textured_chunk_resources_texture_names_1.inc"
    { egg_golem_textured_chunk_resources_texture_names_1_fields_0(egg_golem_sikake_02_128_label_4) },
};

NJS_TEXLIST DashPadBaseTexture = {
#include "assets/Boss_GolemD/DashPadBaseTexture.inc"
    DashPadBaseTexture_fields_0(egg_golem_textured_chunk_resources_texture_names_1)
};

Sint16 egg_golem_textured_chunk_resources_signed_halfwords_1[334] = {
ASSET_egg_golem_textured_chunk_resources_signed_halfwords_1
};

CnkNormalStream34 egg_golem_textured_chunk_resources_vertex_list_1 = {
ASSET_egg_golem_textured_chunk_resources_vertex_list_1
};

NJS_CNK_MODEL DashPadBaseModel = {
#include "assets/Boss_GolemD/DashPadBaseModel.inc"
    DashPadBaseModel_fields_0((Sint32*)&egg_golem_textured_chunk_resources_vertex_list_1, egg_golem_textured_chunk_resources_signed_halfwords_1)
};

char egg_golem_sikake_06_64_label_3[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME egg_golem_textured_chunk_resources_texture_names_2[1] = {
#include "assets/Boss_GolemD/egg_golem_textured_chunk_resources_texture_names_2.inc"
    { egg_golem_textured_chunk_resources_texture_names_2_fields_0(egg_golem_sikake_06_64_label_3) },
};

NJS_TEXLIST DashPadAnimatedTexture = {
#include "assets/Boss_GolemD/DashPadAnimatedTexture.inc"
    DashPadAnimatedTexture_fields_0(egg_golem_textured_chunk_resources_texture_names_2)
};

Sint16 egg_golem_textured_chunk_resources_signed_halfwords_2[44] = {
ASSET_egg_golem_textured_chunk_resources_signed_halfwords_2
};

CnkNormalStream10 egg_golem_textured_chunk_resources_vertex_list_2 = {
ASSET_egg_golem_textured_chunk_resources_vertex_list_2
};

NJS_CNK_MODEL DashPadAnimatedModel = {
#include "assets/Boss_GolemD/DashPadAnimatedModel.inc"
    DashPadAnimatedModel_fields_0((Sint32*)&egg_golem_textured_chunk_resources_vertex_list_2, egg_golem_textured_chunk_resources_signed_halfwords_2)
};

#include <common/dash_pad.h>

typedef struct DashPadUVKeys {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} DashPadUVKeys;
size_assert(DashPadUVKeys, 48);

DashPadUVKeys egg_golem_textured_chunk_resources_dash_pad_uvkeys_records = {
ASSET_egg_golem_textured_chunk_resources_dash_pad_uvkeys_records
};

ChunkMaterialAnimationGC DashPadMaterialAnimation = {
#include "assets/Boss_GolemD/DashPadMaterialAnimation.inc"
    DashPadMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&egg_golem_textured_chunk_resources_dash_pad_uvkeys_records, NULL, NULL, NULL)
};
