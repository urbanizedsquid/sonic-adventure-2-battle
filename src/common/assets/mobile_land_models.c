#include "assets/stg03D/mobile_land_models.inc"
#include "assets/stg35D/mobile_land_models.inc"
#include "assets/stg44D/mobile_land_models.inc"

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
    Uint16 opaqueHalfwordBeforeEntries;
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
    Uint32 opaqueWordBeforeTextures;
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern Sint16 cannons_core_eggman_mobile_land_static_chunk_model_polygon_stream[238];
extern CnkNormalStream28 shared_mobile_land_models_vertex_commands;
extern NJS_CNK_MODEL mobile_land_static_chunk_model;
extern NJS_MATERIAL shared_mobile_land_models_ninja_materials_1[4];
extern Sint16 shared_mobile_land_models_indices_1[58];
extern Sint16 shared_mobile_land_models_indices_2[6];
extern Sint16 shared_mobile_land_models_indices_3[14];
extern Sint16 shared_mobile_land_models_indices_4[6];
extern NJS_TEX shared_mobile_land_models_texcoords_1[46];
extern NJS_TEX shared_mobile_land_models_texcoords_2[4];
extern NJS_TEX shared_mobile_land_models_texcoords_3[10];
extern NJS_TEX shared_mobile_land_models_texcoords_4[4];
extern NJS_MESHSET_GC24 shared_mobile_land_models_mesh_sets_1[4];
extern NJS_POINT3 shared_mobile_land_models_points_1[26];
extern NJS_VECTOR shared_mobile_land_models_vectors_1[26];
extern NJS_MODEL shared_mobile_land_models_ninja_models_1;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL shared_mobile_land_models_ninja_materials_2[1];
extern Sint16 shared_mobile_land_models_indices_5[16];
extern NJS_TEX shared_mobile_land_models_texcoords_5[12];
extern NJS_MESHSET_GC24 shared_mobile_land_models_mesh_sets_2[1];
extern NJS_POINT3 shared_mobile_land_models_points_2[8];
extern NJS_VECTOR shared_mobile_land_models_vectors_2[8];
extern NJS_MODEL shared_mobile_land_models_ninja_models_2;

CnkNormalStream28 shared_mobile_land_models_vertex_commands = {
ASSET_shared_mobile_land_models_vertex_commands
};

NJS_CNK_MODEL mobile_land_static_chunk_model = {
#include "assets/stg03D/sikake_mobile_land_chunk_models_copy_2.inc"
    sikake_mobile_land_chunk_models_copy_2_fields_0((Sint32*)&shared_mobile_land_models_vertex_commands, cannons_core_eggman_mobile_land_static_chunk_model_polygon_stream)
};

NJS_MATERIAL shared_mobile_land_models_ninja_materials_1[4] = {
ASSET_shared_mobile_land_models_ninja_materials_1
};

Sint16 shared_mobile_land_models_indices_1[58] = {
ASSET_shared_mobile_land_models_indices_1
};

Sint16 shared_mobile_land_models_indices_2[6] = {
ASSET_shared_mobile_land_models_indices_2
};

Sint16 shared_mobile_land_models_indices_3[14] = {
ASSET_shared_mobile_land_models_indices_3
};

Sint16 shared_mobile_land_models_indices_4[6] = {
ASSET_shared_mobile_land_models_indices_4
};

NJS_TEX shared_mobile_land_models_texcoords_1[46] = {
ASSET_shared_mobile_land_models_texcoords_1
};

NJS_TEX shared_mobile_land_models_texcoords_2[4] = {
ASSET_shared_mobile_land_models_texcoords_2
};

NJS_TEX shared_mobile_land_models_texcoords_3[10] = {
ASSET_shared_mobile_land_models_texcoords_3
};

NJS_TEX shared_mobile_land_models_texcoords_4[4] = {
ASSET_shared_mobile_land_models_texcoords_4
};

NJS_MESHSET_GC24 shared_mobile_land_models_mesh_sets_1[4] = {
#include "assets/stg03D/shared_mobile_land_models_mesh_sets_1.inc"
    { shared_mobile_land_models_mesh_sets_1_fields_0(shared_mobile_land_models_indices_1, NULL, NULL, NULL, shared_mobile_land_models_texcoords_1) },
    { shared_mobile_land_models_mesh_sets_1_fields_1(shared_mobile_land_models_indices_2, NULL, NULL, NULL, shared_mobile_land_models_texcoords_2) },
    { shared_mobile_land_models_mesh_sets_1_fields_2(shared_mobile_land_models_indices_3, NULL, NULL, NULL, shared_mobile_land_models_texcoords_3) },
    { shared_mobile_land_models_mesh_sets_1_fields_3(shared_mobile_land_models_indices_4, NULL, NULL, NULL, shared_mobile_land_models_texcoords_4) },
};

NJS_POINT3 shared_mobile_land_models_points_1[26] = {
ASSET_shared_mobile_land_models_points_1
};

NJS_VECTOR shared_mobile_land_models_vectors_1[26] = {
ASSET_shared_mobile_land_models_vectors_1
};

NJS_MODEL shared_mobile_land_models_ninja_models_1 = {
#include "assets/stg03D/shared_mobile_land_models_ninja_models_1.inc"
    shared_mobile_land_models_ninja_models_1_fields_0(shared_mobile_land_models_points_1, shared_mobile_land_models_vectors_1, (NJS_MESHSET*)&shared_mobile_land_models_mesh_sets_1, shared_mobile_land_models_ninja_materials_1)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg03D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&shared_mobile_land_models_ninja_models_1, NULL, NULL)
};

NJS_MATERIAL shared_mobile_land_models_ninja_materials_2[1] = {
ASSET_shared_mobile_land_models_ninja_materials_2
};

Sint16 shared_mobile_land_models_indices_5[16] = {
ASSET_shared_mobile_land_models_indices_5
};

NJS_TEX shared_mobile_land_models_texcoords_5[12] = {
ASSET_shared_mobile_land_models_texcoords_5
};

NJS_MESHSET_GC24 shared_mobile_land_models_mesh_sets_2[1] = {
#include "assets/stg03D/shared_mobile_land_models_mesh_sets_2.inc"
    { shared_mobile_land_models_mesh_sets_2_fields_0(shared_mobile_land_models_indices_5, NULL, NULL, NULL, shared_mobile_land_models_texcoords_5) },
};

NJS_POINT3 shared_mobile_land_models_points_2[8] = {
ASSET_shared_mobile_land_models_points_2
};

NJS_VECTOR shared_mobile_land_models_vectors_2[8] = {
ASSET_shared_mobile_land_models_vectors_2
};

NJS_MODEL shared_mobile_land_models_ninja_models_2 = {
#include "assets/stg03D/shared_mobile_land_models_ninja_models_2.inc"
    shared_mobile_land_models_ninja_models_2_fields_0(shared_mobile_land_models_points_2, shared_mobile_land_models_vectors_2, (NJS_MESHSET*)&shared_mobile_land_models_mesh_sets_2, shared_mobile_land_models_ninja_materials_2)
};

extern NJS_MODEL shared_mobile_land_models_ninja_models_2;
extern NJS_OBJECT MobileLandChild;

NJS_OBJECT MobileLandChild = {
#include "assets/stg03D/MobileLandChild.inc"
    MobileLandChild_fields_0(&shared_mobile_land_models_ninja_models_2, NULL, NULL)
};
