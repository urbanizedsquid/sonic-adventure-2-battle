#include "assets/Boss_GolemD/chunk_geometry_and_textures.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
extern char egg_golem_sikake_01_128_label_3[14];
extern char egg_golem_sikake_04_64_label_2[13];
extern NJS_TEXNAME egg_golem_chunk_geometry_and_textures_texture_names_1[2];
#include <common/bunchin.h>
extern Sint16 egg_golem_chunk_geometry_and_textures_signed_halfwords_1[202];
extern CnkNormalStream34 egg_golem_chunk_geometry_and_textures_vertex_list_1;

extern NJS_TEXNAME egg_golem_chunk_geometry_and_textures_texture_names_2[1];

extern Sint16 egg_golem_chunk_geometry_and_textures_signed_halfwords_2[88];
extern CnkNormalStream24 egg_golem_chunk_geometry_and_textures_vertex_list_2;

extern NJS_POINT3 egg_golem_chunk_geometry_and_textures_points_1[24];
extern NJS_VECTOR egg_golem_chunk_geometry_and_textures_vectors_1[24];
extern GJS_ARRAY egg_golem_chunk_geometry_and_textures_vertex_arrays[3];
extern GJS_MATERIAL egg_golem_chunk_geometry_and_textures_geometry_materials[7];
extern Uint8 egg_golem_chunk_geometry_and_textures_geometry_meshes_1_display_list[160];
extern GJS_MESHSET egg_golem_chunk_geometry_and_textures_geometry_meshes[1];

extern NJS_MATERIAL egg_golem_chunk_geometry_and_textures_materials[1];
extern Sint16 egg_golem_chunk_geometry_and_textures_model_meshes_1_indices[22];
extern NJS_MESHSET_GC24 egg_golem_chunk_geometry_and_textures_model_meshes[1];
extern NJS_POINT3 egg_golem_chunk_geometry_and_textures_points_2[8];
extern NJS_VECTOR egg_golem_chunk_geometry_and_textures_vectors_2[8];
extern NJS_MODEL egg_golem_chunk_geometry_and_textures_model;

extern char egg_golem_sikake_11_64_label_3[13];
extern NJS_TEXNAME egg_golem_chunk_geometry_and_textures_texture_names_3[1];

extern Sint16 egg_golem_chunk_geometry_and_textures_signed_halfwords_3[302];
extern CnkDiffuseStream36 egg_golem_chunk_geometry_and_textures_vertex_list_3;

extern Sint16 egg_golem_chunk_geometry_and_textures_signed_halfwords_4[16];
extern CnkDiffuseStream4 egg_golem_chunk_geometry_and_textures_vertex_list_4;

char egg_golem_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";

char egg_golem_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME egg_golem_chunk_geometry_and_textures_texture_names_1[2] = {
#include "assets/Boss_GolemD/egg_golem_chunk_geometry_and_textures_texture_names_1.inc"
    { egg_golem_chunk_geometry_and_textures_texture_names_1_fields_0(egg_golem_sikake_01_128_label_3) },
    { egg_golem_chunk_geometry_and_textures_texture_names_1_fields_1(egg_golem_sikake_04_64_label_2) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/Boss_GolemD/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(egg_golem_chunk_geometry_and_textures_texture_names_1)
};

Sint16 egg_golem_chunk_geometry_and_textures_signed_halfwords_1[202] = {
ASSET_egg_golem_chunk_geometry_and_textures_signed_halfwords_1
};

CnkNormalStream34 egg_golem_chunk_geometry_and_textures_vertex_list_1 = {
ASSET_egg_golem_chunk_geometry_and_textures_vertex_list_1
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/Boss_GolemD/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&egg_golem_chunk_geometry_and_textures_vertex_list_1, egg_golem_chunk_geometry_and_textures_signed_halfwords_1)
};

NJS_TEXNAME egg_golem_chunk_geometry_and_textures_texture_names_2[1] = {
#include "assets/Boss_GolemD/egg_golem_chunk_geometry_and_textures_texture_names_2.inc"
    { egg_golem_chunk_geometry_and_textures_texture_names_2_fields_0(egg_golem_sikake_04_64_label_2) },
};

NJS_TEXLIST BunchinFrameTextureList = {
#include "assets/Boss_GolemD/BunchinFrameTextureList.inc"
    BunchinFrameTextureList_fields_0(egg_golem_chunk_geometry_and_textures_texture_names_2)
};

Sint16 egg_golem_chunk_geometry_and_textures_signed_halfwords_2[88] = {
ASSET_egg_golem_chunk_geometry_and_textures_signed_halfwords_2
};

CnkNormalStream24 egg_golem_chunk_geometry_and_textures_vertex_list_2 = {
ASSET_egg_golem_chunk_geometry_and_textures_vertex_list_2
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/Boss_GolemD/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&egg_golem_chunk_geometry_and_textures_vertex_list_2, egg_golem_chunk_geometry_and_textures_signed_halfwords_2)
};

NJS_POINT3 egg_golem_chunk_geometry_and_textures_points_1[24] = {
ASSET_egg_golem_chunk_geometry_and_textures_points_1
};

NJS_VECTOR egg_golem_chunk_geometry_and_textures_vectors_1[24] = {
ASSET_egg_golem_chunk_geometry_and_textures_vectors_1
};

