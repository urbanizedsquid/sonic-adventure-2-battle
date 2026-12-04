#include "assets/stg53D/chunk_model_and_textu.inc"
#include "assets/stg53D/savepoint_models_resources.inc"

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[82];
    Uint32 end;
} CnkNormalStream82;
size_assert(CnkNormalVertex, 24);
size_assert(CnkNormalStream44, 1068);
size_assert(CnkNormalStream82, 1980);
extern char cosmic_wall_2p_savepoint_models_sikake_01_128_texture_name[14];
extern NJS_TEXNAME CosmicWall2pSavepointModelsTextureNames[1];
extern NJS_TEXLIST savepoint_body_texture_list;
extern Sint16 CosmicWall2pSavepointModelsSignedShortValues_01[396];
extern CnkNormalStream44 CosmicWall2pSavepointModelsVertices_01;
extern NJS_CNK_MODEL SavepointNegativeYawChunkModel;
extern NJS_CNK_OBJECT SavepointNegativeYawPositionObject;
extern Sint16 CosmicWall2pSavepointModelsSignedShortValues_02[396];
extern CnkNormalStream44 CosmicWall2pSavepointModelsVertices_02;
extern NJS_CNK_MODEL SavepointPositiveYawChunkModel;
extern NJS_CNK_OBJECT SavepointPositiveYawPositionObject;
extern Sint16 CosmicWall2pSavepointModelsSignedShortValues_03[846];
extern CnkNormalStream82 CosmicWall2pSavepointModelsVertices_03;
extern NJS_CNK_MODEL SavepointBodyChunkModel;

char cosmic_wall_2p_savepoint_models_sikake_01_128_texture_name[14] = "sikake_01_128";

NJS_TEXNAME CosmicWall2pSavepointModelsTextureNames[1] = { { cosmic_wall_2p_savepoint_models_sikake_01_128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST savepoint_body_texture_list = { CosmicWall2pSavepointModelsTextureNames, 1 };

Sint16 CosmicWall2pSavepointModelsSignedShortValues_01[396] = {
ASSET_CosmicWall2pSavepointModelsSignedShortValues_01
};

CnkNormalStream44 CosmicWall2pSavepointModelsVertices_01 = {
ASSET_CosmicWall2pSavepointModelsVertices_01
};

NJS_CNK_MODEL SavepointNegativeYawChunkModel = {
#include "assets/boss_last1D/and_texture_data_chunk_models_copy_1.inc"
    and_texture_data_chunk_models_copy_1_fields_0((Sint32*)&CosmicWall2pSavepointModelsVertices_01, CosmicWall2pSavepointModelsSignedShortValues_01)
};

NJS_CNK_OBJECT SavepointNegativeYawPositionObject = {
#include "assets/boss_last1D/and_texture_data_chunk_objects_copy_1.inc"
    and_texture_data_chunk_objects_copy_1_fields_0(&SavepointNegativeYawChunkModel, NULL, NULL)
};

Sint16 CosmicWall2pSavepointModelsSignedShortValues_02[396] = {
ASSET_CosmicWall2pSavepointModelsSignedShortValues_02
};

CnkNormalStream44 CosmicWall2pSavepointModelsVertices_02 = {
ASSET_CosmicWall2pSavepointModelsVertices_02
};

NJS_CNK_MODEL SavepointPositiveYawChunkModel = {
#include "assets/boss_last1D/and_texture_data_chunk_models_copy_2.inc"
    and_texture_data_chunk_models_copy_2_fields_0((Sint32*)&CosmicWall2pSavepointModelsVertices_02, CosmicWall2pSavepointModelsSignedShortValues_02)
};

NJS_CNK_OBJECT SavepointPositiveYawPositionObject = {
#include "assets/boss_last1D/and_texture_data_chunk_objects_copy_2.inc"
    and_texture_data_chunk_objects_copy_2_fields_0(&SavepointPositiveYawChunkModel, NULL, &SavepointNegativeYawPositionObject)
};

Sint16 CosmicWall2pSavepointModelsSignedShortValues_03[846] = {
ASSET_CosmicWall2pSavepointModelsSignedShortValues_03
};

CnkNormalStream82 CosmicWall2pSavepointModelsVertices_03 = {
ASSET_CosmicWall2pSavepointModelsVertices_03
};

NJS_CNK_MODEL SavepointBodyChunkModel = {
#include "assets/boss_last1D/and_texture_data_chunk_models_copy_3.inc"
    and_texture_data_chunk_models_copy_3_fields_0((Sint32*)&CosmicWall2pSavepointModelsVertices_03, CosmicWall2pSavepointModelsSignedShortValues_03)
};

#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(UVCHANGEINFO, 36);
size_assert(CCL_INFO, 48);

Sint16 shared_savepoint_models_resource_payload_1[308] = {
ASSET_lbl_53_data_6183C
};



#include <include/MAIN/chunk_texture_animation.h>

ChunkMaterialAnimationGC savepointPositiveYawUvAnimationKeys = {
    0u, 60u, 1u,
    NULL, (const ChunkAnimationKeys *)shared_savepoint_models_resource_payload_1, NULL, NULL, NULL, 0, 0
};

Sint16 shared_savepoint_models_resource_payload_2[308] = {
ASSET_lbl_53_data_61AC8
};



ChunkMaterialAnimationGC savepointNegativeYawUvAnimationKeys = {
    0u, 60u, 1u,
    NULL, (const ChunkAnimationKeys *)shared_savepoint_models_resource_payload_2, NULL, NULL, NULL, 0, 0
};



CCL_INFO shared_chunk_model_and_texture_data_collision_shapes = { 0, 3, -80, -32, 0x00000000u, { 0.0f, 6.0f, 1.0f }, 12.0f, 4.0f, 0.5f, 0.0f, 0, 0, 0 };
