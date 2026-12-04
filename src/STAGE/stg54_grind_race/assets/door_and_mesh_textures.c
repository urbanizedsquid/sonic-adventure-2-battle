
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char pyramid_cave_2p_door_and_mesh_textures_dz_pc_doorkey_door128_name[22];
extern char pyramid_cave_2p_door_and_mesh_textures_kd_pc_ami2_name[11];
extern NJS_TEXNAME pyramid_cave_2p_door_and_mesh_textures_01_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_door_and_mesh_textures_texture_list_01;
extern NJS_TEXNAME pyramid_cave_2p_door_and_mesh_textures_02_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_door_and_mesh_textures_texture_list_02;
extern char pyramid_cave_2p_door_and_mesh_textures_dz_pc_doorkey_baseout128_name[25];
extern NJS_TEXNAME pyramid_cave_2p_door_and_mesh_textures_03_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_door_and_mesh_textures_texture_list_03;
extern NJS_TEXNAME pyramid_cave_2p_door_and_mesh_textures_04_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_door_and_mesh_textures_texture_list_04;

char pyramid_cave_2p_door_and_mesh_textures_dz_pc_doorkey_door128_name[22] __attribute__((aligned(4))) = "dz_pc_doorkey_door128";

char pyramid_cave_2p_door_and_mesh_textures_kd_pc_ami2_name[11] __attribute__((aligned(4))) = "kd_pc_ami2";

NJS_TEXNAME pyramid_cave_2p_door_and_mesh_textures_01_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_door_and_mesh_textures_01_texture_names.inc"
    { pyramid_cave_2p_door_and_mesh_textures_01_texture_names_fields_0(pyramid_cave_2p_door_and_mesh_textures_dz_pc_doorkey_door128_name) },
    { pyramid_cave_2p_door_and_mesh_textures_01_texture_names_fields_1(pyramid_cave_2p_door_and_mesh_textures_kd_pc_ami2_name) },
};

NJS_TEXLIST pyramid_cave_2p_door_and_mesh_textures_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_door_and_mesh_textures_texture_list_01.inc"
    pyramid_cave_2p_door_and_mesh_textures_texture_list_01_fields_0(pyramid_cave_2p_door_and_mesh_textures_01_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_door_and_mesh_textures_02_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_door_and_mesh_textures_02_texture_names.inc"
    { pyramid_cave_2p_door_and_mesh_textures_02_texture_names_fields_0(pyramid_cave_2p_door_and_mesh_textures_dz_pc_doorkey_door128_name) },
    { pyramid_cave_2p_door_and_mesh_textures_02_texture_names_fields_1(pyramid_cave_2p_door_and_mesh_textures_kd_pc_ami2_name) },
};

NJS_TEXLIST pyramid_cave_2p_door_and_mesh_textures_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_door_and_mesh_textures_texture_list_02.inc"
    pyramid_cave_2p_door_and_mesh_textures_texture_list_02_fields_0(pyramid_cave_2p_door_and_mesh_textures_02_texture_names)
};

char pyramid_cave_2p_door_and_mesh_textures_dz_pc_doorkey_baseout128_name[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseout128";

NJS_TEXNAME pyramid_cave_2p_door_and_mesh_textures_03_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_door_and_mesh_textures_03_texture_names.inc"
    { pyramid_cave_2p_door_and_mesh_textures_03_texture_names_fields_0(pyramid_cave_2p_door_and_mesh_textures_dz_pc_doorkey_baseout128_name) },
};

