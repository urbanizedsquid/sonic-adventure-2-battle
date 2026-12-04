#include "assets/boss_fdogD/ground_enemy_moti.inc"

#include "src/OBJECT/shared/assets/mechanisms/props/signed_halfwords.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
size_assert(CnkNormalStream28, 684);


extern Sint16 groundEnemyVariantPolygonCommands[];
extern NJS_CNK_OBJECT flying_dog_ground_enemy_uv_models_chunk_objects;

CnkNormalStream28 flying_dog_ground_enemy_motion_and_models_vertex_list = {
ASSET_flying_dog_ground_enemy_motion_and_models_vertex_list
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/boss_fdogD/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&flying_dog_ground_enemy_motion_and_models_vertex_list, groundEnemyVariantPolygonCommands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/boss_fdogD/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &flying_dog_ground_enemy_uv_models_chunk_objects, NULL)
};

NJS_MKEY_F flying_dog_ground_enemy_motion_and_models_motion_node_1_position_keys[2] = {
ASSET_flying_dog_ground_enemy_motion_and_models_motion_node_1_position_keys
};

NJS_MKEY_F flying_dog_ground_enemy_motion_and_models_motion_node_3_position_keys[2] = {
ASSET_flying_dog_ground_enemy_motion_and_models_motion_node_3_position_keys
};

NJS_MDATA2 flying_dog_ground_enemy_motion_and_models_motion_tracks[6] = {
#include "assets/boss_fdogD/flying_dog_ground_enemy_motion_and_models_motion_tracks.inc"
    { flying_dog_ground_enemy_motion_and_models_motion_tracks_fields_0(NULL, NULL) },
    { flying_dog_ground_enemy_motion_and_models_motion_tracks_fields_1(flying_dog_ground_enemy_motion_and_models_motion_node_1_position_keys, NULL) },
    { flying_dog_ground_enemy_motion_and_models_motion_tracks_fields_2(NULL, NULL) },
    { flying_dog_ground_enemy_motion_and_models_motion_tracks_fields_3(flying_dog_ground_enemy_motion_and_models_motion_node_3_position_keys, NULL) },
    { flying_dog_ground_enemy_motion_and_models_motion_tracks_fields_4(NULL, NULL) },
    { flying_dog_ground_enemy_motion_and_models_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION flying_dog_ground_enemy_motion_and_models_motion = {
#include "assets/boss_fdogD/flying_dog_ground_enemy_motion_and_models_motion.inc"
    flying_dog_ground_enemy_motion_and_models_motion_fields_0(flying_dog_ground_enemy_motion_and_models_motion_tracks)
};

#include "assets/boss_fdogD/ground_enemy_mate.inc"

#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/uvcng.h>

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip12 strip0;
    UVStrip7 strip1;
    UVStrip7 strip2;
} GroundEnemyUvProgram;
size_assert(GroundEnemyUvProgram, 120);
size_assert(UVCHANGEINFO, 36);

extern GroundEnemyUvProgram flying_dog_ground_enemy_material_two_uv_program;
extern UVCHANGEINFO textured_ground_enemy_bytes_03;

GroundEnemyUvProgram flying_dog_ground_enemy_material_two_uv_program = {
ASSET_flying_dog_ground_enemy_material_two_uv_program
};

UVCHANGEINFO textured_ground_enemy_bytes_03 = {
#include "assets/boss_fdogD/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (s16*)&flying_dog_ground_enemy_material_two_uv_program, NULL, NULL, NULL)
};

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalVertexList24;
size_assert(CnkNormalVertexList24, 588);

extern char textured_ground_enemy_enemy_01_texture_name[9];
extern char textured_ground_enemy_gun01_texture_name[6];
extern char textured_ground_enemy_gun_logo001_texture_name[12];
extern char textured_ground_enemy_enemy2_texture_name[7];
extern char textured_ground_enemy_enemy3_texture_name[7];
extern char textured_ground_enemy_enemy4_texture_name[7];

NJS_TEXNAME flying_dog_ground_enemy_material_two_texture_names[6] = {
#include "assets/boss_fdogD/flying_dog_ground_enemy_material_two_texture_names.inc"
    { flying_dog_ground_enemy_material_two_texture_names_fields_0(textured_ground_enemy_enemy_01_texture_name) },
    { flying_dog_ground_enemy_material_two_texture_names_fields_1(textured_ground_enemy_gun01_texture_name) },
    { flying_dog_ground_enemy_material_two_texture_names_fields_2(textured_ground_enemy_gun_logo001_texture_name) },
    { flying_dog_ground_enemy_material_two_texture_names_fields_3(textured_ground_enemy_enemy2_texture_name) },
    { flying_dog_ground_enemy_material_two_texture_names_fields_4(textured_ground_enemy_enemy3_texture_name) },
    { flying_dog_ground_enemy_material_two_texture_names_fields_5(textured_ground_enemy_enemy4_texture_name) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/boss_fdogD/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(flying_dog_ground_enemy_material_two_texture_names)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 flying_dog_ground_enemy_material_two_chunk_object_model_polygon_list[176] = {
ASSET_flying_dog_ground_enemy_material_two_chunk_object_model_polygon_list
};

CnkNormalVertexList24 flying_dog_ground_enemy_material_two_chunk_object_model_vertex_list = {
ASSET_flying_dog_ground_enemy_material_two_chunk_object_model_vertex_list
};

NJS_CNK_MODEL flying_dog_ground_enemy_material_two_chunk_object_model = {
#include "assets/boss_fdogD/flying_dog_ground_enemy_material_two_chunk_object_model.inc"
    flying_dog_ground_enemy_material_two_chunk_object_model_fields_0((Sint32*)&flying_dog_ground_enemy_material_two_chunk_object_model_vertex_list, flying_dog_ground_enemy_material_two_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT flying_dog_ground_enemy_material_two_chunk_object = {
#include "assets/boss_fdogD/flying_dog_ground_enemy_material_two_chunk_object.inc"
    flying_dog_ground_enemy_material_two_chunk_object_fields_0(&flying_dog_ground_enemy_material_two_chunk_object_model, 0, 0)
};
