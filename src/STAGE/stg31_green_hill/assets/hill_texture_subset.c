#include "assets/stg31D/hill_texture_subset.inc"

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
extern char green_hill_hill_texture_subset_greenhill128_2_texture_name[15];
extern char green_hill_hill_texture_subset_greenhill128_4_texture_name[15];
extern char green_hill_hill_texture_subset_greenhill128_6_texture_name[15];
extern NJS_TEXNAME green_hill_hill_texture_subset_texture_descriptors[3];
extern NJS_TEXLIST green_hill_hill_texture_subset_texture_list;
extern NJS_POINT3 green_hill_hill_texture_subset_positions_01[72];
extern Uint32 green_hill_hill_texture_subset_colors_01[72];
extern NJS_TEX green_hill_hill_texture_subset_uvs_02[84];
extern GJS_ARRAY green_hill_hill_texture_subset_vertex_components[4];
extern GJS_MATERIAL green_hill_hill_texture_subset_mesh_materials[10];
extern GJS_MATERIAL green_hill_hill_texture_subset_mesh_materials_01[1];
extern GJS_MATERIAL green_hill_hill_texture_subset_mesh_materials_02[1];
extern GJS_MATERIAL green_hill_hill_texture_subset_mesh_materials_03[1];
extern Uint8 green_hill_hill_texture_subset_display_list[160];
extern Uint8 green_hill_hill_texture_subset_display_list_01[128];
extern Uint8 green_hill_hill_texture_subset_display_list_02[96];
extern Uint8 green_hill_hill_texture_subset_display_list_03[32];
extern GJS_MESHSET green_hill_hill_texture_subset_opaque_mesh_sets[4];
extern GJS_MODEL green_hill_hill_texture_subset_01_model;
extern GJS_OBJECT green_hill_hill_texture_subset_object_01;
extern NJS_MATERIAL green_hill_hill_texture_subset_materials[1];
extern Sint16 green_hill_hill_texture_subset_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 green_hill_hill_texture_subset_mesh_sets[1];
extern NJS_POINT3 green_hill_hill_texture_subset_positions_02[8];
extern NJS_VECTOR green_hill_hill_texture_subset_normals[8];
extern NJS_MODEL green_hill_hill_texture_subset_02_model;
extern NJS_OBJECT green_hill_hill_texture_subset_object_02;

char green_hill_hill_texture_subset_greenhill128_2_texture_name[15] __attribute__((aligned(4))) = "greenhill128_2";
char green_hill_hill_texture_subset_greenhill128_4_texture_name[15] __attribute__((aligned(4))) = "greenhill128_4";
char green_hill_hill_texture_subset_greenhill128_6_texture_name[15] __attribute__((aligned(4))) = "greenhill128_6";

NJS_TEXNAME green_hill_hill_texture_subset_texture_descriptors[3] = {
#include "assets/stg31D/green_hill_hill_texture_subset_texture_descriptors.inc"
    { green_hill_hill_texture_subset_texture_descriptors_fields_0(green_hill_hill_texture_subset_greenhill128_2_texture_name) },
    { green_hill_hill_texture_subset_texture_descriptors_fields_1(green_hill_hill_texture_subset_greenhill128_4_texture_name) },
    { green_hill_hill_texture_subset_texture_descriptors_fields_2(green_hill_hill_texture_subset_greenhill128_6_texture_name) },
};

NJS_TEXLIST green_hill_hill_texture_subset_texture_list = {
#include "assets/stg31D/green_hill_hill_texture_subset_texture_list.inc"
    green_hill_hill_texture_subset_texture_list_fields_0(green_hill_hill_texture_subset_texture_descriptors)
};

NJS_POINT3 green_hill_hill_texture_subset_positions_01[72] = {
ASSET_green_hill_hill_texture_subset_positions_01
};

Uint32 green_hill_hill_texture_subset_colors_01[72] = {
ASSET_green_hill_hill_texture_subset_colors_01
};

NJS_TEX green_hill_hill_texture_subset_uvs_02[84] = {
ASSET_green_hill_hill_texture_subset_uvs_02
};

