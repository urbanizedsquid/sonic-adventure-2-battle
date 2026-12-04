#include "assets/stg38D/mobile_land_template.inc"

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
extern CnkNormalStream28 cannons_core_knuckles_scene_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_model_01;
extern NJS_MATERIAL cannons_core_knuckles_scene_materials_01[4];
extern Sint16 cannonscoreknuckles_mobile_land_model_halfwords[58];
extern Sint16 cannonscoreknuckles_mobile_land_model_halfwords_2[6];
extern Sint16 cannonscoreknuckles_mobile_land_model_halfwords_3[14];
extern Sint16 cannonscoreknuckles_mobile_land_model_halfwords_4[6];
extern NJS_TEX cannons_core_knuckles_scene_uvs_01[46];
extern NJS_TEX cannons_core_knuckles_scene_uvs_02[4];
extern NJS_TEX cannons_core_knuckles_scene_uvs_03[10];
extern NJS_TEX cannons_core_knuckles_scene_uvs_04[4];
extern NJS_MESHSET_GC24 cannons_core_knuckles_scene_mesh_sets_01[4];
extern NJS_POINT3 cannons_core_knuckles_scene_positions_01[26];
extern NJS_VECTOR cannons_core_knuckles_scene_normals_01[26];
extern NJS_MODEL cannons_core_knuckles_scene_model_02;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL cannons_core_knuckles_scene_materials_02[1];
extern Sint16 cannons_core_knuckles_scene_mesh_sets_02_polygon_indices[16];
extern NJS_TEX cannons_core_knuckles_scene_uvs_05[12];
extern NJS_MESHSET_GC24 cannons_core_knuckles_scene_mesh_sets_02[1];
extern NJS_POINT3 cannons_core_knuckles_scene_positions_02[8];
extern NJS_VECTOR cannons_core_knuckles_scene_normals_02[8];
extern NJS_MODEL cannons_core_knuckles_scene_model_03;
extern NJS_OBJECT MobileLandChild;

CnkNormalStream28 cannons_core_knuckles_scene_vertices = {
ASSET_cannons_core_knuckles_scene_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_scene_model_01 = {
#include "assets/stg38D/cannons_core_knuckles_scene_model_01.inc"
    cannons_core_knuckles_scene_model_01_fields_0((Sint32*)&cannons_core_knuckles_scene_vertices, (Sint16 *)&cannons_core_knuckles_scene_polygons)
};

NJS_MATERIAL cannons_core_knuckles_scene_materials_01[4] = {
ASSET_cannons_core_knuckles_scene_materials_01
};

Sint16 cannonscoreknuckles_mobile_land_model_halfwords[58] = {
ASSET_lbl_38_data_97434
};

Sint16 cannonscoreknuckles_mobile_land_model_halfwords_2[6] = {
ASSET_lbl_38_data_974A8
};

Sint16 cannonscoreknuckles_mobile_land_model_halfwords_3[14] = {
ASSET_lbl_38_data_974B4
};

Sint16 cannonscoreknuckles_mobile_land_model_halfwords_4[6] = {
ASSET_lbl_38_data_974D0
};

NJS_TEX cannons_core_knuckles_scene_uvs_01[46] = {
ASSET_cannons_core_knuckles_scene_uvs_01
};

NJS_TEX cannons_core_knuckles_scene_uvs_02[4] = {
ASSET_cannons_core_knuckles_scene_uvs_02
};

NJS_TEX cannons_core_knuckles_scene_uvs_03[10] = {
ASSET_cannons_core_knuckles_scene_uvs_03
};

NJS_TEX cannons_core_knuckles_scene_uvs_04[4] = {
ASSET_cannons_core_knuckles_scene_uvs_04
};

NJS_MESHSET_GC24 cannons_core_knuckles_scene_mesh_sets_01[4] = {
#include "assets/stg38D/cannons_core_knuckles_scene_mesh_sets_01.inc"
    { cannons_core_knuckles_scene_mesh_sets_01_fields_0(cannonscoreknuckles_mobile_land_model_halfwords, NULL, NULL, NULL, cannons_core_knuckles_scene_uvs_01) },
    { cannons_core_knuckles_scene_mesh_sets_01_fields_1(cannonscoreknuckles_mobile_land_model_halfwords_2, NULL, NULL, NULL, cannons_core_knuckles_scene_uvs_02) },
    { cannons_core_knuckles_scene_mesh_sets_01_fields_2(cannonscoreknuckles_mobile_land_model_halfwords_3, NULL, NULL, NULL, cannons_core_knuckles_scene_uvs_03) },
    { cannons_core_knuckles_scene_mesh_sets_01_fields_3(cannonscoreknuckles_mobile_land_model_halfwords_4, NULL, NULL, NULL, cannons_core_knuckles_scene_uvs_04) },
};

NJS_POINT3 cannons_core_knuckles_scene_positions_01[26] = {
ASSET_cannons_core_knuckles_scene_positions_01
};

NJS_VECTOR cannons_core_knuckles_scene_normals_01[26] = {
ASSET_cannons_core_knuckles_scene_normals_01
};

NJS_MODEL cannons_core_knuckles_scene_model_02 = {
#include "assets/stg38D/cannons_core_knuckles_scene_model_02.inc"
    cannons_core_knuckles_scene_model_02_fields_0(cannons_core_knuckles_scene_positions_01, cannons_core_knuckles_scene_normals_01, (NJS_MESHSET*)&cannons_core_knuckles_scene_mesh_sets_01, cannons_core_knuckles_scene_materials_01)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg38D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&cannons_core_knuckles_scene_model_02, NULL, NULL)
};

NJS_MATERIAL cannons_core_knuckles_scene_materials_02[1] = {
ASSET_cannons_core_knuckles_scene_materials_02
};

Sint16 cannons_core_knuckles_scene_mesh_sets_02_polygon_indices[16] = {
ASSET_cannons_core_knuckles_scene_mesh_sets_02_polygon_indices
};

NJS_TEX cannons_core_knuckles_scene_uvs_05[12] = {
ASSET_cannons_core_knuckles_scene_uvs_05
};

NJS_MESHSET_GC24 cannons_core_knuckles_scene_mesh_sets_02[1] = {
#include "assets/stg38D/cannons_core_knuckles_scene_mesh_sets_02.inc"
    { cannons_core_knuckles_scene_mesh_sets_02_fields_0(cannons_core_knuckles_scene_mesh_sets_02_polygon_indices, NULL, NULL, NULL, cannons_core_knuckles_scene_uvs_05) },
};

NJS_POINT3 cannons_core_knuckles_scene_positions_02[8] = {
ASSET_cannons_core_knuckles_scene_positions_02
};

NJS_VECTOR cannons_core_knuckles_scene_normals_02[8] = {
ASSET_cannons_core_knuckles_scene_normals_02
};

NJS_MODEL cannons_core_knuckles_scene_model_03 = {
#include "assets/stg38D/cannons_core_knuckles_scene_model_03.inc"
    cannons_core_knuckles_scene_model_03_fields_0(cannons_core_knuckles_scene_positions_02, cannons_core_knuckles_scene_normals_02, (NJS_MESHSET*)&cannons_core_knuckles_scene_mesh_sets_02, cannons_core_knuckles_scene_materials_02)
};

NJS_OBJECT MobileLandChild = {
#include "assets/stg38D/MobileLandChild.inc"
    MobileLandChild_fields_0(&cannons_core_knuckles_scene_model_03, NULL, NULL)
};
