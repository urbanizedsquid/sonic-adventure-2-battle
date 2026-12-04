#include "assets/ChaoStgEntrance/al_entrance_land.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"

size_assert(NJS_MODEL, 40);
size_assert(GJS_MODEL, 36);
size_assert(NJS_OBJECT, 56);
size_assert(GJS_OBJECT, 56);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern Uint8 opaque_display_list_al_entrance_land_055_mesh0[512];
extern Uint8 opaque_display_list_al_entrance_land_054_mesh0[160];
extern Uint8 opaque_display_list_al_entrance_land_054_mesh1[192];
extern Uint8 opaque_display_list_al_entrance_land_053_mesh0[160];
extern Uint8 opaque_display_list_al_entrance_land_053_mesh1[192];
extern Uint8 opaque_display_list_al_entrance_land_052_mesh0[352];
extern Uint8 opaque_display_list_al_entrance_land_051_mesh0[160];
extern Uint8 opaque_display_list_al_entrance_land_051_mesh1[64];
extern Uint8 opaque_display_list_al_entrance_land_050_mesh0[64];
extern Uint8 opaque_display_list_al_entrance_land_050_mesh1[96];
extern Uint8 opaque_display_list_al_entrance_land_050_mesh2[160];
extern Uint8 opaque_display_list_al_entrance_land_049_mesh0[128];
extern Uint8 opaque_display_list_al_entrance_land_049_mesh1[96];
extern Uint8 opaque_display_list_al_entrance_land_049_mesh2[128];
extern Uint8 opaque_display_list_al_entrance_land_048_mesh0[480];
extern Uint8 opaque_display_list_al_entrance_land_048_mesh1[736];
extern Uint8 opaque_display_list_al_entrance_land_048_mesh2[1024];
extern Uint8 opaque_display_list_al_entrance_land_048_mesh3[352];
extern Uint8 transparent_display_list_al_entrance_land_048_mesh0[256];
extern Uint8 transparent_display_list_al_entrance_land_048_mesh1[96];
extern Uint8 opaque_display_list_al_entrance_land_047_mesh0[224];
extern Uint8 opaque_display_list_al_entrance_land_047_mesh1[96];
extern Uint8 opaque_display_list_al_entrance_land_046_mesh0[224];
extern Uint8 opaque_display_list_al_entrance_land_046_mesh1[96];
extern Uint8 opaque_display_list_al_entrance_land_045_mesh0[224];
extern Uint8 opaque_display_list_al_entrance_land_044_mesh0[256];
extern Uint8 opaque_display_list_al_entrance_land_044_mesh1[192];
extern Uint8 opaque_display_list_al_entrance_land_043_mesh0[256];
extern Uint8 opaque_display_list_al_entrance_land_043_mesh1[192];
extern Uint8 opaque_display_list_al_entrance_land_042_mesh0[32];
extern Uint8 opaque_display_list_al_entrance_land_042_mesh1[160];
extern Uint8 opaque_display_list_al_entrance_land_042_mesh2[480];
extern Uint8 opaque_display_list_al_entrance_land_042_mesh3[128];
extern Uint8 opaque_display_list_al_entrance_land_042_mesh4[96];
extern Uint8 opaque_display_list_al_entrance_land_041_mesh0[192];
extern Uint8 opaque_display_list_al_entrance_land_041_mesh1[352];
extern Uint8 transparent_display_list_al_entrance_land_040_mesh0[1152];
extern Uint8 transparent_display_list_al_entrance_land_040_mesh1[640];
extern Uint8 transparent_display_list_al_entrance_land_040_mesh2[992];
extern Uint8 transparent_display_list_al_entrance_land_040_mesh3[1184];
extern Uint8 transparent_display_list_al_entrance_land_040_mesh4[96];
extern Uint8 opaque_display_list_al_entrance_land_039_mesh0[256];
extern Uint8 opaque_display_list_al_entrance_land_039_mesh1[128];
extern Uint8 opaque_display_list_al_entrance_land_038_mesh0[256];
extern Uint8 opaque_display_list_al_entrance_land_038_mesh1[128];
extern Uint8 opaque_display_list_al_entrance_land_037_mesh0[448];
extern Uint8 opaque_display_list_al_entrance_land_036_mesh0[64];
extern Uint8 opaque_display_list_al_entrance_land_036_mesh1[96];
extern Uint8 transparent_display_list_al_entrance_land_036_mesh0[96];
extern Uint8 opaque_display_list_al_entrance_land_035_mesh0[64];
extern Uint8 opaque_display_list_al_entrance_land_035_mesh1[64];
extern Uint8 opaque_display_list_al_entrance_land_035_mesh2[64];
extern Uint8 opaque_display_list_al_entrance_land_035_mesh3[64];
extern Uint8 opaque_display_list_al_entrance_land_035_mesh4[64];
extern Uint8 opaque_display_list_al_entrance_land_035_mesh5[64];
extern Uint8 opaque_display_list_al_entrance_land_035_mesh6[64];
extern Uint8 opaque_display_list_al_entrance_land_035_mesh7[64];
extern Uint8 opaque_display_list_al_entrance_land_035_mesh8[192];
extern Uint8 opaque_display_list_al_entrance_land_034_mesh0[256];
extern Uint8 opaque_display_list_al_entrance_land_033_mesh0[256];
extern Uint8 opaque_display_list_al_entrance_land_032_mesh0[672];
extern Uint8 opaque_display_list_al_entrance_land_032_mesh1[64];
extern Uint8 opaque_display_list_al_entrance_land_032_mesh2[64];
extern Uint8 opaque_display_list_al_entrance_land_032_mesh3[64];
extern Uint8 opaque_display_list_al_entrance_land_032_mesh4[64];
extern Uint8 opaque_display_list_al_entrance_land_032_mesh5[64];
extern Uint8 opaque_display_list_al_entrance_land_032_mesh6[64];
extern Uint8 opaque_display_list_al_entrance_land_032_mesh7[64];
extern Uint8 opaque_display_list_al_entrance_land_032_mesh8[96];
extern Uint8 chaostgentrance_al_entrance_land_display_list_03[64];
extern Uint8 opaque_display_list_al_entrance_land_021_mesh0[32];
extern Uint8 transparent_display_list_al_entrance_land_020_mesh0[96];
extern Uint8 transparent_display_list_al_entrance_land_019_mesh0[96];
extern Uint8 transparent_display_list_al_entrance_land_018_mesh0[96];
extern Uint8 transparent_display_list_al_entrance_land_017_mesh0[96];
extern Uint8 transparent_display_list_al_entrance_land_016_mesh0[96];
extern Uint8 transparent_display_list_al_entrance_land_015_mesh0[96];
extern Uint8 opaque_display_list_al_entrance_land_014_mesh0[64];
extern Uint8 opaque_display_list_al_entrance_land_014_mesh1[64];
extern Uint8 opaque_display_list_al_entrance_land_013_mesh0[64];
extern Uint8 opaque_display_list_al_entrance_land_013_mesh1[352];
extern Uint8 opaque_display_list_al_entrance_land_013_mesh2[224];
extern Uint8 opaque_display_list_al_entrance_land_012_mesh0[64];
extern Uint8 opaque_display_list_al_entrance_land_012_mesh1[352];
extern Uint8 opaque_display_list_al_entrance_land_012_mesh2[224];
extern Uint8 opaque_display_list_al_entrance_land_011_mesh0[96];
extern Uint8 opaque_display_list_al_entrance_land_011_mesh1[2208];
extern Uint8 opaque_display_list_al_entrance_land_011_mesh2[160];
extern Uint8 opaque_display_list_al_entrance_land_011_mesh3[128];
extern Uint8 opaque_display_list_al_entrance_land_011_mesh4[320];
extern Uint8 opaque_display_list_al_entrance_land_011_mesh5[64];
extern Uint8 opaque_display_list_al_entrance_land_011_mesh6[160];
extern Uint8 opaque_display_list_al_entrance_land_011_mesh7[96];
extern Uint8 opaque_display_list_al_entrance_land_011_mesh8[96];
extern Uint8 opaque_display_list_al_entrance_land_011_mesh9[512];
extern Uint8 opaque_display_list_al_entrance_land_010_mesh0[288];
extern Uint8 opaque_display_list_al_entrance_land_010_mesh1[96];
extern Uint8 opaque_display_list_al_entrance_land_010_mesh2[192];
extern Uint8 opaque_display_list_al_entrance_land_010_mesh3[192];
extern Uint8 opaque_display_list_al_entrance_land_010_mesh4[96];
extern Uint8 opaque_display_list_al_entrance_land_009_mesh0[384];
extern Uint8 opaque_display_list_al_entrance_land_009_mesh1[160];
extern Uint8 opaque_display_list_al_entrance_land_009_mesh2[224];
extern Uint8 opaque_display_list_al_entrance_land_009_mesh3[224];
extern Uint8 opaque_display_list_al_entrance_land_009_mesh4[128];
extern Uint8 opaque_display_list_al_entrance_land_008_mesh0[288];
extern Uint8 opaque_display_list_al_entrance_land_008_mesh1[96];
extern Uint8 opaque_display_list_al_entrance_land_008_mesh2[192];
extern Uint8 opaque_display_list_al_entrance_land_008_mesh3[192];
extern Uint8 opaque_display_list_al_entrance_land_008_mesh4[96];
extern Uint8 opaque_display_list_al_entrance_land_007_mesh0[384];
extern Uint8 opaque_display_list_al_entrance_land_007_mesh1[160];
extern Uint8 opaque_display_list_al_entrance_land_007_mesh2[224];
extern Uint8 opaque_display_list_al_entrance_land_007_mesh3[224];
extern Uint8 opaque_display_list_al_entrance_land_007_mesh4[128];
extern Uint8 opaque_display_list_al_entrance_land_006_mesh0[288];
extern Uint8 opaque_display_list_al_entrance_land_006_mesh1[192];
extern Uint8 opaque_display_list_al_entrance_land_006_mesh2[192];
extern Uint8 opaque_display_list_al_entrance_land_006_mesh3[992];
extern Uint8 opaque_display_list_al_entrance_land_006_mesh4[608];
extern Uint8 opaque_display_list_al_entrance_land_005_mesh0[192];
extern Uint8 opaque_display_list_al_entrance_land_005_mesh1[64];
extern Uint8 opaque_display_list_al_entrance_land_005_mesh2[128];
extern Uint8 opaque_display_list_al_entrance_land_005_mesh3[480];
extern Uint8 opaque_display_list_al_entrance_land_005_mesh4[224];
extern Uint8 chaostgentrance_al_entrance_land_display_list_04[160];
extern char texname_al_entrance_cs_1lane[9];
extern char texname_al_entrance_cs_2lane[9];
extern char texname_al_entrance_cs_3lane[9];
extern char texname_al_entrance_cs_4lane[9];
extern char texname_al_entrance_cs_5lane[9];
extern char texname_al_entrance_cs_6lane[9];
extern char texname_al_entrance_cs_7lane[9];
extern char texname_al_entrance_cs_8lane[9];
extern char texname_al_entrance_cs_blueshadow[14];
extern char texname_al_entrance_cs_book_01[11];
extern char texname_al_entrance_cs_book_02[11];
extern char texname_al_entrance_cs_carpet[10];
extern char texname_al_entrance_cs_ceiling_01[14];
extern char texname_al_entrance_cs_ceiling_03[14];
extern char texname_al_entrance_cs_column32_02[15];
extern char chaostgentrance_al_entrance_land_cs_column32_04_texture_name[15];
extern char texname_al_entrance_cs_column_01[13];
extern char texname_al_entrance_cs_column_02[13];
extern char texname_al_entrance_cs_column_03[13];
extern char texname_al_entrance_cs_cream[9];
extern char texname_al_entrance_cs_crown[9];
extern char chaostgentrance_al_entrance_land_cs_elevator_texture_name[12];
extern char chaostgentrance_al_entrance_land_cs_elevator_02_texture_name[15];
extern char texname_al_entrance_cs_floor128_01[15];
extern char texname_al_entrance_cs_gold_01[11];
extern char texname_al_entrance_cs_harp[8];
extern char texname_al_entrance_cs_ice16_01[12];
extern char texname_al_entrance_cs_ice16_02[12];
extern char texname_al_entrance_cs_mouth02[11];
extern char texname_al_entrance_cs_mouth03[11];
extern char texname_al_entrance_cs_mouth05[11];
extern char texname_al_entrance_cs_mouth07[11];
extern char chaostgentrance_al_entrance_land_cs_pillar32_02_texture_name[15];
extern char texname_al_entrance_cs_relief_02[13];
extern char texname_al_entrance_cs_roof_02[11];
extern char texname_al_entrance_cs_sky[7];
extern char texname_al_entrance_cs_spbluelight[15];
extern char texname_al_entrance_cs_spperlight[14];
extern char texname_al_entrance_cs_statue_01[13];
extern char texname_al_entrance_cs_steye_01[12];
extern char texname_al_entrance_cs_steye_02[12];
extern char texname_al_entrance_cs_tunagi_01[13];
extern char chaostgentrance_al_entrance_land_cs_wall_01_texture_name[11];
extern char texname_al_entrance_cs_wall_02[11];
extern char texname_al_entrance_cs_wall_03[11];
extern char texname_al_entrance_cs_star[8];
extern Uint8 opaque_display_list_al_entrance_land_072_mesh0[256];
extern Uint8 opaque_display_list_al_entrance_land_072_mesh1[192];
extern Uint8 opaque_display_list_al_entrance_land_071_mesh0[192];
extern Uint8 opaque_display_list_al_entrance_land_071_mesh1[256];
extern Uint8 opaque_display_list_al_entrance_land_070_mesh0[192];
extern Uint8 opaque_display_list_al_entrance_land_070_mesh1[384];
extern Uint8 transparent_display_list_al_entrance_land_069_mesh0[1184];
extern Uint8 transparent_display_list_al_entrance_land_069_mesh1[576];
extern Uint8 transparent_display_list_al_entrance_land_069_mesh2[800];
extern Uint8 transparent_display_list_al_entrance_land_069_mesh3[544];
extern Uint8 transparent_display_list_al_entrance_land_069_mesh4[96];
extern Uint8 transparent_display_list_al_entrance_land_069_mesh5[1024];
extern Uint8 opaque_display_list_al_entrance_land_068_mesh0[128];
extern Uint8 opaque_display_list_al_entrance_land_068_mesh1[64];
extern Uint8 opaque_display_list_al_entrance_land_068_mesh2[160];
extern Uint8 opaque_display_list_al_entrance_land_067_mesh0[256];
extern Uint8 opaque_display_list_al_entrance_land_067_mesh1[128];
extern Uint8 opaque_display_list_al_entrance_land_066_mesh0[256];
extern Uint8 opaque_display_list_al_entrance_land_066_mesh1[128];
extern Uint8 opaque_display_list_al_entrance_land_065_mesh0[96];
extern Uint8 opaque_display_list_al_entrance_land_065_mesh1[192];
extern Uint8 opaque_display_list_al_entrance_land_064_mesh0[448];
extern Uint8 chaostgentrance_al_entrance_land_display_list_01[224];
extern Uint8 chaostgentrance_al_entrance_land_display_list_01_01[192];
extern Uint8 chaostgentrance_al_entrance_land_display_list_02_01[192];
extern Uint8 chaostgentrance_al_entrance_land_display_list_02[224];
extern Uint8 chaostgentrance_al_entrance_land_display_list_01_02[192];
extern Uint8 chaostgentrance_al_entrance_land_display_list_02_02[192];
extern Uint8 opaque_display_list_al_entrance_land_057_mesh0[96];
extern Uint8 opaque_display_list_al_entrance_land_056_mesh0[640];

char texname_al_entrance_cs_1lane[9] __attribute__((aligned(4))) = "cs_1lane";

char texname_al_entrance_cs_2lane[9] __attribute__((aligned(4))) = "cs_2lane";

char texname_al_entrance_cs_3lane[9] __attribute__((aligned(4))) = "cs_3lane";

char texname_al_entrance_cs_4lane[9] __attribute__((aligned(4))) = "cs_4lane";

char texname_al_entrance_cs_5lane[9] __attribute__((aligned(4))) = "cs_5lane";

char texname_al_entrance_cs_6lane[9] __attribute__((aligned(4))) = "cs_6lane";

char texname_al_entrance_cs_7lane[9] __attribute__((aligned(4))) = "cs_7lane";

char texname_al_entrance_cs_8lane[9] __attribute__((aligned(4))) = "cs_8lane";

char texname_al_entrance_cs_blueshadow[14] __attribute__((aligned(4))) = "cs_blueshadow";

char texname_al_entrance_cs_book_01[11] __attribute__((aligned(4))) = "cs_book_01";

char texname_al_entrance_cs_book_02[11] __attribute__((aligned(4))) = "cs_book_02";

char texname_al_entrance_cs_carpet[10] __attribute__((aligned(4))) = "cs_carpet";

char texname_al_entrance_cs_ceiling_01[14] __attribute__((aligned(4))) = "cs_ceiling_01";

char texname_al_entrance_cs_ceiling_03[14] __attribute__((aligned(4))) = "cs_ceiling_03";

char texname_al_entrance_cs_column32_02[15] __attribute__((aligned(4))) = "cs_column32_02";

char chaostgentrance_al_entrance_land_cs_column32_04_texture_name[15] __attribute__((aligned(4))) = "cs_column32_04";

char texname_al_entrance_cs_column_01[13] __attribute__((aligned(4))) = "cs_column_01";

char texname_al_entrance_cs_column_02[13] __attribute__((aligned(4))) = "cs_column_02";

char texname_al_entrance_cs_column_03[13] __attribute__((aligned(4))) = "cs_column_03";

char texname_al_entrance_cs_cream[9] __attribute__((aligned(4))) = "cs_cream";

char texname_al_entrance_cs_crown[9] __attribute__((aligned(4))) = "cs_crown";

char chaostgentrance_al_entrance_land_cs_elevator_texture_name[12] __attribute__((aligned(4))) = "cs_elevator";

char chaostgentrance_al_entrance_land_cs_elevator_02_texture_name[15] __attribute__((aligned(4))) = "cs_elevator_02";

char texname_al_entrance_cs_floor128_01[15] __attribute__((aligned(4))) = "cs_floor128_01";

char texname_al_entrance_cs_gold_01[11] __attribute__((aligned(4))) = "cs_gold_01";

char texname_al_entrance_cs_harp[8] __attribute__((aligned(4))) = "cs_harp";

char texname_al_entrance_cs_ice16_01[12] __attribute__((aligned(4))) = "cs_ice16_01";

char texname_al_entrance_cs_ice16_02[12] __attribute__((aligned(4))) = "cs_ice16_02";

char texname_al_entrance_cs_mouth02[11] __attribute__((aligned(4))) = "cs_mouth02";

char texname_al_entrance_cs_mouth03[11] __attribute__((aligned(4))) = "cs_mouth03";

char texname_al_entrance_cs_mouth05[11] __attribute__((aligned(4))) = "cs_mouth05";

char texname_al_entrance_cs_mouth07[11] __attribute__((aligned(4))) = "cs_mouth07";

char chaostgentrance_al_entrance_land_cs_pillar32_02_texture_name[15] __attribute__((aligned(4))) = "cs_pillar32_02";

char texname_al_entrance_cs_relief_02[13] __attribute__((aligned(4))) = "cs_relief_02";

