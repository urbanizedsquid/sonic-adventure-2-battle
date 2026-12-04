#include "assets/stg40D/chase_scene_mesh_materials.inc"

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef char CheckSize_CnkNormalStream15[(sizeof(CnkNormalStream15) == 372) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
typedef char CheckSize_CnkNormalStream21[(sizeof(CnkNormalStream21) == 516) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
typedef char CheckSize_CnkNormalStream37[(sizeof(CnkNormalStream37) == 900) ? 1 : -1];
extern char final_chase_scene_sikake_17_64_texture_name[13];
extern NJS_TEXNAME final_chase_scene_texture_names_16[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 final_chase_scene_positions_07[152];
extern NJS_VECTOR final_chase_scene_normals_01_05[152];
extern NJS_TEX final_chase_scene_uvs_02_05[272];
extern GJS_ARRAY final_chase_scene_vertex_arrays_05[4];
extern GJS_MATERIAL final_chase_scene_mesh_materials_05[10];
extern GJS_MATERIAL final_chase_scene_mesh_materials_01_05[1];
extern Uint8 final_chase_scene_display_list_05[672];
extern Uint8 final_chase_scene_display_list_01_05[544];
extern GJS_MESHSET final_chase_scene_mesh_sets_05[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME final_chase_scene_texture_descriptors_08_01[1];
extern NJS_TEXLIST final_chase_scene_texture_list_08;
extern Sint16 final_chase_scene_polygons_07[112];
extern CnkNormalStream15 final_chase_scene_vertices_07;
extern NJS_CNK_MODEL final_chase_scene_model_37;
extern NJS_TEXNAME final_chase_scene_texture_descriptors_09_01[1];
extern NJS_TEXLIST final_chase_scene_texture_list_09;
extern Sint16 final_chase_scene_polygons_08[144];
extern CnkNormalStream21 final_chase_scene_vertices_08;
extern NJS_CNK_MODEL final_chase_scene_model_38;
extern NJS_TEXNAME final_chase_scene_texture_descriptors_10[1];
extern NJS_TEXLIST final_chase_scene_texture_list_10;
extern Sint16 final_chase_scene_polygons_09[282];
extern CnkNormalStream37 final_chase_scene_vertices_09_02;
extern NJS_CNK_MODEL final_chase_scene_model_39;

char final_chase_scene_sikake_17_64_texture_name[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME final_chase_scene_texture_names_16[1] = {
#include "assets/stg40D/final_chase_scene_texture_names_16.inc"
    { final_chase_scene_texture_names_16_fields_0(final_chase_scene_sikake_17_64_texture_name) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg40D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(final_chase_scene_texture_names_16)
};

NJS_POINT3 final_chase_scene_positions_07[152] = {
ASSET_final_chase_scene_positions_07
};

NJS_VECTOR final_chase_scene_normals_01_05[152] = {
ASSET_final_chase_scene_normals_01_05
};

NJS_TEX final_chase_scene_uvs_02_05[272] = {
ASSET_final_chase_scene_uvs_02_05
};

GJS_ARRAY final_chase_scene_vertex_arrays_05[4] = {
#include "assets/stg40D/final_chase_scene_vertex_arrays_05.inc"
    { final_chase_scene_vertex_arrays_05_fields_0(final_chase_scene_positions_07) },
    { final_chase_scene_vertex_arrays_05_fields_1(final_chase_scene_normals_01_05) },
    { final_chase_scene_vertex_arrays_05_fields_2(final_chase_scene_uvs_02_05) },
    { final_chase_scene_vertex_arrays_05_fields_3(NULL) },
};

GJS_MATERIAL final_chase_scene_mesh_materials_05[10] = {
ASSET_final_chase_scene_mesh_materials_05
};

GJS_MATERIAL final_chase_scene_mesh_materials_01_05[1] = {
ASSET_final_chase_scene_mesh_materials_01_05
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 final_chase_scene_display_list_05[672] __attribute__((aligned(32))) = {
ASSET_final_chase_scene_display_list_05
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 final_chase_scene_display_list_01_05[544] __attribute__((aligned(32))) = {
ASSET_final_chase_scene_display_list_01_05
};

GJS_MESHSET final_chase_scene_mesh_sets_05[2] = {
#include "assets/stg40D/final_chase_scene_mesh_sets_05.inc"
    { final_chase_scene_mesh_sets_05_fields_0(final_chase_scene_mesh_materials_05, final_chase_scene_display_list_05) },
    { final_chase_scene_mesh_sets_05_fields_1(final_chase_scene_mesh_materials_01_05, final_chase_scene_display_list_01_05) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg40D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(final_chase_scene_vertex_arrays_05, NULL, final_chase_scene_mesh_sets_05, NULL)
};

NJS_TEXNAME final_chase_scene_texture_descriptors_08_01[1] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_08_01.inc"
    { final_chase_scene_texture_descriptors_08_01_fields_0(final_chase_scene_sikake_17_64_texture_name) },
};

NJS_TEXLIST final_chase_scene_texture_list_08 = {
#include "assets/stg40D/final_chase_scene_texture_list_08.inc"
    final_chase_scene_texture_list_08_fields_0(final_chase_scene_texture_descriptors_08_01)
};

Sint16 final_chase_scene_polygons_07[112] = {
ASSET_final_chase_scene_polygons_07
};

CnkNormalStream15 final_chase_scene_vertices_07 = {
ASSET_final_chase_scene_vertices_07
};

NJS_CNK_MODEL final_chase_scene_model_37 = {
#include "assets/stg40D/final_chase_scene_model_37.inc"
    final_chase_scene_model_37_fields_0((Sint32*)&final_chase_scene_vertices_07, final_chase_scene_polygons_07)
};

NJS_TEXNAME final_chase_scene_texture_descriptors_09_01[1] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_09_01.inc"
    { final_chase_scene_texture_descriptors_09_01_fields_0(final_chase_scene_sikake_17_64_texture_name) },
};

NJS_TEXLIST final_chase_scene_texture_list_09 = {
#include "assets/stg40D/final_chase_scene_texture_list_09.inc"
    final_chase_scene_texture_list_09_fields_0(final_chase_scene_texture_descriptors_09_01)
};

Sint16 final_chase_scene_polygons_08[144] = {
ASSET_final_chase_scene_polygons_08
};

CnkNormalStream21 final_chase_scene_vertices_08 = {
ASSET_final_chase_scene_vertices_08
};

NJS_CNK_MODEL final_chase_scene_model_38 = {
#include "assets/stg40D/final_chase_scene_model_38.inc"
    final_chase_scene_model_38_fields_0((Sint32*)&final_chase_scene_vertices_08, final_chase_scene_polygons_08)
};

NJS_TEXNAME final_chase_scene_texture_descriptors_10[1] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_10.inc"
    { final_chase_scene_texture_descriptors_10_fields_0(final_chase_scene_sikake_17_64_texture_name) },
};

NJS_TEXLIST final_chase_scene_texture_list_10 = {
#include "assets/stg40D/final_chase_scene_texture_list_10.inc"
    final_chase_scene_texture_list_10_fields_0(final_chase_scene_texture_descriptors_10)
};

Sint16 final_chase_scene_polygons_09[282] = {
ASSET_final_chase_scene_polygons_09
};

CnkNormalStream37 final_chase_scene_vertices_09_02 = {
ASSET_final_chase_scene_vertices_09_02
};

NJS_CNK_MODEL final_chase_scene_model_39 = {
#include "assets/stg40D/final_chase_scene_model_39.inc"
    final_chase_scene_model_39_fields_0((Sint32*)&final_chase_scene_vertices_09_02, final_chase_scene_polygons_09)
};

#include "assets/stg40D/fragment_collapse_run.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/fragment_collapse.h"

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST final_chase_scene_texture_list_08;
extern NJS_CNK_MODEL final_chase_scene_model_37;
extern NJS_TEXLIST final_chase_scene_texture_list_09;
extern NJS_CNK_MODEL final_chase_scene_model_38;
extern NJS_TEXLIST final_chase_scene_texture_list_10;
extern NJS_CNK_MODEL final_chase_scene_model_39;

NJS_TEXLIST *FinalChaseFragmentCollapseRuntimeTextureListPointers[5] = {
#include "assets/stg40D/FinalChaseFragmentCollapseRuntimeTextureListPointers.inc"
    FinalChaseFragmentCollapseRuntimeTextureListPointers_fields_0(&FragmentCollapseTextures, &final_chase_scene_texture_list_08, &final_chase_scene_texture_list_09, &final_chase_scene_texture_list_10),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg40D/F030_specs.inc"
    { F030_specs_fields_0(&final_chase_scene_texture_list_08, &final_chase_scene_model_37) },
    { F030_specs_fields_1(&final_chase_scene_texture_list_09, &final_chase_scene_model_38) },
    { F030_specs_fields_2(&final_chase_scene_texture_list_10, &final_chase_scene_model_39) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg40D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, 0) },
    { F030_visuals_fields_1(&final_chase_scene_texture_list_08, 0) },
    { F030_visuals_fields_2(&final_chase_scene_texture_list_09, 0) },
    { F030_visuals_fields_3(&final_chase_scene_texture_list_10, 0) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
