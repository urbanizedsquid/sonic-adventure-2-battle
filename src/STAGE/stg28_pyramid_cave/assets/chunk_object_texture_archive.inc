#include "assets/stg28D/chunk_object_texture_archive.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"







char pyramid_cave_sikake_01_128_label_8[14] __attribute__((aligned(32))) = "sikake_01_128";

char pyramid_cave_sikake_02_128_label_6[14] __attribute__((aligned(4))) = "sikake_02_128";

char pyramid_cave_sikake_03_64_label_3[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME pyramid_cave_chunk_object_texture_archive_texture_names[3] = {
#include "assets/stg28D/pyramid_cave_chunk_object_texture_archive_texture_names.inc"
    { pyramid_cave_chunk_object_texture_archive_texture_names_fields_0(pyramid_cave_sikake_01_128_label_8) },
    { pyramid_cave_chunk_object_texture_archive_texture_names_fields_1(pyramid_cave_sikake_02_128_label_6) },
    { pyramid_cave_chunk_object_texture_archive_texture_names_fields_2(pyramid_cave_sikake_03_64_label_3) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg28D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(pyramid_cave_chunk_object_texture_archive_texture_names)
};

Sint16 pyramid_cave_trajectory_launcher_child_scene_child6_model_polygon_stream[326] = {
ASSET_lbl_28_data_10173C
};
