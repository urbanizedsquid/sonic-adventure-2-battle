#include "assets/ChaoStgRace/al_race_toy_models.inc"

/* Models and textures selected by the race toy task. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>

typedef char ChunkModelIs24[sizeof(NJS_CNK_MODEL)==24?1:-1];
typedef char ChunkObjectIs56[sizeof(NJS_CNK_OBJECT)==56?1:-1];
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse_argb;
} ChunkVertexColor;
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} ChunkVertexNormal;
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Uint32 ninja_flags;
} ChunkVertexNormalFlags;

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[151];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips6;
    Uint16 end;
} ChunkStream_lbl_76_data_E098;
typedef char StreamSize_lbl_76_data_E098[sizeof(ChunkStream_lbl_76_data_E098)==428?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[28];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_E244;
typedef char StreamSize_lbl_76_data_E244[sizeof(ChunkStream_lbl_76_data_E244)==684?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[127];
    } strips6;
    Uint16 end;
} ChunkStream_lbl_76_data_E540;
typedef char StreamSize_lbl_76_data_E540[sizeof(ChunkStream_lbl_76_data_E540)==380?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[24];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_E6BC;
typedef char StreamSize_lbl_76_data_E6BC[sizeof(ChunkStream_lbl_76_data_E6BC)==588?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[231];
    } strips6;
    Uint16 end;
} ChunkStream_lbl_76_data_E958;
typedef char StreamSize_lbl_76_data_E958[sizeof(ChunkStream_lbl_76_data_E958)==588?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[32];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_EBA4;
typedef char StreamSize_lbl_76_data_EBA4[sizeof(ChunkStream_lbl_76_data_EBA4)==780?1:-1];

ChunkStream_lbl_76_data_E098 al_race_al_race_toy_models_model_01_polygons = {
ASSET_al_race_al_race_toy_models_model_01_polygons
};

ChunkStream_lbl_76_data_E244 al_race_al_race_toy_models_model_01_vertices = {
ASSET_al_race_al_race_toy_models_model_01_vertices
};

NJS_CNK_MODEL al_race_al_race_toy_models_model_01 = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_model_01.inc"
    al_race_al_race_toy_models_model_01_fields_0((Sint32*)&al_race_al_race_toy_models_model_01_vertices, (Sint16*)&al_race_al_race_toy_models_model_01_polygons)
};

NJS_CNK_OBJECT chaostgrace_al_race_toy_models_object_01 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_toy_models_object_01.inc"
    chaostgrace_al_race_toy_models_object_01_fields_0(&al_race_al_race_toy_models_model_01, 0, 0)
};

ChunkStream_lbl_76_data_E540 al_race_al_race_toy_models_model_02_polygons = {
ASSET_al_race_al_race_toy_models_model_02_polygons
};

ChunkStream_lbl_76_data_E6BC al_race_al_race_toy_models_model_02_vertices = {
ASSET_al_race_al_race_toy_models_model_02_vertices
};

NJS_CNK_MODEL al_race_al_race_toy_models_model_02 = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_model_02.inc"
    al_race_al_race_toy_models_model_02_fields_0((Sint32*)&al_race_al_race_toy_models_model_02_vertices, (Sint16*)&al_race_al_race_toy_models_model_02_polygons)
};

NJS_CNK_OBJECT chaostgrace_al_race_toy_models_object_02 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_toy_models_object_02.inc"
    chaostgrace_al_race_toy_models_object_02_fields_0(&al_race_al_race_toy_models_model_02, 0, 0)
};

ChunkStream_lbl_76_data_E958 al_race_al_race_toy_models_model_03_polygons = {
ASSET_al_race_al_race_toy_models_model_03_polygons
};

ChunkStream_lbl_76_data_EBA4 al_race_al_race_toy_models_model_03_vertices = {
ASSET_al_race_al_race_toy_models_model_03_vertices
};

NJS_CNK_MODEL al_race_al_race_toy_models_model_03 = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_model_03.inc"
    al_race_al_race_toy_models_model_03_fields_0((Sint32*)&al_race_al_race_toy_models_model_03_vertices, (Sint16*)&al_race_al_race_toy_models_model_03_polygons)
};

NJS_CNK_OBJECT chaostgrace_al_race_toy_models_object_03 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_toy_models_object_03.inc"
    chaostgrace_al_race_toy_models_object_03_fields_0(&al_race_al_race_toy_models_model_03, 0, 0)
};

#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njdraw.h>
#include <samt/sonic/light.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/motion.h>
#include <samt/sonic/camera.h>

typedef struct {
    NJS_CNK_OBJECT* object;
    NJS_TEXLIST* texture;
} RaceObjectTexture;
size_assert(RaceObjectTexture, 8);

extern NJS_TEXLIST texlist_al_toy;
extern NJS_CNK_OBJECT al_sonic_doll_root;
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_01;
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_02;
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_03;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_28;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_29;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_30;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_31;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_32;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_33;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_34;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_35;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_36;
extern NJS_TEXLIST texlist_al_race_obj_c_tex;
extern NJS_TEXLIST texlist_al_race_obj_n_tex;
extern NJS_TEXLIST texlist_al_race_obj_h_tex;
extern NJS_TEXLIST texlist_al_race_obj_d_tex;
extern NJS_TEXLIST SparkParticleTextureList;
extern NJS_TEXLIST ChaostgraceAlRaceWaterColumnTexturesTextureList;
extern const GJS_OBJECT object_al_race_neut_land_100;
extern const GJS_OBJECT object_al_race_neut_land_099;
extern const GJS_OBJECT object_al_race_neut_land_098;
extern const GJS_OBJECT object_al_race_neut_land_097;
extern const GJS_OBJECT object_al_race_neut_land_096;
extern const GJS_OBJECT object_al_race_neut_land_095;
extern const GJS_OBJECT object_al_race_neut_land_094;
extern const GJS_OBJECT object_al_race_neut_land_093;

RaceObjectTexture chao_stg_race_alo_race_kari_toy_displayer_pointer_table[4] = {
    { &al_sonic_doll_root, &texlist_al_toy },
    { &chaostgrace_al_race_toy_models_object_01, &texlist_al_race_obj_c_tex },
    { &chaostgrace_al_race_toy_models_object_02, &texlist_al_race_obj_c_tex },
    { &chaostgrace_al_race_toy_models_object_03, &texlist_al_race_obj_c_tex },
};

char ALO_RaceKariToyTaskName[] = {
ASSET_ALO_RaceKariToyTaskName
};

NJS_TEXLIST* chaostgrace_al_race_toy_models_texture_list_table[3] = { &texlist_al_race_obj_n_tex, &texlist_al_race_obj_h_tex, &texlist_al_race_obj_d_tex };

NJS_CNK_OBJECT* chaostgrace_al_race_toy_models_object_table[3][3] = {
    { &chaostgrace_al_race_moving_object_models_object_28, &chaostgrace_al_race_moving_object_models_object_29, &chaostgrace_al_race_moving_object_models_object_30 },
    { &chaostgrace_al_race_moving_object_models_object_31, &chaostgrace_al_race_moving_object_models_object_32, &chaostgrace_al_race_moving_object_models_object_33 },
    { &chaostgrace_al_race_moving_object_models_object_34, &chaostgrace_al_race_moving_object_models_object_35, &chaostgrace_al_race_moving_object_models_object_36 },
};

/* Spectator motion keys and the motion table which selects them. */
#include <samt/core.h>
#include <samt/ninja/njmotion.h>

