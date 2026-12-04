#include "assets/Boss_GolemD/sikake_18_geometry.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
extern char egg_golem_sikake_18_128_label_2[14];
extern char egg_golem_sikake_19_128_label_2[14];
extern NJS_TEXNAME egg_golem_sikake_18_geometry_texture_names_1[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 egg_golem_sikake_18_geometry_signed_halfwords[86];
extern CnkNormalStream8 egg_golem_sikake_18_geometry_vertex_commands;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 egg_golem_sikake_18_geometry_vertex_arrays_1_components[8];
extern NJS_VECTOR egg_golem_sikake_18_geometry_vertex_arrays_2_components[8];
extern NJS_TEX egg_golem_sikake_18_geometry_vertex_arrays_3_components[20];
extern GJS_ARRAY egg_golem_sikake_18_geometry_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_sikake_18_geometry_meshes_1_materials[10];
extern GJS_MATERIAL egg_golem_sikake_18_geometry_meshes_2_materials[1];
extern Uint8 egg_golem_sikake_18_geometry_meshes_1_display_list[32];
extern Uint8 egg_golem_sikake_18_geometry_meshes_2_display_list[96];
extern GJS_MESHSET egg_golem_sikake_18_geometry_meshes[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME egg_golem_sikake_18_geometry_texture_list_1_names[1];
extern NJS_TEXLIST egg_golem_sikake_18_geometry_texture_list_1;
extern Sint16 egg_golem_sikake_18_geometry_chunk_model_1_polygons[216];
extern CnkNormalStream26 egg_golem_sikake_18_geometry_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_golem_sikake_18_geometry_chunk_model_1;
extern NJS_TEXNAME egg_golem_sikake_18_geometry_texture_list_2_names[1];
extern NJS_TEXLIST egg_golem_sikake_18_geometry_texture_list_2;
extern Sint16 egg_golem_sikake_18_geometry_chunk_model_2_polygons[132];
extern CnkNormalStream16 egg_golem_sikake_18_geometry_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_golem_sikake_18_geometry_chunk_model_2;
extern NJS_TEXNAME egg_golem_sikake_18_geometry_texture_list_3_names[1];
extern NJS_TEXLIST egg_golem_sikake_18_geometry_texture_list_3;
extern Sint16 egg_golem_sikake_18_geometry_chunk_model_3_polygons[198];
extern CnkNormalStream22 egg_golem_sikake_18_geometry_chunk_model_3_vertices;
extern NJS_CNK_MODEL egg_golem_sikake_18_geometry_chunk_model_3;

char egg_golem_sikake_18_128_label_2[14] __attribute__((aligned(4))) = "sikake_18_128";

char egg_golem_sikake_19_128_label_2[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME egg_golem_sikake_18_geometry_texture_names_1[2] = {
#include "assets/Boss_GolemD/egg_golem_sikake_18_geometry_texture_names_1.inc"
    { egg_golem_sikake_18_geometry_texture_names_1_fields_0(egg_golem_sikake_18_128_label_2) },
    { egg_golem_sikake_18_geometry_texture_names_1_fields_1(egg_golem_sikake_19_128_label_2) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/Boss_GolemD/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(egg_golem_sikake_18_geometry_texture_names_1)
};

Sint16 egg_golem_sikake_18_geometry_signed_halfwords[86] = {
ASSET_egg_golem_sikake_18_geometry_signed_halfwords
};

CnkNormalStream8 egg_golem_sikake_18_geometry_vertex_commands = {
ASSET_egg_golem_sikake_18_geometry_vertex_commands
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/Boss_GolemD/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&egg_golem_sikake_18_geometry_vertex_commands, egg_golem_sikake_18_geometry_signed_halfwords)
};

NJS_POINT3 egg_golem_sikake_18_geometry_vertex_arrays_1_components[8] = {
ASSET_egg_golem_sikake_18_geometry_vertex_arrays_1_components
};

NJS_VECTOR egg_golem_sikake_18_geometry_vertex_arrays_2_components[8] = {
ASSET_egg_golem_sikake_18_geometry_vertex_arrays_2_components
};

NJS_TEX egg_golem_sikake_18_geometry_vertex_arrays_3_components[20] = {
ASSET_egg_golem_sikake_18_geometry_vertex_arrays_3_components
};

GJS_ARRAY egg_golem_sikake_18_geometry_vertex_arrays[4] = {
#include "assets/Boss_GolemD/egg_golem_sikake_18_geometry_vertex_arrays.inc"
    { egg_golem_sikake_18_geometry_vertex_arrays_fields_0(egg_golem_sikake_18_geometry_vertex_arrays_1_components) },
    { egg_golem_sikake_18_geometry_vertex_arrays_fields_1(egg_golem_sikake_18_geometry_vertex_arrays_2_components) },
    { egg_golem_sikake_18_geometry_vertex_arrays_fields_2(egg_golem_sikake_18_geometry_vertex_arrays_3_components) },
    { egg_golem_sikake_18_geometry_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_sikake_18_geometry_meshes_1_materials[10] = {
ASSET_egg_golem_sikake_18_geometry_meshes_1_materials
};

GJS_MATERIAL egg_golem_sikake_18_geometry_meshes_2_materials[1] = {
ASSET_egg_golem_sikake_18_geometry_meshes_2_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 egg_golem_sikake_18_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_golem_sikake_18_geometry_meshes_1_display_list
};

Uint8 egg_golem_sikake_18_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_sikake_18_geometry_meshes_2_display_list
};

GJS_MESHSET egg_golem_sikake_18_geometry_meshes[2] = {
#include "assets/Boss_GolemD/egg_golem_sikake_18_geometry_meshes.inc"
    { egg_golem_sikake_18_geometry_meshes_fields_0(egg_golem_sikake_18_geometry_meshes_1_materials, egg_golem_sikake_18_geometry_meshes_1_display_list) },
    { egg_golem_sikake_18_geometry_meshes_fields_1(egg_golem_sikake_18_geometry_meshes_2_materials, egg_golem_sikake_18_geometry_meshes_2_display_list) },
};

GJS_MODEL wood_container_model = {
#include "assets/Boss_GolemD/wood_container_model.inc"
    wood_container_model_fields_0(egg_golem_sikake_18_geometry_vertex_arrays, NULL, egg_golem_sikake_18_geometry_meshes, NULL)
};

NJS_TEXNAME egg_golem_sikake_18_geometry_texture_list_1_names[1] = {
#include "assets/Boss_GolemD/egg_golem_sikake_18_geometry_texture_list_1_names.inc"
    { egg_golem_sikake_18_geometry_texture_list_1_names_fields_0(egg_golem_sikake_18_128_label_2) },
};

NJS_TEXLIST egg_golem_sikake_18_geometry_texture_list_1 = {
#include "assets/Boss_GolemD/egg_golem_sikake_18_geometry_texture_list_1.inc"
    egg_golem_sikake_18_geometry_texture_list_1_fields_0(egg_golem_sikake_18_geometry_texture_list_1_names)
};

Sint16 egg_golem_sikake_18_geometry_chunk_model_1_polygons[216] = {
ASSET_egg_golem_sikake_18_geometry_chunk_model_1_polygons
};

CnkNormalStream26 egg_golem_sikake_18_geometry_chunk_model_1_vertices = {
ASSET_egg_golem_sikake_18_geometry_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_golem_sikake_18_geometry_chunk_model_1 = {
#include "assets/Boss_GolemD/egg_golem_sikake_18_geometry_chunk_model_1.inc"
    egg_golem_sikake_18_geometry_chunk_model_1_fields_0((Sint32*)&egg_golem_sikake_18_geometry_chunk_model_1_vertices, egg_golem_sikake_18_geometry_chunk_model_1_polygons)
};

NJS_TEXNAME egg_golem_sikake_18_geometry_texture_list_2_names[1] = {
#include "assets/Boss_GolemD/egg_golem_sikake_18_geometry_texture_list_2_names.inc"
    { egg_golem_sikake_18_geometry_texture_list_2_names_fields_0(egg_golem_sikake_18_128_label_2) },
};

NJS_TEXLIST egg_golem_sikake_18_geometry_texture_list_2 = {
#include "assets/Boss_GolemD/egg_golem_sikake_18_geometry_texture_list_2.inc"
    egg_golem_sikake_18_geometry_texture_list_2_fields_0(egg_golem_sikake_18_geometry_texture_list_2_names)
};

Sint16 egg_golem_sikake_18_geometry_chunk_model_2_polygons[132] = {
ASSET_egg_golem_sikake_18_geometry_chunk_model_2_polygons
};

CnkNormalStream16 egg_golem_sikake_18_geometry_chunk_model_2_vertices = {
ASSET_egg_golem_sikake_18_geometry_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_golem_sikake_18_geometry_chunk_model_2 = {
#include "assets/Boss_GolemD/egg_golem_sikake_18_geometry_chunk_model_2.inc"
    egg_golem_sikake_18_geometry_chunk_model_2_fields_0((Sint32*)&egg_golem_sikake_18_geometry_chunk_model_2_vertices, egg_golem_sikake_18_geometry_chunk_model_2_polygons)
};

NJS_TEXNAME egg_golem_sikake_18_geometry_texture_list_3_names[1] = {
#include "assets/Boss_GolemD/egg_golem_sikake_18_geometry_texture_list_3_names.inc"
    { egg_golem_sikake_18_geometry_texture_list_3_names_fields_0(egg_golem_sikake_18_128_label_2) },
};

NJS_TEXLIST egg_golem_sikake_18_geometry_texture_list_3 = {
#include "assets/Boss_GolemD/egg_golem_sikake_18_geometry_texture_list_3.inc"
    egg_golem_sikake_18_geometry_texture_list_3_fields_0(egg_golem_sikake_18_geometry_texture_list_3_names)
};

Sint16 egg_golem_sikake_18_geometry_chunk_model_3_polygons[198] = {
ASSET_egg_golem_sikake_18_geometry_chunk_model_3_polygons
};

CnkNormalStream22 egg_golem_sikake_18_geometry_chunk_model_3_vertices = {
ASSET_egg_golem_sikake_18_geometry_chunk_model_3_vertices
};

NJS_CNK_MODEL egg_golem_sikake_18_geometry_chunk_model_3 = {
#include "assets/Boss_GolemD/egg_golem_sikake_18_geometry_chunk_model_3.inc"
    egg_golem_sikake_18_geometry_chunk_model_3_fields_0((Sint32*)&egg_golem_sikake_18_geometry_chunk_model_3_vertices, egg_golem_sikake_18_geometry_chunk_model_3_polygons)
};

#include "assets/Boss_GolemD/wood_fragment_re.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef struct {
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
    s32 count;
} WoodFragmentSpec;
size_assert(WoodFragmentSpec, 12);

typedef struct {
    u32 flags;
    NJS_TEXLIST *textures;
    void *reservedPointer;
    void *cachedModel;
} WoodRenderInfo;
size_assert(WoodRenderInfo, 16);

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST egg_golem_sikake_18_geometry_texture_list_1;
extern NJS_TEXLIST egg_golem_sikake_18_geometry_texture_list_2;
extern NJS_TEXLIST egg_golem_sikake_18_geometry_texture_list_3;
extern NJS_CNK_MODEL egg_golem_sikake_18_geometry_chunk_model_1;
extern NJS_CNK_MODEL egg_golem_sikake_18_geometry_chunk_model_2;
extern NJS_CNK_MODEL egg_golem_sikake_18_geometry_chunk_model_3;

NJS_TEXLIST *egg_golem_wood_fragment_resources_texture_lists[5] = {
#include "assets/Boss_GolemD/egg_golem_wood_fragment_resources_texture_lists.inc"
    egg_golem_wood_fragment_resources_texture_lists_fields_0(&wood_container_texture_list, &egg_golem_sikake_18_geometry_texture_list_1, &egg_golem_sikake_18_geometry_texture_list_2, &egg_golem_sikake_18_geometry_texture_list_3),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/Boss_GolemD/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&egg_golem_sikake_18_geometry_texture_list_1, &egg_golem_sikake_18_geometry_chunk_model_1) },
    { wood_container_resource_descriptor_fields_1(&egg_golem_sikake_18_geometry_texture_list_2, &egg_golem_sikake_18_geometry_chunk_model_2) },
    { wood_container_resource_descriptor_fields_2(&egg_golem_sikake_18_geometry_texture_list_3, &egg_golem_sikake_18_geometry_chunk_model_3) },
};

WoodRenderInfo wood_container_render_bindings[4] = {
#include "assets/Boss_GolemD/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL, NULL) },
    { wood_container_word_values_fields_1(&egg_golem_sikake_18_geometry_texture_list_1, NULL, NULL) },
    { wood_container_word_values_fields_2(&egg_golem_sikake_18_geometry_texture_list_2, NULL, NULL) },
    { wood_container_word_values_fields_3(&egg_golem_sikake_18_geometry_texture_list_3, NULL, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";

#include "assets/Boss_GolemD/chunk_models_and.inc"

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

typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[72];
    Uint32 end;
} CnkNormalStream72;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
extern char egg_golem_sikake_02_128_label_5[14];
extern char egg_golem_sikake_51_64_label_2[13];
extern NJS_TEXNAME egg_golem_chunk_models_and_texture_list_texture_names_1[2];
#include <common/placement_target_assets.h>
extern Sint16 egg_golem_chunk_models_and_texture_list_chunk_model_polygon_list[336];
extern CnkNormalStream72 egg_golem_chunk_models_and_texture_list_vertex_list_1;
extern NJS_CNK_MODEL egg_golem_chunk_models_and_texture_list_chunk_model;
#include <common/placement_target_assets.h>
extern char egg_golem_sikake_52_32_label_2[13];
extern NJS_TEXNAME egg_golem_chunk_models_and_texture_list_names[1];
extern NJS_TEXLIST egg_golem_chunk_models_and_texture_list;
extern NJS_TEXNAME egg_golem_chunk_models_and_texture_list_texture_names_3[1];

extern Sint16 egg_golem_chunk_models_and_texture_list_signed_halfwords[264];
extern CnkDiffuseStream60 egg_golem_chunk_models_and_texture_list_vertex_list_2;

extern NJS_TEXNAME egg_golem_chunk_models_and_texture_list_texture_names_4[1];

char egg_golem_sikake_02_128_label_5[14] __attribute__((aligned(4))) = "sikake_02_128";

char egg_golem_sikake_51_64_label_2[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME egg_golem_chunk_models_and_texture_list_texture_names_1[2] = {
#include "assets/Boss_GolemD/egg_golem_chunk_models_and_texture_list_texture_names_1.inc"
    { egg_golem_chunk_models_and_texture_list_texture_names_1_fields_0(egg_golem_sikake_02_128_label_5) },
    { egg_golem_chunk_models_and_texture_list_texture_names_1_fields_1(egg_golem_sikake_51_64_label_2) },
};

NJS_TEXLIST PlacementTargetBaseTextures = {
#include "assets/Boss_GolemD/PlacementTargetBaseTextures.inc"
    PlacementTargetBaseTextures_fields_0(egg_golem_chunk_models_and_texture_list_texture_names_1)
};

Sint16 egg_golem_chunk_models_and_texture_list_chunk_model_polygon_list[336] = {
ASSET_egg_golem_chunk_models_and_texture_list_chunk_model_polygon_list
};

CnkNormalStream72 egg_golem_chunk_models_and_texture_list_vertex_list_1 = {
ASSET_egg_golem_chunk_models_and_texture_list_vertex_list_1
};

NJS_CNK_MODEL egg_golem_chunk_models_and_texture_list_chunk_model = {
#include "assets/Boss_GolemD/egg_golem_chunk_models_and_texture_list_chunk_model.inc"
    egg_golem_chunk_models_and_texture_list_chunk_model_fields_0((Sint32*)&egg_golem_chunk_models_and_texture_list_vertex_list_1, egg_golem_chunk_models_and_texture_list_chunk_model_polygon_list)
};

NJS_CNK_OBJECT PlacementTargetChunkObject = {
#include "assets/Boss_GolemD/PlacementTargetChunkObject.inc"
    PlacementTargetChunkObject_fields_0(&egg_golem_chunk_models_and_texture_list_chunk_model, NULL, NULL)
};

char egg_golem_sikake_52_32_label_2[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME egg_golem_chunk_models_and_texture_list_names[1] = {
#include "assets/Boss_GolemD/egg_golem_chunk_models_and_texture_list_names.inc"
    { egg_golem_chunk_models_and_texture_list_names_fields_0(egg_golem_sikake_52_32_label_2) },
};

NJS_TEXLIST egg_golem_chunk_models_and_texture_list = {
#include "assets/Boss_GolemD/egg_golem_chunk_models_and_texture_list.inc"
    egg_golem_chunk_models_and_texture_list_fields_0(egg_golem_chunk_models_and_texture_list_names)
};

NJS_TEXNAME egg_golem_chunk_models_and_texture_list_texture_names_3[1] = {
#include "assets/Boss_GolemD/egg_golem_chunk_models_and_texture_list_texture_names_3.inc"
    { egg_golem_chunk_models_and_texture_list_texture_names_3_fields_0(egg_golem_sikake_02_128_label_5) },
};

NJS_TEXLIST PlacementTargetAccentTextures = {
#include "assets/Boss_GolemD/PlacementTargetAccentTextures.inc"
    PlacementTargetAccentTextures_fields_0(egg_golem_chunk_models_and_texture_list_texture_names_3)
};

Sint16 egg_golem_chunk_models_and_texture_list_signed_halfwords[264] = {
ASSET_egg_golem_chunk_models_and_texture_list_signed_halfwords
};

CnkDiffuseStream60 egg_golem_chunk_models_and_texture_list_vertex_list_2 = {
ASSET_egg_golem_chunk_models_and_texture_list_vertex_list_2
};

NJS_CNK_MODEL PlacementTargetAccentModel = {
#include "assets/Boss_GolemD/PlacementTargetAccentModel.inc"
    PlacementTargetAccentModel_fields_0((Sint32*)&egg_golem_chunk_models_and_texture_list_vertex_list_2, egg_golem_chunk_models_and_texture_list_signed_halfwords)
};

NJS_TEXNAME egg_golem_chunk_models_and_texture_list_texture_names_4[1] = {
#include "assets/Boss_GolemD/egg_golem_chunk_models_and_texture_list_texture_names_4.inc"
    { egg_golem_chunk_models_and_texture_list_texture_names_4_fields_0(egg_golem_sikake_52_32_label_2) },
};

NJS_TEXLIST PlacementTargetFlareTextures = {
#include "assets/Boss_GolemD/PlacementTargetFlareTextures.inc"
    PlacementTargetFlareTextures_fields_0(egg_golem_chunk_models_and_texture_list_texture_names_4)
};

#include <common/model_render_info.h>

extern NJS_TEXLIST egg_golem_chunk_models_and_texture_list;

NJS_TEXLIST *egg_golem_chunk_models_and_texture_list_texture_lists[5] = {
#include "assets/Boss_GolemD/egg_golem_chunk_models_and_texture_list_texture_lists.inc"
    egg_golem_chunk_models_and_texture_list_texture_lists_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &egg_golem_chunk_models_and_texture_list),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/Boss_GolemD/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};
