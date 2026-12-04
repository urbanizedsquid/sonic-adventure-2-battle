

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
extern NJS_TEXNAME lost_colony_wood_container_texture_names[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 lost_colony_wood_container_chunk_model_polygon_stream[86];
extern CnkNormalStream8 lost_colony_wood_container_chunk_model_vertices;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 lost_colony_wood_container_model_vertex_attribute_0_points[8];
extern NJS_VECTOR lost_colony_wood_container_model_vertex_attribute_1_vectors[8];
extern NJS_TEX lost_colony_wood_container_model_vertex_attribute_2_texcoords[20];
extern GJS_ARRAY lost_colony_wood_container_model_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_wood_container_meshset0_materials[10];
extern GJS_MATERIAL lost_colony_wood_container_meshset1_materials[1];
extern Uint8 lost_colony_breakable_container_mesh_00_display_list[32];
extern Uint8 lost_colony_breakable_container_mesh_01_display_list[96];
extern GJS_MESHSET lost_colony_wood_container_model_opaque_meshes[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME lost_colony_big_foot_bunchin_base_models_texture_list_2_texture_names[1];
extern NJS_TEXLIST lost_colony_big_foot_bunchin_base_models_texture_list_2;
extern Sint16 lost_colony_big_foot_bunchin_base_models_chunk_model_1_polygon_stream[216];
extern CnkNormalStream26 lost_colony_big_foot_bunchin_base_models_chunk_model_1_vertex_stream;
extern NJS_CNK_MODEL lost_colony_big_foot_bunchin_base_models_chunk_model_1;
extern NJS_TEXNAME lost_colony_big_foot_bunchin_base_models_texture_list_3_texture_names[1];
extern NJS_TEXLIST lost_colony_big_foot_bunchin_base_models_texture_list_3;
extern Sint16 lost_colony_big_foot_bunchin_base_models_chunk_model_2_polygon_stream[132];
extern CnkNormalStream16 lost_colony_big_foot_bunchin_base_models_chunk_model_2_vertex_stream;
extern NJS_CNK_MODEL lost_colony_big_foot_bunchin_base_models_chunk_model_2;
extern NJS_TEXNAME lost_colony_big_foot_bunchin_base_models_texture_list_4_texture_names[1];
extern NJS_TEXLIST lost_colony_big_foot_bunchin_base_models_texture_list_4;
extern Sint16 lost_colony_big_foot_bunchin_base_models_chunk_model_3_polygon_stream[198];
extern CnkNormalStream22 lost_colony_big_foot_bunchin_base_models_chunk_model_3_vertex_stream;
extern NJS_CNK_MODEL lost_colony_big_foot_bunchin_base_models_chunk_model_3;

char lost_colony_sikake_18_128_label_2[14] __attribute__((aligned(4))) = "sikake_18_128";

char lost_colony_sikake_19_128_label_2[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME lost_colony_wood_container_texture_names[2] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_names_1.inc"
    { shared_data100_b3820_texture_names_1_fields_0(lost_colony_sikake_18_128_label_2) },
    { shared_data100_b3820_texture_names_1_fields_1(lost_colony_sikake_19_128_label_2) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/boss_bigbogyD/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(lost_colony_wood_container_texture_names)
};

Sint16 lost_colony_wood_container_chunk_model_polygon_stream[86] = {
ASSET_shared_breakable_container_models_signed_halfwords_5
};

CnkNormalStream8 lost_colony_wood_container_chunk_model_vertices = {
ASSET_wood_container_texture_list_vertex_commands_1
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/boss_bigbogyD/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&lost_colony_wood_container_chunk_model_vertices, lost_colony_wood_container_chunk_model_polygon_stream)
};

NJS_POINT3 lost_colony_wood_container_model_vertex_attribute_0_points[8] = {
ASSET_wood_container_texture_list_points
};

NJS_VECTOR lost_colony_wood_container_model_vertex_attribute_1_vectors[8] = {
ASSET_wood_container_texture_list_vectors
};

NJS_TEX lost_colony_wood_container_model_vertex_attribute_2_texcoords[20] = {
ASSET_wood_container_texture_list_texcoords
};

GJS_ARRAY lost_colony_wood_container_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_vertex_arrays.inc"
    { shared_data100_b3820_vertex_arrays_fields_0(lost_colony_wood_container_model_vertex_attribute_0_points) },
    { shared_data100_b3820_vertex_arrays_fields_1(lost_colony_wood_container_model_vertex_attribute_1_vectors) },
    { shared_data100_b3820_vertex_arrays_fields_2(lost_colony_wood_container_model_vertex_attribute_2_texcoords) },
    { shared_data100_b3820_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_wood_container_meshset0_materials[10] = {
ASSET_wood_container_texture_list_ginja_materials_1
};

GJS_MATERIAL lost_colony_wood_container_meshset1_materials[1] = {
ASSET_wood_container_texture_list_ginja_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 lost_colony_breakable_container_mesh_00_display_list[32] __attribute__((aligned(32))) = {
ASSET_wood_container_texture_list_display_list_copy_1
};

Uint8 lost_colony_breakable_container_mesh_01_display_list[96] __attribute__((aligned(32))) = {
ASSET_wood_container_texture_list_display_list_copy_2
};

GJS_MESHSET lost_colony_wood_container_model_opaque_meshes[2] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_mesh_sets.inc"
    { shared_data100_b3820_mesh_sets_fields_0(lost_colony_wood_container_meshset0_materials, lost_colony_breakable_container_mesh_00_display_list) },
    { shared_data100_b3820_mesh_sets_fields_1(lost_colony_wood_container_meshset1_materials, lost_colony_breakable_container_mesh_01_display_list) },
};

GJS_MODEL wood_container_model = {
#include "assets/boss_bigbogyD/wood_container_model.inc"
    wood_container_model_fields_0(lost_colony_wood_container_model_vertex_arrays, NULL, lost_colony_wood_container_model_opaque_meshes, NULL)
};

NJS_TEXNAME lost_colony_big_foot_bunchin_base_models_texture_list_2_texture_names[1] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_names_2.inc"
    { shared_data100_b3820_texture_names_2_fields_0(lost_colony_sikake_18_128_label_2) },
};

NJS_TEXLIST lost_colony_big_foot_bunchin_base_models_texture_list_2 = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_lists_1.inc"
    shared_data100_b3820_texture_lists_1_fields_0(lost_colony_big_foot_bunchin_base_models_texture_list_2_texture_names)
};

Sint16 lost_colony_big_foot_bunchin_base_models_chunk_model_1_polygon_stream[216] = {
ASSET_wood_container_texture_list_polygon_list_1
};

CnkNormalStream26 lost_colony_big_foot_bunchin_base_models_chunk_model_1_vertex_stream = {
ASSET_wood_container_texture_list_vertex_commands_2
};

NJS_CNK_MODEL lost_colony_big_foot_bunchin_base_models_chunk_model_1 = {
#include "assets/boss_bigbogyD/shared_data100_b3820_chunk_models_1.inc"
    shared_data100_b3820_chunk_models_1_fields_0((Sint32*)&lost_colony_big_foot_bunchin_base_models_chunk_model_1_vertex_stream, lost_colony_big_foot_bunchin_base_models_chunk_model_1_polygon_stream)
};

NJS_TEXNAME lost_colony_big_foot_bunchin_base_models_texture_list_3_texture_names[1] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_names_3.inc"
    { shared_data100_b3820_texture_names_3_fields_0(lost_colony_sikake_18_128_label_2) },
};

