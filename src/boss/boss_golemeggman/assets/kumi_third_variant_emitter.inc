#include "assets/Boss_GolemED/kumi_third_variant_emitter.inc"

#include <include/boss/boss_bigfoot/ground_enemy_uv.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

#include "OBJECT/kumi_chunk_streams.h"

extern GroundEnemyUvProgram egg_golem_eggman_ground_enemy_model_motion_uv_program;
extern char egg_golem_eggman_enemy_01_label_2[9];
extern char egg_golem_eggman_gun01_label_2[6];
extern char egg_golem_eggman_gun_logo001_label_2[12];
extern char egg_golem_eggman_enemy2_label_2[7];
extern char egg_golem_eggman_enemy3_label_2[7];
extern char Enemy4TextureName[7];

ChunkMaterialAnimationGC textured_ground_enemy_bytes_03 = {
#include "assets/Boss_GolemED/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (const ChunkAnimationKeys *)&egg_golem_eggman_ground_enemy_model_motion_uv_program, NULL, NULL, NULL)
};

NJS_TEXNAME egg_golem_eggman_kumi_third_variant_emitter_texture_names[6] = {
#include "assets/Boss_GolemED/egg_golem_eggman_kumi_third_variant_emitter_texture_names.inc"
    { egg_golem_eggman_kumi_third_variant_emitter_texture_names_fields_0(egg_golem_eggman_enemy_01_label_2) },
    { egg_golem_eggman_kumi_third_variant_emitter_texture_names_fields_1(egg_golem_eggman_gun01_label_2) },
    { egg_golem_eggman_kumi_third_variant_emitter_texture_names_fields_2(egg_golem_eggman_gun_logo001_label_2) },
    { egg_golem_eggman_kumi_third_variant_emitter_texture_names_fields_3(egg_golem_eggman_enemy2_label_2) },
    { egg_golem_eggman_kumi_third_variant_emitter_texture_names_fields_4(egg_golem_eggman_enemy3_label_2) },
    { egg_golem_eggman_kumi_third_variant_emitter_texture_names_fields_5(Enemy4TextureName) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/Boss_GolemED/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(egg_golem_eggman_kumi_third_variant_emitter_texture_names)
};

Sint16 egg_golem_eggman_render_objects_chunk_object_1_model_polygon_list[176] = {
ASSET_egg_golem_eggman_render_objects_chunk_object_1_model_polygon_list
};

CnkNormalStream24 egg_golem_eggman_kumi_third_variant_emitter_vertex_list = {
ASSET_egg_golem_eggman_kumi_third_variant_emitter_vertex_list
};

#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
