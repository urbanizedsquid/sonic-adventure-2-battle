#include "assets/stg44D/mad_space_scene_miu128_meh004_texture.inc"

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
#include <OBJECT/chunk_geometry.h>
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
extern char mad_space_scene_miu128_meh004_texture_name_03[14];
extern char mad_space_scene_miu128_meh010_texture_name_02[14];
extern NJS_TEXNAME mad_space_scene_texture_names_16_01[2];
extern NJS_TEXLIST PlanterTextures;
extern NJS_POINT3 mad_space_scene_positions_66[33];
extern Uint32 mad_space_scene_colors_01_41[33];
extern NJS_TEX mad_space_scene_uvs_02_41[52];
extern GJS_ARRAY mad_space_scene_vertex_components_41[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_45[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_35[1];
extern Uint8 mad_space_scene_display_list_45[128];
extern Uint8 mad_space_scene_display_list_01_35[96];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_39[2];
extern GJS_MODEL mad_space_scene_231_model;
extern GJS_OBJECT mad_space_scene_object_231;
extern GJS_OBJECT PlanterObject;

char mad_space_scene_miu128_meh004_texture_name_03[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_scene_miu128_meh010_texture_name_02[14] __attribute__((aligned(4))) = "miu128_meh010";

NJS_TEXNAME mad_space_scene_texture_names_16_01[2] = {
#include "assets/stg44D/mad_space_scene_texture_names_16_01.inc"
    { mad_space_scene_texture_names_16_01_fields_0(mad_space_scene_miu128_meh004_texture_name_03) },
    { mad_space_scene_texture_names_16_01_fields_1(mad_space_scene_miu128_meh010_texture_name_02) },
};

NJS_TEXLIST PlanterTextures = {
#include "assets/stg44D/PlanterTextures.inc"
    PlanterTextures_fields_0(mad_space_scene_texture_names_16_01)
};

NJS_POINT3 mad_space_scene_positions_66[33] = {
ASSET_mad_space_scene_positions_66
};

Uint32 mad_space_scene_colors_01_41[33] = {
ASSET_mad_space_scene_colors_01_41
};

NJS_TEX mad_space_scene_uvs_02_41[52] = {
ASSET_mad_space_scene_uvs_02_41
};

GJS_ARRAY mad_space_scene_vertex_components_41[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_41.inc"
    { mad_space_scene_vertex_components_41_fields_0(mad_space_scene_positions_66) },
    { mad_space_scene_vertex_components_41_fields_1(mad_space_scene_colors_01_41) },
    { mad_space_scene_vertex_components_41_fields_2(mad_space_scene_uvs_02_41) },
    { mad_space_scene_vertex_components_41_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_45[10] = {
ASSET_mad_space_scene_mesh_materials_45
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_35[1] = {
ASSET_mad_space_scene_mesh_materials_01_35
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_display_list_45[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_45
};

Uint8 mad_space_scene_display_list_01_35[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_35
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_39[2] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_39.inc"
    { mad_space_scene_opaque_mesh_sets_39_fields_0(mad_space_scene_mesh_materials_45, mad_space_scene_display_list_45) },
    { mad_space_scene_opaque_mesh_sets_39_fields_1(mad_space_scene_mesh_materials_01_35, mad_space_scene_display_list_01_35) },
};

GJS_MODEL mad_space_scene_231_model = {
#include "assets/stg44D/mad_space_scene_231_model.inc"
    mad_space_scene_231_model_fields_0(mad_space_scene_vertex_components_41, NULL, mad_space_scene_opaque_mesh_sets_39, NULL)
};

GJS_OBJECT mad_space_scene_object_231 = {
#include "assets/stg44D/mad_space_scene_object_231.inc"
    mad_space_scene_object_231_fields_0(&mad_space_scene_231_model, NULL, NULL)
};

GJS_OBJECT PlanterObject = {
#include "assets/stg44D/PlanterObject.inc"
    PlanterObject_fields_0(NULL, &mad_space_scene_object_231, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/texture.h"

extern NJS_TEXLIST PlanterTextures;

NJS_TEXLIST * mad_space_scene_texture_list_table_08_01[2] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_08_01.inc"
    mad_space_scene_texture_list_table_08_01_fields_0(&PlanterTextures),
};
