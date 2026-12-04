/* Placement model records following the Ginja geometry. */

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char sand_ocean_2p_sikake_placement_model_records_dust01_name[7];
extern char sand_ocean_2p_sikake_placement_model_records_dust02_name[7];
extern char sand_ocean_2p_sikake_placement_model_records_dust03_name[7];
extern char sand_ocean_2p_sikake_placement_model_records_dust04_name[7];
extern char sand_ocean_2p_sikake_placement_model_records_dust05_name[7];
extern char sand_ocean_2p_sikake_placement_model_records_dust06_name[7];
extern char sand_ocean_2p_sikake_placement_model_records_dust07_name[7];
extern char sand_ocean_2p_sikake_placement_model_records_dust08_name[7];
extern NJS_TEXNAME sand_ocean_2p_sikake_placement_model_records_texture_names[8];
extern NJS_TEXLIST sand_ocean_2p_sikake_placement_model_records_texture_list;

char sand_ocean_2p_sikake_placement_model_records_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char sand_ocean_2p_sikake_placement_model_records_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char sand_ocean_2p_sikake_placement_model_records_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char sand_ocean_2p_sikake_placement_model_records_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char sand_ocean_2p_sikake_placement_model_records_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char sand_ocean_2p_sikake_placement_model_records_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char sand_ocean_2p_sikake_placement_model_records_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char sand_ocean_2p_sikake_placement_model_records_dust08_name[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME sand_ocean_2p_sikake_placement_model_records_texture_names[8] = {
#include "assets/stg45D/sand_ocean_2p_sikake_placement_model_records_texture_names.inc"
    { sand_ocean_2p_sikake_placement_model_records_texture_names_fields_0(sand_ocean_2p_sikake_placement_model_records_dust01_name) },
    { sand_ocean_2p_sikake_placement_model_records_texture_names_fields_1(sand_ocean_2p_sikake_placement_model_records_dust02_name) },
    { sand_ocean_2p_sikake_placement_model_records_texture_names_fields_2(sand_ocean_2p_sikake_placement_model_records_dust03_name) },
    { sand_ocean_2p_sikake_placement_model_records_texture_names_fields_3(sand_ocean_2p_sikake_placement_model_records_dust04_name) },
    { sand_ocean_2p_sikake_placement_model_records_texture_names_fields_4(sand_ocean_2p_sikake_placement_model_records_dust05_name) },
    { sand_ocean_2p_sikake_placement_model_records_texture_names_fields_5(sand_ocean_2p_sikake_placement_model_records_dust06_name) },
    { sand_ocean_2p_sikake_placement_model_records_texture_names_fields_6(sand_ocean_2p_sikake_placement_model_records_dust07_name) },
    { sand_ocean_2p_sikake_placement_model_records_texture_names_fields_7(sand_ocean_2p_sikake_placement_model_records_dust08_name) },
};

NJS_TEXLIST sand_ocean_2p_sikake_placement_model_records_texture_list = {
#include "assets/stg45D/sand_ocean_2p_sikake_placement_model_records_texture_list.inc"
    sand_ocean_2p_sikake_placement_model_records_texture_list_fields_0(sand_ocean_2p_sikake_placement_model_records_texture_names)
};
