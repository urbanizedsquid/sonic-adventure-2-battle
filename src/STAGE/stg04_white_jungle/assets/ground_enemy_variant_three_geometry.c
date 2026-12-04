#include "assets/stg04D/ground_enemy_variant.inc"
#include "assets/stg04D/ground_enemy_variant_polygon_streams.inc"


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

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
#include "OBJECT/kumi_chunk_streams.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream25[(sizeof(CnkNormalStream25) == 612) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern Sint16 white_jungle_ground_enemy_variant_two_polygons_1[246];
extern CnkNormalStream25 white_jungle_ground_enemy_variant_two_vertices_1;
extern Sint16 white_jungle_ground_enemy_variant_two_polygons_1[246];
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_1_model;
extern NJS_CNK_OBJECT white_jungle_ground_enemy_variant_two_chunk_object_1;
extern Sint16 white_jungle_ground_enemy_variant_two_polygons_2[166];
extern CnkNormalStream24 white_jungle_ground_enemy_variant_two_vertices_2;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_2_model;
extern NJS_CNK_OBJECT white_jungle_ground_enemy_variant_two_chunk_object_2;
extern Sint16 white_jungle_ground_enemy_variant_two_polygons_3[162];
extern CnkNormalStream22 white_jungle_ground_enemy_variant_two_vertices_3;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_3_model;
extern NJS_CNK_OBJECT white_jungle_ground_enemy_variant_two_chunk_object_3;
extern Sint16 white_jungle_ground_enemy_variant_two_polygons_4[224];
extern CnkNormalStream24 white_jungle_ground_enemy_variant_two_vertices_4;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_4_model;
extern NJS_CNK_OBJECT white_jungle_ground_enemy_variant_two_chunk_object_4;
extern Sint16 white_jungle_ground_enemy_variant_two_polygons_5[204];
extern CnkNormalStream22 white_jungle_ground_enemy_variant_two_vertices_5;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_5_model;
extern NJS_CNK_OBJECT white_jungle_ground_enemy_variant_two_chunk_object_5;
extern Sint16 white_jungle_ground_enemy_variant_two_polygons_6[120];
extern CnkNormalStream14 white_jungle_ground_enemy_variant_two_vertices_6;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_6_model;
extern NJS_CNK_OBJECT white_jungle_ground_enemy_variant_two_chunk_object_6;
extern Sint16 white_jungle_ground_enemy_variant_two_signed_halfwords[184];
extern CnkNormalStream28 white_jungle_ground_enemy_variant_two_vertex_commands;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02;
extern NJS_MKEY_F white_jungle_ground_enemy_variant_two_float_keys_1[5];
extern NJS_MKEY_F white_jungle_ground_enemy_variant_two_float_keys_2[5];
extern NJS_MKEY_F white_jungle_ground_enemy_variant_two_float_keys_3[5];
extern NJS_MKEY_F white_jungle_ground_enemy_variant_two_float_keys_4[5];
extern NJS_MKEY_A white_jungle_ground_enemy_variant_two_angle_keys[5];
extern NJS_MDATA2 white_jungle_ground_enemy_variant_two_motion_1_tracks[7];
extern NJS_MOTION white_jungle_ground_enemy_variant_two_motion_1;
extern NJS_MKEY_F white_jungle_ground_enemy_variant_two_float_keys_5[2];
extern NJS_MKEY_F white_jungle_ground_enemy_variant_two_float_keys_6[2];
extern NJS_MKEY_F white_jungle_ground_enemy_variant_two_float_keys_7[2];
extern NJS_MDATA2 white_jungle_ground_enemy_variant_two_motion_2_tracks[7];
extern NJS_MOTION white_jungle_ground_enemy_variant_two_motion_2;

Sint16 white_jungle_ground_enemy_variant_two_polygons_1[246] = {
ASSET_white_jungle_ground_enemy_variant_two_polygons_1
};

CnkNormalStream25 white_jungle_ground_enemy_variant_two_vertices_1 = {
ASSET_white_jungle_ground_enemy_variant_two_vertices_1
};

NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_1_model = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_chunk_object_1_model.inc"
    white_jungle_ground_enemy_variant_two_chunk_object_1_model_fields_0((Sint32*)&white_jungle_ground_enemy_variant_two_vertices_1, white_jungle_ground_enemy_variant_two_polygons_1)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_variant_two_chunk_object_1 = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_chunk_object_1.inc"
    white_jungle_ground_enemy_variant_two_chunk_object_1_fields_0(&white_jungle_ground_enemy_variant_two_chunk_object_1_model, NULL, NULL)
};

Sint16 white_jungle_ground_enemy_variant_two_polygons_2[166] = {
ASSET_white_jungle_ground_enemy_variant_two_polygons_2
};

