#include <samt/core.h>
#include <samt/sonic/land.h>

size_assert(OBJ_LANDENTRY, 0x20);
size_assert(OBJ_LANDTABLE, 0x20);

extern NJS_TEXLIST chaostgkinder_bl_texture_list;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_017;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_016;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_015;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_014;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_013;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_012;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_011;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_010;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_009;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_008;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_007;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_006;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_005;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_004;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_003;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_002;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_001;
extern GJS_OBJECT object_al_kinder_kinder_bl_land_000;
extern NJS_TEXLIST chaostgkinder_cl_texture_list;
extern NJS_OBJECT object_al_kinder_kinder_cl_land_016;
extern NJS_OBJECT object_al_kinder_kinder_cl_land_017;
extern NJS_OBJECT object_al_kinder_kinder_cl_land_018;
extern NJS_OBJECT object_al_kinder_kinder_cl_land_020;
extern NJS_OBJECT object_al_kinder_kinder_cl_land_021;
extern NJS_OBJECT object_al_kinder_kinder_cl_land_022;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_015;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_014;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_013;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_011;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_010;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_009;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_008;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_007;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_006;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_005;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_004;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_003;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_002;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_001;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_000;
extern NJS_OBJECT object_al_kinder_kinder_cl_land_019;
extern GJS_OBJECT object_al_kinder_kinder_cl_land_012;
extern NJS_TEXLIST chaostgkinder_co_texture_list;
extern NJS_OBJECT object_al_kinder_kinder_co_land_019;
extern NJS_OBJECT object_al_kinder_kinder_co_land_020;
extern GJS_OBJECT object_al_kinder_kinder_co_land_018;
extern GJS_OBJECT object_al_kinder_kinder_co_land_017;
extern GJS_OBJECT object_al_kinder_kinder_co_land_016;
extern GJS_OBJECT object_al_kinder_kinder_co_land_015;
extern GJS_OBJECT object_al_kinder_kinder_co_land_014;
extern GJS_OBJECT object_al_kinder_kinder_co_land_013;
extern GJS_OBJECT object_al_kinder_kinder_co_land_012;
extern GJS_OBJECT object_al_kinder_kinder_co_land_011;
extern GJS_OBJECT object_al_kinder_kinder_co_land_010;
extern GJS_OBJECT object_al_kinder_kinder_co_land_009;
extern GJS_OBJECT object_al_kinder_kinder_co_land_008;
extern GJS_OBJECT object_al_kinder_kinder_co_land_007;
extern GJS_OBJECT object_al_kinder_kinder_co_land_006;
extern GJS_OBJECT object_al_kinder_kinder_co_land_005;
extern GJS_OBJECT object_al_kinder_kinder_co_land_004;
extern GJS_OBJECT object_al_kinder_kinder_co_land_003;
extern GJS_OBJECT object_al_kinder_kinder_co_land_002;
extern GJS_OBJECT object_al_kinder_kinder_co_land_001;
extern GJS_OBJECT object_al_kinder_kinder_co_land_000;
extern NJS_TEXLIST chaostgkinder_fo_texture_list;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_016;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_015;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_014;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_013;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_012;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_011;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_010;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_009;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_008;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_007;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_006;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_005;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_004;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_003;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_002;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_001;
extern GJS_OBJECT object_al_kinder_kinder_fo_land_000;
extern NJS_TEXLIST chaostgkinder_he_texture_list;
extern GJS_OBJECT object_al_kinder_kinder_he_land_017;
extern GJS_OBJECT object_al_kinder_kinder_he_land_016;
extern GJS_OBJECT object_al_kinder_kinder_he_land_014;
extern GJS_OBJECT object_al_kinder_kinder_he_land_012;
extern GJS_OBJECT object_al_kinder_kinder_he_land_011;
extern GJS_OBJECT object_al_kinder_kinder_he_land_010;
extern GJS_OBJECT object_al_kinder_kinder_he_land_009;
extern GJS_OBJECT object_al_kinder_kinder_he_land_008;
extern GJS_OBJECT object_al_kinder_kinder_he_land_007;
extern GJS_OBJECT object_al_kinder_kinder_he_land_006;
extern GJS_OBJECT object_al_kinder_kinder_he_land_005;
extern GJS_OBJECT object_al_kinder_kinder_he_land_003;
extern GJS_OBJECT object_al_kinder_kinder_he_land_002;
extern GJS_OBJECT object_al_kinder_kinder_he_land_001;
extern GJS_OBJECT object_al_kinder_kinder_he_land_000;
extern GJS_OBJECT object_al_kinder_kinder_he_land_015;
extern GJS_OBJECT object_al_kinder_kinder_he_land_013;
extern GJS_OBJECT object_al_kinder_kinder_he_land_004;
extern NJS_TEXLIST chaostgkinder_ho_texture_list;
extern NJS_OBJECT object_al_kinder_kinder_ho_land_054;
extern NJS_OBJECT object_al_kinder_kinder_ho_land_055;
extern NJS_OBJECT object_al_kinder_kinder_ho_land_056;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_053;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_052;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_051;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_050;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_049;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_048;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_046;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_044;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_043;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_042;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_041;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_040;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_039;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_038;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_037;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_036;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_035;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_034;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_033;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_032;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_031;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_030;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_029;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_028;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_019;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_010;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_009;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_005;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_003;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_001;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_000;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_047;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_045;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_027;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_026;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_025;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_024;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_023;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_022;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_021;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_020;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_018;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_017;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_016;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_015;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_014;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_013;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_012;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_011;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_008;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_007;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_006;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_004;
extern GJS_OBJECT object_al_kinder_kinder_ho_land_002;
extern NJS_TEXLIST chaostgkinder_pr_texture_list;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_016;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_015;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_014;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_013;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_012;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_011;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_010;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_009;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_008;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_007;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_006;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_005;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_004;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_003;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_002;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_001;
extern GJS_OBJECT object_al_kinder_kinder_pr_land_000;
extern char chao_stg_kinder_al_stg_kinder_bl_tex_name[];
extern char chao_stg_kinder_al_stg_kinder_cl_tex_name[];
extern char chao_stg_kinder_al_stg_kinder_co_tex_name[];
extern char chao_stg_kinder_al_stg_kinder_fo_tex_name[];
extern char chao_stg_kinder_al_stg_kinder_he_tex_name[];
extern char chao_stg_kinder_al_stg_kinder_ho_tex_name[];
extern char chao_stg_kinder_al_stg_kinder_pr_tex_name[];