NJS_TEXLIST lost_colony_big_foot_bunchin_base_models_texture_list_3 = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_lists_2.inc"
    shared_data100_b3820_texture_lists_2_fields_0(lost_colony_big_foot_bunchin_base_models_texture_list_3_texture_names)
};

Sint16 lost_colony_big_foot_bunchin_base_models_chunk_model_2_polygon_stream[132] = {
ASSET_wood_container_texture_list_polygon_list_2
};

CnkNormalStream16 lost_colony_big_foot_bunchin_base_models_chunk_model_2_vertex_stream = {
ASSET_wood_container_texture_list_vertex_commands_3
};

NJS_CNK_MODEL lost_colony_big_foot_bunchin_base_models_chunk_model_2 = {
#include "assets/boss_bigbogyD/shared_data100_b3820_chunk_models_2.inc"
    shared_data100_b3820_chunk_models_2_fields_0((Sint32*)&lost_colony_big_foot_bunchin_base_models_chunk_model_2_vertex_stream, lost_colony_big_foot_bunchin_base_models_chunk_model_2_polygon_stream)
};

NJS_TEXNAME lost_colony_big_foot_bunchin_base_models_texture_list_4_texture_names[1] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_names_4.inc"
    { shared_data100_b3820_texture_names_4_fields_0(lost_colony_sikake_18_128_label_2) },
};

