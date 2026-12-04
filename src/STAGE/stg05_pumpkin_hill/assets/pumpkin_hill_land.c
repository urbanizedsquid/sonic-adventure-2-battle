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





extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_7;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_8;
extern NJS_OBJECT pumpkin_hill_scenery_object_3;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_9;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_10;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_11;
extern NJS_OBJECT pumpkin_hill_scenery_object_4;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_12;
extern NJS_OBJECT pumpkin_hill_scenery_object_5;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_13;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_14;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_15;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_16;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_17;
extern NJS_OBJECT pumpkin_hill_scenery_object_6;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_18;
extern NJS_OBJECT pumpkin_hill_scenery_object_7;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_19;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_20;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_21;
extern NJS_OBJECT pumpkin_hill_scenery_object_8;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_22;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_23;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_24;
extern NJS_OBJECT pumpkin_hill_scenery_object_9;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_25;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_26;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_27;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_28;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_29;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_30;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_31;
extern NJS_OBJECT pumpkin_hill_scenery_object_10;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_32;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_33;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_34;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_35;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_36;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_37;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_38;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_39;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_40;
extern NJS_TEXLIST pumpkin_hill_scenery_texture_list;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_41;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_42;
extern NJS_OBJECT pumpkin_hill_scenery_object_11;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_43;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_44;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_45;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_46;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_47;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_48;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_49;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_50;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_51;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_52;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_53;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_54;
extern NJS_OBJECT pumpkin_hill_scenery_object_12;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_55;
extern NJS_OBJECT pumpkin_hill_scenery_object_55;
extern NJS_OBJECT pumpkin_hill_scenery_object_56;
extern NJS_OBJECT pumpkin_hill_scenery_object_57;
extern NJS_OBJECT pumpkin_hill_scenery_object_58;
extern NJS_OBJECT pumpkin_hill_scenery_object_59;
extern NJS_OBJECT pumpkin_hill_scenery_object_60;
extern NJS_OBJECT pumpkin_hill_scenery_object_61;
extern NJS_OBJECT pumpkin_hill_scenery_object_62;
extern NJS_OBJECT pumpkin_hill_scenery_object_63;
extern NJS_OBJECT pumpkin_hill_scenery_object_64;
extern NJS_OBJECT pumpkin_hill_scenery_object_65;
extern NJS_OBJECT pumpkin_hill_scenery_object_66;
extern NJS_OBJECT pumpkin_hill_scenery_object_67;
extern NJS_OBJECT pumpkin_hill_scenery_object_68;
extern NJS_OBJECT pumpkin_hill_scenery_object_69;
extern NJS_OBJECT pumpkin_hill_scenery_object_70;
extern NJS_OBJECT pumpkin_hill_scenery_object_71;
extern NJS_OBJECT pumpkin_hill_scenery_object_72;
extern NJS_OBJECT pumpkin_hill_scenery_object_73;
extern NJS_OBJECT pumpkin_hill_scenery_object_74;
extern NJS_OBJECT pumpkin_hill_scenery_object_75;
extern NJS_OBJECT pumpkin_hill_scenery_object_76;
extern NJS_OBJECT pumpkin_hill_scenery_object_77;
extern NJS_OBJECT pumpkin_hill_scenery_object_78;
extern NJS_OBJECT pumpkin_hill_scenery_object_79;
extern NJS_OBJECT pumpkin_hill_scenery_object_80;
extern NJS_OBJECT pumpkin_hill_scenery_object_81;
extern NJS_OBJECT pumpkin_hill_scenery_object_82;
extern NJS_OBJECT pumpkin_hill_scenery_object_83;
extern NJS_OBJECT pumpkin_hill_scenery_object_84;
extern NJS_OBJECT pumpkin_hill_scenery_object_85;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_56;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_57;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_58;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_59;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_60;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_61;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_62;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_63;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_64;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_65;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_66;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_67;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_68;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_69;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_70;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_71;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_72;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_73;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_74;
extern NJS_OBJECT pumpkin_hill_scenery_object_13;
extern NJS_OBJECT pumpkin_hill_scenery_object_14;
extern NJS_OBJECT pumpkin_hill_scenery_object_15;
extern NJS_OBJECT pumpkin_hill_scenery_object_16;
extern NJS_OBJECT pumpkin_hill_scenery_object_17;
extern NJS_OBJECT pumpkin_hill_scenery_object_18;
extern NJS_OBJECT pumpkin_hill_scenery_object_19;
extern NJS_OBJECT pumpkin_hill_scenery_object_20;
extern NJS_OBJECT pumpkin_hill_scenery_object_21;
extern NJS_OBJECT pumpkin_hill_scenery_object_22;
extern NJS_OBJECT pumpkin_hill_scenery_object_23;
extern NJS_OBJECT pumpkin_hill_scenery_object_1;
extern NJS_OBJECT pumpkin_hill_scenery_object_24;
extern NJS_OBJECT pumpkin_hill_scenery_object_25;
extern NJS_OBJECT pumpkin_hill_scenery_object_26;
extern NJS_OBJECT pumpkin_hill_scenery_object_27;
extern NJS_OBJECT pumpkin_hill_scenery_object_28;
extern NJS_OBJECT pumpkin_hill_scenery_object_29;
extern NJS_OBJECT pumpkin_hill_scenery_object_30;
extern NJS_OBJECT pumpkin_hill_scenery_object_31;
extern NJS_OBJECT pumpkin_hill_scenery_object_32;
extern NJS_OBJECT pumpkin_hill_scenery_object_33;
extern NJS_OBJECT pumpkin_hill_scenery_object_34;
extern NJS_OBJECT pumpkin_hill_scenery_object_35;
extern NJS_OBJECT pumpkin_hill_scenery_object_36;
extern NJS_OBJECT pumpkin_hill_scenery_object_37;
extern NJS_OBJECT pumpkin_hill_scenery_object_38;
extern NJS_OBJECT pumpkin_hill_scenery_object_39;
extern NJS_OBJECT pumpkin_hill_scenery_object_40;
extern NJS_OBJECT pumpkin_hill_scenery_object_41;
extern NJS_OBJECT pumpkin_hill_scenery_object_42;
extern NJS_OBJECT pumpkin_hill_scenery_object_43;
extern NJS_OBJECT pumpkin_hill_scenery_object_44;
extern NJS_OBJECT pumpkin_hill_scenery_object_45;
extern NJS_OBJECT pumpkin_hill_scenery_object_46;
extern NJS_OBJECT pumpkin_hill_scenery_object_47;
extern NJS_OBJECT pumpkin_hill_scenery_object_48;
extern NJS_OBJECT pumpkin_hill_scenery_object_49;
extern NJS_OBJECT pumpkin_hill_scenery_object_50;
extern NJS_OBJECT pumpkin_hill_scenery_object_51;
extern NJS_OBJECT pumpkin_hill_scenery_object_52;
extern NJS_OBJECT pumpkin_hill_scenery_object_53;
extern NJS_OBJECT pumpkin_hill_scenery_object_2;
extern NJS_OBJECT pumpkin_hill_scenery_object_54;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_1;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_2;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_3;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_4;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_5;
extern GJS_OBJECT pumpkin_hill_scenery_geometry_object_6;

