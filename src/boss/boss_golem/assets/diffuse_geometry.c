#include "assets/Boss_GolemD/diffuse_geometry.inc"

char egg_golem_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";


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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char egg_golem_sikake_07_64_label[13];
extern NJS_TEXNAME egg_golem_diffuse_geometry_texture_names[1];
extern NJS_TEXLIST shared_diffuse_geometry_texture_list;
extern Sint16 egg_golem_diffuse_geometry_signed_halfwords[52];
extern CnkDiffuseStream8 egg_golem_diffuse_geometry_vertex_commands;
extern NJS_CNK_MODEL shared_diffuse_geometry_chunk_models;

NJS_TEXNAME egg_golem_diffuse_geometry_texture_names[1] = {
#include "assets/Boss_GolemD/egg_golem_diffuse_geometry_texture_names.inc"
    { egg_golem_diffuse_geometry_texture_names_fields_0(egg_golem_sikake_07_64_label) },
};

NJS_TEXLIST shared_diffuse_geometry_texture_list = {
#include "assets/Boss_GolemD/shared_diffuse_geometry_texture_list.inc"
    shared_diffuse_geometry_texture_list_fields_0(egg_golem_diffuse_geometry_texture_names)
};

Sint16 egg_golem_diffuse_geometry_signed_halfwords[52] = {
ASSET_egg_golem_diffuse_geometry_signed_halfwords
};

CnkDiffuseStream8 egg_golem_diffuse_geometry_vertex_commands = {
ASSET_egg_golem_diffuse_geometry_vertex_commands
};

NJS_CNK_MODEL shared_diffuse_geometry_chunk_models = {
#include "assets/Boss_GolemD/shared_diffuse_geometry_chunk_models.inc"
    shared_diffuse_geometry_chunk_models_fields_0((Sint32*)&egg_golem_diffuse_geometry_vertex_commands, egg_golem_diffuse_geometry_signed_halfwords)
};

#include "assets/Boss_GolemD/uv_program_and_i.inc"
#include "assets/stg00D/uv_program_and_info.inc"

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
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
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
} GolemUvKeyProgram;
extern GolemUvKeyProgram egg_golem_uv_program_and_info_golem_uv_key_program_records;
extern UVCHANGEINFO shared_uv_program_and_info_uv_animation;

GolemUvKeyProgram egg_golem_uv_program_and_info_golem_uv_key_program_records = {
ASSET_egg_golem_uv_program_and_info_golem_uv_key_program_records
};

UVCHANGEINFO shared_uv_program_and_info_uv_animation = {
#include "assets/Boss_GolemD/shared_uv_program_and_info_resource_payload.inc"
    shared_uv_program_and_info_resource_payload_fields_0(NULL, (s16*)&egg_golem_uv_program_and_info_golem_uv_key_program_records, NULL, NULL, NULL)
};

#include "samt/ninja/njtexture.h"

char egg_golem_sikake_06_64_label_4[13] __attribute__((aligned(4))) = "sikake_06_64";

