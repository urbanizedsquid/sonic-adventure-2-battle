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

char dry_lagoon_dz_dl_plant_maruha64_label_1[21] __attribute__((aligned(4))) = "dz_dl_plant_maruha64";
char dry_lagoon_dz_dl_plant_maruha_kuki8_label_1[25] __attribute__((aligned(4))) = "dz_dl_plant_maruha_kuki8";

NJS_TEXNAME dry_lagoon_maruha_model_and_motion_texture_list_names[2] = {
#include "assets/stg18D/dry_lagoon_maruha_model_and_motion_texture_list_names.inc"
    { dry_lagoon_maruha_model_and_motion_texture_list_names_fields_0(dry_lagoon_dz_dl_plant_maruha64_label_1) },
    { dry_lagoon_maruha_model_and_motion_texture_list_names_fields_1(dry_lagoon_dz_dl_plant_maruha_kuki8_label_1) },
};

NJS_TEXLIST dry_lagoon_maruha_model_and_motion_texture_list = {
#include "assets/stg18D/dry_lagoon_maruha_model_and_motion_texture_list.inc"
    dry_lagoon_maruha_model_and_motion_texture_list_fields_0(dry_lagoon_maruha_model_and_motion_texture_list_names)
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
} dry_lagoon_maruha_model_and_motion_chunk_object_model_polygon_list = {
ASSET_dry_lagoon_maruha_model_and_motion_chunk_object_model_polygon_list
};

CnkDiffuseStream84 dry_lagoon_maruha_model_and_motion_vertex_list = {
ASSET_dry_lagoon_maruha_model_and_motion_vertex_list
};

NJS_CNK_MODEL dry_lagoon_maruha_model_and_motion_chunk_object_model = {
#include "assets/stg18D/dry_lagoon_maruha_model_and_motion_chunk_object_model.inc"
    dry_lagoon_maruha_model_and_motion_chunk_object_model_fields_0((Sint32 *)&dry_lagoon_maruha_model_and_motion_vertex_list, (Sint16 *)&dry_lagoon_maruha_model_and_motion_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_maruha_model_and_motion_chunk_object = {
#include "assets/stg18D/dry_lagoon_maruha_model_and_motion_chunk_object.inc"
    dry_lagoon_maruha_model_and_motion_chunk_object_fields_0(&dry_lagoon_maruha_model_and_motion_chunk_object_model, NULL, NULL)
};

NJS_POINT3 dry_lagoon_maruha_model_and_motion_points_1[84] = {
ASSET_dry_lagoon_maruha_model_and_motion_points_1
};

NJS_POINT3 dry_lagoon_maruha_model_and_motion_points_2[84] = {
ASSET_dry_lagoon_maruha_model_and_motion_points_2
};

NJS_POINT3 dry_lagoon_maruha_model_and_motion_points_3[84] = {
ASSET_dry_lagoon_maruha_model_and_motion_points_3
};

NJS_MKEY_P dry_lagoon_maruha_model_and_motion_point_keys[3] = {
#include "assets/stg18D/dry_lagoon_maruha_model_and_motion_point_keys.inc"
    { dry_lagoon_maruha_model_and_motion_point_keys_fields_0(dry_lagoon_maruha_model_and_motion_points_1) },
    { dry_lagoon_maruha_model_and_motion_point_keys_fields_1(dry_lagoon_maruha_model_and_motion_points_2) },
    { dry_lagoon_maruha_model_and_motion_point_keys_fields_2(dry_lagoon_maruha_model_and_motion_points_3) },
};

NJS_MDATA2 dry_lagoon_maruha_model_and_motion_tracks[1] = {
#include "assets/stg18D/dry_lagoon_maruha_model_and_motion_tracks.inc"
    { dry_lagoon_maruha_model_and_motion_tracks_fields_0(dry_lagoon_maruha_model_and_motion_point_keys, NULL) },
};

NJS_MOTION dry_lagoon_maruha_model_and_motion = {
#include "assets/stg18D/dry_lagoon_maruha_model_and_motion.inc"
    dry_lagoon_maruha_model_and_motion_fields_0(dry_lagoon_maruha_model_and_motion_tracks)
};
