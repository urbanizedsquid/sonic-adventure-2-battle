#include "assets/stg46D/point_field_settings.inc"

#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>

char dry_lagoon_2p_point_field_settings_miu32_mi001_name[12] __attribute__((aligned(4))) = "miu32_mi001";
NJS_TEXNAME dry_lagoon_2p_point_field_settings_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_point_field_settings_texture_names.inc"
    { dry_lagoon_2p_point_field_settings_texture_names_fields_0(dry_lagoon_2p_point_field_settings_miu32_mi001_name) },
};
NJS_TEXLIST dry_lagoon_2p_point_field_settings_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_point_field_settings_texture_list.inc"
    dry_lagoon_2p_point_field_settings_texture_list_fields_0(dry_lagoon_2p_point_field_settings_texture_names)
};

f32 dry_lagoon_2p_rising_point_quad_size =
ASSET_lbl_46_data_668
;
f32 dry_lagoon_2p_rising_point_rise_speed_range =
ASSET_lbl_46_data_66C
;
f32 dry_lagoon_2p_rising_point_base_rise_speed =
ASSET_lbl_46_data_670
;
f32 dry_lagoon_2p_rising_point_recycle_probability_above_height =
ASSET_lbl_46_data_674
;
f32 dry_lagoon_2p_rising_point_maximum_height_above_recycle_threshold =
ASSET_lbl_46_data_678
;
u32 dry_lagoon_2p_point_field_settings_unsigned_word =
ASSET_dry_lagoon_2p_point_field_settings_unsigned_word
;

#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char dry_lagoon_2p_water_splash_texture_lists_kd_dl_sibuki1_vq_name[17] __attribute__((aligned(4))) = "kd_dl_sibuki1_VQ";
char dry_lagoon_2p_water_splash_texture_lists_kd_dl_sibuki2_name[14] __attribute__((aligned(4))) = "kd_dl_sibuki2";

#define SPLASH_TEXLIST(names, list) \
    NJS_TEXNAME names[2] = { \
        { dry_lagoon_2p_water_splash_texture_lists_kd_dl_sibuki1_vq_name, 0, 0 }, \
        { dry_lagoon_2p_water_splash_texture_lists_kd_dl_sibuki2_name, 0, 0 }, \
    }; \
    NJS_TEXLIST list = { names, 2 }

SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_01, dry_lagoon_2p_water_splash_texture_list_01);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_02, dry_lagoon_2p_water_splash_texture_list_02);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_03, dry_lagoon_2p_water_splash_texture_list_03);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_04, dry_lagoon_2p_water_splash_texture_list_04);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_05, dry_lagoon_2p_water_splash_texture_list_05);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_06, dry_lagoon_2p_water_splash_texture_list_06);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_07, dry_lagoon_2p_water_splash_texture_list_07);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_08, dry_lagoon_2p_water_splash_texture_list_08);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_09, dry_lagoon_2p_water_splash_texture_list_09);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_10, dry_lagoon_2p_water_splash_texture_list_10);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_11, dry_lagoon_2p_water_splash_texture_list_11);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_12, dry_lagoon_2p_water_splash_texture_list_12);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_13, dry_lagoon_2p_water_splash_texture_list_13);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_14, dry_lagoon_2p_water_splash_texture_list_14);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_15, dry_lagoon_2p_water_splash_texture_list_15);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_16, dry_lagoon_2p_water_splash_texture_list_16);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_17, dry_lagoon_2p_water_splash_texture_list_17);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_18, dry_lagoon_2p_water_splash_texture_list_18);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_19, dry_lagoon_2p_water_splash_texture_list_19);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_20, dry_lagoon_2p_water_splash_texture_list_20);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_21, dry_lagoon_2p_water_splash_texture_list_21);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_22, dry_lagoon_2p_water_splash_texture_list_22);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_23, dry_lagoon_2p_water_splash_texture_list_23);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_24, dry_lagoon_2p_water_splash_texture_list_24);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_25, dry_lagoon_2p_water_splash_texture_list_25);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_26, dry_lagoon_2p_water_splash_texture_list_26);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_27, dry_lagoon_2p_water_splash_texture_list_27);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_28, dry_lagoon_2p_water_splash_texture_list_28);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_29, dry_lagoon_2p_water_splash_texture_list_29);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_30, dry_lagoon_2p_water_splash_texture_list_30);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_31, dry_lagoon_2p_water_splash_texture_list_31);
SPLASH_TEXLIST(stg46_water_splash_texture_lists_pointer_table_32, dry_lagoon_2p_water_splash_texture_list_32);

