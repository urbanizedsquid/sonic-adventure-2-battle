#include "assets/boss_last1D/boss_last1_scene_vertex.inc"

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
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef char CheckSize_CnkNormalStream15[(sizeof(CnkNormalStream15)==372)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
typedef char CheckSize_CnkNormalStream21[(sizeof(CnkNormalStream21)==516)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
typedef char CheckSize_CnkNormalStream37[(sizeof(CnkNormalStream37)==900)?1:-1];
extern char Sikake1764TextureName[13];
extern NJS_TEXNAME boss_last1_scene_texture_names_07[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 boss_last1_scene_vertex_arrays_positions[152];
extern NJS_VECTOR boss_last1_scene_vertex_arrays_normals_01[152];
extern NJS_TEX boss_last1_scene_uvs_06[272];
extern GJS_ARRAY boss_last1_scene_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_scene_materials_01[10];
extern GJS_MATERIAL boss_last1_scene_materials_02[1];
extern Uint8 boss_last1_scene_mesh_sets_display_list[672];
extern Uint8 boss_last1_scene_mesh_sets_display_list_01[544];
extern GJS_MESHSET boss_last1_scene_mesh_sets[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME boss_last1_scene_10_texture_names[1];
extern NJS_TEXLIST boss_last1_scene_texture_list_10;
extern Sint16 boss_last1_scene_model_04_polygons[112];
extern CnkNormalStream15 boss_last1_scene_19_vertices;
extern NJS_CNK_MODEL boss_last1_scene_model_04;
extern NJS_TEXNAME boss_last1_scene_11_texture_names[1];
extern NJS_TEXLIST boss_last1_scene_texture_list_11;
extern Sint16 boss_last1_scene_model_05_polygons[144];
extern CnkNormalStream21 boss_last1_scene_20_vertices;
extern NJS_CNK_MODEL boss_last1_scene_model_05;
extern NJS_TEXNAME boss_last1_scene_12_texture_names[1];
extern NJS_TEXLIST boss_last1_scene_texture_list_12;
extern Sint16 boss_last1_scene_model_06_polygons[282];
extern CnkNormalStream37 boss_last1_scene_21_vertices;
extern NJS_CNK_MODEL boss_last1_scene_model_06;

char Sikake1764TextureName[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME boss_last1_scene_texture_names_07[1] = {
#include "assets/boss_last1D/boss_last1_scene_texture_names_07.inc"
    { boss_last1_scene_texture_names_07_fields_0(Sikake1764TextureName) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/boss_last1D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(boss_last1_scene_texture_names_07)
};

NJS_POINT3 boss_last1_scene_vertex_arrays_positions[152] = {
ASSET_boss_last1_scene_vertex_arrays_positions
};

NJS_VECTOR boss_last1_scene_vertex_arrays_normals_01[152] = {
ASSET_boss_last1_scene_vertex_arrays_normals_01
};

NJS_TEX boss_last1_scene_uvs_06[272] = {
ASSET_boss_last1_scene_uvs_06
};

GJS_ARRAY boss_last1_scene_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_scene_vertex_arrays.inc"
    { boss_last1_scene_vertex_arrays_fields_0(boss_last1_scene_vertex_arrays_positions) },
    { boss_last1_scene_vertex_arrays_fields_1(boss_last1_scene_vertex_arrays_normals_01) },
    { boss_last1_scene_vertex_arrays_fields_2(boss_last1_scene_uvs_06) },
    { boss_last1_scene_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_scene_materials_01[10] = {
ASSET_boss_last1_scene_materials_01
};

GJS_MATERIAL boss_last1_scene_materials_02[1] = {
ASSET_boss_last1_scene_materials_02
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 boss_last1_scene_mesh_sets_display_list[672] __attribute__((aligned(32))) = {
ASSET_boss_last1_scene_mesh_sets_display_list
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 boss_last1_scene_mesh_sets_display_list_01[544] __attribute__((aligned(32))) = {
ASSET_boss_last1_scene_mesh_sets_display_list_01
};

GJS_MESHSET boss_last1_scene_mesh_sets[2] = {
#include "assets/boss_last1D/boss_last1_scene_mesh_sets.inc"
    { boss_last1_scene_mesh_sets_fields_0(boss_last1_scene_materials_01, boss_last1_scene_mesh_sets_display_list) },
    { boss_last1_scene_mesh_sets_fields_1(boss_last1_scene_materials_02, boss_last1_scene_mesh_sets_display_list_01) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/boss_last1D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(boss_last1_scene_vertex_arrays, NULL, boss_last1_scene_mesh_sets, NULL)
};

NJS_TEXNAME boss_last1_scene_10_texture_names[1] = {
#include "assets/boss_last1D/boss_last1_scene_10_texture_names.inc"
    { boss_last1_scene_10_texture_names_fields_0(Sikake1764TextureName) },
};

NJS_TEXLIST boss_last1_scene_texture_list_10 = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_10.inc"
    boss_last1_scene_texture_list_10_fields_0(boss_last1_scene_10_texture_names)
};

Sint16 boss_last1_scene_model_04_polygons[112] = {
ASSET_boss_last1_scene_model_04_polygons
};

CnkNormalStream15 boss_last1_scene_19_vertices = {
ASSET_boss_last1_scene_19_vertices
};

NJS_CNK_MODEL boss_last1_scene_model_04 = {
#include "assets/boss_last1D/boss_last1_scene_model_04.inc"
    boss_last1_scene_model_04_fields_0((Sint32*)&boss_last1_scene_19_vertices, boss_last1_scene_model_04_polygons)
};

NJS_TEXNAME boss_last1_scene_11_texture_names[1] = {
#include "assets/boss_last1D/boss_last1_scene_11_texture_names.inc"
    { boss_last1_scene_11_texture_names_fields_0(Sikake1764TextureName) },
};

NJS_TEXLIST boss_last1_scene_texture_list_11 = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_11.inc"
    boss_last1_scene_texture_list_11_fields_0(boss_last1_scene_11_texture_names)
};

Sint16 boss_last1_scene_model_05_polygons[144] = {
ASSET_boss_last1_scene_model_05_polygons
};

CnkNormalStream21 boss_last1_scene_20_vertices = {
ASSET_boss_last1_scene_20_vertices
};

NJS_CNK_MODEL boss_last1_scene_model_05 = {
#include "assets/boss_last1D/boss_last1_scene_model_05.inc"
    boss_last1_scene_model_05_fields_0((Sint32*)&boss_last1_scene_20_vertices, boss_last1_scene_model_05_polygons)
};

NJS_TEXNAME boss_last1_scene_12_texture_names[1] = {
#include "assets/boss_last1D/boss_last1_scene_12_texture_names.inc"
    { boss_last1_scene_12_texture_names_fields_0(Sikake1764TextureName) },
};

NJS_TEXLIST boss_last1_scene_texture_list_12 = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_12.inc"
    boss_last1_scene_texture_list_12_fields_0(boss_last1_scene_12_texture_names)
};

Sint16 boss_last1_scene_model_06_polygons[282] = {
ASSET_boss_last1_scene_model_06_polygons
};

CnkNormalStream37 boss_last1_scene_21_vertices = {
ASSET_boss_last1_scene_21_vertices
};

NJS_CNK_MODEL boss_last1_scene_model_06 = {
#include "assets/boss_last1D/boss_last1_scene_model_06.inc"
    boss_last1_scene_model_06_fields_0((Sint32*)&boss_last1_scene_21_vertices, boss_last1_scene_model_06_polygons)
};

#include "assets/boss_last1D/fragment_collaps.inc"

#include <common/fragment_collapse.h>

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST boss_last1_scene_texture_list_10;
extern NJS_TEXLIST boss_last1_scene_texture_list_11;
extern NJS_TEXLIST boss_last1_scene_texture_list_12;
extern NJS_CNK_MODEL boss_last1_scene_model_04;
extern NJS_CNK_MODEL boss_last1_scene_model_05;
extern NJS_CNK_MODEL boss_last1_scene_model_06;

NJS_TEXLIST *boss_last1_fragment_collapse_texture_list_table[5] = {
#include "assets/boss_last1D/boss_last1_fragment_collapse_texture_list_table.inc"
    boss_last1_fragment_collapse_texture_list_table_fields_0(&FragmentCollapseTextures, &boss_last1_scene_texture_list_10, &boss_last1_scene_texture_list_11, &boss_last1_scene_texture_list_12),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/boss_last1D/F030_specs.inc"
    { F030_specs_fields_0(&boss_last1_scene_texture_list_10, &boss_last1_scene_model_04) },
    { F030_specs_fields_1(&boss_last1_scene_texture_list_11, &boss_last1_scene_model_05) },
    { F030_specs_fields_2(&boss_last1_scene_texture_list_12, &boss_last1_scene_model_06) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/boss_last1D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&boss_last1_scene_texture_list_10, NULL) },
    { F030_visuals_fields_2(&boss_last1_scene_texture_list_11, NULL) },
    { F030_visuals_fields_3(&boss_last1_scene_texture_list_12, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
