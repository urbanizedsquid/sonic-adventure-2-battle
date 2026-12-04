/** Kart mission setup, starting grid selection and the tasks that run the race scene. */
#include "assets/CartD/race_flow_part_02.inc"

#include "samt/core.h"
#include <stddef.h>
/* The course renderer transforms four X/Z points per footprint.
 * The active course sequence selects these groups by signed index. */
typedef struct CartFootprintPoint {
    float x;
    float z;
} CartFootprintPoint;
typedef struct CartFootprint { CartFootprintPoint corners[4]; } CartFootprint;
typedef struct CartFootprintGroup {
    CartFootprint *footprints;
    int count;
} CartFootprintGroup;
typedef char VerifyCartPointSize[sizeof(CartFootprintPoint)==8?1:-1];
typedef char VerifyCartPointZ[offsetof(CartFootprintPoint,z)==4?1:-1];
typedef char VerifyCartFootprintSize[sizeof(CartFootprint)==32?1:-1];
typedef char VerifyCartGroupSize[sizeof(CartFootprintGroup)==8?1:-1];
typedef char VerifyCartGroupCount[offsetof(CartFootprintGroup,count)==4?1:-1];

CartFootprint cart_track_footprints_kart_footprint_values_01[2] = {
ASSET_cart_track_footprints_kart_footprint_values_01
};

CartFootprint cart_track_footprints_kart_footprint_values_02[2] = {
ASSET_cart_track_footprints_kart_footprint_values_02
};

CartFootprint cart_track_footprints_kart_footprint_values_03[2] = {
ASSET_cart_track_footprints_kart_footprint_values_03
};

CartFootprint cart_track_footprints_kart_footprint_values_04[1] = {
ASSET_cart_track_footprints_kart_footprint_values_04
};

CartFootprint cart_track_footprints_kart_footprint_values_05[2] = {
ASSET_cart_track_footprints_kart_footprint_values_05
};

CartFootprint cart_track_footprints_kart_footprint_values_06[2] = {
ASSET_cart_track_footprints_kart_footprint_values_06
};

CartFootprint cart_track_footprints_kart_footprint_values_07[2] = {
ASSET_cart_track_footprints_kart_footprint_values_07
};

CartFootprint cart_track_footprints_kart_footprint_values_08[2] = {
ASSET_cart_track_footprints_kart_footprint_values_08
};

CartFootprint cart_track_footprints_kart_footprint_values_09[4] = {
ASSET_cart_track_footprints_kart_footprint_values_09
};

CartFootprint cart_track_footprints_kart_footprint_values_10[1] = {
ASSET_cart_track_footprints_kart_footprint_values_10
};

CartFootprint cart_track_footprints_kart_footprint_values_11[3] = {
ASSET_cart_track_footprints_kart_footprint_values_11
};

CartFootprint cart_track_footprints_kart_footprint_values_12[1] = {
ASSET_cart_track_footprints_kart_footprint_values_12
};

CartFootprint cart_track_footprints_kart_footprint_values_13[1] = {
ASSET_cart_track_footprints_kart_footprint_values_13
};

CartFootprint cart_track_footprints_kart_footprint_values_14[1] = {
ASSET_cart_track_footprints_kart_footprint_values_14
};

CartFootprint cart_track_footprints_kart_footprint_values_15[1] = {
ASSET_cart_track_footprints_kart_footprint_values_15
};

CartFootprint cart_track_footprints_kart_footprint_values_16[1] = {
ASSET_cart_track_footprints_kart_footprint_values_16
};

CartFootprint cart_track_footprints_kart_footprint_values_17[2] = {
ASSET_cart_track_footprints_kart_footprint_values_17
};

CartFootprint cart_track_footprints_kart_footprint_values_18[2] = {
ASSET_cart_track_footprints_kart_footprint_values_18
};

CartFootprint cart_track_footprints_kart_footprint_values_19[1] = {
ASSET_cart_track_footprints_kart_footprint_values_19
};

CartFootprint cart_track_footprints_kart_footprint_values_20[1] = {
ASSET_cart_track_footprints_kart_footprint_values_20
};

CartFootprint cart_track_footprints_kart_footprint_values_21[1] = {
ASSET_cart_track_footprints_kart_footprint_values_21
};

CartFootprint cart_track_footprints_kart_footprint_values_22[1] = {
ASSET_cart_track_footprints_kart_footprint_values_22
};

