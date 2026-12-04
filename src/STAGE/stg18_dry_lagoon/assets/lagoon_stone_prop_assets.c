#include "assets/stg18D/lagoon_stone_prop_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/pad_clip_record_gc.h"

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[40];
    u32 end;
} CnkDiffuseStream40;

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[24];
    u32 end;
} CnkDiffuseStream24;

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[23];
    u32 end;
} CnkDiffuseStream23;

size_assert(CnkDiffuseStream40, 652);
size_assert(CnkDiffuseStream24, 396);
size_assert(CnkDiffuseStream23, 380);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char dry_lagoon_kd_dl_hasira3_vq_label_2[17] __attribute__((aligned(4))) = "kd_dl_hasira3_VQ";

char dry_lagoon_kd_dl_ido2_vq_label_2[14] __attribute__((aligned(4))) = "kd_dl_ido2_VQ";

NJS_TEXNAME dry_lagoon_lagoon_stone_prop_assets_texture_list_1_names[2] = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_texture_list_1_names.inc"
    { dry_lagoon_lagoon_stone_prop_assets_texture_list_1_names_fields_0(dry_lagoon_kd_dl_hasira3_vq_label_2) },
    { dry_lagoon_lagoon_stone_prop_assets_texture_list_1_names_fields_1(dry_lagoon_kd_dl_ido2_vq_label_2) },
};

NJS_TEXLIST dry_lagoon_lagoon_stone_prop_assets_texture_list_1 = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_texture_list_1.inc"
    dry_lagoon_lagoon_stone_prop_assets_texture_list_1_fields_0(dry_lagoon_lagoon_stone_prop_assets_texture_list_1_names)
};

Sint16 dry_lagoon_lagoon_stone_prop_assets_chunk_model_1_polygon_list[178] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_chunk_model_1_polygon_list
};

CnkDiffuseStream40 dry_lagoon_lagoon_stone_prop_assets_vertex_list_1 = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_vertex_list_1
};

NJS_CNK_MODEL dry_lagoon_lagoon_stone_prop_assets_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_chunk_model_1.inc"
    dry_lagoon_lagoon_stone_prop_assets_chunk_model_1_fields_0((Sint32 *)&dry_lagoon_lagoon_stone_prop_assets_vertex_list_1, dry_lagoon_lagoon_stone_prop_assets_chunk_model_1_polygon_list)
};

NJS_MATERIAL dry_lagoon_lagoon_stone_prop_assets_materials_1[1] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_materials_1
};

Sint16 dry_lagoon_lagoon_stone_prop_assets_object_1_model_meshes_1_indices[54] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 dry_lagoon_lagoon_stone_prop_assets_object_1_model_meshes[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_object_1_model_meshes.inc"
    { dry_lagoon_lagoon_stone_prop_assets_object_1_model_meshes_fields_0(dry_lagoon_lagoon_stone_prop_assets_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 dry_lagoon_lagoon_stone_prop_assets_points_1[12] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_points_1
};

NJS_VECTOR dry_lagoon_lagoon_stone_prop_assets_vectors_1[12] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_vectors_1
};

NJS_MODEL dry_lagoon_lagoon_stone_prop_assets_object_1_model = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_object_1_model.inc"
    dry_lagoon_lagoon_stone_prop_assets_object_1_model_fields_0(dry_lagoon_lagoon_stone_prop_assets_points_1, dry_lagoon_lagoon_stone_prop_assets_vectors_1, (NJS_MESHSET *)&dry_lagoon_lagoon_stone_prop_assets_object_1_model_meshes, dry_lagoon_lagoon_stone_prop_assets_materials_1)
};

NJS_OBJECT dry_lagoon_lagoon_stone_prop_assets_object_1 = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_object_1.inc"
    dry_lagoon_lagoon_stone_prop_assets_object_1_fields_0(&dry_lagoon_lagoon_stone_prop_assets_object_1_model, NULL, NULL)
};

NJS_TEXLIST *dry_lagoon_lagoon_stone_prop_assets_texture_lists_1[2] = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_texture_lists_1.inc"
    dry_lagoon_lagoon_stone_prop_assets_texture_lists_1_fields_0(&dry_lagoon_lagoon_stone_prop_assets_texture_list_1),
};

PadClipRecordGC dry_lagoon_lagoon_stone_prop_assets_pad_render_records_1 = { 0, &dry_lagoon_lagoon_stone_prop_assets_texture_list_1, 0, NULL };

char dry_lagoon_kd_dl_kabe3_vq_label_2[15] __attribute__((aligned(8))) = "kd_dl_kabe3_VQ";

char dry_lagoon_kd_dl_kao1_vq_label_2[14] __attribute__((aligned(4))) = "kd_dl_kao1_VQ";

NJS_TEXNAME dry_lagoon_lagoon_stone_prop_assets_texture_list_2_names[2] = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_texture_list_2_names.inc"
    { dry_lagoon_lagoon_stone_prop_assets_texture_list_2_names_fields_0(dry_lagoon_kd_dl_kabe3_vq_label_2) },
    { dry_lagoon_lagoon_stone_prop_assets_texture_list_2_names_fields_1(dry_lagoon_kd_dl_kao1_vq_label_2) },
};

NJS_TEXLIST dry_lagoon_lagoon_stone_prop_assets_texture_list_2 = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_texture_list_2.inc"
    dry_lagoon_lagoon_stone_prop_assets_texture_list_2_fields_0(dry_lagoon_lagoon_stone_prop_assets_texture_list_2_names)
};

