#include <samt/core.h>
#include <samt/sonic/land.h>

size_assert(OBJ_LANDENTRY, 0x20);
size_assert(OBJ_LANDTABLE, 0x20);

extern GJS_OBJECT object_al_entrance_land_072;
extern GJS_OBJECT object_al_entrance_land_071;
extern GJS_OBJECT object_al_entrance_land_070;
extern GJS_OBJECT object_al_entrance_land_069;
extern GJS_OBJECT object_al_entrance_land_068;
extern GJS_OBJECT object_al_entrance_land_067;
extern GJS_OBJECT object_al_entrance_land_066;
extern GJS_OBJECT object_al_entrance_land_065;
extern GJS_OBJECT object_al_entrance_land_064;
extern GJS_OBJECT object_al_entrance_land_063;
extern GJS_OBJECT object_al_entrance_land_060;
extern GJS_OBJECT object_al_entrance_land_057;
extern GJS_OBJECT object_al_entrance_land_056;
extern GJS_OBJECT object_al_entrance_land_055;
extern GJS_OBJECT object_al_entrance_land_054;
extern GJS_OBJECT object_al_entrance_land_053;
extern GJS_OBJECT object_al_entrance_land_052;
extern GJS_OBJECT object_al_entrance_land_051;
extern GJS_OBJECT object_al_entrance_land_050;
extern GJS_OBJECT object_al_entrance_land_049;
extern GJS_OBJECT object_al_entrance_land_048;
extern GJS_OBJECT object_al_entrance_land_047;
extern GJS_OBJECT object_al_entrance_land_046;
extern GJS_OBJECT object_al_entrance_land_045;
extern GJS_OBJECT object_al_entrance_land_044;
extern GJS_OBJECT object_al_entrance_land_043;
extern GJS_OBJECT object_al_entrance_land_042;
extern GJS_OBJECT object_al_entrance_land_041;
extern GJS_OBJECT object_al_entrance_land_040;
extern GJS_OBJECT object_al_entrance_land_039;
extern GJS_OBJECT object_al_entrance_land_038;
extern GJS_OBJECT object_al_entrance_land_037;
extern GJS_OBJECT object_al_entrance_land_036;
extern GJS_OBJECT object_al_entrance_land_035;
extern GJS_OBJECT object_al_entrance_land_034;
extern GJS_OBJECT object_al_entrance_land_033;
extern GJS_OBJECT object_al_entrance_land_032;
extern GJS_OBJECT object_al_entrance_land_031;
extern GJS_OBJECT object_al_entrance_land_021;
extern GJS_OBJECT object_al_entrance_land_020;
extern GJS_OBJECT object_al_entrance_land_019;
extern GJS_OBJECT object_al_entrance_land_018;
extern GJS_OBJECT object_al_entrance_land_017;
extern GJS_OBJECT object_al_entrance_land_016;
extern GJS_OBJECT object_al_entrance_land_015;
extern GJS_OBJECT object_al_entrance_land_014;
extern GJS_OBJECT object_al_entrance_land_013;
extern GJS_OBJECT object_al_entrance_land_012;
extern GJS_OBJECT object_al_entrance_land_011;
extern GJS_OBJECT object_al_entrance_land_010;
extern GJS_OBJECT object_al_entrance_land_009;
extern GJS_OBJECT object_al_entrance_land_008;
extern GJS_OBJECT object_al_entrance_land_007;
extern GJS_OBJECT object_al_entrance_land_006;
extern GJS_OBJECT object_al_entrance_land_005;
extern GJS_OBJECT object_al_entrance_land_004;
extern GJS_OBJECT object_al_entrance_land_062;
extern GJS_OBJECT object_al_entrance_land_061;
extern GJS_OBJECT object_al_entrance_land_059;
extern GJS_OBJECT object_al_entrance_land_058;
extern GJS_OBJECT object_al_entrance_land_030;
extern GJS_OBJECT object_al_entrance_land_029;
extern GJS_OBJECT object_al_entrance_land_028;
extern GJS_OBJECT object_al_entrance_land_027;
extern GJS_OBJECT object_al_entrance_land_026;
extern GJS_OBJECT object_al_entrance_land_025;
extern GJS_OBJECT object_al_entrance_land_024;
extern GJS_OBJECT object_al_entrance_land_023;
extern GJS_OBJECT object_al_entrance_land_022;
extern GJS_OBJECT object_al_entrance_land_003;
extern GJS_OBJECT object_al_entrance_land_002;
extern GJS_OBJECT object_al_entrance_land_001;
extern GJS_OBJECT object_al_entrance_land_000;
extern NJS_OBJECT object_al_entrance_land_073;
extern NJS_OBJECT object_al_entrance_land_074;
extern NJS_OBJECT object_al_entrance_land_075;
extern NJS_TEXLIST chaostgentrance_al_entrance_land_texture_list;