char egg_golem_sikake_08_64_label_3[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME egg_golem_uv_program_and_info_texture_names[2] = {
#include "assets/Boss_GolemD/egg_golem_uv_program_and_info_texture_names.inc"
    { egg_golem_uv_program_and_info_texture_names_fields_0(egg_golem_sikake_06_64_label_4) },
    { egg_golem_uv_program_and_info_texture_names_fields_1(egg_golem_sikake_08_64_label_3) },
};

NJS_TEXLIST shared_uv_program_and_info_texture_list = {
#include "assets/Boss_GolemD/shared_uv_program_and_info_texture_list.inc"
    shared_uv_program_and_info_texture_list_fields_0(egg_golem_uv_program_and_info_texture_names)
};

Sint16 egg_golem_uv_program_and_info_signed_halfwords[238] = {
ASSET_basic_test_mobile_land_models_signed_halfwords_2
};

#include "assets/Boss_GolemD/basic_chunk_geom.inc"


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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern Sint16 egg_golem_uv_program_and_info_signed_halfwords[238];
extern CnkNormalStream28 egg_golem_basic_chunk_geometry_vertex_commands;
extern NJS_CNK_MODEL shared_basic_chunk_geometry_chunk_models;
extern NJS_MATERIAL egg_golem_basic_chunk_geometry_ninja_materials_1[4];
extern Sint16 egg_golem_basic_chunk_geometry_model_1_meshes_1_indices[58];
extern Sint16 egg_golem_basic_chunk_geometry_model_1_meshes_2_indices[6];
extern Sint16 egg_golem_basic_chunk_geometry_model_1_meshes_3_indices[14];
extern Sint16 egg_golem_basic_chunk_geometry_model_1_meshes_4_indices[6];
extern NJS_TEX egg_golem_basic_chunk_geometry_model_1_meshes_1_texcoords[46];
extern NJS_TEX egg_golem_basic_chunk_geometry_model_1_meshes_2_texcoords[4];
extern NJS_TEX egg_golem_basic_chunk_geometry_model_1_meshes_3_texcoords[10];
extern NJS_TEX egg_golem_basic_chunk_geometry_model_1_meshes_4_texcoords[4];
extern NJS_MESHSET_GC24 egg_golem_basic_chunk_geometry_model_1_meshes[4];
extern NJS_POINT3 egg_golem_basic_chunk_geometry_model_1_points[26];
extern NJS_VECTOR egg_golem_basic_chunk_geometry_model_1_normals[26];
extern NJS_MODEL egg_golem_basic_chunk_geometry_model_1;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL egg_golem_basic_chunk_geometry_ninja_materials_2[1];
extern Sint16 egg_golem_basic_chunk_geometry_model_2_meshes_1_indices[16];
extern NJS_TEX egg_golem_basic_chunk_geometry_model_2_meshes_1_texcoords[12];
extern NJS_MESHSET_GC24 egg_golem_basic_chunk_geometry_model_2_meshes[1];
extern NJS_POINT3 egg_golem_basic_chunk_geometry_model_2_points[8];
extern NJS_VECTOR egg_golem_basic_chunk_geometry_model_2_normals[8];
extern NJS_MODEL egg_golem_basic_chunk_geometry_model_2;
extern NJS_MODEL egg_golem_basic_chunk_geometry_model_2;
extern NJS_OBJECT MobileLandChild;

CnkNormalStream28 egg_golem_basic_chunk_geometry_vertex_commands = {
ASSET_egg_golem_basic_chunk_geometry_vertex_commands
};

NJS_CNK_MODEL shared_basic_chunk_geometry_chunk_models = {
#include "assets/Boss_GolemD/shared_basic_chunk_geometry_chunk_models.inc"
    shared_basic_chunk_geometry_chunk_models_fields_0((Sint32*)&egg_golem_basic_chunk_geometry_vertex_commands, egg_golem_uv_program_and_info_signed_halfwords)
};

NJS_MATERIAL egg_golem_basic_chunk_geometry_ninja_materials_1[4] = {
ASSET_egg_golem_basic_chunk_geometry_ninja_materials_1
};

Sint16 egg_golem_basic_chunk_geometry_model_1_meshes_1_indices[58] = {
ASSET_egg_golem_basic_chunk_geometry_model_1_meshes_1_indices
};

Sint16 egg_golem_basic_chunk_geometry_model_1_meshes_2_indices[6] = {
ASSET_egg_golem_basic_chunk_geometry_model_1_meshes_2_indices
};

Sint16 egg_golem_basic_chunk_geometry_model_1_meshes_3_indices[14] = {
ASSET_egg_golem_basic_chunk_geometry_model_1_meshes_3_indices
};

Sint16 egg_golem_basic_chunk_geometry_model_1_meshes_4_indices[6] = {
ASSET_egg_golem_basic_chunk_geometry_model_1_meshes_4_indices
};

NJS_TEX egg_golem_basic_chunk_geometry_model_1_meshes_1_texcoords[46] = {
ASSET_egg_golem_basic_chunk_geometry_model_1_meshes_1_texcoords
};

NJS_TEX egg_golem_basic_chunk_geometry_model_1_meshes_2_texcoords[4] = {
ASSET_egg_golem_basic_chunk_geometry_model_1_meshes_2_texcoords
};

NJS_TEX egg_golem_basic_chunk_geometry_model_1_meshes_3_texcoords[10] = {
ASSET_egg_golem_basic_chunk_geometry_model_1_meshes_3_texcoords
};

NJS_TEX egg_golem_basic_chunk_geometry_model_1_meshes_4_texcoords[4] = {
ASSET_egg_golem_basic_chunk_geometry_model_1_meshes_4_texcoords
};

NJS_MESHSET_GC24 egg_golem_basic_chunk_geometry_model_1_meshes[4] = {
#include "assets/Boss_GolemD/egg_golem_basic_chunk_geometry_model_1_meshes.inc"
    { egg_golem_basic_chunk_geometry_model_1_meshes_fields_0(egg_golem_basic_chunk_geometry_model_1_meshes_1_indices, NULL, NULL, NULL, egg_golem_basic_chunk_geometry_model_1_meshes_1_texcoords) },
    { egg_golem_basic_chunk_geometry_model_1_meshes_fields_1(egg_golem_basic_chunk_geometry_model_1_meshes_2_indices, NULL, NULL, NULL, egg_golem_basic_chunk_geometry_model_1_meshes_2_texcoords) },
    { egg_golem_basic_chunk_geometry_model_1_meshes_fields_2(egg_golem_basic_chunk_geometry_model_1_meshes_3_indices, NULL, NULL, NULL, egg_golem_basic_chunk_geometry_model_1_meshes_3_texcoords) },
    { egg_golem_basic_chunk_geometry_model_1_meshes_fields_3(egg_golem_basic_chunk_geometry_model_1_meshes_4_indices, NULL, NULL, NULL, egg_golem_basic_chunk_geometry_model_1_meshes_4_texcoords) },
};

NJS_POINT3 egg_golem_basic_chunk_geometry_model_1_points[26] = {
ASSET_egg_golem_basic_chunk_geometry_model_1_points
};

NJS_VECTOR egg_golem_basic_chunk_geometry_model_1_normals[26] = {
ASSET_egg_golem_basic_chunk_geometry_model_1_normals
};

NJS_MODEL egg_golem_basic_chunk_geometry_model_1 = {
#include "assets/Boss_GolemD/egg_golem_basic_chunk_geometry_model_1.inc"
    egg_golem_basic_chunk_geometry_model_1_fields_0(egg_golem_basic_chunk_geometry_model_1_points, egg_golem_basic_chunk_geometry_model_1_normals, (NJS_MESHSET*)&egg_golem_basic_chunk_geometry_model_1_meshes, egg_golem_basic_chunk_geometry_ninja_materials_1)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/Boss_GolemD/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&egg_golem_basic_chunk_geometry_model_1, NULL, NULL)
};

