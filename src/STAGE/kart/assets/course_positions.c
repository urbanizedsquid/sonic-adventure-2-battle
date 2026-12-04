#include "assets/CartD/course_positions.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"

/* Indexed course positions; selector order and point counts are in cartd_position_tables.c. */
size_assert(NJS_POINT3, 12);

NJS_POINT3 cart_route_points_0_points[12234] = {
#include "assets/CartD/route_points_0/lbl_81_data_FE008.inc"
};

NJS_POINT3 cart_route_points_1_points[10199] = {
#include "assets/CartD/route_points_1/lbl_81_data_121D80.inc"
};

NJS_POINT3 cart_route_points_4_points[9201] = {
#include "assets/CartD/route_points_4/lbl_81_data_13FB94.inc"
};

NJS_POINT3 cart_route_points_5_points[8757] = {
#include "assets/CartD/route_points_5/lbl_81_data_15AAE0.inc"
};

NJS_POINT3 cart_route_points_2_points[13209] = {
#include "assets/CartD/route_points_2/lbl_81_data_17455C.inc"
};

NJS_POINT3 cart_route_points_3_points[12900] = {
#include "assets/CartD/route_points_3/lbl_81_data_19B088.inc"
};

NJS_POINT3 cart_route_points_6_points[10764] = {
#include "assets/CartD/route_points_6/lbl_81_data_1C0D38.inc"
};

NJS_POINT3 cart_route_points_7_points[10700] = {
#include "assets/CartD/route_points_7/lbl_81_data_1E05C8.inc"
};

/* Private CartD .data[0x1FFB58,0x1FFB98) table proposal.
 * Eight position-array pointers followed by eight signed point counts.
 * Order is the original selector order. All arrays remain external.
 * Target layout, relocation emission, placement and admission are unproved.
 */
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

extern NJS_POINT3 cart_route_points_0_points[12234];
extern NJS_POINT3 cart_route_points_1_points[10199];
extern NJS_POINT3 cart_route_points_2_points[13209];
extern NJS_POINT3 cart_route_points_3_points[12900];
extern NJS_POINT3 cart_route_points_4_points[9201];
extern NJS_POINT3 cart_route_points_5_points[8757];
extern NJS_POINT3 cart_route_points_6_points[10764];
extern NJS_POINT3 cart_route_points_7_points[10700];

typedef char CartTableCheckPointerSize[(sizeof(NJS_POINT3*) == 4) ? 1 : -1];
typedef char CartTableCheckCountSize[(sizeof(Sint32) == 4) ? 1 : -1];
typedef char CartTableCheckPointSize[(sizeof(NJS_POINT3) == 12) ? 1 : -1];
typedef char CartTableCheckPointX[(offsetof(NJS_POINT3, x) == 0) ? 1 : -1];
typedef char CartTableCheckPointY[(offsetof(NJS_POINT3, y) == 4) ? 1 : -1];
typedef char CartTableCheckPointZ[(offsetof(NJS_POINT3, z) == 8) ? 1 : -1];

/* Writable pointer cells. */
NJS_POINT3* cart_course_positions_positions_table[8] = {
    cart_route_points_0_points,
    cart_route_points_1_points,
    cart_route_points_2_points,
    cart_route_points_3_points,
    cart_route_points_4_points,
    cart_route_points_5_points,
    cart_route_points_6_points,
    cart_route_points_7_points,
};

/* Signed count arithmetic. */
Sint32 cart_course_positions_word_values[8] = {
ASSET_lbl_81_data_1FFB78
};

typedef char CartTableCheckPointerTableSize[(sizeof(cart_course_positions_positions_table) == 32) ? 1 : -1];
typedef char CartTableCheckCountTableSize[(sizeof(cart_course_positions_word_values) == 32) ? 1 : -1];

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO cart_course_positions_collision_shapes[1] = {
ASSET_cart_course_positions_collision_shapes
};

#include "assets/CartD/course_positions_part_02.inc"

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>

extern NJS_CNK_OBJECT cart_diffuse_geometry_object_03;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_06;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_09;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_12;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_15;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_18;

s32 cart_hazard_display_signed_word =
ASSET_cart_hazard_display_signed_word
;
void *cart_jama_executer_display_pointer_table[6] = {
    &cart_diffuse_geometry_object_03, &cart_diffuse_geometry_object_06, &cart_diffuse_geometry_object_09,
    &cart_diffuse_geometry_object_12, &cart_diffuse_geometry_object_15, &cart_diffuse_geometry_object_18,
};
char cart_hazard_display_jamaexecuter_name[13] = {
ASSET_cart_hazard_display_jamaexecuter_name
};
