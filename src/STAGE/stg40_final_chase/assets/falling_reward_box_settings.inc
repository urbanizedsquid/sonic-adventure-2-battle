#define FallingRewardBoxCacheReady FinalChaseFallingRewardBoxSignedWordStorage
#define FallingRewardBoxCollision final_chase_container_display_collision_collision_shapes
#define FallingRewardBoxFragments FinalChaseContainerModelDisplayCacheExplosionPieceTValues
#define FallingRewardBoxCreate ObjectChaoContainer
#define FallingRewardBoxUpdate ChaoKeyBoxUpdate
#define FallingRewardBoxCreateDebris CreateExplosionEffect
#define FALLING_REWARD_LEGACY_DEBRIS
#define FALLING_REWARD_SCALAR_COLLISION

#include "assets/stg40D/chase_container_display_cache.inc"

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

#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {
    Sint32 axis[3];
} StageAxisMap;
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
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
extern char final_chase_scene_sikake_38_128_texture_name[14];
extern char final_chase_scene_sikake_39_128_texture_name[14];
extern NJS_TEXNAME final_chase_scene_texture_names_03[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 final_chase_scene_positions_01[8];
extern NJS_VECTOR final_chase_scene_normals_01_01[8];
extern NJS_TEX final_chase_scene_uvs_02_01[20];
extern GJS_ARRAY final_chase_scene_vertex_arrays_01[4];
extern GJS_MATERIAL final_chase_scene_mesh_materials_01[10];
extern GJS_MATERIAL final_chase_scene_mesh_materials_01_01[1];
extern Uint8 final_chase_scene_display_list_01[32];
extern Uint8 final_chase_scene_display_list_01_01[96];
extern GJS_MESHSET final_chase_scene_mesh_sets_01_01[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME final_chase_scene_texture_descriptors_02_01[2];
extern NJS_TEXLIST final_chase_scene_texture_list_02;
extern Sint16 final_chase_scene_polygons_01[76];
extern CnkNormalStream8 final_chase_scene_vertices_01_02;
extern NJS_CNK_MODEL final_chase_scene_model_29;
extern NJS_TEXNAME final_chase_scene_texture_descriptors_03_01[1];
extern NJS_TEXLIST final_chase_scene_texture_list_03;
extern Sint16 final_chase_scene_polygons_02[26];
extern CnkNormalStream4 final_chase_scene_vertices_02;
extern NJS_CNK_MODEL final_chase_scene_model_30;
extern NJS_TEXNAME final_chase_scene_texture_descriptors_04_01[1];
extern NJS_TEXLIST final_chase_scene_texture_list_04;
extern Sint16 final_chase_scene_polygons_03[26];
extern CnkNormalStream4 final_chase_scene_vertices_03;
extern NJS_CNK_MODEL final_chase_scene_model_31;

char final_chase_scene_sikake_38_128_texture_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char final_chase_scene_sikake_39_128_texture_name[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME final_chase_scene_texture_names_03[2] = {
#include "assets/stg40D/final_chase_scene_texture_names_03.inc"
    {final_chase_scene_texture_names_03_fields_0(final_chase_scene_sikake_38_128_texture_name)},
    {final_chase_scene_texture_names_03_fields_1(final_chase_scene_sikake_39_128_texture_name)},
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg40D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(final_chase_scene_texture_names_03)};

NJS_POINT3 final_chase_scene_positions_01[8] = {ASSET_final_chase_scene_positions_01};

NJS_VECTOR final_chase_scene_normals_01_01[8] = {ASSET_final_chase_scene_normals_01_01};

NJS_TEX final_chase_scene_uvs_02_01[20] = {ASSET_final_chase_scene_uvs_02_01};

GJS_ARRAY final_chase_scene_vertex_arrays_01[4] = {
#include "assets/stg40D/final_chase_scene_vertex_arrays_01.inc"
    {final_chase_scene_vertex_arrays_01_fields_0(final_chase_scene_positions_01)},
    {final_chase_scene_vertex_arrays_01_fields_1(final_chase_scene_normals_01_01)},
    {final_chase_scene_vertex_arrays_01_fields_2(final_chase_scene_uvs_02_01)},
    {final_chase_scene_vertex_arrays_01_fields_3(NULL)},
};

GJS_MATERIAL final_chase_scene_mesh_materials_01[10] = {ASSET_final_chase_scene_mesh_materials_01};

GJS_MATERIAL final_chase_scene_mesh_materials_01_01[1] = {
    ASSET_final_chase_scene_mesh_materials_01_01};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 final_chase_scene_display_list_01[32]
    __attribute__((aligned(32))) = {ASSET_final_chase_scene_display_list_01};

Uint8 final_chase_scene_display_list_01_01[96]
    __attribute__((aligned(32))) = {ASSET_final_chase_scene_display_list_01_01};

GJS_MESHSET final_chase_scene_mesh_sets_01_01[2] = {
#include "assets/stg40D/final_chase_scene_mesh_sets_01_01.inc"
    {final_chase_scene_mesh_sets_01_01_fields_0(final_chase_scene_mesh_materials_01,
                                                final_chase_scene_display_list_01)},
    {final_chase_scene_mesh_sets_01_01_fields_1(final_chase_scene_mesh_materials_01_01,
                                                final_chase_scene_display_list_01_01)},
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg40D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(final_chase_scene_vertex_arrays_01, NULL,
                               final_chase_scene_mesh_sets_01_01, NULL)};

NJS_TEXNAME final_chase_scene_texture_descriptors_02_01[2] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_02_01.inc"
    {final_chase_scene_texture_descriptors_02_01_fields_0(
        final_chase_scene_sikake_38_128_texture_name)},
    {final_chase_scene_texture_descriptors_02_01_fields_1(
        final_chase_scene_sikake_39_128_texture_name)},
};

NJS_TEXLIST final_chase_scene_texture_list_02 = {
#include "assets/stg40D/final_chase_scene_texture_list_02.inc"
    final_chase_scene_texture_list_02_fields_0(final_chase_scene_texture_descriptors_02_01)};

Sint16 final_chase_scene_polygons_01[76] = {ASSET_final_chase_scene_polygons_01};

CnkNormalStream8 final_chase_scene_vertices_01_02 = {ASSET_final_chase_scene_vertices_01_02};

NJS_CNK_MODEL final_chase_scene_model_29 = {
#include "assets/stg40D/final_chase_scene_model_29.inc"
    final_chase_scene_model_29_fields_0((Sint32 *)&final_chase_scene_vertices_01_02,
                                        final_chase_scene_polygons_01)};

NJS_TEXNAME final_chase_scene_texture_descriptors_03_01[1] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_03_01.inc"
    {final_chase_scene_texture_descriptors_03_01_fields_0(
        final_chase_scene_sikake_38_128_texture_name)},
};

NJS_TEXLIST final_chase_scene_texture_list_03 = {
#include "assets/stg40D/final_chase_scene_texture_list_03.inc"
    final_chase_scene_texture_list_03_fields_0(final_chase_scene_texture_descriptors_03_01)};

Sint16 final_chase_scene_polygons_02[26] = {ASSET_final_chase_scene_polygons_02};

CnkNormalStream4 final_chase_scene_vertices_02 = {ASSET_final_chase_scene_vertices_02};

NJS_CNK_MODEL final_chase_scene_model_30 = {
#include "assets/stg40D/final_chase_scene_model_30.inc"
    final_chase_scene_model_30_fields_0((Sint32 *)&final_chase_scene_vertices_02,
                                        final_chase_scene_polygons_02)};

NJS_TEXNAME final_chase_scene_texture_descriptors_04_01[1] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_04_01.inc"
    {final_chase_scene_texture_descriptors_04_01_fields_0(
        final_chase_scene_sikake_39_128_texture_name)},
};

