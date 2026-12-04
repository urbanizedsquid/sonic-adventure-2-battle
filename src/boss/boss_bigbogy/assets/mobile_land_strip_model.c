char king_boom_boo_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";


#include "assets/Boss_GolemED/chunk_strip_model.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8)==140)?1:-1];
extern char king_boom_boo_sikake_07_64_label[13];
extern NJS_TEXNAME king_boom_boo_chunk_strip_model_texture_names[1];
extern NJS_TEXLIST mobileLandDiffuseTextureList;
extern Sint16 king_boom_boo_mobile_land_strip_model_resource_payload[52];
extern CnkDiffuseStream8 king_boom_boo_chunk_strip_model_vertex_commands;
extern NJS_CNK_MODEL bunchinAnimatedDiffuseModel;

NJS_TEXNAME king_boom_boo_chunk_strip_model_texture_names[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_chunk_strip_model_texture_names.inc"
    { egg_golem_eggman_chunk_strip_model_texture_names_fields_0(king_boom_boo_sikake_07_64_label) },
};

NJS_TEXLIST mobileLandDiffuseTextureList = {
#include "assets/Boss_GolemED/shared_dash_pad_linked_models_texture_lists_copy.inc"
    shared_dash_pad_linked_models_texture_lists_copy_fields_0(king_boom_boo_chunk_strip_model_texture_names)
};

Sint16 king_boom_boo_mobile_land_strip_model_resource_payload[52] = {
ASSET_egg_golem_eggman_chunk_strip_model_signed_halfwords
};

CnkDiffuseStream8 king_boom_boo_chunk_strip_model_vertex_commands = {
ASSET_egg_golem_eggman_chunk_strip_model_vertex_commands
};

NJS_CNK_MODEL bunchinAnimatedDiffuseModel = {
#include "assets/Boss_GolemED/shared_dash_pad_linked_models_chunk_models_copy.inc"
    shared_dash_pad_linked_models_chunk_models_copy_fields_0((Sint32*)&king_boom_boo_chunk_strip_model_vertex_commands, king_boom_boo_mobile_land_strip_model_resource_payload)
};





#include "assets/stg10D/shared_scenery_texture_and_model_resources_signed.inc"
#include "assets/stg10D/mobile_land_model.inc"