char texname_al_entrance_cs_roof_02[11] __attribute__((aligned(4))) = "cs_roof_02";

char texname_al_entrance_cs_sky[7] __attribute__((aligned(4))) = "cs_sky";

char texname_al_entrance_cs_spbluelight[15] __attribute__((aligned(4))) = "cs_spbluelight";

char texname_al_entrance_cs_spperlight[14] __attribute__((aligned(4))) = "cs_spperlight";

char texname_al_entrance_cs_statue_01[13] __attribute__((aligned(4))) = "cs_statue_01";

char texname_al_entrance_cs_steye_01[12] __attribute__((aligned(4))) = "cs_steye_01";

char texname_al_entrance_cs_steye_02[12] __attribute__((aligned(4))) = "cs_steye_02";

char texname_al_entrance_cs_tunagi_01[13] __attribute__((aligned(4))) = "cs_tunagi_01";

char chaostgentrance_al_entrance_land_cs_wall_01_texture_name[11] __attribute__((aligned(4))) = "cs_wall_01";

char texname_al_entrance_cs_wall_02[11] __attribute__((aligned(4))) = "cs_wall_02";

char texname_al_entrance_cs_wall_03[11] __attribute__((aligned(4))) = "cs_wall_03";

char texname_al_entrance_cs_star[8] __attribute__((aligned(4))) = "cs_star";

NJS_TEXNAME chaostgentrance_al_entrance_land_texture_descriptors[46] = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_land_texture_descriptors.inc"
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_0(texname_al_entrance_cs_1lane) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_1(texname_al_entrance_cs_2lane) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_2(texname_al_entrance_cs_3lane) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_3(texname_al_entrance_cs_4lane) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_4(texname_al_entrance_cs_5lane) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_5(texname_al_entrance_cs_6lane) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_6(texname_al_entrance_cs_7lane) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_7(texname_al_entrance_cs_8lane) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_8(texname_al_entrance_cs_blueshadow) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_9(texname_al_entrance_cs_book_01) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_10(texname_al_entrance_cs_book_02) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_11(texname_al_entrance_cs_carpet) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_12(texname_al_entrance_cs_ceiling_01) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_13(texname_al_entrance_cs_ceiling_03) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_14(texname_al_entrance_cs_column32_02) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_15(chaostgentrance_al_entrance_land_cs_column32_04_texture_name) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_16(texname_al_entrance_cs_column_01) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_17(texname_al_entrance_cs_column_02) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_18(texname_al_entrance_cs_column_03) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_19(texname_al_entrance_cs_cream) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_20(texname_al_entrance_cs_crown) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_21(chaostgentrance_al_entrance_land_cs_elevator_texture_name) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_22(chaostgentrance_al_entrance_land_cs_elevator_02_texture_name) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_23(texname_al_entrance_cs_floor128_01) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_24(texname_al_entrance_cs_gold_01) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_25(texname_al_entrance_cs_harp) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_26(texname_al_entrance_cs_ice16_01) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_27(texname_al_entrance_cs_ice16_02) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_28(texname_al_entrance_cs_mouth02) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_29(texname_al_entrance_cs_mouth03) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_30(texname_al_entrance_cs_mouth05) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_31(texname_al_entrance_cs_mouth07) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_32(chaostgentrance_al_entrance_land_cs_pillar32_02_texture_name) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_33(texname_al_entrance_cs_relief_02) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_34(texname_al_entrance_cs_roof_02) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_35(texname_al_entrance_cs_sky) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_36(texname_al_entrance_cs_spbluelight) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_37(texname_al_entrance_cs_spperlight) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_38(texname_al_entrance_cs_statue_01) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_39(texname_al_entrance_cs_steye_01) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_40(texname_al_entrance_cs_steye_02) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_41(texname_al_entrance_cs_tunagi_01) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_42(chaostgentrance_al_entrance_land_cs_wall_01_texture_name) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_43(texname_al_entrance_cs_wall_02) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_44(texname_al_entrance_cs_wall_03) },
    { chaostgentrance_al_entrance_land_texture_descriptors_fields_45(texname_al_entrance_cs_star) },
};

NJS_TEXLIST chaostgentrance_al_entrance_land_texture_list = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_land_texture_list.inc"
    chaostgentrance_al_entrance_land_texture_list_fields_0(chaostgentrance_al_entrance_land_texture_descriptors)
};

NJS_MATERIAL materials_al_entrance_land_073[1] = {
ASSET_materials_al_entrance_land_073
};

Sint16 mesh_indices_al_entrance_land_073[42] = {
ASSET_lbl_75_data_4340
};

NJS_MESHSET_GC24 meshsets_al_entrance_land_073[1] = {
#include "assets/ChaoStgEntrance/meshsets_al_entrance_land_073.inc"
    { meshsets_al_entrance_land_073_fields_0(mesh_indices_al_entrance_land_073, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_entrance_land_073[32] = {
ASSET_vertices_al_entrance_land_073
};

NJS_MODEL model_al_entrance_land_073 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_073.inc"
    model_al_entrance_land_073_fields_0(vertices_al_entrance_land_073, NULL, (NJS_MESHSET*)&meshsets_al_entrance_land_073, materials_al_entrance_land_073)
};

NJS_OBJECT object_al_entrance_land_073 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_073.inc"
    object_al_entrance_land_073_fields_0(&model_al_entrance_land_073, NULL, NULL)
};

NJS_MATERIAL materials_al_entrance_land_074[1] = {
ASSET_materials_al_entrance_land_074
};

Sint16 mesh_indices_al_entrance_land_074[6] = {
ASSET_lbl_75_data_45A0
};

NJS_MESHSET_GC24 meshsets_al_entrance_land_074[1] = {
#include "assets/ChaoStgEntrance/meshsets_al_entrance_land_074.inc"
    { meshsets_al_entrance_land_074_fields_0(mesh_indices_al_entrance_land_074, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_entrance_land_074[4] = {
ASSET_vertices_al_entrance_land_074
};

NJS_MODEL model_al_entrance_land_074 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_074.inc"
    model_al_entrance_land_074_fields_0(vertices_al_entrance_land_074, NULL, (NJS_MESHSET*)&meshsets_al_entrance_land_074, materials_al_entrance_land_074)
};

NJS_OBJECT object_al_entrance_land_074 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_074.inc"
    object_al_entrance_land_074_fields_0(&model_al_entrance_land_074, NULL, NULL)
};

NJS_MATERIAL materials_al_entrance_land_075[1] = {
ASSET_materials_al_entrance_land_075
};

Sint16 mesh_indices_al_entrance_land_075[8] = {
ASSET_lbl_75_data_4668
};

NJS_MESHSET_GC24 meshsets_al_entrance_land_075[1] = {
#include "assets/ChaoStgEntrance/meshsets_al_entrance_land_075.inc"
    { meshsets_al_entrance_land_075_fields_0(mesh_indices_al_entrance_land_075, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_entrance_land_075[7] = {
ASSET_vertices_al_entrance_land_075
};

NJS_MODEL model_al_entrance_land_075 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_075.inc"
    model_al_entrance_land_075_fields_0(vertices_al_entrance_land_075, NULL, (NJS_MESHSET*)&meshsets_al_entrance_land_075, materials_al_entrance_land_075)
};

NJS_OBJECT object_al_entrance_land_075 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_075.inc"
    object_al_entrance_land_075_fields_0(&model_al_entrance_land_075, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_072[119] = {
ASSET_positions_al_entrance_land_072
};

Uint32 colors0_al_entrance_land_072[119] = {
ASSET_colors0_al_entrance_land_072
};

NJS_TEX uv0_al_entrance_land_072[132] = {
ASSET_uv0_al_entrance_land_072
};

GJS_ARRAY vertex_arrays_al_entrance_land_072[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_072.inc"
    { vertex_arrays_al_entrance_land_072_fields_0(positions_al_entrance_land_072) },
    { vertex_arrays_al_entrance_land_072_fields_1(colors0_al_entrance_land_072) },
    { vertex_arrays_al_entrance_land_072_fields_2(uv0_al_entrance_land_072) },
    { vertex_arrays_al_entrance_land_072_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_072_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_072_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_072_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_072_mesh1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 opaque_display_list_al_entrance_land_072_mesh0[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_072_mesh0
};

Uint8 opaque_display_list_al_entrance_land_072_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_072_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_072[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_072.inc"
    { opaque_meshes_al_entrance_land_072_fields_0(opaque_materials_al_entrance_land_072_mesh0, opaque_display_list_al_entrance_land_072_mesh0) },
    { opaque_meshes_al_entrance_land_072_fields_1(opaque_materials_al_entrance_land_072_mesh1, opaque_display_list_al_entrance_land_072_mesh1) },
};

GJS_MODEL model_al_entrance_land_072 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_072.inc"
    model_al_entrance_land_072_fields_0(vertex_arrays_al_entrance_land_072, NULL, opaque_meshes_al_entrance_land_072, NULL)
};

GJS_OBJECT object_al_entrance_land_072 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_072.inc"
    object_al_entrance_land_072_fields_0(&model_al_entrance_land_072)
};

NJS_POINT3 positions_al_entrance_land_071[112] = {
ASSET_positions_al_entrance_land_071
};

Uint32 colors0_al_entrance_land_071[112] = {
ASSET_colors0_al_entrance_land_071
};

NJS_TEX uv0_al_entrance_land_071[128] = {
ASSET_uv0_al_entrance_land_071
};

GJS_ARRAY vertex_arrays_al_entrance_land_071[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_071.inc"
    { vertex_arrays_al_entrance_land_071_fields_0(positions_al_entrance_land_071) },
    { vertex_arrays_al_entrance_land_071_fields_1(colors0_al_entrance_land_071) },
    { vertex_arrays_al_entrance_land_071_fields_2(uv0_al_entrance_land_071) },
    { vertex_arrays_al_entrance_land_071_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_071_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_071_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_071_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_071_mesh1
};

Uint8 opaque_display_list_al_entrance_land_071_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_071_mesh0
};

Uint8 opaque_display_list_al_entrance_land_071_mesh1[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_071_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_071[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_071.inc"
    { opaque_meshes_al_entrance_land_071_fields_0(opaque_materials_al_entrance_land_071_mesh0, opaque_display_list_al_entrance_land_071_mesh0) },
    { opaque_meshes_al_entrance_land_071_fields_1(opaque_materials_al_entrance_land_071_mesh1, opaque_display_list_al_entrance_land_071_mesh1) },
};

GJS_MODEL model_al_entrance_land_071 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_071.inc"
    model_al_entrance_land_071_fields_0(vertex_arrays_al_entrance_land_071, NULL, opaque_meshes_al_entrance_land_071, NULL)
};

GJS_OBJECT object_al_entrance_land_071 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_071.inc"
    object_al_entrance_land_071_fields_0(&model_al_entrance_land_071)
};

NJS_POINT3 positions_al_entrance_land_070[126] = {
ASSET_positions_al_entrance_land_070
};

Uint32 colors0_al_entrance_land_070[126] = {
ASSET_colors0_al_entrance_land_070
};

NJS_TEX uv0_al_entrance_land_070[162] = {
ASSET_uv0_al_entrance_land_070
};

GJS_ARRAY vertex_arrays_al_entrance_land_070[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_070.inc"
    { vertex_arrays_al_entrance_land_070_fields_0(positions_al_entrance_land_070) },
    { vertex_arrays_al_entrance_land_070_fields_1(colors0_al_entrance_land_070) },
    { vertex_arrays_al_entrance_land_070_fields_2(uv0_al_entrance_land_070) },
    { vertex_arrays_al_entrance_land_070_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_070_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_070_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_070_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_070_mesh1
};

Uint8 opaque_display_list_al_entrance_land_070_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_070_mesh0
};

Uint8 opaque_display_list_al_entrance_land_070_mesh1[384] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_070_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_070[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_070.inc"
    { opaque_meshes_al_entrance_land_070_fields_0(opaque_materials_al_entrance_land_070_mesh0, opaque_display_list_al_entrance_land_070_mesh0) },
    { opaque_meshes_al_entrance_land_070_fields_1(opaque_materials_al_entrance_land_070_mesh1, opaque_display_list_al_entrance_land_070_mesh1) },
};

GJS_MODEL model_al_entrance_land_070 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_070.inc"
    model_al_entrance_land_070_fields_0(vertex_arrays_al_entrance_land_070, NULL, opaque_meshes_al_entrance_land_070, NULL)
};

GJS_OBJECT object_al_entrance_land_070 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_070.inc"
    object_al_entrance_land_070_fields_0(&model_al_entrance_land_070, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_069[478] = {
ASSET_positions_al_entrance_land_069
};

Uint32 colors0_al_entrance_land_069[478] = {
ASSET_colors0_al_entrance_land_069
};

NJS_TEX uv0_al_entrance_land_069[612] = {
ASSET_uv0_al_entrance_land_069
};

GJS_ARRAY vertex_arrays_al_entrance_land_069[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_069.inc"
    { vertex_arrays_al_entrance_land_069_fields_0(positions_al_entrance_land_069) },
    { vertex_arrays_al_entrance_land_069_fields_1(colors0_al_entrance_land_069) },
    { vertex_arrays_al_entrance_land_069_fields_2(uv0_al_entrance_land_069) },
    { vertex_arrays_al_entrance_land_069_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_entrance_land_069_mesh0[10] = {
ASSET_transparent_materials_al_entrance_land_069_mesh0
};

GJS_MATERIAL transparent_materials_al_entrance_land_069_mesh1[2] = {
ASSET_transparent_materials_al_entrance_land_069_mesh1
};

GJS_MATERIAL transparent_materials_al_entrance_land_069_mesh2[1] = {
ASSET_transparent_materials_al_entrance_land_069_mesh2
};

GJS_MATERIAL transparent_materials_al_entrance_land_069_mesh3[1] = {
ASSET_transparent_materials_al_entrance_land_069_mesh3
};

GJS_MATERIAL transparent_materials_al_entrance_land_069_mesh4[1] = {
ASSET_transparent_materials_al_entrance_land_069_mesh4
};

GJS_MATERIAL transparent_materials_al_entrance_land_069_mesh5[1] = {
ASSET_transparent_materials_al_entrance_land_069_mesh5
};

#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
Uint8 transparent_display_list_al_entrance_land_069_mesh0[1184] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_069_mesh0
};

#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
Uint8 transparent_display_list_al_entrance_land_069_mesh1[576] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_069_mesh1
};

Uint8 transparent_display_list_al_entrance_land_069_mesh2[800] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_069_mesh2
};

Uint8 transparent_display_list_al_entrance_land_069_mesh3[544] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_069_mesh3
};

Uint8 transparent_display_list_al_entrance_land_069_mesh4[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_069_mesh4
};

Uint8 transparent_display_list_al_entrance_land_069_mesh5[1024] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_069_mesh5
};

GJS_MESHSET transparent_meshes_al_entrance_land_069[6] = {
#include "assets/ChaoStgEntrance/transparent_meshes_al_entrance_land_069.inc"
    { transparent_meshes_al_entrance_land_069_fields_0(transparent_materials_al_entrance_land_069_mesh0, transparent_display_list_al_entrance_land_069_mesh0) },
    { transparent_meshes_al_entrance_land_069_fields_1(transparent_materials_al_entrance_land_069_mesh1, transparent_display_list_al_entrance_land_069_mesh1) },
    { transparent_meshes_al_entrance_land_069_fields_2(transparent_materials_al_entrance_land_069_mesh2, transparent_display_list_al_entrance_land_069_mesh2) },
    { transparent_meshes_al_entrance_land_069_fields_3(transparent_materials_al_entrance_land_069_mesh3, transparent_display_list_al_entrance_land_069_mesh3) },
    { transparent_meshes_al_entrance_land_069_fields_4(transparent_materials_al_entrance_land_069_mesh4, transparent_display_list_al_entrance_land_069_mesh4) },
    { transparent_meshes_al_entrance_land_069_fields_5(transparent_materials_al_entrance_land_069_mesh5, transparent_display_list_al_entrance_land_069_mesh5) },
};

GJS_MODEL model_al_entrance_land_069 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_069.inc"
    model_al_entrance_land_069_fields_0(vertex_arrays_al_entrance_land_069, NULL, NULL, transparent_meshes_al_entrance_land_069)
};

GJS_OBJECT object_al_entrance_land_069 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_069.inc"
    object_al_entrance_land_069_fields_0(&model_al_entrance_land_069, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_068[67] = {
ASSET_positions_al_entrance_land_068
};

Uint32 colors0_al_entrance_land_068[67] = {
ASSET_colors0_al_entrance_land_068
};

NJS_TEX uv0_al_entrance_land_068[68] = {
ASSET_uv0_al_entrance_land_068
};

GJS_ARRAY vertex_arrays_al_entrance_land_068[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_068.inc"
    { vertex_arrays_al_entrance_land_068_fields_0(positions_al_entrance_land_068) },
    { vertex_arrays_al_entrance_land_068_fields_1(colors0_al_entrance_land_068) },
    { vertex_arrays_al_entrance_land_068_fields_2(uv0_al_entrance_land_068) },
    { vertex_arrays_al_entrance_land_068_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_068_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_068_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_068_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_068_mesh1
};

GJS_MATERIAL opaque_materials_al_entrance_land_068_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_068_mesh2
};

Uint8 opaque_display_list_al_entrance_land_068_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_068_mesh0
};

Uint8 opaque_display_list_al_entrance_land_068_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_068_mesh1
};

Uint8 opaque_display_list_al_entrance_land_068_mesh2[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_068_mesh2
};

GJS_MESHSET opaque_meshes_al_entrance_land_068[3] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_068.inc"
    { opaque_meshes_al_entrance_land_068_fields_0(opaque_materials_al_entrance_land_068_mesh0, opaque_display_list_al_entrance_land_068_mesh0) },
    { opaque_meshes_al_entrance_land_068_fields_1(opaque_materials_al_entrance_land_068_mesh1, opaque_display_list_al_entrance_land_068_mesh1) },
    { opaque_meshes_al_entrance_land_068_fields_2(opaque_materials_al_entrance_land_068_mesh2, opaque_display_list_al_entrance_land_068_mesh2) },
};

GJS_MODEL model_al_entrance_land_068 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_068.inc"
    model_al_entrance_land_068_fields_0(vertex_arrays_al_entrance_land_068, NULL, opaque_meshes_al_entrance_land_068, NULL)
};

GJS_OBJECT object_al_entrance_land_068 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_068.inc"
    object_al_entrance_land_068_fields_0(&model_al_entrance_land_068)
};

NJS_POINT3 positions_al_entrance_land_067[92] = {
ASSET_positions_al_entrance_land_067
};

Uint32 colors0_al_entrance_land_067[92] = {
ASSET_colors0_al_entrance_land_067
};

NJS_TEX uv0_al_entrance_land_067[110] = {
ASSET_uv0_al_entrance_land_067
};