Sint16 dry_lagoon_lagoon_stone_prop_assets_chunk_model_2_polygon_list[140] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_chunk_model_2_polygon_list
};

CnkDiffuseStream24 dry_lagoon_lagoon_stone_prop_assets_vertex_list_2 = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_vertex_list_2
};

NJS_CNK_MODEL dry_lagoon_lagoon_stone_prop_assets_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_chunk_model_2.inc"
    dry_lagoon_lagoon_stone_prop_assets_chunk_model_2_fields_0((Sint32 *)&dry_lagoon_lagoon_stone_prop_assets_vertex_list_2, dry_lagoon_lagoon_stone_prop_assets_chunk_model_2_polygon_list)
};

NJS_MATERIAL dry_lagoon_lagoon_stone_prop_assets_materials_2[1] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_materials_2
};

Sint16 dry_lagoon_lagoon_stone_prop_assets_object_2_model_meshes_1_indices[40] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 dry_lagoon_lagoon_stone_prop_assets_object_2_model_meshes[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_object_2_model_meshes.inc"
    { dry_lagoon_lagoon_stone_prop_assets_object_2_model_meshes_fields_0(dry_lagoon_lagoon_stone_prop_assets_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 dry_lagoon_lagoon_stone_prop_assets_points_2[10] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_points_2
};

NJS_VECTOR dry_lagoon_lagoon_stone_prop_assets_vectors_2[10] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_vectors_2
};

NJS_MODEL dry_lagoon_lagoon_stone_prop_assets_object_2_model = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_object_2_model.inc"
    dry_lagoon_lagoon_stone_prop_assets_object_2_model_fields_0(dry_lagoon_lagoon_stone_prop_assets_points_2, dry_lagoon_lagoon_stone_prop_assets_vectors_2, (NJS_MESHSET *)&dry_lagoon_lagoon_stone_prop_assets_object_2_model_meshes, dry_lagoon_lagoon_stone_prop_assets_materials_2)
};

NJS_OBJECT dry_lagoon_lagoon_stone_prop_assets_object_2 = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_object_2.inc"
    dry_lagoon_lagoon_stone_prop_assets_object_2_fields_0(&dry_lagoon_lagoon_stone_prop_assets_object_2_model, NULL, NULL)
};

NJS_TEXLIST *dry_lagoon_lagoon_stone_prop_assets_texture_lists_2[2] = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_texture_lists_2.inc"
    dry_lagoon_lagoon_stone_prop_assets_texture_lists_2_fields_0(&dry_lagoon_lagoon_stone_prop_assets_texture_list_2),
};

PadClipRecordGC dry_lagoon_lagoon_stone_prop_assets_pad_render_records_2 = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_pad_render_records_2.inc"
    dry_lagoon_lagoon_stone_prop_assets_pad_render_records_2_fields_0(&dry_lagoon_lagoon_stone_prop_assets_texture_list_2, NULL)
};

char dry_lagoon_kd_dl_kabe4_vq_label_2[15] __attribute__((aligned(4))) = "kd_dl_kabe4_VQ";

char dry_lagoon_kd_dl_kabe6_vq_label_2[15] __attribute__((aligned(4))) = "kd_dl_kabe6_VQ";

char dry_lagoon_kd_dl_kao1_vq_label_3[14] __attribute__((aligned(4))) = "kd_dl_kao1_VQ";

NJS_TEXNAME dry_lagoon_lagoon_stone_prop_assets_texture_list_3_names[3] = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_texture_list_3_names.inc"
    { dry_lagoon_lagoon_stone_prop_assets_texture_list_3_names_fields_0(dry_lagoon_kd_dl_kabe4_vq_label_2) },
    { dry_lagoon_lagoon_stone_prop_assets_texture_list_3_names_fields_1(dry_lagoon_kd_dl_kabe6_vq_label_2) },
    { dry_lagoon_lagoon_stone_prop_assets_texture_list_3_names_fields_2(dry_lagoon_kd_dl_kao1_vq_label_3) },
};

NJS_TEXLIST dry_lagoon_lagoon_stone_prop_assets_texture_list_3 = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_texture_list_3.inc"
    dry_lagoon_lagoon_stone_prop_assets_texture_list_3_fields_0(dry_lagoon_lagoon_stone_prop_assets_texture_list_3_names)
};

Sint16 dry_lagoon_lagoon_stone_prop_assets_chunk_model_3_polygon_list[154] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_chunk_model_3_polygon_list
};

CnkDiffuseStream23 dry_lagoon_lagoon_stone_prop_assets_vertex_list_3 = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_vertex_list_3
};

NJS_CNK_MODEL dry_lagoon_lagoon_stone_prop_assets_chunk_model_3 = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_chunk_model_3.inc"
    dry_lagoon_lagoon_stone_prop_assets_chunk_model_3_fields_0((Sint32 *)&dry_lagoon_lagoon_stone_prop_assets_vertex_list_3, dry_lagoon_lagoon_stone_prop_assets_chunk_model_3_polygon_list)
};

NJS_MATERIAL dry_lagoon_lagoon_stone_prop_assets_materials_3[1] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_materials_3
};