CartFootprint cart_track_footprints_kart_footprint_values_23[1] = {
ASSET_cart_track_footprints_kart_footprint_values_23
};

CartFootprint cart_track_footprints_kart_footprint_values_24[1] = {
ASSET_cart_track_footprints_kart_footprint_values_24
};

CartFootprint cart_track_footprints_kart_footprint_values_25[1] = {
ASSET_cart_track_footprints_kart_footprint_values_25
};

CartFootprint cart_track_footprints_kart_footprint_values_26[2] = {
ASSET_cart_track_footprints_kart_footprint_values_26
};

CartFootprint cart_track_footprints_kart_footprint_values_27[2] = {
ASSET_cart_track_footprints_kart_footprint_values_27
};

CartFootprint cart_track_footprints_kart_footprint_values_28[1] = {
ASSET_cart_track_footprints_kart_footprint_values_28
};

CartFootprint cart_track_footprints_kart_footprint_values_29[1] = {
ASSET_cart_track_footprints_kart_footprint_values_29
};

CartFootprint cart_track_footprints_kart_footprint_values_30[2] = {
ASSET_cart_track_footprints_kart_footprint_values_30
};

CartFootprint cart_track_footprints_kart_footprint_values_31[2] = {
ASSET_cart_track_footprints_kart_footprint_values_31
};

CartFootprint cart_track_footprints_kart_footprint_values_32[1] = {
ASSET_cart_track_footprints_kart_footprint_values_32
};

CartFootprint cart_track_footprints_kart_footprint_values_33[1] = {
ASSET_cart_track_footprints_kart_footprint_values_33
};

CartFootprint cart_track_footprints_kart_footprint_values_34[2] = {
ASSET_cart_track_footprints_kart_footprint_values_34
};

CartFootprint cart_track_footprints_kart_footprint_values_35[2] = {
ASSET_cart_track_footprints_kart_footprint_values_35
};

CartFootprint cart_track_footprints_kart_footprint_values_36[1] = {
ASSET_cart_track_footprints_kart_footprint_values_36
};

CartFootprint cart_track_footprints_kart_footprint_values_37[1] = {
ASSET_cart_track_footprints_kart_footprint_values_37
};

CartFootprint cart_track_footprints_kart_footprint_values_38[2] = {
ASSET_cart_track_footprints_kart_footprint_values_38
};

CartFootprint cart_track_footprints_kart_footprint_values_39[2] = {
ASSET_cart_track_footprints_kart_footprint_values_39
};

CartFootprint cart_track_footprints_kart_footprint_values_40[2] = {
ASSET_cart_track_footprints_kart_footprint_values_40
};

CartFootprint cart_track_footprints_kart_footprint_values_41[2] = {
ASSET_cart_track_footprints_kart_footprint_values_41
};

CartFootprint cart_track_footprints_kart_footprint_values_42[2] = {
ASSET_cart_track_footprints_kart_footprint_values_42
};

CartFootprint cart_track_footprints_kart_footprint_values_43[2] = {
ASSET_cart_track_footprints_kart_footprint_values_43
};

CartFootprint cart_track_footprints_kart_footprint_values_44[1] = {
ASSET_cart_track_footprints_kart_footprint_values_44
};

CartFootprint cart_track_footprints_kart_footprint_values_45[1] = {
ASSET_cart_track_footprints_kart_footprint_values_45
};

CartFootprint cart_track_footprints_kart_footprint_values_46[1] = {
ASSET_cart_track_footprints_kart_footprint_values_46
};

CartFootprint cart_track_footprints_kart_footprint_values_47[1] = {
ASSET_cart_track_footprints_kart_footprint_values_47
};

CartFootprint cart_track_footprints_kart_footprint_values_48[1] = {
ASSET_cart_track_footprints_kart_footprint_values_48
};

CartFootprint cart_track_footprints_kart_footprint_values_49[2] = {
ASSET_cart_track_footprints_kart_footprint_values_49
};

CartFootprint cart_track_footprints_kart_footprint_values_50[2] = {
ASSET_cart_track_footprints_kart_footprint_values_50
};

CartFootprint cart_track_footprints_kart_footprint_values_51[1] = {
ASSET_cart_track_footprints_kart_footprint_values_51
};

CartFootprint cart_track_footprints_kart_footprint_values_52[1] = {
ASSET_cart_track_footprints_kart_footprint_values_52
};