GJS_ARRAY vertex_arrays_al_entrance_land_067[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_067.inc"
    { vertex_arrays_al_entrance_land_067_fields_0(positions_al_entrance_land_067) },
    { vertex_arrays_al_entrance_land_067_fields_1(colors0_al_entrance_land_067) },
    { vertex_arrays_al_entrance_land_067_fields_2(uv0_al_entrance_land_067) },
    { vertex_arrays_al_entrance_land_067_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_067_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_067_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_067_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_067_mesh1
};

Uint8 opaque_display_list_al_entrance_land_067_mesh0[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_067_mesh0
};

Uint8 opaque_display_list_al_entrance_land_067_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_067_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_067[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_067.inc"
    { opaque_meshes_al_entrance_land_067_fields_0(opaque_materials_al_entrance_land_067_mesh0, opaque_display_list_al_entrance_land_067_mesh0) },
    { opaque_meshes_al_entrance_land_067_fields_1(opaque_materials_al_entrance_land_067_mesh1, opaque_display_list_al_entrance_land_067_mesh1) },
};

GJS_MODEL model_al_entrance_land_067 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_067.inc"
    model_al_entrance_land_067_fields_0(vertex_arrays_al_entrance_land_067, NULL, opaque_meshes_al_entrance_land_067, NULL)
};

GJS_OBJECT object_al_entrance_land_067 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_067.inc"
    object_al_entrance_land_067_fields_0(&model_al_entrance_land_067)
};

NJS_POINT3 positions_al_entrance_land_066[89] = {
ASSET_positions_al_entrance_land_066
};

Uint32 colors0_al_entrance_land_066[89] = {
ASSET_colors0_al_entrance_land_066
};

NJS_TEX uv0_al_entrance_land_066[110] = {
ASSET_uv0_al_entrance_land_066
};

GJS_ARRAY vertex_arrays_al_entrance_land_066[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_066.inc"
    { vertex_arrays_al_entrance_land_066_fields_0(positions_al_entrance_land_066) },
    { vertex_arrays_al_entrance_land_066_fields_1(colors0_al_entrance_land_066) },
    { vertex_arrays_al_entrance_land_066_fields_2(uv0_al_entrance_land_066) },
    { vertex_arrays_al_entrance_land_066_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_066_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_066_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_066_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_066_mesh1
};

Uint8 opaque_display_list_al_entrance_land_066_mesh0[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_066_mesh0
};

Uint8 opaque_display_list_al_entrance_land_066_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_066_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_066[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_066.inc"
    { opaque_meshes_al_entrance_land_066_fields_0(opaque_materials_al_entrance_land_066_mesh0, opaque_display_list_al_entrance_land_066_mesh0) },
    { opaque_meshes_al_entrance_land_066_fields_1(opaque_materials_al_entrance_land_066_mesh1, opaque_display_list_al_entrance_land_066_mesh1) },
};

GJS_MODEL model_al_entrance_land_066 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_066.inc"
    model_al_entrance_land_066_fields_0(vertex_arrays_al_entrance_land_066, NULL, opaque_meshes_al_entrance_land_066, NULL)
};

GJS_OBJECT object_al_entrance_land_066 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_066.inc"
    object_al_entrance_land_066_fields_0(&model_al_entrance_land_066)
};

NJS_POINT3 positions_al_entrance_land_065[54] = {
ASSET_positions_al_entrance_land_065
};

Uint32 colors0_al_entrance_land_065[54] = {
ASSET_colors0_al_entrance_land_065
};

NJS_TEX uv0_al_entrance_land_065[60] = {
ASSET_uv0_al_entrance_land_065
};

GJS_ARRAY vertex_arrays_al_entrance_land_065[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_065.inc"
    { vertex_arrays_al_entrance_land_065_fields_0(positions_al_entrance_land_065) },
    { vertex_arrays_al_entrance_land_065_fields_1(colors0_al_entrance_land_065) },
    { vertex_arrays_al_entrance_land_065_fields_2(uv0_al_entrance_land_065) },
    { vertex_arrays_al_entrance_land_065_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_065_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_065_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_065_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_065_mesh1
};

Uint8 opaque_display_list_al_entrance_land_065_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_065_mesh0
};

Uint8 opaque_display_list_al_entrance_land_065_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_065_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_065[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_065.inc"
    { opaque_meshes_al_entrance_land_065_fields_0(opaque_materials_al_entrance_land_065_mesh0, opaque_display_list_al_entrance_land_065_mesh0) },
    { opaque_meshes_al_entrance_land_065_fields_1(opaque_materials_al_entrance_land_065_mesh1, opaque_display_list_al_entrance_land_065_mesh1) },
};

GJS_MODEL model_al_entrance_land_065 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_065.inc"
    model_al_entrance_land_065_fields_0(vertex_arrays_al_entrance_land_065, NULL, opaque_meshes_al_entrance_land_065, NULL)
};

GJS_OBJECT object_al_entrance_land_065 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_065.inc"
    object_al_entrance_land_065_fields_0(&model_al_entrance_land_065)
};

NJS_POINT3 positions_al_entrance_land_064[131] = {
ASSET_positions_al_entrance_land_064
};

Uint32 colors0_al_entrance_land_064[131] = {
ASSET_colors0_al_entrance_land_064
};

NJS_TEX uv0_al_entrance_land_064[144] = {
ASSET_uv0_al_entrance_land_064
};

GJS_ARRAY vertex_arrays_al_entrance_land_064[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_064.inc"
    { vertex_arrays_al_entrance_land_064_fields_0(positions_al_entrance_land_064) },
    { vertex_arrays_al_entrance_land_064_fields_1(colors0_al_entrance_land_064) },
    { vertex_arrays_al_entrance_land_064_fields_2(uv0_al_entrance_land_064) },
    { vertex_arrays_al_entrance_land_064_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_064_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_064_mesh0
};

Uint8 opaque_display_list_al_entrance_land_064_mesh0[448] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_064_mesh0
};

GJS_MESHSET opaque_meshes_al_entrance_land_064[1] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_064.inc"
    { opaque_meshes_al_entrance_land_064_fields_0(opaque_materials_al_entrance_land_064_mesh0, opaque_display_list_al_entrance_land_064_mesh0) },
};

GJS_MODEL model_al_entrance_land_064 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_064.inc"
    model_al_entrance_land_064_fields_0(vertex_arrays_al_entrance_land_064, NULL, opaque_meshes_al_entrance_land_064, NULL)
};

GJS_OBJECT object_al_entrance_land_064 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_064.inc"
    object_al_entrance_land_064_fields_0(&model_al_entrance_land_064, NULL, NULL)
};

NJS_POINT3 chaostgentrance_al_entrance_land_positions_01[112] = {
ASSET_chaostgentrance_al_entrance_land_positions_01
};

Uint32 chaostgentrance_al_entrance_land_colors_01_01[112] = {
ASSET_chaostgentrance_al_entrance_land_colors_01_01
};

NJS_TEX chaostgentrance_al_entrance_land_uvs_02_01[132] = {
ASSET_chaostgentrance_al_entrance_land_uvs_02_01
};

GJS_ARRAY chaostgentrance_al_entrance_land_vertex_components_01[4] = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_land_vertex_components_01.inc"
    { chaostgentrance_al_entrance_land_vertex_components_01_fields_0(chaostgentrance_al_entrance_land_positions_01) },
    { chaostgentrance_al_entrance_land_vertex_components_01_fields_1(chaostgentrance_al_entrance_land_colors_01_01) },
    { chaostgentrance_al_entrance_land_vertex_components_01_fields_2(chaostgentrance_al_entrance_land_uvs_02_01) },
    { chaostgentrance_al_entrance_land_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL chaostgentrance_al_entrance_land_mesh_materials_01[10] = {
ASSET_chaostgentrance_al_entrance_land_mesh_materials_01
};

GJS_MATERIAL chaostgentrance_al_entrance_land_mesh_materials_01_01[1] = {
ASSET_chaostgentrance_al_entrance_land_mesh_materials_01_01
};

Uint8 chaostgentrance_al_entrance_land_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_chaostgentrance_al_entrance_land_display_list_01
};

Uint8 chaostgentrance_al_entrance_land_display_list_01_01[192] __attribute__((aligned(32))) = {
ASSET_chaostgentrance_al_entrance_land_display_list_01_01
};

Uint8 chaostgentrance_al_entrance_land_display_list_02_01[192] __attribute__((aligned(32))) = {
ASSET_chaostgentrance_al_entrance_land_display_list_02_01
};

GJS_MESHSET chaostgentrance_al_entrance_land_opaque_mesh_sets_01[3] = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_land_opaque_mesh_sets_01.inc"
    { chaostgentrance_al_entrance_land_opaque_mesh_sets_01_fields_0(chaostgentrance_al_entrance_land_mesh_materials_01, chaostgentrance_al_entrance_land_display_list_01) },
    { chaostgentrance_al_entrance_land_opaque_mesh_sets_01_fields_1(chaostgentrance_al_entrance_land_mesh_materials_01_01, chaostgentrance_al_entrance_land_display_list_01_01) },
    { chaostgentrance_al_entrance_land_opaque_mesh_sets_01_fields_2(NULL, chaostgentrance_al_entrance_land_display_list_02_01) },
};

GJS_MODEL chaostgentrance_al_entrance_land_model_01 = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_land_model_01.inc"
    chaostgentrance_al_entrance_land_model_01_fields_0(chaostgentrance_al_entrance_land_vertex_components_01, NULL, chaostgentrance_al_entrance_land_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT object_al_entrance_land_063 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_063.inc"
    object_al_entrance_land_063_fields_0(&chaostgentrance_al_entrance_land_model_01, NULL, NULL)
};

NJS_POINT3 chaostgentrance_al_entrance_land_positions_02[112] = {
ASSET_chaostgentrance_al_entrance_land_positions_02
};

Uint32 chaostgentrance_al_entrance_land_colors_01_02[112] = {
ASSET_chaostgentrance_al_entrance_land_colors_01_02
};

NJS_TEX chaostgentrance_al_entrance_land_uvs_02_02[132] = {
ASSET_chaostgentrance_al_entrance_land_uvs_02_02
};

GJS_ARRAY chaostgentrance_al_entrance_land_vertex_components_02[4] = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_land_vertex_components_02.inc"
    { chaostgentrance_al_entrance_land_vertex_components_02_fields_0(chaostgentrance_al_entrance_land_positions_02) },
    { chaostgentrance_al_entrance_land_vertex_components_02_fields_1(chaostgentrance_al_entrance_land_colors_01_02) },
    { chaostgentrance_al_entrance_land_vertex_components_02_fields_2(chaostgentrance_al_entrance_land_uvs_02_02) },
    { chaostgentrance_al_entrance_land_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL chaostgentrance_al_entrance_land_mesh_materials_02[10] = {
ASSET_chaostgentrance_al_entrance_land_mesh_materials_02
};

GJS_MATERIAL chaostgentrance_al_entrance_land_mesh_materials_01_02[1] = {
ASSET_chaostgentrance_al_entrance_land_mesh_materials_01_02
};

Uint8 chaostgentrance_al_entrance_land_display_list_02[224] __attribute__((aligned(32))) = {
ASSET_chaostgentrance_al_entrance_land_display_list_02
};

Uint8 chaostgentrance_al_entrance_land_display_list_01_02[192] __attribute__((aligned(32))) = {
ASSET_chaostgentrance_al_entrance_land_display_list_01_02
};

Uint8 chaostgentrance_al_entrance_land_display_list_02_02[192] __attribute__((aligned(32))) = {
ASSET_chaostgentrance_al_entrance_land_display_list_02_02
};

GJS_MESHSET chaostgentrance_al_entrance_land_opaque_mesh_sets_02[3] = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_land_opaque_mesh_sets_02.inc"
    { chaostgentrance_al_entrance_land_opaque_mesh_sets_02_fields_0(chaostgentrance_al_entrance_land_mesh_materials_02, chaostgentrance_al_entrance_land_display_list_02) },
    { chaostgentrance_al_entrance_land_opaque_mesh_sets_02_fields_1(chaostgentrance_al_entrance_land_mesh_materials_01_02, chaostgentrance_al_entrance_land_display_list_01_02) },
    { chaostgentrance_al_entrance_land_opaque_mesh_sets_02_fields_2(NULL, chaostgentrance_al_entrance_land_display_list_02_02) },
};

GJS_MODEL chaostgentrance_al_entrance_land_model_02 = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_land_model_02.inc"
    chaostgentrance_al_entrance_land_model_02_fields_0(chaostgentrance_al_entrance_land_vertex_components_02, NULL, chaostgentrance_al_entrance_land_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT object_al_entrance_land_060 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_060.inc"
    object_al_entrance_land_060_fields_0(&chaostgentrance_al_entrance_land_model_02, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_057[18] = {
ASSET_positions_al_entrance_land_057
};

Uint32 colors0_al_entrance_land_057[18] = {
ASSET_colors0_al_entrance_land_057
};

NJS_TEX uv0_al_entrance_land_057[24] = {
ASSET_uv0_al_entrance_land_057
};

GJS_ARRAY vertex_arrays_al_entrance_land_057[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_057.inc"
    { vertex_arrays_al_entrance_land_057_fields_0(positions_al_entrance_land_057) },
    { vertex_arrays_al_entrance_land_057_fields_1(colors0_al_entrance_land_057) },
    { vertex_arrays_al_entrance_land_057_fields_2(uv0_al_entrance_land_057) },
    { vertex_arrays_al_entrance_land_057_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_057_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_057_mesh0
};

Uint8 opaque_display_list_al_entrance_land_057_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_057_mesh0
};

GJS_MESHSET opaque_meshes_al_entrance_land_057[1] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_057.inc"
    { opaque_meshes_al_entrance_land_057_fields_0(opaque_materials_al_entrance_land_057_mesh0, opaque_display_list_al_entrance_land_057_mesh0) },
};

GJS_MODEL model_al_entrance_land_057 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_057.inc"
    model_al_entrance_land_057_fields_0(vertex_arrays_al_entrance_land_057, NULL, opaque_meshes_al_entrance_land_057, NULL)
};

GJS_OBJECT object_al_entrance_land_057 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_057.inc"
    object_al_entrance_land_057_fields_0(&model_al_entrance_land_057, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_056[122] = {
ASSET_positions_al_entrance_land_056
};

Uint32 colors0_al_entrance_land_056[122] = {
ASSET_colors0_al_entrance_land_056
};

NJS_TEX uv0_al_entrance_land_056[176] = {
ASSET_uv0_al_entrance_land_056
};

GJS_ARRAY vertex_arrays_al_entrance_land_056[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_056.inc"
    { vertex_arrays_al_entrance_land_056_fields_0(positions_al_entrance_land_056) },
    { vertex_arrays_al_entrance_land_056_fields_1(colors0_al_entrance_land_056) },
    { vertex_arrays_al_entrance_land_056_fields_2(uv0_al_entrance_land_056) },
    { vertex_arrays_al_entrance_land_056_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_056_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_056_mesh0
};

Uint8 opaque_display_list_al_entrance_land_056_mesh0[640] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_056_mesh0
};

GJS_MESHSET opaque_meshes_al_entrance_land_056[1] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_056.inc"
    { opaque_meshes_al_entrance_land_056_fields_0(opaque_materials_al_entrance_land_056_mesh0, opaque_display_list_al_entrance_land_056_mesh0) },
};

GJS_MODEL model_al_entrance_land_056 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_056.inc"
    model_al_entrance_land_056_fields_0(vertex_arrays_al_entrance_land_056, NULL, opaque_meshes_al_entrance_land_056, NULL)
};

GJS_OBJECT object_al_entrance_land_056 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_056.inc"
    object_al_entrance_land_056_fields_0(&model_al_entrance_land_056, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_055[93] = {
ASSET_positions_al_entrance_land_055
};

Uint32 colors0_al_entrance_land_055[93] = {
ASSET_colors0_al_entrance_land_055
};

NJS_TEX uv0_al_entrance_land_055[140] = {
ASSET_uv0_al_entrance_land_055
};

GJS_ARRAY vertex_arrays_al_entrance_land_055[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_055.inc"
    { vertex_arrays_al_entrance_land_055_fields_0(positions_al_entrance_land_055) },
    { vertex_arrays_al_entrance_land_055_fields_1(colors0_al_entrance_land_055) },
    { vertex_arrays_al_entrance_land_055_fields_2(uv0_al_entrance_land_055) },
    { vertex_arrays_al_entrance_land_055_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_055_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_055_mesh0
};

Uint8 opaque_display_list_al_entrance_land_055_mesh0[512] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_055_mesh0
};

GJS_MESHSET opaque_meshes_al_entrance_land_055[1] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_055.inc"
    { opaque_meshes_al_entrance_land_055_fields_0(opaque_materials_al_entrance_land_055_mesh0, opaque_display_list_al_entrance_land_055_mesh0) },
};

GJS_MODEL model_al_entrance_land_055 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_055.inc"
    model_al_entrance_land_055_fields_0(vertex_arrays_al_entrance_land_055, NULL, opaque_meshes_al_entrance_land_055, NULL)
};

GJS_OBJECT object_al_entrance_land_055 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_055.inc"
    object_al_entrance_land_055_fields_0(&model_al_entrance_land_055, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_054[93] = {
ASSET_positions_al_entrance_land_054
};

Uint32 colors0_al_entrance_land_054[93] = {
ASSET_colors0_al_entrance_land_054
};

NJS_TEX uv0_al_entrance_land_054[99] = {
ASSET_uv0_al_entrance_land_054
};

GJS_ARRAY vertex_arrays_al_entrance_land_054[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_054.inc"
    { vertex_arrays_al_entrance_land_054_fields_0(positions_al_entrance_land_054) },
    { vertex_arrays_al_entrance_land_054_fields_1(colors0_al_entrance_land_054) },
    { vertex_arrays_al_entrance_land_054_fields_2(uv0_al_entrance_land_054) },
    { vertex_arrays_al_entrance_land_054_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_054_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_054_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_054_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_054_mesh1
};

Uint8 opaque_display_list_al_entrance_land_054_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_054_mesh0
};

Uint8 opaque_display_list_al_entrance_land_054_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_054_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_054[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_054.inc"
    { opaque_meshes_al_entrance_land_054_fields_0(opaque_materials_al_entrance_land_054_mesh0, opaque_display_list_al_entrance_land_054_mesh0) },
    { opaque_meshes_al_entrance_land_054_fields_1(opaque_materials_al_entrance_land_054_mesh1, opaque_display_list_al_entrance_land_054_mesh1) },
};

GJS_MODEL model_al_entrance_land_054 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_054.inc"
    model_al_entrance_land_054_fields_0(vertex_arrays_al_entrance_land_054, NULL, opaque_meshes_al_entrance_land_054, NULL)
};

GJS_OBJECT object_al_entrance_land_054 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_054.inc"
    object_al_entrance_land_054_fields_0(&model_al_entrance_land_054, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_053[97] = {
ASSET_positions_al_entrance_land_053
};

Uint32 colors0_al_entrance_land_053[97] = {
ASSET_colors0_al_entrance_land_053
};

NJS_TEX uv0_al_entrance_land_053[103] = {
ASSET_uv0_al_entrance_land_053
};

GJS_ARRAY vertex_arrays_al_entrance_land_053[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_053.inc"
    { vertex_arrays_al_entrance_land_053_fields_0(positions_al_entrance_land_053) },
    { vertex_arrays_al_entrance_land_053_fields_1(colors0_al_entrance_land_053) },
    { vertex_arrays_al_entrance_land_053_fields_2(uv0_al_entrance_land_053) },
    { vertex_arrays_al_entrance_land_053_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_053_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_053_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_053_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_053_mesh1
};

Uint8 opaque_display_list_al_entrance_land_053_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_053_mesh0
};

Uint8 opaque_display_list_al_entrance_land_053_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_053_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_053[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_053.inc"
    { opaque_meshes_al_entrance_land_053_fields_0(opaque_materials_al_entrance_land_053_mesh0, opaque_display_list_al_entrance_land_053_mesh0) },
    { opaque_meshes_al_entrance_land_053_fields_1(opaque_materials_al_entrance_land_053_mesh1, opaque_display_list_al_entrance_land_053_mesh1) },
};

GJS_MODEL model_al_entrance_land_053 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_053.inc"
    model_al_entrance_land_053_fields_0(vertex_arrays_al_entrance_land_053, NULL, opaque_meshes_al_entrance_land_053, NULL)
};