NJS_TEXLIST lost_colony_big_foot_bunchin_base_models_texture_list_4 = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_lists_3.inc"
    shared_data100_b3820_texture_lists_3_fields_0(lost_colony_big_foot_bunchin_base_models_texture_list_4_texture_names)
};

Sint16 lost_colony_big_foot_bunchin_base_models_chunk_model_3_polygon_stream[198] = {
ASSET_wood_container_texture_list_polygon_list_3
};

CnkNormalStream22 lost_colony_big_foot_bunchin_base_models_chunk_model_3_vertex_stream = {
ASSET_wood_container_texture_list_vertex_commands_4
};

NJS_CNK_MODEL lost_colony_big_foot_bunchin_base_models_chunk_model_3 = {
#include "assets/boss_bigbogyD/shared_data100_b3820_chunk_models_3.inc"
    shared_data100_b3820_chunk_models_3_fields_0((Sint32*)&lost_colony_big_foot_bunchin_base_models_chunk_model_3_vertex_stream, lost_colony_big_foot_bunchin_base_models_chunk_model_3_polygon_stream)
};




#include "assets/boss_bigfootD/iron_fragment_resources.inc"

#include <common/iron_container.h>

extern CCL_INFO wood_container_collision_shapes;
extern IronFragmentSpec wood_container_resource_descriptor[3];
extern IronRenderInfo wood_container_render_bindings[4];

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST lost_colony_big_foot_bunchin_base_models_texture_list_2;
extern NJS_TEXLIST lost_colony_big_foot_bunchin_base_models_texture_list_3;
extern NJS_TEXLIST lost_colony_big_foot_bunchin_base_models_texture_list_4;
extern NJS_CNK_MODEL lost_colony_big_foot_bunchin_base_models_chunk_model_1;
extern NJS_CNK_MODEL lost_colony_big_foot_bunchin_base_models_chunk_model_2;
extern NJS_CNK_MODEL lost_colony_big_foot_bunchin_base_models_chunk_model_3;

NJS_TEXLIST *lost_colony_iron_fragment_resources_texture_lists[5] = {
#include "assets/boss_bigfootD/big_foot_iron_fragment_resources_texture_lists.inc"
    big_foot_iron_fragment_resources_texture_lists_fields_0(&wood_container_texture_list, &lost_colony_big_foot_bunchin_base_models_texture_list_2, &lost_colony_big_foot_bunchin_base_models_texture_list_3, &lost_colony_big_foot_bunchin_base_models_texture_list_4),
};

IronFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/boss_bigfootD/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&lost_colony_big_foot_bunchin_base_models_texture_list_2, &lost_colony_big_foot_bunchin_base_models_chunk_model_1) },
    { iron_container_resource_descriptor_fields_1(&lost_colony_big_foot_bunchin_base_models_texture_list_3, &lost_colony_big_foot_bunchin_base_models_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&lost_colony_big_foot_bunchin_base_models_texture_list_4, &lost_colony_big_foot_bunchin_base_models_chunk_model_3) },
};

IronRenderInfo wood_container_render_bindings[4] = {
#include "assets/boss_bigfootD/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { iron_container_word_values_fields_1(&lost_colony_big_foot_bunchin_base_models_texture_list_2, NULL) },
    { iron_container_word_values_fields_2(&lost_colony_big_foot_bunchin_base_models_texture_list_3, NULL) },
    { iron_container_word_values_fields_3(&lost_colony_big_foot_bunchin_base_models_texture_list_4, NULL) },
};

CCL_INFO wood_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};

#include "src/STAGE/shared/assets/collectible/rings/ring_target_models.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

#include <common/placement_target_assets.h>

extern NJS_TEXLIST shared_ring_target_models_texture_lists;

NJS_TEXLIST *lost_colony_ring_target_models_texture_lists[] = {
#include "assets/stg27D/lost_colony_ring_target_models_texture_lists.inc"
    lost_colony_ring_target_models_texture_lists_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_ring_target_models_texture_lists),
};

#include "assets/stg27D/breakable_container_models.inc"

#include "samt/core.h"
#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg27D/PlacementTargetGinjaModels.inc"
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
