#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_MDATA2 dry_lagoon_lagoon_butterfly_assets_motion_tracks[1];

NJS_MDATA2 dry_lagoon_lagoon_butterfly_assets_motion_tracks[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_motion_tracks.inc"
    { dry_lagoon_lagoon_butterfly_assets_motion_tracks_fields_0(NULL, NULL) },
};

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

#include "assets/stg18D/lagoon_butterfly_asse.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/pad_clip_record_gc.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[6];
    u32 end;
} CnkDiffuseStream6;

size_assert(CnkDiffuseStream6, 108);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_MOTION, 12);

extern NJS_MDATA2 dry_lagoon_lagoon_butterfly_assets_motion_tracks[1];
extern NJS_TEXLIST dry_lagoon_maruha_model_and_motion_texture_list;

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

NJS_MOTION dry_lagoon_lagoon_butterfly_assets_motion = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_motion.inc"
    dry_lagoon_lagoon_butterfly_assets_motion_fields_0(dry_lagoon_lagoon_butterfly_assets_motion_tracks)
};

NJS_TEXLIST *dry_lagoon_lagoon_butterfly_assets_texture_lists_1[2] = { &dry_lagoon_maruha_model_and_motion_texture_list, NULL };

char dry_lagoon_dz_dl_butterfly_blue32_label_1[23] __attribute__((aligned(8))) = "dz_dl_butterfly_blue32";

NJS_TEXNAME dry_lagoon_lagoon_butterfly_assets_texture_list_1_names[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_1_names.inc"
    { dry_lagoon_lagoon_butterfly_assets_texture_list_1_names_fields_0(dry_lagoon_dz_dl_butterfly_blue32_label_1) },
};

NJS_TEXLIST dry_lagoon_lagoon_butterfly_assets_texture_list_1 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_1.inc"
    dry_lagoon_lagoon_butterfly_assets_texture_list_1_fields_0(dry_lagoon_lagoon_butterfly_assets_texture_list_1_names)
};

Sint16 dry_lagoon_lagoon_butterfly_assets_chunk_model_1_polygon_list[32] = {
ASSET_dry_lagoon_lagoon_butterfly_assets_chunk_model_1_polygon_list
};

CnkDiffuseStream6 dry_lagoon_lagoon_butterfly_assets_vertex_list_1 = {
ASSET_dry_lagoon_lagoon_butterfly_assets_vertex_list_1
};

NJS_CNK_MODEL dry_lagoon_lagoon_butterfly_assets_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_chunk_model_1.inc"
    dry_lagoon_lagoon_butterfly_assets_chunk_model_1_fields_0((Sint32 *)&dry_lagoon_lagoon_butterfly_assets_vertex_list_1, dry_lagoon_lagoon_butterfly_assets_chunk_model_1_polygon_list)
};

NJS_TEXNAME dry_lagoon_lagoon_butterfly_assets_texture_list_2_names[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_2_names.inc"
    { dry_lagoon_lagoon_butterfly_assets_texture_list_2_names_fields_0(dry_lagoon_dz_dl_butterfly_blue32_label_1) },
};

NJS_TEXLIST dry_lagoon_lagoon_butterfly_assets_texture_list_2 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_2.inc"
    dry_lagoon_lagoon_butterfly_assets_texture_list_2_fields_0(dry_lagoon_lagoon_butterfly_assets_texture_list_2_names)
};

Sint16 dry_lagoon_lagoon_butterfly_assets_chunk_model_2_polygon_list[32] = {
ASSET_dry_lagoon_lagoon_butterfly_assets_chunk_model_2_polygon_list
};

CnkDiffuseStream6 dry_lagoon_lagoon_butterfly_assets_vertex_list_2 = {
ASSET_dry_lagoon_lagoon_butterfly_assets_vertex_list_2
};

NJS_CNK_MODEL dry_lagoon_lagoon_butterfly_assets_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_chunk_model_2.inc"
    dry_lagoon_lagoon_butterfly_assets_chunk_model_2_fields_0((Sint32 *)&dry_lagoon_lagoon_butterfly_assets_vertex_list_2, dry_lagoon_lagoon_butterfly_assets_chunk_model_2_polygon_list)
};

NJS_TEXNAME dry_lagoon_lagoon_butterfly_assets_texture_list_3_names[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_3_names.inc"
    { dry_lagoon_lagoon_butterfly_assets_texture_list_3_names_fields_0(dry_lagoon_dz_dl_butterfly_blue32_label_1) },
};

