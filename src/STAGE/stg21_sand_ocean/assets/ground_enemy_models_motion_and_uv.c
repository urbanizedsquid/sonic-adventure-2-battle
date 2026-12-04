#include "src/OBJECT/shared/assets/mechanisms/props/signed_halfwords.inc"


#include "assets/stg21D/f015_ground_enemy_variant.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern Sint16 groundEnemyVariantPolygonCommands[184];
extern NJS_CNK_OBJECT sand_ocean_stg21_d_chunk_objects_2;

#include <OBJECT/kumi_chunk_streams.h>

#include <OBJECT/chunk_normal_stream28.h>

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[7];
} GroundEnemyUvStrip7;
size_assert(GroundEnemyUvStrip7, 32);

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[12];
} GroundEnemyUvStrip12;
size_assert(GroundEnemyUvStrip12, 52);

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    GroundEnemyUvStrip12 first;
    GroundEnemyUvStrip7 following[2];
} GroundEnemyUvProgram;
size_assert(GroundEnemyUvProgram, 120);

CnkNormalStream28 sand_ocean_ground_enemy_variant_vertex_list_1 = {
ASSET_sand_ocean_ground_enemy_variant_vertex_list_1
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32 *)&sand_ocean_ground_enemy_variant_vertex_list_1, groundEnemyVariantPolygonCommands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg21D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &sand_ocean_stg21_d_chunk_objects_2, NULL)
};

NJS_MKEY_F sand_ocean_ground_enemy_variant_motion_node_1_position_keys[2] = {
ASSET_sand_ocean_ground_enemy_variant_motion_node_1_position_keys
};

NJS_MKEY_F sand_ocean_ground_enemy_variant_motion_node_3_position_keys[2] = {
ASSET_sand_ocean_ground_enemy_variant_motion_node_3_position_keys
};

NJS_MDATA2 sand_ocean_ground_enemy_variant_motion_tracks[6] = {
#include "assets/stg21D/sand_ocean_f015_ground_enemy_variant_motion_tracks.inc"
    { sand_ocean_f015_ground_enemy_variant_motion_tracks_fields_0(NULL, NULL) },
    { sand_ocean_f015_ground_enemy_variant_motion_tracks_fields_1(sand_ocean_ground_enemy_variant_motion_node_1_position_keys, NULL) },
    { sand_ocean_f015_ground_enemy_variant_motion_tracks_fields_2(NULL, NULL) },
    { sand_ocean_f015_ground_enemy_variant_motion_tracks_fields_3(sand_ocean_ground_enemy_variant_motion_node_3_position_keys, NULL) },
    { sand_ocean_f015_ground_enemy_variant_motion_tracks_fields_4(NULL, NULL) },
    { sand_ocean_f015_ground_enemy_variant_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION sand_ocean_ground_enemy_variant_motion = {
#include "assets/stg21D/sand_ocean_f015_ground_enemy_variant_motion.inc"
    sand_ocean_f015_ground_enemy_variant_motion_fields_0(sand_ocean_ground_enemy_variant_motion_tracks)
};

GroundEnemyUvProgram sand_ocean_stage_resources_uv_program_3 = {
ASSET_sand_ocean_stage_resources_uv_program_3
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_03 = {
#include "assets/stg21D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (const ChunkAnimationKeys *)&sand_ocean_stage_resources_uv_program_3, NULL, NULL, NULL)
};

extern char sand_ocean_enemy_01_label_2[];
extern char sand_ocean_gun01_label_2[];
extern char sand_ocean_gun_logo001_label_2[];
extern char sand_ocean_enemy2_label_2[];
extern char sand_ocean_enemy3_label[];
extern char sand_ocean_enemy4_label[];

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

NJS_TEXNAME sand_ocean_ground_enemy_variant_texture_names[6] = {
#include "assets/stg21D/sand_ocean_f015_ground_enemy_variant_texture_names.inc"
    { sand_ocean_f015_ground_enemy_variant_texture_names_fields_0(sand_ocean_enemy_01_label_2) },
    { sand_ocean_f015_ground_enemy_variant_texture_names_fields_1(sand_ocean_gun01_label_2) },
    { sand_ocean_f015_ground_enemy_variant_texture_names_fields_2(sand_ocean_gun_logo001_label_2) },
    { sand_ocean_f015_ground_enemy_variant_texture_names_fields_3(sand_ocean_enemy2_label_2) },
    { sand_ocean_f015_ground_enemy_variant_texture_names_fields_4(sand_ocean_enemy3_label) },
    { sand_ocean_f015_ground_enemy_variant_texture_names_fields_5(sand_ocean_enemy4_label) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg21D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(sand_ocean_ground_enemy_variant_texture_names)
};

#include <OBJECT/chunk_texture_vertex.h>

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
} sand_ocean_ground_enemy_variant_chunk_object_model_polygon_list = {
ASSET_sand_ocean_ground_enemy_variant_chunk_object_model_polygon_list
};

static_assert(sizeof(sand_ocean_ground_enemy_variant_chunk_object_model_polygon_list) == 352);

CnkNormalStream24 sand_ocean_ground_enemy_variant_vertex_list_2 = {
ASSET_sand_ocean_ground_enemy_variant_vertex_list_2
};

NJS_CNK_MODEL sand_ocean_ground_enemy_variant_chunk_object_model = {
#include "assets/stg21D/sand_ocean_f015_ground_enemy_variant_chunk_object_model.inc"
    sand_ocean_f015_ground_enemy_variant_chunk_object_model_fields_0((Sint32 *)&sand_ocean_ground_enemy_variant_vertex_list_2, (Sint16 *)&sand_ocean_ground_enemy_variant_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT sand_ocean_ground_enemy_variant_chunk_object = {
#include "assets/stg21D/sand_ocean_f015_ground_enemy_variant_chunk_object.inc"
    sand_ocean_f015_ground_enemy_variant_chunk_object_fields_0(&sand_ocean_ground_enemy_variant_chunk_object_model, NULL, NULL)
};