CnkNormalStream24 white_jungle_ground_enemy_variant_two_vertices_2 = {
ASSET_white_jungle_ground_enemy_variant_two_vertices_2
};

NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_2_model = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_chunk_object_2_model.inc"
    white_jungle_ground_enemy_variant_two_chunk_object_2_model_fields_0((Sint32*)&white_jungle_ground_enemy_variant_two_vertices_2, white_jungle_ground_enemy_variant_two_polygons_2)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_variant_two_chunk_object_2 = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_chunk_object_2.inc"
    white_jungle_ground_enemy_variant_two_chunk_object_2_fields_0(&white_jungle_ground_enemy_variant_two_chunk_object_2_model, NULL, NULL)
};

Sint16 white_jungle_ground_enemy_variant_two_polygons_3[162] = {
ASSET_white_jungle_ground_enemy_variant_two_polygons_3
};

CnkNormalStream22 white_jungle_ground_enemy_variant_two_vertices_3 = {
ASSET_white_jungle_ground_enemy_variant_two_vertices_3
};

NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_3_model = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_chunk_object_3_model.inc"
    white_jungle_ground_enemy_variant_two_chunk_object_3_model_fields_0((Sint32*)&white_jungle_ground_enemy_variant_two_vertices_3, white_jungle_ground_enemy_variant_two_polygons_3)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_variant_two_chunk_object_3 = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_chunk_object_3.inc"
    white_jungle_ground_enemy_variant_two_chunk_object_3_fields_0(&white_jungle_ground_enemy_variant_two_chunk_object_3_model, &white_jungle_ground_enemy_variant_two_chunk_object_2, &white_jungle_ground_enemy_variant_two_chunk_object_1)
};

Sint16 white_jungle_ground_enemy_variant_two_polygons_4[224] = {
ASSET_white_jungle_ground_enemy_variant_two_polygons_4
};

CnkNormalStream24 white_jungle_ground_enemy_variant_two_vertices_4 = {
ASSET_white_jungle_ground_enemy_variant_two_vertices_4
};

NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_4_model = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_chunk_object_4_model.inc"
    white_jungle_ground_enemy_variant_two_chunk_object_4_model_fields_0((Sint32*)&white_jungle_ground_enemy_variant_two_vertices_4, white_jungle_ground_enemy_variant_two_polygons_4)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_variant_two_chunk_object_4 = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_chunk_object_4.inc"
    white_jungle_ground_enemy_variant_two_chunk_object_4_fields_0(&white_jungle_ground_enemy_variant_two_chunk_object_4_model, NULL, &white_jungle_ground_enemy_variant_two_chunk_object_3)
};

Sint16 white_jungle_ground_enemy_variant_two_polygons_5[204] = {
ASSET_white_jungle_ground_enemy_variant_two_polygons_5
};

CnkNormalStream22 white_jungle_ground_enemy_variant_two_vertices_5 = {
ASSET_white_jungle_ground_enemy_variant_two_vertices_5
};

NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_5_model = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_chunk_object_5_model.inc"
    white_jungle_ground_enemy_variant_two_chunk_object_5_model_fields_0((Sint32*)&white_jungle_ground_enemy_variant_two_vertices_5, white_jungle_ground_enemy_variant_two_polygons_5)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_variant_two_chunk_object_5 = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_chunk_object_5.inc"
    white_jungle_ground_enemy_variant_two_chunk_object_5_fields_0(&white_jungle_ground_enemy_variant_two_chunk_object_5_model, NULL, NULL)
};

Sint16 white_jungle_ground_enemy_variant_two_polygons_6[120] = {
ASSET_white_jungle_ground_enemy_variant_two_polygons_6
};

CnkNormalStream14 white_jungle_ground_enemy_variant_two_vertices_6 = {
ASSET_white_jungle_ground_enemy_variant_two_vertices_6
};

NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_6_model = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_chunk_object_6_model.inc"
    white_jungle_ground_enemy_variant_two_chunk_object_6_model_fields_0((Sint32*)&white_jungle_ground_enemy_variant_two_vertices_6, white_jungle_ground_enemy_variant_two_polygons_6)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_variant_two_chunk_object_6 = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_chunk_object_6.inc"
    white_jungle_ground_enemy_variant_two_chunk_object_6_fields_0(&white_jungle_ground_enemy_variant_two_chunk_object_6_model, &white_jungle_ground_enemy_variant_two_chunk_object_5, &white_jungle_ground_enemy_variant_two_chunk_object_4)
};

Sint16 white_jungle_ground_enemy_variant_two_signed_halfwords[184] = {
ASSET_white_jungle_ground_enemy_variant_two_signed_halfwords
};

