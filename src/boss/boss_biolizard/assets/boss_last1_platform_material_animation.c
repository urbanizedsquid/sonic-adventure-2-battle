#include "assets/boss_last1D/boss_last1_platform_material_animation.inc"

char boss_last1_sikake_07_texture_name_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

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
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8)==140)?1:-1];
extern char boss_last1_sikake_07_texture_name_sikake_07_64_name[13];
extern NJS_TEXNAME boss_last1_scene_texture_names_01[1];
extern NJS_TEXLIST mobileLandDiffuseTextureList;
extern Sint16 biolizardDashPadPolygons[52];
extern CnkDiffuseStream8 boss_last1_scene_vertices_01;
extern NJS_CNK_MODEL bunchinAnimatedDiffuseModel;

NJS_TEXNAME boss_last1_scene_texture_names_01[1] = {
#include "assets/boss_last1D/boss_last1_scene_texture_names_01.inc"
    { boss_last1_scene_texture_names_01_fields_0(boss_last1_sikake_07_texture_name_sikake_07_64_name) },
};

NJS_TEXLIST mobileLandDiffuseTextureList = {
#include "assets/boss_last1D/shared_dash_pad_linked_models_texture_lists_copy.inc"
    shared_dash_pad_linked_models_texture_lists_copy_fields_0(boss_last1_scene_texture_names_01)
};

Sint16 biolizardDashPadPolygons[52] = {
ASSET_lbl_86_data_AFF54
};

CnkDiffuseStream8 boss_last1_scene_vertices_01 = {
ASSET_boss_last1_scene_vertices_01
};

NJS_CNK_MODEL bunchinAnimatedDiffuseModel = {
#include "assets/boss_last1D/shared_dash_pad_linked_models_chunk_models_copy.inc"
    shared_dash_pad_linked_models_chunk_models_copy_fields_0((Sint32*)&boss_last1_scene_vertices_01, biolizardDashPadPolygons)
};

#include "assets/boss_last1D/platform_materia.inc"

#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/uvcng.h>

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip4 strip1;
    UVStrip4 strip2;
} PlatformUvProgram;
size_assert(PlatformUvProgram, 64);
size_assert(UVCHANGEINFO, 36);

extern PlatformUvProgram boss_last1_platform_material_animation_platform_uv_program;
extern UVCHANGEINFO shared_mobile_land_model_uv_animation;

PlatformUvProgram boss_last1_platform_material_animation_platform_uv_program = {
ASSET_boss_last1_platform_material_animation_platform_uv_program
};

UVCHANGEINFO shared_mobile_land_model_uv_animation = {
#include "assets/boss_last1D/shared_mobile_land_model_resource_payload.inc"
    shared_mobile_land_model_resource_payload_fields_0(NULL, (s16*)&boss_last1_platform_material_animation_platform_uv_program, NULL, NULL, NULL)
};

#include "OBJECT/chunk_geometry.h"

char boss_last1_platform_material_animation_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";
char boss_last1_platform_material_animation_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME boss_last1_platform_material_animation_texture_names[2] = {
#include "assets/boss_last1D/boss_last1_platform_material_animation_texture_names.inc"
    { boss_last1_platform_material_animation_texture_names_fields_0(boss_last1_platform_material_animation_sikake_06_64_name) },
    { boss_last1_platform_material_animation_texture_names_fields_1(boss_last1_platform_material_animation_sikake_08_64_name) },
};

