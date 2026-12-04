char hidden_base_dz_hb_oilderrick_arm256_label[24] __attribute__((aligned(4))) = "dz_hb_oilderrick_arm256";

char hidden_base_dz_hb_oilderrick_leg64_label[23] __attribute__((aligned(4))) = "dz_hb_oilderrick_leg64";

char hidden_base_dz_hb_oilderrick_rid64_label[23] __attribute__((aligned(4))) = "dz_hb_oilderrick_rid64";

#include "assets/stg23D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
size_assert(CnkDiffuseStream12,204);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseStream40;
size_assert(CnkDiffuseStream40,652);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[54];
    Uint32 end;
} CnkDiffuseStream54;
size_assert(CnkDiffuseStream54,876);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
size_assert(CnkDiffuseStream58,940);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[7];
    Uint32 end;
} CnkDiffuseStream7;
size_assert(CnkDiffuseStream7,124);
extern char hidden_base_dz_hb_oilderrick_tank128_label_1[25];
extern char hidden_base_dz_hb_oilderrick_weight128_label_1[27];
extern char hidden_base_dz_hb_oilderrick_wire8_label_1[23];
extern NJS_TEXNAME hidden_base_chunk_models_texture_list_names[6];
extern NJS_TEXLIST hidden_base_chunk_models_texture_list;
extern Sint16 hidden_base_chunk_models_chunk_object_1_model_polygon_list[289];
extern CnkDiffuseStream40 hidden_base_chunk_models_vertex_list_1;
extern NJS_CNK_MODEL hidden_base_chunk_models_chunk_object_1_model;
extern NJS_CNK_OBJECT hidden_base_chunk_models_chunk_object_1;
extern Sint16 hidden_base_chunk_models_chunk_object_2_model_polygon_list[381];
extern CnkDiffuseStream54 hidden_base_chunk_models_vertex_list_2;
extern NJS_CNK_MODEL hidden_base_chunk_models_chunk_object_2_model;
extern NJS_CNK_OBJECT hidden_base_chunk_models_chunk_object_2;
extern Sint16 hidden_base_chunk_models_chunk_object_3_model_polygon_list[135];
extern CnkDiffuseStream12 hidden_base_chunk_models_vertex_list_3;
extern NJS_CNK_MODEL hidden_base_chunk_models_chunk_object_3_model;
extern NJS_CNK_OBJECT hidden_base_chunk_models_chunk_object_3;
extern Sint16 hidden_base_chunk_models_chunk_object_4_model_polygon_list[131];
extern CnkDiffuseStream24 hidden_base_chunk_models_vertex_list_4;
extern NJS_CNK_MODEL hidden_base_chunk_models_chunk_object_4_model;
extern NJS_CNK_OBJECT hidden_base_chunk_models_chunk_object_4;
extern Sint16 hidden_base_chunk_models_chunk_object_5_model_polygon_list[73];
extern CnkDiffuseStream7 hidden_base_chunk_models_vertex_list_5;
extern NJS_CNK_MODEL hidden_base_chunk_models_chunk_object_5_model;
extern NJS_CNK_OBJECT hidden_base_chunk_models_chunk_object_5;
extern Sint16 hidden_base_chunk_models_chunk_object_6_model_polygon_list[399];
extern CnkDiffuseStream58 hidden_base_chunk_models_vertex_list_6;
extern NJS_CNK_MODEL hidden_base_chunk_models_chunk_object_6_model;
extern NJS_CNK_OBJECT hidden_base_chunk_models_chunk_object_6;
extern NJS_MKEY_A hidden_base_chunk_models_motion_node_2_rotation_keys[98];
extern NJS_MKEY_A hidden_base_chunk_models_motion_node_3_rotation_keys[100];
extern NJS_MKEY_A hidden_base_chunk_models_motion_node_4_rotation_keys[100];
extern NJS_MDATA2 hidden_base_chunk_models_motion_tracks[6];
extern NJS_MOTION hidden_base_chunk_models_motion;
extern char hidden_base_dz_hb_oilderrick_arm256_label[24];
extern char hidden_base_dz_hb_oilderrick_leg64_label[23];
extern char hidden_base_dz_hb_oilderrick_rid64_label[23];

