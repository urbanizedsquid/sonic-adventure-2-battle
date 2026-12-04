#include "assets/stg36D/miu_diffuse_model_set.inc"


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
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[89];
    Uint32 end;
} CnkDiffuseStream89;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream6[(sizeof(CnkDiffuseStream6) == 108) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream89[(sizeof(CnkDiffuseStream89) == 1436) ? 1 : -1];
extern char cannons_core_tails_miu_ltam_name[5];
extern char cannons_core_tails_miu_tama1_name[6];
extern NJS_TEXNAME cannons_core_tails_miu_diffuse_model_set_01_texture_names[2];
extern NJS_TEXLIST cannons_core_tails_miu_diffuse_model_set_texture_list_01;
extern Sint16 cannons_core_tails_miu_diffuse_model_set_01_model_polygon_commands[30];
extern CnkDiffuseStream4 cannons_core_tails_miu_diffuse_model_set_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_tails_miu_diffuse_model_set_01_model;
extern NJS_CNK_OBJECT cannons_core_tails_miu_diffuse_model_set_object_01;
extern Sint16 cannons_core_tails_miu_diffuse_model_set_02_model_polygon_commands[30];
extern CnkDiffuseStream4 cannons_core_tails_miu_diffuse_model_set_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_tails_miu_diffuse_model_set_02_model;
extern NJS_CNK_OBJECT cannons_core_tails_miu_diffuse_model_set_object_02;
extern Sint16 cannons_core_tails_miu_diffuse_model_set_03_model_polygon_commands[30];
extern CnkDiffuseStream4 cannons_core_tails_miu_diffuse_model_set_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_tails_miu_diffuse_model_set_03_model;
extern NJS_CNK_OBJECT cannons_core_tails_miu_diffuse_model_set_object_03;
extern Sint16 cannons_core_tails_miu_diffuse_model_set_04_model_polygon_commands[30];
extern CnkDiffuseStream4 cannons_core_tails_miu_diffuse_model_set_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_tails_miu_diffuse_model_set_04_model;
extern NJS_CNK_OBJECT cannons_core_tails_miu_diffuse_model_set_object_04;
extern Sint16 cannons_core_tails_miu_diffuse_model_set_05_model_polygon_commands[58];
extern CnkDiffuseStream6 cannons_core_tails_miu_diffuse_model_set_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_tails_miu_diffuse_model_set_05_model;
#include <STAGE/stg36_cannons_core_tails/stage_assets.h>
extern char cannons_core_tails_miu_diffuse_model_set_miu128_cg009_name[13];
extern char cannons_core_tails_miu_diffuse_model_set_miu64_cg012_name[12];
extern char cannons_core_tails_miu_diffuse_model_set_miu64_cg003_name[12];
extern char cannons_core_tails_miu_diffuse_model_set_miu64_cg021_name[12];
extern NJS_TEXNAME cannons_core_tails_miu_diffuse_model_set_02_texture_names[5];
extern NJS_TEXLIST cannons_core_tails_miu_diffuse_model_set_texture_list_02;
extern Sint16 cannons_core_tails_miu_diffuse_model_set_model_06_polygon_commands[482];
extern CnkDiffuseStream89 cannons_core_tails_miu_diffuse_model_set_vertex_commands_06;


NJS_TEXNAME cannons_core_tails_miu_diffuse_model_set_01_texture_names[2] = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_01_texture_names.inc"
    { cannons_core_tails_miu_diffuse_model_set_01_texture_names_fields_0(cannons_core_tails_miu_tama1_name) },
    { cannons_core_tails_miu_diffuse_model_set_01_texture_names_fields_1(cannons_core_tails_miu_ltam_name) },
};

NJS_TEXLIST cannons_core_tails_miu_diffuse_model_set_texture_list_01 = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_texture_list_01.inc"
    cannons_core_tails_miu_diffuse_model_set_texture_list_01_fields_0(cannons_core_tails_miu_diffuse_model_set_01_texture_names)
};