CartFootprint cart_track_footprints_kart_footprint_values_53[1] = {
ASSET_cart_track_footprints_kart_footprint_values_53
};

CartFootprint cart_track_footprints_kart_footprint_values_54[1] = {
ASSET_cart_track_footprints_kart_footprint_values_54
};

CartFootprint cart_track_footprints_kart_footprint_values_55[1] = {
ASSET_cart_track_footprints_kart_footprint_values_55
};

CartFootprint cart_track_footprints_kart_footprint_values_56[1] = {
ASSET_cart_track_footprints_kart_footprint_values_56
};

CartFootprint cart_track_footprints_kart_footprint_values_57[1] = {
ASSET_cart_track_footprints_kart_footprint_values_57
};

CartFootprint cart_track_footprints_kart_footprint_values_58[1] = {
ASSET_cart_track_footprints_kart_footprint_values_58
};

CartFootprint cart_track_footprints_kart_footprint_values_59[1] = {
ASSET_cart_track_footprints_kart_footprint_values_59
};

CartFootprint cart_track_footprints_kart_footprint_values_60[1] = {
ASSET_cart_track_footprints_kart_footprint_values_60
};

CartFootprint cart_track_footprints_kart_footprint_values_61[1] = {
ASSET_cart_track_footprints_kart_footprint_values_61
};

CartFootprint cart_track_footprints_kart_footprint_values_62[1] = {
ASSET_cart_track_footprints_kart_footprint_values_62
};

CartFootprint cart_track_footprints_kart_footprint_values_63[1] = {
ASSET_cart_track_footprints_kart_footprint_values_63
};

CartFootprint cart_track_footprints_kart_footprint_values_64[1] = {
ASSET_cart_track_footprints_kart_footprint_values_64
};

CartFootprint cart_track_footprints_kart_footprint_values_65[1] = {
ASSET_cart_track_footprints_kart_footprint_values_65
};

CartFootprint cart_track_footprints_kart_footprint_values_66[2] = {
ASSET_cart_track_footprints_kart_footprint_values_66
};

CartFootprint cart_track_footprints_kart_footprint_values_67[2] = {
ASSET_cart_track_footprints_kart_footprint_values_67
};

CartFootprint cart_track_footprints_kart_footprint_values_68[2] = {
ASSET_cart_track_footprints_kart_footprint_values_68
};

CartFootprint cart_track_footprints_kart_footprint_values_69[2] = {
ASSET_cart_track_footprints_kart_footprint_values_69
};

CartFootprint cart_track_footprints_kart_footprint_values_70[2] = {
ASSET_cart_track_footprints_kart_footprint_values_70
};

CartFootprint cart_track_footprints_kart_footprint_values_71[2] = {
ASSET_cart_track_footprints_kart_footprint_values_71
};

CartFootprint cart_track_footprints_kart_footprint_values_72[1] = {
ASSET_cart_track_footprints_kart_footprint_values_72
};

CartFootprint cart_track_footprints_kart_footprint_values_73[1] = {
ASSET_cart_track_footprints_kart_footprint_values_73
};

CartFootprint cart_track_footprints_kart_footprint_values_74[4] = {
ASSET_cart_track_footprints_kart_footprint_values_74
};

CartFootprint cart_track_footprints_kart_footprint_values_75[1] = {
ASSET_cart_track_footprints_kart_footprint_values_75
};

CartFootprint cart_track_footprints_kart_footprint_values_76[1] = {
ASSET_cart_track_footprints_kart_footprint_values_76
};

CartFootprint cart_track_footprints_kart_footprint_values_77[1] = {
ASSET_cart_track_footprints_kart_footprint_values_77
};

CartFootprint cart_track_footprints_kart_footprint_values_78[1] = {
ASSET_cart_track_footprints_kart_footprint_values_78
};