GJS_OBJECT object_al_entrance_land_053 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_053.inc"
    object_al_entrance_land_053_fields_0(&model_al_entrance_land_053, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_052[94] = {
ASSET_positions_al_entrance_land_052
};

Uint32 colors0_al_entrance_land_052[94] = {
ASSET_colors0_al_entrance_land_052
};

NJS_TEX uv0_al_entrance_land_052[105] = {
ASSET_uv0_al_entrance_land_052
};

GJS_ARRAY vertex_arrays_al_entrance_land_052[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_052.inc"
    { vertex_arrays_al_entrance_land_052_fields_0(positions_al_entrance_land_052) },
    { vertex_arrays_al_entrance_land_052_fields_1(colors0_al_entrance_land_052) },
    { vertex_arrays_al_entrance_land_052_fields_2(uv0_al_entrance_land_052) },
    { vertex_arrays_al_entrance_land_052_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_052_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_052_mesh0
};

Uint8 opaque_display_list_al_entrance_land_052_mesh0[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_052_mesh0
};

GJS_MESHSET opaque_meshes_al_entrance_land_052[1] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_052.inc"
    { opaque_meshes_al_entrance_land_052_fields_0(opaque_materials_al_entrance_land_052_mesh0, opaque_display_list_al_entrance_land_052_mesh0) },
};

GJS_MODEL model_al_entrance_land_052 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_052.inc"
    model_al_entrance_land_052_fields_0(vertex_arrays_al_entrance_land_052, NULL, opaque_meshes_al_entrance_land_052, NULL)
};

GJS_OBJECT object_al_entrance_land_052 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_052.inc"
    object_al_entrance_land_052_fields_0(&model_al_entrance_land_052, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_051[37] = {
ASSET_positions_al_entrance_land_051
};

Uint32 colors0_al_entrance_land_051[37] = {
ASSET_colors0_al_entrance_land_051
};

NJS_TEX uv0_al_entrance_land_051[40] = {
ASSET_uv0_al_entrance_land_051
};

GJS_ARRAY vertex_arrays_al_entrance_land_051[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_051.inc"
    { vertex_arrays_al_entrance_land_051_fields_0(positions_al_entrance_land_051) },
    { vertex_arrays_al_entrance_land_051_fields_1(colors0_al_entrance_land_051) },
    { vertex_arrays_al_entrance_land_051_fields_2(uv0_al_entrance_land_051) },
    { vertex_arrays_al_entrance_land_051_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_051_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_051_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_051_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_051_mesh1
};

Uint8 opaque_display_list_al_entrance_land_051_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_051_mesh0
};

Uint8 opaque_display_list_al_entrance_land_051_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_051_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_051[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_051.inc"
    { opaque_meshes_al_entrance_land_051_fields_0(opaque_materials_al_entrance_land_051_mesh0, opaque_display_list_al_entrance_land_051_mesh0) },
    { opaque_meshes_al_entrance_land_051_fields_1(opaque_materials_al_entrance_land_051_mesh1, opaque_display_list_al_entrance_land_051_mesh1) },
};

GJS_MODEL model_al_entrance_land_051 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_051.inc"
    model_al_entrance_land_051_fields_0(vertex_arrays_al_entrance_land_051, NULL, opaque_meshes_al_entrance_land_051, NULL)
};

GJS_OBJECT object_al_entrance_land_051 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_051.inc"
    object_al_entrance_land_051_fields_0(&model_al_entrance_land_051, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_050[66] = {
ASSET_positions_al_entrance_land_050
};

Uint32 colors0_al_entrance_land_050[66] = {
ASSET_colors0_al_entrance_land_050
};

NJS_TEX uv0_al_entrance_land_050[66] = {
ASSET_uv0_al_entrance_land_050
};

GJS_ARRAY vertex_arrays_al_entrance_land_050[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_050.inc"
    { vertex_arrays_al_entrance_land_050_fields_0(positions_al_entrance_land_050) },
    { vertex_arrays_al_entrance_land_050_fields_1(colors0_al_entrance_land_050) },
    { vertex_arrays_al_entrance_land_050_fields_2(uv0_al_entrance_land_050) },
    { vertex_arrays_al_entrance_land_050_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_050_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_050_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_050_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_050_mesh1
};

GJS_MATERIAL opaque_materials_al_entrance_land_050_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_050_mesh2
};

Uint8 opaque_display_list_al_entrance_land_050_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_050_mesh0
};

Uint8 opaque_display_list_al_entrance_land_050_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_050_mesh1
};

Uint8 opaque_display_list_al_entrance_land_050_mesh2[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_050_mesh2
};

GJS_MESHSET opaque_meshes_al_entrance_land_050[3] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_050.inc"
    { opaque_meshes_al_entrance_land_050_fields_0(opaque_materials_al_entrance_land_050_mesh0, opaque_display_list_al_entrance_land_050_mesh0) },
    { opaque_meshes_al_entrance_land_050_fields_1(opaque_materials_al_entrance_land_050_mesh1, opaque_display_list_al_entrance_land_050_mesh1) },
    { opaque_meshes_al_entrance_land_050_fields_2(opaque_materials_al_entrance_land_050_mesh2, opaque_display_list_al_entrance_land_050_mesh2) },
};

GJS_MODEL model_al_entrance_land_050 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_050.inc"
    model_al_entrance_land_050_fields_0(vertex_arrays_al_entrance_land_050, NULL, opaque_meshes_al_entrance_land_050, NULL)
};

GJS_OBJECT object_al_entrance_land_050 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_050.inc"
    object_al_entrance_land_050_fields_0(&model_al_entrance_land_050)
};

NJS_POINT3 positions_al_entrance_land_049[84] = {
ASSET_positions_al_entrance_land_049
};

Uint32 colors0_al_entrance_land_049[84] = {
ASSET_colors0_al_entrance_land_049
};

NJS_TEX uv0_al_entrance_land_049[86] = {
ASSET_uv0_al_entrance_land_049
};

GJS_ARRAY vertex_arrays_al_entrance_land_049[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_049.inc"
    { vertex_arrays_al_entrance_land_049_fields_0(positions_al_entrance_land_049) },
    { vertex_arrays_al_entrance_land_049_fields_1(colors0_al_entrance_land_049) },
    { vertex_arrays_al_entrance_land_049_fields_2(uv0_al_entrance_land_049) },
    { vertex_arrays_al_entrance_land_049_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_049_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_049_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_049_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_049_mesh1
};

GJS_MATERIAL opaque_materials_al_entrance_land_049_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_049_mesh2
};

Uint8 opaque_display_list_al_entrance_land_049_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_049_mesh0
};

Uint8 opaque_display_list_al_entrance_land_049_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_049_mesh1
};

Uint8 opaque_display_list_al_entrance_land_049_mesh2[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_049_mesh2
};

GJS_MESHSET opaque_meshes_al_entrance_land_049[3] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_049.inc"
    { opaque_meshes_al_entrance_land_049_fields_0(opaque_materials_al_entrance_land_049_mesh0, opaque_display_list_al_entrance_land_049_mesh0) },
    { opaque_meshes_al_entrance_land_049_fields_1(opaque_materials_al_entrance_land_049_mesh1, opaque_display_list_al_entrance_land_049_mesh1) },
    { opaque_meshes_al_entrance_land_049_fields_2(opaque_materials_al_entrance_land_049_mesh2, opaque_display_list_al_entrance_land_049_mesh2) },
};

GJS_MODEL model_al_entrance_land_049 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_049.inc"
    model_al_entrance_land_049_fields_0(vertex_arrays_al_entrance_land_049, NULL, opaque_meshes_al_entrance_land_049, NULL)
};

GJS_OBJECT object_al_entrance_land_049 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_049.inc"
    object_al_entrance_land_049_fields_0(&model_al_entrance_land_049)
};

NJS_POINT3 positions_al_entrance_land_048[352] = {
ASSET_positions_al_entrance_land_048
};

Uint32 colors0_al_entrance_land_048[352] = {
ASSET_colors0_al_entrance_land_048
};

NJS_TEX uv0_al_entrance_land_048[439] = {
ASSET_uv0_al_entrance_land_048
};

GJS_ARRAY vertex_arrays_al_entrance_land_048[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_048.inc"
    { vertex_arrays_al_entrance_land_048_fields_0(positions_al_entrance_land_048) },
    { vertex_arrays_al_entrance_land_048_fields_1(colors0_al_entrance_land_048) },
    { vertex_arrays_al_entrance_land_048_fields_2(uv0_al_entrance_land_048) },
    { vertex_arrays_al_entrance_land_048_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_048_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_048_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_048_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_048_mesh1
};

GJS_MATERIAL opaque_materials_al_entrance_land_048_mesh2[2] = {
ASSET_opaque_materials_al_entrance_land_048_mesh2
};

GJS_MATERIAL opaque_materials_al_entrance_land_048_mesh3[1] = {
ASSET_opaque_materials_al_entrance_land_048_mesh3
};

Uint8 opaque_display_list_al_entrance_land_048_mesh0[480] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_048_mesh0
};

Uint8 opaque_display_list_al_entrance_land_048_mesh1[736] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_048_mesh1
};

Uint8 opaque_display_list_al_entrance_land_048_mesh2[1024] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_048_mesh2
};

Uint8 opaque_display_list_al_entrance_land_048_mesh3[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_048_mesh3
};

GJS_MESHSET opaque_meshes_al_entrance_land_048[4] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_048.inc"
    { opaque_meshes_al_entrance_land_048_fields_0(opaque_materials_al_entrance_land_048_mesh0, opaque_display_list_al_entrance_land_048_mesh0) },
    { opaque_meshes_al_entrance_land_048_fields_1(opaque_materials_al_entrance_land_048_mesh1, opaque_display_list_al_entrance_land_048_mesh1) },
    { opaque_meshes_al_entrance_land_048_fields_2(opaque_materials_al_entrance_land_048_mesh2, opaque_display_list_al_entrance_land_048_mesh2) },
    { opaque_meshes_al_entrance_land_048_fields_3(opaque_materials_al_entrance_land_048_mesh3, opaque_display_list_al_entrance_land_048_mesh3) },
};

GJS_MATERIAL transparent_materials_al_entrance_land_048_mesh0[10] = {
ASSET_transparent_materials_al_entrance_land_048_mesh0
};

GJS_MATERIAL transparent_materials_al_entrance_land_048_mesh1[1] = {
ASSET_transparent_materials_al_entrance_land_048_mesh1
};

Uint8 transparent_display_list_al_entrance_land_048_mesh0[256] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_048_mesh0
};

Uint8 transparent_display_list_al_entrance_land_048_mesh1[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_048_mesh1
};

GJS_MESHSET transparent_meshes_al_entrance_land_048[2] = {
#include "assets/ChaoStgEntrance/transparent_meshes_al_entrance_land_048.inc"
    { transparent_meshes_al_entrance_land_048_fields_0(transparent_materials_al_entrance_land_048_mesh0, transparent_display_list_al_entrance_land_048_mesh0) },
    { transparent_meshes_al_entrance_land_048_fields_1(transparent_materials_al_entrance_land_048_mesh1, transparent_display_list_al_entrance_land_048_mesh1) },
};

GJS_MODEL model_al_entrance_land_048 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_048.inc"
    model_al_entrance_land_048_fields_0(vertex_arrays_al_entrance_land_048, NULL, opaque_meshes_al_entrance_land_048, transparent_meshes_al_entrance_land_048)
};

GJS_OBJECT object_al_entrance_land_048 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_048.inc"
    object_al_entrance_land_048_fields_0(&model_al_entrance_land_048, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_047[85] = {
ASSET_positions_al_entrance_land_047
};

Uint32 colors0_al_entrance_land_047[85] = {
ASSET_colors0_al_entrance_land_047
};

NJS_TEX uv0_al_entrance_land_047[93] = {
ASSET_uv0_al_entrance_land_047
};

GJS_ARRAY vertex_arrays_al_entrance_land_047[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_047.inc"
    { vertex_arrays_al_entrance_land_047_fields_0(positions_al_entrance_land_047) },
    { vertex_arrays_al_entrance_land_047_fields_1(colors0_al_entrance_land_047) },
    { vertex_arrays_al_entrance_land_047_fields_2(uv0_al_entrance_land_047) },
    { vertex_arrays_al_entrance_land_047_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_047_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_047_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_047_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_047_mesh1
};

Uint8 opaque_display_list_al_entrance_land_047_mesh0[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_047_mesh0
};

Uint8 opaque_display_list_al_entrance_land_047_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_047_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_047[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_047.inc"
    { opaque_meshes_al_entrance_land_047_fields_0(opaque_materials_al_entrance_land_047_mesh0, opaque_display_list_al_entrance_land_047_mesh0) },
    { opaque_meshes_al_entrance_land_047_fields_1(opaque_materials_al_entrance_land_047_mesh1, opaque_display_list_al_entrance_land_047_mesh1) },
};

GJS_MODEL model_al_entrance_land_047 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_047.inc"
    model_al_entrance_land_047_fields_0(vertex_arrays_al_entrance_land_047, NULL, opaque_meshes_al_entrance_land_047, NULL)
};

GJS_OBJECT object_al_entrance_land_047 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_047.inc"
    object_al_entrance_land_047_fields_0(&model_al_entrance_land_047, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_046[83] = {
ASSET_positions_al_entrance_land_046
};

Uint32 colors0_al_entrance_land_046[83] = {
ASSET_colors0_al_entrance_land_046
};

NJS_TEX uv0_al_entrance_land_046[91] = {
ASSET_uv0_al_entrance_land_046
};

GJS_ARRAY vertex_arrays_al_entrance_land_046[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_046.inc"
    { vertex_arrays_al_entrance_land_046_fields_0(positions_al_entrance_land_046) },
    { vertex_arrays_al_entrance_land_046_fields_1(colors0_al_entrance_land_046) },
    { vertex_arrays_al_entrance_land_046_fields_2(uv0_al_entrance_land_046) },
    { vertex_arrays_al_entrance_land_046_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_046_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_046_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_046_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_046_mesh1
};

Uint8 opaque_display_list_al_entrance_land_046_mesh0[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_046_mesh0
};

Uint8 opaque_display_list_al_entrance_land_046_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_046_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_046[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_046.inc"
    { opaque_meshes_al_entrance_land_046_fields_0(opaque_materials_al_entrance_land_046_mesh0, opaque_display_list_al_entrance_land_046_mesh0) },
    { opaque_meshes_al_entrance_land_046_fields_1(opaque_materials_al_entrance_land_046_mesh1, opaque_display_list_al_entrance_land_046_mesh1) },
};

GJS_MODEL model_al_entrance_land_046 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_046.inc"
    model_al_entrance_land_046_fields_0(vertex_arrays_al_entrance_land_046, NULL, opaque_meshes_al_entrance_land_046, NULL)
};

GJS_OBJECT object_al_entrance_land_046 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_046.inc"
    object_al_entrance_land_046_fields_0(&model_al_entrance_land_046, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_045[68] = {
ASSET_positions_al_entrance_land_045
};

Uint32 colors0_al_entrance_land_045[68] = {
ASSET_colors0_al_entrance_land_045
};

NJS_TEX uv0_al_entrance_land_045[72] = {
ASSET_uv0_al_entrance_land_045
};

GJS_ARRAY vertex_arrays_al_entrance_land_045[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_045.inc"
    { vertex_arrays_al_entrance_land_045_fields_0(positions_al_entrance_land_045) },
    { vertex_arrays_al_entrance_land_045_fields_1(colors0_al_entrance_land_045) },
    { vertex_arrays_al_entrance_land_045_fields_2(uv0_al_entrance_land_045) },
    { vertex_arrays_al_entrance_land_045_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_045_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_045_mesh0
};

Uint8 opaque_display_list_al_entrance_land_045_mesh0[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_045_mesh0
};

GJS_MESHSET opaque_meshes_al_entrance_land_045[1] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_045.inc"
    { opaque_meshes_al_entrance_land_045_fields_0(opaque_materials_al_entrance_land_045_mesh0, opaque_display_list_al_entrance_land_045_mesh0) },
};

GJS_MODEL model_al_entrance_land_045 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_045.inc"
    model_al_entrance_land_045_fields_0(vertex_arrays_al_entrance_land_045, NULL, opaque_meshes_al_entrance_land_045, NULL)
};

GJS_OBJECT object_al_entrance_land_045 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_045.inc"
    object_al_entrance_land_045_fields_0(&model_al_entrance_land_045, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_044[105] = {
ASSET_positions_al_entrance_land_044
};

Uint32 colors0_al_entrance_land_044[105] = {
ASSET_colors0_al_entrance_land_044
};

NJS_TEX uv0_al_entrance_land_044[128] = {
ASSET_uv0_al_entrance_land_044
};

GJS_ARRAY vertex_arrays_al_entrance_land_044[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_044.inc"
    { vertex_arrays_al_entrance_land_044_fields_0(positions_al_entrance_land_044) },
    { vertex_arrays_al_entrance_land_044_fields_1(colors0_al_entrance_land_044) },
    { vertex_arrays_al_entrance_land_044_fields_2(uv0_al_entrance_land_044) },
    { vertex_arrays_al_entrance_land_044_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_044_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_044_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_044_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_044_mesh1
};

Uint8 opaque_display_list_al_entrance_land_044_mesh0[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_044_mesh0
};

Uint8 opaque_display_list_al_entrance_land_044_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_044_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_044[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_044.inc"
    { opaque_meshes_al_entrance_land_044_fields_0(opaque_materials_al_entrance_land_044_mesh0, opaque_display_list_al_entrance_land_044_mesh0) },
    { opaque_meshes_al_entrance_land_044_fields_1(opaque_materials_al_entrance_land_044_mesh1, opaque_display_list_al_entrance_land_044_mesh1) },
};

GJS_MODEL model_al_entrance_land_044 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_044.inc"
    model_al_entrance_land_044_fields_0(vertex_arrays_al_entrance_land_044, NULL, opaque_meshes_al_entrance_land_044, NULL)
};

GJS_OBJECT object_al_entrance_land_044 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_044.inc"
    object_al_entrance_land_044_fields_0(&model_al_entrance_land_044)
};

NJS_POINT3 positions_al_entrance_land_043[107] = {
ASSET_positions_al_entrance_land_043
};

Uint32 colors0_al_entrance_land_043[107] = {
ASSET_colors0_al_entrance_land_043
};

NJS_TEX uv0_al_entrance_land_043[128] = {
ASSET_uv0_al_entrance_land_043
};

GJS_ARRAY vertex_arrays_al_entrance_land_043[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_043.inc"
    { vertex_arrays_al_entrance_land_043_fields_0(positions_al_entrance_land_043) },
    { vertex_arrays_al_entrance_land_043_fields_1(colors0_al_entrance_land_043) },
    { vertex_arrays_al_entrance_land_043_fields_2(uv0_al_entrance_land_043) },
    { vertex_arrays_al_entrance_land_043_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_043_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_043_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_043_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_043_mesh1
};

Uint8 opaque_display_list_al_entrance_land_043_mesh0[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_043_mesh0
};

Uint8 opaque_display_list_al_entrance_land_043_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_043_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_043[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_043.inc"
    { opaque_meshes_al_entrance_land_043_fields_0(opaque_materials_al_entrance_land_043_mesh0, opaque_display_list_al_entrance_land_043_mesh0) },
    { opaque_meshes_al_entrance_land_043_fields_1(opaque_materials_al_entrance_land_043_mesh1, opaque_display_list_al_entrance_land_043_mesh1) },
};

GJS_MODEL model_al_entrance_land_043 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_043.inc"
    model_al_entrance_land_043_fields_0(vertex_arrays_al_entrance_land_043, NULL, opaque_meshes_al_entrance_land_043, NULL)
};

GJS_OBJECT object_al_entrance_land_043 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_043.inc"
    object_al_entrance_land_043_fields_0(&model_al_entrance_land_043)
};

NJS_POINT3 positions_al_entrance_land_042[201] = {
ASSET_positions_al_entrance_land_042
};

Uint32 colors0_al_entrance_land_042[201] = {
ASSET_colors0_al_entrance_land_042
};

NJS_TEX uv0_al_entrance_land_042[202] = {
ASSET_uv0_al_entrance_land_042
};

GJS_ARRAY vertex_arrays_al_entrance_land_042[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_042.inc"
    { vertex_arrays_al_entrance_land_042_fields_0(positions_al_entrance_land_042) },
    { vertex_arrays_al_entrance_land_042_fields_1(colors0_al_entrance_land_042) },
    { vertex_arrays_al_entrance_land_042_fields_2(uv0_al_entrance_land_042) },
    { vertex_arrays_al_entrance_land_042_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_042_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_042_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_042_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_042_mesh1
};

GJS_MATERIAL opaque_materials_al_entrance_land_042_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_042_mesh2
};

GJS_MATERIAL opaque_materials_al_entrance_land_042_mesh3[1] = {
ASSET_opaque_materials_al_entrance_land_042_mesh3
};

GJS_MATERIAL opaque_materials_al_entrance_land_042_mesh4[1] = {
ASSET_opaque_materials_al_entrance_land_042_mesh4
};

Uint8 opaque_display_list_al_entrance_land_042_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_042_mesh0
};