Sint16 dry_lagoon_lagoon_stone_prop_assets_object_3_model_meshes_1_indices[44] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 dry_lagoon_lagoon_stone_prop_assets_object_3_model_meshes[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_object_3_model_meshes.inc"
    { dry_lagoon_lagoon_stone_prop_assets_object_3_model_meshes_fields_0(dry_lagoon_lagoon_stone_prop_assets_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 dry_lagoon_lagoon_stone_prop_assets_points_3[10] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_points_3
};

NJS_VECTOR dry_lagoon_lagoon_stone_prop_assets_vectors_3[10] = {
ASSET_dry_lagoon_lagoon_stone_prop_assets_vectors_3
};

NJS_MODEL dry_lagoon_lagoon_stone_prop_assets_object_3_model = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_object_3_model.inc"
    dry_lagoon_lagoon_stone_prop_assets_object_3_model_fields_0(dry_lagoon_lagoon_stone_prop_assets_points_3, dry_lagoon_lagoon_stone_prop_assets_vectors_3, (NJS_MESHSET *)&dry_lagoon_lagoon_stone_prop_assets_object_3_model_meshes, dry_lagoon_lagoon_stone_prop_assets_materials_3)
};

NJS_OBJECT dry_lagoon_lagoon_stone_prop_assets_object_3 = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_object_3.inc"
    dry_lagoon_lagoon_stone_prop_assets_object_3_fields_0(&dry_lagoon_lagoon_stone_prop_assets_object_3_model, NULL, NULL)
};

NJS_TEXLIST *dry_lagoon_lagoon_stone_prop_assets_texture_lists_3[2] = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_texture_lists_3.inc"
    dry_lagoon_lagoon_stone_prop_assets_texture_lists_3_fields_0(&dry_lagoon_lagoon_stone_prop_assets_texture_list_3),
};

PadClipRecordGC dry_lagoon_lagoon_stone_prop_assets_pad_render_records_3 = {
#include "assets/stg18D/dry_lagoon_lagoon_stone_prop_assets_pad_render_records_3.inc"
    dry_lagoon_lagoon_stone_prop_assets_pad_render_records_3_fields_0(&dry_lagoon_lagoon_stone_prop_assets_texture_list_3, NULL)
};

#include "assets/stg18D/ninja_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkDiffuseStream12 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
size_assert(CnkDiffuseStream12, 204);

size_assert(CnkDiffuseStream24, 396);

typedef struct CnkDiffuseStream25 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
size_assert(CnkDiffuseStream25, 412);

typedef struct CnkDiffuseStream5 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[5];
    Uint32 end;
} CnkDiffuseStream5;
size_assert(CnkDiffuseStream5, 92);

typedef struct CnkDiffuseStream51 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[51];
    Uint32 end;
} CnkDiffuseStream51;
size_assert(CnkDiffuseStream51, 828);

typedef struct CnkDiffuseStream52 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[52];
    Uint32 end;
} CnkDiffuseStream52;
size_assert(CnkDiffuseStream52, 844);

typedef struct CnkDiffuseStream54 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[54];
    Uint32 end;
} CnkDiffuseStream54;
size_assert(CnkDiffuseStream54, 876);

typedef struct CnkDiffuseStream58 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
size_assert(CnkDiffuseStream58, 940);

typedef struct CnkDiffuseStream6 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
size_assert(CnkDiffuseStream6, 108);

typedef struct CnkDiffuseStream8 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
size_assert(CnkDiffuseStream8, 140);

typedef struct CnkDiffuseStream9 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
size_assert(CnkDiffuseStream9, 156);

