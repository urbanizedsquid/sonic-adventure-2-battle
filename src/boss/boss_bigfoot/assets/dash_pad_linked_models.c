#include "assets/boss_bigfootD/dash_pad_linked_models.inc"

char big_foot_sikake_07_64_label_2[13] __attribute__((aligned(4))) = "sikake_07_64";

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;

size_assert(CnkDiffuseStream8, 140);

extern char big_foot_sikake_07_64_label_2[13];

NJS_TEXNAME big_foot_dash_pad_linked_models_texture_names[1] = {
#include "assets/boss_bigfootD/big_foot_dash_pad_linked_models_texture_names.inc"
    { big_foot_dash_pad_linked_models_texture_names_fields_0(big_foot_sikake_07_64_label_2) },
};

NJS_TEXLIST mobileLandDiffuseTextureList = {
#include "assets/boss_bigfootD/shared_dash_pad_linked_models_texture_lists_copy.inc"
    shared_dash_pad_linked_models_texture_lists_copy_fields_0(big_foot_dash_pad_linked_models_texture_names)
};

Sint16 big_foot_dash_pad_linked_models_signed_halfwords[52] = {
ASSET_big_foot_dash_pad_linked_models_signed_halfwords
};

CnkDiffuseStream8 big_foot_dash_pad_linked_models_vertex_list = {
ASSET_big_foot_dash_pad_linked_models_vertex_list
};

NJS_CNK_MODEL bunchinAnimatedDiffuseModel = {
#include "assets/boss_bigfootD/shared_dash_pad_linked_models_chunk_models_copy.inc"
    shared_dash_pad_linked_models_chunk_models_copy_fields_0((Sint32*)&big_foot_dash_pad_linked_models_vertex_list, big_foot_dash_pad_linked_models_signed_halfwords)
};

#include "assets/boss_bigfootD/dash_pad_mater.inc"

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
} DashPadUvProgram;
size_assert(DashPadUvProgram, 64);

extern DashPadUvProgram big_foot_dash_pad_material_animation_uv_program;
extern UVCHANGEINFO shared_mobile_land_model_uv_animation;

DashPadUvProgram big_foot_dash_pad_material_animation_uv_program = {
ASSET_big_foot_dash_pad_material_animation_uv_program
};

UVCHANGEINFO shared_mobile_land_model_uv_animation = {
#include "assets/boss_bigfootD/shared_mobile_land_model_resource_payload.inc"
    shared_mobile_land_model_resource_payload_fields_0(NULL, (s16*)&big_foot_dash_pad_material_animation_uv_program, NULL, NULL, NULL)
};

#include "OBJECT/chunk_geometry.h"

