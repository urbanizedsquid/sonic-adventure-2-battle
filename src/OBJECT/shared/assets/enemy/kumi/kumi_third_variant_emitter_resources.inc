#include "assets/stg49D/kumi_third_variant_emitter.inc"

#include "OBJECT/kumi_chunk_streams.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/uvcng.h"

#include "include/MAIN/chunk_texture_animation.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

#include <OBJECT/ground_enemy_material_uv.h>

extern char textured_ground_enemy_archive_name_enemy_01[9];
extern char textured_ground_enemy_archive_name_gun01[6];
extern char textured_ground_enemy_archive_name_gun_logo001[12];
extern char textured_ground_enemy_archive_name_enemy2[7];
extern char textured_ground_enemy_archive_name_enemy3[7];
extern char textured_ground_enemy_archive_name_enemy4[7];

GroundEnemyMaterialUvProgram AquaticMine2pKumiThirdVariantEmitterF015Uvprogram = {
ASSET_AquaticMine2pKumiThirdVariantEmitterF015Uvprogram
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_03 = {
#include "assets/stg49D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (const ChunkAnimationKeys *)&AquaticMine2pKumiThirdVariantEmitterF015Uvprogram, NULL, NULL, NULL)
};

NJS_TEXNAME AquaticMine2pKumiThirdVariantEmitterTextureNames[6] = {
#include "assets/stg49D/AquaticMine2pKumiThirdVariantEmitterTextureNames.inc"
    { AquaticMine2pKumiThirdVariantEmitterTextureNames_fields_0(textured_ground_enemy_archive_name_enemy_01) },
    { AquaticMine2pKumiThirdVariantEmitterTextureNames_fields_1(textured_ground_enemy_archive_name_gun01) },
    { AquaticMine2pKumiThirdVariantEmitterTextureNames_fields_2(textured_ground_enemy_archive_name_gun_logo001) },
    { AquaticMine2pKumiThirdVariantEmitterTextureNames_fields_3(textured_ground_enemy_archive_name_enemy2) },
    { AquaticMine2pKumiThirdVariantEmitterTextureNames_fields_4(textured_ground_enemy_archive_name_enemy3) },
    { AquaticMine2pKumiThirdVariantEmitterTextureNames_fields_5(textured_ground_enemy_archive_name_enemy4) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg49D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(AquaticMine2pKumiThirdVariantEmitterTextureNames)
};

Sint16 enemy_variant_four_chunk_models_1_polygon_commands[176] = {
ASSET_enemy_variant_four_chunk_models_1_polygon_commands
};

CnkNormalStream24 shared_third_ground_enemy_material_animation_vertices_copy = {
ASSET_shared_third_ground_enemy_material_animation_vertices_copy
};

#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