NJS_TEXLIST pyramid_cave_2p_door_and_mesh_textures_texture_list_03 = {
#include "assets/stg54D/pyramid_cave_2p_door_and_mesh_textures_texture_list_03.inc"
    pyramid_cave_2p_door_and_mesh_textures_texture_list_03_fields_0(pyramid_cave_2p_door_and_mesh_textures_03_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_door_and_mesh_textures_04_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_door_and_mesh_textures_04_texture_names.inc"
    { pyramid_cave_2p_door_and_mesh_textures_04_texture_names_fields_0(pyramid_cave_2p_door_and_mesh_textures_dz_pc_doorkey_baseout128_name) },
};

NJS_TEXLIST pyramid_cave_2p_door_and_mesh_textures_texture_list_04 = {
#include "assets/stg54D/pyramid_cave_2p_door_and_mesh_textures_texture_list_04.inc"
    pyramid_cave_2p_door_and_mesh_textures_texture_list_04_fields_0(pyramid_cave_2p_door_and_mesh_textures_04_texture_names)
};

NJS_TEXLIST *pyramid_cave_2p_door_and_mesh_textures_texture_list_table_01[] = { &pyramid_cave_2p_door_and_mesh_textures_texture_list_01, &pyramid_cave_2p_door_and_mesh_textures_texture_list_02, NULL };
NJS_TEXLIST *pyramid_cave_2p_door_and_mesh_textures_texture_list_table_02[] = { &pyramid_cave_2p_door_and_mesh_textures_texture_list_03, &pyramid_cave_2p_door_and_mesh_textures_texture_list_04, NULL };

#include "assets/stg54D/door_base_textures.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char pyramid_cave_2p_door_base_textures_dz_pc_doorkey_basein128_name[24];
extern char pyramid_cave_2p_door_base_textures_dz_pc_doorkey_baseneon64_name[25];
extern char pyramid_cave_2p_door_base_textures_dz_pc_doorkey_baseout128_name[25];
extern NJS_TEXNAME pyramid_cave_2p_door_base_textures_01_texture_names[3];
extern NJS_TEXLIST pyramid_cave_2p_door_base_textures_texture_list_01;
extern NJS_TEXNAME pyramid_cave_2p_door_base_textures_02_texture_names[3];
extern NJS_TEXLIST pyramid_cave_2p_door_base_textures_texture_list_02;

char pyramid_cave_2p_door_base_textures_dz_pc_doorkey_basein128_name[24] __attribute__((aligned(4))) = "dz_pc_doorkey_basein128";

char pyramid_cave_2p_door_base_textures_dz_pc_doorkey_baseneon64_name[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseneon64";

char pyramid_cave_2p_door_base_textures_dz_pc_doorkey_baseout128_name[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseout128";

NJS_TEXNAME pyramid_cave_2p_door_base_textures_01_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_01_texture_names.inc"
    { pyramid_cave_2p_door_base_textures_01_texture_names_fields_0(pyramid_cave_2p_door_base_textures_dz_pc_doorkey_basein128_name) },
    { pyramid_cave_2p_door_base_textures_01_texture_names_fields_1(pyramid_cave_2p_door_base_textures_dz_pc_doorkey_baseneon64_name) },
    { pyramid_cave_2p_door_base_textures_01_texture_names_fields_2(pyramid_cave_2p_door_base_textures_dz_pc_doorkey_baseout128_name) },
};

NJS_TEXLIST pyramid_cave_2p_door_base_textures_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_texture_list_01.inc"
    pyramid_cave_2p_door_base_textures_texture_list_01_fields_0(pyramid_cave_2p_door_base_textures_01_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_door_base_textures_02_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_02_texture_names.inc"
    { pyramid_cave_2p_door_base_textures_02_texture_names_fields_0(pyramid_cave_2p_door_base_textures_dz_pc_doorkey_basein128_name) },
    { pyramid_cave_2p_door_base_textures_02_texture_names_fields_1(pyramid_cave_2p_door_base_textures_dz_pc_doorkey_baseneon64_name) },
    { pyramid_cave_2p_door_base_textures_02_texture_names_fields_2(pyramid_cave_2p_door_base_textures_dz_pc_doorkey_baseout128_name) },
};

NJS_TEXLIST pyramid_cave_2p_door_base_textures_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_texture_list_02.inc"
    pyramid_cave_2p_door_base_textures_texture_list_02_fields_0(pyramid_cave_2p_door_base_textures_02_texture_names)
};

char pyramid_cave_2p_door_base_textures_dz_pc_doorkey_neonblue32_name[25] __attribute__((aligned(4))) = "dz_pc_doorkey_neonblue32";

char pyramid_cave_2p_door_base_textures_dz_pc_marukage64_name[17] __attribute__((aligned(4))) = "dz_pc_marukage64";

NJS_TEXNAME pyramid_cave_2p_door_base_textures_03_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_03_texture_names.inc"
    { pyramid_cave_2p_door_base_textures_03_texture_names_fields_0(pyramid_cave_2p_door_base_textures_dz_pc_doorkey_baseout128_name) },
    { pyramid_cave_2p_door_base_textures_03_texture_names_fields_1(pyramid_cave_2p_door_base_textures_dz_pc_doorkey_neonblue32_name) },
    { pyramid_cave_2p_door_base_textures_03_texture_names_fields_2(pyramid_cave_2p_door_base_textures_dz_pc_marukage64_name) },
};