extern char dry_lagoon_dz_dl_kanoe_blueline64_label_2[23];
extern char dry_lagoon_dz_dl_kanoe_deck64_label_2[19];
extern char dry_lagoon_dz_dl_kanoe_tri128_label_2[19];
extern NJS_TEXNAME dry_lagoon_ninja_resources_texture_list_1_names[3];
extern NJS_TEXLIST dry_lagoon_ninja_resources_texture_list_1;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_1_polygons[48];
extern CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_1_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_1;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_2_polygons[30];
extern CnkDiffuseStream5 dry_lagoon_ninja_resources_chunk_model_2_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_2;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_3_polygons[222];
extern CnkDiffuseStream51 dry_lagoon_ninja_resources_chunk_model_3_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_3;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_4_polygons[62];
extern CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_4_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_4;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_5_polygons[48];
extern CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_5_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_5;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_6_polygons[48];
extern CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_6_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_6;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_7_polygons[32];
extern CnkDiffuseStream6 dry_lagoon_ninja_resources_chunk_model_7_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_7;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_8_polygons[46];
extern CnkDiffuseStream8 dry_lagoon_ninja_resources_chunk_model_8_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_8;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_9_polygons[32];
extern CnkDiffuseStream6 dry_lagoon_ninja_resources_chunk_model_9_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_9;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_10_polygons[46];
extern CnkDiffuseStream8 dry_lagoon_ninja_resources_chunk_model_10_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_10;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_11_polygons[48];
extern CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_11_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_11;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_12_polygons[116];
extern CnkDiffuseStream25 dry_lagoon_ninja_resources_chunk_model_12_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_12;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_13_polygons[46];
extern CnkDiffuseStream8 dry_lagoon_ninja_resources_chunk_model_13_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_13;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_14_polygons[52];
extern CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_14_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_14;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_15_polygons[52];
extern CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_15_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_15;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_16_polygons[52];
extern CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_16_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_16;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_17_polygons[52];
extern CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_17_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_17;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_18_polygons[30];
extern CnkDiffuseStream5 dry_lagoon_ninja_resources_chunk_model_18_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_18;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_19_polygons[52];
extern CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_19_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_19;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_20_polygons[52];
extern CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_20_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_20;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_21_polygons[52];
extern CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_21_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_21;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_22_polygons[110];
extern CnkDiffuseStream24 dry_lagoon_ninja_resources_chunk_model_22_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_22;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_23_polygons[110];
extern CnkDiffuseStream24 dry_lagoon_ninja_resources_chunk_model_23_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_23;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_24_polygons[48];
extern CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_24_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_24;
extern NJS_TEXNAME dry_lagoon_ninja_resources_texture_list_2_names[3];
extern NJS_TEXLIST dry_lagoon_ninja_resources_texture_list_2;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_25_polygons[222];
extern CnkDiffuseStream52 dry_lagoon_ninja_resources_chunk_model_25_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_25;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_26_polygons[48];
extern CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_26_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_26;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_27_polygons[62];
extern CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_27_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_27;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_28_polygons[48];
extern CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_28_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_28;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_29_polygons[48];
extern CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_29_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_29;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_30_polygons[46];
extern CnkDiffuseStream8 dry_lagoon_ninja_resources_chunk_model_30_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_30;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_31_polygons[46];
extern CnkDiffuseStream8 dry_lagoon_ninja_resources_chunk_model_31_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_31;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_32_polygons[46];
extern CnkDiffuseStream8 dry_lagoon_ninja_resources_chunk_model_32_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_32;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_33_polygons[48];
extern CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_33_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_33;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_34_polygons[48];
extern CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_34_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_34;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_35_polygons[46];
extern CnkDiffuseStream8 dry_lagoon_ninja_resources_chunk_model_35_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_35;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_36_polygons[110];
extern CnkDiffuseStream24 dry_lagoon_ninja_resources_chunk_model_36_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_36;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_37_polygons[32];
extern CnkDiffuseStream6 dry_lagoon_ninja_resources_chunk_model_37_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_37;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_38_polygons[30];
extern CnkDiffuseStream5 dry_lagoon_ninja_resources_chunk_model_38_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_38;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_39_polygons[30];
extern CnkDiffuseStream5 dry_lagoon_ninja_resources_chunk_model_39_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_39;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_40_polygons[52];
extern CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_40_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_40;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_41_polygons[52];
extern CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_41_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_41;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_42_polygons[52];
extern CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_42_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_42;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_43_polygons[52];
extern CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_43_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_43;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_44_polygons[52];
extern CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_44_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_44;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_45_polygons[52];
extern CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_45_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_45;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_46_polygons[110];
extern CnkDiffuseStream24 dry_lagoon_ninja_resources_chunk_model_46_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_46;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_47_polygons[110];
extern CnkDiffuseStream24 dry_lagoon_ninja_resources_chunk_model_47_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_47;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_48_polygons[32];
extern CnkDiffuseStream6 dry_lagoon_ninja_resources_chunk_model_48_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_48;
extern NJS_TEXNAME dry_lagoon_ninja_resources_texture_list_3_names[3];
extern NJS_TEXLIST dry_lagoon_ninja_resources_texture_list_3;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_49_polygons[350];
extern CnkDiffuseStream58 dry_lagoon_ninja_resources_chunk_model_49_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_49;
extern NJS_TEXNAME dry_lagoon_ninja_resources_texture_list_4_names[3];
extern NJS_TEXLIST dry_lagoon_ninja_resources_texture_list_4;
extern Sint16 dry_lagoon_ninja_resources_chunk_model_50_polygons[350];
extern CnkDiffuseStream54 dry_lagoon_ninja_resources_chunk_model_50_vertices;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_50;

char dry_lagoon_dz_dl_kanoe_blueline64_label_2[23] __attribute__((aligned(4))) = "dz_dl_kanoe_blueline64";

char dry_lagoon_dz_dl_kanoe_deck64_label_2[19] __attribute__((aligned(4))) = "dz_dl_kanoe_deck64";

char dry_lagoon_dz_dl_kanoe_tri128_label_2[19] __attribute__((aligned(4))) = "dz_dl_kanoe_tri128";

NJS_TEXNAME dry_lagoon_ninja_resources_texture_list_1_names[3] = {
#include "assets/stg18D/dry_lagoon_ninja_resources_texture_list_1_names.inc"
    { dry_lagoon_ninja_resources_texture_list_1_names_fields_0(dry_lagoon_dz_dl_kanoe_blueline64_label_2) },
    { dry_lagoon_ninja_resources_texture_list_1_names_fields_1(dry_lagoon_dz_dl_kanoe_deck64_label_2) },
    { dry_lagoon_ninja_resources_texture_list_1_names_fields_2(dry_lagoon_dz_dl_kanoe_tri128_label_2) },
};

NJS_TEXLIST dry_lagoon_ninja_resources_texture_list_1 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_texture_list_1.inc"
    dry_lagoon_ninja_resources_texture_list_1_fields_0(dry_lagoon_ninja_resources_texture_list_1_names)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_1_polygons[48] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_1_polygons
};

CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_1_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_1_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_1.inc"
    dry_lagoon_ninja_resources_chunk_model_1_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_1_vertices, dry_lagoon_ninja_resources_chunk_model_1_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_2_polygons[30] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_2_polygons
};

CnkDiffuseStream5 dry_lagoon_ninja_resources_chunk_model_2_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_2_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_2.inc"
    dry_lagoon_ninja_resources_chunk_model_2_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_2_vertices, dry_lagoon_ninja_resources_chunk_model_2_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_3_polygons[222] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_3_polygons
};

CnkDiffuseStream51 dry_lagoon_ninja_resources_chunk_model_3_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_3_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_3 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_3.inc"
    dry_lagoon_ninja_resources_chunk_model_3_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_3_vertices, dry_lagoon_ninja_resources_chunk_model_3_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_4_polygons[62] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_4_polygons
};

CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_4_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_4_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_4 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_4.inc"
    dry_lagoon_ninja_resources_chunk_model_4_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_4_vertices, dry_lagoon_ninja_resources_chunk_model_4_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_5_polygons[48] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_5_polygons
};

CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_5_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_5_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_5 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_5.inc"
    dry_lagoon_ninja_resources_chunk_model_5_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_5_vertices, dry_lagoon_ninja_resources_chunk_model_5_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_6_polygons[48] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_6_polygons
};

CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_6_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_6_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_6 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_6.inc"
    dry_lagoon_ninja_resources_chunk_model_6_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_6_vertices, dry_lagoon_ninja_resources_chunk_model_6_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_7_polygons[32] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_7_polygons
};

CnkDiffuseStream6 dry_lagoon_ninja_resources_chunk_model_7_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_7_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_7 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_7.inc"
    dry_lagoon_ninja_resources_chunk_model_7_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_7_vertices, dry_lagoon_ninja_resources_chunk_model_7_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_8_polygons[46] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_8_polygons
};

CnkDiffuseStream8 dry_lagoon_ninja_resources_chunk_model_8_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_8_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_8 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_8.inc"
    dry_lagoon_ninja_resources_chunk_model_8_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_8_vertices, dry_lagoon_ninja_resources_chunk_model_8_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_9_polygons[32] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_9_polygons
};

CnkDiffuseStream6 dry_lagoon_ninja_resources_chunk_model_9_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_9_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_9 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_9.inc"
    dry_lagoon_ninja_resources_chunk_model_9_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_9_vertices, dry_lagoon_ninja_resources_chunk_model_9_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_10_polygons[46] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_10_polygons
};

CnkDiffuseStream8 dry_lagoon_ninja_resources_chunk_model_10_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_10_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_10 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_10.inc"
    dry_lagoon_ninja_resources_chunk_model_10_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_10_vertices, dry_lagoon_ninja_resources_chunk_model_10_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_11_polygons[48] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_11_polygons
};

CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_11_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_11_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_11 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_11.inc"
    dry_lagoon_ninja_resources_chunk_model_11_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_11_vertices, dry_lagoon_ninja_resources_chunk_model_11_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_12_polygons[116] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_12_polygons
};

CnkDiffuseStream25 dry_lagoon_ninja_resources_chunk_model_12_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_12_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_12 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_12.inc"
    dry_lagoon_ninja_resources_chunk_model_12_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_12_vertices, dry_lagoon_ninja_resources_chunk_model_12_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_13_polygons[46] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_13_polygons
};

CnkDiffuseStream8 dry_lagoon_ninja_resources_chunk_model_13_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_13_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_13 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_13.inc"
    dry_lagoon_ninja_resources_chunk_model_13_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_13_vertices, dry_lagoon_ninja_resources_chunk_model_13_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_14_polygons[52] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_14_polygons
};

CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_14_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_14_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_14 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_14.inc"
    dry_lagoon_ninja_resources_chunk_model_14_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_14_vertices, dry_lagoon_ninja_resources_chunk_model_14_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_15_polygons[52] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_15_polygons
};

CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_15_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_15_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_15 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_15.inc"
    dry_lagoon_ninja_resources_chunk_model_15_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_15_vertices, dry_lagoon_ninja_resources_chunk_model_15_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_16_polygons[52] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_16_polygons
};

CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_16_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_16_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_16 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_16.inc"
    dry_lagoon_ninja_resources_chunk_model_16_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_16_vertices, dry_lagoon_ninja_resources_chunk_model_16_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_17_polygons[52] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_17_polygons
};

CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_17_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_17_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_17 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_17.inc"
    dry_lagoon_ninja_resources_chunk_model_17_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_17_vertices, dry_lagoon_ninja_resources_chunk_model_17_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_18_polygons[30] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_18_polygons
};

CnkDiffuseStream5 dry_lagoon_ninja_resources_chunk_model_18_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_18_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_18 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_18.inc"
    dry_lagoon_ninja_resources_chunk_model_18_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_18_vertices, dry_lagoon_ninja_resources_chunk_model_18_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_19_polygons[52] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_19_polygons
};

CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_19_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_19_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_19 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_19.inc"
    dry_lagoon_ninja_resources_chunk_model_19_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_19_vertices, dry_lagoon_ninja_resources_chunk_model_19_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_20_polygons[52] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_20_polygons
};

CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_20_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_20_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_20 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_20.inc"
    dry_lagoon_ninja_resources_chunk_model_20_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_20_vertices, dry_lagoon_ninja_resources_chunk_model_20_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_21_polygons[52] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_21_polygons
};

CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_21_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_21_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_21 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_21.inc"
    dry_lagoon_ninja_resources_chunk_model_21_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_21_vertices, dry_lagoon_ninja_resources_chunk_model_21_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_22_polygons[110] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_22_polygons
};

CnkDiffuseStream24 dry_lagoon_ninja_resources_chunk_model_22_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_22_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_22 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_22.inc"
    dry_lagoon_ninja_resources_chunk_model_22_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_22_vertices, dry_lagoon_ninja_resources_chunk_model_22_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_23_polygons[110] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_23_polygons
};

CnkDiffuseStream24 dry_lagoon_ninja_resources_chunk_model_23_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_23_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_23 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_23.inc"
    dry_lagoon_ninja_resources_chunk_model_23_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_23_vertices, dry_lagoon_ninja_resources_chunk_model_23_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_24_polygons[48] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_24_polygons
};

CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_24_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_24_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_24 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_24.inc"
    dry_lagoon_ninja_resources_chunk_model_24_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_24_vertices, dry_lagoon_ninja_resources_chunk_model_24_polygons)
};