GJS_ARRAY green_hill_hill_texture_subset_vertex_components[4] = {
#include "assets/stg31D/green_hill_hill_texture_subset_vertex_components.inc"
    { green_hill_hill_texture_subset_vertex_components_fields_0(green_hill_hill_texture_subset_positions_01) },
    { green_hill_hill_texture_subset_vertex_components_fields_1(green_hill_hill_texture_subset_colors_01) },
    { green_hill_hill_texture_subset_vertex_components_fields_2(green_hill_hill_texture_subset_uvs_02) },
    { green_hill_hill_texture_subset_vertex_components_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_subset_mesh_materials[10] = {
ASSET_green_hill_hill_texture_subset_mesh_materials
};

GJS_MATERIAL green_hill_hill_texture_subset_mesh_materials_01[1] = {
ASSET_green_hill_hill_texture_subset_mesh_materials_01
};

GJS_MATERIAL green_hill_hill_texture_subset_mesh_materials_02[1] = {
ASSET_green_hill_hill_texture_subset_mesh_materials_02
};

GJS_MATERIAL green_hill_hill_texture_subset_mesh_materials_03[1] = {
ASSET_green_hill_hill_texture_subset_mesh_materials_03
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 green_hill_hill_texture_subset_display_list[160] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_subset_display_list
};

Uint8 green_hill_hill_texture_subset_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_subset_display_list_01
};

Uint8 green_hill_hill_texture_subset_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_subset_display_list_02
};

Uint8 green_hill_hill_texture_subset_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_subset_display_list_03
};

GJS_MESHSET green_hill_hill_texture_subset_opaque_mesh_sets[4] = {
#include "assets/stg31D/green_hill_hill_texture_subset_opaque_mesh_sets.inc"
    { green_hill_hill_texture_subset_opaque_mesh_sets_fields_0(green_hill_hill_texture_subset_mesh_materials, green_hill_hill_texture_subset_display_list) },
    { green_hill_hill_texture_subset_opaque_mesh_sets_fields_1(green_hill_hill_texture_subset_mesh_materials_01, green_hill_hill_texture_subset_display_list_01) },
    { green_hill_hill_texture_subset_opaque_mesh_sets_fields_2(green_hill_hill_texture_subset_mesh_materials_02, green_hill_hill_texture_subset_display_list_02) },
    { green_hill_hill_texture_subset_opaque_mesh_sets_fields_3(green_hill_hill_texture_subset_mesh_materials_03, green_hill_hill_texture_subset_display_list_03) },
};

GJS_MODEL green_hill_hill_texture_subset_01_model = {
#include "assets/stg31D/green_hill_hill_texture_subset_01_model.inc"
    green_hill_hill_texture_subset_01_model_fields_0(green_hill_hill_texture_subset_vertex_components, NULL, green_hill_hill_texture_subset_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_subset_object_01 = {
#include "assets/stg31D/green_hill_hill_texture_subset_object_01.inc"
    green_hill_hill_texture_subset_object_01_fields_0(&green_hill_hill_texture_subset_01_model, NULL, NULL)
};

NJS_MATERIAL green_hill_hill_texture_subset_materials[1] = {
ASSET_green_hill_hill_texture_subset_materials
};

Sint16 green_hill_hill_texture_subset_mesh_sets_polygon_indices[22] = {
ASSET_green_hill_hill_texture_subset_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 green_hill_hill_texture_subset_mesh_sets[1] = {
#include "assets/stg31D/green_hill_hill_texture_subset_mesh_sets.inc"
    { green_hill_hill_texture_subset_mesh_sets_fields_0(green_hill_hill_texture_subset_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_hill_hill_texture_subset_positions_02[8] = {
ASSET_green_hill_hill_texture_subset_positions_02
};

NJS_VECTOR green_hill_hill_texture_subset_normals[8] = {
ASSET_green_hill_hill_texture_subset_normals
};

NJS_MODEL green_hill_hill_texture_subset_02_model = {
#include "assets/stg31D/green_hill_hill_texture_subset_02_model.inc"
    green_hill_hill_texture_subset_02_model_fields_0(green_hill_hill_texture_subset_positions_02, green_hill_hill_texture_subset_normals, (NJS_MESHSET*)&green_hill_hill_texture_subset_mesh_sets, green_hill_hill_texture_subset_materials)
};

NJS_OBJECT green_hill_hill_texture_subset_object_02 = {
#include "assets/stg31D/green_hill_hill_texture_subset_object_02.inc"
    green_hill_hill_texture_subset_object_02_fields_0(&green_hill_hill_texture_subset_02_model, NULL, NULL)
};

NJS_TEXLIST *green_hill_hill_texture_subset_texture_list_table[2] = {
#include "assets/stg31D/green_hill_hill_texture_subset_texture_list_table.inc"
    green_hill_hill_texture_subset_texture_list_table_fields_0(&green_hill_hill_texture_subset_texture_list),
};