NJS_TEXLIST dry_lagoon_lagoon_butterfly_assets_texture_list_3 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_3.inc"
    dry_lagoon_lagoon_butterfly_assets_texture_list_3_fields_0(dry_lagoon_lagoon_butterfly_assets_texture_list_3_names)
};

Sint16 dry_lagoon_lagoon_butterfly_assets_chunk_model_3_polygon_list[32] = {
ASSET_dry_lagoon_lagoon_butterfly_assets_chunk_model_3_polygon_list
};

CnkDiffuseStream6 dry_lagoon_lagoon_butterfly_assets_vertex_list_3 = {
ASSET_dry_lagoon_lagoon_butterfly_assets_vertex_list_3
};

NJS_CNK_MODEL dry_lagoon_lagoon_butterfly_assets_chunk_model_3 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_chunk_model_3.inc"
    dry_lagoon_lagoon_butterfly_assets_chunk_model_3_fields_0((Sint32 *)&dry_lagoon_lagoon_butterfly_assets_vertex_list_3, dry_lagoon_lagoon_butterfly_assets_chunk_model_3_polygon_list)
};

char dry_lagoon_dz_dl_butterfly_white32_label_1[24] __attribute__((aligned(4))) = "dz_dl_butterfly_white32";

NJS_TEXNAME dry_lagoon_lagoon_butterfly_assets_texture_list_4_names[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_4_names.inc"
    { dry_lagoon_lagoon_butterfly_assets_texture_list_4_names_fields_0(dry_lagoon_dz_dl_butterfly_white32_label_1) },
};

NJS_TEXLIST dry_lagoon_lagoon_butterfly_assets_texture_list_4 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_4.inc"
    dry_lagoon_lagoon_butterfly_assets_texture_list_4_fields_0(dry_lagoon_lagoon_butterfly_assets_texture_list_4_names)
};

Sint16 dry_lagoon_lagoon_butterfly_assets_chunk_model_4_polygon_list[32] = {
ASSET_dry_lagoon_lagoon_butterfly_assets_chunk_model_4_polygon_list
};

CnkDiffuseStream6 dry_lagoon_lagoon_butterfly_assets_vertex_list_4 = {
ASSET_dry_lagoon_lagoon_butterfly_assets_vertex_list_4
};

NJS_CNK_MODEL dry_lagoon_lagoon_butterfly_assets_chunk_model_4 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_chunk_model_4.inc"
    dry_lagoon_lagoon_butterfly_assets_chunk_model_4_fields_0((Sint32 *)&dry_lagoon_lagoon_butterfly_assets_vertex_list_4, dry_lagoon_lagoon_butterfly_assets_chunk_model_4_polygon_list)
};

NJS_TEXNAME dry_lagoon_lagoon_butterfly_assets_texture_list_5_names[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_5_names.inc"
    { dry_lagoon_lagoon_butterfly_assets_texture_list_5_names_fields_0(dry_lagoon_dz_dl_butterfly_white32_label_1) },
};

NJS_TEXLIST dry_lagoon_lagoon_butterfly_assets_texture_list_5 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_5.inc"
    dry_lagoon_lagoon_butterfly_assets_texture_list_5_fields_0(dry_lagoon_lagoon_butterfly_assets_texture_list_5_names)
};

Sint16 dry_lagoon_lagoon_butterfly_assets_chunk_model_5_polygon_list[32] = {
ASSET_dry_lagoon_lagoon_butterfly_assets_chunk_model_5_polygon_list
};

CnkDiffuseStream6 dry_lagoon_lagoon_butterfly_assets_vertex_list_5 = {
ASSET_dry_lagoon_lagoon_butterfly_assets_vertex_list_5
};

NJS_CNK_MODEL dry_lagoon_lagoon_butterfly_assets_chunk_model_5 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_chunk_model_5.inc"
    dry_lagoon_lagoon_butterfly_assets_chunk_model_5_fields_0((Sint32 *)&dry_lagoon_lagoon_butterfly_assets_vertex_list_5, dry_lagoon_lagoon_butterfly_assets_chunk_model_5_polygon_list)
};

NJS_TEXNAME dry_lagoon_lagoon_butterfly_assets_texture_list_6_names[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_6_names.inc"
    { dry_lagoon_lagoon_butterfly_assets_texture_list_6_names_fields_0(dry_lagoon_dz_dl_butterfly_white32_label_1) },
};

NJS_TEXLIST dry_lagoon_lagoon_butterfly_assets_texture_list_6 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_6.inc"
    dry_lagoon_lagoon_butterfly_assets_texture_list_6_fields_0(dry_lagoon_lagoon_butterfly_assets_texture_list_6_names)
};