OBJ_LANDENTRY land_entries_al_entrance[76] = {
#include "assets/ChaoStgEntrance/land_entries_al_entrance.inc"
    { land_entries_al_entrance_fields_0((ANY_OBJECT *)&object_al_entrance_land_000, NULL) },
    { land_entries_al_entrance_fields_1((ANY_OBJECT *)&object_al_entrance_land_001, NULL) },
    { land_entries_al_entrance_fields_2((ANY_OBJECT *)&object_al_entrance_land_002, NULL) },
    { land_entries_al_entrance_fields_3((ANY_OBJECT *)&object_al_entrance_land_003, NULL) },
    { land_entries_al_entrance_fields_4((ANY_OBJECT *)&object_al_entrance_land_004, NULL) },
    { land_entries_al_entrance_fields_5((ANY_OBJECT *)&object_al_entrance_land_005, NULL) },
    { land_entries_al_entrance_fields_6((ANY_OBJECT *)&object_al_entrance_land_006, NULL) },
    { land_entries_al_entrance_fields_7((ANY_OBJECT *)&object_al_entrance_land_007, NULL) },
    { land_entries_al_entrance_fields_8((ANY_OBJECT *)&object_al_entrance_land_008, NULL) },
    { land_entries_al_entrance_fields_9((ANY_OBJECT *)&object_al_entrance_land_009, NULL) },
    { land_entries_al_entrance_fields_10((ANY_OBJECT *)&object_al_entrance_land_010, NULL) },
    { land_entries_al_entrance_fields_11((ANY_OBJECT *)&object_al_entrance_land_011, NULL) },
    { land_entries_al_entrance_fields_12((ANY_OBJECT *)&object_al_entrance_land_012, NULL) },
    { land_entries_al_entrance_fields_13((ANY_OBJECT *)&object_al_entrance_land_013, NULL) },
    { land_entries_al_entrance_fields_14((ANY_OBJECT *)&object_al_entrance_land_014, NULL) },
    { land_entries_al_entrance_fields_15((ANY_OBJECT *)&object_al_entrance_land_015, NULL) },
    { land_entries_al_entrance_fields_16((ANY_OBJECT *)&object_al_entrance_land_016, NULL) },
    { land_entries_al_entrance_fields_17((ANY_OBJECT *)&object_al_entrance_land_017, NULL) },
    { land_entries_al_entrance_fields_18((ANY_OBJECT *)&object_al_entrance_land_018, NULL) },
    { land_entries_al_entrance_fields_19((ANY_OBJECT *)&object_al_entrance_land_019, NULL) },
    { land_entries_al_entrance_fields_20((ANY_OBJECT *)&object_al_entrance_land_020, NULL) },
    { land_entries_al_entrance_fields_21((ANY_OBJECT *)&object_al_entrance_land_021, NULL) },
    { land_entries_al_entrance_fields_22((ANY_OBJECT *)&object_al_entrance_land_022, NULL) },
    { land_entries_al_entrance_fields_23((ANY_OBJECT *)&object_al_entrance_land_023, NULL) },
    { land_entries_al_entrance_fields_24((ANY_OBJECT *)&object_al_entrance_land_024, NULL) },
    { land_entries_al_entrance_fields_25((ANY_OBJECT *)&object_al_entrance_land_025, NULL) },
    { land_entries_al_entrance_fields_26((ANY_OBJECT *)&object_al_entrance_land_026, NULL) },
    { land_entries_al_entrance_fields_27((ANY_OBJECT *)&object_al_entrance_land_027, NULL) },
    { land_entries_al_entrance_fields_28((ANY_OBJECT *)&object_al_entrance_land_028, NULL) },
    { land_entries_al_entrance_fields_29((ANY_OBJECT *)&object_al_entrance_land_029, NULL) },
    { land_entries_al_entrance_fields_30((ANY_OBJECT *)&object_al_entrance_land_030, NULL) },
    { land_entries_al_entrance_fields_31((ANY_OBJECT *)&object_al_entrance_land_031, NULL) },
    { land_entries_al_entrance_fields_32((ANY_OBJECT *)&object_al_entrance_land_032, NULL) },
    { land_entries_al_entrance_fields_33((ANY_OBJECT *)&object_al_entrance_land_033, NULL) },
    { land_entries_al_entrance_fields_34((ANY_OBJECT *)&object_al_entrance_land_034, NULL) },
    { land_entries_al_entrance_fields_35((ANY_OBJECT *)&object_al_entrance_land_035, NULL) },
    { land_entries_al_entrance_fields_36((ANY_OBJECT *)&object_al_entrance_land_036, NULL) },
    { land_entries_al_entrance_fields_37((ANY_OBJECT *)&object_al_entrance_land_037, NULL) },
    { land_entries_al_entrance_fields_38((ANY_OBJECT *)&object_al_entrance_land_038, NULL) },
    { land_entries_al_entrance_fields_39((ANY_OBJECT *)&object_al_entrance_land_039, NULL) },
    { land_entries_al_entrance_fields_40((ANY_OBJECT *)&object_al_entrance_land_040, NULL) },
    { land_entries_al_entrance_fields_41((ANY_OBJECT *)&object_al_entrance_land_041, NULL) },
    { land_entries_al_entrance_fields_42((ANY_OBJECT *)&object_al_entrance_land_042, NULL) },
    { land_entries_al_entrance_fields_43((ANY_OBJECT *)&object_al_entrance_land_043, NULL) },
    { land_entries_al_entrance_fields_44((ANY_OBJECT *)&object_al_entrance_land_044, NULL) },
    { land_entries_al_entrance_fields_45((ANY_OBJECT *)&object_al_entrance_land_045, NULL) },
    { land_entries_al_entrance_fields_46((ANY_OBJECT *)&object_al_entrance_land_046, NULL) },
    { land_entries_al_entrance_fields_47((ANY_OBJECT *)&object_al_entrance_land_047, NULL) },
    { land_entries_al_entrance_fields_48((ANY_OBJECT *)&object_al_entrance_land_048, NULL) },
    { land_entries_al_entrance_fields_49((ANY_OBJECT *)&object_al_entrance_land_049, NULL) },
    { land_entries_al_entrance_fields_50((ANY_OBJECT *)&object_al_entrance_land_050, NULL) },
    { land_entries_al_entrance_fields_51((ANY_OBJECT *)&object_al_entrance_land_051, NULL) },
    { land_entries_al_entrance_fields_52((ANY_OBJECT *)&object_al_entrance_land_052, NULL) },
    { land_entries_al_entrance_fields_53((ANY_OBJECT *)&object_al_entrance_land_053, NULL) },
    { land_entries_al_entrance_fields_54((ANY_OBJECT *)&object_al_entrance_land_054, NULL) },
    { land_entries_al_entrance_fields_55((ANY_OBJECT *)&object_al_entrance_land_055, NULL) },
    { land_entries_al_entrance_fields_56((ANY_OBJECT *)&object_al_entrance_land_056, NULL) },
    { land_entries_al_entrance_fields_57((ANY_OBJECT *)&object_al_entrance_land_057, NULL) },
    { land_entries_al_entrance_fields_58((ANY_OBJECT *)&object_al_entrance_land_058, NULL) },
    { land_entries_al_entrance_fields_59((ANY_OBJECT *)&object_al_entrance_land_059, NULL) },
    { land_entries_al_entrance_fields_60((ANY_OBJECT *)&object_al_entrance_land_060, NULL) },
    { land_entries_al_entrance_fields_61((ANY_OBJECT *)&object_al_entrance_land_061, NULL) },
    { land_entries_al_entrance_fields_62((ANY_OBJECT *)&object_al_entrance_land_062, NULL) },
    { land_entries_al_entrance_fields_63((ANY_OBJECT *)&object_al_entrance_land_063, NULL) },
    { land_entries_al_entrance_fields_64((ANY_OBJECT *)&object_al_entrance_land_064, NULL) },
    { land_entries_al_entrance_fields_65((ANY_OBJECT *)&object_al_entrance_land_065, NULL) },
    { land_entries_al_entrance_fields_66((ANY_OBJECT *)&object_al_entrance_land_066, NULL) },
    { land_entries_al_entrance_fields_67((ANY_OBJECT *)&object_al_entrance_land_067, NULL) },
    { land_entries_al_entrance_fields_68((ANY_OBJECT *)&object_al_entrance_land_068, NULL) },
    { land_entries_al_entrance_fields_69((ANY_OBJECT *)&object_al_entrance_land_069, NULL) },
    { land_entries_al_entrance_fields_70((ANY_OBJECT *)&object_al_entrance_land_070, NULL) },
    { land_entries_al_entrance_fields_71((ANY_OBJECT *)&object_al_entrance_land_071, NULL) },
    { land_entries_al_entrance_fields_72((ANY_OBJECT *)&object_al_entrance_land_072, NULL) },
    { land_entries_al_entrance_fields_73((ANY_OBJECT *)&object_al_entrance_land_073, NULL) },
    { land_entries_al_entrance_fields_74((ANY_OBJECT *)&object_al_entrance_land_074, NULL) },
    { land_entries_al_entrance_fields_75((ANY_OBJECT *)&object_al_entrance_land_075, NULL) },
};

char chaostgentrance_al_entrance_landtable_al_stg_entrance_tex_name[] = "al_stg_entrance_tex";

OBJ_LANDTABLE objLandTableEntrance = {
#include "assets/ChaoStgEntrance/objLandTableEntrance.inc"
    objLandTableEntrance_fields_0(land_entries_al_entrance, NULL, chaostgentrance_al_entrance_landtable_al_stg_entrance_tex_name, &chaostgentrance_al_entrance_land_texture_list)
};