CartFootprintGroup cart_track_footprints_cart_footprint_group_values[85] = {
#include "assets/CartD/cart_track_footprints_cart_footprint_group_values.inc"
    { cart_track_footprints_cart_footprint_group_values_fields_0(0) },
    { cart_track_footprints_cart_footprint_group_values_fields_1(cart_track_footprints_kart_footprint_values_01) },
    { cart_track_footprints_cart_footprint_group_values_fields_2(cart_track_footprints_kart_footprint_values_02) },
    { cart_track_footprints_cart_footprint_group_values_fields_3(cart_track_footprints_kart_footprint_values_03) },
    { cart_track_footprints_cart_footprint_group_values_fields_4(cart_track_footprints_kart_footprint_values_04) },
    { cart_track_footprints_cart_footprint_group_values_fields_5(cart_track_footprints_kart_footprint_values_05) },
    { cart_track_footprints_cart_footprint_group_values_fields_6(cart_track_footprints_kart_footprint_values_06) },
    { cart_track_footprints_cart_footprint_group_values_fields_7(cart_track_footprints_kart_footprint_values_07) },
    { cart_track_footprints_cart_footprint_group_values_fields_8(cart_track_footprints_kart_footprint_values_08) },
    { cart_track_footprints_cart_footprint_group_values_fields_9(cart_track_footprints_kart_footprint_values_09) },
    { cart_track_footprints_cart_footprint_group_values_fields_10(cart_track_footprints_kart_footprint_values_10) },
    { cart_track_footprints_cart_footprint_group_values_fields_11(cart_track_footprints_kart_footprint_values_11) },
    { cart_track_footprints_cart_footprint_group_values_fields_12(cart_track_footprints_kart_footprint_values_12) },
    { cart_track_footprints_cart_footprint_group_values_fields_13(cart_track_footprints_kart_footprint_values_13) },
    { cart_track_footprints_cart_footprint_group_values_fields_14(cart_track_footprints_kart_footprint_values_14) },
    { cart_track_footprints_cart_footprint_group_values_fields_15(cart_track_footprints_kart_footprint_values_15) },
    { cart_track_footprints_cart_footprint_group_values_fields_16(cart_track_footprints_kart_footprint_values_16) },
    { cart_track_footprints_cart_footprint_group_values_fields_17(cart_track_footprints_kart_footprint_values_17) },
    { cart_track_footprints_cart_footprint_group_values_fields_18(cart_track_footprints_kart_footprint_values_18) },
    { cart_track_footprints_cart_footprint_group_values_fields_19(cart_track_footprints_kart_footprint_values_19) },
    { cart_track_footprints_cart_footprint_group_values_fields_20(cart_track_footprints_kart_footprint_values_20) },
    { cart_track_footprints_cart_footprint_group_values_fields_21(cart_track_footprints_kart_footprint_values_21) },
    { cart_track_footprints_cart_footprint_group_values_fields_22(cart_track_footprints_kart_footprint_values_22) },
    { cart_track_footprints_cart_footprint_group_values_fields_23(cart_track_footprints_kart_footprint_values_23) },
    { cart_track_footprints_cart_footprint_group_values_fields_24(cart_track_footprints_kart_footprint_values_24) },
    { cart_track_footprints_cart_footprint_group_values_fields_25(cart_track_footprints_kart_footprint_values_25) },
    { cart_track_footprints_cart_footprint_group_values_fields_26(0) },
    { cart_track_footprints_cart_footprint_group_values_fields_27(0) },
    { cart_track_footprints_cart_footprint_group_values_fields_28(0) },
    { cart_track_footprints_cart_footprint_group_values_fields_29(0) },
    { cart_track_footprints_cart_footprint_group_values_fields_30(0) },
    { cart_track_footprints_cart_footprint_group_values_fields_31(0) },
    { cart_track_footprints_cart_footprint_group_values_fields_32(cart_track_footprints_kart_footprint_values_26) },
    { cart_track_footprints_cart_footprint_group_values_fields_33(cart_track_footprints_kart_footprint_values_27) },
    { cart_track_footprints_cart_footprint_group_values_fields_34(cart_track_footprints_kart_footprint_values_28) },
    { cart_track_footprints_cart_footprint_group_values_fields_35(cart_track_footprints_kart_footprint_values_29) },
    { cart_track_footprints_cart_footprint_group_values_fields_36(cart_track_footprints_kart_footprint_values_30) },
    { cart_track_footprints_cart_footprint_group_values_fields_37(cart_track_footprints_kart_footprint_values_31) },
    { cart_track_footprints_cart_footprint_group_values_fields_38(cart_track_footprints_kart_footprint_values_32) },
    { cart_track_footprints_cart_footprint_group_values_fields_39(cart_track_footprints_kart_footprint_values_33) },
    { cart_track_footprints_cart_footprint_group_values_fields_40(cart_track_footprints_kart_footprint_values_34) },
    { cart_track_footprints_cart_footprint_group_values_fields_41(cart_track_footprints_kart_footprint_values_35) },
    { cart_track_footprints_cart_footprint_group_values_fields_42(cart_track_footprints_kart_footprint_values_36) },
    { cart_track_footprints_cart_footprint_group_values_fields_43(cart_track_footprints_kart_footprint_values_37) },
    { cart_track_footprints_cart_footprint_group_values_fields_44(cart_track_footprints_kart_footprint_values_38) },
    { cart_track_footprints_cart_footprint_group_values_fields_45(cart_track_footprints_kart_footprint_values_39) },
    { cart_track_footprints_cart_footprint_group_values_fields_46(cart_track_footprints_kart_footprint_values_40) },
    { cart_track_footprints_cart_footprint_group_values_fields_47(cart_track_footprints_kart_footprint_values_41) },
    { cart_track_footprints_cart_footprint_group_values_fields_48(cart_track_footprints_kart_footprint_values_42) },
    { cart_track_footprints_cart_footprint_group_values_fields_49(cart_track_footprints_kart_footprint_values_43) },
    { cart_track_footprints_cart_footprint_group_values_fields_50(cart_track_footprints_kart_footprint_values_44) },
    { cart_track_footprints_cart_footprint_group_values_fields_51(cart_track_footprints_kart_footprint_values_45) },
    { cart_track_footprints_cart_footprint_group_values_fields_52(cart_track_footprints_kart_footprint_values_46) },
    { cart_track_footprints_cart_footprint_group_values_fields_53(cart_track_footprints_kart_footprint_values_47) },
    { cart_track_footprints_cart_footprint_group_values_fields_54(cart_track_footprints_kart_footprint_values_48) },
    { cart_track_footprints_cart_footprint_group_values_fields_55(cart_track_footprints_kart_footprint_values_49) },
    { cart_track_footprints_cart_footprint_group_values_fields_56(cart_track_footprints_kart_footprint_values_50) },
    { cart_track_footprints_cart_footprint_group_values_fields_57(cart_track_footprints_kart_footprint_values_51) },
    { cart_track_footprints_cart_footprint_group_values_fields_58(cart_track_footprints_kart_footprint_values_52) },
    { cart_track_footprints_cart_footprint_group_values_fields_59(cart_track_footprints_kart_footprint_values_53) },
    { cart_track_footprints_cart_footprint_group_values_fields_60(cart_track_footprints_kart_footprint_values_54) },
    { cart_track_footprints_cart_footprint_group_values_fields_61(cart_track_footprints_kart_footprint_values_55) },
    { cart_track_footprints_cart_footprint_group_values_fields_62(cart_track_footprints_kart_footprint_values_56) },
    { cart_track_footprints_cart_footprint_group_values_fields_63(cart_track_footprints_kart_footprint_values_57) },
    { cart_track_footprints_cart_footprint_group_values_fields_64(cart_track_footprints_kart_footprint_values_58) },
    { cart_track_footprints_cart_footprint_group_values_fields_65(cart_track_footprints_kart_footprint_values_59) },
    { cart_track_footprints_cart_footprint_group_values_fields_66(cart_track_footprints_kart_footprint_values_60) },
    { cart_track_footprints_cart_footprint_group_values_fields_67(cart_track_footprints_kart_footprint_values_61) },
    { cart_track_footprints_cart_footprint_group_values_fields_68(cart_track_footprints_kart_footprint_values_62) },
    { cart_track_footprints_cart_footprint_group_values_fields_69(cart_track_footprints_kart_footprint_values_63) },
    { cart_track_footprints_cart_footprint_group_values_fields_70(cart_track_footprints_kart_footprint_values_64) },
    { cart_track_footprints_cart_footprint_group_values_fields_71(cart_track_footprints_kart_footprint_values_65) },
    { cart_track_footprints_cart_footprint_group_values_fields_72(cart_track_footprints_kart_footprint_values_66) },
    { cart_track_footprints_cart_footprint_group_values_fields_73(cart_track_footprints_kart_footprint_values_67) },
    { cart_track_footprints_cart_footprint_group_values_fields_74(cart_track_footprints_kart_footprint_values_68) },
    { cart_track_footprints_cart_footprint_group_values_fields_75(cart_track_footprints_kart_footprint_values_69) },
    { cart_track_footprints_cart_footprint_group_values_fields_76(cart_track_footprints_kart_footprint_values_70) },
    { cart_track_footprints_cart_footprint_group_values_fields_77(cart_track_footprints_kart_footprint_values_71) },
    { cart_track_footprints_cart_footprint_group_values_fields_78(cart_track_footprints_kart_footprint_values_72) },
    { cart_track_footprints_cart_footprint_group_values_fields_79(cart_track_footprints_kart_footprint_values_73) },
    { cart_track_footprints_cart_footprint_group_values_fields_80(cart_track_footprints_kart_footprint_values_74) },
    { cart_track_footprints_cart_footprint_group_values_fields_81(cart_track_footprints_kart_footprint_values_75) },
    { cart_track_footprints_cart_footprint_group_values_fields_82(cart_track_footprints_kart_footprint_values_76) },
    { cart_track_footprints_cart_footprint_group_values_fields_83(cart_track_footprints_kart_footprint_values_77) },
    { cart_track_footprints_cart_footprint_group_values_fields_84(cart_track_footprints_kart_footprint_values_78) },
};