NJS_TEXLIST pyramid_cave_2p_door_base_textures_texture_list_03 = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_texture_list_03.inc"
    pyramid_cave_2p_door_base_textures_texture_list_03_fields_0(pyramid_cave_2p_door_base_textures_03_texture_names)
};

char pyramid_cave_2p_door_base_textures_dz_pc_doorkey_neongreen32_name[26] __attribute__((aligned(4))) = "dz_pc_doorkey_neongreen32";

NJS_TEXNAME pyramid_cave_2p_door_base_textures_04_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_04_texture_names.inc"
    { pyramid_cave_2p_door_base_textures_04_texture_names_fields_0(pyramid_cave_2p_door_base_textures_dz_pc_doorkey_baseout128_name) },
    { pyramid_cave_2p_door_base_textures_04_texture_names_fields_1(pyramid_cave_2p_door_base_textures_dz_pc_doorkey_neongreen32_name) },
    { pyramid_cave_2p_door_base_textures_04_texture_names_fields_2(pyramid_cave_2p_door_base_textures_dz_pc_marukage64_name) },
};

NJS_TEXLIST pyramid_cave_2p_door_base_textures_texture_list_04 = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_texture_list_04.inc"
    pyramid_cave_2p_door_base_textures_texture_list_04_fields_0(pyramid_cave_2p_door_base_textures_04_texture_names)
};

char pyramid_cave_2p_door_base_textures_dz_pc_doorkey_baseneon32_name[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseneon32";

NJS_TEXNAME pyramid_cave_2p_door_base_textures_05_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_05_texture_names.inc"
    { pyramid_cave_2p_door_base_textures_05_texture_names_fields_0(pyramid_cave_2p_door_base_textures_dz_pc_doorkey_baseneon32_name) },
};

NJS_TEXLIST pyramid_cave_2p_door_base_textures_texture_list_05 = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_texture_list_05.inc"
    pyramid_cave_2p_door_base_textures_texture_list_05_fields_0(pyramid_cave_2p_door_base_textures_05_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_door_base_textures_06_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_06_texture_names.inc"
    { pyramid_cave_2p_door_base_textures_06_texture_names_fields_0(pyramid_cave_2p_door_base_textures_dz_pc_doorkey_baseneon32_name) },
};

NJS_TEXLIST pyramid_cave_2p_door_base_textures_texture_list_06 = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_texture_list_06.inc"
    pyramid_cave_2p_door_base_textures_texture_list_06_fields_0(pyramid_cave_2p_door_base_textures_06_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_door_base_textures_07_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_07_texture_names.inc"
    { pyramid_cave_2p_door_base_textures_07_texture_names_fields_0(pyramid_cave_2p_door_base_textures_dz_pc_doorkey_baseneon32_name) },
};

NJS_TEXLIST pyramid_cave_2p_door_base_textures_texture_list_07 = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_texture_list_07.inc"
    pyramid_cave_2p_door_base_textures_texture_list_07_fields_0(pyramid_cave_2p_door_base_textures_07_texture_names)
};

