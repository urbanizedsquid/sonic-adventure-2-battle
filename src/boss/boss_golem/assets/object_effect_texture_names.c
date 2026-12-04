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
extern char egg_golem_sikake_38_128_label_2[14];
extern char egg_golem_sikake_39_128_label_2[14];
extern NJS_TEXNAME egg_golem_object_effect_texture_names_texture_list_1_names[2];
extern NJS_TEXLIST egg_golem_object_effect_texture_names_texture_list_1;
extern NJS_TEXNAME egg_golem_object_effect_texture_names_texture_list_2_names[2];
extern NJS_TEXLIST egg_golem_object_effect_texture_names_texture_list_2;
extern NJS_TEXNAME egg_golem_object_effect_texture_names_texture_list_3_names[1];
extern NJS_TEXLIST egg_golem_object_effect_texture_names_texture_list_3;
extern NJS_TEXNAME egg_golem_object_effect_texture_names_texture_list_4_names[1];
extern NJS_TEXLIST egg_golem_object_effect_texture_names_texture_list_4;

char egg_golem_sikake_38_128_label_2[14] __attribute__((aligned(16))) = "sikake_38_128";

char egg_golem_sikake_39_128_label_2[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME egg_golem_object_effect_texture_names_texture_list_1_names[2] = {
#include "assets/Boss_GolemD/egg_golem_object_effect_texture_names_texture_list_1_names.inc"
    { egg_golem_object_effect_texture_names_texture_list_1_names_fields_0(egg_golem_sikake_38_128_label_2) },
    { egg_golem_object_effect_texture_names_texture_list_1_names_fields_1(egg_golem_sikake_39_128_label_2) },
};

NJS_TEXLIST egg_golem_object_effect_texture_names_texture_list_1 = {
#include "assets/Boss_GolemD/egg_golem_object_effect_texture_names_texture_list_1.inc"
    egg_golem_object_effect_texture_names_texture_list_1_fields_0(egg_golem_object_effect_texture_names_texture_list_1_names)
};

NJS_TEXNAME egg_golem_object_effect_texture_names_texture_list_2_names[2] = {
#include "assets/Boss_GolemD/egg_golem_object_effect_texture_names_texture_list_2_names.inc"
    { egg_golem_object_effect_texture_names_texture_list_2_names_fields_0(egg_golem_sikake_38_128_label_2) },
    { egg_golem_object_effect_texture_names_texture_list_2_names_fields_1(egg_golem_sikake_39_128_label_2) },
};

NJS_TEXLIST egg_golem_object_effect_texture_names_texture_list_2 = {
#include "assets/Boss_GolemD/egg_golem_object_effect_texture_names_texture_list_2.inc"
    egg_golem_object_effect_texture_names_texture_list_2_fields_0(egg_golem_object_effect_texture_names_texture_list_2_names)
};

NJS_TEXNAME egg_golem_object_effect_texture_names_texture_list_3_names[1] = {
#include "assets/Boss_GolemD/egg_golem_object_effect_texture_names_texture_list_3_names.inc"
    { egg_golem_object_effect_texture_names_texture_list_3_names_fields_0(egg_golem_sikake_38_128_label_2) },
};

NJS_TEXLIST egg_golem_object_effect_texture_names_texture_list_3 = {
#include "assets/Boss_GolemD/egg_golem_object_effect_texture_names_texture_list_3.inc"
    egg_golem_object_effect_texture_names_texture_list_3_fields_0(egg_golem_object_effect_texture_names_texture_list_3_names)
};

NJS_TEXNAME egg_golem_object_effect_texture_names_texture_list_4_names[1] = {
#include "assets/Boss_GolemD/egg_golem_object_effect_texture_names_texture_list_4_names.inc"
    { egg_golem_object_effect_texture_names_texture_list_4_names_fields_0(egg_golem_sikake_39_128_label_2) },
};

NJS_TEXLIST egg_golem_object_effect_texture_names_texture_list_4 = {
#include "assets/Boss_GolemD/egg_golem_object_effect_texture_names_texture_list_4.inc"
    egg_golem_object_effect_texture_names_texture_list_4_fields_0(egg_golem_object_effect_texture_names_texture_list_4_names)
};

extern NJS_TEXLIST egg_golem_chunk_texture_keys_texture_list;

NJS_TEXLIST *egg_golem_object_effect_texture_names_texture_lists[6] = {
#include "assets/Boss_GolemD/egg_golem_object_effect_texture_names_texture_lists.inc"
    egg_golem_object_effect_texture_names_texture_lists_fields_0(&egg_golem_object_effect_texture_names_texture_list_1, &egg_golem_object_effect_texture_names_texture_list_2, &egg_golem_object_effect_texture_names_texture_list_3, &egg_golem_object_effect_texture_names_texture_list_4, &egg_golem_chunk_texture_keys_texture_list),
};

#include "assets/Boss_GolemD/sikake_20_geomet.inc"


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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18) == 444) ? 1 : -1];
extern char egg_golem_sikake_20_128_label_2[14];
extern char egg_golem_sikake_21_128_label_3[14];
extern NJS_TEXNAME egg_golem_sikake_20_geometry_texture_list_1_names[2];
extern NJS_TEXLIST egg_golem_sikake_20_geometry_texture_list_1;
extern NJS_POINT3 egg_golem_sikake_20_geometry_vertex_arrays_1_components[8];
extern NJS_VECTOR egg_golem_sikake_20_geometry_vertex_arrays_2_components[8];
extern NJS_TEX egg_golem_sikake_20_geometry_vertex_arrays_3_components[20];
extern GJS_ARRAY egg_golem_sikake_20_geometry_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_sikake_20_geometry_meshes_1_materials[10];
extern GJS_MATERIAL egg_golem_sikake_20_geometry_meshes_2_materials[1];
extern Uint8 egg_golem_sikake_20_geometry_meshes_1_display_list[32];
extern Uint8 egg_golem_sikake_20_geometry_meshes_2_display_list[96];
extern GJS_MESHSET egg_golem_sikake_20_geometry_meshes[2];
extern GJS_MODEL egg_golem_sikake_20_geometry_model;
extern NJS_TEXNAME egg_golem_sikake_20_geometry_texture_list_2_names[1];
extern NJS_TEXLIST egg_golem_sikake_20_geometry_texture_list_2;
extern Sint16 egg_golem_sikake_20_geometry_chunk_model_1_polygons[150];
extern CnkNormalStream16 egg_golem_sikake_20_geometry_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_golem_sikake_20_geometry_chunk_model_1;
extern NJS_TEXNAME egg_golem_sikake_20_geometry_texture_list_3_names[2];
extern NJS_TEXLIST egg_golem_sikake_20_geometry_texture_list_3;
extern Sint16 egg_golem_sikake_20_geometry_chunk_model_2_polygons[182];
extern CnkNormalStream19 egg_golem_sikake_20_geometry_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_golem_sikake_20_geometry_chunk_model_2;
extern NJS_TEXNAME egg_golem_sikake_20_geometry_texture_list_4_names[1];
extern NJS_TEXLIST egg_golem_sikake_20_geometry_texture_list_4;
extern Sint16 egg_golem_sikake_20_geometry_chunk_model_3_polygons[156];
extern CnkNormalStream18 egg_golem_sikake_20_geometry_chunk_model_3_vertices;
extern NJS_CNK_MODEL egg_golem_sikake_20_geometry_chunk_model_3;