GJS_ARRAY egg_golem_chunk_geometry_and_textures_vertex_arrays[3] = {
#include "assets/Boss_GolemD/egg_golem_chunk_geometry_and_textures_vertex_arrays.inc"
    { egg_golem_chunk_geometry_and_textures_vertex_arrays_fields_0(egg_golem_chunk_geometry_and_textures_points_1) },
    { egg_golem_chunk_geometry_and_textures_vertex_arrays_fields_1(egg_golem_chunk_geometry_and_textures_vectors_1) },
    { egg_golem_chunk_geometry_and_textures_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL egg_golem_chunk_geometry_and_textures_geometry_materials[7] = {
ASSET_egg_golem_chunk_geometry_and_textures_geometry_materials
};

#define GX_INDEX11(v0,v1) v0,v1
Uint8 egg_golem_chunk_geometry_and_textures_geometry_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_egg_golem_chunk_geometry_and_textures_geometry_meshes_1_display_list
};

GJS_MESHSET egg_golem_chunk_geometry_and_textures_geometry_meshes[1] = {
#include "assets/Boss_GolemD/egg_golem_chunk_geometry_and_textures_geometry_meshes.inc"
    { egg_golem_chunk_geometry_and_textures_geometry_meshes_fields_0(egg_golem_chunk_geometry_and_textures_geometry_materials, egg_golem_chunk_geometry_and_textures_geometry_meshes_1_display_list) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/Boss_GolemD/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(egg_golem_chunk_geometry_and_textures_vertex_arrays, NULL, egg_golem_chunk_geometry_and_textures_geometry_meshes, NULL)
};

NJS_MATERIAL egg_golem_chunk_geometry_and_textures_materials[1] = {
ASSET_egg_golem_chunk_geometry_and_textures_materials
};

Sint16 egg_golem_chunk_geometry_and_textures_model_meshes_1_indices[22] = {
ASSET_egg_golem_chunk_geometry_and_textures_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_golem_chunk_geometry_and_textures_model_meshes[1] = {
#include "assets/Boss_GolemD/egg_golem_chunk_geometry_and_textures_model_meshes.inc"
    { egg_golem_chunk_geometry_and_textures_model_meshes_fields_0(egg_golem_chunk_geometry_and_textures_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_golem_chunk_geometry_and_textures_points_2[8] = {
ASSET_egg_golem_chunk_geometry_and_textures_points_2
};

NJS_VECTOR egg_golem_chunk_geometry_and_textures_vectors_2[8] = {
ASSET_egg_golem_chunk_geometry_and_textures_vectors_2
};

NJS_MODEL egg_golem_chunk_geometry_and_textures_model = {
#include "assets/Boss_GolemD/egg_golem_chunk_geometry_and_textures_model.inc"
    egg_golem_chunk_geometry_and_textures_model_fields_0(egg_golem_chunk_geometry_and_textures_points_2, egg_golem_chunk_geometry_and_textures_vectors_2, (NJS_MESHSET*)&egg_golem_chunk_geometry_and_textures_model_meshes, egg_golem_chunk_geometry_and_textures_materials)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/Boss_GolemD/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&egg_golem_chunk_geometry_and_textures_model, NULL, NULL)
};

char egg_golem_sikake_11_64_label_3[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME egg_golem_chunk_geometry_and_textures_texture_names_3[1] = {
#include "assets/Boss_GolemD/egg_golem_chunk_geometry_and_textures_texture_names_3.inc"
    { egg_golem_chunk_geometry_and_textures_texture_names_3_fields_0(egg_golem_sikake_11_64_label_3) },
};

NJS_TEXLIST BunchinSurfaceTextureList = {
#include "assets/Boss_GolemD/BunchinSurfaceTextureList.inc"
    BunchinSurfaceTextureList_fields_0(egg_golem_chunk_geometry_and_textures_texture_names_3)
};

Sint16 egg_golem_chunk_geometry_and_textures_signed_halfwords_3[302] = {
ASSET_egg_golem_chunk_geometry_and_textures_signed_halfwords_3
};

CnkDiffuseStream36 egg_golem_chunk_geometry_and_textures_vertex_list_3 = {
ASSET_egg_golem_chunk_geometry_and_textures_vertex_list_3
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/Boss_GolemD/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&egg_golem_chunk_geometry_and_textures_vertex_list_3, egg_golem_chunk_geometry_and_textures_signed_halfwords_3)
};

Sint16 egg_golem_chunk_geometry_and_textures_signed_halfwords_4[16] = {
ASSET_egg_golem_chunk_geometry_and_textures_signed_halfwords_4
};

CnkDiffuseStream4 egg_golem_chunk_geometry_and_textures_vertex_list_4 = {
ASSET_egg_golem_chunk_geometry_and_textures_vertex_list_4
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/Boss_GolemD/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&egg_golem_chunk_geometry_and_textures_vertex_list_4, egg_golem_chunk_geometry_and_textures_signed_halfwords_4)
};

#include "common/bunchin.h"

extern NJS_TEXLIST egg_golem_dust_textures_texture_list;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/Boss_GolemD/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *egg_golem_chunk_geometry_and_textures_texture_lists[5] = {
#include "assets/Boss_GolemD/egg_golem_chunk_geometry_and_textures_texture_lists.inc"
    egg_golem_chunk_geometry_and_textures_texture_lists_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &egg_golem_dust_textures_texture_list, &BunchinSurfaceTextureList),
};
