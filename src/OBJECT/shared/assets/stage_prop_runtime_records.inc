/* Runtime records for stage props. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern char sand_ocean_2p_stage_prop_runtime_records_snowp01_name[8];
extern char sand_ocean_2p_stage_prop_runtime_records_snowp02_name[8];
extern char sand_ocean_2p_stage_prop_runtime_records_snowp03_name[8];
extern char sand_ocean_2p_stage_prop_runtime_records_snowp04_name[8];
extern char sand_ocean_2p_stage_prop_runtime_records_snowp05_name[8];
extern char sand_ocean_2p_stage_prop_runtime_records_snowp06_name[8];
extern char sand_ocean_2p_stage_prop_runtime_records_snowp07_name[8];
extern char sand_ocean_2p_stage_prop_runtime_records_snowp08_name[8];
extern NJS_TEXNAME sand_ocean_2p_stage_prop_runtime_records_texture_names[8];
extern NJS_TEXLIST sand_ocean_2p_stage_prop_runtime_records_texture_list;

char sand_ocean_2p_stage_prop_runtime_records_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char sand_ocean_2p_stage_prop_runtime_records_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char sand_ocean_2p_stage_prop_runtime_records_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char sand_ocean_2p_stage_prop_runtime_records_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char sand_ocean_2p_stage_prop_runtime_records_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char sand_ocean_2p_stage_prop_runtime_records_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char sand_ocean_2p_stage_prop_runtime_records_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char sand_ocean_2p_stage_prop_runtime_records_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME sand_ocean_2p_stage_prop_runtime_records_texture_names[8] = {
#include "assets/stg45D/sand_ocean_2p_stage_prop_runtime_records_texture_names.inc"
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_0(sand_ocean_2p_stage_prop_runtime_records_snowp01_name) },
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_1(sand_ocean_2p_stage_prop_runtime_records_snowp02_name) },
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_2(sand_ocean_2p_stage_prop_runtime_records_snowp03_name) },
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_3(sand_ocean_2p_stage_prop_runtime_records_snowp04_name) },
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_4(sand_ocean_2p_stage_prop_runtime_records_snowp05_name) },
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_5(sand_ocean_2p_stage_prop_runtime_records_snowp06_name) },
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_6(sand_ocean_2p_stage_prop_runtime_records_snowp07_name) },
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_7(sand_ocean_2p_stage_prop_runtime_records_snowp08_name) },
};

NJS_TEXLIST sand_ocean_2p_stage_prop_runtime_records_texture_list = {
#include "assets/stg45D/sand_ocean_2p_stage_prop_runtime_records_texture_list.inc"
    sand_ocean_2p_stage_prop_runtime_records_texture_list_fields_0(sand_ocean_2p_stage_prop_runtime_records_texture_names)
};