char hidden_base_dz_hb_oilderrick_tank128_label_1[25] __attribute__((aligned(4))) = "dz_hb_oilderrick_tank128";

char hidden_base_dz_hb_oilderrick_weight128_label_1[27] __attribute__((aligned(4))) = "dz_hb_oilderrick_weight128";

char hidden_base_dz_hb_oilderrick_wire8_label_1[23] __attribute__((aligned(4))) = "dz_hb_oilderrick_wire8";

NJS_TEXNAME hidden_base_chunk_models_texture_list_names[6] = {
#include "assets/stg23D/hidden_base_chunk_models_texture_list_names.inc"
    { hidden_base_chunk_models_texture_list_names_fields_0(hidden_base_dz_hb_oilderrick_arm256_label) },
    { hidden_base_chunk_models_texture_list_names_fields_1(hidden_base_dz_hb_oilderrick_leg64_label) },
    { hidden_base_chunk_models_texture_list_names_fields_2(hidden_base_dz_hb_oilderrick_rid64_label) },
    { hidden_base_chunk_models_texture_list_names_fields_3(hidden_base_dz_hb_oilderrick_tank128_label_1) },
    { hidden_base_chunk_models_texture_list_names_fields_4(hidden_base_dz_hb_oilderrick_weight128_label_1) },
    { hidden_base_chunk_models_texture_list_names_fields_5(hidden_base_dz_hb_oilderrick_wire8_label_1) },
};

NJS_TEXLIST hidden_base_chunk_models_texture_list = {
#include "assets/stg23D/hidden_base_chunk_models_texture_list.inc"
    hidden_base_chunk_models_texture_list_fields_0(hidden_base_chunk_models_texture_list_names)
};

Sint16 hidden_base_chunk_models_chunk_object_1_model_polygon_list[289] = {
ASSET_hidden_base_chunk_models_chunk_object_1_model_polygon_list
};

CnkDiffuseStream40 hidden_base_chunk_models_vertex_list_1 = {
ASSET_hidden_base_chunk_models_vertex_list_1
};