CnkNormalStream28 white_jungle_ground_enemy_variant_two_vertex_commands = {
ASSET_white_jungle_ground_enemy_variant_two_vertex_commands
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg04D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&white_jungle_ground_enemy_variant_two_vertex_commands, white_jungle_ground_enemy_variant_two_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg04D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &white_jungle_ground_enemy_variant_two_chunk_object_6, NULL)
};

NJS_MKEY_F white_jungle_ground_enemy_variant_two_float_keys_1[5] = {
ASSET_white_jungle_ground_enemy_variant_two_float_keys_1
};

NJS_MKEY_F white_jungle_ground_enemy_variant_two_float_keys_2[5] = {
ASSET_white_jungle_ground_enemy_variant_two_float_keys_2
};

NJS_MKEY_F white_jungle_ground_enemy_variant_two_float_keys_3[5] = {
ASSET_white_jungle_ground_enemy_variant_two_float_keys_3
};

NJS_MKEY_F white_jungle_ground_enemy_variant_two_float_keys_4[5] = {
ASSET_white_jungle_ground_enemy_variant_two_float_keys_4
};

NJS_MKEY_A white_jungle_ground_enemy_variant_two_angle_keys[5] = {
ASSET_white_jungle_ground_enemy_variant_two_angle_keys
};

NJS_MDATA2 white_jungle_ground_enemy_variant_two_motion_1_tracks[7] = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_motion_1_tracks.inc"
    { white_jungle_ground_enemy_variant_two_motion_1_tracks_fields_0(NULL, NULL) },
    { white_jungle_ground_enemy_variant_two_motion_1_tracks_fields_1(white_jungle_ground_enemy_variant_two_float_keys_1, NULL) },
    { white_jungle_ground_enemy_variant_two_motion_1_tracks_fields_2(NULL, NULL) },
    { white_jungle_ground_enemy_variant_two_motion_1_tracks_fields_3(white_jungle_ground_enemy_variant_two_float_keys_2, NULL) },
    { white_jungle_ground_enemy_variant_two_motion_1_tracks_fields_4(white_jungle_ground_enemy_variant_two_float_keys_3, NULL) },
    { white_jungle_ground_enemy_variant_two_motion_1_tracks_fields_5(NULL, NULL) },
    { white_jungle_ground_enemy_variant_two_motion_1_tracks_fields_6(white_jungle_ground_enemy_variant_two_float_keys_4, white_jungle_ground_enemy_variant_two_angle_keys) },
};

NJS_MOTION white_jungle_ground_enemy_variant_two_motion_1 = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_motion_1.inc"
    white_jungle_ground_enemy_variant_two_motion_1_fields_0(white_jungle_ground_enemy_variant_two_motion_1_tracks)
};

NJS_MKEY_F white_jungle_ground_enemy_variant_two_float_keys_5[2] = {
ASSET_white_jungle_ground_enemy_variant_two_float_keys_5
};

NJS_MKEY_F white_jungle_ground_enemy_variant_two_float_keys_6[2] = {
ASSET_white_jungle_ground_enemy_variant_two_float_keys_6
};

NJS_MKEY_F white_jungle_ground_enemy_variant_two_float_keys_7[2] = {
ASSET_white_jungle_ground_enemy_variant_two_float_keys_7
};

NJS_MDATA2 white_jungle_ground_enemy_variant_two_motion_2_tracks[7] = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_motion_2_tracks.inc"
    { white_jungle_ground_enemy_variant_two_motion_2_tracks_fields_0(NULL, NULL) },
    { white_jungle_ground_enemy_variant_two_motion_2_tracks_fields_1(white_jungle_ground_enemy_variant_two_float_keys_5, NULL) },
    { white_jungle_ground_enemy_variant_two_motion_2_tracks_fields_2(NULL, NULL) },
    { white_jungle_ground_enemy_variant_two_motion_2_tracks_fields_3(white_jungle_ground_enemy_variant_two_float_keys_6, NULL) },
    { white_jungle_ground_enemy_variant_two_motion_2_tracks_fields_4(white_jungle_ground_enemy_variant_two_float_keys_7, NULL) },
    { white_jungle_ground_enemy_variant_two_motion_2_tracks_fields_5(NULL, NULL) },
    { white_jungle_ground_enemy_variant_two_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION white_jungle_ground_enemy_variant_two_motion_2 = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_two_motion_2.inc"
    white_jungle_ground_enemy_variant_two_motion_2_fields_0(white_jungle_ground_enemy_variant_two_motion_2_tracks)
};




#include "assets/stg38D/ground_enemy_variant_three.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

#include "OBJECT/chunk_normal_stream16.h"
size_assert(CnkNormalStream16, 396);

#include "OBJECT/kumi_chunk_streams.h"
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
size_assert(CnkNormalStream36, 876);

#include "OBJECT/ground_enemy_uv_program.h"