typedef char MotionSize12[sizeof(NJS_MOTION)==12?1:-1];
typedef char FactorSize16[sizeof(NJS_MDATA2)==16?1:-1];
typedef char FloatKeySize16[sizeof(NJS_MKEY_F)==16?1:-1];
typedef char AngleKeySize16[sizeof(NJS_MKEY_A)==16?1:-1];

NJS_MKEY_F al_race_al_race_toy_models_vector_keys_01[16] = {
ASSET_al_race_al_race_toy_models_vector_keys_01
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_01[16] = {
ASSET_al_race_al_race_toy_models_angle_keys_01
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_02[16] = {
ASSET_al_race_al_race_toy_models_angle_keys_02
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_03[16] = {
ASSET_al_race_al_race_toy_models_angle_keys_03
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_04[16] = {
ASSET_al_race_al_race_toy_models_angle_keys_04
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_05[16] = {
ASSET_al_race_al_race_toy_models_angle_keys_05
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_06[16] = {
ASSET_al_race_al_race_toy_models_angle_keys_06
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_07[16] = {
ASSET_al_race_al_race_toy_models_angle_keys_07
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_08[16] = {
ASSET_al_race_al_race_toy_models_angle_keys_08
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_09[16] = {
ASSET_al_race_al_race_toy_models_angle_keys_09
};

NJS_MDATA2 al_race_al_race_toy_models_01_motion_tracks[9] = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_01_motion_tracks.inc"
    { al_race_al_race_toy_models_01_motion_tracks_fields_0(al_race_al_race_toy_models_vector_keys_01, al_race_al_race_toy_models_angle_keys_01) },
    { al_race_al_race_toy_models_01_motion_tracks_fields_1(0, al_race_al_race_toy_models_angle_keys_02) },
    { al_race_al_race_toy_models_01_motion_tracks_fields_2(0, al_race_al_race_toy_models_angle_keys_03) },
    { al_race_al_race_toy_models_01_motion_tracks_fields_3(0, al_race_al_race_toy_models_angle_keys_04) },
    { al_race_al_race_toy_models_01_motion_tracks_fields_4(0, al_race_al_race_toy_models_angle_keys_05) },
    { al_race_al_race_toy_models_01_motion_tracks_fields_5(0, al_race_al_race_toy_models_angle_keys_06) },
    { al_race_al_race_toy_models_01_motion_tracks_fields_6(0, al_race_al_race_toy_models_angle_keys_07) },
    { al_race_al_race_toy_models_01_motion_tracks_fields_7(0, al_race_al_race_toy_models_angle_keys_08) },
    { al_race_al_race_toy_models_01_motion_tracks_fields_8(0, al_race_al_race_toy_models_angle_keys_09) },
};

NJS_MOTION al_race_al_race_toy_models_motion_01 = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_motion_01.inc"
    al_race_al_race_toy_models_motion_01_fields_0(al_race_al_race_toy_models_01_motion_tracks)
};

NJS_MKEY_F al_race_al_race_toy_models_vector_keys_02[8] = {
ASSET_al_race_al_race_toy_models_vector_keys_02
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_10[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_10
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_11[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_11
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_12[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_12
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_13[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_13
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_14[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_14
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_15[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_15
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_16[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_16
};

NJS_MDATA2 al_race_al_race_toy_models_02_motion_tracks[9] = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_02_motion_tracks.inc"
    { al_race_al_race_toy_models_02_motion_tracks_fields_0(al_race_al_race_toy_models_vector_keys_02, al_race_al_race_toy_models_angle_keys_10) },
    { al_race_al_race_toy_models_02_motion_tracks_fields_1(0, al_race_al_race_toy_models_angle_keys_11) },
    { al_race_al_race_toy_models_02_motion_tracks_fields_2(0, al_race_al_race_toy_models_angle_keys_12) },
    { al_race_al_race_toy_models_02_motion_tracks_fields_3(0, 0) },
    { al_race_al_race_toy_models_02_motion_tracks_fields_4(0, al_race_al_race_toy_models_angle_keys_13) },
    { al_race_al_race_toy_models_02_motion_tracks_fields_5(0, al_race_al_race_toy_models_angle_keys_14) },
    { al_race_al_race_toy_models_02_motion_tracks_fields_6(0, 0) },
    { al_race_al_race_toy_models_02_motion_tracks_fields_7(0, al_race_al_race_toy_models_angle_keys_15) },
    { al_race_al_race_toy_models_02_motion_tracks_fields_8(0, al_race_al_race_toy_models_angle_keys_16) },
};

NJS_MOTION al_race_al_race_toy_models_motion_02 = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_motion_02.inc"
    al_race_al_race_toy_models_motion_02_fields_0(al_race_al_race_toy_models_02_motion_tracks)
};

NJS_MKEY_F al_race_al_race_toy_models_vector_keys_03[8] = {
ASSET_al_race_al_race_toy_models_vector_keys_03
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_17[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_17
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_18[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_18
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_19[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_19
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_20[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_20
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_21[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_21
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_22[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_22
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_23[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_23
};

NJS_MDATA2 al_race_al_race_toy_models_03_motion_tracks[9] = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_03_motion_tracks.inc"
    { al_race_al_race_toy_models_03_motion_tracks_fields_0(al_race_al_race_toy_models_vector_keys_03, al_race_al_race_toy_models_angle_keys_17) },
    { al_race_al_race_toy_models_03_motion_tracks_fields_1(0, al_race_al_race_toy_models_angle_keys_18) },
    { al_race_al_race_toy_models_03_motion_tracks_fields_2(0, al_race_al_race_toy_models_angle_keys_19) },
    { al_race_al_race_toy_models_03_motion_tracks_fields_3(0, 0) },
    { al_race_al_race_toy_models_03_motion_tracks_fields_4(0, al_race_al_race_toy_models_angle_keys_20) },
    { al_race_al_race_toy_models_03_motion_tracks_fields_5(0, al_race_al_race_toy_models_angle_keys_21) },
    { al_race_al_race_toy_models_03_motion_tracks_fields_6(0, al_race_al_race_toy_models_angle_keys_22) },
    { al_race_al_race_toy_models_03_motion_tracks_fields_7(0, al_race_al_race_toy_models_angle_keys_23) },
    { al_race_al_race_toy_models_03_motion_tracks_fields_8(0, 0) },
};

NJS_MOTION al_race_al_race_toy_models_motion_03 = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_motion_03.inc"
    al_race_al_race_toy_models_motion_03_fields_0(al_race_al_race_toy_models_03_motion_tracks)
};

NJS_MKEY_F al_race_al_race_toy_models_vector_keys_04[8] = {
ASSET_al_race_al_race_toy_models_vector_keys_04
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_24[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_24
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_25[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_25
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_26[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_26
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_27[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_27
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_28[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_28
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_29[8] = {
ASSET_al_race_al_race_toy_models_angle_keys_29
};

NJS_MDATA2 al_race_al_race_toy_models_04_motion_tracks[9] = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_04_motion_tracks.inc"
    { al_race_al_race_toy_models_04_motion_tracks_fields_0(al_race_al_race_toy_models_vector_keys_04, 0) },
    { al_race_al_race_toy_models_04_motion_tracks_fields_1(0, al_race_al_race_toy_models_angle_keys_24) },
    { al_race_al_race_toy_models_04_motion_tracks_fields_2(0, al_race_al_race_toy_models_angle_keys_25) },
    { al_race_al_race_toy_models_04_motion_tracks_fields_3(0, al_race_al_race_toy_models_angle_keys_26) },
    { al_race_al_race_toy_models_04_motion_tracks_fields_4(0, al_race_al_race_toy_models_angle_keys_27) },
    { al_race_al_race_toy_models_04_motion_tracks_fields_5(0, al_race_al_race_toy_models_angle_keys_28) },
    { al_race_al_race_toy_models_04_motion_tracks_fields_6(0, 0) },
    { al_race_al_race_toy_models_04_motion_tracks_fields_7(0, al_race_al_race_toy_models_angle_keys_29) },
    { al_race_al_race_toy_models_04_motion_tracks_fields_8(0, 0) },
};

NJS_MOTION al_race_al_race_toy_models_motion_04 = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_motion_04.inc"
    al_race_al_race_toy_models_motion_04_fields_0(al_race_al_race_toy_models_04_motion_tracks)
};

NJS_MKEY_F al_race_al_race_toy_models_vector_keys_05[17] = {
ASSET_al_race_al_race_toy_models_vector_keys_05
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_30[17] = {
ASSET_al_race_al_race_toy_models_angle_keys_30
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_31[17] = {
ASSET_al_race_al_race_toy_models_angle_keys_31
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_32[17] = {
ASSET_al_race_al_race_toy_models_angle_keys_32
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_33[17] = {
ASSET_al_race_al_race_toy_models_angle_keys_33
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_34[17] = {
ASSET_al_race_al_race_toy_models_angle_keys_34
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_35[17] = {
ASSET_al_race_al_race_toy_models_angle_keys_35
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_36[17] = {
ASSET_al_race_al_race_toy_models_angle_keys_36
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_37[12] = {
ASSET_al_race_al_race_toy_models_angle_keys_37
};

NJS_MDATA2 al_race_al_race_toy_models_05_motion_tracks[9] = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_05_motion_tracks.inc"
    { al_race_al_race_toy_models_05_motion_tracks_fields_0(al_race_al_race_toy_models_vector_keys_05, al_race_al_race_toy_models_angle_keys_30) },
    { al_race_al_race_toy_models_05_motion_tracks_fields_1(0, al_race_al_race_toy_models_angle_keys_31) },
    { al_race_al_race_toy_models_05_motion_tracks_fields_2(0, al_race_al_race_toy_models_angle_keys_32) },
    { al_race_al_race_toy_models_05_motion_tracks_fields_3(0, al_race_al_race_toy_models_angle_keys_33) },
    { al_race_al_race_toy_models_05_motion_tracks_fields_4(0, al_race_al_race_toy_models_angle_keys_34) },
    { al_race_al_race_toy_models_05_motion_tracks_fields_5(0, al_race_al_race_toy_models_angle_keys_35) },
    { al_race_al_race_toy_models_05_motion_tracks_fields_6(0, al_race_al_race_toy_models_angle_keys_36) },
    { al_race_al_race_toy_models_05_motion_tracks_fields_7(0, al_race_al_race_toy_models_angle_keys_37) },
    { al_race_al_race_toy_models_05_motion_tracks_fields_8(0, 0) },
};

NJS_MOTION al_race_al_race_toy_models_motion_05 = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_motion_05.inc"
    al_race_al_race_toy_models_motion_05_fields_0(al_race_al_race_toy_models_05_motion_tracks)
};

NJS_MKEY_F al_race_al_race_toy_models_vector_keys_06[7] = {
ASSET_al_race_al_race_toy_models_vector_keys_06
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_38[7] = {
ASSET_al_race_al_race_toy_models_angle_keys_38
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_39[7] = {
ASSET_al_race_al_race_toy_models_angle_keys_39
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_40[7] = {
ASSET_al_race_al_race_toy_models_angle_keys_40
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_41[7] = {
ASSET_al_race_al_race_toy_models_angle_keys_41
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_42[7] = {
ASSET_al_race_al_race_toy_models_angle_keys_42
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_43[7] = {
ASSET_al_race_al_race_toy_models_angle_keys_43
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_44[7] = {
ASSET_al_race_al_race_toy_models_angle_keys_44
};

NJS_MKEY_A al_race_al_race_toy_models_angle_keys_45[7] = {
ASSET_al_race_al_race_toy_models_angle_keys_45
};

NJS_MDATA2 al_race_al_race_toy_models_06_motion_tracks[9] = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_06_motion_tracks.inc"
    { al_race_al_race_toy_models_06_motion_tracks_fields_0(al_race_al_race_toy_models_vector_keys_06, 0) },
    { al_race_al_race_toy_models_06_motion_tracks_fields_1(0, al_race_al_race_toy_models_angle_keys_38) },
    { al_race_al_race_toy_models_06_motion_tracks_fields_2(0, al_race_al_race_toy_models_angle_keys_39) },
    { al_race_al_race_toy_models_06_motion_tracks_fields_3(0, al_race_al_race_toy_models_angle_keys_40) },
    { al_race_al_race_toy_models_06_motion_tracks_fields_4(0, al_race_al_race_toy_models_angle_keys_41) },
    { al_race_al_race_toy_models_06_motion_tracks_fields_5(0, al_race_al_race_toy_models_angle_keys_42) },
    { al_race_al_race_toy_models_06_motion_tracks_fields_6(0, al_race_al_race_toy_models_angle_keys_43) },
    { al_race_al_race_toy_models_06_motion_tracks_fields_7(0, al_race_al_race_toy_models_angle_keys_44) },
    { al_race_al_race_toy_models_06_motion_tracks_fields_8(0, al_race_al_race_toy_models_angle_keys_45) },
};

NJS_MOTION al_race_al_race_toy_models_motion_06 = {
#include "assets/ChaoStgRace/al_race_al_race_toy_models_motion_06.inc"
    al_race_al_race_toy_models_motion_06_fields_0(al_race_al_race_toy_models_06_motion_tracks)
};

#include <samt/sonic/motion.h>
typedef char MotionTableIs28[sizeof(MOTION_TABLE)==28?1:-1];

MOTION_TABLE chaostgrace_al_race_toy_models_motion_table[7] = {
#include "assets/ChaoStgRace/chaostgrace_al_race_toy_models_motion_table.inc"
    { chaostgrace_al_race_toy_models_motion_table_fields_0(&al_race_al_race_toy_models_motion_01) },
    { chaostgrace_al_race_toy_models_motion_table_fields_1(&al_race_al_race_toy_models_motion_02) },
    { chaostgrace_al_race_toy_models_motion_table_fields_2(&al_race_al_race_toy_models_motion_03) },
    { chaostgrace_al_race_toy_models_motion_table_fields_3(&al_race_al_race_toy_models_motion_04) },
    { chaostgrace_al_race_toy_models_motion_table_fields_4(&al_race_al_race_toy_models_motion_05) },
    { chaostgrace_al_race_toy_models_motion_table_fields_5(&al_race_al_race_toy_models_motion_05) },
    { chaostgrace_al_race_toy_models_motion_table_fields_6(&al_race_al_race_toy_models_motion_06) },
};