OBJ_LANDENTRY land_entries_al_kinder_kinder_bl[18] __attribute__((aligned(4))) = {
#include "assets/ChaoStgKinder/land_entries_al_kinder_kinder_bl.inc"
    { land_entries_al_kinder_kinder_bl_fields_0((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_000, 0) },
    { land_entries_al_kinder_kinder_bl_fields_1((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_001, 0) },
    { land_entries_al_kinder_kinder_bl_fields_2((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_002, 0) },
    { land_entries_al_kinder_kinder_bl_fields_3((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_003, 0) },
    { land_entries_al_kinder_kinder_bl_fields_4((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_004, 0) },
    { land_entries_al_kinder_kinder_bl_fields_5((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_005, 0) },
    { land_entries_al_kinder_kinder_bl_fields_6((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_006, 0) },
    { land_entries_al_kinder_kinder_bl_fields_7((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_007, 0) },
    { land_entries_al_kinder_kinder_bl_fields_8((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_008, 0) },
    { land_entries_al_kinder_kinder_bl_fields_9((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_009, 0) },
    { land_entries_al_kinder_kinder_bl_fields_10((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_010, 0) },
    { land_entries_al_kinder_kinder_bl_fields_11((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_011, 0) },
    { land_entries_al_kinder_kinder_bl_fields_12((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_012, 0) },
    { land_entries_al_kinder_kinder_bl_fields_13((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_013, 0) },
    { land_entries_al_kinder_kinder_bl_fields_14((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_014, 0) },
    { land_entries_al_kinder_kinder_bl_fields_15((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_015, 0) },
    { land_entries_al_kinder_kinder_bl_fields_16((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_016, 0) },
    { land_entries_al_kinder_kinder_bl_fields_17((ANY_OBJECT*)&object_al_kinder_kinder_bl_land_017, 0) },
};

OBJ_LANDTABLE objLandTableKinderBl __attribute__((aligned(4))) = {
#include "assets/ChaoStgKinder/objLandTableKinderBl.inc"
    objLandTableKinderBl_fields_0(land_entries_al_kinder_kinder_bl, 0, chao_stg_kinder_al_stg_kinder_bl_tex_name, &chaostgkinder_bl_texture_list)
};

OBJ_LANDENTRY land_entries_al_kinder_kinder_cl[23] __attribute__((aligned(4))) = {
#include "assets/ChaoStgKinder/land_entries_al_kinder_kinder_cl.inc"
    { land_entries_al_kinder_kinder_cl_fields_0((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_000, 0) },
    { land_entries_al_kinder_kinder_cl_fields_1((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_001, 0) },
    { land_entries_al_kinder_kinder_cl_fields_2((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_002, 0) },
    { land_entries_al_kinder_kinder_cl_fields_3((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_003, 0) },
    { land_entries_al_kinder_kinder_cl_fields_4((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_004, 0) },
    { land_entries_al_kinder_kinder_cl_fields_5((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_005, 0) },
    { land_entries_al_kinder_kinder_cl_fields_6((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_006, 0) },
    { land_entries_al_kinder_kinder_cl_fields_7((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_007, 0) },
    { land_entries_al_kinder_kinder_cl_fields_8((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_008, 0) },
    { land_entries_al_kinder_kinder_cl_fields_9((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_009, 0) },
    { land_entries_al_kinder_kinder_cl_fields_10((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_010, 0) },
    { land_entries_al_kinder_kinder_cl_fields_11((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_011, 0) },
    { land_entries_al_kinder_kinder_cl_fields_12((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_012, 0) },
    { land_entries_al_kinder_kinder_cl_fields_13((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_013, 0) },
    { land_entries_al_kinder_kinder_cl_fields_14((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_014, 0) },
    { land_entries_al_kinder_kinder_cl_fields_15((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_015, 0) },
    { land_entries_al_kinder_kinder_cl_fields_16((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_016, 0) },
    { land_entries_al_kinder_kinder_cl_fields_17((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_017, 0) },
    { land_entries_al_kinder_kinder_cl_fields_18((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_018, 0) },
    { land_entries_al_kinder_kinder_cl_fields_19((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_019, 0) },
    { land_entries_al_kinder_kinder_cl_fields_20((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_020, 0) },
    { land_entries_al_kinder_kinder_cl_fields_21((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_021, 0) },
    { land_entries_al_kinder_kinder_cl_fields_22((ANY_OBJECT*)&object_al_kinder_kinder_cl_land_022, 0) },
};

OBJ_LANDTABLE objLandTableKinderCl __attribute__((aligned(4))) = {
#include "assets/ChaoStgKinder/objLandTableKinderCl.inc"
    objLandTableKinderCl_fields_0(land_entries_al_kinder_kinder_cl, 0, chao_stg_kinder_al_stg_kinder_cl_tex_name, &chaostgkinder_cl_texture_list)
};

OBJ_LANDENTRY land_entries_al_kinder_kinder_co[21] __attribute__((aligned(4))) = {
#include "assets/ChaoStgKinder/land_entries_al_kinder_kinder_co.inc"
    { land_entries_al_kinder_kinder_co_fields_0((ANY_OBJECT*)&object_al_kinder_kinder_co_land_000, 0) },
    { land_entries_al_kinder_kinder_co_fields_1((ANY_OBJECT*)&object_al_kinder_kinder_co_land_001, 0) },
    { land_entries_al_kinder_kinder_co_fields_2((ANY_OBJECT*)&object_al_kinder_kinder_co_land_002, 0) },
    { land_entries_al_kinder_kinder_co_fields_3((ANY_OBJECT*)&object_al_kinder_kinder_co_land_003, 0) },
    { land_entries_al_kinder_kinder_co_fields_4((ANY_OBJECT*)&object_al_kinder_kinder_co_land_004, 0) },
    { land_entries_al_kinder_kinder_co_fields_5((ANY_OBJECT*)&object_al_kinder_kinder_co_land_005, 0) },
    { land_entries_al_kinder_kinder_co_fields_6((ANY_OBJECT*)&object_al_kinder_kinder_co_land_006, 0) },
    { land_entries_al_kinder_kinder_co_fields_7((ANY_OBJECT*)&object_al_kinder_kinder_co_land_007, 0) },
    { land_entries_al_kinder_kinder_co_fields_8((ANY_OBJECT*)&object_al_kinder_kinder_co_land_008, 0) },
    { land_entries_al_kinder_kinder_co_fields_9((ANY_OBJECT*)&object_al_kinder_kinder_co_land_009, 0) },
    { land_entries_al_kinder_kinder_co_fields_10((ANY_OBJECT*)&object_al_kinder_kinder_co_land_010, 0) },
    { land_entries_al_kinder_kinder_co_fields_11((ANY_OBJECT*)&object_al_kinder_kinder_co_land_011, 0) },
    { land_entries_al_kinder_kinder_co_fields_12((ANY_OBJECT*)&object_al_kinder_kinder_co_land_012, 0) },
    { land_entries_al_kinder_kinder_co_fields_13((ANY_OBJECT*)&object_al_kinder_kinder_co_land_013, 0) },
    { land_entries_al_kinder_kinder_co_fields_14((ANY_OBJECT*)&object_al_kinder_kinder_co_land_014, 0) },
    { land_entries_al_kinder_kinder_co_fields_15((ANY_OBJECT*)&object_al_kinder_kinder_co_land_015, 0) },
    { land_entries_al_kinder_kinder_co_fields_16((ANY_OBJECT*)&object_al_kinder_kinder_co_land_016, 0) },
    { land_entries_al_kinder_kinder_co_fields_17((ANY_OBJECT*)&object_al_kinder_kinder_co_land_017, 0) },
    { land_entries_al_kinder_kinder_co_fields_18((ANY_OBJECT*)&object_al_kinder_kinder_co_land_018, 0) },
    { land_entries_al_kinder_kinder_co_fields_19((ANY_OBJECT*)&object_al_kinder_kinder_co_land_019, 0) },
    { land_entries_al_kinder_kinder_co_fields_20((ANY_OBJECT*)&object_al_kinder_kinder_co_land_020, 0) },
};

OBJ_LANDTABLE objLandTableKinderCo __attribute__((aligned(4))) = {
#include "assets/ChaoStgKinder/objLandTableKinderCo.inc"
    objLandTableKinderCo_fields_0(land_entries_al_kinder_kinder_co, 0, chao_stg_kinder_al_stg_kinder_co_tex_name, &chaostgkinder_co_texture_list)
};

OBJ_LANDENTRY land_entries_al_kinder_kinder_fo[17] __attribute__((aligned(4))) = {
#include "assets/ChaoStgKinder/land_entries_al_kinder_kinder_fo.inc"
    { land_entries_al_kinder_kinder_fo_fields_0((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_000, 0) },
    { land_entries_al_kinder_kinder_fo_fields_1((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_001, 0) },
    { land_entries_al_kinder_kinder_fo_fields_2((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_002, 0) },
    { land_entries_al_kinder_kinder_fo_fields_3((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_003, 0) },
    { land_entries_al_kinder_kinder_fo_fields_4((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_004, 0) },
    { land_entries_al_kinder_kinder_fo_fields_5((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_005, 0) },
    { land_entries_al_kinder_kinder_fo_fields_6((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_006, 0) },
    { land_entries_al_kinder_kinder_fo_fields_7((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_007, 0) },
    { land_entries_al_kinder_kinder_fo_fields_8((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_008, 0) },
    { land_entries_al_kinder_kinder_fo_fields_9((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_009, 0) },
    { land_entries_al_kinder_kinder_fo_fields_10((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_010, 0) },
    { land_entries_al_kinder_kinder_fo_fields_11((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_011, 0) },
    { land_entries_al_kinder_kinder_fo_fields_12((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_012, 0) },
    { land_entries_al_kinder_kinder_fo_fields_13((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_013, 0) },
    { land_entries_al_kinder_kinder_fo_fields_14((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_014, 0) },
    { land_entries_al_kinder_kinder_fo_fields_15((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_015, 0) },
    { land_entries_al_kinder_kinder_fo_fields_16((ANY_OBJECT*)&object_al_kinder_kinder_fo_land_016, 0) },
};

OBJ_LANDTABLE objLandTableKinderFo __attribute__((aligned(4))) = {
#include "assets/ChaoStgKinder/objLandTableKinderFo.inc"
    objLandTableKinderFo_fields_0(land_entries_al_kinder_kinder_fo, 0, chao_stg_kinder_al_stg_kinder_fo_tex_name, &chaostgkinder_fo_texture_list)
};

OBJ_LANDENTRY land_entries_al_kinder_kinder_he[18] __attribute__((aligned(4))) = {
#include "assets/ChaoStgKinder/land_entries_al_kinder_kinder_he.inc"
    { land_entries_al_kinder_kinder_he_fields_0((ANY_OBJECT*)&object_al_kinder_kinder_he_land_000, 0) },
    { land_entries_al_kinder_kinder_he_fields_1((ANY_OBJECT*)&object_al_kinder_kinder_he_land_001, 0) },
    { land_entries_al_kinder_kinder_he_fields_2((ANY_OBJECT*)&object_al_kinder_kinder_he_land_002, 0) },
    { land_entries_al_kinder_kinder_he_fields_3((ANY_OBJECT*)&object_al_kinder_kinder_he_land_003, 0) },
    { land_entries_al_kinder_kinder_he_fields_4((ANY_OBJECT*)&object_al_kinder_kinder_he_land_004, 0) },
    { land_entries_al_kinder_kinder_he_fields_5((ANY_OBJECT*)&object_al_kinder_kinder_he_land_005, 0) },
    { land_entries_al_kinder_kinder_he_fields_6((ANY_OBJECT*)&object_al_kinder_kinder_he_land_006, 0) },
    { land_entries_al_kinder_kinder_he_fields_7((ANY_OBJECT*)&object_al_kinder_kinder_he_land_007, 0) },
    { land_entries_al_kinder_kinder_he_fields_8((ANY_OBJECT*)&object_al_kinder_kinder_he_land_008, 0) },
    { land_entries_al_kinder_kinder_he_fields_9((ANY_OBJECT*)&object_al_kinder_kinder_he_land_009, 0) },
    { land_entries_al_kinder_kinder_he_fields_10((ANY_OBJECT*)&object_al_kinder_kinder_he_land_010, 0) },
    { land_entries_al_kinder_kinder_he_fields_11((ANY_OBJECT*)&object_al_kinder_kinder_he_land_011, 0) },
    { land_entries_al_kinder_kinder_he_fields_12((ANY_OBJECT*)&object_al_kinder_kinder_he_land_012, 0) },
    { land_entries_al_kinder_kinder_he_fields_13((ANY_OBJECT*)&object_al_kinder_kinder_he_land_013, 0) },
    { land_entries_al_kinder_kinder_he_fields_14((ANY_OBJECT*)&object_al_kinder_kinder_he_land_014, 0) },
    { land_entries_al_kinder_kinder_he_fields_15((ANY_OBJECT*)&object_al_kinder_kinder_he_land_015, 0) },
    { land_entries_al_kinder_kinder_he_fields_16((ANY_OBJECT*)&object_al_kinder_kinder_he_land_016, 0) },
    { land_entries_al_kinder_kinder_he_fields_17((ANY_OBJECT*)&object_al_kinder_kinder_he_land_017, 0) },
};

OBJ_LANDTABLE objLandTableKinderHe __attribute__((aligned(4))) = {
#include "assets/ChaoStgKinder/objLandTableKinderHe.inc"
    objLandTableKinderHe_fields_0(land_entries_al_kinder_kinder_he, 0, chao_stg_kinder_al_stg_kinder_he_tex_name, &chaostgkinder_he_texture_list)
};

OBJ_LANDENTRY land_entries_al_kinder_kinder_ho[57] __attribute__((aligned(4))) = {
#include "assets/ChaoStgKinder/land_entries_al_kinder_kinder_ho.inc"
    { land_entries_al_kinder_kinder_ho_fields_0((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_000, 0) },
    { land_entries_al_kinder_kinder_ho_fields_1((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_001, 0) },
    { land_entries_al_kinder_kinder_ho_fields_2((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_002, 0) },
    { land_entries_al_kinder_kinder_ho_fields_3((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_003, 0) },
    { land_entries_al_kinder_kinder_ho_fields_4((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_004, 0) },
    { land_entries_al_kinder_kinder_ho_fields_5((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_005, 0) },
    { land_entries_al_kinder_kinder_ho_fields_6((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_006, 0) },
    { land_entries_al_kinder_kinder_ho_fields_7((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_007, 0) },
    { land_entries_al_kinder_kinder_ho_fields_8((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_008, 0) },
    { land_entries_al_kinder_kinder_ho_fields_9((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_009, 0) },
    { land_entries_al_kinder_kinder_ho_fields_10((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_010, 0) },
    { land_entries_al_kinder_kinder_ho_fields_11((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_011, 0) },
    { land_entries_al_kinder_kinder_ho_fields_12((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_012, 0) },
    { land_entries_al_kinder_kinder_ho_fields_13((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_013, 0) },
    { land_entries_al_kinder_kinder_ho_fields_14((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_014, 0) },
    { land_entries_al_kinder_kinder_ho_fields_15((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_015, 0) },
    { land_entries_al_kinder_kinder_ho_fields_16((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_016, 0) },
    { land_entries_al_kinder_kinder_ho_fields_17((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_017, 0) },
    { land_entries_al_kinder_kinder_ho_fields_18((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_018, 0) },
    { land_entries_al_kinder_kinder_ho_fields_19((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_019, 0) },
    { land_entries_al_kinder_kinder_ho_fields_20((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_020, 0) },
    { land_entries_al_kinder_kinder_ho_fields_21((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_021, 0) },
    { land_entries_al_kinder_kinder_ho_fields_22((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_022, 0) },
    { land_entries_al_kinder_kinder_ho_fields_23((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_023, 0) },
    { land_entries_al_kinder_kinder_ho_fields_24((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_024, 0) },
    { land_entries_al_kinder_kinder_ho_fields_25((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_025, 0) },
    { land_entries_al_kinder_kinder_ho_fields_26((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_026, 0) },
    { land_entries_al_kinder_kinder_ho_fields_27((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_027, 0) },
    { land_entries_al_kinder_kinder_ho_fields_28((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_028, 0) },
    { land_entries_al_kinder_kinder_ho_fields_29((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_029, 0) },
    { land_entries_al_kinder_kinder_ho_fields_30((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_030, 0) },
    { land_entries_al_kinder_kinder_ho_fields_31((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_031, 0) },
    { land_entries_al_kinder_kinder_ho_fields_32((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_032, 0) },
    { land_entries_al_kinder_kinder_ho_fields_33((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_033, 0) },
    { land_entries_al_kinder_kinder_ho_fields_34((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_034, 0) },
    { land_entries_al_kinder_kinder_ho_fields_35((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_035, 0) },
    { land_entries_al_kinder_kinder_ho_fields_36((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_036, 0) },
    { land_entries_al_kinder_kinder_ho_fields_37((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_037, 0) },
    { land_entries_al_kinder_kinder_ho_fields_38((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_038, 0) },
    { land_entries_al_kinder_kinder_ho_fields_39((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_039, 0) },
    { land_entries_al_kinder_kinder_ho_fields_40((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_040, 0) },
    { land_entries_al_kinder_kinder_ho_fields_41((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_041, 0) },
    { land_entries_al_kinder_kinder_ho_fields_42((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_042, 0) },
    { land_entries_al_kinder_kinder_ho_fields_43((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_043, 0) },
    { land_entries_al_kinder_kinder_ho_fields_44((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_044, 0) },
    { land_entries_al_kinder_kinder_ho_fields_45((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_045, 0) },
    { land_entries_al_kinder_kinder_ho_fields_46((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_046, 0) },
    { land_entries_al_kinder_kinder_ho_fields_47((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_047, 0) },
    { land_entries_al_kinder_kinder_ho_fields_48((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_048, 0) },
    { land_entries_al_kinder_kinder_ho_fields_49((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_049, 0) },
    { land_entries_al_kinder_kinder_ho_fields_50((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_050, 0) },
    { land_entries_al_kinder_kinder_ho_fields_51((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_051, 0) },
    { land_entries_al_kinder_kinder_ho_fields_52((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_052, 0) },
    { land_entries_al_kinder_kinder_ho_fields_53((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_053, 0) },
    { land_entries_al_kinder_kinder_ho_fields_54((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_054, 0) },
    { land_entries_al_kinder_kinder_ho_fields_55((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_055, 0) },
    { land_entries_al_kinder_kinder_ho_fields_56((ANY_OBJECT*)&object_al_kinder_kinder_ho_land_056, 0) },
};

OBJ_LANDTABLE objLandTableKinderHo __attribute__((aligned(4))) = {
#include "assets/ChaoStgKinder/objLandTableKinderHo.inc"
    objLandTableKinderHo_fields_0(land_entries_al_kinder_kinder_ho, 0, chao_stg_kinder_al_stg_kinder_ho_tex_name, &chaostgkinder_ho_texture_list)
};

OBJ_LANDENTRY land_entries_al_kinder_kinder_pr[17] __attribute__((aligned(4))) = {
#include "assets/ChaoStgKinder/land_entries_al_kinder_kinder_pr.inc"
    { land_entries_al_kinder_kinder_pr_fields_0((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_000, 0) },
    { land_entries_al_kinder_kinder_pr_fields_1((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_001, 0) },
    { land_entries_al_kinder_kinder_pr_fields_2((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_002, 0) },
    { land_entries_al_kinder_kinder_pr_fields_3((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_003, 0) },
    { land_entries_al_kinder_kinder_pr_fields_4((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_004, 0) },
    { land_entries_al_kinder_kinder_pr_fields_5((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_005, 0) },
    { land_entries_al_kinder_kinder_pr_fields_6((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_006, 0) },
    { land_entries_al_kinder_kinder_pr_fields_7((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_007, 0) },
    { land_entries_al_kinder_kinder_pr_fields_8((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_008, 0) },
    { land_entries_al_kinder_kinder_pr_fields_9((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_009, 0) },
    { land_entries_al_kinder_kinder_pr_fields_10((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_010, 0) },
    { land_entries_al_kinder_kinder_pr_fields_11((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_011, 0) },
    { land_entries_al_kinder_kinder_pr_fields_12((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_012, 0) },
    { land_entries_al_kinder_kinder_pr_fields_13((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_013, 0) },
    { land_entries_al_kinder_kinder_pr_fields_14((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_014, 0) },
    { land_entries_al_kinder_kinder_pr_fields_15((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_015, 0) },
    { land_entries_al_kinder_kinder_pr_fields_16((ANY_OBJECT*)&object_al_kinder_kinder_pr_land_016, 0) },
};

OBJ_LANDTABLE objLandTableKinderPr __attribute__((aligned(4))) = {
#include "assets/ChaoStgKinder/objLandTableKinderPr.inc"
    objLandTableKinderPr_fields_0(land_entries_al_kinder_kinder_pr, 0, chao_stg_kinder_al_stg_kinder_pr_tex_name, &chaostgkinder_pr_texture_list)
};
