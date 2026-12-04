#include "assets/stg30D/shouko_weapon_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
size_assert(CnkNormalVertexList14, 348);

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalVertexList42;
size_assert(CnkNormalVertexList42, 1020);

#include "OBJECT/chunk_texture_vertex.h"

extern Sint16 FinalRushDataSemanticRemaining0015a7380015a7d8SignedShortValues[80];
extern NJS_CNK_OBJECT final_rush_ggc0153_object;

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList14 shared_shouko_weapon_models_vertices_copy = {
ASSET_shared_shouko_weapon_models_vertices_copy
};

NJS_CNK_MODEL final_rush_kyoko_enemy_chunk_object_04_model = {
#include "assets/stg30D/shared_shouko_weapon_models_chunk_models_copy.inc"
    shared_shouko_weapon_models_chunk_models_copy_fields_0((Sint32*)&shared_shouko_weapon_models_vertices_copy, FinalRushDataSemanticRemaining0015a7380015a7d8SignedShortValues)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04 = {
#include "assets/stg30D/kyoko_enemy_chunk_object_04.inc"
    kyoko_enemy_chunk_object_04_fields_0(&final_rush_kyoko_enemy_chunk_object_04_model, 0, &final_rush_ggc0153_object)
};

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
            ChunkTexVertex vertices[14];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material11;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture12;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[14];
        } strip0;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 specular;
    } material16;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture17;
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
    } strips2;
    Uint16 end;
} final_rush_kyoko_enemy_chunk_model_polygon_stream = {
ASSET_lbl_30_data_15A984
};

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList42 shared_kyoko_enemy_cnk_normal_vertex_list42_records = {
ASSET_shared_kyoko_enemy_cnk_normal_vertex_list42_records
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/stg30D/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32*)&shared_kyoko_enemy_cnk_normal_vertex_list42_records, (Sint16 *)&final_rush_kyoko_enemy_chunk_model_polygon_stream)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/stg30D/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, 0)
};

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[14];
    } strip;
} ShoukoUvProgram;
size_assert(ShoukoUvProgram, 64);
size_assert(UVCHANGEINFO, 36);

ShoukoUvProgram final_rush_ggs0108_data = {
ASSET_lbl_30_data_15AFFC
};

UVCHANGEINFO kyoko_enemy_bytes = {
#include "assets/stg30D/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (Sint16 *)&final_rush_ggs0108_data, NULL, NULL, NULL)
};

char shared_kyoko_enemy_enemy2_text[7] __attribute__((aligned(4))) = "enemy2";
char shared_kyoko_enemy_enemy_01_text[9] __attribute__((aligned(4))) = "enemy_01";
char shared_kyoko_enemy_gun01_text[6] __attribute__((aligned(4))) = "gun01";
char shared_kyoko_enemy_gun_logo001_text[12] __attribute__((aligned(4))) = "gun_logo001";
char shared_kyoko_enemy_gun_num04_text[10] __attribute__((aligned(4))) = "gun_num04";
char shared_kyoko_enemy_enemy7_text[7] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME shared_shouko_weapon_models_texture_names_copy[6] = {
#include "assets/stg30D/shared_shouko_weapon_models_texture_names_copy.inc"
    { shared_shouko_weapon_models_texture_names_copy_fields_0(shared_kyoko_enemy_enemy2_text) },
    { shared_shouko_weapon_models_texture_names_copy_fields_1(shared_kyoko_enemy_enemy_01_text) },
    { shared_shouko_weapon_models_texture_names_copy_fields_2(shared_kyoko_enemy_gun01_text) },
    { shared_shouko_weapon_models_texture_names_copy_fields_3(shared_kyoko_enemy_gun_logo001_text) },
    { shared_shouko_weapon_models_texture_names_copy_fields_4(shared_kyoko_enemy_gun_num04_text) },
    { shared_shouko_weapon_models_texture_names_copy_fields_5(shared_kyoko_enemy_enemy7_text) },
};

NJS_TEXLIST kyoko_enemy_texture_list = {
#include "assets/stg30D/kyoko_enemy_texture_list.inc"
    kyoko_enemy_texture_list_fields_0(shared_shouko_weapon_models_texture_names_copy)
};

NJS_MKEY_F shouko_weapon_motion_track_00_float_keys[2] = {
ASSET_shared_shouko_weapon_models_float_keys_copy_1
};

NJS_MKEY_F shouko_weapon_motion_track_03_float_keys[2] = {
ASSET_shared_shouko_weapon_models_float_keys_copy_2
};

NJS_MDATA2 shared_shouko_weapon_models_motion_tracks_copy[12] = {
#include "assets/stg30D/shared_shouko_weapon_models_motion_tracks_copy.inc"
    { shared_shouko_weapon_models_motion_tracks_copy_fields_0(shouko_weapon_motion_track_00_float_keys, NULL) },
    { shared_shouko_weapon_models_motion_tracks_copy_fields_1(NULL, NULL) },
    { shared_shouko_weapon_models_motion_tracks_copy_fields_2(NULL, NULL) },
    { shared_shouko_weapon_models_motion_tracks_copy_fields_3(shouko_weapon_motion_track_03_float_keys, NULL) },
    { shared_shouko_weapon_models_motion_tracks_copy_fields_4(NULL, NULL) },
    { shared_shouko_weapon_models_motion_tracks_copy_fields_5(NULL, NULL) },
    { shared_shouko_weapon_models_motion_tracks_copy_fields_6(NULL, NULL) },
    { shared_shouko_weapon_models_motion_tracks_copy_fields_7(NULL, NULL) },
    { shared_shouko_weapon_models_motion_tracks_copy_fields_8(NULL, NULL) },
    { shared_shouko_weapon_models_motion_tracks_copy_fields_9(NULL, NULL) },
    { shared_shouko_weapon_models_motion_tracks_copy_fields_10(NULL, NULL) },
    { shared_shouko_weapon_models_motion_tracks_copy_fields_11(NULL, NULL) },
};

NJS_MOTION shared_shouko_weapon_models_motions_copy = {
#include "assets/stg30D/shared_shouko_weapon_models_motions_copy.inc"
    shared_shouko_weapon_models_motions_copy_fields_0(shared_shouko_weapon_models_motion_tracks_copy)
};
