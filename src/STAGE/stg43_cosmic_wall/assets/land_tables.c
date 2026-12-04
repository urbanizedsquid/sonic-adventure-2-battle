
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_TEXLIST cosmic_wall_land_chunk_scene_texture_list;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_01;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_02;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_03;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_04;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_05;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_06;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_07;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_08;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_09;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_10;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_11;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_12;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_13;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_14;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_15;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_16;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_17;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_18;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_19;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_20;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_21;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_22;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_23;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_24;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_25;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_26;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_27;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_28;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_29;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_30;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_31;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_32;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_33;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_34;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_35;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_36;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_37;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_38;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_39;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_40;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_41;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_42;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_43;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_44;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_45;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_46;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_47;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_48;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_49;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_50;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_51;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_52;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_53;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_54;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_55;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_56;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_57;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_58;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_59;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_60;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_61;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_62;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_63;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_64;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_65;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_66;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_67;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_68;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_69;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_70;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_71;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_72;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_73;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_74;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_75;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_76;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_77;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_78;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_79;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_80;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_81;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_82;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_83;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_84;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_85;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_86;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_87;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_88;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_89;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_90;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_91;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_92;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_93;
extern OBJ_LANDENTRY cosmic_wall_land_tables_land_entries[93];
extern char cosmic_wall_land_tables_landtx43_uv_name[12];
extern OBJ_LANDTABLE cosmic_wall_land_tables_land_table;

OBJ_LANDENTRY cosmic_wall_land_tables_land_entries[93] __attribute__((aligned(8))) = {
#include "assets/stg43D/cosmic_wall_land_tables_land_entries.inc"
    { cosmic_wall_land_tables_land_entries_fields_0((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_08, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_1((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_93, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_2((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_92, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_3((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_07, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_4((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_91, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_5((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_90, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_6((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_89, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_7((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_88, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_8((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_87, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_9((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_86, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_10((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_85, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_11((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_84, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_12((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_83, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_13((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_82, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_14((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_81, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_15((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_80, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_16((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_79, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_17((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_06, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_18((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_78, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_19((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_77, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_20((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_76, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_21((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_75, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_22((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_74, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_23((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_73, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_24((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_72, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_25((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_71, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_26((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_70, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_27((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_69, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_28((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_68, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_29((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_67, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_30((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_66, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_31((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_65, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_32((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_64, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_33((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_63, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_34((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_62, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_35((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_61, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_36((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_60, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_37((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_59, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_38((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_58, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_39((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_57, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_40((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_56, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_41((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_55, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_42((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_54, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_43((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_53, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_44((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_52, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_45((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_51, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_46((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_50, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_47((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_49, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_48((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_48, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_49((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_47, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_50((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_46, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_51((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_45, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_52((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_44, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_53((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_43, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_54((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_42, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_55((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_41, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_56((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_40, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_57((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_39, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_58((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_05, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_59((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_04, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_60((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_38, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_61((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_37, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_62((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_36, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_63((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_35, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_64((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_34, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_65((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_33, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_66((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_32, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_67((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_31, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_68((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_30, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_69((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_29, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_70((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_28, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_71((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_27, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_72((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_26, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_73((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_25, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_74((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_24, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_75((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_23, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_76((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_22, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_77((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_21, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_78((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_20, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_79((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_19, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_80((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_18, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_81((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_17, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_82((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_16, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_83((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_15, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_84((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_03, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_85((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_14, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_86((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_02, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_87((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_13, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_88((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_12, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_89((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_11, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_90((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_01, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_91((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_10, NULL) },
    { cosmic_wall_land_tables_land_entries_fields_92((ANY_OBJECT*)&cosmic_wall_land_chunk_scene_object_09, NULL) },
};

char cosmic_wall_land_tables_landtx43_uv_name[12] __attribute__((aligned(4))) = "landtx43_uv";

OBJ_LANDTABLE cosmic_wall_land_tables_land_table = {
#include "assets/stg43D/cosmic_wall_land_tables_land_table.inc"
    cosmic_wall_land_tables_land_table_fields_0(cosmic_wall_land_tables_land_entries, NULL, cosmic_wall_land_tables_landtx43_uv_name, &cosmic_wall_land_chunk_scene_texture_list)
};