NJS_CNK_MODEL hidden_base_chunk_models_chunk_object_1_model = {
#include "assets/stg23D/hidden_base_chunk_models_chunk_object_1_model.inc"
    hidden_base_chunk_models_chunk_object_1_model_fields_0((Sint32*)&hidden_base_chunk_models_vertex_list_1, hidden_base_chunk_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_chunk_models_chunk_object_1 = {
#include "assets/stg23D/hidden_base_chunk_models_chunk_object_1.inc"
    hidden_base_chunk_models_chunk_object_1_fields_0(&hidden_base_chunk_models_chunk_object_1_model, NULL, NULL)
};

Sint16 hidden_base_chunk_models_chunk_object_2_model_polygon_list[381] = {
ASSET_hidden_base_chunk_models_chunk_object_2_model_polygon_list
};

CnkDiffuseStream54 hidden_base_chunk_models_vertex_list_2 = {
ASSET_hidden_base_chunk_models_vertex_list_2
};

NJS_CNK_MODEL hidden_base_chunk_models_chunk_object_2_model = {
#include "assets/stg23D/hidden_base_chunk_models_chunk_object_2_model.inc"
    hidden_base_chunk_models_chunk_object_2_model_fields_0((Sint32*)&hidden_base_chunk_models_vertex_list_2, hidden_base_chunk_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_chunk_models_chunk_object_2 = {
#include "assets/stg23D/hidden_base_chunk_models_chunk_object_2.inc"
    hidden_base_chunk_models_chunk_object_2_fields_0(&hidden_base_chunk_models_chunk_object_2_model, NULL, NULL)
};

Sint16 hidden_base_chunk_models_chunk_object_3_model_polygon_list[135] = {
ASSET_hidden_base_chunk_models_chunk_object_3_model_polygon_list
};

CnkDiffuseStream12 hidden_base_chunk_models_vertex_list_3 = {
ASSET_hidden_base_chunk_models_vertex_list_3
};

NJS_CNK_MODEL hidden_base_chunk_models_chunk_object_3_model = {
#include "assets/stg23D/hidden_base_chunk_models_chunk_object_3_model.inc"
    hidden_base_chunk_models_chunk_object_3_model_fields_0((Sint32*)&hidden_base_chunk_models_vertex_list_3, hidden_base_chunk_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_chunk_models_chunk_object_3 = {
#include "assets/stg23D/hidden_base_chunk_models_chunk_object_3.inc"
    hidden_base_chunk_models_chunk_object_3_fields_0(&hidden_base_chunk_models_chunk_object_3_model, NULL, &hidden_base_chunk_models_chunk_object_2)
};

Sint16 hidden_base_chunk_models_chunk_object_4_model_polygon_list[131] = {
ASSET_hidden_base_chunk_models_chunk_object_4_model_polygon_list
};

CnkDiffuseStream24 hidden_base_chunk_models_vertex_list_4 = {
ASSET_hidden_base_chunk_models_vertex_list_4
};

NJS_CNK_MODEL hidden_base_chunk_models_chunk_object_4_model = {
#include "assets/stg23D/hidden_base_chunk_models_chunk_object_4_model.inc"
    hidden_base_chunk_models_chunk_object_4_model_fields_0((Sint32*)&hidden_base_chunk_models_vertex_list_4, hidden_base_chunk_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_chunk_models_chunk_object_4 = {
#include "assets/stg23D/hidden_base_chunk_models_chunk_object_4.inc"
    hidden_base_chunk_models_chunk_object_4_fields_0(&hidden_base_chunk_models_chunk_object_4_model, &hidden_base_chunk_models_chunk_object_3, &hidden_base_chunk_models_chunk_object_1)
};

Sint16 hidden_base_chunk_models_chunk_object_5_model_polygon_list[73] = {
ASSET_hidden_base_chunk_models_chunk_object_5_model_polygon_list
};

CnkDiffuseStream7 hidden_base_chunk_models_vertex_list_5 = {
ASSET_hidden_base_chunk_models_vertex_list_5
};

NJS_CNK_MODEL hidden_base_chunk_models_chunk_object_5_model = {
#include "assets/stg23D/hidden_base_chunk_models_chunk_object_5_model.inc"
    hidden_base_chunk_models_chunk_object_5_model_fields_0((Sint32*)&hidden_base_chunk_models_vertex_list_5, hidden_base_chunk_models_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_chunk_models_chunk_object_5 = {
#include "assets/stg23D/hidden_base_chunk_models_chunk_object_5.inc"
    hidden_base_chunk_models_chunk_object_5_fields_0(&hidden_base_chunk_models_chunk_object_5_model, NULL, &hidden_base_chunk_models_chunk_object_4)
};

Sint16 hidden_base_chunk_models_chunk_object_6_model_polygon_list[399] = {
ASSET_hidden_base_chunk_models_chunk_object_6_model_polygon_list
};

CnkDiffuseStream58 hidden_base_chunk_models_vertex_list_6 = {
ASSET_hidden_base_chunk_models_vertex_list_6
};

NJS_CNK_MODEL hidden_base_chunk_models_chunk_object_6_model = {
#include "assets/stg23D/hidden_base_chunk_models_chunk_object_6_model.inc"
    hidden_base_chunk_models_chunk_object_6_model_fields_0((Sint32*)&hidden_base_chunk_models_vertex_list_6, hidden_base_chunk_models_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_chunk_models_chunk_object_6 = {
#include "assets/stg23D/hidden_base_chunk_models_chunk_object_6.inc"
    hidden_base_chunk_models_chunk_object_6_fields_0(&hidden_base_chunk_models_chunk_object_6_model, &hidden_base_chunk_models_chunk_object_5, NULL)
};

NJS_MKEY_A hidden_base_chunk_models_motion_node_2_rotation_keys[98] = {
ASSET_hidden_base_chunk_models_motion_node_2_rotation_keys
};

NJS_MKEY_A hidden_base_chunk_models_motion_node_3_rotation_keys[100] = {
ASSET_hidden_base_chunk_models_motion_node_3_rotation_keys
};

NJS_MKEY_A hidden_base_chunk_models_motion_node_4_rotation_keys[100] = {
ASSET_hidden_base_chunk_models_motion_node_4_rotation_keys
};

NJS_MDATA2 hidden_base_chunk_models_motion_tracks[6] = {
#include "assets/stg23D/hidden_base_chunk_models_motion_tracks.inc"
    { hidden_base_chunk_models_motion_tracks_fields_0(NULL, NULL) },
    { hidden_base_chunk_models_motion_tracks_fields_1(NULL, NULL) },
    { hidden_base_chunk_models_motion_tracks_fields_2(NULL, hidden_base_chunk_models_motion_node_2_rotation_keys) },
    { hidden_base_chunk_models_motion_tracks_fields_3(NULL, hidden_base_chunk_models_motion_node_3_rotation_keys) },
    { hidden_base_chunk_models_motion_tracks_fields_4(NULL, hidden_base_chunk_models_motion_node_4_rotation_keys) },
    { hidden_base_chunk_models_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION hidden_base_chunk_models_motion = {
#include "assets/stg23D/hidden_base_chunk_models_motion.inc"
    hidden_base_chunk_models_motion_fields_0(hidden_base_chunk_models_motion_tracks)
};

NJS_MDATA2 hidden_base_oil_texture_and_motion_bindings_motion_tracks[6] = {
#include "assets/stg23D/hidden_base_oil_texture_and_motion_bindings_motion_tracks.inc"
    { hidden_base_oil_texture_and_motion_bindings_motion_tracks_fields_0(NULL, NULL) },
    { hidden_base_oil_texture_and_motion_bindings_motion_tracks_fields_1(NULL, NULL) },
    { hidden_base_oil_texture_and_motion_bindings_motion_tracks_fields_2(NULL, NULL) },
    { hidden_base_oil_texture_and_motion_bindings_motion_tracks_fields_3(NULL, NULL) },
    { hidden_base_oil_texture_and_motion_bindings_motion_tracks_fields_4(NULL, NULL) },
    { hidden_base_oil_texture_and_motion_bindings_motion_tracks_fields_5(NULL, NULL) },
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_CNK_OBJECT hidden_base_chunk_models_chunk_object_6;
extern NJS_MDATA2 hidden_base_oil_texture_and_motion_bindings_motion_tracks[6];
extern NJS_MOTION hidden_base_chunk_models_motion;
extern NJS_TEXLIST hidden_base_chunk_models_texture_list;

NJS_MOTION hidden_base_oil_texture_and_motion_bindings_motion = {
#include "assets/stg23D/hidden_base_oil_texture_and_motion_bindings_motion.inc"
    hidden_base_oil_texture_and_motion_bindings_motion_fields_0(hidden_base_oil_texture_and_motion_bindings_motion_tracks)
};

void* OilObjects[1] = { &hidden_base_chunk_models_chunk_object_6 };

NJS_TEXLIST* OilTextures[2] = { &hidden_base_chunk_models_texture_list, NULL };

NJS_MOTION* OilMotions[1] = { &hidden_base_chunk_models_motion };

NJS_MOTION* OilShapeMotions[1] = { &hidden_base_oil_texture_and_motion_bindings_motion };

char hidden_base_dz_hb_egghasira_sita128_label[24] __attribute__((aligned(4))) = "dz_hb_egghasira_sita128";

char hidden_base_dz_hb_egghasira_ue128_label[22] __attribute__((aligned(4))) = "dz_hb_egghasira_ue128";

#include "assets/stg23D/pillarcollision.inc"

/* Keep the Stage23 bindings for the shared provider. */
#define short_pyramid_2p_oil_motion_dz_hb_egghasira_sita128_name hidden_base_dz_hb_egghasira_sita128_label
#define short_pyramid_2p_oil_motion_dz_hb_egghasira_ue128_name hidden_base_dz_hb_egghasira_ue128_label
#include "src/STAGE/shared/assets/scene/texture_banks/pillar_model_and_textures.inc"

#include <samt/sonic/c_colli/ccl_info.h>

NJS_TEXLIST *hidden_base_pillar_model_and_textures_texture_lists[2] = {
#include "assets/stg23D/hidden_base_pillar_model_and_textures_texture_lists.inc"
    hidden_base_pillar_model_and_textures_texture_lists_fields_0(&PillarTextures),
};

CCL_INFO PillarCollision = {
ASSET_PillarCollision
};
