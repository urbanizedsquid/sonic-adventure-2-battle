#ifdef OMOCHAO_COMPACT_FALLBACK_DIALOGUE
#include "assets/stg06D/omochao_collision_and_controls.inc"
#define OMOCHAO_DIALOGUE_CAPACITY 39
#else
#include "assets/stg23D/omochao_collision_and_controls.inc"
#define OMOCHAO_DIALOGUE_CAPACITY 40
#endif

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

#ifdef OMOCHAO_DIALOGUE_HAS_ORIGINAL_EXTENT
u8 omochao_fallback_dialogue_characters[40] =
#else
char omochao_fallback_dialogue_characters[OMOCHAO_DIALOGUE_CAPACITY] =
#endif
    "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";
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

#undef OMOCHAO_DIALOGUE_CAPACITY