NJS_TEXLIST *pyramid_cave_2p_door_base_textures_texture_list_table_01[3] = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_texture_list_table_01.inc"
    pyramid_cave_2p_door_base_textures_texture_list_table_01_fields_0(&pyramid_cave_2p_door_base_textures_texture_list_01, &pyramid_cave_2p_door_base_textures_texture_list_02),
};
NJS_TEXLIST *pyramid_cave_2p_door_base_textures_texture_list_table_02[3] = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_texture_list_table_02.inc"
    pyramid_cave_2p_door_base_textures_texture_list_table_02_fields_0(&pyramid_cave_2p_door_base_textures_texture_list_03, &pyramid_cave_2p_door_base_textures_texture_list_04),
};
NJS_TEXLIST *pyramid_cave_2p_door_base_textures_texture_list_table_03[5] = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_texture_list_table_03.inc"
    pyramid_cave_2p_door_base_textures_texture_list_table_03_fields_0(&pyramid_cave_2p_door_base_textures_texture_list_05, &pyramid_cave_2p_door_base_textures_texture_list_06, &pyramid_cave_2p_door_base_textures_texture_list_07),
};

char pyramid_cave_2p_door_base_textures_kd_pc_eggentotu1_name[17] __attribute__((aligned(4))) = "kd_pc_eggentotu1";
NJS_TEXNAME pyramid_cave_2p_door_base_textures_08_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_08_texture_names.inc"
    { pyramid_cave_2p_door_base_textures_08_texture_names_fields_0(pyramid_cave_2p_door_base_textures_kd_pc_eggentotu1_name) },
};
NJS_TEXLIST pyramid_cave_2p_door_base_textures_texture_list_08 = {
#include "assets/stg54D/pyramid_cave_2p_door_base_textures_texture_list_08.inc"
    pyramid_cave_2p_door_base_textures_texture_list_08_fields_0(pyramid_cave_2p_door_base_textures_08_texture_names)
};

#define CHIMNEY_UV_PAIR(top, bottom, u) (top), (u), 255, (bottom), (u), -1792

Sint16 pyramid_cave_2p_scenery_texture_and_collision_models_model_01_polygons[56] = {
ASSET_pyramid_cave_2p_scenery_texture_and_collision_models_model_01_polygons
};

#undef CHIMNEY_UV_PAIR

#include "assets/stg54D/door_and_mesh_textures.inc"

/* Pyramid Cave scenery texture bindings and local collision models. */

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
extern Sint16 pyramid_cave_2p_scenery_texture_and_collision_models_model_01_polygons[56];
extern CnkDiffuseStream12 pyramid_cave_2p_scenery_texture_and_collision_models_01_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_scenery_texture_and_collision_models_model_01;
extern char pyramid_cave_2p_kd_pc_mon2_name[11];
extern NJS_TEXNAME pyramid_cave_2p_scenery_texture_and_collision_models_01_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_01;
extern Sint16 pyramid_cave_2p_scenery_texture_and_collision_models_model_02_polygons[254];
extern CnkDiffuseStream48 pyramid_cave_2p_scenery_texture_and_collision_models_02_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_scenery_texture_and_collision_models_model_02;
extern char pyramid_cave_2p_kd_pc_neon1_name[12];
extern NJS_TEXNAME pyramid_cave_2p_scenery_texture_and_collision_models_02_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_02;
extern Sint16 pyramid_cave_2p_scenery_texture_and_collision_models_model_03_polygons[40];
extern CnkDiffuseStream8 pyramid_cave_2p_scenery_texture_and_collision_models_03_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_scenery_texture_and_collision_models_model_03;

