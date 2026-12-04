#include "assets/stg24D/enemy_bomb_collision.inc"
#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);

char eternal_engine_enemy5_label_1[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME eternal_engine_attachment_flight_and_uv_assets_texture_names_2[1] = {
    { eternal_engine_enemy5_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST BulletGCTextures = {
#include "assets/stg24D/BulletGCTextures.inc"
    BulletGCTextures_fields_0(eternal_engine_attachment_flight_and_uv_assets_texture_names_2)
};

Sint16 eternal_engine_attachment_flight_and_uv_assets_signed_halfwords[84] = {
ASSET_eternal_engine_attachment_flight_and_uv_assets_signed_halfwords
};

CnkDiffuseStream13 eternal_engine_attachment_flight_and_uv_assets_vertex_list = {
ASSET_eternal_engine_attachment_flight_and_uv_assets_vertex_list
};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg24D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32 *)&eternal_engine_attachment_flight_and_uv_assets_vertex_list, eternal_engine_attachment_flight_and_uv_assets_signed_halfwords)
};

#include "assets/stg24D/bullet_trail_model_collision_shapes.inc"

#include "src/STAGE/shared/assets/bullet_trail_model.inc"

CCL_INFO BulletGCCollision[1] = {
ASSET_BulletGCCollision
};
char BulletGCTextureName[9] ATTRIBUTE_ALIGN(4) = "E_BULTEX";
