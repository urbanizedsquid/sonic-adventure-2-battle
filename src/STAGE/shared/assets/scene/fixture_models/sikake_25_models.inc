#include "assets/stg38D/sikake_25_models.inc"

#include "common/proximity_reward.h"
#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);

extern void ProximityRewardGrantBarrier(task *, s32);
extern void ProximityRewardGrantGrowth(task *, s32);
extern void ProximityRewardGrantAction5(task *, s32);
extern void ProximityRewardGrantThunderBarrier(task *, s32);
extern void ProximityRewardGrantNone(task *, s32);
extern void ProximityRewardGrantInvincibility(task *, s32);

ProximityRewardAction ProximityRewardActions[11] = {
    { 8, ProximityRewardGrantSpecial },
    { 2, ProximityRewardGrantRing5 },
    { 10, ProximityRewardGrantLife },
    { 0, ProximityRewardGrantRing10 },
    { 1, ProximityRewardGrantRing20 },
    { 3, ProximityRewardGrantBarrier },
    { 4, ProximityRewardGrantGrowth },
    { 5, ProximityRewardGrantAction5 },
    { 6, ProximityRewardGrantThunderBarrier },
    { 7, ProximityRewardGrantNone },
    { 9, ProximityRewardGrantInvincibility },
};

char cannons_core_knuckles_sikake_25_models_sikake_25_64_name[13] __attribute__((aligned(32))) = "sikake_25_64";

NJS_TEXNAME cannons_core_knuckles_sikake_25_models_texture_names[1] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_25_models_texture_names.inc"
    { cannons_core_knuckles_sikake_25_models_texture_names_fields_0(cannons_core_knuckles_sikake_25_models_sikake_25_64_name) },
};

NJS_TEXLIST dry_lagoon_opacity_chunk_textures = {
#include "assets/stg38D/shared_movable_skull_models_texture_lists_copy.inc"
    shared_movable_skull_models_texture_lists_copy_fields_0(cannons_core_knuckles_sikake_25_models_texture_names)
};

Sint16 cannons_core_knuckles_movable_skull_models_chunk_models_copy_polygon_commands[540] = {
ASSET_lbl_38_data_D5844
};

CnkNormalStream51 cannons_core_knuckles_sikake_25_models_vertices = {
ASSET_cannons_core_knuckles_sikake_25_models_vertices
};

NJS_CNK_MODEL dry_lagoon_opacity_chunk_model = {
#include "assets/stg38D/shared_movable_skull_models_chunk_models_copy.inc"
    shared_movable_skull_models_chunk_models_copy_fields_0((Sint32*)&cannons_core_knuckles_sikake_25_models_vertices, cannons_core_knuckles_movable_skull_models_chunk_models_copy_polygon_commands)
};
