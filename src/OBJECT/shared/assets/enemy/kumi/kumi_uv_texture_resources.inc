#include "assets/stg44D/kumi_texture_and_uv_program.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

char mad_space_kumi_texture_and_uv_program_pika01_texture_name[7] __attribute__((aligned(4))) = "pika01";

char mad_space_kumi_texture_and_uv_program_pika02_texture_name[7] __attribute__((aligned(4))) = "pika02";

char mad_space_kumi_texture_and_uv_program_pika03_texture_name[7] __attribute__((aligned(4))) = "pika03";

char mad_space_kumi_texture_and_uv_program_pika04_texture_name[7] __attribute__((aligned(4))) = "pika04";

char mad_space_kumi_texture_and_uv_program_pika05_texture_name[7] __attribute__((aligned(4))) = "pika05";

char mad_space_kumi_texture_and_uv_program_pika06_texture_name[7] __attribute__((aligned(4))) = "pika06";

char mad_space_kumi_texture_and_uv_program_pika07_texture_name[7] __attribute__((aligned(4))) = "pika07";

char mad_space_kumi_texture_and_uv_program_pika08_texture_name[7] __attribute__((aligned(4))) = "pika08";

char mad_space_kumi_texture_and_uv_program_pika09_texture_name[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME MadSpaceKumiTextureAndUvProgramTextureNames_01[1] = {
#include "assets/stg44D/MadSpaceKumiTextureAndUvProgramTextureNames_01.inc"
    { MadSpaceKumiTextureAndUvProgramTextureNames_01_fields_0(mad_space_kumi_texture_and_uv_program_pika01_texture_name) },
};

NJS_TEXNAME MadSpaceKumiTextureAndUvProgramTextureNames_02[1] = {
#include "assets/stg44D/MadSpaceKumiTextureAndUvProgramTextureNames_02.inc"
    { MadSpaceKumiTextureAndUvProgramTextureNames_02_fields_0(mad_space_kumi_texture_and_uv_program_pika02_texture_name) },
};

NJS_TEXNAME MadSpaceKumiTextureAndUvProgramTextureNames_03[1] = {
#include "assets/stg44D/MadSpaceKumiTextureAndUvProgramTextureNames_03.inc"
    { MadSpaceKumiTextureAndUvProgramTextureNames_03_fields_0(mad_space_kumi_texture_and_uv_program_pika03_texture_name) },
};

NJS_TEXNAME MadSpaceKumiTextureAndUvProgramTextureNames_04[1] = {
#include "assets/stg44D/MadSpaceKumiTextureAndUvProgramTextureNames_04.inc"
    { MadSpaceKumiTextureAndUvProgramTextureNames_04_fields_0(mad_space_kumi_texture_and_uv_program_pika04_texture_name) },
};

NJS_TEXNAME MadSpaceKumiTextureAndUvProgramTextureNames_05[1] = {
#include "assets/stg44D/MadSpaceKumiTextureAndUvProgramTextureNames_05.inc"
    { MadSpaceKumiTextureAndUvProgramTextureNames_05_fields_0(mad_space_kumi_texture_and_uv_program_pika05_texture_name) },
};

NJS_TEXNAME MadSpaceKumiTextureAndUvProgramTextureNames_06[1] = {
#include "assets/stg44D/MadSpaceKumiTextureAndUvProgramTextureNames_06.inc"
    { MadSpaceKumiTextureAndUvProgramTextureNames_06_fields_0(mad_space_kumi_texture_and_uv_program_pika06_texture_name) },
};

NJS_TEXNAME MadSpaceKumiTextureAndUvProgramTextureNames_07[1] = {
#include "assets/stg44D/MadSpaceKumiTextureAndUvProgramTextureNames_07.inc"
    { MadSpaceKumiTextureAndUvProgramTextureNames_07_fields_0(mad_space_kumi_texture_and_uv_program_pika07_texture_name) },
};

NJS_TEXNAME MadSpaceKumiTextureAndUvProgramTextureNames_08[1] = {
#include "assets/stg44D/MadSpaceKumiTextureAndUvProgramTextureNames_08.inc"
    { MadSpaceKumiTextureAndUvProgramTextureNames_08_fields_0(mad_space_kumi_texture_and_uv_program_pika08_texture_name) },
};

NJS_TEXNAME MadSpaceKumiTextureAndUvProgramTextureNames_09[1] = {
#include "assets/stg44D/MadSpaceKumiTextureAndUvProgramTextureNames_09.inc"
    { MadSpaceKumiTextureAndUvProgramTextureNames_09_fields_0(mad_space_kumi_texture_and_uv_program_pika09_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg44D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(MadSpaceKumiTextureAndUvProgramTextureNames_01)
};

Sint16 MadSpaceKumiTextureAndUvProgramSignedShortValues[498] = {
ASSET_MadSpaceKumiTextureAndUvProgramSignedShortValues
};