#include <OBJECT/CartD/cart_runtime_gc/cart_land_buffers_gc.h>

extern CartLandInstanceGC48 cart_course_instances_cart_land_instance_gc48_values[512] __attribute__((aligned(8)));

#include <MAIN/hud_local.h>

extern HUD_WORK cart_race_hud_work_hud_work_values[2];

#include "assets/CartD/race_flow.inc"

#include <STAGE/kart/cart_race_records_gc.h>
#include <STAGE/kart/cart_track_buffers_gc.h>
#include <include/STAGE/kart/cart_actor.h>
#include <MAIN/game_state.h>
#include <MAIN/texture_list_load_api.h>
#include <MAIN/bgm_control_api.h>

#include <STAGE/kart/cart_driver_api_gc.h>
extern NJS_TEXLIST cart_sea_geometry_texture_list_01;
extern NJS_TEXLIST cart_sea_geometry_texture_list_02;
extern s32 CartRaceFlowSignedWordStorage;
extern char cart_cart_time_over_exec_name[];
char cartBackdropTextureArchive[] = {
ASSET_cartBackdropTextureArchive
};
char cartDistantTextureArchive[] = {
ASSET_cartDistantTextureArchive
};
char cartRaceMusic[] = {
ASSET_cartRaceMusic
};
#include "assets/CartD/cart_starting_grid_and_boost_label_signed_word_values.inc"

