#include "assets/stg40D/chase_scene_sikake_texture.inc"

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
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
extern char final_chase_scene_sikake_22_64_texture_name_01[13];
extern char final_chase_scene_sikake_31_128_texture_name[14];
extern char final_chase_scene_sikake_32_64_texture_name[13];
extern NJS_POINT3 final_chase_scene_positions_03[16];
extern NJS_VECTOR final_chase_scene_normals_01_03[16];
extern NJS_TEX final_chase_scene_uvs_02_03[40];
extern GJS_ARRAY final_chase_scene_vertex_arrays_03[4];
extern GJS_MATERIAL final_chase_scene_mesh_materials_03_01[10];
extern GJS_MATERIAL final_chase_scene_mesh_materials_01_03[1];
extern GJS_MATERIAL final_chase_scene_mesh_materials_02_01[1];
extern Uint8 final_chase_scene_display_list_03_01[64];
extern Uint8 final_chase_scene_display_list_01_03[64];
extern Uint8 final_chase_scene_display_list_02_01[96];
extern GJS_MESHSET final_chase_scene_mesh_sets_03_01[3];
extern GJS_MODEL KDasibaModel;
extern NJS_TEXNAME final_chase_scene_texture_names_11[3];
extern NJS_TEXLIST KDasibaTextures;
extern Sint16 final_chase_k_dasiba_chunk_model_polygons[154];
extern CnkNormalStream16 final_chase_scene_vertices_09_01;
extern NJS_CNK_MODEL KDasibaChunkModel;
extern NJS_MATERIAL final_chase_scene_materials_01[1];
extern Sint16 final_chase_scene_mesh_sets_01_02_polygon_indices[50];
extern NJS_MESHSET_GC24 final_chase_scene_mesh_sets_01_02[1];
extern NJS_POINT3 final_chase_scene_positions_04[16];
extern NJS_VECTOR final_chase_scene_normals_01[16];
extern NJS_MODEL final_chase_scene_model_35;
extern NJS_OBJECT KDasibaCollision;

char final_chase_scene_sikake_22_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_22_64";

char final_chase_scene_sikake_31_128_texture_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char final_chase_scene_sikake_32_64_texture_name[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 final_chase_scene_positions_03[16] = {
ASSET_final_chase_scene_positions_03
};

NJS_VECTOR final_chase_scene_normals_01_03[16] = {
ASSET_final_chase_scene_normals_01_03
};

NJS_TEX final_chase_scene_uvs_02_03[40] = {
ASSET_final_chase_scene_uvs_02_03
};

GJS_ARRAY final_chase_scene_vertex_arrays_03[4] = {
#include "assets/stg40D/final_chase_scene_vertex_arrays_03.inc"
    { final_chase_scene_vertex_arrays_03_fields_0(final_chase_scene_positions_03) },
    { final_chase_scene_vertex_arrays_03_fields_1(final_chase_scene_normals_01_03) },
    { final_chase_scene_vertex_arrays_03_fields_2(final_chase_scene_uvs_02_03) },
    { final_chase_scene_vertex_arrays_03_fields_3(NULL) },
};

GJS_MATERIAL final_chase_scene_mesh_materials_03_01[10] = {
ASSET_final_chase_scene_mesh_materials_03_01
};

GJS_MATERIAL final_chase_scene_mesh_materials_01_03[1] = {
ASSET_final_chase_scene_mesh_materials_01_03
};

GJS_MATERIAL final_chase_scene_mesh_materials_02_01[1] = {
ASSET_final_chase_scene_mesh_materials_02_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 final_chase_scene_display_list_03_01[64] __attribute__((aligned(32))) = {
ASSET_final_chase_scene_display_list_03_01
};

Uint8 final_chase_scene_display_list_01_03[64] __attribute__((aligned(32))) = {
ASSET_final_chase_scene_display_list_01_03
};

Uint8 final_chase_scene_display_list_02_01[96] __attribute__((aligned(32))) = {
ASSET_final_chase_scene_display_list_02_01
};

GJS_MESHSET final_chase_scene_mesh_sets_03_01[3] = {
#include "assets/stg40D/final_chase_scene_mesh_sets_03_01.inc"
    { final_chase_scene_mesh_sets_03_01_fields_0(final_chase_scene_mesh_materials_03_01, final_chase_scene_display_list_03_01) },
    { final_chase_scene_mesh_sets_03_01_fields_1(final_chase_scene_mesh_materials_01_03, final_chase_scene_display_list_01_03) },
    { final_chase_scene_mesh_sets_03_01_fields_2(final_chase_scene_mesh_materials_02_01, final_chase_scene_display_list_02_01) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg40D/KDasibaModel.inc"
    KDasibaModel_fields_0(final_chase_scene_vertex_arrays_03, NULL, final_chase_scene_mesh_sets_03_01, NULL)
};

NJS_TEXNAME final_chase_scene_texture_names_11[3] = {
#include "assets/stg40D/final_chase_scene_texture_names_11.inc"
    { final_chase_scene_texture_names_11_fields_0(final_chase_scene_sikake_22_64_texture_name_01) },
    { final_chase_scene_texture_names_11_fields_1(final_chase_scene_sikake_31_128_texture_name) },
    { final_chase_scene_texture_names_11_fields_2(final_chase_scene_sikake_32_64_texture_name) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg40D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(final_chase_scene_texture_names_11)
};

Sint16 final_chase_k_dasiba_chunk_model_polygons[154] = {
ASSET_lbl_40_data_8E800
};

CnkNormalStream16 final_chase_scene_vertices_09_01 = {
ASSET_final_chase_scene_vertices_09_01
};

NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg40D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&final_chase_scene_vertices_09_01, final_chase_k_dasiba_chunk_model_polygons)
};

NJS_MATERIAL final_chase_scene_materials_01[1] = {
ASSET_final_chase_scene_materials_01
};

Sint16 final_chase_scene_mesh_sets_01_02_polygon_indices[50] = {
ASSET_final_chase_scene_mesh_sets_01_02_polygon_indices
};

NJS_MESHSET_GC24 final_chase_scene_mesh_sets_01_02[1] = {
#include "assets/stg40D/final_chase_scene_mesh_sets_01_02.inc"
    { final_chase_scene_mesh_sets_01_02_fields_0(final_chase_scene_mesh_sets_01_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_chase_scene_positions_04[16] = {
ASSET_final_chase_scene_positions_04
};

NJS_VECTOR final_chase_scene_normals_01[16] = {
ASSET_final_chase_scene_normals_01
};

NJS_MODEL final_chase_scene_model_35 = {
#include "assets/stg40D/final_chase_scene_model_35.inc"
    final_chase_scene_model_35_fields_0(final_chase_scene_positions_04, final_chase_scene_normals_01, (NJS_MESHSET*)&final_chase_scene_mesh_sets_01_02, final_chase_scene_materials_01)
};

NJS_OBJECT KDasibaCollision = {
#include "assets/stg40D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&final_chase_scene_model_35, NULL, NULL)
};

#include "assets/stg40D/chase_scene_sikake_texture_part_02.inc"

#include "samt/core.h"
#include "samt/ninja/njmotion.h"

extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *final_chase_kdasiba_texture_and_bob_texture_list_table[3] = {
#include "assets/stg40D/final_chase_kdasiba_texture_and_bob_texture_list_table.inc"
    final_chase_kdasiba_texture_and_bob_texture_list_table_fields_0(&KDasibaTextures, &RingGroupTextures),
};

f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;

Angle KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;
