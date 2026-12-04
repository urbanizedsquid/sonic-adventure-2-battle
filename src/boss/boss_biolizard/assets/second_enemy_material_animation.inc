#include "assets/boss_last1D/second_enemy_material_animation.inc"

#include <include/boss/boss_bigfoot/ground_enemy_uv.h>
#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/uvcng.h>
#include <include/MAIN/chunk_texture_animation.h>

size_assert(UVCHANGEINFO, 36);

extern GroundEnemyUvProgram boss_last1_second_enemy_material_animation_model_uv_program;
extern ChunkMaterialAnimationGC textured_ground_enemy_bytes_03;

GroundEnemyUvProgram boss_last1_second_enemy_material_animation_model_uv_program = {
ASSET_boss_last1_second_enemy_material_animation_model_uv_program
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_03 = {
#include "assets/boss_last1D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (const ChunkAnimationKeys *)&boss_last1_second_enemy_material_animation_model_uv_program, NULL, NULL, NULL)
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

extern char white_jungle_enemy_01_label_2[9];
extern char white_jungle_gun01_label_3[6];
extern char white_jungle_gun_logo001_label_2[12];
extern char white_jungle_enemy2_label_3[7];
extern char white_jungle_enemy3_label_2[7];
extern char white_jungle_enemy4_label[7];

NJS_TEXNAME boss_last1_second_enemy_material_animation_texture_names[6] = {
#include "assets/boss_last1D/boss_last1_second_enemy_material_animation_texture_names.inc"
    { boss_last1_second_enemy_material_animation_texture_names_fields_0(white_jungle_enemy_01_label_2) },
    { boss_last1_second_enemy_material_animation_texture_names_fields_1(white_jungle_gun01_label_3) },
    { boss_last1_second_enemy_material_animation_texture_names_fields_2(white_jungle_gun_logo001_label_2) },
    { boss_last1_second_enemy_material_animation_texture_names_fields_3(white_jungle_enemy2_label_3) },
    { boss_last1_second_enemy_material_animation_texture_names_fields_4(white_jungle_enemy3_label_2) },
    { boss_last1_second_enemy_material_animation_texture_names_fields_5(white_jungle_enemy4_label) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/boss_last1D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(boss_last1_second_enemy_material_animation_texture_names)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 boss_last1_second_enemy_material_animation_model_polygons[176] = {
ASSET_boss_last1_second_enemy_material_animation_model_polygons
};

CnkNormalVertexList24 boss_last1_second_enemy_material_animation_model_vertices = {
ASSET_boss_last1_second_enemy_material_animation_model_vertices
};

NJS_CNK_MODEL boss_last1_second_enemy_material_animation_model = {
#include "assets/boss_last1D/boss_last1_second_enemy_material_animation_model.inc"
    boss_last1_second_enemy_material_animation_model_fields_0((Sint32*)&boss_last1_second_enemy_material_animation_model_vertices, boss_last1_second_enemy_material_animation_model_polygons)
};

NJS_CNK_OBJECT boss_last1_second_enemy_material_animation_object = {
#include "assets/boss_last1D/boss_last1_second_enemy_material_animation_object.inc"
    boss_last1_second_enemy_material_animation_object_fields_0(&boss_last1_second_enemy_material_animation_model, 0, 0)
};