#include <sa2b_types.h>

int cart_stage_character_to_racer[8] = {
ASSET_lbl_81_data_2ED2E4
};
char cart_starting_grid_and_boost_label_characters[7] = "\007BOOST";
void SoundEnableChannelStatus(s8);
void RequestStageSubprogramState(s32);
void LoadIndexedStageTextureList(s32);
void ReleaseIndexedStageTextureList(s32);
void LoadCartCoursePieceIndices(s32);
void LoadCartLimousineTextures(void);
void InitCartModelSlots(void);
void LoadCartRaceModelTextures(void);
void BuildCartCourseLand(const s8 *, s32);
void SetCartInputDelay(s32);
s32 LoadDownloadedCartModel(void);
void LoadCartResultTextures(void);
void FreeCartLimousineTextures(void);
void DestroyCameraTask(void);
void ReleaseDownloadedCartSlot(void);
void FreeCartRaceModelTextures(void);
void FreeCartResultTextures(void);
s32 njReleaseTextureList(NJS_TEXLIST *);

int CheckLeadCartTunnelSound(void)
{
    int segment =
        course_gate_runtime_block_state
            .coursePieces[cart_gate_course_piece_indices[((CartWorkGC *)cart_driver_work_task_pointers[0]->mwp)->sectionBC]];
    if (segment >= 50 && segment <= 71) {
        SoundEnableChannelStatus(0);
        return 1;
    } else {
        SoundEnableChannelStatus(-127);
        return 0;
    }
}

s32 CheckCartTunnelSound(task *tp)
{
    int segment = course_gate_runtime_block_state.coursePieces[cart_gate_course_piece_indices[((CartWorkGC *)tp->mwp)->sectionBC]];
    if (segment >= 50 && segment <= 71) {
        SoundEnableChannelStatus(0);
        return 1;
    } else {
        SoundEnableChannelStatus(-127);
        return 0;
    }
}

/** Waits after a failed run, then restarts or ends the race according to remaining lives. */
void CartTimeOverExec(task *tp)
{
    ++tp->twp->wtimer;
    if (tp->twp->wtimer > 180) {
        if (sa2GameState.lives[0] - 1 < 0) {
            RequestStageSubprogramState(8);
        } else {
            RequestStageSubprogramState(4);
        }
    }
}