NJS_TEXNAME dry_lagoon_ninja_resources_texture_list_2_names[3] = {
#include "assets/stg18D/dry_lagoon_ninja_resources_texture_list_2_names.inc"
    { dry_lagoon_ninja_resources_texture_list_2_names_fields_0(dry_lagoon_dz_dl_kanoe_blueline64_label_2) },
    { dry_lagoon_ninja_resources_texture_list_2_names_fields_1(dry_lagoon_dz_dl_kanoe_deck64_label_2) },
    { dry_lagoon_ninja_resources_texture_list_2_names_fields_2(dry_lagoon_dz_dl_kanoe_tri128_label_2) },
};

NJS_TEXLIST dry_lagoon_ninja_resources_texture_list_2 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_texture_list_2.inc"
    dry_lagoon_ninja_resources_texture_list_2_fields_0(dry_lagoon_ninja_resources_texture_list_2_names)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_25_polygons[222] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_25_polygons
};

CnkDiffuseStream52 dry_lagoon_ninja_resources_chunk_model_25_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_25_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_25 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_25.inc"
    dry_lagoon_ninja_resources_chunk_model_25_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_25_vertices, dry_lagoon_ninja_resources_chunk_model_25_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_26_polygons[48] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_26_polygons
};

CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_26_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_26_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_26 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_26.inc"
    dry_lagoon_ninja_resources_chunk_model_26_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_26_vertices, dry_lagoon_ninja_resources_chunk_model_26_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_27_polygons[62] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_27_polygons
};

CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_27_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_27_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_27 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_27.inc"
    dry_lagoon_ninja_resources_chunk_model_27_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_27_vertices, dry_lagoon_ninja_resources_chunk_model_27_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_28_polygons[48] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_28_polygons
};

CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_28_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_28_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_28 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_28.inc"
    dry_lagoon_ninja_resources_chunk_model_28_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_28_vertices, dry_lagoon_ninja_resources_chunk_model_28_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_29_polygons[48] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_29_polygons
};

CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_29_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_29_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_29 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_29.inc"
    dry_lagoon_ninja_resources_chunk_model_29_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_29_vertices, dry_lagoon_ninja_resources_chunk_model_29_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_30_polygons[46] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_30_polygons
};

CnkDiffuseStream8 dry_lagoon_ninja_resources_chunk_model_30_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_30_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_30 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_30.inc"
    dry_lagoon_ninja_resources_chunk_model_30_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_30_vertices, dry_lagoon_ninja_resources_chunk_model_30_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_31_polygons[46] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_31_polygons
};

CnkDiffuseStream8 dry_lagoon_ninja_resources_chunk_model_31_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_31_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_31 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_31.inc"
    dry_lagoon_ninja_resources_chunk_model_31_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_31_vertices, dry_lagoon_ninja_resources_chunk_model_31_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_32_polygons[46] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_32_polygons
};

CnkDiffuseStream8 dry_lagoon_ninja_resources_chunk_model_32_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_32_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_32 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_32.inc"
    dry_lagoon_ninja_resources_chunk_model_32_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_32_vertices, dry_lagoon_ninja_resources_chunk_model_32_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_33_polygons[48] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_33_polygons
};

CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_33_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_33_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_33 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_33.inc"
    dry_lagoon_ninja_resources_chunk_model_33_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_33_vertices, dry_lagoon_ninja_resources_chunk_model_33_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_34_polygons[48] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_34_polygons
};

CnkDiffuseStream9 dry_lagoon_ninja_resources_chunk_model_34_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_34_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_34 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_34.inc"
    dry_lagoon_ninja_resources_chunk_model_34_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_34_vertices, dry_lagoon_ninja_resources_chunk_model_34_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_35_polygons[46] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_35_polygons
};

CnkDiffuseStream8 dry_lagoon_ninja_resources_chunk_model_35_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_35_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_35 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_35.inc"
    dry_lagoon_ninja_resources_chunk_model_35_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_35_vertices, dry_lagoon_ninja_resources_chunk_model_35_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_36_polygons[110] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_36_polygons
};

CnkDiffuseStream24 dry_lagoon_ninja_resources_chunk_model_36_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_36_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_36 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_36.inc"
    dry_lagoon_ninja_resources_chunk_model_36_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_36_vertices, dry_lagoon_ninja_resources_chunk_model_36_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_37_polygons[32] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_37_polygons
};

CnkDiffuseStream6 dry_lagoon_ninja_resources_chunk_model_37_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_37_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_37 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_37.inc"
    dry_lagoon_ninja_resources_chunk_model_37_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_37_vertices, dry_lagoon_ninja_resources_chunk_model_37_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_38_polygons[30] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_38_polygons
};

CnkDiffuseStream5 dry_lagoon_ninja_resources_chunk_model_38_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_38_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_38 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_38.inc"
    dry_lagoon_ninja_resources_chunk_model_38_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_38_vertices, dry_lagoon_ninja_resources_chunk_model_38_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_39_polygons[30] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_39_polygons
};

CnkDiffuseStream5 dry_lagoon_ninja_resources_chunk_model_39_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_39_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_39 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_39.inc"
    dry_lagoon_ninja_resources_chunk_model_39_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_39_vertices, dry_lagoon_ninja_resources_chunk_model_39_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_40_polygons[52] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_40_polygons
};

CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_40_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_40_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_40 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_40.inc"
    dry_lagoon_ninja_resources_chunk_model_40_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_40_vertices, dry_lagoon_ninja_resources_chunk_model_40_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_41_polygons[52] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_41_polygons
};

CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_41_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_41_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_41 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_41.inc"
    dry_lagoon_ninja_resources_chunk_model_41_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_41_vertices, dry_lagoon_ninja_resources_chunk_model_41_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_42_polygons[52] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_42_polygons
};

CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_42_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_42_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_42 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_42.inc"
    dry_lagoon_ninja_resources_chunk_model_42_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_42_vertices, dry_lagoon_ninja_resources_chunk_model_42_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_43_polygons[52] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_43_polygons
};

CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_43_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_43_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_43 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_43.inc"
    dry_lagoon_ninja_resources_chunk_model_43_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_43_vertices, dry_lagoon_ninja_resources_chunk_model_43_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_44_polygons[52] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_44_polygons
};

CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_44_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_44_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_44 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_44.inc"
    dry_lagoon_ninja_resources_chunk_model_44_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_44_vertices, dry_lagoon_ninja_resources_chunk_model_44_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_45_polygons[52] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_45_polygons
};

CnkDiffuseStream12 dry_lagoon_ninja_resources_chunk_model_45_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_45_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_45 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_45.inc"
    dry_lagoon_ninja_resources_chunk_model_45_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_45_vertices, dry_lagoon_ninja_resources_chunk_model_45_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_46_polygons[110] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_46_polygons
};

CnkDiffuseStream24 dry_lagoon_ninja_resources_chunk_model_46_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_46_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_46 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_46.inc"
    dry_lagoon_ninja_resources_chunk_model_46_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_46_vertices, dry_lagoon_ninja_resources_chunk_model_46_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_47_polygons[110] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_47_polygons
};

CnkDiffuseStream24 dry_lagoon_ninja_resources_chunk_model_47_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_47_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_47 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_47.inc"
    dry_lagoon_ninja_resources_chunk_model_47_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_47_vertices, dry_lagoon_ninja_resources_chunk_model_47_polygons)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_48_polygons[32] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_48_polygons
};

CnkDiffuseStream6 dry_lagoon_ninja_resources_chunk_model_48_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_48_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_48 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_48.inc"
    dry_lagoon_ninja_resources_chunk_model_48_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_48_vertices, dry_lagoon_ninja_resources_chunk_model_48_polygons)
};

NJS_TEXNAME dry_lagoon_ninja_resources_texture_list_3_names[3] = {
#include "assets/stg18D/dry_lagoon_ninja_resources_texture_list_3_names.inc"
    { dry_lagoon_ninja_resources_texture_list_3_names_fields_0(dry_lagoon_dz_dl_kanoe_blueline64_label_2) },
    { dry_lagoon_ninja_resources_texture_list_3_names_fields_1(dry_lagoon_dz_dl_kanoe_deck64_label_2) },
    { dry_lagoon_ninja_resources_texture_list_3_names_fields_2(dry_lagoon_dz_dl_kanoe_tri128_label_2) },
};

NJS_TEXLIST dry_lagoon_ninja_resources_texture_list_3 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_texture_list_3.inc"
    dry_lagoon_ninja_resources_texture_list_3_fields_0(dry_lagoon_ninja_resources_texture_list_3_names)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_49_polygons[350] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_49_polygons
};

CnkDiffuseStream58 dry_lagoon_ninja_resources_chunk_model_49_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_49_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_49 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_49.inc"
    dry_lagoon_ninja_resources_chunk_model_49_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_49_vertices, dry_lagoon_ninja_resources_chunk_model_49_polygons)
};

NJS_TEXNAME dry_lagoon_ninja_resources_texture_list_4_names[3] = {
#include "assets/stg18D/dry_lagoon_ninja_resources_texture_list_4_names.inc"
    { dry_lagoon_ninja_resources_texture_list_4_names_fields_0(dry_lagoon_dz_dl_kanoe_blueline64_label_2) },
    { dry_lagoon_ninja_resources_texture_list_4_names_fields_1(dry_lagoon_dz_dl_kanoe_deck64_label_2) },
    { dry_lagoon_ninja_resources_texture_list_4_names_fields_2(dry_lagoon_dz_dl_kanoe_tri128_label_2) },
};

NJS_TEXLIST dry_lagoon_ninja_resources_texture_list_4 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_texture_list_4.inc"
    dry_lagoon_ninja_resources_texture_list_4_fields_0(dry_lagoon_ninja_resources_texture_list_4_names)
};

Sint16 dry_lagoon_ninja_resources_chunk_model_50_polygons[350] = {
ASSET_dry_lagoon_ninja_resources_chunk_model_50_polygons
};

CnkDiffuseStream54 dry_lagoon_ninja_resources_chunk_model_50_vertices = {
ASSET_dry_lagoon_ninja_resources_chunk_model_50_vertices
};

NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_50 = {
#include "assets/stg18D/dry_lagoon_ninja_resources_chunk_model_50.inc"
    dry_lagoon_ninja_resources_chunk_model_50_fields_0((Sint32*)&dry_lagoon_ninja_resources_chunk_model_50_vertices, dry_lagoon_ninja_resources_chunk_model_50_polygons)
};

#include "assets/stg18D/lagoon_stone_prop_assets_collision.inc"

#include "common/fragment_collapse.h"

extern NJS_TEXLIST dry_lagoon_ninja_resources_texture_list_4;
extern NJS_TEXLIST dry_lagoon_ninja_resources_texture_list_3;
extern NJS_TEXLIST dry_lagoon_ninja_resources_texture_list_2;
extern NJS_TEXLIST dry_lagoon_ninja_resources_texture_list_1;

extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_50;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_49;

extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_25;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_36;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_47;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_46;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_45;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_44;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_43;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_42;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_41;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_40;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_39;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_38;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_37;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_48;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_35;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_34;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_33;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_32;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_31;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_30;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_29;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_28;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_27;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_26;

extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_3;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_12;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_23;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_22;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_21;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_20;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_19;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_15;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_16;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_17;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_18;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_2;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_7;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_9;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_10;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_11;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_24;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_14;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_13;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_8;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_6;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_5;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_4;
extern NJS_CNK_MODEL dry_lagoon_ninja_resources_chunk_model_1;

size_assert(CCL_INFO, 48);

NJS_CNK_MODEL *DLContChunkModels[2] = {
    &dry_lagoon_ninja_resources_chunk_model_50,
    &dry_lagoon_ninja_resources_chunk_model_49,
};

NJS_TEXLIST *DLContTextureLists[5] = {
#include "assets/stg18D/DLContTextureLists.inc"
    DLContTextureLists_fields_0(&dry_lagoon_ninja_resources_texture_list_4, &dry_lagoon_ninja_resources_texture_list_3, &dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_texture_list_1),
};

FragmentCollapseSpec DLContFragmentSpecs[24] = {
#include "assets/stg18D/DLContFragmentSpecs.inc"
    { DLContFragmentSpecs_fields_0(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_25) },
    { DLContFragmentSpecs_fields_1(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_36) },
    { DLContFragmentSpecs_fields_2(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_47) },
    { DLContFragmentSpecs_fields_3(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_46) },
    { DLContFragmentSpecs_fields_4(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_45) },
    { DLContFragmentSpecs_fields_5(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_44) },
    { DLContFragmentSpecs_fields_6(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_43) },
    { DLContFragmentSpecs_fields_7(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_42) },
    { DLContFragmentSpecs_fields_8(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_41) },
    { DLContFragmentSpecs_fields_9(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_40) },
    { DLContFragmentSpecs_fields_10(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_39) },
    { DLContFragmentSpecs_fields_11(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_38) },
    { DLContFragmentSpecs_fields_12(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_37) },
    { DLContFragmentSpecs_fields_13(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_48) },
    { DLContFragmentSpecs_fields_14(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_35) },
    { DLContFragmentSpecs_fields_15(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_34) },
    { DLContFragmentSpecs_fields_16(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_33) },
    { DLContFragmentSpecs_fields_17(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_32) },
    { DLContFragmentSpecs_fields_18(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_31) },
    { DLContFragmentSpecs_fields_19(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_30) },
    { DLContFragmentSpecs_fields_20(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_29) },
    { DLContFragmentSpecs_fields_21(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_28) },
    { DLContFragmentSpecs_fields_22(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_27) },
    { DLContFragmentSpecs_fields_23(&dry_lagoon_ninja_resources_texture_list_2, &dry_lagoon_ninja_resources_chunk_model_26) },
};

FragmentCollapseSpec DLContAlternateFragmentSpecs[24] = {
#include "assets/stg18D/DLContAlternateFragmentSpecs.inc"
    { DLContAlternateFragmentSpecs_fields_0(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_3) },
    { DLContAlternateFragmentSpecs_fields_1(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_12) },
    { DLContAlternateFragmentSpecs_fields_2(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_23) },
    { DLContAlternateFragmentSpecs_fields_3(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_22) },
    { DLContAlternateFragmentSpecs_fields_4(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_21) },
    { DLContAlternateFragmentSpecs_fields_5(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_20) },
    { DLContAlternateFragmentSpecs_fields_6(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_19) },
    { DLContAlternateFragmentSpecs_fields_7(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_15) },
    { DLContAlternateFragmentSpecs_fields_8(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_16) },
    { DLContAlternateFragmentSpecs_fields_9(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_17) },
    { DLContAlternateFragmentSpecs_fields_10(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_18) },
    { DLContAlternateFragmentSpecs_fields_11(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_2) },
    { DLContAlternateFragmentSpecs_fields_12(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_7) },
    { DLContAlternateFragmentSpecs_fields_13(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_9) },
    { DLContAlternateFragmentSpecs_fields_14(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_10) },
    { DLContAlternateFragmentSpecs_fields_15(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_11) },
    { DLContAlternateFragmentSpecs_fields_16(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_24) },
    { DLContAlternateFragmentSpecs_fields_17(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_14) },
    { DLContAlternateFragmentSpecs_fields_18(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_13) },
    { DLContAlternateFragmentSpecs_fields_19(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_8) },
    { DLContAlternateFragmentSpecs_fields_20(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_6) },
    { DLContAlternateFragmentSpecs_fields_21(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_5) },
    { DLContAlternateFragmentSpecs_fields_22(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_4) },
    { DLContAlternateFragmentSpecs_fields_23(&dry_lagoon_ninja_resources_texture_list_1, &dry_lagoon_ninja_resources_chunk_model_1) },
};

#define FRAGMENT_RENDER_INFO { 0, &dry_lagoon_ninja_resources_texture_list_2, 0, NULL }

FragmentCollapseRenderInfo DLContRenderInfo[25] = {
    { 1, &dry_lagoon_ninja_resources_texture_list_4, 0, NULL },
    FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO,
    FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO,
    FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO,
    FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO,
    FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO,
    FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO,
};

#undef FRAGMENT_RENDER_INFO

CCL_INFO DLContCollisionInfo = {
ASSET_DLContCollisionInfo
};

f32 DLContFragmentSpeedRange =
ASSET_DLContFragmentSpeedRange
;
f32 DLContFragmentBaseSpeed =
ASSET_DLContFragmentBaseSpeed
;