#undef SPLASH_TEXLIST

NJS_TEXLIST *dry_lagoon_2p_water_splash_texture_lists_texture_list_table[33] = {
#include "assets/stg46D/dry_lagoon_2p_water_splash_texture_lists_texture_list_table.inc"
    dry_lagoon_2p_water_splash_texture_lists_texture_list_table_fields_0(&dry_lagoon_2p_water_splash_texture_list_01, &dry_lagoon_2p_water_splash_texture_list_02, &dry_lagoon_2p_water_splash_texture_list_03, &dry_lagoon_2p_water_splash_texture_list_04, &dry_lagoon_2p_water_splash_texture_list_05, &dry_lagoon_2p_water_splash_texture_list_06, &dry_lagoon_2p_water_splash_texture_list_07, &dry_lagoon_2p_water_splash_texture_list_08, &dry_lagoon_2p_water_splash_texture_list_09, &dry_lagoon_2p_water_splash_texture_list_10, &dry_lagoon_2p_water_splash_texture_list_11, &dry_lagoon_2p_water_splash_texture_list_12, &dry_lagoon_2p_water_splash_texture_list_13, &dry_lagoon_2p_water_splash_texture_list_14, &dry_lagoon_2p_water_splash_texture_list_15, &dry_lagoon_2p_water_splash_texture_list_16, &dry_lagoon_2p_water_splash_texture_list_17, &dry_lagoon_2p_water_splash_texture_list_18, &dry_lagoon_2p_water_splash_texture_list_19, &dry_lagoon_2p_water_splash_texture_list_20, &dry_lagoon_2p_water_splash_texture_list_21, &dry_lagoon_2p_water_splash_texture_list_22, &dry_lagoon_2p_water_splash_texture_list_23, &dry_lagoon_2p_water_splash_texture_list_24, &dry_lagoon_2p_water_splash_texture_list_25, &dry_lagoon_2p_water_splash_texture_list_26, &dry_lagoon_2p_water_splash_texture_list_27, &dry_lagoon_2p_water_splash_texture_list_28, &dry_lagoon_2p_water_splash_texture_list_29, &dry_lagoon_2p_water_splash_texture_list_30, &dry_lagoon_2p_water_splash_texture_list_31, &dry_lagoon_2p_water_splash_texture_list_32),
};


/* Pool Quest uses the same typed short aquatic plant as Dry Lagoon. */

#include "assets/stg18D/aquaplant_model_and_motion.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include <OBJECT/golem_child_geometry.h>
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_POINT3, 12);
size_assert(NJS_MKEY_P, 8);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[65];
    Uint32 end;
} CnkDiffuseStream65;
size_assert(CnkDiffuseStream65, 1052);

char stg46_dz_dl_aquaplant_kuki8_name[22] __attribute__((aligned(4))) = "dz_dl_aquaplant_kuki8";
char stg46_dz_dl_aquaplant_short64a_name[25] __attribute__((aligned(4))) = "dz_dl_aquaplant_short64a";

NJS_TEXNAME stg46_aquaplant_model_and_motion_pointer_table[2] = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_texture_list_names.inc"
    { dry_lagoon_aquaplant_model_and_motion_texture_list_names_fields_0(stg46_dz_dl_aquaplant_kuki8_name) },
    { dry_lagoon_aquaplant_model_and_motion_texture_list_names_fields_1(stg46_dz_dl_aquaplant_short64a_name) },
};

NJS_TEXLIST DryLagoon2pSceneCharacters_01 = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_texture_list.inc"
    dry_lagoon_aquaplant_model_and_motion_texture_list_fields_0(stg46_aquaplant_model_and_motion_pointer_table)
};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[8];
        } strip0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[8];
        } strip3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[8];
        } strip4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[8];
        } strip6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip7;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[8];
        } strip8;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip9;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture14;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip4;
    } strips1;
    Uint16 end;
} dry_lagoon_2p_aquaplant_model_and_motion_chunk_object_model_polygon_list = {
ASSET_dry_lagoon_aquaplant_model_and_motion_chunk_object_model_polygon_list
};

CnkDiffuseStream65 dry_lagoon_2p_aquaplant_model_and_motion_vertex_list = {
ASSET_dry_lagoon_aquaplant_model_and_motion_vertex_list
};