CnkDiffuseStream12 pyramid_cave_2p_scenery_texture_and_collision_models_01_vertices = {
ASSET_pyramid_cave_2p_scenery_texture_and_collision_models_01_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_scenery_texture_and_collision_models_model_01 = {
#include "assets/stg54D/pyramid/cave_2p_scenery_texture_and_collision_models_model_01.inc"
    cave_2p_scenery_texture_and_collision_models_model_01_fields_0((Sint32*)&pyramid_cave_2p_scenery_texture_and_collision_models_01_vertices, pyramid_cave_2p_scenery_texture_and_collision_models_model_01_polygons)
};

char pyramid_cave_2p_kd_pc_mon2_name[11] __attribute__((aligned(4))) = "kd_pc_mon2";

NJS_TEXNAME pyramid_cave_2p_scenery_texture_and_collision_models_01_texture_names[1] = { { pyramid_cave_2p_kd_pc_mon2_name, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_01 = { pyramid_cave_2p_scenery_texture_and_collision_models_01_texture_names, 1 };

Sint16 pyramid_cave_2p_scenery_texture_and_collision_models_model_02_polygons[254] = {
ASSET_pyramid_cave_2p_scenery_texture_and_collision_models_model_02_polygons
};

CnkDiffuseStream48 pyramid_cave_2p_scenery_texture_and_collision_models_02_vertices = {
ASSET_pyramid_cave_2p_scenery_texture_and_collision_models_02_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_scenery_texture_and_collision_models_model_02 = {
#include "assets/stg54D/pyramid/cave_2p_scenery_texture_and_collision_models_model_02.inc"
    cave_2p_scenery_texture_and_collision_models_model_02_fields_0((Sint32*)&pyramid_cave_2p_scenery_texture_and_collision_models_02_vertices, pyramid_cave_2p_scenery_texture_and_collision_models_model_02_polygons)
};

char pyramid_cave_2p_kd_pc_neon1_name[12] __attribute__((aligned(4))) = "kd_pc_neon1";

NJS_TEXNAME pyramid_cave_2p_scenery_texture_and_collision_models_02_texture_names[1] = { { pyramid_cave_2p_kd_pc_neon1_name, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_02 = { pyramid_cave_2p_scenery_texture_and_collision_models_02_texture_names, 1 };

Sint16 pyramid_cave_2p_scenery_texture_and_collision_models_model_03_polygons[40] = {
ASSET_pyramid_cave_2p_scenery_texture_and_collision_models_model_03_polygons
};

CnkDiffuseStream8 pyramid_cave_2p_scenery_texture_and_collision_models_03_vertices = {
ASSET_pyramid_cave_2p_scenery_texture_and_collision_models_03_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_scenery_texture_and_collision_models_model_03 = {
#include "assets/stg54D/pyramid/cave_2p_scenery_texture_and_collision_models_model_03.inc"
    cave_2p_scenery_texture_and_collision_models_model_03_fields_0((Sint32*)&pyramid_cave_2p_scenery_texture_and_collision_models_03_vertices, pyramid_cave_2p_scenery_texture_and_collision_models_model_03_polygons)
};

#include <samt/sonic/task.h>

extern NJS_TEXLIST pyramid_cave_2p_door_base_textures_texture_list_08;
extern void NeonRotate(task *);
extern void NeonRotateWithSubmode(task *);

NJS_TEXLIST *pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_table_01[] = {
    &pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_02, &pyramid_cave_2p_door_base_textures_texture_list_08, &pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_01, NULL,
};

task_exec stg54_object_neon_exec_callback_table[] = { NeonRotate, NeonRotateWithSubmode };

f32 grind_race_door_and_textures_float_value = 0.01f;
s32 pyramid_cave_2p_scenery_texture_and_collision_models_signed_word = 0x800;
f32 grind_race_door_and_textures_float_value_2 = 0.333f;
f32 grind_race_door_and_textures_float_value_3 = 0.5f;

char pyramid_cave_2p_dz_pc_pyramideye64_name[] = {
ASSET_pyramid_cave_2p_dz_pc_pyramideye64_name
};
char pyramid_cave_2p_scenery_texture_and_collision_models_dz_pc_skin64_texture_name[] ATTRIBUTE_ALIGN(4) = "dz_pc_skin64";

NJS_TEXNAME pyramid_cave_2p_scenery_texture_and_collision_models_03_texture_names[2] = {
    { pyramid_cave_2p_dz_pc_pyramideye64_name, 0, 0 },
    { pyramid_cave_2p_scenery_texture_and_collision_models_dz_pc_skin64_texture_name, 0, 0 },
};

NJS_TEXLIST pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_03 = { pyramid_cave_2p_scenery_texture_and_collision_models_03_texture_names, 2 };
NJS_TEXLIST *pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_table_02[] = { &pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_03, NULL, NULL };
char pyramid_cave_2p_dz_kankyou128_name[] = {
ASSET_pyramid_cave_2p_dz_kankyou128_name
};
