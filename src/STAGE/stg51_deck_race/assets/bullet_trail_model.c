#include "assets/stg51D/attachment_models_and_effects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "sa2b_types.h"



typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[13];
    u32 end;
} CnkDiffuseStream13;



CCL_INFO AttachmentGCCollision[1] = {
ASSET_AttachmentGCCollision
};

char AttachmentGCTextureName[9] __attribute__((aligned(4))) = "E_CAPTEX";

char AttachmentGCCacheName[7] __attribute__((aligned(4))) = "ManTex";

char AttachmentGCTaskName[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char AttachmentGCEffectName[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char TextureNameJet1[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME short_deck_2p_attachment_models_and_effects_texture_names_01[1] = {
    { TextureNameJet1, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg51D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(short_deck_2p_attachment_models_and_effects_texture_names_01)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char TextureNameENEMY5[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME short_deck_2p_attachment_models_and_effects_texture_names_02[1] = {
    { TextureNameENEMY5, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST BulletGCTextures = {
#include "assets/stg51D/BulletGCTextures.inc"
    BulletGCTextures_fields_0(short_deck_2p_attachment_models_and_effects_texture_names_02)
};

Sint16 deck_race_bullet_gc_model_polygons[84] = {
ASSET_lbl_51_data_7E084
};

CnkDiffuseStream13 short_deck_2p_attachment_models_and_effects_vertices = {
ASSET_short_deck_2p_attachment_models_and_effects_vertices
};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg51D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32 *)&short_deck_2p_attachment_models_and_effects_vertices, deck_race_bullet_gc_model_polygons)
};

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg51D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)
};

#include "assets/stg51D/span_9d7d8.inc"


#include "src/OBJECT/shared/assets/mechanisms/rails/bullet_trail_model.inc"


#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"





extern NJS_CNK_MODEL BulletGCTrailModel;

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg51D/Bull/etGCTrailObject.inc"
    etGCTrailObject_fields_0(&BulletGCTrailModel)
};

CCL_INFO BulletGCCollision = {
ASSET_BulletGCCollision
};

char BulletGCTextureName[9] __attribute__((aligned(4))) = "E_BULTEX";

char BulletGCCacheTaskName[7] __attribute__((aligned(4))) = "ManTex";

char BulletGCTaskName[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";

#include "assets/stg51D/attachment_models_and_effects_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;



Sint16 deck_race_enemy_laser_flight_chunk_model_polygon_commands[170] __attribute__((aligned(8))) = {
ASSET_lbl_51_data_7E3D8
};

CnkDiffuseStream15 short_deck_2p_enemy_model_vertex_vertices = {
ASSET_short_deck_2p_enemy_model_vertex_vertices
};

NJS_CNK_MODEL EnemyLaserFlightChunkModel = {
#include "assets/stg51D/shared_expanding_projectile_resources_chunk_models_copy_2.inc"
    shared_expanding_projectile_resources_chunk_models_copy_2_fields_0((Sint32*)&short_deck_2p_enemy_model_vertex_vertices, deck_race_enemy_laser_flight_chunk_model_polygon_commands)
};