char egg_golem_sikake_20_128_label_2[14] __attribute__((aligned(4))) = "sikake_20_128";

char egg_golem_sikake_21_128_label_3[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME egg_golem_sikake_20_geometry_texture_list_1_names[2] = {
#include "assets/Boss_GolemD/egg_golem_sikake_20_geometry_texture_list_1_names.inc"
    { egg_golem_sikake_20_geometry_texture_list_1_names_fields_0(egg_golem_sikake_20_128_label_2) },
    { egg_golem_sikake_20_geometry_texture_list_1_names_fields_1(egg_golem_sikake_21_128_label_3) },
};

NJS_TEXLIST egg_golem_sikake_20_geometry_texture_list_1 = {
#include "assets/Boss_GolemD/egg_golem_sikake_20_geometry_texture_list_1.inc"
    egg_golem_sikake_20_geometry_texture_list_1_fields_0(egg_golem_sikake_20_geometry_texture_list_1_names)
};

NJS_POINT3 egg_golem_sikake_20_geometry_vertex_arrays_1_components[8] = {
ASSET_egg_golem_sikake_20_geometry_vertex_arrays_1_components
};

NJS_VECTOR egg_golem_sikake_20_geometry_vertex_arrays_2_components[8] = {
ASSET_egg_golem_sikake_20_geometry_vertex_arrays_2_components
};

NJS_TEX egg_golem_sikake_20_geometry_vertex_arrays_3_components[20] = {
ASSET_egg_golem_sikake_20_geometry_vertex_arrays_3_components
};

GJS_ARRAY egg_golem_sikake_20_geometry_vertex_arrays[4] = {
#include "assets/Boss_GolemD/egg_golem_sikake_20_geometry_vertex_arrays.inc"
    { egg_golem_sikake_20_geometry_vertex_arrays_fields_0(egg_golem_sikake_20_geometry_vertex_arrays_1_components) },
    { egg_golem_sikake_20_geometry_vertex_arrays_fields_1(egg_golem_sikake_20_geometry_vertex_arrays_2_components) },
    { egg_golem_sikake_20_geometry_vertex_arrays_fields_2(egg_golem_sikake_20_geometry_vertex_arrays_3_components) },
    { egg_golem_sikake_20_geometry_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_sikake_20_geometry_meshes_1_materials[10] = {
ASSET_egg_golem_sikake_20_geometry_meshes_1_materials
};

GJS_MATERIAL egg_golem_sikake_20_geometry_meshes_2_materials[1] = {
ASSET_egg_golem_sikake_20_geometry_meshes_2_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 egg_golem_sikake_20_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_golem_sikake_20_geometry_meshes_1_display_list
};

Uint8 egg_golem_sikake_20_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_sikake_20_geometry_meshes_2_display_list
};

GJS_MESHSET egg_golem_sikake_20_geometry_meshes[2] = {
#include "assets/Boss_GolemD/egg_golem_sikake_20_geometry_meshes.inc"
    { egg_golem_sikake_20_geometry_meshes_fields_0(egg_golem_sikake_20_geometry_meshes_1_materials, egg_golem_sikake_20_geometry_meshes_1_display_list) },
    { egg_golem_sikake_20_geometry_meshes_fields_1(egg_golem_sikake_20_geometry_meshes_2_materials, egg_golem_sikake_20_geometry_meshes_2_display_list) },
};

GJS_MODEL egg_golem_sikake_20_geometry_model = {
#include "assets/Boss_GolemD/egg_golem_sikake_20_geometry_model.inc"
    egg_golem_sikake_20_geometry_model_fields_0(egg_golem_sikake_20_geometry_vertex_arrays, NULL, egg_golem_sikake_20_geometry_meshes, NULL)
};

NJS_TEXNAME egg_golem_sikake_20_geometry_texture_list_2_names[1] = {
#include "assets/Boss_GolemD/egg_golem_sikake_20_geometry_texture_list_2_names.inc"
    { egg_golem_sikake_20_geometry_texture_list_2_names_fields_0(egg_golem_sikake_21_128_label_3) },
};

NJS_TEXLIST egg_golem_sikake_20_geometry_texture_list_2 = {
#include "assets/Boss_GolemD/egg_golem_sikake_20_geometry_texture_list_2.inc"
    egg_golem_sikake_20_geometry_texture_list_2_fields_0(egg_golem_sikake_20_geometry_texture_list_2_names)
};

Sint16 egg_golem_sikake_20_geometry_chunk_model_1_polygons[150] = {
ASSET_egg_golem_sikake_20_geometry_chunk_model_1_polygons
};

CnkNormalStream16 egg_golem_sikake_20_geometry_chunk_model_1_vertices = {
ASSET_egg_golem_sikake_20_geometry_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_golem_sikake_20_geometry_chunk_model_1 = {
#include "assets/Boss_GolemD/egg_golem_sikake_20_geometry_chunk_model_1.inc"
    egg_golem_sikake_20_geometry_chunk_model_1_fields_0((Sint32*)&egg_golem_sikake_20_geometry_chunk_model_1_vertices, egg_golem_sikake_20_geometry_chunk_model_1_polygons)
};

NJS_TEXNAME egg_golem_sikake_20_geometry_texture_list_3_names[2] = {
#include "assets/Boss_GolemD/egg_golem_sikake_20_geometry_texture_list_3_names.inc"
    { egg_golem_sikake_20_geometry_texture_list_3_names_fields_0(egg_golem_sikake_20_128_label_2) },
    { egg_golem_sikake_20_geometry_texture_list_3_names_fields_1(egg_golem_sikake_21_128_label_3) },
};

NJS_TEXLIST egg_golem_sikake_20_geometry_texture_list_3 = {
#include "assets/Boss_GolemD/egg_golem_sikake_20_geometry_texture_list_3.inc"
    egg_golem_sikake_20_geometry_texture_list_3_fields_0(egg_golem_sikake_20_geometry_texture_list_3_names)
};

Sint16 egg_golem_sikake_20_geometry_chunk_model_2_polygons[182] = {
ASSET_egg_golem_sikake_20_geometry_chunk_model_2_polygons
};

CnkNormalStream19 egg_golem_sikake_20_geometry_chunk_model_2_vertices = {
ASSET_egg_golem_sikake_20_geometry_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_golem_sikake_20_geometry_chunk_model_2 = {
#include "assets/Boss_GolemD/egg_golem_sikake_20_geometry_chunk_model_2.inc"
    egg_golem_sikake_20_geometry_chunk_model_2_fields_0((Sint32*)&egg_golem_sikake_20_geometry_chunk_model_2_vertices, egg_golem_sikake_20_geometry_chunk_model_2_polygons)
};

NJS_TEXNAME egg_golem_sikake_20_geometry_texture_list_4_names[1] = {
#include "assets/Boss_GolemD/egg_golem_sikake_20_geometry_texture_list_4_names.inc"
    { egg_golem_sikake_20_geometry_texture_list_4_names_fields_0(egg_golem_sikake_20_128_label_2) },
};

NJS_TEXLIST egg_golem_sikake_20_geometry_texture_list_4 = {
#include "assets/Boss_GolemD/egg_golem_sikake_20_geometry_texture_list_4.inc"
    egg_golem_sikake_20_geometry_texture_list_4_fields_0(egg_golem_sikake_20_geometry_texture_list_4_names)
};

Sint16 egg_golem_sikake_20_geometry_chunk_model_3_polygons[156] = {
ASSET_egg_golem_sikake_20_geometry_chunk_model_3_polygons
};

CnkNormalStream18 egg_golem_sikake_20_geometry_chunk_model_3_vertices = {
ASSET_egg_golem_sikake_20_geometry_chunk_model_3_vertices
};

NJS_CNK_MODEL egg_golem_sikake_20_geometry_chunk_model_3 = {
#include "assets/Boss_GolemD/egg_golem_sikake_20_geometry_chunk_model_3.inc"
    egg_golem_sikake_20_geometry_chunk_model_3_fields_0((Sint32*)&egg_golem_sikake_20_geometry_chunk_model_3_vertices, egg_golem_sikake_20_geometry_chunk_model_3_polygons)
};

#include "assets/Boss_GolemD/iron_fragment_re.inc"

#include <common/iron_container.h>

extern NJS_TEXLIST egg_golem_sikake_20_geometry_texture_list_1;
extern NJS_TEXLIST egg_golem_sikake_20_geometry_texture_list_2;
extern NJS_TEXLIST egg_golem_sikake_20_geometry_texture_list_3;
extern NJS_TEXLIST egg_golem_sikake_20_geometry_texture_list_4;
extern NJS_CNK_MODEL egg_golem_sikake_20_geometry_chunk_model_1;
extern NJS_CNK_MODEL egg_golem_sikake_20_geometry_chunk_model_2;
extern NJS_CNK_MODEL egg_golem_sikake_20_geometry_chunk_model_3;

NJS_TEXLIST *egg_golem_iron_fragment_resources_texture_lists[5] = {
#include "assets/Boss_GolemD/egg_golem_iron_fragment_resources_texture_lists.inc"
    egg_golem_iron_fragment_resources_texture_lists_fields_0(&egg_golem_sikake_20_geometry_texture_list_1, &egg_golem_sikake_20_geometry_texture_list_2, &egg_golem_sikake_20_geometry_texture_list_3, &egg_golem_sikake_20_geometry_texture_list_4),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/Boss_GolemD/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&egg_golem_sikake_20_geometry_texture_list_2, &egg_golem_sikake_20_geometry_chunk_model_1) },
    { iron_container_resource_descriptor_fields_1(&egg_golem_sikake_20_geometry_texture_list_3, &egg_golem_sikake_20_geometry_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&egg_golem_sikake_20_geometry_texture_list_4, &egg_golem_sikake_20_geometry_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/Boss_GolemD/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&egg_golem_sikake_20_geometry_texture_list_1, NULL) },
    { iron_container_word_values_fields_1(&egg_golem_sikake_20_geometry_texture_list_2, NULL) },
    { iron_container_word_values_fields_2(&egg_golem_sikake_20_geometry_texture_list_3, NULL) },
    { iron_container_word_values_fields_3(&egg_golem_sikake_20_geometry_texture_list_4, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