GroundEnemyUVProgram shared_ground_enemy_variant_three_ground_enemy_uvprogram_records = {
ASSET_shared_ground_enemy_variant_three_ground_enemy_uvprogram_records
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_02 = {
#include "assets/stg38D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (const ChunkAnimationKeys *)&shared_ground_enemy_variant_three_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};

#include <OBJECT/chunk_texture_vertex.h>

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
        Uint32 specular;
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
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip7;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture12;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
    } strips1;
    Uint16 end;
} white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_01_polygon_list = {
ASSET_lbl_3_data_13F234
};

CnkNormalStream24 white_jungle_shared_ground_enemy_variant_three_vertex_commands_7 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_7
};

NJS_CNK_MODEL white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_01 = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_three_model_01.inc"
    cannons_core_knuckles_ground_enemy_variant_three_model_01_fields_0((Sint32*)&white_jungle_shared_ground_enemy_variant_three_vertex_commands_7, (Sint16 *)&white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_01_polygon_list)
};

NJS_CNK_OBJECT white_jungle_shared_ground_enemy_variant_three_chunk_objects_6 = {
#include "assets/stg38D/shared_ground_enemy_variant_three_chunk_objects_6.inc"
    shared_ground_enemy_variant_three_chunk_objects_6_fields_0(&white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_01, NULL, NULL)
};

Sint16 white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_02_polygon_list[154] = {
ASSET_shared_ground_enemy_variant_three_signed_halfwords_2
};

CnkNormalStream24 white_jungle_shared_ground_enemy_variant_three_vertex_commands_8 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_8
};

NJS_CNK_MODEL white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_02 = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_three_model_02.inc"
    cannons_core_knuckles_ground_enemy_variant_three_model_02_fields_0((Sint32*)&white_jungle_shared_ground_enemy_variant_three_vertex_commands_8, white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_02_polygon_list)
};

NJS_CNK_OBJECT white_jungle_shared_ground_enemy_variant_three_chunk_objects_7 = {
#include "assets/stg38D/shared_ground_enemy_variant_three_chunk_objects_7.inc"
    shared_ground_enemy_variant_three_chunk_objects_7_fields_0(&white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_02, NULL, NULL)
};

Sint16 white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_03_polygon_list[314] = {
ASSET_shared_ground_enemy_variant_three_signed_halfwords_3
};

CnkNormalStream36 white_jungle_shared_ground_enemy_variant_three_vertex_commands_9 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_9
};

NJS_CNK_MODEL white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_03 = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_three_model_03.inc"
    cannons_core_knuckles_ground_enemy_variant_three_model_03_fields_0((Sint32*)&white_jungle_shared_ground_enemy_variant_three_vertex_commands_9, white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_03_polygon_list)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_model_resources_chunk_object_sibling = {
#include "assets/stg38D/shared_ground_enemy_variant_three_chunk_objects_8.inc"
    shared_ground_enemy_variant_three_chunk_objects_8_fields_0(&white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_03, &white_jungle_shared_ground_enemy_variant_three_chunk_objects_7, &white_jungle_shared_ground_enemy_variant_three_chunk_objects_6)
};

Sint16 white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_04_polygon_list[138] = {
ASSET_shared_ground_enemy_variant_three_signed_halfwords_4
};

CnkNormalStream16 white_jungle_shared_ground_enemy_variant_three_vertex_commands_10 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_10
};

NJS_CNK_MODEL white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_04 = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_three_model_04.inc"
    cannons_core_knuckles_ground_enemy_variant_three_model_04_fields_0((Sint32*)&white_jungle_shared_ground_enemy_variant_three_vertex_commands_10, white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_04_polygon_list)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_model_resources_chunk_object_child = {
#include "assets/stg38D/shared_ground_enemy_variant_three_chunk_objects_9.inc"
    shared_ground_enemy_variant_three_chunk_objects_9_fields_0(&white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_04, NULL, NULL)
};

Sint16 white_jungle_ground_enemy_model_motion_model_polygon_commands[132] = {
ASSET_cannons_core_knuckles_ground_enemy_model_motion_model_polygon_commands
};

CnkNormalStream16 white_jungle_shared_ground_enemy_variant_three_vertex_commands_11 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_11
};

NJS_CNK_MODEL white_jungle_ground_enemy_model_resources_chunk_object_model = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_model_motion_model.inc"
    cannons_core_knuckles_ground_enemy_model_motion_model_fields_0((Sint32*)&white_jungle_shared_ground_enemy_variant_three_vertex_commands_11, white_jungle_ground_enemy_model_motion_model_polygon_commands)
};