NJS_MATERIAL egg_golem_basic_chunk_geometry_ninja_materials_2[1] = {
ASSET_egg_golem_basic_chunk_geometry_ninja_materials_2
};

Sint16 egg_golem_basic_chunk_geometry_model_2_meshes_1_indices[16] = {
ASSET_egg_golem_basic_chunk_geometry_model_2_meshes_1_indices
};

NJS_TEX egg_golem_basic_chunk_geometry_model_2_meshes_1_texcoords[12] = {
ASSET_egg_golem_basic_chunk_geometry_model_2_meshes_1_texcoords
};

NJS_MESHSET_GC24 egg_golem_basic_chunk_geometry_model_2_meshes[1] = {
#include "assets/Boss_GolemD/egg_golem_basic_chunk_geometry_model_2_meshes.inc"
    { egg_golem_basic_chunk_geometry_model_2_meshes_fields_0(egg_golem_basic_chunk_geometry_model_2_meshes_1_indices, NULL, NULL, NULL, egg_golem_basic_chunk_geometry_model_2_meshes_1_texcoords) },
};

NJS_POINT3 egg_golem_basic_chunk_geometry_model_2_points[8] = {
ASSET_egg_golem_basic_chunk_geometry_model_2_points
};

NJS_VECTOR egg_golem_basic_chunk_geometry_model_2_normals[8] = {
ASSET_egg_golem_basic_chunk_geometry_model_2_normals
};

NJS_MODEL egg_golem_basic_chunk_geometry_model_2 = {
#include "assets/Boss_GolemD/egg_golem_basic_chunk_geometry_model_2.inc"
    egg_golem_basic_chunk_geometry_model_2_fields_0(egg_golem_basic_chunk_geometry_model_2_points, egg_golem_basic_chunk_geometry_model_2_normals, (NJS_MESHSET*)&egg_golem_basic_chunk_geometry_model_2_meshes, egg_golem_basic_chunk_geometry_ninja_materials_2)
};

NJS_OBJECT MobileLandChild = {
#include "assets/Boss_GolemD/MobileLandChild.inc"
    MobileLandChild_fields_0(&egg_golem_basic_chunk_geometry_model_2, NULL, NULL)
};
