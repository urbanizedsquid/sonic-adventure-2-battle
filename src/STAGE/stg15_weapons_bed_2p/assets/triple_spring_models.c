#include "assets/stg15D/triple_spring_models.inc"

#include "src/STAGE/shared/assets/platform/launchers/triple_spring_models.inc"

#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST SpringTextures;

NJS_TEXLIST *weapons_bed_2p_triple_spring_models_texture_lists[2] = {
#include "assets/stg15D/weapons_bed_2p_triple_spring_models_texture_lists.inc"
    weapons_bed_2p_triple_spring_models_texture_lists_fields_0(&SpringTextures),
};
CCL_INFO SpringCollision = {
ASSET_SpringCollision
};

f32 SpringStiffness =
ASSET_SpringStiffness
;
f32 SpringImpulse =
ASSET_SpringImpulse
;
f32 SpringDamping =
ASSET_SpringDamping
;

#include "assets/stg15D/sikake_02_06_models.inc"

#include "src/STAGE/shared/assets/weapons_bed_2p/geometry/weapons_bed_2p_sikake_02_06_models.inc"

#include <OBJECT/pad_clip_record_gc.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef struct PadUvKeys {
    s16 stripCount;
    s16 frameCount;
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV offsets[10];
} PadUvKeys;
size_assert(PadUvKeys, 0x30);

PadUvKeys weapons_bed_2p_sikake_02_06_models_pad_uv_keys_records = {
ASSET_weapons_bed_2p_sikake_02_06_models_pad_uv_keys_records
};

ChunkMaterialAnimationGC weapons_bed_2p_sikake_02_06_models_chunk_material_animation = {
#include "assets/stg15D/weapons_bed_2p_sikake_02_06_models_chunk_material_animation.inc"
    weapons_bed_2p_sikake_02_06_models_chunk_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&weapons_bed_2p_sikake_02_06_models_pad_uv_keys_records, NULL, NULL, NULL)
};

PadClipRecordGC weapons_bed_2p_sikake_02_06_models_pad_render_records = {
#include "assets/stg15D/weapons_bed_2p_sikake_02_06_models_pad_render_records.inc"
    weapons_bed_2p_sikake_02_06_models_pad_render_records_fields_0(&weapons_bed_2p_sikake_02_06_models_texture_list_1, NULL)
};

CCL_INFO weapons_bed_2p_sikake_02_06_models_collision_shapes = {
ASSET_weapons_bed_2p_sikake_02_06_models_collision_shapes
};