NJS_CNK_MODEL dry_lagoon_2p_aquaplant_model_and_motion_chunk_object_model = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_chunk_object_model.inc"
    dry_lagoon_aquaplant_model_and_motion_chunk_object_model_fields_0((Sint32 *)&dry_lagoon_2p_aquaplant_model_and_motion_vertex_list, (Sint16 *)&dry_lagoon_2p_aquaplant_model_and_motion_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT DryLagoon2pSceneObject_01 = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_chunk_object.inc"
    dry_lagoon_aquaplant_model_and_motion_chunk_object_fields_0(&dry_lagoon_2p_aquaplant_model_and_motion_chunk_object_model, NULL, NULL)
};

NJS_POINT3 dry_lagoon_2p_aquaplant_model_and_motion_points_1[65] = {
ASSET_dry_lagoon_aquaplant_model_and_motion_points_1
};

NJS_POINT3 dry_lagoon_2p_aquaplant_model_and_motion_points_2[65] = {
ASSET_dry_lagoon_aquaplant_model_and_motion_points_2
};

NJS_POINT3 dry_lagoon_2p_aquaplant_model_and_motion_points_3[65] = {
ASSET_dry_lagoon_aquaplant_model_and_motion_points_3
};

NJS_MKEY_P dry_lagoon_2p_aquaplant_model_and_motion_point_keys[3] = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_point_keys.inc"
    { dry_lagoon_aquaplant_model_and_motion_point_keys_fields_0(dry_lagoon_2p_aquaplant_model_and_motion_points_1) },
    { dry_lagoon_aquaplant_model_and_motion_point_keys_fields_1(dry_lagoon_2p_aquaplant_model_and_motion_points_2) },
    { dry_lagoon_aquaplant_model_and_motion_point_keys_fields_2(dry_lagoon_2p_aquaplant_model_and_motion_points_3) },
};

NJS_MDATA2 dry_lagoon_2p_aquaplant_model_and_motion_1_tracks[1] = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_1_tracks.inc"
    { dry_lagoon_aquaplant_model_and_motion_1_tracks_fields_0(dry_lagoon_2p_aquaplant_model_and_motion_point_keys, NULL) },
};

NJS_MOTION DryLagoon2pSceneMotion_01 = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_1.inc"
    dry_lagoon_aquaplant_model_and_motion_1_fields_0(dry_lagoon_2p_aquaplant_model_and_motion_1_tracks)
};

size_assert(NJS_MDATA3, 24);

NJS_MDATA3 dry_lagoon_2p_aquaplant_model_and_motion_2_tracks[1] = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_2_tracks.inc"
    { dry_lagoon_aquaplant_model_and_motion_2_tracks_fields_0(NULL, NULL, NULL) },
};

NJS_MOTION DryLagoon2pSceneCharacters_02 = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_2.inc"
    dry_lagoon_aquaplant_model_and_motion_2_fields_0(dry_lagoon_2p_aquaplant_model_and_motion_2_tracks)
};

NJS_TEXLIST *dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_values_pointer_01[] = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_texture_lists.inc"
    dry_lagoon_aquaplant_model_and_motion_texture_lists_fields_0(&DryLagoon2pSceneCharacters_01),
};

/* Pool Quest bindings for the shared Maruha model and motion. */

#include "assets/stg18D/maruha_model_and_motion.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include <OBJECT/golem_child_geometry.h>
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_POINT3, 12);
size_assert(NJS_MKEY_P, 8);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[84];
    Uint32 end;
} CnkDiffuseStream84;
size_assert(CnkDiffuseStream84, 1356);

char stg46_dz_dl_plant_maruha64_name[21] __attribute__((aligned(4))) = "dz_dl_plant_maruha64";
char stg46_dz_dl_plant_maruha_kuki8_name[25] __attribute__((aligned(4))) = "dz_dl_plant_maruha_kuki8";

NJS_TEXNAME stg46_maruha_model_and_motion_pointer_table[2] = {
#include "assets/stg18D/dry_lagoon_maruha_model_and_motion_texture_list_names.inc"
    { dry_lagoon_maruha_model_and_motion_texture_list_names_fields_0(stg46_dz_dl_plant_maruha64_name) },
    { dry_lagoon_maruha_model_and_motion_texture_list_names_fields_1(stg46_dz_dl_plant_maruha_kuki8_name) },
};