void CartTimeOverExec_Display(task *tp) { }



void CartTimeOverExec_Destroy(task *tp) {}


void CreateCartTimeOverTask(void)
{
    task *tp = CreateElementalTask(2, 2, CartTimeOverExec, cart_cart_time_over_exec_name);
    tp->disp = CartTimeOverExec_Display;
    tp->dest = CartTimeOverExec_Destroy;
    if (CartRaceStartCartRaceStateGc.remaining <= 0) {
        switch (course_gate_runtime_block_state.course) {
        case 0:
            voice_play_priority_2(0x706);
            break;
        case 1:
            voice_play_priority_2(0x70D);
            break;
        }
        tp->twp->wtimer = 0;
    } else {
        tp->twp->wtimer = 120;
    }
}

/** Loads the selected course, race models and result screens before starting the course music. */
void InitializeCartRaceScene(void)
{
    switch (course_gate_runtime_block_state.course) {
    case 0:
        LoadIndexedStageTextureList(6);
        LoadCartCoursePieceIndices(course_gate_runtime_block_state.course);
        LoadCartLimousineTextures();
        break;
    case 1:
        LoadIndexedStageTextureList(5);
        LoadCartCoursePieceIndices(course_gate_runtime_block_state.course);
        LoadCartLimousineTextures();
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        LoadCartCoursePieceIndices(course_gate_runtime_block_state.course);
        break;
    }
    SetCartCourseTuning();
    InitCartModelSlots();
    if (course_gate_runtime_block_state.course == 5) {
        LoadDownloadedCartModel();
    }
    LoadCartRaceModelTextures();
    BuildCartCourseLand(course_gate_runtime_block_state.coursePieces, course_gate_runtime_block_state.pieceCount);
    SetCartInputDelay(0);
    LoadNamedTextureList(cartBackdropTextureArchive, &cart_sea_geometry_texture_list_01);
    LoadNamedTextureList(cartDistantTextureArchive, &cart_sea_geometry_texture_list_02);
    LoadCartResultTextures();
    CartRaceFlowSignedWordStorage = 1;
    BGM_SetVolume(0);
    if (course_gate_runtime_block_state.course == 5) {
        BGM_ReplaceAndRestart(GetCartCourseConfiguration()->music);
    } else {
        BGM_ReplaceAndRestart(cartRaceMusic);
    }
    switch (course_gate_runtime_block_state.course) {
    case 0:
        voice_play_priority_2(0x700);
        break;
    case 1:
        voice_play_priority_2(0x707);
        break;
    }
}

void FreeCartRaceScene(int reason)
{
    switch (reason) {
    case 0:
        break;
    case 1:
        switch (course_gate_runtime_block_state.course) {
        case 0:
            ReleaseIndexedStageTextureList(6);
            break;
        case 1:
            ReleaseIndexedStageTextureList(5);
            break;
        }
        FreeCartLimousineTextures();
        break;
    }
    DestroyCameraTask();
    ReleaseDownloadedCartSlot();
    FreeCartRaceModelTextures();
    if (CartRaceFlowSignedWordStorage) {
        njReleaseTextureList(&cart_sea_geometry_texture_list_01);
        njReleaseTextureList(&cart_sea_geometry_texture_list_02);
        FreeCartResultTextures();
        CartRaceFlowSignedWordStorage = 0;
    }
}

#include <include/STAGE/kart/cart_player_request.h>

typedef task Task;

extern Task *cart_driver_work_task_pointers[6];

extern int cart_stage_character_to_racer[];
extern int GetStagePlayerCharacter(int);
extern void ClearCartMovementHistory(void);