Uint8 opaque_display_list_al_entrance_land_042_mesh1[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_042_mesh1
};

Uint8 opaque_display_list_al_entrance_land_042_mesh2[480] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_042_mesh2
};

Uint8 opaque_display_list_al_entrance_land_042_mesh3[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_042_mesh3
};

Uint8 opaque_display_list_al_entrance_land_042_mesh4[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_042_mesh4
};

GJS_MESHSET opaque_meshes_al_entrance_land_042[5] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_042.inc"
    { opaque_meshes_al_entrance_land_042_fields_0(opaque_materials_al_entrance_land_042_mesh0, opaque_display_list_al_entrance_land_042_mesh0) },
    { opaque_meshes_al_entrance_land_042_fields_1(opaque_materials_al_entrance_land_042_mesh1, opaque_display_list_al_entrance_land_042_mesh1) },
    { opaque_meshes_al_entrance_land_042_fields_2(opaque_materials_al_entrance_land_042_mesh2, opaque_display_list_al_entrance_land_042_mesh2) },
    { opaque_meshes_al_entrance_land_042_fields_3(opaque_materials_al_entrance_land_042_mesh3, opaque_display_list_al_entrance_land_042_mesh3) },
    { opaque_meshes_al_entrance_land_042_fields_4(opaque_materials_al_entrance_land_042_mesh4, opaque_display_list_al_entrance_land_042_mesh4) },
};

GJS_MODEL model_al_entrance_land_042 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_042.inc"
    model_al_entrance_land_042_fields_0(vertex_arrays_al_entrance_land_042, NULL, opaque_meshes_al_entrance_land_042, NULL)
};

GJS_OBJECT object_al_entrance_land_042 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_042.inc"
    object_al_entrance_land_042_fields_0(&model_al_entrance_land_042, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_041[124] = {
ASSET_positions_al_entrance_land_041
};

Uint32 colors0_al_entrance_land_041[124] = {
ASSET_colors0_al_entrance_land_041
};

NJS_TEX uv0_al_entrance_land_041[160] = {
ASSET_uv0_al_entrance_land_041
};

GJS_ARRAY vertex_arrays_al_entrance_land_041[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_041.inc"
    { vertex_arrays_al_entrance_land_041_fields_0(positions_al_entrance_land_041) },
    { vertex_arrays_al_entrance_land_041_fields_1(colors0_al_entrance_land_041) },
    { vertex_arrays_al_entrance_land_041_fields_2(uv0_al_entrance_land_041) },
    { vertex_arrays_al_entrance_land_041_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_041_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_041_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_041_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_041_mesh1
};

Uint8 opaque_display_list_al_entrance_land_041_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_041_mesh0
};

Uint8 opaque_display_list_al_entrance_land_041_mesh1[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_041_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_041[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_041.inc"
    { opaque_meshes_al_entrance_land_041_fields_0(opaque_materials_al_entrance_land_041_mesh0, opaque_display_list_al_entrance_land_041_mesh0) },
    { opaque_meshes_al_entrance_land_041_fields_1(opaque_materials_al_entrance_land_041_mesh1, opaque_display_list_al_entrance_land_041_mesh1) },
};

GJS_MODEL model_al_entrance_land_041 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_041.inc"
    model_al_entrance_land_041_fields_0(vertex_arrays_al_entrance_land_041, NULL, opaque_meshes_al_entrance_land_041, NULL)
};

GJS_OBJECT object_al_entrance_land_041 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_041.inc"
    object_al_entrance_land_041_fields_0(&model_al_entrance_land_041)
};

NJS_POINT3 positions_al_entrance_land_040[446] = {
ASSET_positions_al_entrance_land_040
};

Uint32 colors0_al_entrance_land_040[446] = {
ASSET_colors0_al_entrance_land_040
};

NJS_TEX uv0_al_entrance_land_040[586] = {
ASSET_uv0_al_entrance_land_040
};

GJS_ARRAY vertex_arrays_al_entrance_land_040[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_040.inc"
    { vertex_arrays_al_entrance_land_040_fields_0(positions_al_entrance_land_040) },
    { vertex_arrays_al_entrance_land_040_fields_1(colors0_al_entrance_land_040) },
    { vertex_arrays_al_entrance_land_040_fields_2(uv0_al_entrance_land_040) },
    { vertex_arrays_al_entrance_land_040_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_entrance_land_040_mesh0[10] = {
ASSET_transparent_materials_al_entrance_land_040_mesh0
};

GJS_MATERIAL transparent_materials_al_entrance_land_040_mesh1[2] = {
ASSET_transparent_materials_al_entrance_land_040_mesh1
};

GJS_MATERIAL transparent_materials_al_entrance_land_040_mesh2[1] = {
ASSET_transparent_materials_al_entrance_land_040_mesh2
};

GJS_MATERIAL transparent_materials_al_entrance_land_040_mesh3[1] = {
ASSET_transparent_materials_al_entrance_land_040_mesh3
};

GJS_MATERIAL transparent_materials_al_entrance_land_040_mesh4[1] = {
ASSET_transparent_materials_al_entrance_land_040_mesh4
};

Uint8 transparent_display_list_al_entrance_land_040_mesh0[1152] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_040_mesh0
};

Uint8 transparent_display_list_al_entrance_land_040_mesh1[640] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_040_mesh1
};

Uint8 transparent_display_list_al_entrance_land_040_mesh2[992] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_040_mesh2
};

Uint8 transparent_display_list_al_entrance_land_040_mesh3[1184] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_040_mesh3
};

Uint8 transparent_display_list_al_entrance_land_040_mesh4[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_040_mesh4
};

GJS_MESHSET transparent_meshes_al_entrance_land_040[5] = {
#include "assets/ChaoStgEntrance/transparent_meshes_al_entrance_land_040.inc"
    { transparent_meshes_al_entrance_land_040_fields_0(transparent_materials_al_entrance_land_040_mesh0, transparent_display_list_al_entrance_land_040_mesh0) },
    { transparent_meshes_al_entrance_land_040_fields_1(transparent_materials_al_entrance_land_040_mesh1, transparent_display_list_al_entrance_land_040_mesh1) },
    { transparent_meshes_al_entrance_land_040_fields_2(transparent_materials_al_entrance_land_040_mesh2, transparent_display_list_al_entrance_land_040_mesh2) },
    { transparent_meshes_al_entrance_land_040_fields_3(transparent_materials_al_entrance_land_040_mesh3, transparent_display_list_al_entrance_land_040_mesh3) },
    { transparent_meshes_al_entrance_land_040_fields_4(transparent_materials_al_entrance_land_040_mesh4, transparent_display_list_al_entrance_land_040_mesh4) },
};

GJS_MODEL model_al_entrance_land_040 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_040.inc"
    model_al_entrance_land_040_fields_0(vertex_arrays_al_entrance_land_040, NULL, NULL, transparent_meshes_al_entrance_land_040)
};

GJS_OBJECT object_al_entrance_land_040 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_040.inc"
    object_al_entrance_land_040_fields_0(&model_al_entrance_land_040, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_039[94] = {
ASSET_positions_al_entrance_land_039
};

Uint32 colors0_al_entrance_land_039[94] = {
ASSET_colors0_al_entrance_land_039
};

NJS_TEX uv0_al_entrance_land_039[110] = {
ASSET_uv0_al_entrance_land_039
};

GJS_ARRAY vertex_arrays_al_entrance_land_039[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_039.inc"
    { vertex_arrays_al_entrance_land_039_fields_0(positions_al_entrance_land_039) },
    { vertex_arrays_al_entrance_land_039_fields_1(colors0_al_entrance_land_039) },
    { vertex_arrays_al_entrance_land_039_fields_2(uv0_al_entrance_land_039) },
    { vertex_arrays_al_entrance_land_039_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_039_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_039_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_039_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_039_mesh1
};

Uint8 opaque_display_list_al_entrance_land_039_mesh0[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_039_mesh0
};

Uint8 opaque_display_list_al_entrance_land_039_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_039_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_039[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_039.inc"
    { opaque_meshes_al_entrance_land_039_fields_0(opaque_materials_al_entrance_land_039_mesh0, opaque_display_list_al_entrance_land_039_mesh0) },
    { opaque_meshes_al_entrance_land_039_fields_1(opaque_materials_al_entrance_land_039_mesh1, opaque_display_list_al_entrance_land_039_mesh1) },
};

GJS_MODEL model_al_entrance_land_039 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_039.inc"
    model_al_entrance_land_039_fields_0(vertex_arrays_al_entrance_land_039, NULL, opaque_meshes_al_entrance_land_039, NULL)
};

GJS_OBJECT object_al_entrance_land_039 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_039.inc"
    object_al_entrance_land_039_fields_0(&model_al_entrance_land_039)
};

NJS_POINT3 positions_al_entrance_land_038[95] = {
ASSET_positions_al_entrance_land_038
};

Uint32 colors0_al_entrance_land_038[95] = {
ASSET_colors0_al_entrance_land_038
};

NJS_TEX uv0_al_entrance_land_038[108] = {
ASSET_uv0_al_entrance_land_038
};

GJS_ARRAY vertex_arrays_al_entrance_land_038[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_038.inc"
    { vertex_arrays_al_entrance_land_038_fields_0(positions_al_entrance_land_038) },
    { vertex_arrays_al_entrance_land_038_fields_1(colors0_al_entrance_land_038) },
    { vertex_arrays_al_entrance_land_038_fields_2(uv0_al_entrance_land_038) },
    { vertex_arrays_al_entrance_land_038_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_038_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_038_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_038_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_038_mesh1
};

Uint8 opaque_display_list_al_entrance_land_038_mesh0[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_038_mesh0
};

Uint8 opaque_display_list_al_entrance_land_038_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_038_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_038[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_038.inc"
    { opaque_meshes_al_entrance_land_038_fields_0(opaque_materials_al_entrance_land_038_mesh0, opaque_display_list_al_entrance_land_038_mesh0) },
    { opaque_meshes_al_entrance_land_038_fields_1(opaque_materials_al_entrance_land_038_mesh1, opaque_display_list_al_entrance_land_038_mesh1) },
};

GJS_MODEL model_al_entrance_land_038 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_038.inc"
    model_al_entrance_land_038_fields_0(vertex_arrays_al_entrance_land_038, NULL, opaque_meshes_al_entrance_land_038, NULL)
};

GJS_OBJECT object_al_entrance_land_038 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_038.inc"
    object_al_entrance_land_038_fields_0(&model_al_entrance_land_038)
};

NJS_POINT3 positions_al_entrance_land_037[128] = {
ASSET_positions_al_entrance_land_037
};

Uint32 colors0_al_entrance_land_037[128] = {
ASSET_colors0_al_entrance_land_037
};

NJS_TEX uv0_al_entrance_land_037[142] = {
ASSET_uv0_al_entrance_land_037
};

GJS_ARRAY vertex_arrays_al_entrance_land_037[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_037.inc"
    { vertex_arrays_al_entrance_land_037_fields_0(positions_al_entrance_land_037) },
    { vertex_arrays_al_entrance_land_037_fields_1(colors0_al_entrance_land_037) },
    { vertex_arrays_al_entrance_land_037_fields_2(uv0_al_entrance_land_037) },
    { vertex_arrays_al_entrance_land_037_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_037_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_037_mesh0
};

Uint8 opaque_display_list_al_entrance_land_037_mesh0[448] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_037_mesh0
};

GJS_MESHSET opaque_meshes_al_entrance_land_037[1] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_037.inc"
    { opaque_meshes_al_entrance_land_037_fields_0(opaque_materials_al_entrance_land_037_mesh0, opaque_display_list_al_entrance_land_037_mesh0) },
};

GJS_MODEL model_al_entrance_land_037 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_037.inc"
    model_al_entrance_land_037_fields_0(vertex_arrays_al_entrance_land_037, NULL, opaque_meshes_al_entrance_land_037, NULL)
};

GJS_OBJECT object_al_entrance_land_037 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_037.inc"
    object_al_entrance_land_037_fields_0(&model_al_entrance_land_037, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_036[34] = {
ASSET_positions_al_entrance_land_036
};

Uint32 colors0_al_entrance_land_036[34] = {
ASSET_colors0_al_entrance_land_036
};

NJS_TEX uv0_al_entrance_land_036[58] = {
ASSET_uv0_al_entrance_land_036
};

GJS_ARRAY vertex_arrays_al_entrance_land_036[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_036.inc"
    { vertex_arrays_al_entrance_land_036_fields_0(positions_al_entrance_land_036) },
    { vertex_arrays_al_entrance_land_036_fields_1(colors0_al_entrance_land_036) },
    { vertex_arrays_al_entrance_land_036_fields_2(uv0_al_entrance_land_036) },
    { vertex_arrays_al_entrance_land_036_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_036_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_036_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_036_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_036_mesh1
};

Uint8 opaque_display_list_al_entrance_land_036_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_036_mesh0
};

Uint8 opaque_display_list_al_entrance_land_036_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_036_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_036[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_036.inc"
    { opaque_meshes_al_entrance_land_036_fields_0(opaque_materials_al_entrance_land_036_mesh0, opaque_display_list_al_entrance_land_036_mesh0) },
    { opaque_meshes_al_entrance_land_036_fields_1(opaque_materials_al_entrance_land_036_mesh1, opaque_display_list_al_entrance_land_036_mesh1) },
};

GJS_MATERIAL transparent_materials_al_entrance_land_036_mesh0[10] = {
ASSET_transparent_materials_al_entrance_land_036_mesh0
};

Uint8 transparent_display_list_al_entrance_land_036_mesh0[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_036_mesh0
};

GJS_MESHSET transparent_meshes_al_entrance_land_036[1] = {
#include "assets/ChaoStgEntrance/transparent_meshes_al_entrance_land_036.inc"
    { transparent_meshes_al_entrance_land_036_fields_0(transparent_materials_al_entrance_land_036_mesh0, transparent_display_list_al_entrance_land_036_mesh0) },
};

GJS_MODEL model_al_entrance_land_036 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_036.inc"
    model_al_entrance_land_036_fields_0(vertex_arrays_al_entrance_land_036, NULL, opaque_meshes_al_entrance_land_036, transparent_meshes_al_entrance_land_036)
};

GJS_OBJECT object_al_entrance_land_036 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_036.inc"
    object_al_entrance_land_036_fields_0(&model_al_entrance_land_036, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_035[99] = {
ASSET_positions_al_entrance_land_035
};

Uint32 colors0_al_entrance_land_035[99] = {
ASSET_colors0_al_entrance_land_035
};

NJS_TEX uv0_al_entrance_land_035[100] = {
ASSET_uv0_al_entrance_land_035
};

GJS_ARRAY vertex_arrays_al_entrance_land_035[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_035.inc"
    { vertex_arrays_al_entrance_land_035_fields_0(positions_al_entrance_land_035) },
    { vertex_arrays_al_entrance_land_035_fields_1(colors0_al_entrance_land_035) },
    { vertex_arrays_al_entrance_land_035_fields_2(uv0_al_entrance_land_035) },
    { vertex_arrays_al_entrance_land_035_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_035_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_035_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_035_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_035_mesh1
};

GJS_MATERIAL opaque_materials_al_entrance_land_035_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_035_mesh2
};

GJS_MATERIAL opaque_materials_al_entrance_land_035_mesh3[1] = {
ASSET_opaque_materials_al_entrance_land_035_mesh3
};

GJS_MATERIAL opaque_materials_al_entrance_land_035_mesh4[1] = {
ASSET_opaque_materials_al_entrance_land_035_mesh4
};

GJS_MATERIAL opaque_materials_al_entrance_land_035_mesh5[1] = {
ASSET_opaque_materials_al_entrance_land_035_mesh5
};

GJS_MATERIAL opaque_materials_al_entrance_land_035_mesh6[1] = {
ASSET_opaque_materials_al_entrance_land_035_mesh6
};

GJS_MATERIAL opaque_materials_al_entrance_land_035_mesh7[1] = {
ASSET_opaque_materials_al_entrance_land_035_mesh7
};

GJS_MATERIAL opaque_materials_al_entrance_land_035_mesh8[1] = {
ASSET_opaque_materials_al_entrance_land_035_mesh8
};

Uint8 opaque_display_list_al_entrance_land_035_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_035_mesh0
};

Uint8 opaque_display_list_al_entrance_land_035_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_035_mesh1
};

Uint8 opaque_display_list_al_entrance_land_035_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_035_mesh2
};

Uint8 opaque_display_list_al_entrance_land_035_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_035_mesh3
};

Uint8 opaque_display_list_al_entrance_land_035_mesh4[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_035_mesh4
};

Uint8 opaque_display_list_al_entrance_land_035_mesh5[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_035_mesh5
};

Uint8 opaque_display_list_al_entrance_land_035_mesh6[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_035_mesh6
};

