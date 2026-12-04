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

char dry_lagoon_dz_dl_aquaplant_kuki8_label_1[22] __attribute__((aligned(4))) = "dz_dl_aquaplant_kuki8";
char dry_lagoon_dz_dl_aquaplant_short64a_label_1[25] __attribute__((aligned(4))) = "dz_dl_aquaplant_short64a";

NJS_TEXNAME dry_lagoon_aquaplant_model_and_motion_texture_list_names[2] = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_texture_list_names.inc"
    { dry_lagoon_aquaplant_model_and_motion_texture_list_names_fields_0(dry_lagoon_dz_dl_aquaplant_kuki8_label_1) },
    { dry_lagoon_aquaplant_model_and_motion_texture_list_names_fields_1(dry_lagoon_dz_dl_aquaplant_short64a_label_1) },
};

NJS_TEXLIST dry_lagoon_aquaplant_model_and_motion_texture_list = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_texture_list.inc"
    dry_lagoon_aquaplant_model_and_motion_texture_list_fields_0(dry_lagoon_aquaplant_model_and_motion_texture_list_names)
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
} dry_lagoon_aquaplant_model_and_motion_chunk_object_model_polygon_list = {
ASSET_dry_lagoon_aquaplant_model_and_motion_chunk_object_model_polygon_list
};

CnkDiffuseStream65 dry_lagoon_aquaplant_model_and_motion_vertex_list = {
ASSET_dry_lagoon_aquaplant_model_and_motion_vertex_list
};

NJS_CNK_MODEL dry_lagoon_aquaplant_model_and_motion_chunk_object_model = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_chunk_object_model.inc"
    dry_lagoon_aquaplant_model_and_motion_chunk_object_model_fields_0((Sint32 *)&dry_lagoon_aquaplant_model_and_motion_vertex_list, (Sint16 *)&dry_lagoon_aquaplant_model_and_motion_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_aquaplant_model_and_motion_chunk_object = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_chunk_object.inc"
    dry_lagoon_aquaplant_model_and_motion_chunk_object_fields_0(&dry_lagoon_aquaplant_model_and_motion_chunk_object_model, NULL, NULL)
};

NJS_POINT3 dry_lagoon_aquaplant_model_and_motion_points_1[65] = {
ASSET_dry_lagoon_aquaplant_model_and_motion_points_1
};

NJS_POINT3 dry_lagoon_aquaplant_model_and_motion_points_2[65] = {
ASSET_dry_lagoon_aquaplant_model_and_motion_points_2
};

NJS_POINT3 dry_lagoon_aquaplant_model_and_motion_points_3[65] = {
ASSET_dry_lagoon_aquaplant_model_and_motion_points_3
};

NJS_MKEY_P dry_lagoon_aquaplant_model_and_motion_point_keys[3] = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_point_keys.inc"
    { dry_lagoon_aquaplant_model_and_motion_point_keys_fields_0(dry_lagoon_aquaplant_model_and_motion_points_1) },
    { dry_lagoon_aquaplant_model_and_motion_point_keys_fields_1(dry_lagoon_aquaplant_model_and_motion_points_2) },
    { dry_lagoon_aquaplant_model_and_motion_point_keys_fields_2(dry_lagoon_aquaplant_model_and_motion_points_3) },
};

NJS_MDATA2 dry_lagoon_aquaplant_model_and_motion_1_tracks[1] = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_1_tracks.inc"
    { dry_lagoon_aquaplant_model_and_motion_1_tracks_fields_0(dry_lagoon_aquaplant_model_and_motion_point_keys, NULL) },
};

NJS_MOTION dry_lagoon_aquaplant_model_and_motion_1 = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_1.inc"
    dry_lagoon_aquaplant_model_and_motion_1_fields_0(dry_lagoon_aquaplant_model_and_motion_1_tracks)
};

size_assert(NJS_MDATA3, 24);

NJS_MDATA3 dry_lagoon_aquaplant_model_and_motion_2_tracks[1] = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_2_tracks.inc"
    { dry_lagoon_aquaplant_model_and_motion_2_tracks_fields_0(NULL, NULL, NULL) },
};

NJS_MOTION dry_lagoon_aquaplant_model_and_motion_2 = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_2.inc"
    dry_lagoon_aquaplant_model_and_motion_2_fields_0(dry_lagoon_aquaplant_model_and_motion_2_tracks)
};

NJS_TEXLIST *dry_lagoon_aquaplant_model_and_motion_texture_lists[] = {
#include "assets/stg18D/dry_lagoon_aquaplant_model_and_motion_texture_lists.inc"
    dry_lagoon_aquaplant_model_and_motion_texture_lists_fields_0(&dry_lagoon_aquaplant_model_and_motion_texture_list),
};
