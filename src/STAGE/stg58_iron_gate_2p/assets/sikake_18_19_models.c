#include "assets/stg58D/sikake_18_19_models.inc"

#include "assets/boss_bigbogyD/wood_container_texture_list_vertex_streams.inc"
#include "assets/stg27D/wood_container_texture_list.inc"
#include "assets/stg57D/wood_container_texture_list.inc"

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
    Uint16 opaqueHalfwordBeforeEntries;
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
    Uint32 opaqueWordBeforeTextures;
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
extern char lost_colony_sikake_18_128_label_2[14];
extern char lost_colony_sikake_19_128_label_2[14];
extern NJS_TEXNAME wood_container_texture_names[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 shared_breakable_container_models_signed_halfwords_5[86];
extern CnkNormalStream8 wood_container_chunk_model_vertices;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 wood_container_model_vertex_attribute_0_points[8];
extern NJS_VECTOR wood_container_model_vertex_attribute_1_vectors[8];
extern NJS_TEX wood_container_model_vertex_attribute_2_texcoords[20];
extern GJS_ARRAY wood_container_model_vertex_arrays[4];
extern GJS_MATERIAL wood_container_meshset0_materials[10];
extern GJS_MATERIAL wood_container_meshset1_materials[1];
extern Uint8 WoodContainerMeshset0DisplayList[32];
extern Uint8 WoodContainerMeshset1DisplayList[96];
extern GJS_MESHSET wood_container_model_opaque_meshes[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME boss_last1_wood_container_texture_list_texture_names[1];
extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern Sint16 boss_last1_wood_container_texture_list_halfwords[216];
extern CnkNormalStream26 boss_last1_wood_container_texture_list_data;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_TEXNAME boss_last1_wood_container_texture_list_texture_names_2[1];
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern Sint16 boss_last1_wood_container_texture_list_halfwords_2[132];
extern CnkNormalStream16 boss_last1_wood_container_texture_list_data_2;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_TEXNAME boss_last1_wood_container_texture_list_texture_names_3[1];
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern Sint16 boss_last1_wood_container_texture_list_halfwords_3[198];
extern CnkNormalStream22 boss_last1_wood_container_texture_list_data_3;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

char lost_colony_sikake_18_128_label_2[14] __attribute__((aligned(4))) = "sikake_18_128";

char lost_colony_sikake_19_128_label_2[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME wood_container_texture_names[2] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_names_1.inc"
    { shared_data100_b3820_texture_names_1_fields_0(lost_colony_sikake_18_128_label_2) },
    { shared_data100_b3820_texture_names_1_fields_1(lost_colony_sikake_19_128_label_2) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/boss_bigbogyD/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(wood_container_texture_names)
};

Sint16 shared_breakable_container_models_signed_halfwords_5[86] = {
ASSET_shared_breakable_container_models_signed_halfwords_5
};

CnkNormalStream8 wood_container_chunk_model_vertices = {
ASSET_wood_container_texture_list_vertex_commands_1
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/boss_bigbogyD/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&wood_container_chunk_model_vertices, shared_breakable_container_models_signed_halfwords_5)
};

NJS_POINT3 wood_container_model_vertex_attribute_0_points[8] = {
ASSET_wood_container_texture_list_points
};

NJS_VECTOR wood_container_model_vertex_attribute_1_vectors[8] = {
ASSET_wood_container_texture_list_vectors
};

NJS_TEX wood_container_model_vertex_attribute_2_texcoords[20] = {
ASSET_wood_container_texture_list_texcoords
};

GJS_ARRAY wood_container_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_vertex_arrays.inc"
    { shared_data100_b3820_vertex_arrays_fields_0(wood_container_model_vertex_attribute_0_points) },
    { shared_data100_b3820_vertex_arrays_fields_1(wood_container_model_vertex_attribute_1_vectors) },
    { shared_data100_b3820_vertex_arrays_fields_2(wood_container_model_vertex_attribute_2_texcoords) },
    { shared_data100_b3820_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wood_container_meshset0_materials[10] = {
ASSET_wood_container_texture_list_ginja_materials_1
};

GJS_MATERIAL wood_container_meshset1_materials[1] = {
ASSET_wood_container_texture_list_ginja_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 WoodContainerMeshset0DisplayList[32] __attribute__((aligned(32))) = {
ASSET_wood_container_texture_list_display_list_copy_1
};

Uint8 WoodContainerMeshset1DisplayList[96] __attribute__((aligned(32))) = {
ASSET_wood_container_texture_list_display_list_copy_2
};

GJS_MESHSET wood_container_model_opaque_meshes[2] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_mesh_sets.inc"
    { shared_data100_b3820_mesh_sets_fields_0(wood_container_meshset0_materials, WoodContainerMeshset0DisplayList) },
    { shared_data100_b3820_mesh_sets_fields_1(wood_container_meshset1_materials, WoodContainerMeshset1DisplayList) },
};

GJS_MODEL wood_container_model = {
#include "assets/boss_bigbogyD/wood_container_model.inc"
    wood_container_model_fields_0(wood_container_model_vertex_arrays, NULL, wood_container_model_opaque_meshes, NULL)
};

NJS_TEXNAME boss_last1_wood_container_texture_list_texture_names[1] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_names_2.inc"
    { shared_data100_b3820_texture_names_2_fields_0(lost_colony_sikake_18_128_label_2) },
};

NJS_TEXLIST woodContainerFirstFragmentTextures = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_lists_1.inc"
    shared_data100_b3820_texture_lists_1_fields_0(boss_last1_wood_container_texture_list_texture_names)
};

Sint16 boss_last1_wood_container_texture_list_halfwords[216] = {
ASSET_wood_container_texture_list_polygon_list_1
};

CnkNormalStream26 boss_last1_wood_container_texture_list_data = {
ASSET_wood_container_texture_list_vertex_commands_2
};

NJS_CNK_MODEL woodContainerFirstFragmentModel = {
#include "assets/boss_bigbogyD/shared_data100_b3820_chunk_models_1.inc"
    shared_data100_b3820_chunk_models_1_fields_0((Sint32*)&boss_last1_wood_container_texture_list_data, boss_last1_wood_container_texture_list_halfwords)
};

NJS_TEXNAME boss_last1_wood_container_texture_list_texture_names_2[1] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_names_3.inc"
    { shared_data100_b3820_texture_names_3_fields_0(lost_colony_sikake_18_128_label_2) },
};