char big_foot_sikake_06_64_label_3[13] __attribute__((aligned(4))) = "sikake_06_64";
char Sikake0864TextureName[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME big_foot_dash_pad_material_animation_texture_names[2] = {
#include "assets/boss_bigfootD/big_foot_dash_pad_material_animation_texture_names.inc"
    { big_foot_dash_pad_material_animation_texture_names_fields_0(big_foot_sikake_06_64_label_3) },
    { big_foot_dash_pad_material_animation_texture_names_fields_1(Sikake0864TextureName) },
};

NJS_TEXLIST mobileLandStaticAnimationTextureList = {
#include "assets/boss_bigfootD/shared_platform_material_animation_texture_lists_copy.inc"
    shared_platform_material_animation_texture_lists_copy_fields_0(big_foot_dash_pad_material_animation_texture_names)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 big_foot_dash_pad_material_animation_signed_halfwords[238] = {
ASSET_big_foot_dash_pad_material_animation_signed_halfwords
};

#include "assets/boss_bigfootD/mobile_land_ch.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
size_assert(CnkNormalStream28, 684);


extern Sint16 big_foot_dash_pad_material_animation_signed_halfwords[];

CnkNormalStream28 big_foot_mobile_land_child_models_vertex_list = {
ASSET_big_foot_mobile_land_child_models_vertex_list
};

NJS_CNK_MODEL bunchinStaticChunkModel = {
#include "assets/boss_bigfootD/shared_mobile_land_child_models_chunk_models_copy.inc"
    shared_mobile_land_child_models_chunk_models_copy_fields_0((Sint32*)&big_foot_mobile_land_child_models_vertex_list, big_foot_dash_pad_material_animation_signed_halfwords)
};

NJS_MATERIAL big_foot_mobile_land_child_models_materials_1[4] = {
ASSET_big_foot_mobile_land_child_models_materials_1
};

Sint16 big_foot_mobile_land_child_models_model_1_meshes_1_indices[58] = {
ASSET_big_foot_mobile_land_child_models_model_1_meshes_1_indices
};

Sint16 big_foot_mobile_land_child_models_model_1_meshes_2_indices[6] = {
ASSET_big_foot_mobile_land_child_models_model_1_meshes_2_indices
};

Sint16 big_foot_mobile_land_child_models_model_1_meshes_3_indices[14] = {
ASSET_big_foot_mobile_land_child_models_model_1_meshes_3_indices
};

Sint16 big_foot_mobile_land_child_models_model_1_meshes_4_indices[6] = {
ASSET_big_foot_mobile_land_child_models_model_1_meshes_4_indices
};

NJS_TEX big_foot_mobile_land_child_models_textures_1[46] = {
ASSET_big_foot_mobile_land_child_models_textures_1
};

NJS_TEX big_foot_mobile_land_child_models_textures_2[4] = {
ASSET_big_foot_mobile_land_child_models_textures_2
};

NJS_TEX big_foot_mobile_land_child_models_textures_3[10] = {
ASSET_big_foot_mobile_land_child_models_textures_3
};

NJS_TEX big_foot_mobile_land_child_models_textures_4[4] = {
ASSET_big_foot_mobile_land_child_models_textures_4
};

NJS_MESHSET_GC24 big_foot_mobile_land_child_models_model_1_meshes[4] = {
#include "assets/boss_bigfootD/big_foot_mobile_land_child_models_model_1_meshes.inc"
    { big_foot_mobile_land_child_models_model_1_meshes_fields_0(big_foot_mobile_land_child_models_model_1_meshes_1_indices, NULL, NULL, NULL, big_foot_mobile_land_child_models_textures_1) },
    { big_foot_mobile_land_child_models_model_1_meshes_fields_1(big_foot_mobile_land_child_models_model_1_meshes_2_indices, NULL, NULL, NULL, big_foot_mobile_land_child_models_textures_2) },
    { big_foot_mobile_land_child_models_model_1_meshes_fields_2(big_foot_mobile_land_child_models_model_1_meshes_3_indices, NULL, NULL, NULL, big_foot_mobile_land_child_models_textures_3) },
    { big_foot_mobile_land_child_models_model_1_meshes_fields_3(big_foot_mobile_land_child_models_model_1_meshes_4_indices, NULL, NULL, NULL, big_foot_mobile_land_child_models_textures_4) },
};

NJS_POINT3 big_foot_mobile_land_child_models_points_1[26] = {
ASSET_big_foot_mobile_land_child_models_points_1
};

NJS_VECTOR big_foot_mobile_land_child_models_vectors_1[26] = {
ASSET_big_foot_mobile_land_child_models_vectors_1
};

NJS_MODEL big_foot_mobile_land_child_models_model_1 = {
#include "assets/boss_bigfootD/big_foot_mobile_land_child_models_model_1.inc"
    big_foot_mobile_land_child_models_model_1_fields_0(big_foot_mobile_land_child_models_points_1, big_foot_mobile_land_child_models_vectors_1, (NJS_MESHSET*)&big_foot_mobile_land_child_models_model_1_meshes, big_foot_mobile_land_child_models_materials_1)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/boss_bigfootD/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&big_foot_mobile_land_child_models_model_1, NULL, NULL)
};

NJS_MATERIAL big_foot_mobile_land_child_models_materials_2[1] = {
ASSET_big_foot_mobile_land_child_models_materials_2
};

Sint16 big_foot_mobile_land_child_models_model_2_meshes_1_indices[16] = {
ASSET_big_foot_mobile_land_child_models_model_2_meshes_1_indices
};

NJS_TEX big_foot_mobile_land_child_models_textures_5[12] = {
ASSET_big_foot_mobile_land_child_models_textures_5
};

NJS_MESHSET_GC24 big_foot_mobile_land_child_models_model_2_meshes[1] = {
#include "assets/boss_bigfootD/big_foot_mobile_land_child_models_model_2_meshes.inc"
    { big_foot_mobile_land_child_models_model_2_meshes_fields_0(big_foot_mobile_land_child_models_model_2_meshes_1_indices, NULL, NULL, NULL, big_foot_mobile_land_child_models_textures_5) },
};

NJS_POINT3 big_foot_mobile_land_child_models_points_2[8] = {
ASSET_big_foot_mobile_land_child_models_points_2
};

NJS_VECTOR big_foot_mobile_land_child_models_vectors_2[8] = {
ASSET_big_foot_mobile_land_child_models_vectors_2
};

NJS_MODEL big_foot_mobile_land_child_models_model_2 = {
#include "assets/boss_bigfootD/big_foot_mobile_land_child_models_model_2.inc"
    big_foot_mobile_land_child_models_model_2_fields_0(big_foot_mobile_land_child_models_points_2, big_foot_mobile_land_child_models_vectors_2, (NJS_MESHSET*)&big_foot_mobile_land_child_models_model_2_meshes, big_foot_mobile_land_child_models_materials_2)
};

NJS_OBJECT MobileLandChild = {
#include "assets/boss_bigfootD/MobileLandChild.inc"
    MobileLandChild_fields_0(&big_foot_mobile_land_child_models_model_2, NULL, NULL)
};