#include "assets/stg04D/ground_enemy_model_re.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern NJS_CNK_OBJECT white_jungle_ground_enemy_model_resources_chunk_object_sibling;
extern NJS_CNK_OBJECT white_jungle_ground_enemy_model_resources_chunk_object_child;
extern NJS_CNK_MODEL white_jungle_ground_enemy_model_resources_chunk_object_model;
extern NJS_CNK_OBJECT white_jungle_ground_enemy_model_resources_chunk_object;
extern Sint16 groundEnemyVariantPolygonCommands[184];
extern CnkNormalStream28 white_jungle_ground_enemy_model_resources_vertex_list;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03;
extern NJS_MKEY_F white_jungle_ground_enemy_model_resources_motion_node_1_position_keys[2];
extern NJS_MKEY_F white_jungle_ground_enemy_model_resources_motion_node_3_position_keys[2];
extern NJS_MDATA2 white_jungle_ground_enemy_model_resources_motion_tracks[6];
extern NJS_MOTION white_jungle_ground_enemy_model_resources_motion;

NJS_CNK_OBJECT white_jungle_ground_enemy_model_resources_chunk_object = {
#include "assets/stg04D/white_jungle_ground_enemy_model_resources_chunk_object.inc"
    white_jungle_ground_enemy_model_resources_chunk_object_fields_0(&white_jungle_ground_enemy_model_resources_chunk_object_model, &white_jungle_ground_enemy_model_resources_chunk_object_child, &white_jungle_ground_enemy_model_resources_chunk_object_sibling)
};

Sint16 groundEnemyVariantPolygonCommands[184] = {
ASSET_ground_enemy_model_re_signed_halfwords
};

CnkNormalStream28 white_jungle_ground_enemy_model_resources_vertex_list = {
ASSET_white_jungle_ground_enemy_model_resources_vertex_list
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg04D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&white_jungle_ground_enemy_model_resources_vertex_list, groundEnemyVariantPolygonCommands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg04D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &white_jungle_ground_enemy_model_resources_chunk_object, NULL)
};

NJS_MKEY_F white_jungle_ground_enemy_model_resources_motion_node_1_position_keys[2] = {
ASSET_white_jungle_ground_enemy_model_resources_motion_node_1_position_keys
};

NJS_MKEY_F white_jungle_ground_enemy_model_resources_motion_node_3_position_keys[2] = {
ASSET_white_jungle_ground_enemy_model_resources_motion_node_3_position_keys
};

NJS_MDATA2 white_jungle_ground_enemy_model_resources_motion_tracks[6] = {
#include "assets/stg04D/white_jungle_ground_enemy_model_resources_motion_tracks.inc"
    { white_jungle_ground_enemy_model_resources_motion_tracks_fields_0(NULL, NULL) },
    { white_jungle_ground_enemy_model_resources_motion_tracks_fields_1(white_jungle_ground_enemy_model_resources_motion_node_1_position_keys, NULL) },
    { white_jungle_ground_enemy_model_resources_motion_tracks_fields_2(NULL, NULL) },
    { white_jungle_ground_enemy_model_resources_motion_tracks_fields_3(white_jungle_ground_enemy_model_resources_motion_node_3_position_keys, NULL) },
    { white_jungle_ground_enemy_model_resources_motion_tracks_fields_4(NULL, NULL) },
    { white_jungle_ground_enemy_model_resources_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION white_jungle_ground_enemy_model_resources_motion = {
#include "assets/stg04D/white_jungle_ground_enemy_model_resources_motion.inc"
    white_jungle_ground_enemy_model_resources_motion_fields_0(white_jungle_ground_enemy_model_resources_motion_tracks)
};

#include "assets/stg04D/ground_enemy_emitter_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(UVCHANGEINFO, 36);
size_assert(CCL_INFO, 48);

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV frames[1][12];
} GroundEnemyUvFrameStrip12;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV frames[1][7];
} GroundEnemyUvFrameStrip7;

typedef struct {
    s16 stripCount;
    s16 frameCount;
    GroundEnemyUvFrameStrip12 firstStrip;
    GroundEnemyUvFrameStrip7 secondStrip;
    GroundEnemyUvFrameStrip7 thirdStrip;
} GroundEnemyUvFrameProgram;
size_assert(GroundEnemyUvFrameProgram, 120);

size_assert(CnkNormalStream14, 348);

#include "OBJECT/chunk_normal_stream16.h"
size_assert(CnkNormalStream16, 396);

size_assert(CnkNormalStream24, 588);

size_assert(CnkNormalStream28, 684);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);

extern char white_jungle_enemy_01_label_2[9];
extern char white_jungle_gun01_label_3[6];
extern char white_jungle_gun_logo001_label_2[12];
extern char white_jungle_enemy2_label_3[7];
extern char white_jungle_enemy3_label_2[7];
extern char white_jungle_enemy4_label[7];

extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_1_model;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_2_model;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_3_model;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_4_model;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_5_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_1_model;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_2_model;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_3_model;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_4_model;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_5_model;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_two_chunk_object_6_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_01;
extern NJS_CNK_MODEL white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_02;
extern NJS_CNK_MODEL white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_03;
extern NJS_CNK_MODEL white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_04;
extern NJS_CNK_MODEL white_jungle_ground_enemy_model_resources_chunk_object_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;