NJS_TEXLIST final_chase_scene_texture_list_04 = {
#include "assets/stg40D/final_chase_scene_texture_list_04.inc"
    final_chase_scene_texture_list_04_fields_0(final_chase_scene_texture_descriptors_04_01)};

Sint16 final_chase_scene_polygons_03[26] = {ASSET_final_chase_scene_polygons_03};

CnkNormalStream4 final_chase_scene_vertices_03 = {ASSET_final_chase_scene_vertices_03};

NJS_CNK_MODEL final_chase_scene_model_31 = {
#include "assets/stg40D/final_chase_scene_model_31.inc"
    final_chase_scene_model_31_fields_0((Sint32 *)&final_chase_scene_vertices_03,
                                        final_chase_scene_polygons_03)};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "OBJECT/debris_piece_canonical_types.h"

#include "common/model_render_info.h"

extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST final_chase_scene_texture_list_02;
extern NJS_CNK_MODEL final_chase_scene_model_29;
extern NJS_TEXLIST final_chase_scene_texture_list_03;
extern NJS_CNK_MODEL final_chase_scene_model_30;
extern NJS_TEXLIST final_chase_scene_texture_list_04;
extern NJS_CNK_MODEL final_chase_scene_model_31;

NJS_TEXLIST *FinalChaseContainerModelDisplayCacheTextureListPointers[] = {
#include "assets/stg40D/FinalChaseContainerModelDisplayCacheTextureListPointers.inc"
    FinalChaseContainerModelDisplayCacheTextureListPointers_fields_0(
        &ModelDisplayTextures, &final_chase_scene_texture_list_02,
        &final_chase_scene_texture_list_03, &final_chase_scene_texture_list_04, &chaoKeyTextures),
};

DebrisPiece FinalChaseContainerModelDisplayCacheExplosionPieceTValues[9] = {
#include "assets/stg40D/FinalChaseContainerModelDisplayCacheExplosionPieceTValues.inc"
    FinalChaseContainerModelDisplayCacheExplosionPieceTValues_fields_0(
        &final_chase_scene_texture_list_02, &final_chase_scene_model_29,
        &final_chase_scene_texture_list_02, &final_chase_scene_model_29,
        &final_chase_scene_texture_list_02, &final_chase_scene_model_29,
        &final_chase_scene_texture_list_03, &final_chase_scene_model_30,
        &final_chase_scene_texture_list_02, &final_chase_scene_model_29,
        &final_chase_scene_texture_list_03, &final_chase_scene_model_30,
        &final_chase_scene_texture_list_03, &final_chase_scene_model_30,
        &final_chase_scene_texture_list_02, &final_chase_scene_model_29,
        &final_chase_scene_texture_list_04, &final_chase_scene_model_31)};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg40D/ModelDisplayCache.inc"
    {ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL)},
    {ModelDisplayCache_fields_1(&final_chase_scene_texture_list_02, NULL)},
    {ModelDisplayCache_fields_2(&final_chase_scene_texture_list_03, NULL)},
};

#include "assets/stg40D/falling_reward_box.inc"

#include <samt/core.h>

s32 FinalChaseFallingRewardBoxSignedWordStorage;