Uint8 opaque_display_list_al_entrance_land_035_mesh7[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_035_mesh7
};

Uint8 opaque_display_list_al_entrance_land_035_mesh8[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_035_mesh8
};

GJS_MESHSET opaque_meshes_al_entrance_land_035[9] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_035.inc"
    { opaque_meshes_al_entrance_land_035_fields_0(opaque_materials_al_entrance_land_035_mesh0, opaque_display_list_al_entrance_land_035_mesh0) },
    { opaque_meshes_al_entrance_land_035_fields_1(opaque_materials_al_entrance_land_035_mesh1, opaque_display_list_al_entrance_land_035_mesh1) },
    { opaque_meshes_al_entrance_land_035_fields_2(opaque_materials_al_entrance_land_035_mesh2, opaque_display_list_al_entrance_land_035_mesh2) },
    { opaque_meshes_al_entrance_land_035_fields_3(opaque_materials_al_entrance_land_035_mesh3, opaque_display_list_al_entrance_land_035_mesh3) },
    { opaque_meshes_al_entrance_land_035_fields_4(opaque_materials_al_entrance_land_035_mesh4, opaque_display_list_al_entrance_land_035_mesh4) },
    { opaque_meshes_al_entrance_land_035_fields_5(opaque_materials_al_entrance_land_035_mesh5, opaque_display_list_al_entrance_land_035_mesh5) },
    { opaque_meshes_al_entrance_land_035_fields_6(opaque_materials_al_entrance_land_035_mesh6, opaque_display_list_al_entrance_land_035_mesh6) },
    { opaque_meshes_al_entrance_land_035_fields_7(opaque_materials_al_entrance_land_035_mesh7, opaque_display_list_al_entrance_land_035_mesh7) },
    { opaque_meshes_al_entrance_land_035_fields_8(opaque_materials_al_entrance_land_035_mesh8, opaque_display_list_al_entrance_land_035_mesh8) },
};

GJS_MODEL model_al_entrance_land_035 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_035.inc"
    model_al_entrance_land_035_fields_0(vertex_arrays_al_entrance_land_035, NULL, opaque_meshes_al_entrance_land_035, NULL)
};

GJS_OBJECT object_al_entrance_land_035 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_035.inc"
    object_al_entrance_land_035_fields_0(&model_al_entrance_land_035, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_034[37] = {
ASSET_positions_al_entrance_land_034
};

Uint32 colors0_al_entrance_land_034[37] = {
ASSET_colors0_al_entrance_land_034
};

NJS_TEX uv0_al_entrance_land_034[58] = {
ASSET_uv0_al_entrance_land_034
};

GJS_ARRAY vertex_arrays_al_entrance_land_034[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_034.inc"
    { vertex_arrays_al_entrance_land_034_fields_0(positions_al_entrance_land_034) },
    { vertex_arrays_al_entrance_land_034_fields_1(colors0_al_entrance_land_034) },
    { vertex_arrays_al_entrance_land_034_fields_2(uv0_al_entrance_land_034) },
    { vertex_arrays_al_entrance_land_034_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_034_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_034_mesh0
};

Uint8 opaque_display_list_al_entrance_land_034_mesh0[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_034_mesh0
};

GJS_MESHSET opaque_meshes_al_entrance_land_034[1] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_034.inc"
    { opaque_meshes_al_entrance_land_034_fields_0(opaque_materials_al_entrance_land_034_mesh0, opaque_display_list_al_entrance_land_034_mesh0) },
};

GJS_MODEL model_al_entrance_land_034 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_034.inc"
    model_al_entrance_land_034_fields_0(vertex_arrays_al_entrance_land_034, NULL, opaque_meshes_al_entrance_land_034, NULL)
};

GJS_OBJECT object_al_entrance_land_034 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_034.inc"
    object_al_entrance_land_034_fields_0(&model_al_entrance_land_034, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_033[46] = {
ASSET_positions_al_entrance_land_033
};

Uint32 colors0_al_entrance_land_033[46] = {
ASSET_colors0_al_entrance_land_033
};

NJS_TEX uv0_al_entrance_land_033[60] = {
ASSET_uv0_al_entrance_land_033
};

GJS_ARRAY vertex_arrays_al_entrance_land_033[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_033.inc"
    { vertex_arrays_al_entrance_land_033_fields_0(positions_al_entrance_land_033) },
    { vertex_arrays_al_entrance_land_033_fields_1(colors0_al_entrance_land_033) },
    { vertex_arrays_al_entrance_land_033_fields_2(uv0_al_entrance_land_033) },
    { vertex_arrays_al_entrance_land_033_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_033_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_033_mesh0
};

Uint8 opaque_display_list_al_entrance_land_033_mesh0[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_033_mesh0
};

GJS_MESHSET opaque_meshes_al_entrance_land_033[1] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_033.inc"
    { opaque_meshes_al_entrance_land_033_fields_0(opaque_materials_al_entrance_land_033_mesh0, opaque_display_list_al_entrance_land_033_mesh0) },
};

GJS_MODEL model_al_entrance_land_033 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_033.inc"
    model_al_entrance_land_033_fields_0(vertex_arrays_al_entrance_land_033, NULL, opaque_meshes_al_entrance_land_033, NULL)
};

GJS_OBJECT object_al_entrance_land_033 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_033.inc"
    object_al_entrance_land_033_fields_0(&model_al_entrance_land_033, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_032[154] = {
ASSET_positions_al_entrance_land_032
};

Uint32 colors0_al_entrance_land_032[154] = {
ASSET_colors0_al_entrance_land_032
};

NJS_TEX uv0_al_entrance_land_032[256] = {
ASSET_uv0_al_entrance_land_032
};

GJS_ARRAY vertex_arrays_al_entrance_land_032[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_032.inc"
    { vertex_arrays_al_entrance_land_032_fields_0(positions_al_entrance_land_032) },
    { vertex_arrays_al_entrance_land_032_fields_1(colors0_al_entrance_land_032) },
    { vertex_arrays_al_entrance_land_032_fields_2(uv0_al_entrance_land_032) },
    { vertex_arrays_al_entrance_land_032_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_032_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_032_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_032_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_032_mesh1
};

GJS_MATERIAL opaque_materials_al_entrance_land_032_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_032_mesh2
};

GJS_MATERIAL opaque_materials_al_entrance_land_032_mesh3[1] = {
ASSET_opaque_materials_al_entrance_land_032_mesh3
};

GJS_MATERIAL opaque_materials_al_entrance_land_032_mesh4[2] = {
ASSET_opaque_materials_al_entrance_land_032_mesh4
};

GJS_MATERIAL opaque_materials_al_entrance_land_032_mesh5[2] = {
ASSET_opaque_materials_al_entrance_land_032_mesh5
};

GJS_MATERIAL opaque_materials_al_entrance_land_032_mesh6[1] = {
ASSET_opaque_materials_al_entrance_land_032_mesh6
};

GJS_MATERIAL opaque_materials_al_entrance_land_032_mesh7[1] = {
ASSET_opaque_materials_al_entrance_land_032_mesh7
};

GJS_MATERIAL opaque_materials_al_entrance_land_032_mesh8[2] = {
ASSET_opaque_materials_al_entrance_land_032_mesh8
};

Uint8 opaque_display_list_al_entrance_land_032_mesh0[672] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_032_mesh0
};

Uint8 opaque_display_list_al_entrance_land_032_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_032_mesh1
};

Uint8 opaque_display_list_al_entrance_land_032_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_032_mesh2
};

Uint8 opaque_display_list_al_entrance_land_032_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_032_mesh3
};

Uint8 opaque_display_list_al_entrance_land_032_mesh4[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_032_mesh4
};

Uint8 opaque_display_list_al_entrance_land_032_mesh5[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_032_mesh5
};

Uint8 opaque_display_list_al_entrance_land_032_mesh6[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_032_mesh6
};

Uint8 opaque_display_list_al_entrance_land_032_mesh7[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_032_mesh7
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 opaque_display_list_al_entrance_land_032_mesh8[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_032_mesh8
};

GJS_MESHSET opaque_meshes_al_entrance_land_032[9] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_032.inc"
    { opaque_meshes_al_entrance_land_032_fields_0(opaque_materials_al_entrance_land_032_mesh0, opaque_display_list_al_entrance_land_032_mesh0) },
    { opaque_meshes_al_entrance_land_032_fields_1(opaque_materials_al_entrance_land_032_mesh1, opaque_display_list_al_entrance_land_032_mesh1) },
    { opaque_meshes_al_entrance_land_032_fields_2(opaque_materials_al_entrance_land_032_mesh2, opaque_display_list_al_entrance_land_032_mesh2) },
    { opaque_meshes_al_entrance_land_032_fields_3(opaque_materials_al_entrance_land_032_mesh3, opaque_display_list_al_entrance_land_032_mesh3) },
    { opaque_meshes_al_entrance_land_032_fields_4(opaque_materials_al_entrance_land_032_mesh4, opaque_display_list_al_entrance_land_032_mesh4) },
    { opaque_meshes_al_entrance_land_032_fields_5(opaque_materials_al_entrance_land_032_mesh5, opaque_display_list_al_entrance_land_032_mesh5) },
    { opaque_meshes_al_entrance_land_032_fields_6(opaque_materials_al_entrance_land_032_mesh6, opaque_display_list_al_entrance_land_032_mesh6) },
    { opaque_meshes_al_entrance_land_032_fields_7(opaque_materials_al_entrance_land_032_mesh7, opaque_display_list_al_entrance_land_032_mesh7) },
    { opaque_meshes_al_entrance_land_032_fields_8(opaque_materials_al_entrance_land_032_mesh8, opaque_display_list_al_entrance_land_032_mesh8) },
};

GJS_MODEL model_al_entrance_land_032 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_032.inc"
    model_al_entrance_land_032_fields_0(vertex_arrays_al_entrance_land_032, NULL, opaque_meshes_al_entrance_land_032, NULL)
};

GJS_OBJECT object_al_entrance_land_032 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_032.inc"
    object_al_entrance_land_032_fields_0(&model_al_entrance_land_032, NULL, NULL)
};

NJS_POINT3 chaostgentrance_al_entrance_land_positions_03[9] = {
ASSET_chaostgentrance_al_entrance_land_positions_03
};

Uint32 chaostgentrance_al_entrance_land_colors_01_03[9] = {
ASSET_chaostgentrance_al_entrance_land_colors_01_03
};

NJS_TEX chaostgentrance_al_entrance_land_uvs_02_03[14] = {
ASSET_chaostgentrance_al_entrance_land_uvs_02_03
};

GJS_ARRAY chaostgentrance_al_entrance_land_vertex_components_03[4] = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_land_vertex_components_03.inc"
    { chaostgentrance_al_entrance_land_vertex_components_03_fields_0(chaostgentrance_al_entrance_land_positions_03) },
    { chaostgentrance_al_entrance_land_vertex_components_03_fields_1(chaostgentrance_al_entrance_land_colors_01_03) },
    { chaostgentrance_al_entrance_land_vertex_components_03_fields_2(chaostgentrance_al_entrance_land_uvs_02_03) },
    { chaostgentrance_al_entrance_land_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL chaostgentrance_al_entrance_land_mesh_materials_03[10] = {
ASSET_chaostgentrance_al_entrance_land_mesh_materials_03
};

Uint8 chaostgentrance_al_entrance_land_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_chaostgentrance_al_entrance_land_display_list_03
};

GJS_MESHSET chaostgentrance_al_entrance_land_opaque_mesh_sets_03[1] = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_land_opaque_mesh_sets_03.inc"
    { chaostgentrance_al_entrance_land_opaque_mesh_sets_03_fields_0(chaostgentrance_al_entrance_land_mesh_materials_03, chaostgentrance_al_entrance_land_display_list_03) },
};

GJS_MODEL chaostgentrance_al_entrance_land_model_03 = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_land_model_03.inc"
    chaostgentrance_al_entrance_land_model_03_fields_0(chaostgentrance_al_entrance_land_vertex_components_03, NULL, chaostgentrance_al_entrance_land_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT object_al_entrance_land_031 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_031.inc"
    object_al_entrance_land_031_fields_0(&chaostgentrance_al_entrance_land_model_03, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_021[4] = {
ASSET_positions_al_entrance_land_021
};

NJS_VECTOR normals_al_entrance_land_021[4] = {
ASSET_normals_al_entrance_land_021
};

NJS_TEX uv0_al_entrance_land_021[4] = {
ASSET_uv0_al_entrance_land_021
};

GJS_ARRAY vertex_arrays_al_entrance_land_021[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_021.inc"
    { vertex_arrays_al_entrance_land_021_fields_0(positions_al_entrance_land_021) },
    { vertex_arrays_al_entrance_land_021_fields_1(normals_al_entrance_land_021) },
    { vertex_arrays_al_entrance_land_021_fields_2(uv0_al_entrance_land_021) },
    { vertex_arrays_al_entrance_land_021_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_021_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_021_mesh0
};

Uint8 opaque_display_list_al_entrance_land_021_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_021_mesh0
};

GJS_MESHSET opaque_meshes_al_entrance_land_021[1] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_021.inc"
    { opaque_meshes_al_entrance_land_021_fields_0(opaque_materials_al_entrance_land_021_mesh0, opaque_display_list_al_entrance_land_021_mesh0) },
};

GJS_MODEL model_al_entrance_land_021 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_021.inc"
    model_al_entrance_land_021_fields_0(vertex_arrays_al_entrance_land_021, NULL, opaque_meshes_al_entrance_land_021, NULL)
};