/* Keep the Stage11 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[4];
} ModelAnimationUvStrip;
size_assert(ModelAnimationUvStrip, 20);

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    ModelAnimationUvStrip strips[3];
} ModelAnimationUvProgram;
size_assert(ModelAnimationUvProgram, 64);

ModelAnimationUvProgram king_boom_boo_mobile_land_animation_resource_payload_1 = {
ASSET_metal_harbor_mobile_land_model_uv_program
};

ChunkMaterialAnimationGC shared_mobile_land_model_uv_animation = {
#include "assets/stg10D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (const ChunkAnimationKeys *)&king_boom_boo_mobile_land_animation_resource_payload_1, NULL, NULL, NULL)
};

char king_boom_boo_sikake_06_64_label[13] __attribute__((aligned(4))) = "sikake_06_64";
char king_boom_boo_sikake_08_64_label[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME king_boom_boo_mobile_land_animation_resource_payload_2[2] = {
#include "assets/stg10D/metal_harbor_mobile_land_model_texture_names.inc"
    { metal_harbor_mobile_land_model_texture_names_fields_0(king_boom_boo_sikake_06_64_label) },
    { metal_harbor_mobile_land_model_texture_names_fields_1(king_boom_boo_sikake_08_64_label) },
};

NJS_TEXLIST mobileLandStaticAnimationTextureList = {
#include "assets/stg10D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(king_boom_boo_mobile_land_animation_resource_payload_2)
};

Sint16 king_boom_boo_mobile_land_animation_resource_payload_3[238] __attribute__((aligned(4))) = {
ASSET_shared_scenery_texture_and_model_resources_signed_halfwords
};


#include "assets/Boss_GolemED/mobile_land.inc"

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
extern Sint16 king_boom_boo_mobile_land_animation_resource_payload_3[238];
extern CnkNormalStream28 king_boom_boo_mobile_land_models_resource_payload_1;
extern NJS_CNK_MODEL bunchinStaticChunkModel;
extern NJS_MATERIAL king_boom_boo_mobile_land_models_resource_payload_2[4];
extern Sint16 king_boom_boo_mobile_land_models_resource_payload_3[58];
extern Sint16 king_boom_boo_mobile_land_models_resource_payload_4[6];
extern Sint16 king_boom_boo_mobile_land_models_resource_payload_5[14];
extern Sint16 king_boom_boo_mobile_land_models_resource_payload_6[6];
extern NJS_TEX king_boom_boo_mobile_land_models_resource_payload_7[46];
extern NJS_TEX king_boom_boo_mobile_land_models_resource_payload_8[4];
extern NJS_TEX king_boom_boo_mobile_land_models_resource_payload_9[10];
extern NJS_TEX king_boom_boo_mobile_land_models_resource_payload_10[4];
extern NJS_MESHSET_GC24 king_boom_boo_mobile_land_models_resource_payload_11[4];
extern NJS_POINT3 king_boom_boo_mobile_land_models_resource_payload_12[26];
extern NJS_VECTOR king_boom_boo_mobile_land_models_resource_payload_13[26];
extern NJS_MODEL king_boom_boo_mobile_land_models_resource_payload_14;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL king_boom_boo_mobile_land_models_resource_payload_15[1];
extern Sint16 king_boom_boo_mobile_land_models_resource_payload_16[16];
extern NJS_TEX king_boom_boo_mobile_land_models_resource_payload_17[12];
extern NJS_MESHSET_GC24 king_boom_boo_mobile_land_models_resource_payload_18[1];
extern NJS_POINT3 king_boom_boo_mobile_land_models_resource_payload_19[8];
extern NJS_VECTOR king_boom_boo_mobile_land_models_resource_payload_20[8];
extern NJS_MODEL king_boom_boo_mobile_land_models_resource_payload_21;

CnkNormalStream28 king_boom_boo_mobile_land_models_resource_payload_1 = {
ASSET_shared_mobile_land_models_cnk_normal_stream28_records
};

NJS_CNK_MODEL bunchinStaticChunkModel = {
#include "assets/Boss_GolemED/shared_mobile_land_child_models_chunk_models_copy.inc"
    shared_mobile_land_child_models_chunk_models_copy_fields_0((Sint32*)&king_boom_boo_mobile_land_models_resource_payload_1, king_boom_boo_mobile_land_animation_resource_payload_3)
};

NJS_MATERIAL king_boom_boo_mobile_land_models_resource_payload_2[4] = {
ASSET_shared_mobile_land_models_ninja_materials_1_storage
};

Sint16 king_boom_boo_mobile_land_models_resource_payload_3[58] = {
ASSET_shared_mobile_land_models_signed_halfwords_1
};

Sint16 king_boom_boo_mobile_land_models_resource_payload_4[6] = {
ASSET_shared_mobile_land_models_signed_halfwords_2
};

Sint16 king_boom_boo_mobile_land_models_resource_payload_5[14] = {
ASSET_shared_mobile_land_models_signed_halfwords_3
};

Sint16 king_boom_boo_mobile_land_models_resource_payload_6[6] = {
ASSET_shared_mobile_land_models_signed_halfwords_4
};

NJS_TEX king_boom_boo_mobile_land_models_resource_payload_7[46] = {
ASSET_shared_mobile_land_models_texture_coords_1
};

NJS_TEX king_boom_boo_mobile_land_models_resource_payload_8[4] = {
ASSET_shared_mobile_land_models_texture_coords_2
};

NJS_TEX king_boom_boo_mobile_land_models_resource_payload_9[10] = {
ASSET_shared_mobile_land_models_texture_coords_3
};

NJS_TEX king_boom_boo_mobile_land_models_resource_payload_10[4] = {
ASSET_shared_mobile_land_models_texture_coords_4
};

NJS_MESHSET_GC24 king_boom_boo_mobile_land_models_resource_payload_11[4] = {
#include "assets/Boss_GolemED/shared_mobile_land_models_mesh_sets_1_storage.inc"
    { shared_mobile_land_models_mesh_sets_1_storage_fields_0(king_boom_boo_mobile_land_models_resource_payload_3, NULL, NULL, NULL, king_boom_boo_mobile_land_models_resource_payload_7) },
    { shared_mobile_land_models_mesh_sets_1_storage_fields_1(king_boom_boo_mobile_land_models_resource_payload_4, NULL, NULL, NULL, king_boom_boo_mobile_land_models_resource_payload_8) },
    { shared_mobile_land_models_mesh_sets_1_storage_fields_2(king_boom_boo_mobile_land_models_resource_payload_5, NULL, NULL, NULL, king_boom_boo_mobile_land_models_resource_payload_9) },
    { shared_mobile_land_models_mesh_sets_1_storage_fields_3(king_boom_boo_mobile_land_models_resource_payload_6, NULL, NULL, NULL, king_boom_boo_mobile_land_models_resource_payload_10) },
};

NJS_POINT3 king_boom_boo_mobile_land_models_resource_payload_12[26] = {
ASSET_shared_mobile_land_models_points_1_storage
};

NJS_VECTOR king_boom_boo_mobile_land_models_resource_payload_13[26] = {
ASSET_shared_mobile_land_models_vectors_1_storage
};

NJS_MODEL king_boom_boo_mobile_land_models_resource_payload_14 = {
#include "assets/Boss_GolemED/shared_mobile_land_models_models_1.inc"
    shared_mobile_land_models_models_1_fields_0(king_boom_boo_mobile_land_models_resource_payload_12, king_boom_boo_mobile_land_models_resource_payload_13, (NJS_MESHSET*)&king_boom_boo_mobile_land_models_resource_payload_11, king_boom_boo_mobile_land_models_resource_payload_2)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/Boss_GolemED/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&king_boom_boo_mobile_land_models_resource_payload_14, NULL, NULL)
};

NJS_MATERIAL king_boom_boo_mobile_land_models_resource_payload_15[1] = {
ASSET_shared_mobile_land_models_ninja_materials_2_storage
};

Sint16 king_boom_boo_mobile_land_models_resource_payload_16[16] = {
ASSET_shared_mobile_land_models_signed_halfwords_5
};

NJS_TEX king_boom_boo_mobile_land_models_resource_payload_17[12] = {
ASSET_shared_mobile_land_models_texture_coords_5
};

NJS_MESHSET_GC24 king_boom_boo_mobile_land_models_resource_payload_18[1] = {
#include "assets/Boss_GolemED/shared_mobile_land_models_mesh_sets_2_storage.inc"
    { shared_mobile_land_models_mesh_sets_2_storage_fields_0(king_boom_boo_mobile_land_models_resource_payload_16, NULL, NULL, NULL, king_boom_boo_mobile_land_models_resource_payload_17) },
};

NJS_POINT3 king_boom_boo_mobile_land_models_resource_payload_19[8] = {
ASSET_shared_mobile_land_models_points_2_storage
};

NJS_VECTOR king_boom_boo_mobile_land_models_resource_payload_20[8] = {
ASSET_shared_mobile_land_models_vectors_2_storage
};

NJS_MODEL king_boom_boo_mobile_land_models_resource_payload_21 = {
#include "assets/Boss_GolemED/shared_mobile_land_models_models_2.inc"
    shared_mobile_land_models_models_2_fields_0(king_boom_boo_mobile_land_models_resource_payload_19, king_boom_boo_mobile_land_models_resource_payload_20, (NJS_MESHSET*)&king_boom_boo_mobile_land_models_resource_payload_18, king_boom_boo_mobile_land_models_resource_payload_15)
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
#include "assets/Boss_GolemED/MobileLandChild.inc"
    MobileLandChild_fields_0(&king_boom_boo_mobile_land_models_resource_payload_21, NULL, NULL)
};
