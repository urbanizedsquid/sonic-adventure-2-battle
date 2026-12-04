#ifndef STAGE_STG22_MOBILE_ROUTES_H
#define STAGE_STG22_MOBILE_ROUTES_H

#include <sa2b_types.h>
#include <samt/sonic/path.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <stddef.h>

typedef struct Stage22Route {
    PATH_TAG *playerPath;
    PATH_TAG *effectPath;
    f32 spacing;
    Angle objectYaw;
    Angle platformYaw;
    NJS_POINT3 position;
} Stage22Route;

size_assert(PATH_TAG, 0x10);
size_assert(Stage22Route, 0x20);
static_assert(offsetof(Stage22Route, position) == 0x14);

extern PATH_TAG crazy_gadget_stage_track_paths_route_1;
extern PATH_TAG crazy_gadget_stage_track_paths_route_2;
extern PATH_TAG crazy_gadget_stage_track_paths_route_3;
extern PATH_TAG crazy_gadget_stage_track_paths_route_4;
extern NJS_TEXLIST *crazy_gadget_stage_texture_list_table_2[6];
extern Stage22Route crazy_gadget_stg22_d_19_stage22_route_records[3];
extern CCL_INFO crazy_gadget_stage_collision_shapes_1[1];
extern CCL_INFO crazy_gadget_stage_collision_shapes_2[3];
extern CCL_INFO crazy_gadget_stage_collision_shapes_3;
extern f32 crazygadget_ginja_float_value;
extern f32 crazygadget_ginja_float_value_2;
extern s32 crazy_gadget_stg22_d_19_signed_words_2;
extern s32 crazy_gadget_stg22_d_19_signed_words_3;
extern s32 crazy_gadget_stg22_d_19_signed_words_4;
extern s32 crazy_gadget_stg22_d_19_signed_words_5;

#endif
