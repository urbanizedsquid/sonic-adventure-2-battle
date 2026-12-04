#include "assets/stg14D/breakable_container_models.inc"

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26)==636)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22)==540)?1:-1];
extern char radical_highway_sikake_18_128_label_2[14];
extern char radical_highway_sikake_19_128_label_2[14];
extern NJS_TEXNAME radical_highway_breakable_container_models_texture_names_1[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 radical_highway_breakable_container_models_signed_halfwords[86];
extern CnkNormalStream8 radical_highway_breakable_container_models_vertex_list_1;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 radical_highway_breakable_container_models_points[8];
extern NJS_VECTOR radical_highway_breakable_container_models_vectors[8];
extern NJS_TEX radical_highway_breakable_container_models_textures[20];
extern GJS_ARRAY radical_highway_breakable_container_models_vertex_arrays[4];
extern GJS_MATERIAL radical_highway_breakable_container_models_geometry_materials_1[10];
extern GJS_MATERIAL radical_highway_breakable_container_models_geometry_materials_2[1];
extern Uint8 radical_highway_breakable_container_models_geometry_meshes_1_display_list[32];
extern Uint8 radical_highway_breakable_container_models_geometry_meshes_2_display_list[96];
extern GJS_MESHSET radical_highway_breakable_container_models_geometry_meshes[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME radical_highway_breakable_container_models_texture_list_1_names[1];
extern NJS_TEXLIST radical_highway_breakable_container_models_texture_list_1;
extern Sint16 radical_highway_breakable_container_models_chunk_model_1_polygon_list[216];
extern CnkNormalStream26 radical_highway_breakable_container_models_vertex_list_2;
extern NJS_CNK_MODEL radical_highway_breakable_container_models_chunk_model_1;
extern NJS_TEXNAME radical_highway_breakable_container_models_texture_list_2_names[1];
extern NJS_TEXLIST radical_highway_breakable_container_models_texture_list_2;
extern Sint16 radical_highway_breakable_container_models_chunk_model_2_polygon_list[132];
extern CnkNormalStream16 radical_highway_breakable_container_models_vertex_list_3;
extern NJS_CNK_MODEL radical_highway_breakable_container_models_chunk_model_2;
extern NJS_TEXNAME radical_highway_breakable_container_models_texture_list_3_names[1];
extern NJS_TEXLIST radical_highway_breakable_container_models_texture_list_3;
extern Sint16 radical_highway_breakable_container_models_chunk_model_3_polygon_list[198];
extern CnkNormalStream22 radical_highway_breakable_container_models_vertex_list_4;
extern NJS_CNK_MODEL radical_highway_breakable_container_models_chunk_model_3;

char radical_highway_sikake_18_128_label_2[14] __attribute__((aligned(4))) = "sikake_18_128";

char radical_highway_sikake_19_128_label_2[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME radical_highway_breakable_container_models_texture_names_1[2] = {
#include "assets/stg14D/radical_highway_breakable_container_models_texture_names_1.inc"
    { radical_highway_breakable_container_models_texture_names_1_fields_0(radical_highway_sikake_18_128_label_2) },
    { radical_highway_breakable_container_models_texture_names_1_fields_1(radical_highway_sikake_19_128_label_2) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/stg14D/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(radical_highway_breakable_container_models_texture_names_1)
};

Sint16 radical_highway_breakable_container_models_signed_halfwords[86] = {
ASSET_radical_highway_breakable_container_models_signed_halfwords
};

CnkNormalStream8 radical_highway_breakable_container_models_vertex_list_1 = {
ASSET_radical_highway_breakable_container_models_vertex_list_1
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/stg14D/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&radical_highway_breakable_container_models_vertex_list_1, radical_highway_breakable_container_models_signed_halfwords)
};

NJS_POINT3 radical_highway_breakable_container_models_points[8] = {
ASSET_radical_highway_breakable_container_models_points
};

NJS_VECTOR radical_highway_breakable_container_models_vectors[8] = {
ASSET_radical_highway_breakable_container_models_vectors
};

NJS_TEX radical_highway_breakable_container_models_textures[20] = {
ASSET_radical_highway_breakable_container_models_textures
};

GJS_ARRAY radical_highway_breakable_container_models_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway_breakable_container_models_vertex_arrays.inc"
    { radical_highway_breakable_container_models_vertex_arrays_fields_0(radical_highway_breakable_container_models_points) },
    { radical_highway_breakable_container_models_vertex_arrays_fields_1(radical_highway_breakable_container_models_vectors) },
    { radical_highway_breakable_container_models_vertex_arrays_fields_2(radical_highway_breakable_container_models_textures) },
    { radical_highway_breakable_container_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL radical_highway_breakable_container_models_geometry_materials_1[10] = {
ASSET_radical_highway_breakable_container_models_geometry_materials_1
};

GJS_MATERIAL radical_highway_breakable_container_models_geometry_materials_2[1] = {
ASSET_radical_highway_breakable_container_models_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 radical_highway_breakable_container_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_breakable_container_models_geometry_meshes_1_display_list
};

Uint8 radical_highway_breakable_container_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_breakable_container_models_geometry_meshes_2_display_list
};

GJS_MESHSET radical_highway_breakable_container_models_geometry_meshes[2] = {
#include "assets/stg14D/radical_highway_breakable_container_models_geometry_meshes.inc"
    { radical_highway_breakable_container_models_geometry_meshes_fields_0(radical_highway_breakable_container_models_geometry_materials_1, radical_highway_breakable_container_models_geometry_meshes_1_display_list) },
    { radical_highway_breakable_container_models_geometry_meshes_fields_1(radical_highway_breakable_container_models_geometry_materials_2, radical_highway_breakable_container_models_geometry_meshes_2_display_list) },
};

GJS_MODEL wood_container_model = {
#include "assets/stg14D/wood_container_model.inc"
    wood_container_model_fields_0(radical_highway_breakable_container_models_vertex_arrays, NULL, radical_highway_breakable_container_models_geometry_meshes, NULL)
};

NJS_TEXNAME radical_highway_breakable_container_models_texture_list_1_names[1] = { { radical_highway_sikake_18_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST radical_highway_breakable_container_models_texture_list_1 = {
#include "assets/stg14D/radical_highway_breakable_container_models_texture_list_1.inc"
    radical_highway_breakable_container_models_texture_list_1_fields_0(radical_highway_breakable_container_models_texture_list_1_names)
};

Sint16 radical_highway_breakable_container_models_chunk_model_1_polygon_list[216] = {
ASSET_radical_highway_breakable_container_models_chunk_model_1_polygon_list
};

CnkNormalStream26 radical_highway_breakable_container_models_vertex_list_2 = {
ASSET_radical_highway_breakable_container_models_vertex_list_2
};

NJS_CNK_MODEL radical_highway_breakable_container_models_chunk_model_1 = {
#include "assets/stg14D/radical_highway_breakable_container_models_chunk_model_1.inc"
    radical_highway_breakable_container_models_chunk_model_1_fields_0((Sint32*)&radical_highway_breakable_container_models_vertex_list_2, radical_highway_breakable_container_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME radical_highway_breakable_container_models_texture_list_2_names[1] = { { radical_highway_sikake_18_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST radical_highway_breakable_container_models_texture_list_2 = {
#include "assets/stg14D/radical_highway_breakable_container_models_texture_list_2.inc"
    radical_highway_breakable_container_models_texture_list_2_fields_0(radical_highway_breakable_container_models_texture_list_2_names)
};

Sint16 radical_highway_breakable_container_models_chunk_model_2_polygon_list[132] = {
ASSET_radical_highway_breakable_container_models_chunk_model_2_polygon_list
};

CnkNormalStream16 radical_highway_breakable_container_models_vertex_list_3 = {
ASSET_radical_highway_breakable_container_models_vertex_list_3
};

NJS_CNK_MODEL radical_highway_breakable_container_models_chunk_model_2 = {
#include "assets/stg14D/radical_highway_breakable_container_models_chunk_model_2.inc"
    radical_highway_breakable_container_models_chunk_model_2_fields_0((Sint32*)&radical_highway_breakable_container_models_vertex_list_3, radical_highway_breakable_container_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME radical_highway_breakable_container_models_texture_list_3_names[1] = { { radical_highway_sikake_18_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST radical_highway_breakable_container_models_texture_list_3 = {
#include "assets/stg14D/radical_highway_breakable_container_models_texture_list_3.inc"
    radical_highway_breakable_container_models_texture_list_3_fields_0(radical_highway_breakable_container_models_texture_list_3_names)
};

Sint16 radical_highway_breakable_container_models_chunk_model_3_polygon_list[198] = {
ASSET_radical_highway_breakable_container_models_chunk_model_3_polygon_list
};

CnkNormalStream22 radical_highway_breakable_container_models_vertex_list_4 = {
ASSET_radical_highway_breakable_container_models_vertex_list_4
};

NJS_CNK_MODEL radical_highway_breakable_container_models_chunk_model_3 = {
#include "assets/stg14D/radical_highway_breakable_container_models_chunk_model_3.inc"
    radical_highway_breakable_container_models_chunk_model_3_fields_0((Sint32*)&radical_highway_breakable_container_models_vertex_list_4, radical_highway_breakable_container_models_chunk_model_3_polygon_list)
};

#include "assets/stg14D/wood_container_runtim.inc"

#include "common/wood_container.h"

extern NJS_TEXLIST radical_highway_breakable_container_models_texture_list_1;
extern NJS_TEXLIST radical_highway_breakable_container_models_texture_list_2;
extern NJS_TEXLIST radical_highway_breakable_container_models_texture_list_3;
extern NJS_CNK_MODEL radical_highway_breakable_container_models_chunk_model_1;
extern NJS_CNK_MODEL radical_highway_breakable_container_models_chunk_model_2;
extern NJS_CNK_MODEL radical_highway_breakable_container_models_chunk_model_3;

NJS_TEXLIST *radical_highway_wood_container_runtime_data_texture_lists[5] = {
#include "assets/stg14D/radical_highway_wood_container_runtime_data_texture_lists.inc"
    radical_highway_wood_container_runtime_data_texture_lists_fields_0(&wood_container_texture_list, &radical_highway_breakable_container_models_texture_list_1, &radical_highway_breakable_container_models_texture_list_2, &radical_highway_breakable_container_models_texture_list_3),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg14D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&radical_highway_breakable_container_models_texture_list_1, &radical_highway_breakable_container_models_chunk_model_1) },
    { wood_container_resource_descriptor_fields_1(&radical_highway_breakable_container_models_texture_list_2, &radical_highway_breakable_container_models_chunk_model_2) },
    { wood_container_resource_descriptor_fields_2(&radical_highway_breakable_container_models_texture_list_3, &radical_highway_breakable_container_models_chunk_model_3) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg14D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&radical_highway_breakable_container_models_texture_list_1, NULL) },
    { wood_container_word_values_fields_2(&radical_highway_breakable_container_models_texture_list_2, NULL) },
    { wood_container_word_values_fields_3(&radical_highway_breakable_container_models_texture_list_3, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";