NJS_TEXLIST woodContainerSecondFragmentTextures = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_lists_2.inc"
    shared_data100_b3820_texture_lists_2_fields_0(boss_last1_wood_container_texture_list_texture_names_2)
};

Sint16 boss_last1_wood_container_texture_list_halfwords_2[132] = {
ASSET_wood_container_texture_list_polygon_list_2
};

CnkNormalStream16 boss_last1_wood_container_texture_list_data_2 = {
ASSET_wood_container_texture_list_vertex_commands_3
};

NJS_CNK_MODEL woodContainerSecondFragmentModel = {
#include "assets/boss_bigbogyD/shared_data100_b3820_chunk_models_2.inc"
    shared_data100_b3820_chunk_models_2_fields_0((Sint32*)&boss_last1_wood_container_texture_list_data_2, boss_last1_wood_container_texture_list_halfwords_2)
};

NJS_TEXNAME boss_last1_wood_container_texture_list_texture_names_3[1] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_names_4.inc"
    { shared_data100_b3820_texture_names_4_fields_0(lost_colony_sikake_18_128_label_2) },
};

NJS_TEXLIST woodContainerThirdFragmentTextures = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_lists_3.inc"
    shared_data100_b3820_texture_lists_3_fields_0(boss_last1_wood_container_texture_list_texture_names_3)
};

Sint16 boss_last1_wood_container_texture_list_halfwords_3[198] = {
ASSET_wood_container_texture_list_polygon_list_3
};

CnkNormalStream22 boss_last1_wood_container_texture_list_data_3 = {
ASSET_wood_container_texture_list_vertex_commands_4
};

NJS_CNK_MODEL woodContainerThirdFragmentModel = {
#include "assets/boss_bigbogyD/shared_data100_b3820_chunk_models_3.inc"
    shared_data100_b3820_chunk_models_3_fields_0((Sint32*)&boss_last1_wood_container_texture_list_data_3, boss_last1_wood_container_texture_list_halfwords_3)
};



#include <common/wood_container.h>

extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

NJS_TEXLIST *iron_gate_2p_sikake_18_19_models_texture_list_table[5] = {
#include "assets/stg58D/iron_gate_2p_sikake_18_19_models_texture_list_table.inc"
    iron_gate_2p_sikake_18_19_models_texture_list_table_fields_0(&wood_container_texture_list, &woodContainerFirstFragmentTextures, &woodContainerSecondFragmentTextures, &woodContainerThirdFragmentTextures),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg58D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&woodContainerFirstFragmentTextures, &woodContainerFirstFragmentModel) },
    { wood_container_resource_descriptor_fields_1(&woodContainerSecondFragmentTextures, &woodContainerSecondFragmentModel) },
    { wood_container_resource_descriptor_fields_2(&woodContainerThirdFragmentTextures, &woodContainerThirdFragmentModel) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg58D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&woodContainerFirstFragmentTextures, NULL) },
    { wood_container_word_values_fields_2(&woodContainerSecondFragmentTextures, NULL) },
    { wood_container_word_values_fields_3(&woodContainerThirdFragmentTextures, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

char RingPlacementTaskName[] __attribute__((aligned(4))) = "Ring";

#include "src/OBJECT/shared/assets/iron_gate_2p/collision/iron_gate_2p_placement_target_models.inc"

NJS_TEXLIST *iron_gate_2p_placement_target_models_texture_list_table[5] = {
#include "assets/stg58D/iron_gate_2p_placement_target_models_texture_list_table.inc"
    iron_gate_2p_placement_target_models_texture_list_table_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_placement_target_models_texture_lists_2),
};

#include "assets/stg10D/placement_target_settings.inc"

#include "samt/core.h"
#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST PlacementTargetBaseTextures;

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg10D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_VECTOR PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};
f32 PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;
f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;