extern NJS_MOTION white_jungle_ground_enemy_variant_one_motion;
extern NJS_MOTION white_jungle_ground_enemy_variant_two_motion_2;
extern NJS_MOTION white_jungle_ground_enemy_variant_two_motion_1;
extern NJS_MOTION white_jungle_ground_enemy_model_resources_motion;

GroundEnemyUvFrameProgram fogjungle_ground_enemy_emitter_data = {
ASSET_lbl_4_data_D95C0
};

UVCHANGEINFO textured_ground_enemy_bytes_03 = {
#include "assets/stg04D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (s16 *)&fogjungle_ground_enemy_emitter_data, NULL, NULL, NULL)
};

NJS_TEXNAME white_jungle_ground_enemy_emitter_assets_texture_names[6] = {
#include "assets/stg04D/white_jungle_ground_enemy_emitter_assets_texture_names.inc"
    { white_jungle_ground_enemy_emitter_assets_texture_names_fields_0(white_jungle_enemy_01_label_2) },
    { white_jungle_ground_enemy_emitter_assets_texture_names_fields_1(white_jungle_gun01_label_3) },
    { white_jungle_ground_enemy_emitter_assets_texture_names_fields_2(white_jungle_gun_logo001_label_2) },
    { white_jungle_ground_enemy_emitter_assets_texture_names_fields_3(white_jungle_enemy2_label_3) },
    { white_jungle_ground_enemy_emitter_assets_texture_names_fields_4(white_jungle_enemy3_label_2) },
    { white_jungle_ground_enemy_emitter_assets_texture_names_fields_5(white_jungle_enemy4_label) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg04D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(white_jungle_ground_enemy_emitter_assets_texture_names)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 white_jungle_ground_enemy_emitter_assets_chunk_object_1_model_polygon_list[176] = {
ASSET_white_jungle_ground_enemy_emitter_assets_chunk_object_1_model_polygon_list
};

#undef CNK_COLOR
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE

CnkNormalStream24 white_jungle_ground_enemy_emitter_assets_vertex_list_1 = {
ASSET_white_jungle_ground_enemy_emitter_assets_vertex_list_1
};

NJS_CNK_MODEL white_jungle_ground_enemy_emitter_assets_chunk_object_1_model = {
#include "assets/stg04D/white/jungle_ground_enemy_emitter_assets_chunk_object_1_model.inc"
    jungle_ground_enemy_emitter_assets_chunk_object_1_model_fields_0((Sint32 *)&white_jungle_ground_enemy_emitter_assets_vertex_list_1, white_jungle_ground_enemy_emitter_assets_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_emitter_assets_chunk_object_1 = {
#include "assets/stg04D/white_jungle_ground_enemy_emitter_assets_chunk_object_1.inc"
    white_jungle_ground_enemy_emitter_assets_chunk_object_1_fields_0(&white_jungle_ground_enemy_emitter_assets_chunk_object_1_model, NULL, NULL)
};


#include <OBJECT/chunk_weighted_vertex.h>
#include "assets/stg25D/dgg0095.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <OBJECT/chunk_geometry.h>
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 white_jungle_ground_enemy_emitter_assets_chunk_object_2_model_polygon_list[112];

/* Original stg18D .data0x1313F0: polygons */
Sint16 white_jungle_ground_enemy_emitter_assets_chunk_object_2_model_polygon_list[112] = {
ASSET_lbl_18_data_1313F0
};


CnkNormalStream14 white_jungle_ground_enemy_emitter_assets_vertex_list_2 = {
ASSET_white_jungle_ground_enemy_emitter_assets_vertex_list_2
};

NJS_CNK_MODEL white_jungle_ground_enemy_emitter_assets_chunk_object_2_model = {
#include "assets/stg04D/white/jungle_ground_enemy_emitter_assets_chunk_object_2_model.inc"
    jungle_ground_enemy_emitter_assets_chunk_object_2_model_fields_0((Sint32 *)&white_jungle_ground_enemy_emitter_assets_vertex_list_2, white_jungle_ground_enemy_emitter_assets_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_emitter_assets_chunk_object_2 = {
#include "assets/stg04D/white_jungle_ground_enemy_emitter_assets_chunk_object_2.inc"
    white_jungle_ground_enemy_emitter_assets_chunk_object_2_fields_0(&white_jungle_ground_enemy_emitter_assets_chunk_object_2_model, NULL, NULL)
};

Sint16 white_jungle_ground_enemy_emitter_assets_chunk_object_3_model_polygon_list[334] = {
ASSET_white_jungle_ground_enemy_emitter_assets_chunk_object_3_model_polygon_list
};

CnkNormalStream30 white_jungle_ground_enemy_emitter_assets_vertex_list_3 = {
ASSET_white_jungle_ground_enemy_emitter_assets_vertex_list_3
};

NJS_CNK_MODEL white_jungle_ground_enemy_emitter_assets_chunk_object_3_model = {
#include "assets/stg04D/white/jungle_ground_enemy_emitter_assets_chunk_object_3_model.inc"
    jungle_ground_enemy_emitter_assets_chunk_object_3_model_fields_0((Sint32 *)&white_jungle_ground_enemy_emitter_assets_vertex_list_3, white_jungle_ground_enemy_emitter_assets_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_emitter_assets_chunk_object_3 = {
#include "assets/stg04D/white_jungle_ground_enemy_emitter_assets_chunk_object_3.inc"
    white_jungle_ground_enemy_emitter_assets_chunk_object_3_fields_0(&white_jungle_ground_enemy_emitter_assets_chunk_object_3_model, NULL, &white_jungle_ground_enemy_emitter_assets_chunk_object_2)
};

Sint16 white_jungle_ground_enemy_emitter_assets_chunk_object_4_model_polygon_list[130] = {
ASSET_white_jungle_ground_enemy_emitter_assets_chunk_object_4_model_polygon_list
};

CnkNormalStream16 white_jungle_ground_enemy_emitter_assets_vertex_list_4 = {
ASSET_white_jungle_ground_enemy_emitter_assets_vertex_list_4
};

NJS_CNK_MODEL white_jungle_ground_enemy_emitter_assets_chunk_object_4_model = {
#include "assets/stg04D/white/jungle_ground_enemy_emitter_assets_chunk_object_4_model.inc"
    jungle_ground_enemy_emitter_assets_chunk_object_4_model_fields_0((Sint32 *)&white_jungle_ground_enemy_emitter_assets_vertex_list_4, white_jungle_ground_enemy_emitter_assets_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_emitter_assets_chunk_object_4 = {
#include "assets/stg04D/white_jungle_ground_enemy_emitter_assets_chunk_object_4.inc"
    white_jungle_ground_enemy_emitter_assets_chunk_object_4_fields_0(&white_jungle_ground_enemy_emitter_assets_chunk_object_4_model, &white_jungle_ground_enemy_emitter_assets_chunk_object_3, &white_jungle_ground_enemy_emitter_assets_chunk_object_1)
};

Sint16 white_jungle_ground_enemy_emitter_assets_chunk_object_5_model_polygon_list[302] = {
ASSET_white_jungle_ground_enemy_emitter_assets_chunk_object_5_model_polygon_list
};

CnkNormalStream44 white_jungle_ground_enemy_emitter_assets_vertex_list_5 = {
ASSET_white_jungle_ground_enemy_emitter_assets_vertex_list_5
};

NJS_CNK_MODEL white_jungle_ground_enemy_emitter_assets_chunk_object_5_model = {
#include "assets/stg04D/white/jungle_ground_enemy_emitter_assets_chunk_object_5_model.inc"
    jungle_ground_enemy_emitter_assets_chunk_object_5_model_fields_0((Sint32 *)&white_jungle_ground_enemy_emitter_assets_vertex_list_5, white_jungle_ground_enemy_emitter_assets_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_emitter_assets_chunk_object_5 = {
#include "assets/stg04D/white_jungle_ground_enemy_emitter_assets_chunk_object_5.inc"
    white_jungle_ground_enemy_emitter_assets_chunk_object_5_fields_0(&white_jungle_ground_enemy_emitter_assets_chunk_object_5_model, NULL, &white_jungle_ground_enemy_emitter_assets_chunk_object_4)
};

Sint16 white_jungle_ground_enemy_emitter_assets_signed_halfwords[184] = {
ASSET_white_jungle_ground_enemy_emitter_assets_signed_halfwords
};

CnkNormalStream28 white_jungle_ground_enemy_emitter_assets_vertex_list_6 = {
ASSET_white_jungle_ground_enemy_emitter_assets_vertex_list_6
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg04D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32 *)&white_jungle_ground_enemy_emitter_assets_vertex_list_6, white_jungle_ground_enemy_emitter_assets_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg04D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &white_jungle_ground_enemy_emitter_assets_chunk_object_5, NULL)
};

NJS_MKEY_F white_jungle_ground_enemy_emitter_assets_motion_node_1_position_keys[2] = {
ASSET_white_jungle_ground_enemy_emitter_assets_motion_node_1_position_keys
};

NJS_MKEY_F white_jungle_ground_enemy_emitter_assets_motion_node_2_position_keys[2] = {
ASSET_white_jungle_ground_enemy_emitter_assets_motion_node_2_position_keys
};

NJS_MDATA2 white_jungle_ground_enemy_emitter_assets_motion_tracks[6] = {
#include "assets/stg04D/white_jungle_ground_enemy_emitter_assets_motion_tracks.inc"
    { white_jungle_ground_enemy_emitter_assets_motion_tracks_fields_0(NULL, NULL) },
    { white_jungle_ground_enemy_emitter_assets_motion_tracks_fields_1(white_jungle_ground_enemy_emitter_assets_motion_node_1_position_keys, NULL) },
    { white_jungle_ground_enemy_emitter_assets_motion_tracks_fields_2(white_jungle_ground_enemy_emitter_assets_motion_node_2_position_keys, NULL) },
    { white_jungle_ground_enemy_emitter_assets_motion_tracks_fields_3(NULL, NULL) },
    { white_jungle_ground_enemy_emitter_assets_motion_tracks_fields_4(NULL, NULL) },
    { white_jungle_ground_enemy_emitter_assets_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION white_jungle_ground_enemy_emitter_assets_motion = {
#include "assets/stg04D/white_jungle_ground_enemy_emitter_assets_motion.inc"
    white_jungle_ground_enemy_emitter_assets_motion_fields_0(white_jungle_ground_enemy_emitter_assets_motion_tracks)
};

GroundEnemyUvFrameProgram fogjungle_ground_enemy_emitter_data_2 = {
ASSET_lbl_4_data_DB1CC
};

UVCHANGEINFO textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg04D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (s16 *)&fogjungle_ground_enemy_emitter_data_2, NULL, NULL, NULL)
};

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
ASSET_textured_ground_enemy_collision_shapes
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
#include "assets/stg04D/textured_ground_enemy_chunk_model_pointers_01.inc"
    textured_ground_enemy_chunk_model_pointers_01_fields_0(&white_jungle_ground_enemy_variant_one_chunk_object_1_model, &white_jungle_ground_enemy_variant_one_chunk_object_2_model, &white_jungle_ground_enemy_variant_one_chunk_object_3_model, &white_jungle_ground_enemy_variant_one_chunk_object_4_model, &white_jungle_ground_enemy_variant_one_chunk_object_5_model, &textured_ground_enemy_chunk_model_01),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg04D/textured_ground_enemy_chunk_model_pointers_02.inc"
    textured_ground_enemy_chunk_model_pointers_02_fields_0(&white_jungle_ground_enemy_emitter_assets_chunk_object_1_model, &white_jungle_ground_enemy_emitter_assets_chunk_object_2_model, &white_jungle_ground_enemy_emitter_assets_chunk_object_3_model, &white_jungle_ground_enemy_emitter_assets_chunk_object_4_model, &white_jungle_ground_enemy_emitter_assets_chunk_object_5_model, &textured_ground_enemy_chunk_model_04),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
#include "assets/stg04D/textured_ground_enemy_chunk_model_pointers_03.inc"
    textured_ground_enemy_chunk_model_pointers_03_fields_0(&white_jungle_ground_enemy_variant_two_chunk_object_1_model, &white_jungle_ground_enemy_variant_two_chunk_object_2_model, &white_jungle_ground_enemy_variant_two_chunk_object_3_model, &white_jungle_ground_enemy_variant_two_chunk_object_4_model, &white_jungle_ground_enemy_variant_two_chunk_object_5_model, &white_jungle_ground_enemy_variant_two_chunk_object_6_model, &textured_ground_enemy_chunk_model_02),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
#include "assets/stg04D/textured_ground_enemy_chunk_model_pointers_04.inc"
    textured_ground_enemy_chunk_model_pointers_04_fields_0(&white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_01, &white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_02, &white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_03, &white_jungle_cannons_core_knuckles_ground_enemy_variant_three_model_04, &white_jungle_ground_enemy_model_resources_chunk_object_model, &textured_ground_enemy_chunk_model_03),
};

GC_GolemMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
#include "assets/stg04D/textured_ground_enemy_resource_descriptor_02.inc"
    { textured_ground_enemy_resource_descriptor_02_fields_0(&white_jungle_ground_enemy_variant_one_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_1(&white_jungle_ground_enemy_variant_one_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_2(&white_jungle_ground_enemy_variant_two_motion_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_3(&white_jungle_ground_enemy_variant_two_motion_1) },
    { textured_ground_enemy_resource_descriptor_02_fields_4(&white_jungle_ground_enemy_variant_two_motion_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_5(&white_jungle_ground_enemy_model_resources_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_6(&white_jungle_ground_enemy_model_resources_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_7(&white_jungle_ground_enemy_emitter_assets_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_8(&white_jungle_ground_enemy_emitter_assets_motion) },
};

char textured_ground_enemy_e_t_emitex_name[] __attribute__((aligned(4))) = "E_T_EMITEX";
char textured_ground_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
