#include "assets/stg39D/sikake_texture_mesh_signed.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"







char mission_2p_sikake_01_128_name[14] __attribute__((aligned(32))) = "sikake_01_128";

char mission_2p_scene_texture_names_03_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char mission_2p_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME mission_2p_scene_texture_names_03[3] = {
#include "assets/stg39D/mission_2p_scene_texture_names_03.inc"
    { mission_2p_scene_texture_names_03_fields_0(mission_2p_sikake_01_128_name) },
    { mission_2p_scene_texture_names_03_fields_1(mission_2p_scene_texture_names_03_sikake_02_128_texture_name) },
    { mission_2p_scene_texture_names_03_fields_2(mission_2p_sikake_03_64_name) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg39D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(mission_2p_scene_texture_names_03)
};

Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326] = {
ASSET_shared_sikake_01_texture_mesh_signed_halfwords
};
