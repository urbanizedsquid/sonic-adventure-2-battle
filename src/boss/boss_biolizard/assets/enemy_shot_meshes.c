#include "assets/boss_last1D/enemy_shot_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);

Sint16 biolizardEnemyShotPolygons[170] = {
ASSET_lbl_86_data_EFCD8
};

CnkDiffuseStream15 boss_last1_enemy_shot_meshes_vertices = {
ASSET_boss_last1_enemy_shot_meshes_vertices
};

NJS_CNK_MODEL expandingEnemyLaserFlightModel = {
#include "assets/boss_last1D/shared_enemy_shot_chunk_model_chunk_models_copy.inc"
    shared_enemy_shot_chunk_model_chunk_models_copy_fields_0((Sint32*)&boss_last1_enemy_shot_meshes_vertices, biolizardEnemyShotPolygons)
};

#include "assets/boss_last1D/laser_chunk_mode.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

Sint16 biolizardLaserPolygons[100] = {
ASSET_lbl_86_data_EFF40
};

CnkDiffuseStream24 boss_last1_laser_chunk_model_and_texture_vertices = {
ASSET_boss_last1_laser_chunk_model_and_texture_vertices
};

NJS_CNK_MODEL expandingEnemyLaserAttachmentModel = {
#include "assets/boss_last1D/shared_laser_chunk_model_and_texture_chunk_models_copy.inc"
    shared_laser_chunk_model_and_texture_chunk_models_copy_fields_0((Sint32*)&boss_last1_laser_chunk_model_and_texture_vertices, biolizardLaserPolygons)
};

char boss_last1_laser_chunk_model_and_texture_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME boss_last1_laser_chunk_model_and_texture_texture_names[1] = {
#include "assets/boss_last1D/boss_last1_laser_chunk_model_and_texture_texture_names.inc"
    { boss_last1_laser_chunk_model_and_texture_texture_names_fields_0(boss_last1_laser_chunk_model_and_texture_enemy5_name) },
};

NJS_TEXLIST expandingEnemyLaserTextureList = {
#include "assets/boss_last1D/shared_laser_chunk_model_and_texture_texture_lists_copy.inc"
    shared_laser_chunk_model_and_texture_texture_lists_copy_fields_0(boss_last1_laser_chunk_model_and_texture_texture_names)
};