Sint16 dry_lagoon_lagoon_butterfly_assets_chunk_model_6_polygon_list[32] = {
ASSET_dry_lagoon_lagoon_butterfly_assets_chunk_model_6_polygon_list
};

CnkDiffuseStream6 dry_lagoon_lagoon_butterfly_assets_vertex_list_6 = {
ASSET_dry_lagoon_lagoon_butterfly_assets_vertex_list_6
};

NJS_CNK_MODEL dry_lagoon_lagoon_butterfly_assets_chunk_model_6 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_chunk_model_6.inc"
    dry_lagoon_lagoon_butterfly_assets_chunk_model_6_fields_0((Sint32 *)&dry_lagoon_lagoon_butterfly_assets_vertex_list_6, dry_lagoon_lagoon_butterfly_assets_chunk_model_6_polygon_list)
};

char dry_lagoon_dz_dl_butterfly_yellow32_label_1[25] __attribute__((aligned(4))) = "dz_dl_butterfly_yellow32";

NJS_TEXNAME dry_lagoon_lagoon_butterfly_assets_texture_list_7_names[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_7_names.inc"
    { dry_lagoon_lagoon_butterfly_assets_texture_list_7_names_fields_0(dry_lagoon_dz_dl_butterfly_yellow32_label_1) },
};

NJS_TEXLIST dry_lagoon_lagoon_butterfly_assets_texture_list_7 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_7.inc"
    dry_lagoon_lagoon_butterfly_assets_texture_list_7_fields_0(dry_lagoon_lagoon_butterfly_assets_texture_list_7_names)
};

Sint16 dry_lagoon_lagoon_butterfly_assets_chunk_model_7_polygon_list[32] = {
ASSET_dry_lagoon_lagoon_butterfly_assets_chunk_model_7_polygon_list
};

CnkDiffuseStream6 dry_lagoon_lagoon_butterfly_assets_vertex_list_7 = {
ASSET_dry_lagoon_lagoon_butterfly_assets_vertex_list_7
};

NJS_CNK_MODEL dry_lagoon_lagoon_butterfly_assets_chunk_model_7 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_chunk_model_7.inc"
    dry_lagoon_lagoon_butterfly_assets_chunk_model_7_fields_0((Sint32 *)&dry_lagoon_lagoon_butterfly_assets_vertex_list_7, dry_lagoon_lagoon_butterfly_assets_chunk_model_7_polygon_list)
};

NJS_TEXNAME dry_lagoon_lagoon_butterfly_assets_texture_list_8_names[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_8_names.inc"
    { dry_lagoon_lagoon_butterfly_assets_texture_list_8_names_fields_0(dry_lagoon_dz_dl_butterfly_yellow32_label_1) },
};

NJS_TEXLIST dry_lagoon_lagoon_butterfly_assets_texture_list_8 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_8.inc"
    dry_lagoon_lagoon_butterfly_assets_texture_list_8_fields_0(dry_lagoon_lagoon_butterfly_assets_texture_list_8_names)
};

Sint16 dry_lagoon_lagoon_butterfly_assets_chunk_model_8_polygon_list[32] = {
ASSET_dry_lagoon_lagoon_butterfly_assets_chunk_model_8_polygon_list
};

CnkDiffuseStream6 dry_lagoon_lagoon_butterfly_assets_vertex_list_8 = {
ASSET_dry_lagoon_lagoon_butterfly_assets_vertex_list_8
};

NJS_CNK_MODEL dry_lagoon_lagoon_butterfly_assets_chunk_model_8 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_chunk_model_8.inc"
    dry_lagoon_lagoon_butterfly_assets_chunk_model_8_fields_0((Sint32 *)&dry_lagoon_lagoon_butterfly_assets_vertex_list_8, dry_lagoon_lagoon_butterfly_assets_chunk_model_8_polygon_list)
};

NJS_TEXNAME dry_lagoon_lagoon_butterfly_assets_texture_list_9_names[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_9_names.inc"
    { dry_lagoon_lagoon_butterfly_assets_texture_list_9_names_fields_0(dry_lagoon_dz_dl_butterfly_yellow32_label_1) },
};

NJS_TEXLIST dry_lagoon_lagoon_butterfly_assets_texture_list_9 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_list_9.inc"
    dry_lagoon_lagoon_butterfly_assets_texture_list_9_fields_0(dry_lagoon_lagoon_butterfly_assets_texture_list_9_names)
};

Sint16 dry_lagoon_lagoon_butterfly_assets_chunk_model_9_polygon_list[32] = {
ASSET_dry_lagoon_lagoon_butterfly_assets_chunk_model_9_polygon_list
};