GJS_OBJECT object_al_entrance_land_021 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_021.inc"
    object_al_entrance_land_021_fields_0(&model_al_entrance_land_021, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_020[14] = {
ASSET_positions_al_entrance_land_020
};

Uint32 colors0_al_entrance_land_020[14] = {
ASSET_colors0_al_entrance_land_020
};

NJS_TEX uv0_al_entrance_land_020[22] = {
ASSET_uv0_al_entrance_land_020
};

GJS_ARRAY vertex_arrays_al_entrance_land_020[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_020.inc"
    { vertex_arrays_al_entrance_land_020_fields_0(positions_al_entrance_land_020) },
    { vertex_arrays_al_entrance_land_020_fields_1(colors0_al_entrance_land_020) },
    { vertex_arrays_al_entrance_land_020_fields_2(uv0_al_entrance_land_020) },
    { vertex_arrays_al_entrance_land_020_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_entrance_land_020_mesh0[10] = {
ASSET_transparent_materials_al_entrance_land_020_mesh0
};

Uint8 transparent_display_list_al_entrance_land_020_mesh0[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_020_mesh0
};

GJS_MESHSET transparent_meshes_al_entrance_land_020[1] = {
#include "assets/ChaoStgEntrance/transparent_meshes_al_entrance_land_020.inc"
    { transparent_meshes_al_entrance_land_020_fields_0(transparent_materials_al_entrance_land_020_mesh0, transparent_display_list_al_entrance_land_020_mesh0) },
};

GJS_MODEL model_al_entrance_land_020 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_020.inc"
    model_al_entrance_land_020_fields_0(vertex_arrays_al_entrance_land_020, NULL, NULL, transparent_meshes_al_entrance_land_020)
};

GJS_OBJECT object_al_entrance_land_020 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_020.inc"
    object_al_entrance_land_020_fields_0(&model_al_entrance_land_020)
};

NJS_POINT3 positions_al_entrance_land_019[14] = {
ASSET_positions_al_entrance_land_019
};

Uint32 colors0_al_entrance_land_019[14] = {
ASSET_colors0_al_entrance_land_019
};

NJS_TEX uv0_al_entrance_land_019[22] = {
ASSET_uv0_al_entrance_land_019
};

GJS_ARRAY vertex_arrays_al_entrance_land_019[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_019.inc"
    { vertex_arrays_al_entrance_land_019_fields_0(positions_al_entrance_land_019) },
    { vertex_arrays_al_entrance_land_019_fields_1(colors0_al_entrance_land_019) },
    { vertex_arrays_al_entrance_land_019_fields_2(uv0_al_entrance_land_019) },
    { vertex_arrays_al_entrance_land_019_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_entrance_land_019_mesh0[10] = {
ASSET_transparent_materials_al_entrance_land_019_mesh0
};

Uint8 transparent_display_list_al_entrance_land_019_mesh0[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_019_mesh0
};

GJS_MESHSET transparent_meshes_al_entrance_land_019[1] = {
#include "assets/ChaoStgEntrance/transparent_meshes_al_entrance_land_019.inc"
    { transparent_meshes_al_entrance_land_019_fields_0(transparent_materials_al_entrance_land_019_mesh0, transparent_display_list_al_entrance_land_019_mesh0) },
};

GJS_MODEL model_al_entrance_land_019 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_019.inc"
    model_al_entrance_land_019_fields_0(vertex_arrays_al_entrance_land_019, NULL, NULL, transparent_meshes_al_entrance_land_019)
};

GJS_OBJECT object_al_entrance_land_019 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_019.inc"
    object_al_entrance_land_019_fields_0(&model_al_entrance_land_019, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_018[14] = {
ASSET_positions_al_entrance_land_018
};

Uint32 colors0_al_entrance_land_018[14] = {
ASSET_colors0_al_entrance_land_018
};

NJS_TEX uv0_al_entrance_land_018[22] = {
ASSET_uv0_al_entrance_land_018
};

GJS_ARRAY vertex_arrays_al_entrance_land_018[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_018.inc"
    { vertex_arrays_al_entrance_land_018_fields_0(positions_al_entrance_land_018) },
    { vertex_arrays_al_entrance_land_018_fields_1(colors0_al_entrance_land_018) },
    { vertex_arrays_al_entrance_land_018_fields_2(uv0_al_entrance_land_018) },
    { vertex_arrays_al_entrance_land_018_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_entrance_land_018_mesh0[10] = {
ASSET_transparent_materials_al_entrance_land_018_mesh0
};

Uint8 transparent_display_list_al_entrance_land_018_mesh0[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_018_mesh0
};

GJS_MESHSET transparent_meshes_al_entrance_land_018[1] = {
#include "assets/ChaoStgEntrance/transparent_meshes_al_entrance_land_018.inc"
    { transparent_meshes_al_entrance_land_018_fields_0(transparent_materials_al_entrance_land_018_mesh0, transparent_display_list_al_entrance_land_018_mesh0) },
};

GJS_MODEL model_al_entrance_land_018 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_018.inc"
    model_al_entrance_land_018_fields_0(vertex_arrays_al_entrance_land_018, NULL, NULL, transparent_meshes_al_entrance_land_018)
};

GJS_OBJECT object_al_entrance_land_018 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_018.inc"
    object_al_entrance_land_018_fields_0(&model_al_entrance_land_018)
};

NJS_POINT3 positions_al_entrance_land_017[14] = {
ASSET_positions_al_entrance_land_017
};

Uint32 colors0_al_entrance_land_017[14] = {
ASSET_colors0_al_entrance_land_017
};

NJS_TEX uv0_al_entrance_land_017[22] = {
ASSET_uv0_al_entrance_land_017
};

GJS_ARRAY vertex_arrays_al_entrance_land_017[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_017.inc"
    { vertex_arrays_al_entrance_land_017_fields_0(positions_al_entrance_land_017) },
    { vertex_arrays_al_entrance_land_017_fields_1(colors0_al_entrance_land_017) },
    { vertex_arrays_al_entrance_land_017_fields_2(uv0_al_entrance_land_017) },
    { vertex_arrays_al_entrance_land_017_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_entrance_land_017_mesh0[10] = {
ASSET_transparent_materials_al_entrance_land_017_mesh0
};

Uint8 transparent_display_list_al_entrance_land_017_mesh0[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_017_mesh0
};

GJS_MESHSET transparent_meshes_al_entrance_land_017[1] = {
#include "assets/ChaoStgEntrance/transparent_meshes_al_entrance_land_017.inc"
    { transparent_meshes_al_entrance_land_017_fields_0(transparent_materials_al_entrance_land_017_mesh0, transparent_display_list_al_entrance_land_017_mesh0) },
};

GJS_MODEL model_al_entrance_land_017 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_017.inc"
    model_al_entrance_land_017_fields_0(vertex_arrays_al_entrance_land_017, NULL, NULL, transparent_meshes_al_entrance_land_017)
};

GJS_OBJECT object_al_entrance_land_017 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_017.inc"
    object_al_entrance_land_017_fields_0(&model_al_entrance_land_017)
};

NJS_POINT3 positions_al_entrance_land_016[14] = {
ASSET_positions_al_entrance_land_016
};

Uint32 colors0_al_entrance_land_016[14] = {
ASSET_colors0_al_entrance_land_016
};

NJS_TEX uv0_al_entrance_land_016[22] = {
ASSET_uv0_al_entrance_land_016
};

GJS_ARRAY vertex_arrays_al_entrance_land_016[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_016.inc"
    { vertex_arrays_al_entrance_land_016_fields_0(positions_al_entrance_land_016) },
    { vertex_arrays_al_entrance_land_016_fields_1(colors0_al_entrance_land_016) },
    { vertex_arrays_al_entrance_land_016_fields_2(uv0_al_entrance_land_016) },
    { vertex_arrays_al_entrance_land_016_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_entrance_land_016_mesh0[10] = {
ASSET_transparent_materials_al_entrance_land_016_mesh0
};

Uint8 transparent_display_list_al_entrance_land_016_mesh0[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_016_mesh0
};

GJS_MESHSET transparent_meshes_al_entrance_land_016[1] = {
#include "assets/ChaoStgEntrance/transparent_meshes_al_entrance_land_016.inc"
    { transparent_meshes_al_entrance_land_016_fields_0(transparent_materials_al_entrance_land_016_mesh0, transparent_display_list_al_entrance_land_016_mesh0) },
};

GJS_MODEL model_al_entrance_land_016 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_016.inc"
    model_al_entrance_land_016_fields_0(vertex_arrays_al_entrance_land_016, NULL, NULL, transparent_meshes_al_entrance_land_016)
};

GJS_OBJECT object_al_entrance_land_016 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_016.inc"
    object_al_entrance_land_016_fields_0(&model_al_entrance_land_016)
};

NJS_POINT3 positions_al_entrance_land_015[14] = {
ASSET_positions_al_entrance_land_015
};

Uint32 colors0_al_entrance_land_015[14] = {
ASSET_colors0_al_entrance_land_015
};

NJS_TEX uv0_al_entrance_land_015[22] = {
ASSET_uv0_al_entrance_land_015
};

GJS_ARRAY vertex_arrays_al_entrance_land_015[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_015.inc"
    { vertex_arrays_al_entrance_land_015_fields_0(positions_al_entrance_land_015) },
    { vertex_arrays_al_entrance_land_015_fields_1(colors0_al_entrance_land_015) },
    { vertex_arrays_al_entrance_land_015_fields_2(uv0_al_entrance_land_015) },
    { vertex_arrays_al_entrance_land_015_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_entrance_land_015_mesh0[10] = {
ASSET_transparent_materials_al_entrance_land_015_mesh0
};

Uint8 transparent_display_list_al_entrance_land_015_mesh0[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_entrance_land_015_mesh0
};

GJS_MESHSET transparent_meshes_al_entrance_land_015[1] = {
#include "assets/ChaoStgEntrance/transparent_meshes_al_entrance_land_015.inc"
    { transparent_meshes_al_entrance_land_015_fields_0(transparent_materials_al_entrance_land_015_mesh0, transparent_display_list_al_entrance_land_015_mesh0) },
};

GJS_MODEL model_al_entrance_land_015 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_015.inc"
    model_al_entrance_land_015_fields_0(vertex_arrays_al_entrance_land_015, NULL, NULL, transparent_meshes_al_entrance_land_015)
};

GJS_OBJECT object_al_entrance_land_015 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_015.inc"
    object_al_entrance_land_015_fields_0(&model_al_entrance_land_015, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_014[20] = {
ASSET_positions_al_entrance_land_014
};

Uint32 colors0_al_entrance_land_014[20] = {
ASSET_colors0_al_entrance_land_014
};

NJS_TEX uv0_al_entrance_land_014[22] = {
ASSET_uv0_al_entrance_land_014
};

GJS_ARRAY vertex_arrays_al_entrance_land_014[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_014.inc"
    { vertex_arrays_al_entrance_land_014_fields_0(positions_al_entrance_land_014) },
    { vertex_arrays_al_entrance_land_014_fields_1(colors0_al_entrance_land_014) },
    { vertex_arrays_al_entrance_land_014_fields_2(uv0_al_entrance_land_014) },
    { vertex_arrays_al_entrance_land_014_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_014_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_014_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_014_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_014_mesh1
};

Uint8 opaque_display_list_al_entrance_land_014_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_014_mesh0
};

Uint8 opaque_display_list_al_entrance_land_014_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_014_mesh1
};

GJS_MESHSET opaque_meshes_al_entrance_land_014[2] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_014.inc"
    { opaque_meshes_al_entrance_land_014_fields_0(opaque_materials_al_entrance_land_014_mesh0, opaque_display_list_al_entrance_land_014_mesh0) },
    { opaque_meshes_al_entrance_land_014_fields_1(opaque_materials_al_entrance_land_014_mesh1, opaque_display_list_al_entrance_land_014_mesh1) },
};

GJS_MODEL model_al_entrance_land_014 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_014.inc"
    model_al_entrance_land_014_fields_0(vertex_arrays_al_entrance_land_014, NULL, opaque_meshes_al_entrance_land_014, NULL)
};

GJS_OBJECT object_al_entrance_land_014 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_014.inc"
    object_al_entrance_land_014_fields_0(&model_al_entrance_land_014)
};

NJS_POINT3 positions_al_entrance_land_013[126] = {
ASSET_positions_al_entrance_land_013
};

Uint32 colors0_al_entrance_land_013[126] = {
ASSET_colors0_al_entrance_land_013
};

NJS_TEX uv0_al_entrance_land_013[140] = {
ASSET_uv0_al_entrance_land_013
};

GJS_ARRAY vertex_arrays_al_entrance_land_013[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_013.inc"
    { vertex_arrays_al_entrance_land_013_fields_0(positions_al_entrance_land_013) },
    { vertex_arrays_al_entrance_land_013_fields_1(colors0_al_entrance_land_013) },
    { vertex_arrays_al_entrance_land_013_fields_2(uv0_al_entrance_land_013) },
    { vertex_arrays_al_entrance_land_013_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_013_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_013_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_013_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_013_mesh1
};

GJS_MATERIAL opaque_materials_al_entrance_land_013_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_013_mesh2
};

Uint8 opaque_display_list_al_entrance_land_013_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_013_mesh0
};

Uint8 opaque_display_list_al_entrance_land_013_mesh1[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_013_mesh1
};

Uint8 opaque_display_list_al_entrance_land_013_mesh2[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_013_mesh2
};

GJS_MESHSET opaque_meshes_al_entrance_land_013[3] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_013.inc"
    { opaque_meshes_al_entrance_land_013_fields_0(opaque_materials_al_entrance_land_013_mesh0, opaque_display_list_al_entrance_land_013_mesh0) },
    { opaque_meshes_al_entrance_land_013_fields_1(opaque_materials_al_entrance_land_013_mesh1, opaque_display_list_al_entrance_land_013_mesh1) },
    { opaque_meshes_al_entrance_land_013_fields_2(opaque_materials_al_entrance_land_013_mesh2, opaque_display_list_al_entrance_land_013_mesh2) },
};

GJS_MODEL model_al_entrance_land_013 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_013.inc"
    model_al_entrance_land_013_fields_0(vertex_arrays_al_entrance_land_013, NULL, opaque_meshes_al_entrance_land_013, NULL)
};

GJS_OBJECT object_al_entrance_land_013 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_013.inc"
    object_al_entrance_land_013_fields_0(&model_al_entrance_land_013, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_012[126] = {
ASSET_positions_al_entrance_land_012
};

Uint32 colors0_al_entrance_land_012[126] = {
ASSET_colors0_al_entrance_land_012
};

NJS_TEX uv0_al_entrance_land_012[140] = {
ASSET_uv0_al_entrance_land_012
};

GJS_ARRAY vertex_arrays_al_entrance_land_012[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_012.inc"
    { vertex_arrays_al_entrance_land_012_fields_0(positions_al_entrance_land_012) },
    { vertex_arrays_al_entrance_land_012_fields_1(colors0_al_entrance_land_012) },
    { vertex_arrays_al_entrance_land_012_fields_2(uv0_al_entrance_land_012) },
    { vertex_arrays_al_entrance_land_012_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_012_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_012_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_012_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_012_mesh1
};

GJS_MATERIAL opaque_materials_al_entrance_land_012_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_012_mesh2
};

Uint8 opaque_display_list_al_entrance_land_012_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_012_mesh0
};

Uint8 opaque_display_list_al_entrance_land_012_mesh1[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_012_mesh1
};

Uint8 opaque_display_list_al_entrance_land_012_mesh2[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_012_mesh2
};

GJS_MESHSET opaque_meshes_al_entrance_land_012[3] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_012.inc"
    { opaque_meshes_al_entrance_land_012_fields_0(opaque_materials_al_entrance_land_012_mesh0, opaque_display_list_al_entrance_land_012_mesh0) },
    { opaque_meshes_al_entrance_land_012_fields_1(opaque_materials_al_entrance_land_012_mesh1, opaque_display_list_al_entrance_land_012_mesh1) },
    { opaque_meshes_al_entrance_land_012_fields_2(opaque_materials_al_entrance_land_012_mesh2, opaque_display_list_al_entrance_land_012_mesh2) },
};

GJS_MODEL model_al_entrance_land_012 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_012.inc"
    model_al_entrance_land_012_fields_0(vertex_arrays_al_entrance_land_012, NULL, opaque_meshes_al_entrance_land_012, NULL)
};

GJS_OBJECT object_al_entrance_land_012 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_012.inc"
    object_al_entrance_land_012_fields_0(&model_al_entrance_land_012, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_011[378] = {
ASSET_positions_al_entrance_land_011
};

Uint32 colors0_al_entrance_land_011[378] = {
ASSET_colors0_al_entrance_land_011
};

NJS_TEX uv0_al_entrance_land_011[472] = {
ASSET_uv0_al_entrance_land_011
};

GJS_ARRAY vertex_arrays_al_entrance_land_011[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_011.inc"
    { vertex_arrays_al_entrance_land_011_fields_0(positions_al_entrance_land_011) },
    { vertex_arrays_al_entrance_land_011_fields_1(colors0_al_entrance_land_011) },
    { vertex_arrays_al_entrance_land_011_fields_2(uv0_al_entrance_land_011) },
    { vertex_arrays_al_entrance_land_011_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_011_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_011_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_011_mesh1[2] = {
ASSET_opaque_materials_al_entrance_land_011_mesh1
};

GJS_MATERIAL opaque_materials_al_entrance_land_011_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_011_mesh2
};

GJS_MATERIAL opaque_materials_al_entrance_land_011_mesh3[1] = {
ASSET_opaque_materials_al_entrance_land_011_mesh3
};

GJS_MATERIAL opaque_materials_al_entrance_land_011_mesh5[1] = {
ASSET_opaque_materials_al_entrance_land_011_mesh5
};

GJS_MATERIAL opaque_materials_al_entrance_land_011_mesh6[1] = {
ASSET_opaque_materials_al_entrance_land_011_mesh6
};

GJS_MATERIAL opaque_materials_al_entrance_land_011_mesh7[1] = {
ASSET_opaque_materials_al_entrance_land_011_mesh7
};

GJS_MATERIAL opaque_materials_al_entrance_land_011_mesh8[1] = {
ASSET_opaque_materials_al_entrance_land_011_mesh8
};

GJS_MATERIAL opaque_materials_al_entrance_land_011_mesh9[1] = {
ASSET_opaque_materials_al_entrance_land_011_mesh9
};

Uint8 opaque_display_list_al_entrance_land_011_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_011_mesh0
};

Uint8 opaque_display_list_al_entrance_land_011_mesh1[2208] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_011_mesh1
};

Uint8 opaque_display_list_al_entrance_land_011_mesh2[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_011_mesh2
};

Uint8 opaque_display_list_al_entrance_land_011_mesh3[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_011_mesh3
};

Uint8 opaque_display_list_al_entrance_land_011_mesh4[320] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_011_mesh4
};

Uint8 opaque_display_list_al_entrance_land_011_mesh5[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_011_mesh5
};

Uint8 opaque_display_list_al_entrance_land_011_mesh6[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_011_mesh6
};

Uint8 opaque_display_list_al_entrance_land_011_mesh7[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_011_mesh7
};

Uint8 opaque_display_list_al_entrance_land_011_mesh8[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_011_mesh8
};

Uint8 opaque_display_list_al_entrance_land_011_mesh9[512] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_011_mesh9
};

GJS_MESHSET opaque_meshes_al_entrance_land_011[10] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_011.inc"
    { opaque_meshes_al_entrance_land_011_fields_0(opaque_materials_al_entrance_land_011_mesh0, opaque_display_list_al_entrance_land_011_mesh0) },
    { opaque_meshes_al_entrance_land_011_fields_1(opaque_materials_al_entrance_land_011_mesh1, opaque_display_list_al_entrance_land_011_mesh1) },
    { opaque_meshes_al_entrance_land_011_fields_2(opaque_materials_al_entrance_land_011_mesh2, opaque_display_list_al_entrance_land_011_mesh2) },
    { opaque_meshes_al_entrance_land_011_fields_3(opaque_materials_al_entrance_land_011_mesh3, opaque_display_list_al_entrance_land_011_mesh3) },
    { opaque_meshes_al_entrance_land_011_fields_4(NULL, opaque_display_list_al_entrance_land_011_mesh4) },
    { opaque_meshes_al_entrance_land_011_fields_5(opaque_materials_al_entrance_land_011_mesh5, opaque_display_list_al_entrance_land_011_mesh5) },
    { opaque_meshes_al_entrance_land_011_fields_6(opaque_materials_al_entrance_land_011_mesh6, opaque_display_list_al_entrance_land_011_mesh6) },
    { opaque_meshes_al_entrance_land_011_fields_7(opaque_materials_al_entrance_land_011_mesh7, opaque_display_list_al_entrance_land_011_mesh7) },
    { opaque_meshes_al_entrance_land_011_fields_8(opaque_materials_al_entrance_land_011_mesh8, opaque_display_list_al_entrance_land_011_mesh8) },
    { opaque_meshes_al_entrance_land_011_fields_9(opaque_materials_al_entrance_land_011_mesh9, opaque_display_list_al_entrance_land_011_mesh9) },
};

GJS_MODEL model_al_entrance_land_011 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_011.inc"
    model_al_entrance_land_011_fields_0(vertex_arrays_al_entrance_land_011, NULL, opaque_meshes_al_entrance_land_011, NULL)
};

GJS_OBJECT object_al_entrance_land_011 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_011.inc"
    object_al_entrance_land_011_fields_0(&model_al_entrance_land_011, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_010[147] = {
ASSET_positions_al_entrance_land_010
};

Uint32 colors0_al_entrance_land_010[147] = {
ASSET_colors0_al_entrance_land_010
};

NJS_TEX uv0_al_entrance_land_010[178] = {
ASSET_uv0_al_entrance_land_010
};

GJS_ARRAY vertex_arrays_al_entrance_land_010[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_010.inc"
    { vertex_arrays_al_entrance_land_010_fields_0(positions_al_entrance_land_010) },
    { vertex_arrays_al_entrance_land_010_fields_1(colors0_al_entrance_land_010) },
    { vertex_arrays_al_entrance_land_010_fields_2(uv0_al_entrance_land_010) },
    { vertex_arrays_al_entrance_land_010_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_010_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_010_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_010_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_010_mesh1
};

GJS_MATERIAL opaque_materials_al_entrance_land_010_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_010_mesh2
};

GJS_MATERIAL opaque_materials_al_entrance_land_010_mesh3[1] = {
ASSET_opaque_materials_al_entrance_land_010_mesh3
};

GJS_MATERIAL opaque_materials_al_entrance_land_010_mesh4[1] = {
ASSET_opaque_materials_al_entrance_land_010_mesh4
};

Uint8 opaque_display_list_al_entrance_land_010_mesh0[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_010_mesh0
};

Uint8 opaque_display_list_al_entrance_land_010_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_010_mesh1
};

Uint8 opaque_display_list_al_entrance_land_010_mesh2[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_010_mesh2
};

Uint8 opaque_display_list_al_entrance_land_010_mesh3[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_010_mesh3
};

Uint8 opaque_display_list_al_entrance_land_010_mesh4[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_010_mesh4
};

GJS_MESHSET opaque_meshes_al_entrance_land_010[5] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_010.inc"
    { opaque_meshes_al_entrance_land_010_fields_0(opaque_materials_al_entrance_land_010_mesh0, opaque_display_list_al_entrance_land_010_mesh0) },
    { opaque_meshes_al_entrance_land_010_fields_1(opaque_materials_al_entrance_land_010_mesh1, opaque_display_list_al_entrance_land_010_mesh1) },
    { opaque_meshes_al_entrance_land_010_fields_2(opaque_materials_al_entrance_land_010_mesh2, opaque_display_list_al_entrance_land_010_mesh2) },
    { opaque_meshes_al_entrance_land_010_fields_3(opaque_materials_al_entrance_land_010_mesh3, opaque_display_list_al_entrance_land_010_mesh3) },
    { opaque_meshes_al_entrance_land_010_fields_4(opaque_materials_al_entrance_land_010_mesh4, opaque_display_list_al_entrance_land_010_mesh4) },
};

GJS_MODEL model_al_entrance_land_010 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_010.inc"
    model_al_entrance_land_010_fields_0(vertex_arrays_al_entrance_land_010, NULL, opaque_meshes_al_entrance_land_010, NULL)
};

GJS_OBJECT object_al_entrance_land_010 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_010.inc"
    object_al_entrance_land_010_fields_0(&model_al_entrance_land_010, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_009[202] = {
ASSET_positions_al_entrance_land_009
};

Uint32 colors0_al_entrance_land_009[202] = {
ASSET_colors0_al_entrance_land_009
};

NJS_TEX uv0_al_entrance_land_009[250] = {
ASSET_uv0_al_entrance_land_009
};

GJS_ARRAY vertex_arrays_al_entrance_land_009[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_009.inc"
    { vertex_arrays_al_entrance_land_009_fields_0(positions_al_entrance_land_009) },
    { vertex_arrays_al_entrance_land_009_fields_1(colors0_al_entrance_land_009) },
    { vertex_arrays_al_entrance_land_009_fields_2(uv0_al_entrance_land_009) },
    { vertex_arrays_al_entrance_land_009_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_009_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_009_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_009_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_009_mesh1
};

GJS_MATERIAL opaque_materials_al_entrance_land_009_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_009_mesh2
};

GJS_MATERIAL opaque_materials_al_entrance_land_009_mesh3[1] = {
ASSET_opaque_materials_al_entrance_land_009_mesh3
};

GJS_MATERIAL opaque_materials_al_entrance_land_009_mesh4[1] = {
ASSET_opaque_materials_al_entrance_land_009_mesh4
};

Uint8 opaque_display_list_al_entrance_land_009_mesh0[384] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_009_mesh0
};

