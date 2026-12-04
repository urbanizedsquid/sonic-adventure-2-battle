#include "assets/stg38D/miu_chunk_models.inc"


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
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26)==428)?1:-1];
typedef char CheckSize_CnkDiffuseStream10[(sizeof(CnkDiffuseStream10)==172)?1:-1];
extern char cannons_core_knuckles_miu_chunk_models_miu128_cg007_texture_name[13];
extern char cannons_core_knuckles_miu_chunk_models_miu64_cg021_texture_name[12];
extern char cannons_core_knuckles_miu_chunk_models_miu64_ee001_texture_name[12];
extern NJS_TEXNAME cannons_core_knuckles_miu_chunk_models_texture_names[3];
extern NJS_TEXLIST BarrierTextures;
extern Sint16 cannons_core_knuckles_miu_chunk_models_model_01_polygon_commands[174];
extern CnkDiffuseStream26 cannons_core_knuckles_miu_chunk_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_knuckles_miu_chunk_models_model_01;
extern NJS_CNK_OBJECT BarrierRightPost;
extern Sint16 cannons_core_knuckles_miu_chunk_models_model_02_polygon_commands[174];
extern CnkDiffuseStream26 cannons_core_knuckles_miu_chunk_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_knuckles_miu_chunk_models_model_02;
extern NJS_CNK_OBJECT BarrierLeftPost;
extern Sint16 cannons_core_knuckles_miu_chunk_models_model_03_polygon_commands[24];
extern CnkDiffuseStream10 cannons_core_knuckles_miu_chunk_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_knuckles_miu_chunk_models_model_03;
extern NJS_CNK_OBJECT BarrierSpanModel;

char cannons_core_knuckles_miu_chunk_models_miu64_cg021_texture_name[12] __attribute__((aligned(4))) = "miu64_cg021";

char cannons_core_knuckles_miu_chunk_models_miu64_ee001_texture_name[12] __attribute__((aligned(4))) = "miu64_ee001";

NJS_TEXNAME cannons_core_knuckles_miu_chunk_models_texture_names[3] = {
#include "assets/stg38D/cannons_core_knuckles_miu_chunk_models_texture_names.inc"
    { cannons_core_knuckles_miu_chunk_models_texture_names_fields_0(cannons_core_knuckles_miu_chunk_models_miu128_cg007_texture_name) },
    { cannons_core_knuckles_miu_chunk_models_texture_names_fields_1(cannons_core_knuckles_miu_chunk_models_miu64_cg021_texture_name) },
    { cannons_core_knuckles_miu_chunk_models_texture_names_fields_2(cannons_core_knuckles_miu_chunk_models_miu64_ee001_texture_name) },
};

NJS_TEXLIST BarrierTextures = {
#include "assets/stg38D/BarrierTextures.inc"
    BarrierTextures_fields_0(cannons_core_knuckles_miu_chunk_models_texture_names)
};

Sint16 cannons_core_knuckles_miu_chunk_models_model_01_polygon_commands[174] = {
ASSET_cannons_core_knuckles_miu_chunk_models_model_01_polygon_commands
};

CnkDiffuseStream26 cannons_core_knuckles_miu_chunk_models_vertex_commands_01 = {
ASSET_cannons_core_knuckles_miu_chunk_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_knuckles_miu_chunk_models_model_01 = {
#include "assets/stg38D/cannons_core_knuckles_miu_chunk_models_model_01.inc"
    cannons_core_knuckles_miu_chunk_models_model_01_fields_0((Sint32*)&cannons_core_knuckles_miu_chunk_models_vertex_commands_01, cannons_core_knuckles_miu_chunk_models_model_01_polygon_commands)
};

NJS_CNK_OBJECT BarrierRightPost = {
#include "assets/stg38D/BarrierRightPost.inc"
    BarrierRightPost_fields_0(&cannons_core_knuckles_miu_chunk_models_model_01, NULL, NULL)
};

Sint16 cannons_core_knuckles_miu_chunk_models_model_02_polygon_commands[174] = {
ASSET_cannons_core_knuckles_miu_chunk_models_model_02_polygon_commands
};

CnkDiffuseStream26 cannons_core_knuckles_miu_chunk_models_vertex_commands_02 = {
ASSET_cannons_core_knuckles_miu_chunk_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_knuckles_miu_chunk_models_model_02 = {
#include "assets/stg38D/cannons_core_knuckles_miu_chunk_models_model_02.inc"
    cannons_core_knuckles_miu_chunk_models_model_02_fields_0((Sint32*)&cannons_core_knuckles_miu_chunk_models_vertex_commands_02, cannons_core_knuckles_miu_chunk_models_model_02_polygon_commands)
};

NJS_CNK_OBJECT BarrierLeftPost = {
#include "assets/stg38D/BarrierLeftPost.inc"
    BarrierLeftPost_fields_0(&cannons_core_knuckles_miu_chunk_models_model_02, NULL, &BarrierRightPost)
};

Sint16 cannons_core_knuckles_miu_chunk_models_model_03_polygon_commands[24] = {
ASSET_cannons_core_knuckles_miu_chunk_models_model_03_polygon_commands
};

CnkDiffuseStream10 cannons_core_knuckles_miu_chunk_models_vertex_commands_03 = {
ASSET_cannons_core_knuckles_miu_chunk_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_knuckles_miu_chunk_models_model_03 = {
#include "assets/stg38D/cannons_core_knuckles_miu_chunk_models_model_03.inc"
    cannons_core_knuckles_miu_chunk_models_model_03_fields_0((Sint32*)&cannons_core_knuckles_miu_chunk_models_vertex_commands_03, cannons_core_knuckles_miu_chunk_models_model_03_polygon_commands)
};

NJS_CNK_OBJECT BarrierSpanModel = {
#include "assets/stg38D/BarrierSpanModel.inc"
    BarrierSpanModel_fields_0(&cannons_core_knuckles_miu_chunk_models_model_03, &BarrierLeftPost, NULL)
};

#include "assets/stg38D/barrierchildcollision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST BarrierTextures;

NJS_TEXLIST *CannonsCoreKnucklesBarrierCollisionTextureListPointers[2] = {
#include "assets/stg38D/CannonsCoreKnucklesBarrierCollisionTextureListPointers.inc"
    CannonsCoreKnucklesBarrierCollisionTextureListPointers_fields_0(&BarrierTextures),
};

CCL_INFO BarrierChildCollision = {
ASSET_BarrierChildCollision
};

#include "src/STAGE/shared/assets/collision_shape.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

s32 BarrierSoundVolume = 125;

char TaskLightControllerName[15] __attribute__((aligned(8))) = "EfObjLightExec";