OBJ_LANDENTRY pumpkin_hill_pumpkin_hill_land_table[159] __attribute__((aligned(8))) = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_land_resource_payload.inc"
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_0(&pumpkin_hill_scenery_geometry_object_55, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_1(&pumpkin_hill_scenery_geometry_object_54, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_2(&pumpkin_hill_scenery_geometry_object_53, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_3(&pumpkin_hill_scenery_geometry_object_52, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_4(&pumpkin_hill_scenery_geometry_object_74, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_5(&pumpkin_hill_scenery_geometry_object_73, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_6(&pumpkin_hill_scenery_geometry_object_51, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_7(&pumpkin_hill_scenery_geometry_object_72, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_8(&pumpkin_hill_scenery_geometry_object_71, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_9(&pumpkin_hill_scenery_geometry_object_50, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_10(&pumpkin_hill_scenery_geometry_object_70, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_11(&pumpkin_hill_scenery_geometry_object_49, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_12(&pumpkin_hill_scenery_geometry_object_69, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_13(&pumpkin_hill_scenery_geometry_object_68, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_14(&pumpkin_hill_scenery_geometry_object_67, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_15(&pumpkin_hill_scenery_geometry_object_66, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_16(&pumpkin_hill_scenery_geometry_object_65, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_17(&pumpkin_hill_scenery_geometry_object_48, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_18(&pumpkin_hill_scenery_geometry_object_47, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_19(&pumpkin_hill_scenery_geometry_object_46, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_20(&pumpkin_hill_scenery_geometry_object_45, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_21(&pumpkin_hill_scenery_geometry_object_44, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_22(&pumpkin_hill_scenery_geometry_object_43, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_23(&pumpkin_hill_scenery_geometry_object_42, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_24(&pumpkin_hill_scenery_geometry_object_41, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_25(&pumpkin_hill_scenery_geometry_object_40, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_26(&pumpkin_hill_scenery_geometry_object_39, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_27(&pumpkin_hill_scenery_geometry_object_38, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_28(&pumpkin_hill_scenery_geometry_object_37, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_29(&pumpkin_hill_scenery_geometry_object_36, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_30(&pumpkin_hill_scenery_geometry_object_35, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_31(&pumpkin_hill_scenery_geometry_object_34, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_32(&pumpkin_hill_scenery_geometry_object_33, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_33(&pumpkin_hill_scenery_geometry_object_64, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_34(&pumpkin_hill_scenery_geometry_object_63, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_35(&pumpkin_hill_scenery_geometry_object_32, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_36(&pumpkin_hill_scenery_geometry_object_31, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_37(&pumpkin_hill_scenery_geometry_object_30, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_38(&pumpkin_hill_scenery_geometry_object_29, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_39(&pumpkin_hill_scenery_geometry_object_28, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_40(&pumpkin_hill_scenery_geometry_object_27, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_41(&pumpkin_hill_scenery_geometry_object_62, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_42(&pumpkin_hill_scenery_geometry_object_26, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_43(&pumpkin_hill_scenery_geometry_object_25, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_44(&pumpkin_hill_scenery_geometry_object_61, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_45(&pumpkin_hill_scenery_geometry_object_24, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_46(&pumpkin_hill_scenery_geometry_object_60, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_47(&pumpkin_hill_scenery_geometry_object_23, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_48(&pumpkin_hill_scenery_geometry_object_22, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_49(&pumpkin_hill_scenery_geometry_object_21, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_50(&pumpkin_hill_scenery_geometry_object_20, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_51(&pumpkin_hill_scenery_geometry_object_19, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_52(&pumpkin_hill_scenery_geometry_object_59, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_53(&pumpkin_hill_scenery_geometry_object_18, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_54(&pumpkin_hill_scenery_geometry_object_17, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_55(&pumpkin_hill_scenery_geometry_object_16, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_56(&pumpkin_hill_scenery_geometry_object_15, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_57(&pumpkin_hill_scenery_geometry_object_14, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_58(&pumpkin_hill_scenery_geometry_object_13, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_59(&pumpkin_hill_scenery_geometry_object_12, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_60(&pumpkin_hill_scenery_geometry_object_11, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_61(&pumpkin_hill_scenery_geometry_object_58, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_62(&pumpkin_hill_scenery_geometry_object_10, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_63(&pumpkin_hill_scenery_geometry_object_9, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_64(&pumpkin_hill_scenery_geometry_object_8, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_65(&pumpkin_hill_scenery_geometry_object_7, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_66(&pumpkin_hill_scenery_geometry_object_57, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_67(&pumpkin_hill_scenery_geometry_object_6, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_68(&pumpkin_hill_scenery_geometry_object_5, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_69(&pumpkin_hill_scenery_geometry_object_4, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_70(&pumpkin_hill_scenery_geometry_object_56, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_71(&pumpkin_hill_scenery_geometry_object_3, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_72(&pumpkin_hill_scenery_geometry_object_2, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_73(&pumpkin_hill_scenery_geometry_object_1, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_74(&pumpkin_hill_scenery_object_1, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_75(&pumpkin_hill_scenery_object_55, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_76(&pumpkin_hill_scenery_object_2, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_77(&pumpkin_hill_scenery_object_3, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_78(&pumpkin_hill_scenery_object_4, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_79(&pumpkin_hill_scenery_object_5, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_80(&pumpkin_hill_scenery_object_6, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_81(&pumpkin_hill_scenery_object_7, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_82(&pumpkin_hill_scenery_object_8, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_83(&pumpkin_hill_scenery_object_9, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_84(&pumpkin_hill_scenery_object_56, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_85(&pumpkin_hill_scenery_object_57, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_86(&pumpkin_hill_scenery_object_10, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_87(&pumpkin_hill_scenery_object_58, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_88(&pumpkin_hill_scenery_object_11, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_89(&pumpkin_hill_scenery_object_12, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_90(&pumpkin_hill_scenery_object_13, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_91(&pumpkin_hill_scenery_object_14, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_92(&pumpkin_hill_scenery_object_15, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_93(&pumpkin_hill_scenery_object_16, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_94(&pumpkin_hill_scenery_object_17, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_95(&pumpkin_hill_scenery_object_18, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_96(&pumpkin_hill_scenery_object_19, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_97(&pumpkin_hill_scenery_object_59, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_98(&pumpkin_hill_scenery_object_20, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_99(&pumpkin_hill_scenery_object_60, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_100(&pumpkin_hill_scenery_object_61, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_101(&pumpkin_hill_scenery_object_62, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_102(&pumpkin_hill_scenery_object_63, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_103(&pumpkin_hill_scenery_object_64, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_104(&pumpkin_hill_scenery_object_21, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_105(&pumpkin_hill_scenery_object_65, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_106(&pumpkin_hill_scenery_object_22, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_107(&pumpkin_hill_scenery_object_66, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_108(&pumpkin_hill_scenery_object_67, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_109(&pumpkin_hill_scenery_object_23, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_110(&pumpkin_hill_scenery_object_68, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_111(&pumpkin_hill_scenery_object_69, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_112(&pumpkin_hill_scenery_object_24, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_113(&pumpkin_hill_scenery_object_25, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_114(&pumpkin_hill_scenery_object_26, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_115(&pumpkin_hill_scenery_object_27, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_116(&pumpkin_hill_scenery_object_70, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_117(&pumpkin_hill_scenery_object_28, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_118(&pumpkin_hill_scenery_object_29, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_119(&pumpkin_hill_scenery_object_71, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_120(&pumpkin_hill_scenery_object_30, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_121(&pumpkin_hill_scenery_object_72, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_122(&pumpkin_hill_scenery_object_31, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_123(&pumpkin_hill_scenery_object_32, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_124(&pumpkin_hill_scenery_object_33, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_125(&pumpkin_hill_scenery_object_34, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_126(&pumpkin_hill_scenery_object_35, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_127(&pumpkin_hill_scenery_object_36, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_128(&pumpkin_hill_scenery_object_37, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_129(&pumpkin_hill_scenery_object_38, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_130(&pumpkin_hill_scenery_object_39, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_131(&pumpkin_hill_scenery_object_40, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_132(&pumpkin_hill_scenery_object_41, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_133(&pumpkin_hill_scenery_object_42, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_134(&pumpkin_hill_scenery_object_43, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_135(&pumpkin_hill_scenery_object_44, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_136(&pumpkin_hill_scenery_object_45, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_137(&pumpkin_hill_scenery_object_46, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_138(&pumpkin_hill_scenery_object_47, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_139(&pumpkin_hill_scenery_object_48, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_140(&pumpkin_hill_scenery_object_73, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_141(&pumpkin_hill_scenery_object_74, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_142(&pumpkin_hill_scenery_object_75, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_143(&pumpkin_hill_scenery_object_76, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_144(&pumpkin_hill_scenery_object_77, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_145(&pumpkin_hill_scenery_object_78, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_146(&pumpkin_hill_scenery_object_79, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_147(&pumpkin_hill_scenery_object_80, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_148(&pumpkin_hill_scenery_object_49, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_149(&pumpkin_hill_scenery_object_81, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_150(&pumpkin_hill_scenery_object_50, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_151(&pumpkin_hill_scenery_object_82, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_152(&pumpkin_hill_scenery_object_83, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_153(&pumpkin_hill_scenery_object_51, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_154(&pumpkin_hill_scenery_object_84, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_155(&pumpkin_hill_scenery_object_85, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_156(&pumpkin_hill_scenery_object_52, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_157(&pumpkin_hill_scenery_object_53, NULL) },
    { pumpkin_hill_pumpkin_hill_land_resource_payload_fields_158(&pumpkin_hill_scenery_object_54, NULL) },
};

char pumpkin_hill_landtx05_label[9] __attribute__((aligned(4))) = "landtx05";

OBJ_LANDTABLE pumpkin_hill_pumpkin_hill_land_land_table = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_land_land_table.inc"
    pumpkin_hill_pumpkin_hill_land_land_table_fields_0(pumpkin_hill_pumpkin_hill_land_table, NULL, pumpkin_hill_landtx05_label, &pumpkin_hill_scenery_texture_list)
};
