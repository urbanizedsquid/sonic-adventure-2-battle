#include "assets/stg57D/omochao_models.inc"

#include "src/OBJECT/shared/assets/hidden_base/geometry/hidden_base_omochao_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))

/* String. */

/* String. */

/* String. */

/* Texture names. */

/* Texture list. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Ginja scene assets. */
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* materials. */

/* materials. */

/* gx_displaylist. */

/* gx_displaylist. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

Float omochao_fallback_dialogue_follow_boost_acceleration_step =
ASSET_omochao_fallback_dialogue_follow_boost_acceleration_step
;

Float omochao_fallback_dialogue_follow_boost_progress_threshold =
ASSET_omochao_fallback_dialogue_follow_boost_progress_threshold
;

Float omochao_fallback_dialogue_follow_acceleration_damping =
ASSET_omochao_fallback_dialogue_follow_acceleration_damping
;

Sint32 omochao_fallback_dialogue_signed_word_01 =
ASSET_omochao_fallback_dialogue_signed_word_01
;

Sint32 omochao_fallback_dialogue_signed_word_02 =
ASSET_omochao_fallback_dialogue_signed_word_02
;

Sint32 omochao_fallback_dialogue_signed_word_03 =
ASSET_omochao_fallback_dialogue_signed_word_03
;

Sint32 omochao_fallback_dialogue_signed_word_04 =
ASSET_omochao_fallback_dialogue_signed_word_04
;

Float omochao_fallback_dialogue_scale_growth_step =
ASSET_omochao_fallback_dialogue_scale_growth_step
;

Float omochao_fallback_dialogue_scale_shrink_step =
ASSET_omochao_fallback_dialogue_scale_shrink_step
;

Float omochao_fallback_dialogue_animation_speed_step =
ASSET_omochao_fallback_dialogue_animation_speed_step
;

Float omochao_fallback_dialogue_animation_speed_scale =
ASSET_omochao_fallback_dialogue_animation_speed_scale
;

#include "samt/sonic/c_colli/ccl_info.h"
/* Original mutable ribbon parameters; the texture-list member is identified by its relocation. */
typedef struct {
    Uint32 flags;
    Float widthStart;
    Float widthEnd;
    Uint32 colorStart;
    Uint32 colorEnd;
    NJS_TEXLIST *textures;
    Uint32 textureId;
} ActorRibbonConfig;
/* Runtime registry view shared by the existing model consumer; +8 role is unknown. */
typedef struct {
    Uint32 status;
    NJS_TEXLIST *textures;
    Uint32 runtime08;
    GJS_MODEL *model;
} ActorModelRegistrySlot;
extern NJS_TEXLIST metal_harbor_2p_glint_textures_texture_list;
#include <MAIN/particle_textures_api.h>
char metal_harbor_2p_omochao_models_sikake_24_64_name[13] = {
ASSET_metal_harbor_2p_omochao_models_sikake_24_64_name
};
NJS_TEXNAME metal_harbor_2p_omochao_models_texture_names[1] = {
#include "assets/stg57D/metal_harbor_2p_omochao_models_texture_names.inc"
    { metal_harbor_2p_omochao_models_texture_names_fields_0(metal_harbor_2p_omochao_models_sikake_24_64_name) },
};
NJS_TEXLIST metal_harbor_2p_omochao_models_texture_list = {
#include "assets/stg57D/metal_harbor_2p_omochao_models_texture_list.inc"
    metal_harbor_2p_omochao_models_texture_list_fields_0(metal_harbor_2p_omochao_models_texture_names)
};
ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg57D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&metal_harbor_2p_omochao_models_texture_list)
};
NJS_TEXLIST *metal_harbor_2p_omochao_models_texture_list_table[5] = {
#include "assets/stg57D/metal_harbor_2p_omochao_models_texture_list_table.inc"
    metal_harbor_2p_omochao_models_texture_list_table_fields_0(&OmochaoFallbackTextureList, &metal_harbor_2p_glint_textures_texture_list, &al_fast_animated_particle_textures, &metal_harbor_2p_omochao_models_texture_list),
};
ActorModelRegistrySlot omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg57D/omochao_fallback_dialogue_word_values.inc"
    { omochao_fallback_dialogue_word_values_fields_0(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_1(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_2(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_3(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_4(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_5(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_6(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_7(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_8(&OmochaoFallbackTextureList, NULL) },
};
Sint32 omochao_fallback_dialogue_signed_word_05 =
ASSET_omochao_fallback_dialogue_signed_word_05
;
Sint32 omochao_fallback_dialogue_signed_word_06 =
ASSET_omochao_fallback_dialogue_signed_word_06
;
char metal_harbor_2p_omochao_models_mhsys_name[6]= {
ASSET_metal_harbor_2p_omochao_models_mhsys_name
};
Sint32 omochao_fallback_dialogue_signed_word_07[2]={
ASSET_omochao_fallback_dialogue_signed_word_07
};
Sint32 omochao_fallback_dialogue_signed_word_08 =
ASSET_omochao_fallback_dialogue_signed_word_08
;
Sint32 omochao_fallback_dialogue_signed_word_09 =
ASSET_omochao_fallback_dialogue_signed_word_09
;
Float omochao_fallback_dialogue_position_y_offset=
ASSET_omochao_fallback_dialogue_position_y_offset
;

#include "src/OBJECT/shared/assets/stage/messages/omochao_dialogue.inc"

#include "assets/stg57D/omochao_models_collision.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

Float omochao_fallback_dialogue_takeoff_vertical_impulse=
ASSET_omochao_fallback_dialogue_takeoff_vertical_impulse
;
CCL_INFO omochao_fallback_dialogue_collision_shapes_01[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_01
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_02[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_02
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_03[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_03
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_04[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_04
};
Sint32 omochao_fallback_dialogue_signed_word_10=
ASSET_omochao_fallback_dialogue_signed_word_10
;
