#include "assets/stg04D/green_chunk_models_primary_vertex_streams.inc"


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

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[42];
    Uint32 end;
} CnkDiffuseStream42;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[45];
    Uint32 end;
} CnkDiffuseStream45;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream48[(sizeof(CnkDiffuseStream48) == 780) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream42[(sizeof(CnkDiffuseStream42) == 684) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream45[(sizeof(CnkDiffuseStream45) == 732) ? 1 : -1];
extern char white_jungle_jungle128_11_label_2[13];
extern char white_jungle_jungle128_13_label_4[13];
extern char white_jungle_miu64_green006_label_4[15];
extern char white_jungle_miu64_green008_label_5[15];
extern NJS_TEXNAME white_jungle_green_chunk_models_primary_texture_list_names[4];
extern NJS_TEXLIST white_jungle_green_chunk_models_primary_texture_list;
extern Sint16 white_jungle_green_chunk_models_primary_chunk_object_1_model_polygons[256];
extern CnkDiffuseStream48 white_jungle_green_chunk_models_primary_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL white_jungle_green_chunk_models_primary_chunk_object_1_model;
extern NJS_CNK_OBJECT white_jungle_green_chunk_models_primary_chunk_object_1;
extern Sint16 white_jungle_green_chunk_models_primary_chunk_object_2_model_polygons[246];
extern CnkDiffuseStream42 white_jungle_green_chunk_models_primary_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL white_jungle_green_chunk_models_primary_chunk_object_2_model;
extern NJS_CNK_OBJECT white_jungle_green_chunk_models_primary_chunk_object_2;
extern Sint16 white_jungle_green_chunk_models_primary_chunk_object_3_model_polygons[402];
extern CnkDiffuseStream45 white_jungle_green_chunk_models_primary_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL white_jungle_green_chunk_models_primary_chunk_object_3_model;
extern NJS_CNK_OBJECT white_jungle_green_chunk_models_primary_chunk_object_3;

char white_jungle_jungle128_13_label_4[13] __attribute__((aligned(4))) = "jungle128_13";

char white_jungle_miu64_green006_label_4[15] __attribute__((aligned(4))) = "miu64_green006";

char white_jungle_miu64_green008_label_5[15] __attribute__((aligned(4))) = "miu64_green008";

NJS_TEXNAME white_jungle_green_chunk_models_primary_texture_list_names[4] = {
#include "assets/stg04D/white_jungle_green_chunk_models_primary_texture_list_names.inc"
    { white_jungle_green_chunk_models_primary_texture_list_names_fields_0(white_jungle_jungle128_11_label_2) },
    { white_jungle_green_chunk_models_primary_texture_list_names_fields_1(white_jungle_jungle128_13_label_4) },
    { white_jungle_green_chunk_models_primary_texture_list_names_fields_2(white_jungle_miu64_green006_label_4) },
    { white_jungle_green_chunk_models_primary_texture_list_names_fields_3(white_jungle_miu64_green008_label_5) },
};

NJS_TEXLIST white_jungle_green_chunk_models_primary_texture_list = {
#include "assets/stg04D/white_jungle_green_chunk_models_primary_texture_list.inc"
    white_jungle_green_chunk_models_primary_texture_list_fields_0(white_jungle_green_chunk_models_primary_texture_list_names)
};

Sint16 white_jungle_green_chunk_models_primary_chunk_object_1_model_polygons[256] = {
ASSET_white_jungle_green_chunk_models_primary_chunk_object_1_model_polygons
};

CnkDiffuseStream48 white_jungle_green_chunk_models_primary_chunk_object_1_model_vertices = {
ASSET_white_jungle_green_chunk_models_primary_chunk_object_1_model_vertices
};

NJS_CNK_MODEL white_jungle_green_chunk_models_primary_chunk_object_1_model = {
#include "assets/stg04D/white/jungle_green_chunk_models_primary_chunk_object_1_model.inc"
    jungle_green_chunk_models_primary_chunk_object_1_model_fields_0((Sint32*)&white_jungle_green_chunk_models_primary_chunk_object_1_model_vertices, white_jungle_green_chunk_models_primary_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT white_jungle_green_chunk_models_primary_chunk_object_1 = {
#include "assets/stg04D/white_jungle_green_chunk_models_primary_chunk_object_1.inc"
    white_jungle_green_chunk_models_primary_chunk_object_1_fields_0(&white_jungle_green_chunk_models_primary_chunk_object_1_model, NULL, NULL)
};

Sint16 white_jungle_green_chunk_models_primary_chunk_object_2_model_polygons[246] = {
ASSET_white_jungle_green_chunk_models_primary_chunk_object_2_model_polygons
};

CnkDiffuseStream42 white_jungle_green_chunk_models_primary_chunk_object_2_model_vertices = {
ASSET_white_jungle_green_chunk_models_primary_chunk_object_2_model_vertices
};

NJS_CNK_MODEL white_jungle_green_chunk_models_primary_chunk_object_2_model = {
#include "assets/stg04D/white/jungle_green_chunk_models_primary_chunk_object_2_model.inc"
    jungle_green_chunk_models_primary_chunk_object_2_model_fields_0((Sint32*)&white_jungle_green_chunk_models_primary_chunk_object_2_model_vertices, white_jungle_green_chunk_models_primary_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT white_jungle_green_chunk_models_primary_chunk_object_2 = {
#include "assets/stg04D/white_jungle_green_chunk_models_primary_chunk_object_2.inc"
    white_jungle_green_chunk_models_primary_chunk_object_2_fields_0(&white_jungle_green_chunk_models_primary_chunk_object_2_model, &white_jungle_green_chunk_models_primary_chunk_object_1, NULL)
};

Sint16 white_jungle_green_chunk_models_primary_chunk_object_3_model_polygons[402] = {
ASSET_white_jungle_green_chunk_models_primary_chunk_object_3_model_polygons
};

CnkDiffuseStream45 white_jungle_green_chunk_models_primary_chunk_object_3_model_vertices = {
ASSET_white_jungle_green_chunk_models_primary_chunk_object_3_model_vertices
};

NJS_CNK_MODEL white_jungle_green_chunk_models_primary_chunk_object_3_model = {
#include "assets/stg04D/white/jungle_green_chunk_models_primary_chunk_object_3_model.inc"
    jungle_green_chunk_models_primary_chunk_object_3_model_fields_0((Sint32*)&white_jungle_green_chunk_models_primary_chunk_object_3_model_vertices, white_jungle_green_chunk_models_primary_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT white_jungle_green_chunk_models_primary_chunk_object_3 = {
#include "assets/stg04D/white_jungle_green_chunk_models_primary_chunk_object_3.inc"
    white_jungle_green_chunk_models_primary_chunk_object_3_fields_0(&white_jungle_green_chunk_models_primary_chunk_object_3_model, &white_jungle_green_chunk_models_primary_chunk_object_2, NULL)
};

NJS_POINT3 white_jungle_green_chunk_models_primary_points = {
ASSET_white_jungle_green_chunk_models_primary_points
};

CCL_INFO white_jungle_green_chunk_models_primary_collision_shapes = {
ASSET_white_jungle_green_chunk_models_primary_collision_shapes
};

#include "assets/stg04D/green_chunk_models_primary.inc"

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

extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_1[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_2[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_3[10];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_4[14];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_5[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_6[2];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_7[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_8[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_9[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_10[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_11[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_12[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_13[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_14[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_15[2];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_16[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_17[10];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_18[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_19[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_20[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_21[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_22[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_23[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_24[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_25[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_26[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_27[16];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_28[16];
extern NJS_MDATA2 white_jungle_transform_motions_four_motion_1_tracks[62];
extern NJS_MOTION white_jungle_transform_motions_four_motion_1;
extern NJS_MKEY_F white_jungle_transform_motions_pair_float_keys[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_29[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_30[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_31[7];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_32[7];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_33[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_34[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_35[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_36[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_37[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_38[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_39[7];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_40[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_41[4];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_42[4];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_43[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_44[7];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_45[7];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_46[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_47[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_48[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_49[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_50[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_51[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_52[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_53[8];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_54[2];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_55[2];
extern NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_56[8];
extern NJS_MDATA2 white_jungle_transform_motions_four_motion_2_tracks[62];
extern NJS_MOTION white_jungle_transform_motions_four_motion_2;

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_1[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_1
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_2[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_2
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_3[10] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_3
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_4[14] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_4
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_5[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_5
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_6[2] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_6
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_7[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_7
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_8[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_8
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_9[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_9
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_10[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_10
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_11[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_11
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_12[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_12
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_13[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_13
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_14[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_14
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_15[2] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_15
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_16[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_16
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_17[10] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_17
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_18[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_18
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_19[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_19
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_20[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_20
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_21[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_21
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_22[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_22
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_23[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_23
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_24[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_24
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_25[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_25
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_26[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_26
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_27[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_27
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_28[16] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_28
};

NJS_MDATA2 white_jungle_transform_motions_four_motion_1_tracks[62] = {
#include "assets/stg04D/white_jungle_transform_motions_four_motion_1_tracks.inc"
    { white_jungle_transform_motions_four_motion_1_tracks_fields_0(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_1(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_2(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_3(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_4(NULL, white_jungle_transform_motions_pair_angle_keys_1) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_5(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_6(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_7(NULL, white_jungle_transform_motions_pair_angle_keys_2) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_8(NULL, white_jungle_transform_motions_pair_angle_keys_3) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_9(NULL, white_jungle_transform_motions_pair_angle_keys_4) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_10(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_11(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_12(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_13(NULL, white_jungle_transform_motions_pair_angle_keys_5) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_14(NULL, white_jungle_transform_motions_pair_angle_keys_6) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_15(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_16(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_17(NULL, white_jungle_transform_motions_pair_angle_keys_7) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_18(NULL, white_jungle_transform_motions_pair_angle_keys_8) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_19(NULL, white_jungle_transform_motions_pair_angle_keys_9) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_20(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_21(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_22(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_23(NULL, white_jungle_transform_motions_pair_angle_keys_10) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_24(NULL, white_jungle_transform_motions_pair_angle_keys_11) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_25(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_26(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_27(NULL, white_jungle_transform_motions_pair_angle_keys_12) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_28(NULL, white_jungle_transform_motions_pair_angle_keys_13) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_29(NULL, white_jungle_transform_motions_pair_angle_keys_14) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_30(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_31(NULL, white_jungle_transform_motions_pair_angle_keys_15) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_32(NULL, white_jungle_transform_motions_pair_angle_keys_16) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_33(NULL, white_jungle_transform_motions_pair_angle_keys_17) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_34(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_35(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_36(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_37(NULL, white_jungle_transform_motions_pair_angle_keys_18) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_38(NULL, white_jungle_transform_motions_pair_angle_keys_19) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_39(NULL, white_jungle_transform_motions_pair_angle_keys_20) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_40(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_41(NULL, white_jungle_transform_motions_pair_angle_keys_21) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_42(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_43(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_44(NULL, white_jungle_transform_motions_pair_angle_keys_22) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_45(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_46(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_47(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_48(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_49(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_50(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_51(NULL, white_jungle_transform_motions_pair_angle_keys_23) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_52(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_53(NULL, white_jungle_transform_motions_pair_angle_keys_24) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_54(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_55(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_56(NULL, white_jungle_transform_motions_pair_angle_keys_25) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_57(NULL, white_jungle_transform_motions_pair_angle_keys_26) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_58(NULL, white_jungle_transform_motions_pair_angle_keys_27) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_59(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_60(NULL, white_jungle_transform_motions_pair_angle_keys_28) },
    { white_jungle_transform_motions_four_motion_1_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION white_jungle_transform_motions_four_motion_1 = {
#include "assets/stg04D/white_jungle_transform_motions_four_motion_1.inc"
    white_jungle_transform_motions_four_motion_1_fields_0(white_jungle_transform_motions_four_motion_1_tracks)
};

NJS_MKEY_F white_jungle_transform_motions_pair_float_keys[8] = {
ASSET_white_jungle_transform_motions_pair_float_keys
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_29[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_29
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_30[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_30
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_31[7] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_31
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_32[7] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_32
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_33[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_33
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_34[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_34
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_35[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_35
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_36[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_36
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_37[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_37
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_38[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_38
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_39[7] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_39
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_40[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_40
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_41[4] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_41
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_42[4] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_42
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_43[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_43
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_44[7] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_44
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_45[7] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_45
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_46[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_46
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_47[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_47
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_48[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_48
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_49[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_49
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_50[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_50
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_51[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_51
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_52[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_52
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_53[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_53
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_54[2] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_54
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_55[2] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_55
};

NJS_MKEY_A white_jungle_transform_motions_pair_angle_keys_56[8] = {
ASSET_white_jungle_transform_motions_pair_angle_keys_56
};

NJS_MDATA2 white_jungle_transform_motions_four_motion_2_tracks[62] = {
#include "assets/stg04D/white_jungle_transform_motions_four_motion_2_tracks.inc"
    { white_jungle_transform_motions_four_motion_2_tracks_fields_0(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_1(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_2(white_jungle_transform_motions_pair_float_keys, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_3(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_4(NULL, white_jungle_transform_motions_pair_angle_keys_29) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_5(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_6(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_7(NULL, white_jungle_transform_motions_pair_angle_keys_30) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_8(NULL, white_jungle_transform_motions_pair_angle_keys_31) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_9(NULL, white_jungle_transform_motions_pair_angle_keys_32) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_10(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_11(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_12(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_13(NULL, white_jungle_transform_motions_pair_angle_keys_33) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_14(NULL, white_jungle_transform_motions_pair_angle_keys_34) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_15(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_16(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_17(NULL, white_jungle_transform_motions_pair_angle_keys_35) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_18(NULL, white_jungle_transform_motions_pair_angle_keys_36) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_19(NULL, white_jungle_transform_motions_pair_angle_keys_37) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_20(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_21(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_22(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_23(NULL, white_jungle_transform_motions_pair_angle_keys_38) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_24(NULL, white_jungle_transform_motions_pair_angle_keys_39) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_25(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_26(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_27(NULL, white_jungle_transform_motions_pair_angle_keys_40) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_28(NULL, white_jungle_transform_motions_pair_angle_keys_41) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_29(NULL, white_jungle_transform_motions_pair_angle_keys_42) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_30(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_31(NULL, white_jungle_transform_motions_pair_angle_keys_43) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_32(NULL, white_jungle_transform_motions_pair_angle_keys_44) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_33(NULL, white_jungle_transform_motions_pair_angle_keys_45) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_34(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_35(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_36(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_37(NULL, white_jungle_transform_motions_pair_angle_keys_46) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_38(NULL, white_jungle_transform_motions_pair_angle_keys_47) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_39(NULL, white_jungle_transform_motions_pair_angle_keys_48) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_40(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_41(NULL, white_jungle_transform_motions_pair_angle_keys_49) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_42(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_43(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_44(NULL, white_jungle_transform_motions_pair_angle_keys_50) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_45(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_46(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_47(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_48(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_49(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_50(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_51(NULL, white_jungle_transform_motions_pair_angle_keys_51) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_52(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_53(NULL, white_jungle_transform_motions_pair_angle_keys_52) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_54(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_55(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_56(NULL, white_jungle_transform_motions_pair_angle_keys_53) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_57(NULL, white_jungle_transform_motions_pair_angle_keys_54) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_58(NULL, white_jungle_transform_motions_pair_angle_keys_55) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_59(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_60(NULL, white_jungle_transform_motions_pair_angle_keys_56) },
    { white_jungle_transform_motions_four_motion_2_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION white_jungle_transform_motions_four_motion_2 = {
#include "assets/stg04D/white_jungle_transform_motions_four_motion_2.inc"
    white_jungle_transform_motions_four_motion_2_fields_0(white_jungle_transform_motions_four_motion_2_tracks)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_MKEY_F white_jungle_transform_motions_four_float_keys[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_1[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_2[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_3[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_4[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_5[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_6[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_7[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_8[3];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_9[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_10[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_11[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_12[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_13[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_14[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_15[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_16[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_17[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_18[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_19[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_20[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_21[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_22[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_23[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_24[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_25[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_26[4];
extern NJS_MDATA2 white_jungle_transform_motions_four_motion_3_tracks[62];
extern NJS_MOTION white_jungle_transform_motions_four_motion_3;
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_27[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_28[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_29[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_30[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_31[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_32[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_33[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_34[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_35[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_36[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_37[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_38[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_39[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_40[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_41[12];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_42[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_43[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_44[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_45[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_46[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_47[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_48[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_49[17];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_50[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_51[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_52[17];
extern NJS_MDATA2 white_jungle_transform_motions_four_motion_4_tracks[62];
extern NJS_MOTION white_jungle_transform_motions_four_motion_4;
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_53[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_54[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_55[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_56[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_57[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_58[11];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_59[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_60[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_61[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_62[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_63[15];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_64[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_65[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_66[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_67[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_68[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_69[13];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_70[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_71[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_72[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_73[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_74[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_75[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_76[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_77[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_78[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_79[4];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_80[16];
extern NJS_MDATA2 white_jungle_transform_motions_four_motion_5_tracks[62];
extern NJS_MOTION white_jungle_transform_motions_four_motion_5;
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_81[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_82[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_83[14];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_84[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_85[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_86[14];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_87[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_88[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_89[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_90[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_91[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_92[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_93[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_94[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_95[13];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_96[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_97[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_98[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_99[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_100[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_101[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_102[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_103[16];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_104[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_105[2];
extern NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_106[16];
extern NJS_MDATA2 white_jungle_transform_motions_four_motion_6_tracks[62];
extern NJS_MOTION white_jungle_transform_motions_four_motion_6;

NJS_MKEY_F white_jungle_transform_motions_four_float_keys[2] = {
ASSET_white_jungle_transform_motions_four_float_keys
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_1[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_1
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_2[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_2
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_3[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_3
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_4[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_4
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_5[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_5
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_6[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_6
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_7[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_7
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_8[3] = {
ASSET_white_jungle_transform_motions_four_angle_keys_8
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_9[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_9
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_10[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_10
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_11[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_11
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_12[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_12
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_13[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_13
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_14[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_14
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_15[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_15
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_16[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_16
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_17[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_17
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_18[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_18
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_19[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_19
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_20[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_20
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_21[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_21
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_22[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_22
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_23[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_23
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_24[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_24
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_25[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_25
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_26[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_26
};

NJS_MDATA2 white_jungle_transform_motions_four_motion_3_tracks[62] = {
#include "assets/stg04D/white_jungle_transform_motions_four_motion_3_tracks.inc"
    { white_jungle_transform_motions_four_motion_3_tracks_fields_0(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_1(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_2(white_jungle_transform_motions_four_float_keys, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_3(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_4(NULL, white_jungle_transform_motions_four_angle_keys_1) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_5(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_6(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_7(NULL, white_jungle_transform_motions_four_angle_keys_2) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_8(NULL, white_jungle_transform_motions_four_angle_keys_3) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_9(NULL, white_jungle_transform_motions_four_angle_keys_4) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_10(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_11(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_12(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_13(NULL, white_jungle_transform_motions_four_angle_keys_5) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_14(NULL, white_jungle_transform_motions_four_angle_keys_6) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_15(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_16(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_17(NULL, white_jungle_transform_motions_four_angle_keys_7) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_18(NULL, white_jungle_transform_motions_four_angle_keys_8) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_19(NULL, white_jungle_transform_motions_four_angle_keys_9) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_20(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_21(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_22(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_23(NULL, white_jungle_transform_motions_four_angle_keys_10) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_24(NULL, white_jungle_transform_motions_four_angle_keys_11) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_25(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_26(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_27(NULL, white_jungle_transform_motions_four_angle_keys_12) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_28(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_29(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_30(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_31(NULL, white_jungle_transform_motions_four_angle_keys_13) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_32(NULL, white_jungle_transform_motions_four_angle_keys_14) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_33(NULL, white_jungle_transform_motions_four_angle_keys_15) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_34(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_35(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_36(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_37(NULL, white_jungle_transform_motions_four_angle_keys_16) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_38(NULL, white_jungle_transform_motions_four_angle_keys_17) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_39(NULL, white_jungle_transform_motions_four_angle_keys_18) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_40(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_41(NULL, white_jungle_transform_motions_four_angle_keys_19) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_42(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_43(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_44(NULL, white_jungle_transform_motions_four_angle_keys_20) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_45(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_46(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_47(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_48(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_49(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_50(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_51(NULL, white_jungle_transform_motions_four_angle_keys_21) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_52(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_53(NULL, white_jungle_transform_motions_four_angle_keys_22) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_54(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_55(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_56(NULL, white_jungle_transform_motions_four_angle_keys_23) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_57(NULL, white_jungle_transform_motions_four_angle_keys_24) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_58(NULL, white_jungle_transform_motions_four_angle_keys_25) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_59(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_60(NULL, white_jungle_transform_motions_four_angle_keys_26) },
    { white_jungle_transform_motions_four_motion_3_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION white_jungle_transform_motions_four_motion_3 = {
#include "assets/stg04D/white_jungle_transform_motions_four_motion_3.inc"
    white_jungle_transform_motions_four_motion_3_fields_0(white_jungle_transform_motions_four_motion_3_tracks)
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_27[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_27
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_28[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_28
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_29[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_29
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_30[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_30
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_31[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_31
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_32[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_32
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_33[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_33
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_34[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_34
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_35[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_35
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_36[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_36
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_37[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_37
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_38[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_38
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_39[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_39
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_40[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_40
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_41[12] = {
ASSET_white_jungle_transform_motions_four_angle_keys_41
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_42[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_42
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_43[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_43
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_44[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_44
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_45[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_45
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_46[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_46
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_47[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_47
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_48[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_48
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_49[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_49
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_50[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_50
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_51[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_51
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_52[17] = {
ASSET_white_jungle_transform_motions_four_angle_keys_52
};

NJS_MDATA2 white_jungle_transform_motions_four_motion_4_tracks[62] = {
#include "assets/stg04D/white_jungle_transform_motions_four_motion_4_tracks.inc"
    { white_jungle_transform_motions_four_motion_4_tracks_fields_0(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_1(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_2(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_3(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_4(NULL, white_jungle_transform_motions_four_angle_keys_27) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_5(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_6(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_7(NULL, white_jungle_transform_motions_four_angle_keys_28) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_8(NULL, white_jungle_transform_motions_four_angle_keys_29) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_9(NULL, white_jungle_transform_motions_four_angle_keys_30) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_10(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_11(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_12(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_13(NULL, white_jungle_transform_motions_four_angle_keys_31) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_14(NULL, white_jungle_transform_motions_four_angle_keys_32) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_15(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_16(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_17(NULL, white_jungle_transform_motions_four_angle_keys_33) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_18(NULL, white_jungle_transform_motions_four_angle_keys_34) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_19(NULL, white_jungle_transform_motions_four_angle_keys_35) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_20(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_21(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_22(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_23(NULL, white_jungle_transform_motions_four_angle_keys_36) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_24(NULL, white_jungle_transform_motions_four_angle_keys_37) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_25(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_26(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_27(NULL, white_jungle_transform_motions_four_angle_keys_38) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_28(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_29(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_30(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_31(NULL, white_jungle_transform_motions_four_angle_keys_39) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_32(NULL, white_jungle_transform_motions_four_angle_keys_40) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_33(NULL, white_jungle_transform_motions_four_angle_keys_41) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_34(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_35(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_36(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_37(NULL, white_jungle_transform_motions_four_angle_keys_42) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_38(NULL, white_jungle_transform_motions_four_angle_keys_43) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_39(NULL, white_jungle_transform_motions_four_angle_keys_44) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_40(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_41(NULL, white_jungle_transform_motions_four_angle_keys_45) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_42(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_43(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_44(NULL, white_jungle_transform_motions_four_angle_keys_46) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_45(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_46(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_47(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_48(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_49(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_50(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_51(NULL, white_jungle_transform_motions_four_angle_keys_47) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_52(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_53(NULL, white_jungle_transform_motions_four_angle_keys_48) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_54(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_55(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_56(NULL, white_jungle_transform_motions_four_angle_keys_49) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_57(NULL, white_jungle_transform_motions_four_angle_keys_50) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_58(NULL, white_jungle_transform_motions_four_angle_keys_51) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_59(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_60(NULL, white_jungle_transform_motions_four_angle_keys_52) },
    { white_jungle_transform_motions_four_motion_4_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION white_jungle_transform_motions_four_motion_4 = {
#include "assets/stg04D/white_jungle_transform_motions_four_motion_4.inc"
    white_jungle_transform_motions_four_motion_4_fields_0(white_jungle_transform_motions_four_motion_4_tracks)
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_53[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_53
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_54[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_54
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_55[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_55
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_56[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_56
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_57[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_57
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_58[11] = {
ASSET_white_jungle_transform_motions_four_angle_keys_58
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_59[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_59
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_60[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_60
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_61[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_61
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_62[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_62
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_63[15] = {
ASSET_white_jungle_transform_motions_four_angle_keys_63
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_64[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_64
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_65[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_65
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_66[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_66
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_67[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_67
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_68[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_68
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_69[13] = {
ASSET_white_jungle_transform_motions_four_angle_keys_69
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_70[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_70
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_71[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_71
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_72[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_72
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_73[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_73
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_74[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_74
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_75[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_75
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_76[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_76
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_77[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_77
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_78[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_78
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_79[4] = {
ASSET_white_jungle_transform_motions_four_angle_keys_79
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_80[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_80
};

NJS_MDATA2 white_jungle_transform_motions_four_motion_5_tracks[62] = {
#include "assets/stg04D/white_jungle_transform_motions_four_motion_5_tracks.inc"
    { white_jungle_transform_motions_four_motion_5_tracks_fields_0(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_1(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_2(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_3(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_4(NULL, white_jungle_transform_motions_four_angle_keys_53) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_5(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_6(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_7(NULL, white_jungle_transform_motions_four_angle_keys_54) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_8(NULL, white_jungle_transform_motions_four_angle_keys_55) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_9(NULL, white_jungle_transform_motions_four_angle_keys_56) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_10(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_11(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_12(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_13(NULL, white_jungle_transform_motions_four_angle_keys_57) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_14(NULL, white_jungle_transform_motions_four_angle_keys_58) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_15(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_16(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_17(NULL, white_jungle_transform_motions_four_angle_keys_59) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_18(NULL, white_jungle_transform_motions_four_angle_keys_60) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_19(NULL, white_jungle_transform_motions_four_angle_keys_61) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_20(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_21(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_22(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_23(NULL, white_jungle_transform_motions_four_angle_keys_62) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_24(NULL, white_jungle_transform_motions_four_angle_keys_63) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_25(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_26(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_27(NULL, white_jungle_transform_motions_four_angle_keys_64) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_28(NULL, white_jungle_transform_motions_four_angle_keys_65) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_29(NULL, white_jungle_transform_motions_four_angle_keys_66) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_30(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_31(NULL, white_jungle_transform_motions_four_angle_keys_67) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_32(NULL, white_jungle_transform_motions_four_angle_keys_68) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_33(NULL, white_jungle_transform_motions_four_angle_keys_69) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_34(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_35(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_36(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_37(NULL, white_jungle_transform_motions_four_angle_keys_70) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_38(NULL, white_jungle_transform_motions_four_angle_keys_71) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_39(NULL, white_jungle_transform_motions_four_angle_keys_72) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_40(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_41(NULL, white_jungle_transform_motions_four_angle_keys_73) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_42(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_43(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_44(NULL, white_jungle_transform_motions_four_angle_keys_74) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_45(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_46(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_47(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_48(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_49(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_50(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_51(NULL, white_jungle_transform_motions_four_angle_keys_75) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_52(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_53(NULL, white_jungle_transform_motions_four_angle_keys_76) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_54(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_55(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_56(NULL, white_jungle_transform_motions_four_angle_keys_77) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_57(NULL, white_jungle_transform_motions_four_angle_keys_78) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_58(NULL, white_jungle_transform_motions_four_angle_keys_79) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_59(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_60(NULL, white_jungle_transform_motions_four_angle_keys_80) },
    { white_jungle_transform_motions_four_motion_5_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION white_jungle_transform_motions_four_motion_5 = {
#include "assets/stg04D/white_jungle_transform_motions_four_motion_5.inc"
    white_jungle_transform_motions_four_motion_5_fields_0(white_jungle_transform_motions_four_motion_5_tracks)
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_81[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_81
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_82[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_82
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_83[14] = {
ASSET_white_jungle_transform_motions_four_angle_keys_83
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_84[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_84
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_85[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_85
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_86[14] = {
ASSET_white_jungle_transform_motions_four_angle_keys_86
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_87[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_87
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_88[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_88
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_89[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_89
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_90[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_90
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_91[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_91
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_92[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_92
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_93[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_93
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_94[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_94
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_95[13] = {
ASSET_white_jungle_transform_motions_four_angle_keys_95
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_96[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_96
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_97[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_97
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_98[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_98
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_99[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_99
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_100[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_100
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_101[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_101
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_102[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_102
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_103[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_103
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_104[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_104
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_105[2] = {
ASSET_white_jungle_transform_motions_four_angle_keys_105
};

NJS_MKEY_A white_jungle_transform_motions_four_angle_keys_106[16] = {
ASSET_white_jungle_transform_motions_four_angle_keys_106
};

NJS_MDATA2 white_jungle_transform_motions_four_motion_6_tracks[62] = {
#include "assets/stg04D/white_jungle_transform_motions_four_motion_6_tracks.inc"
    { white_jungle_transform_motions_four_motion_6_tracks_fields_0(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_1(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_2(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_3(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_4(NULL, white_jungle_transform_motions_four_angle_keys_81) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_5(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_6(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_7(NULL, white_jungle_transform_motions_four_angle_keys_82) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_8(NULL, white_jungle_transform_motions_four_angle_keys_83) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_9(NULL, white_jungle_transform_motions_four_angle_keys_84) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_10(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_11(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_12(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_13(NULL, white_jungle_transform_motions_four_angle_keys_85) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_14(NULL, white_jungle_transform_motions_four_angle_keys_86) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_15(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_16(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_17(NULL, white_jungle_transform_motions_four_angle_keys_87) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_18(NULL, white_jungle_transform_motions_four_angle_keys_88) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_19(NULL, white_jungle_transform_motions_four_angle_keys_89) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_20(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_21(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_22(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_23(NULL, white_jungle_transform_motions_four_angle_keys_90) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_24(NULL, white_jungle_transform_motions_four_angle_keys_91) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_25(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_26(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_27(NULL, white_jungle_transform_motions_four_angle_keys_92) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_28(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_29(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_30(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_31(NULL, white_jungle_transform_motions_four_angle_keys_93) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_32(NULL, white_jungle_transform_motions_four_angle_keys_94) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_33(NULL, white_jungle_transform_motions_four_angle_keys_95) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_34(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_35(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_36(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_37(NULL, white_jungle_transform_motions_four_angle_keys_96) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_38(NULL, white_jungle_transform_motions_four_angle_keys_97) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_39(NULL, white_jungle_transform_motions_four_angle_keys_98) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_40(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_41(NULL, white_jungle_transform_motions_four_angle_keys_99) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_42(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_43(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_44(NULL, white_jungle_transform_motions_four_angle_keys_100) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_45(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_46(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_47(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_48(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_49(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_50(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_51(NULL, white_jungle_transform_motions_four_angle_keys_101) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_52(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_53(NULL, white_jungle_transform_motions_four_angle_keys_102) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_54(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_55(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_56(NULL, white_jungle_transform_motions_four_angle_keys_103) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_57(NULL, white_jungle_transform_motions_four_angle_keys_104) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_58(NULL, white_jungle_transform_motions_four_angle_keys_105) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_59(NULL, NULL) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_60(NULL, white_jungle_transform_motions_four_angle_keys_106) },
    { white_jungle_transform_motions_four_motion_6_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION white_jungle_transform_motions_four_motion_6 = {
#include "assets/stg04D/white_jungle_transform_motions_four_motion_6.inc"
    white_jungle_transform_motions_four_motion_6_fields_0(white_jungle_transform_motions_four_motion_6_tracks)
};

#include <samt/sonic/player_resource_records.h>

playermot white_jungle_player_motion_shutdown_table[] = {
#include "assets/stg04D/white_jungle_player_motion_shutdown_table.inc"
    { white_jungle_player_motion_shutdown_table_fields_0(&white_jungle_transform_motions_four_motion_2) },
    { white_jungle_player_motion_shutdown_table_fields_1(&white_jungle_transform_motions_four_motion_3) },
    { white_jungle_player_motion_shutdown_table_fields_2(&white_jungle_transform_motions_four_motion_4) },
    { white_jungle_player_motion_shutdown_table_fields_3(&white_jungle_transform_motions_four_motion_5) },
    { white_jungle_player_motion_shutdown_table_fields_4(&white_jungle_transform_motions_four_motion_6) },
    { white_jungle_player_motion_shutdown_table_fields_5(&white_jungle_transform_motions_four_motion_1) },
    { white_jungle_player_motion_shutdown_table_fields_6(NULL) },
};

char white_jungle_bombfire_text_1[] __attribute__((aligned(4))) = "bombfire";
char white_jungle_itemp_10ring_label_1[] __attribute__((aligned(4))) = "itemp_10ring";
char white_jungle_itemp_1up_label[] __attribute__((aligned(4))) = "itemp_1up";