const float CartStartingGridFloatValues_01[1] = {
ASSET_CartStartingGridFloatValues_01
};
const float CartStartingGridFloatValues_02[1] = {
ASSET_CartStartingGridFloatValues_02
};
const float CartStartingGridFloatValues_03[1] = {
ASSET_CartStartingGridFloatValues_03
};
const float CartStartingGridFloatValues_04[1] = {
ASSET_CartStartingGridFloatValues_04
};
// Assign characters and grid positions, then create a task for each racer.
/** Builds a starting grid from the race mode, selected kart and available opponents. */
void CreateCartStartingGrid(int mode)
{
    int i;
    int count;
    int player_count = 0;
    memset(cart_driver_work_task_pointers, 0, sizeof(cart_driver_work_task_pointers));
    {
        int used[6];
        PlayerRequest request;
        int init_index;
        for (init_index = 0; init_index < 6; ++init_index) used[init_index] = 0;
        switch (mode) {
        case 0:
            count = 6;
            cart_start_approach_active = 0;
            CartRaceStartSignedWord_01 = 1;
            break;
        default:
            count = 1;
            cart_start_approach_active = 1;
            CartRaceStartSignedWord_01 = 0;
            break;
        }
        cart_player_boost_ready[0] = 0;
        cart_player_boost_ready[1] = 0;
        for (i = 0; i < count; ++i) {
            switch (course_gate_runtime_block_state.course) {
            case 0: request.character = 0;
            break;
            case 1: request.character = 1;
            break;
            case 5:
                switch (sa2GameState.playerStatus.menuControl.downloadedKartNormalRules) {
                case 0:
                    if (i == 0) request.character = 8;
                    else if (GetCartCourseConfiguration()->forceCharacter != 0) request.character = 8;
                    else request.character = i + 2;
                    break;
                case 1: goto normal_selection;
                }
                break;
            default:
            normal_selection:
                if (i == 0) {
                    request.character = cart_stage_character_to_racer[GetStagePlayerCharacter(0)];
                    used[request.character - 2] = 1;
                } else if (sa2GameState.TWO_PLAYER != 0 && i == 1) {
                    request.character = cart_stage_character_to_racer[GetStagePlayerCharacter(1)];
                    used[request.character - 2] = 1;
                } else {
                    for (init_index = 0; init_index < 6; ++init_index) {
                        if (used[init_index] == 0) {
                            request.character = init_index + 2;
                            used[init_index] = 1;
                            break;
                        }
                    }
                }
                break;
            }
            request.slot = i;
            request.position.x = CartStartingGridFloatValues_01[0] + CartStartingGridFloatValues_02[0] * (i % 2);
            request.position.y = CartStartingGridFloatValues_03[0];
            if (sa2GameState.TWO_PLAYER != 0 && i < 2) request.position.z = CartStartingGridFloatValues_04[0];
            else request.position.z = CartStartingGridFloatValues_04[0] - i * 40;
            request.rotation.x = 0;
            request.rotation.y = 0;
            request.rotation.z = 0;
            if (i < activeCameraViewCount) request.is_player = 1;
            else request.is_player = 0;
            cart_driver_work_task_pointers[i] = CreateCartRacerTask(&request);
            if (request.is_player != 0) {
                CartRaceStartCartRaceStateGc.players[player_count++].task = cart_driver_work_task_pointers[i];
            }
        }
    }
    ClearCartMovementHistory();
}

#include <MAIN/game_state.h>
#include <MAIN/hud_local.h>
#include <STAGE/kart/cart_race_records_gc.h>

extern HUD_WORK cart_race_hud_work_hud_work_values[2];

void CreateCartBackgroundTask(void);
void CreateCartCourseDisplay(void);
void CreateCartCoursePartTasks(void);
void CreateCartInputHistoryTask(void);
void SpawnCartTraffic(void);
void CreateCartStartGoalTask(void);
void InitCartCamera(s32 player);
void CreateCartHudLayout(void);
void ResetCartGateVoiceIndex(void);

/** Sets up each racing view and skips traffic in the story courses' fourth mission. */
void CreateCartRaceObjects(void)
{
    s32 i;

    CreateCartBackgroundTask();
    CreateCartCourseDisplay();
    CreateCartCoursePartTasks();
    CreateCartInputHistoryTask();
    CreateCartStartingGrid(course_gate_runtime_block_state.racing);
    if (course_gate_runtime_block_state.course <= 1 && sa2GameState.missionIndex != 3) {
        SpawnCartTraffic();
    }
    CreateCartStartGoalTask();

    for (i = 0; i < activeCameraViewCount; ++i) {
        InitCartCamera(i);
        CreateCartActionWindow(i + (sa2GameState.TWO_PLAYER > 0), &cart_race_hud_work_hud_work_values[i]);
    }

    CreateCartHudLayout();
    ResetCartGateVoiceIndex();
}

s32 CartRaceFlowSignedWordStorage;

HUD_WORK cart_race_hud_work_hud_work_values[2];

CartLandInstanceGC48 cart_course_instances_cart_land_instance_gc48_values[512] __attribute__((aligned(8)));
s32 cart_course_piece_count;