CnkDiffuseStream6 dry_lagoon_lagoon_butterfly_assets_vertex_list_9 = {
ASSET_dry_lagoon_lagoon_butterfly_assets_vertex_list_9
};

NJS_CNK_MODEL dry_lagoon_lagoon_butterfly_assets_chunk_model_9 = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_chunk_model_9.inc"
    dry_lagoon_lagoon_butterfly_assets_chunk_model_9_fields_0((Sint32 *)&dry_lagoon_lagoon_butterfly_assets_vertex_list_9, dry_lagoon_lagoon_butterfly_assets_chunk_model_9_polygon_list)
};

/* Three model frames for each of the three butterfly textures. */
NJS_CNK_MODEL *dry_lagoon_lagoon_butterfly_assets_chunk_model_table_1[3] = {
    &dry_lagoon_lagoon_butterfly_assets_chunk_model_1, &dry_lagoon_lagoon_butterfly_assets_chunk_model_2, &dry_lagoon_lagoon_butterfly_assets_chunk_model_3,
};

NJS_CNK_MODEL *dry_lagoon_lagoon_butterfly_assets_chunk_model_table_2[3] = {
    &dry_lagoon_lagoon_butterfly_assets_chunk_model_4, &dry_lagoon_lagoon_butterfly_assets_chunk_model_5, &dry_lagoon_lagoon_butterfly_assets_chunk_model_6,
};

NJS_CNK_MODEL *dry_lagoon_lagoon_butterfly_assets_chunk_model_table_3[3] = {
    &dry_lagoon_lagoon_butterfly_assets_chunk_model_7, &dry_lagoon_lagoon_butterfly_assets_chunk_model_8, &dry_lagoon_lagoon_butterfly_assets_chunk_model_9,
};

NJS_CNK_MODEL **dry_lagoon_lagoon_butterfly_assets_chunk_model_table_4[3] = {
    dry_lagoon_lagoon_butterfly_assets_chunk_model_table_1, dry_lagoon_lagoon_butterfly_assets_chunk_model_table_2, dry_lagoon_lagoon_butterfly_assets_chunk_model_table_3,
};

NJS_TEXLIST *dry_lagoon_lagoon_butterfly_assets_texture_lists_2[4] = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_texture_lists_2.inc"
    dry_lagoon_lagoon_butterfly_assets_texture_lists_2_fields_0(&dry_lagoon_lagoon_butterfly_assets_texture_list_1, &dry_lagoon_lagoon_butterfly_assets_texture_list_4, &dry_lagoon_lagoon_butterfly_assets_texture_list_7),
};

PadClipRecordGC dry_lagoon_lagoon_butterfly_assets_pad_render_records[10] = {
#include "assets/stg18D/dry_lagoon_lagoon_butterfly_assets_pad_render_records.inc"
    { dry_lagoon_lagoon_butterfly_assets_pad_render_records_fields_0(&dry_lagoon_lagoon_butterfly_assets_texture_list_1, NULL) },
    { dry_lagoon_lagoon_butterfly_assets_pad_render_records_fields_1(&dry_lagoon_lagoon_butterfly_assets_texture_list_2, NULL) },
    { dry_lagoon_lagoon_butterfly_assets_pad_render_records_fields_2(&dry_lagoon_lagoon_butterfly_assets_texture_list_3, NULL) },
    { dry_lagoon_lagoon_butterfly_assets_pad_render_records_fields_3(&dry_lagoon_lagoon_butterfly_assets_texture_list_4, NULL) },
    { dry_lagoon_lagoon_butterfly_assets_pad_render_records_fields_4(&dry_lagoon_lagoon_butterfly_assets_texture_list_5, NULL) },
    { dry_lagoon_lagoon_butterfly_assets_pad_render_records_fields_5(&dry_lagoon_lagoon_butterfly_assets_texture_list_6, NULL) },
    { dry_lagoon_lagoon_butterfly_assets_pad_render_records_fields_6(&dry_lagoon_lagoon_butterfly_assets_texture_list_7, NULL) },
    { dry_lagoon_lagoon_butterfly_assets_pad_render_records_fields_7(&dry_lagoon_lagoon_butterfly_assets_texture_list_8, NULL) },
    { dry_lagoon_lagoon_butterfly_assets_pad_render_records_fields_8(&dry_lagoon_lagoon_butterfly_assets_texture_list_9, NULL) },
    { dry_lagoon_lagoon_butterfly_assets_pad_render_records_fields_9(NULL, NULL) },
};