Sint16 cannons_core_tails_miu_diffuse_model_set_01_model_polygon_commands[30] = {
ASSET_cannons_core_tails_miu_diffuse_model_set_01_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_miu_diffuse_model_set_vertex_commands_01 = {
ASSET_cannons_core_tails_miu_diffuse_model_set_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_miu_diffuse_model_set_01_model = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_01_model.inc"
    cannons_core_tails_miu_diffuse_model_set_01_model_fields_0((Sint32*)&cannons_core_tails_miu_diffuse_model_set_vertex_commands_01, cannons_core_tails_miu_diffuse_model_set_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_miu_diffuse_model_set_object_01 = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_object_01.inc"
    cannons_core_tails_miu_diffuse_model_set_object_01_fields_0(&cannons_core_tails_miu_diffuse_model_set_01_model, NULL, NULL)
};

Sint16 cannons_core_tails_miu_diffuse_model_set_02_model_polygon_commands[30] = {
ASSET_cannons_core_tails_miu_diffuse_model_set_02_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_miu_diffuse_model_set_vertex_commands_02 = {
ASSET_cannons_core_tails_miu_diffuse_model_set_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_miu_diffuse_model_set_02_model = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_02_model.inc"
    cannons_core_tails_miu_diffuse_model_set_02_model_fields_0((Sint32*)&cannons_core_tails_miu_diffuse_model_set_vertex_commands_02, cannons_core_tails_miu_diffuse_model_set_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_miu_diffuse_model_set_object_02 = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_object_02.inc"
    cannons_core_tails_miu_diffuse_model_set_object_02_fields_0(&cannons_core_tails_miu_diffuse_model_set_02_model, NULL, &cannons_core_tails_miu_diffuse_model_set_object_01)
};

Sint16 cannons_core_tails_miu_diffuse_model_set_03_model_polygon_commands[30] = {
ASSET_cannons_core_tails_miu_diffuse_model_set_03_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_miu_diffuse_model_set_vertex_commands_03 = {
ASSET_cannons_core_tails_miu_diffuse_model_set_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_tails_miu_diffuse_model_set_03_model = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_03_model.inc"
    cannons_core_tails_miu_diffuse_model_set_03_model_fields_0((Sint32*)&cannons_core_tails_miu_diffuse_model_set_vertex_commands_03, cannons_core_tails_miu_diffuse_model_set_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_miu_diffuse_model_set_object_03 = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_object_03.inc"
    cannons_core_tails_miu_diffuse_model_set_object_03_fields_0(&cannons_core_tails_miu_diffuse_model_set_03_model, NULL, &cannons_core_tails_miu_diffuse_model_set_object_02)
};

Sint16 cannons_core_tails_miu_diffuse_model_set_04_model_polygon_commands[30] = {
ASSET_cannons_core_tails_miu_diffuse_model_set_04_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_miu_diffuse_model_set_vertex_commands_04 = {
ASSET_cannons_core_tails_miu_diffuse_model_set_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_tails_miu_diffuse_model_set_04_model = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_04_model.inc"
    cannons_core_tails_miu_diffuse_model_set_04_model_fields_0((Sint32*)&cannons_core_tails_miu_diffuse_model_set_vertex_commands_04, cannons_core_tails_miu_diffuse_model_set_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_miu_diffuse_model_set_object_04 = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_object_04.inc"
    cannons_core_tails_miu_diffuse_model_set_object_04_fields_0(&cannons_core_tails_miu_diffuse_model_set_04_model, NULL, &cannons_core_tails_miu_diffuse_model_set_object_03)
};

Sint16 cannons_core_tails_miu_diffuse_model_set_05_model_polygon_commands[58] = {
ASSET_cannons_core_tails_miu_diffuse_model_set_05_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_tails_miu_diffuse_model_set_vertex_commands_05 = {
ASSET_cannons_core_tails_miu_diffuse_model_set_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_tails_miu_diffuse_model_set_05_model = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_05_model.inc"
    cannons_core_tails_miu_diffuse_model_set_05_model_fields_0((Sint32*)&cannons_core_tails_miu_diffuse_model_set_vertex_commands_05, cannons_core_tails_miu_diffuse_model_set_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_miu_diffuse_model_set_object_05 = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_object_05.inc"
    cannons_core_tails_miu_diffuse_model_set_object_05_fields_0(&cannons_core_tails_miu_diffuse_model_set_05_model, &cannons_core_tails_miu_diffuse_model_set_object_04, NULL)
};

char cannons_core_tails_miu_diffuse_model_set_miu128_cg009_name[13] __attribute__((aligned(4))) = "miu128_cg009";

char cannons_core_tails_miu_diffuse_model_set_miu64_cg012_name[12] __attribute__((aligned(4))) = "miu64_cg012";

char cannons_core_tails_miu_diffuse_model_set_miu64_cg003_name[12] __attribute__((aligned(4))) = "miu64_cg003";

char cannons_core_tails_miu_diffuse_model_set_miu64_cg021_name[12] __attribute__((aligned(4))) = "miu64_cg021";

NJS_TEXNAME cannons_core_tails_miu_diffuse_model_set_02_texture_names[5] = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_02_texture_names.inc"
    { cannons_core_tails_miu_diffuse_model_set_02_texture_names_fields_0(cannons_core_tails_miu_diffuse_model_set_miu128_cg009_name) },
    { cannons_core_tails_miu_diffuse_model_set_02_texture_names_fields_1(cannons_core_tails_miu_diffuse_model_set_miu64_cg012_name) },
    { cannons_core_tails_miu_diffuse_model_set_02_texture_names_fields_2(cannons_core_tails_miu_diffuse_model_set_miu128_cg009_name) },
    { cannons_core_tails_miu_diffuse_model_set_02_texture_names_fields_3(cannons_core_tails_miu_diffuse_model_set_miu64_cg003_name) },
    { cannons_core_tails_miu_diffuse_model_set_02_texture_names_fields_4(cannons_core_tails_miu_diffuse_model_set_miu64_cg021_name) },
};

NJS_TEXLIST cannons_core_tails_miu_diffuse_model_set_texture_list_02 = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_texture_list_02.inc"
    cannons_core_tails_miu_diffuse_model_set_texture_list_02_fields_0(cannons_core_tails_miu_diffuse_model_set_02_texture_names)
};

Sint16 cannons_core_tails_miu_diffuse_model_set_model_06_polygon_commands[482] = {
ASSET_cannons_core_tails_miu_diffuse_model_set_model_06_polygon_commands
};

CnkDiffuseStream89 cannons_core_tails_miu_diffuse_model_set_vertex_commands_06 = {
ASSET_cannons_core_tails_miu_diffuse_model_set_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_tails_miu_diffuse_model_set_model_06 = {
#include "assets/stg36D/cannons_core_tails_miu_diffuse_model_set_model_06.inc"
    cannons_core_tails_miu_diffuse_model_set_model_06_fields_0((Sint32*)&cannons_core_tails_miu_diffuse_model_set_vertex_commands_06, cannons_core_tails_miu_diffuse_model_set_model_06_polygon_commands)
};

#include "assets/stg36D/miu_diffuse_model_set_collision.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/trail_buffer_types.h"
#include "include/MAIN/chunk_texture_animation.h"


extern NJS_TEXLIST cannons_core_tails_miu_diffuse_model_set_texture_list_01;
extern NJS_TEXLIST cannons_core_tails_miu_diffuse_model_set_texture_list_02;

typedef struct MiuProjectileUVKeys {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[2][18];
} MiuProjectileUVKeys;
size_assert(MiuProjectileUVKeys, 152);

MiuProjectileUVKeys cannons_core_tails_miu_projectile_miu_projectile_uvkeys = {
ASSET_cannons_core_tails_miu_projectile_miu_projectile_uvkeys
};

ChunkMaterialAnimationGC cannons_core_tails_miu_projectile_chunk_material_animation = {
#include "assets/stg36D/cannons_core_tails_miu_projectile_chunk_material_animation.inc"
    cannons_core_tails_miu_projectile_chunk_material_animation_fields_0(NULL, (const ChunkAnimationKeys*)&cannons_core_tails_miu_projectile_miu_projectile_uvkeys, NULL, NULL, NULL)
};

NJS_TEXLIST* cannons_core_tails_miu_projectile_texture_list_table[4] = {
    &cannons_core_tails_miu_scene_models_texture_list_05, &cannons_core_tails_miu_diffuse_model_set_texture_list_01, &cannons_core_tails_miu_diffuse_model_set_texture_list_02, NULL,
};

f32 cannons_core_tails_wind_projectile_homing_acceleration_scale =
ASSET_lbl_36_data_6B96C
;
f32 cannons_core_tails_wind_projectile_fall_acceleration =
ASSET_lbl_36_data_6B970
;

CCL_INFO cannons_core_tails_miu_projectile_collision_shapes_01 = {
ASSET_cannons_core_tails_miu_projectile_collision_shapes_01
};

AL_TRAIL_STYLE cannons_core_tails_miu_projectile_al_trail_style = {
ASSET_cannons_core_tails_miu_projectile_al_trail_style
};

char DrrTamaExecTaskName[12] __attribute__((aligned(4))) = "DrrTamaExec";

CCL_INFO cannons_core_tails_miu_projectile_collision_shapes_02 = {
ASSET_cannons_core_tails_miu_projectile_collision_shapes_02
};