NJS_TEXLIST DryLagoon2pSceneCharacters_03 = {
#include "assets/stg18D/dry_lagoon_maruha_model_and_motion_texture_list.inc"
    dry_lagoon_maruha_model_and_motion_texture_list_fields_0(stg46_maruha_model_and_motion_pointer_table)
};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[13];
        } strip0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[13];
        } strip1;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture6;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip7;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip8;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip9;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip10;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip11;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip12;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip13;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip14;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip15;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip16;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip17;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip18;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip19;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip20;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip21;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip22;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip23;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip24;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip25;
    } strips1;
    Uint16 end;
} dry_lagoon_2p_maruha_model_and_motion_chunk_object_model_polygon_list = {
ASSET_dry_lagoon_maruha_model_and_motion_chunk_object_model_polygon_list
};

CnkDiffuseStream84 dry_lagoon_2p_maruha_model_and_motion_vertex_list = {
ASSET_dry_lagoon_maruha_model_and_motion_vertex_list
};

NJS_CNK_MODEL dry_lagoon_2p_maruha_model_and_motion_chunk_object_model = {
#include "assets/stg18D/dry_lagoon_maruha_model_and_motion_chunk_object_model.inc"
    dry_lagoon_maruha_model_and_motion_chunk_object_model_fields_0((Sint32 *)&dry_lagoon_2p_maruha_model_and_motion_vertex_list, (Sint16 *)&dry_lagoon_2p_maruha_model_and_motion_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT DryLagoon2pSceneObject_02 = {
#include "assets/stg18D/dry_lagoon_maruha_model_and_motion_chunk_object.inc"
    dry_lagoon_maruha_model_and_motion_chunk_object_fields_0(&dry_lagoon_2p_maruha_model_and_motion_chunk_object_model, NULL, NULL)
};

NJS_POINT3 dry_lagoon_2p_maruha_model_and_motion_points_1[84] = {
ASSET_dry_lagoon_maruha_model_and_motion_points_1
};

NJS_POINT3 dry_lagoon_2p_maruha_model_and_motion_points_2[84] = {
ASSET_dry_lagoon_maruha_model_and_motion_points_2
};

NJS_POINT3 dry_lagoon_2p_maruha_model_and_motion_points_3[84] = {
ASSET_dry_lagoon_maruha_model_and_motion_points_3
};

NJS_MKEY_P dry_lagoon_2p_maruha_model_and_motion_point_keys[3] = {
#include "assets/stg18D/dry_lagoon_maruha_model_and_motion_point_keys.inc"
    { dry_lagoon_maruha_model_and_motion_point_keys_fields_0(dry_lagoon_2p_maruha_model_and_motion_points_1) },
    { dry_lagoon_maruha_model_and_motion_point_keys_fields_1(dry_lagoon_2p_maruha_model_and_motion_points_2) },
    { dry_lagoon_maruha_model_and_motion_point_keys_fields_2(dry_lagoon_2p_maruha_model_and_motion_points_3) },
};

NJS_MDATA2 dry_lagoon_2p_maruha_model_and_motion_tracks[1] = {
#include "assets/stg18D/dry_lagoon_maruha_model_and_motion_tracks.inc"
    { dry_lagoon_maruha_model_and_motion_tracks_fields_0(dry_lagoon_2p_maruha_model_and_motion_point_keys, NULL) },
};

NJS_MOTION DryLagoon2pSceneMotion_02 = {
#include "assets/stg18D/dry_lagoon_maruha_model_and_motion.inc"
    dry_lagoon_maruha_model_and_motion_fields_0(dry_lagoon_2p_maruha_model_and_motion_tracks)
};

NJS_MDATA2 dry_lagoon_2p_maruha_model_motion_tracks[1] = {
#include "assets/stg46D/dry_lagoon_2p_maruha_model_motion_tracks.inc"
    { dry_lagoon_2p_maruha_model_motion_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_maruha_model_motion = {
#include "assets/stg46D/dry_lagoon_2p_maruha_model_motion.inc"
    dry_lagoon_2p_maruha_model_motion_fields_0(dry_lagoon_2p_maruha_model_motion_tracks)
};

NJS_TEXLIST *dry_lagoon_2p_maruha_model_texture_list_table[2] = {
#include "assets/stg46D/dry_lagoon_2p_maruha_model_texture_list_table.inc"
    dry_lagoon_2p_maruha_model_texture_list_table_fields_0(&DryLagoon2pSceneCharacters_03),
};
