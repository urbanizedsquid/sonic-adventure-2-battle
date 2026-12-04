#include "assets/boss_last1D/first_enemy_material_animation.inc"

#include <include/boss/boss_bigfoot/ground_enemy_uv.h>
#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <include/MAIN/chunk_texture_animation.h>


extern GroundEnemyUvProgram boss_last1_first_enemy_material_animation_model_uv_program;
extern ChunkMaterialAnimationGC textured_ground_enemy_bytes_02;

GroundEnemyUvProgram boss_last1_first_enemy_material_animation_model_uv_program = {
ASSET_boss_last1_first_enemy_material_animation_model_uv_program
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_02 = {
#include "assets/boss_last1D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (const ChunkAnimationKeys *)&boss_last1_first_enemy_material_animation_model_uv_program, NULL, NULL, NULL)
};

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} GroundEnemyNormalStream;
size_assert(GroundEnemyNormalStream, 588);

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 boss_last1_first_enemy_material_animation_model_polygons[178] = {
ASSET_boss_last1_first_enemy_material_animation_model_polygons
};

/* Original boss_last1D .data0xFE010: vertices */
GroundEnemyNormalStream boss_last1_first_enemy_material_animation_model_vertices = {
ASSET_boss_last1_first_enemy_material_animation_model_vertices
};

/* Original boss_last1D .data0xFE25C: model */
NJS_CNK_MODEL boss_last1_first_enemy_material_animation_model = {
#include "assets/boss_last1D/boss_last1_first_enemy_material_animation_model.inc"
    boss_last1_first_enemy_material_animation_model_fields_0((Sint32 *)&boss_last1_first_enemy_material_animation_model_vertices, boss_last1_first_enemy_material_animation_model_polygons)
};

/* Original boss_last1D .data0xFE274: objects */
NJS_CNK_OBJECT boss_last1_first_enemy_material_animation_object = {
#include "assets/boss_last1D/boss_last1_first_enemy_material_animation_object.inc"
    boss_last1_first_enemy_material_animation_object_fields_0(&boss_last1_first_enemy_material_animation_model, NULL, NULL)
};

/* Original boss_last1D .data0xFE2AC: polygons */
Sint16 boss_last1_scene_22_model_polygons[154] = {
ASSET_boss_last1_scene_22_model_polygons
};