NJS_TEXLIST mobileLandStaticAnimationTextureList = {
#include "assets/boss_last1D/shared_platform_material_animation_texture_lists_copy.inc"
    shared_platform_material_animation_texture_lists_copy_fields_0(boss_last1_platform_material_animation_texture_names)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 biolizardMobileLandChildPolygons[238] = {
ASSET_lbl_86_data_B0104
};

#include "assets/boss_last1D/boss_last1_platform_material_animation_vertex_streams.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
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
extern Sint16 biolizardMobileLandChildPolygons[238];
extern CnkNormalStream28 boss_last1_scene_vertices_02;
extern NJS_CNK_MODEL bunchinStaticChunkModel;
extern NJS_MATERIAL boss_last1_scene_17_materials[4];
extern Sint16 boss_last1_scene_model_02_face_indices_01[58];
extern Sint16 boss_last1_scene_model_02_face_indices_02[6];
extern Sint16 boss_last1_scene_model_02_face_indices_03[14];
extern Sint16 boss_last1_scene_model_02_face_indices_04[6];
extern NJS_TEX boss_last1_scene_uvs_01[46];
extern NJS_TEX boss_last1_scene_uvs_02[4];
extern NJS_TEX boss_last1_scene_uvs_03[10];
extern NJS_TEX boss_last1_scene_uvs_04[4];
extern NJS_MESHSET_GC24 boss_last1_scene_model_02_mesh_sets[4];
extern NJS_POINT3 boss_last1_scene_model_02_positions[26];
extern NJS_VECTOR boss_last1_scene_model_02_normals[26];
extern NJS_MODEL boss_last1_scene_model_02;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL boss_last1_scene_18_materials[1];
extern Sint16 boss_last1_scene_model_03_mesh_sets_polygon_indices[16];
extern NJS_TEX boss_last1_scene_uvs_05[12];
extern NJS_MESHSET_GC24 boss_last1_scene_model_03_mesh_sets[1];
extern NJS_POINT3 boss_last1_scene_model_03_positions[8];
extern NJS_VECTOR boss_last1_scene_model_03_normals[8];
extern NJS_MODEL boss_last1_scene_model_03;

CnkNormalStream28 boss_last1_scene_vertices_02 = {
ASSET_boss_last1_scene_vertices_02
};

NJS_CNK_MODEL bunchinStaticChunkModel = {
#include "assets/boss_last1D/shared_mobile_land_child_models_chunk_models_copy.inc"
    shared_mobile_land_child_models_chunk_models_copy_fields_0((Sint32*)&boss_last1_scene_vertices_02, biolizardMobileLandChildPolygons)
};

NJS_MATERIAL boss_last1_scene_17_materials[4] = {
ASSET_boss_last1_scene_17_materials
};

Sint16 boss_last1_scene_model_02_face_indices_01[58] = {
ASSET_lbl_86_data_B05F4
};

Sint16 boss_last1_scene_model_02_face_indices_02[6] = {
ASSET_lbl_86_data_B0668
};

Sint16 boss_last1_scene_model_02_face_indices_03[14] = {
ASSET_lbl_86_data_B0674
};

Sint16 boss_last1_scene_model_02_face_indices_04[6] = {
ASSET_lbl_86_data_B0690
};

NJS_TEX boss_last1_scene_uvs_01[46] = {
ASSET_boss_last1_scene_uvs_01
};

NJS_TEX boss_last1_scene_uvs_02[4] = {
ASSET_boss_last1_scene_uvs_02
};

NJS_TEX boss_last1_scene_uvs_03[10] = {
ASSET_boss_last1_scene_uvs_03
};

NJS_TEX boss_last1_scene_uvs_04[4] = {
ASSET_boss_last1_scene_uvs_04
};

NJS_MESHSET_GC24 boss_last1_scene_model_02_mesh_sets[4] = {
#include "assets/boss_last1D/boss_last1_scene_model_02_mesh_sets.inc"
    { boss_last1_scene_model_02_mesh_sets_fields_0(boss_last1_scene_model_02_face_indices_01, NULL, NULL, NULL, boss_last1_scene_uvs_01) },
    { boss_last1_scene_model_02_mesh_sets_fields_1(boss_last1_scene_model_02_face_indices_02, NULL, NULL, NULL, boss_last1_scene_uvs_02) },
    { boss_last1_scene_model_02_mesh_sets_fields_2(boss_last1_scene_model_02_face_indices_03, NULL, NULL, NULL, boss_last1_scene_uvs_03) },
    { boss_last1_scene_model_02_mesh_sets_fields_3(boss_last1_scene_model_02_face_indices_04, NULL, NULL, NULL, boss_last1_scene_uvs_04) },
};

NJS_POINT3 boss_last1_scene_model_02_positions[26] = {
ASSET_boss_last1_scene_model_02_positions
};

NJS_VECTOR boss_last1_scene_model_02_normals[26] = {
ASSET_boss_last1_scene_model_02_normals
};

NJS_MODEL boss_last1_scene_model_02 = {
#include "assets/boss_last1D/boss_last1_scene_model_02.inc"
    boss_last1_scene_model_02_fields_0(boss_last1_scene_model_02_positions, boss_last1_scene_model_02_normals, (NJS_MESHSET*)&boss_last1_scene_model_02_mesh_sets, boss_last1_scene_17_materials)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/boss_last1D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&boss_last1_scene_model_02, NULL, NULL)
};

NJS_MATERIAL boss_last1_scene_18_materials[1] = {
ASSET_boss_last1_scene_18_materials
};

Sint16 boss_last1_scene_model_03_mesh_sets_polygon_indices[16] = {
ASSET_boss_last1_scene_model_03_mesh_sets_polygon_indices
};

NJS_TEX boss_last1_scene_uvs_05[12] = {
ASSET_boss_last1_scene_uvs_05
};

NJS_MESHSET_GC24 boss_last1_scene_model_03_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_scene_model_03_mesh_sets.inc"
    { boss_last1_scene_model_03_mesh_sets_fields_0(boss_last1_scene_model_03_mesh_sets_polygon_indices, NULL, NULL, NULL, boss_last1_scene_uvs_05) },
};

NJS_POINT3 boss_last1_scene_model_03_positions[8] = {
ASSET_boss_last1_scene_model_03_positions
};

NJS_VECTOR boss_last1_scene_model_03_normals[8] = {
ASSET_boss_last1_scene_model_03_normals
};

NJS_MODEL boss_last1_scene_model_03 = {
#include "assets/boss_last1D/boss_last1_scene_model_03.inc"
    boss_last1_scene_model_03_fields_0(boss_last1_scene_model_03_positions, boss_last1_scene_model_03_normals, (NJS_MESHSET*)&boss_last1_scene_model_03_mesh_sets, boss_last1_scene_18_materials)
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    NJS_CNK_MODEL model;
    NJS_CNK_OBJECT object;
} CnkModelObjectAsset;
typedef char VerifyCompoundModelObject[sizeof(CnkModelObjectAsset)==80?1:-1];
extern NJS_OBJECT MobileLandChild;

NJS_OBJECT MobileLandChild = {
#include "assets/boss_last1D/MobileLandChild.inc"
    MobileLandChild_fields_0(&boss_last1_scene_model_03, NULL, NULL)
};
