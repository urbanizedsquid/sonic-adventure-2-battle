#include "src/OBJECT/shared/assets/platform/land/mobile_land_materials.inc"

#include "assets/stg30D/mobile_land_models.inc"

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
#include "OBJECT/chunk_geometry.h"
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
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28)==684)?1:-1];
extern CnkNormalStream28 final_rush_mobile_land_models_vertices;
extern NJS_CNK_MODEL ModelAnimationStaticModel;
extern NJS_MATERIAL final_rush_mobile_land_models_materials_01[4];
extern Sint16 final_rush_diffuse_model_halfwords[58];
extern Sint16 final_rush_diffuse_model_halfwords_2[6];
extern Sint16 final_rush_diffuse_model_halfwords_3[14];
extern Sint16 final_rush_diffuse_model_halfwords_4[6];
extern NJS_TEX final_rush_mobile_land_models_uvs_01[46];
extern NJS_TEX final_rush_mobile_land_models_uvs_02[4];
extern NJS_TEX final_rush_mobile_land_models_uvs_03[10];
extern NJS_TEX final_rush_mobile_land_models_uvs_04[4];
extern NJS_MESHSET_GC24 final_rush_mobile_land_models_mesh_sets_01[4];
extern NJS_POINT3 final_rush_mobile_land_models_positions_01[26];
extern NJS_VECTOR final_rush_mobile_land_models_normals_01[26];
extern NJS_MODEL final_rush_mobile_land_models_model_01;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL final_rush_mobile_land_models_materials_02[1];
extern Sint16 final_rush_mobile_land_models_mesh_sets_02_polygon_indices[16];
extern NJS_TEX final_rush_mobile_land_models_uvs_05[12];
extern NJS_MESHSET_GC24 final_rush_mobile_land_models_mesh_sets_02[1];
extern NJS_POINT3 final_rush_mobile_land_models_positions_02[8];
extern NJS_VECTOR final_rush_mobile_land_models_normals_02[8];
extern NJS_MODEL final_rush_mobile_land_models_model_02;

CnkNormalStream28 final_rush_mobile_land_models_vertices = {
ASSET_final_rush_mobile_land_models_vertices
};

NJS_CNK_MODEL ModelAnimationStaticModel = {
#include "assets/stg30D/ModelAnimationStaticModel.inc"
    ModelAnimationStaticModel_fields_0((Sint32*)&final_rush_mobile_land_models_vertices, (Sint16 *)&final_rush_model_animation_static_model_polygon_stream)
};

NJS_MATERIAL final_rush_mobile_land_models_materials_01[4] = {
ASSET_final_rush_mobile_land_models_materials_01
};

Sint16 final_rush_diffuse_model_halfwords[58] = {
ASSET_lbl_30_data_C0CD4
};

Sint16 final_rush_diffuse_model_halfwords_2[6] = {
ASSET_lbl_30_data_C0D48
};

Sint16 final_rush_diffuse_model_halfwords_3[14] = {
ASSET_lbl_30_data_C0D54
};

Sint16 final_rush_diffuse_model_halfwords_4[6] = {
ASSET_lbl_30_data_C0D70
};

NJS_TEX final_rush_mobile_land_models_uvs_01[46] = {
ASSET_final_rush_mobile_land_models_uvs_01
};

NJS_TEX final_rush_mobile_land_models_uvs_02[4] = {
ASSET_final_rush_mobile_land_models_uvs_02
};

NJS_TEX final_rush_mobile_land_models_uvs_03[10] = {
ASSET_final_rush_mobile_land_models_uvs_03
};

NJS_TEX final_rush_mobile_land_models_uvs_04[4] = {
ASSET_final_rush_mobile_land_models_uvs_04
};

NJS_MESHSET_GC24 final_rush_mobile_land_models_mesh_sets_01[4] = {
#include "assets/stg30D/final_rush_mobile_land_models_mesh_sets_01.inc"
    { final_rush_mobile_land_models_mesh_sets_01_fields_0(final_rush_diffuse_model_halfwords, NULL, NULL, NULL, final_rush_mobile_land_models_uvs_01) },
    { final_rush_mobile_land_models_mesh_sets_01_fields_1(final_rush_diffuse_model_halfwords_2, NULL, NULL, NULL, final_rush_mobile_land_models_uvs_02) },
    { final_rush_mobile_land_models_mesh_sets_01_fields_2(final_rush_diffuse_model_halfwords_3, NULL, NULL, NULL, final_rush_mobile_land_models_uvs_03) },
    { final_rush_mobile_land_models_mesh_sets_01_fields_3(final_rush_diffuse_model_halfwords_4, NULL, NULL, NULL, final_rush_mobile_land_models_uvs_04) },
};

NJS_POINT3 final_rush_mobile_land_models_positions_01[26] = {
ASSET_final_rush_mobile_land_models_positions_01
};

NJS_VECTOR final_rush_mobile_land_models_normals_01[26] = {
ASSET_final_rush_mobile_land_models_normals_01
};

NJS_MODEL final_rush_mobile_land_models_model_01 = {
#include "assets/stg30D/final_rush_mobile_land_models_model_01.inc"
    final_rush_mobile_land_models_model_01_fields_0(final_rush_mobile_land_models_positions_01, final_rush_mobile_land_models_normals_01, (NJS_MESHSET*)&final_rush_mobile_land_models_mesh_sets_01, final_rush_mobile_land_models_materials_01)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg30D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&final_rush_mobile_land_models_model_01, NULL, NULL)
};

NJS_MATERIAL final_rush_mobile_land_models_materials_02[1] = {
ASSET_final_rush_mobile_land_models_materials_02
};

Sint16 final_rush_mobile_land_models_mesh_sets_02_polygon_indices[16] = {
ASSET_final_rush_mobile_land_models_mesh_sets_02_polygon_indices
};

NJS_TEX final_rush_mobile_land_models_uvs_05[12] = {
ASSET_final_rush_mobile_land_models_uvs_05
};

NJS_MESHSET_GC24 final_rush_mobile_land_models_mesh_sets_02[1] = {
#include "assets/stg30D/final_rush_mobile_land_models_mesh_sets_02.inc"
    { final_rush_mobile_land_models_mesh_sets_02_fields_0(final_rush_mobile_land_models_mesh_sets_02_polygon_indices, NULL, NULL, NULL, final_rush_mobile_land_models_uvs_05) },
};

NJS_POINT3 final_rush_mobile_land_models_positions_02[8] = {
ASSET_final_rush_mobile_land_models_positions_02
};

NJS_VECTOR final_rush_mobile_land_models_normals_02[8] = {
ASSET_final_rush_mobile_land_models_normals_02
};

NJS_MODEL final_rush_mobile_land_models_model_02 = {
#include "assets/stg30D/final_rush_mobile_land_models_model_02.inc"
    final_rush_mobile_land_models_model_02_fields_0(final_rush_mobile_land_models_positions_02, final_rush_mobile_land_models_normals_02, (NJS_MESHSET*)&final_rush_mobile_land_models_mesh_sets_02, final_rush_mobile_land_models_materials_02)
};

extern NJS_MODEL final_rush_mobile_land_models_model_02;
extern NJS_OBJECT MobileLandChild;

NJS_OBJECT MobileLandChild = {
#include "assets/stg30D/MobileLandChild.inc"
    MobileLandChild_fields_0(&final_rush_mobile_land_models_model_02, NULL, NULL)
};