Uint8 opaque_display_list_al_entrance_land_009_mesh1[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_009_mesh1
};

Uint8 opaque_display_list_al_entrance_land_009_mesh2[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_009_mesh2
};

Uint8 opaque_display_list_al_entrance_land_009_mesh3[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_009_mesh3
};

Uint8 opaque_display_list_al_entrance_land_009_mesh4[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_009_mesh4
};

GJS_MESHSET opaque_meshes_al_entrance_land_009[5] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_009.inc"
    { opaque_meshes_al_entrance_land_009_fields_0(opaque_materials_al_entrance_land_009_mesh0, opaque_display_list_al_entrance_land_009_mesh0) },
    { opaque_meshes_al_entrance_land_009_fields_1(opaque_materials_al_entrance_land_009_mesh1, opaque_display_list_al_entrance_land_009_mesh1) },
    { opaque_meshes_al_entrance_land_009_fields_2(opaque_materials_al_entrance_land_009_mesh2, opaque_display_list_al_entrance_land_009_mesh2) },
    { opaque_meshes_al_entrance_land_009_fields_3(opaque_materials_al_entrance_land_009_mesh3, opaque_display_list_al_entrance_land_009_mesh3) },
    { opaque_meshes_al_entrance_land_009_fields_4(opaque_materials_al_entrance_land_009_mesh4, opaque_display_list_al_entrance_land_009_mesh4) },
};

GJS_MODEL model_al_entrance_land_009 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_009.inc"
    model_al_entrance_land_009_fields_0(vertex_arrays_al_entrance_land_009, NULL, opaque_meshes_al_entrance_land_009, NULL)
};

GJS_OBJECT object_al_entrance_land_009 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_009.inc"
    object_al_entrance_land_009_fields_0(&model_al_entrance_land_009, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_008[147] = {
ASSET_positions_al_entrance_land_008
};

Uint32 colors0_al_entrance_land_008[147] = {
ASSET_colors0_al_entrance_land_008
};

NJS_TEX uv0_al_entrance_land_008[178] = {
ASSET_uv0_al_entrance_land_008
};

GJS_ARRAY vertex_arrays_al_entrance_land_008[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_008.inc"
    { vertex_arrays_al_entrance_land_008_fields_0(positions_al_entrance_land_008) },
    { vertex_arrays_al_entrance_land_008_fields_1(colors0_al_entrance_land_008) },
    { vertex_arrays_al_entrance_land_008_fields_2(uv0_al_entrance_land_008) },
    { vertex_arrays_al_entrance_land_008_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_008_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_008_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_008_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_008_mesh1
};

GJS_MATERIAL opaque_materials_al_entrance_land_008_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_008_mesh2
};

GJS_MATERIAL opaque_materials_al_entrance_land_008_mesh3[1] = {
ASSET_opaque_materials_al_entrance_land_008_mesh3
};

GJS_MATERIAL opaque_materials_al_entrance_land_008_mesh4[1] = {
ASSET_opaque_materials_al_entrance_land_008_mesh4
};

Uint8 opaque_display_list_al_entrance_land_008_mesh0[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_008_mesh0
};

Uint8 opaque_display_list_al_entrance_land_008_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_008_mesh1
};

Uint8 opaque_display_list_al_entrance_land_008_mesh2[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_008_mesh2
};

Uint8 opaque_display_list_al_entrance_land_008_mesh3[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_008_mesh3
};

Uint8 opaque_display_list_al_entrance_land_008_mesh4[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_008_mesh4
};

GJS_MESHSET opaque_meshes_al_entrance_land_008[5] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_008.inc"
    { opaque_meshes_al_entrance_land_008_fields_0(opaque_materials_al_entrance_land_008_mesh0, opaque_display_list_al_entrance_land_008_mesh0) },
    { opaque_meshes_al_entrance_land_008_fields_1(opaque_materials_al_entrance_land_008_mesh1, opaque_display_list_al_entrance_land_008_mesh1) },
    { opaque_meshes_al_entrance_land_008_fields_2(opaque_materials_al_entrance_land_008_mesh2, opaque_display_list_al_entrance_land_008_mesh2) },
    { opaque_meshes_al_entrance_land_008_fields_3(opaque_materials_al_entrance_land_008_mesh3, opaque_display_list_al_entrance_land_008_mesh3) },
    { opaque_meshes_al_entrance_land_008_fields_4(opaque_materials_al_entrance_land_008_mesh4, opaque_display_list_al_entrance_land_008_mesh4) },
};

GJS_MODEL model_al_entrance_land_008 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_008.inc"
    model_al_entrance_land_008_fields_0(vertex_arrays_al_entrance_land_008, NULL, opaque_meshes_al_entrance_land_008, NULL)
};

GJS_OBJECT object_al_entrance_land_008 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_008.inc"
    object_al_entrance_land_008_fields_0(&model_al_entrance_land_008, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_007[202] = {
ASSET_positions_al_entrance_land_007
};

Uint32 colors0_al_entrance_land_007[202] = {
ASSET_colors0_al_entrance_land_007
};

NJS_TEX uv0_al_entrance_land_007[250] = {
ASSET_uv0_al_entrance_land_007
};

GJS_ARRAY vertex_arrays_al_entrance_land_007[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_007.inc"
    { vertex_arrays_al_entrance_land_007_fields_0(positions_al_entrance_land_007) },
    { vertex_arrays_al_entrance_land_007_fields_1(colors0_al_entrance_land_007) },
    { vertex_arrays_al_entrance_land_007_fields_2(uv0_al_entrance_land_007) },
    { vertex_arrays_al_entrance_land_007_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_007_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_007_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_007_mesh1[1] = {
ASSET_opaque_materials_al_entrance_land_007_mesh1
};

GJS_MATERIAL opaque_materials_al_entrance_land_007_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_007_mesh2
};

GJS_MATERIAL opaque_materials_al_entrance_land_007_mesh3[1] = {
ASSET_opaque_materials_al_entrance_land_007_mesh3
};

GJS_MATERIAL opaque_materials_al_entrance_land_007_mesh4[1] = {
ASSET_opaque_materials_al_entrance_land_007_mesh4
};

Uint8 opaque_display_list_al_entrance_land_007_mesh0[384] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_007_mesh0
};

Uint8 opaque_display_list_al_entrance_land_007_mesh1[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_007_mesh1
};

Uint8 opaque_display_list_al_entrance_land_007_mesh2[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_007_mesh2
};

Uint8 opaque_display_list_al_entrance_land_007_mesh3[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_007_mesh3
};

Uint8 opaque_display_list_al_entrance_land_007_mesh4[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_007_mesh4
};

GJS_MESHSET opaque_meshes_al_entrance_land_007[5] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_007.inc"
    { opaque_meshes_al_entrance_land_007_fields_0(opaque_materials_al_entrance_land_007_mesh0, opaque_display_list_al_entrance_land_007_mesh0) },
    { opaque_meshes_al_entrance_land_007_fields_1(opaque_materials_al_entrance_land_007_mesh1, opaque_display_list_al_entrance_land_007_mesh1) },
    { opaque_meshes_al_entrance_land_007_fields_2(opaque_materials_al_entrance_land_007_mesh2, opaque_display_list_al_entrance_land_007_mesh2) },
    { opaque_meshes_al_entrance_land_007_fields_3(opaque_materials_al_entrance_land_007_mesh3, opaque_display_list_al_entrance_land_007_mesh3) },
    { opaque_meshes_al_entrance_land_007_fields_4(opaque_materials_al_entrance_land_007_mesh4, opaque_display_list_al_entrance_land_007_mesh4) },
};

GJS_MODEL model_al_entrance_land_007 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_007.inc"
    model_al_entrance_land_007_fields_0(vertex_arrays_al_entrance_land_007, NULL, opaque_meshes_al_entrance_land_007, NULL)
};

GJS_OBJECT object_al_entrance_land_007 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_007.inc"
    object_al_entrance_land_007_fields_0(&model_al_entrance_land_007, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_006[282] = {
ASSET_positions_al_entrance_land_006
};

Uint32 colors0_al_entrance_land_006[282] = {
ASSET_colors0_al_entrance_land_006
};

NJS_TEX uv0_al_entrance_land_006[328] = {
ASSET_uv0_al_entrance_land_006
};

GJS_ARRAY vertex_arrays_al_entrance_land_006[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_006.inc"
    { vertex_arrays_al_entrance_land_006_fields_0(positions_al_entrance_land_006) },
    { vertex_arrays_al_entrance_land_006_fields_1(colors0_al_entrance_land_006) },
    { vertex_arrays_al_entrance_land_006_fields_2(uv0_al_entrance_land_006) },
    { vertex_arrays_al_entrance_land_006_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_006_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_006_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_006_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_006_mesh2
};

GJS_MATERIAL opaque_materials_al_entrance_land_006_mesh3[1] = {
ASSET_opaque_materials_al_entrance_land_006_mesh3
};

GJS_MATERIAL opaque_materials_al_entrance_land_006_mesh4[2] = {
ASSET_opaque_materials_al_entrance_land_006_mesh4
};

Uint8 opaque_display_list_al_entrance_land_006_mesh0[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_006_mesh0
};

Uint8 opaque_display_list_al_entrance_land_006_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_006_mesh1
};

Uint8 opaque_display_list_al_entrance_land_006_mesh2[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_006_mesh2
};

Uint8 opaque_display_list_al_entrance_land_006_mesh3[992] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_006_mesh3
};

Uint8 opaque_display_list_al_entrance_land_006_mesh4[608] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_006_mesh4
};

GJS_MESHSET opaque_meshes_al_entrance_land_006[5] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_006.inc"
    { opaque_meshes_al_entrance_land_006_fields_0(opaque_materials_al_entrance_land_006_mesh0, opaque_display_list_al_entrance_land_006_mesh0) },
    { opaque_meshes_al_entrance_land_006_fields_1(NULL, opaque_display_list_al_entrance_land_006_mesh1) },
    { opaque_meshes_al_entrance_land_006_fields_2(opaque_materials_al_entrance_land_006_mesh2, opaque_display_list_al_entrance_land_006_mesh2) },
    { opaque_meshes_al_entrance_land_006_fields_3(opaque_materials_al_entrance_land_006_mesh3, opaque_display_list_al_entrance_land_006_mesh3) },
    { opaque_meshes_al_entrance_land_006_fields_4(opaque_materials_al_entrance_land_006_mesh4, opaque_display_list_al_entrance_land_006_mesh4) },
};

GJS_MODEL model_al_entrance_land_006 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_006.inc"
    model_al_entrance_land_006_fields_0(vertex_arrays_al_entrance_land_006, NULL, opaque_meshes_al_entrance_land_006, NULL)
};

GJS_OBJECT object_al_entrance_land_006 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_006.inc"
    object_al_entrance_land_006_fields_0(&model_al_entrance_land_006, NULL, NULL)
};

NJS_POINT3 positions_al_entrance_land_005[225] = {
ASSET_positions_al_entrance_land_005
};

Uint32 colors0_al_entrance_land_005[225] = {
ASSET_colors0_al_entrance_land_005
};

NJS_TEX uv0_al_entrance_land_005[250] = {
ASSET_uv0_al_entrance_land_005
};

GJS_ARRAY vertex_arrays_al_entrance_land_005[4] = {
#include "assets/ChaoStgEntrance/vertex_arrays_al_entrance_land_005.inc"
    { vertex_arrays_al_entrance_land_005_fields_0(positions_al_entrance_land_005) },
    { vertex_arrays_al_entrance_land_005_fields_1(colors0_al_entrance_land_005) },
    { vertex_arrays_al_entrance_land_005_fields_2(uv0_al_entrance_land_005) },
    { vertex_arrays_al_entrance_land_005_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_entrance_land_005_mesh0[10] = {
ASSET_opaque_materials_al_entrance_land_005_mesh0
};

GJS_MATERIAL opaque_materials_al_entrance_land_005_mesh2[1] = {
ASSET_opaque_materials_al_entrance_land_005_mesh2
};

GJS_MATERIAL opaque_materials_al_entrance_land_005_mesh3[1] = {
ASSET_opaque_materials_al_entrance_land_005_mesh3
};

GJS_MATERIAL opaque_materials_al_entrance_land_005_mesh4[1] = {
ASSET_opaque_materials_al_entrance_land_005_mesh4
};

Uint8 opaque_display_list_al_entrance_land_005_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_005_mesh0
};

Uint8 opaque_display_list_al_entrance_land_005_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_005_mesh1
};

Uint8 opaque_display_list_al_entrance_land_005_mesh2[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_005_mesh2
};

Uint8 opaque_display_list_al_entrance_land_005_mesh3[480] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_005_mesh3
};

Uint8 opaque_display_list_al_entrance_land_005_mesh4[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_entrance_land_005_mesh4
};

GJS_MESHSET opaque_meshes_al_entrance_land_005[5] = {
#include "assets/ChaoStgEntrance/opaque_meshes_al_entrance_land_005.inc"
    { opaque_meshes_al_entrance_land_005_fields_0(opaque_materials_al_entrance_land_005_mesh0, opaque_display_list_al_entrance_land_005_mesh0) },
    { opaque_meshes_al_entrance_land_005_fields_1(NULL, opaque_display_list_al_entrance_land_005_mesh1) },
    { opaque_meshes_al_entrance_land_005_fields_2(opaque_materials_al_entrance_land_005_mesh2, opaque_display_list_al_entrance_land_005_mesh2) },
    { opaque_meshes_al_entrance_land_005_fields_3(opaque_materials_al_entrance_land_005_mesh3, opaque_display_list_al_entrance_land_005_mesh3) },
    { opaque_meshes_al_entrance_land_005_fields_4(opaque_materials_al_entrance_land_005_mesh4, opaque_display_list_al_entrance_land_005_mesh4) },
};

GJS_MODEL model_al_entrance_land_005 = {
#include "assets/ChaoStgEntrance/model_al_entrance_land_005.inc"
    model_al_entrance_land_005_fields_0(vertex_arrays_al_entrance_land_005, NULL, opaque_meshes_al_entrance_land_005, NULL)
};

GJS_OBJECT object_al_entrance_land_005 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_005.inc"
    object_al_entrance_land_005_fields_0(&model_al_entrance_land_005, NULL, NULL)
};

NJS_POINT3 chaostgentrance_al_entrance_land_positions_04[28] = {
ASSET_chaostgentrance_al_entrance_land_positions_04
};

Uint32 chaostgentrance_al_entrance_land_colors_01_04[28] = {
ASSET_chaostgentrance_al_entrance_land_colors_01_04
};

NJS_TEX chaostgentrance_al_entrance_land_uvs_02_04[28] = {
ASSET_chaostgentrance_al_entrance_land_uvs_02_04
};

GJS_ARRAY chaostgentrance_al_entrance_land_vertex_components_04[4] = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_land_vertex_components_04.inc"
    { chaostgentrance_al_entrance_land_vertex_components_04_fields_0(chaostgentrance_al_entrance_land_positions_04) },
    { chaostgentrance_al_entrance_land_vertex_components_04_fields_1(chaostgentrance_al_entrance_land_colors_01_04) },
    { chaostgentrance_al_entrance_land_vertex_components_04_fields_2(chaostgentrance_al_entrance_land_uvs_02_04) },
    { chaostgentrance_al_entrance_land_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL chaostgentrance_al_entrance_land_mesh_materials_04[10] = {
ASSET_chaostgentrance_al_entrance_land_mesh_materials_04
};

Uint8 chaostgentrance_al_entrance_land_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_chaostgentrance_al_entrance_land_display_list_04
};

GJS_MESHSET chaostgentrance_al_entrance_land_transparent_mesh_sets[1] = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_land_transparent_mesh_sets.inc"
    { chaostgentrance_al_entrance_land_transparent_mesh_sets_fields_0(chaostgentrance_al_entrance_land_mesh_materials_04, chaostgentrance_al_entrance_land_display_list_04) },
};

GJS_MODEL chaostgentrance_al_entrance_land_model_04 = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_land_model_04.inc"
    chaostgentrance_al_entrance_land_model_04_fields_0(chaostgentrance_al_entrance_land_vertex_components_04, NULL, NULL, chaostgentrance_al_entrance_land_transparent_mesh_sets)
};

GJS_OBJECT object_al_entrance_land_004 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_004.inc"
    object_al_entrance_land_004_fields_0(&chaostgentrance_al_entrance_land_model_04, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_062 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_062.inc"
    object_al_entrance_land_062_fields_0(&chaostgentrance_al_entrance_land_model_01, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_061 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_061.inc"
    object_al_entrance_land_061_fields_0(&chaostgentrance_al_entrance_land_model_01, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_059 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_059.inc"
    object_al_entrance_land_059_fields_0(&chaostgentrance_al_entrance_land_model_02, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_058 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_058.inc"
    object_al_entrance_land_058_fields_0(&chaostgentrance_al_entrance_land_model_02, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_030 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_030.inc"
    object_al_entrance_land_030_fields_0(&chaostgentrance_al_entrance_land_model_03, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_029 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_029.inc"
    object_al_entrance_land_029_fields_0(&chaostgentrance_al_entrance_land_model_03, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_028 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_028.inc"
    object_al_entrance_land_028_fields_0(&chaostgentrance_al_entrance_land_model_03, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_027 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_027.inc"
    object_al_entrance_land_027_fields_0(&chaostgentrance_al_entrance_land_model_03, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_026 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_026.inc"
    object_al_entrance_land_026_fields_0(&chaostgentrance_al_entrance_land_model_03)
};

GJS_OBJECT object_al_entrance_land_025 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_025.inc"
    object_al_entrance_land_025_fields_0(&chaostgentrance_al_entrance_land_model_03, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_024 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_024.inc"
    object_al_entrance_land_024_fields_0(&chaostgentrance_al_entrance_land_model_03, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_023 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_023.inc"
    object_al_entrance_land_023_fields_0(&chaostgentrance_al_entrance_land_model_03, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_022 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_022.inc"
    object_al_entrance_land_022_fields_0(&chaostgentrance_al_entrance_land_model_03, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_003 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_003.inc"
    object_al_entrance_land_003_fields_0(&chaostgentrance_al_entrance_land_model_04, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_002 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_002.inc"
    object_al_entrance_land_002_fields_0(&chaostgentrance_al_entrance_land_model_04, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_001 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_001.inc"
    object_al_entrance_land_001_fields_0(&chaostgentrance_al_entrance_land_model_04, NULL, NULL)
};

GJS_OBJECT object_al_entrance_land_000 = {
#include "assets/ChaoStgEntrance/object_al_entrance_land_000.inc"
    object_al_entrance_land_000_fields_0(&chaostgentrance_al_entrance_land_model_04, NULL, NULL)
};
