#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char TextureNameKiran01[8] __attribute__((aligned(4))) = "kiran01";
char TextureNameKiran02[8] __attribute__((aligned(4))) = "kiran02";
char TextureNameKiran03[8] __attribute__((aligned(4))) = "kiran03";
char TextureNameKiran04[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME lost_colony_2p_spark_texture_list_texture_names[4] = {
#include "assets/stg55D/lost_colony_2p_spark_texture_list_texture_names.inc"
    { lost_colony_2p_spark_texture_list_texture_names_fields_0(TextureNameKiran01) },
    { lost_colony_2p_spark_texture_list_texture_names_fields_1(TextureNameKiran02) },
    { lost_colony_2p_spark_texture_list_texture_names_fields_2(TextureNameKiran03) },
    { lost_colony_2p_spark_texture_list_texture_names_fields_3(TextureNameKiran04) },
};

NJS_TEXLIST lost_colony_2p_spark_texture_list_texture_list = {
#include "assets/stg55D/lost_colony_2p_spark_texture_list_texture_list.inc"
    lost_colony_2p_spark_texture_list_texture_list_fields_0(lost_colony_2p_spark_texture_list_texture_names)
};
