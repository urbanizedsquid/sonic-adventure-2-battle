#include "assets/stg43D/miu_chunk_models.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream38[(sizeof(CnkDiffuseStream38) == 620) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream15[(sizeof(CnkDiffuseStream15) == 252) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream9[(sizeof(CnkDiffuseStream9) == 156) ? 1 : -1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
typedef char CheckSize_CnkNormalStream13[(sizeof(CnkNormalStream13) == 324) ? 1 : -1];
typedef char CheckSize_CnkNormalStream10[(sizeof(CnkNormalStream10) == 252) ? 1 : -1];
typedef char CheckSize_CnkNormalStream12[(sizeof(CnkNormalStream12) == 300) ? 1 : -1];
extern char cosmic_wall_render_objects_miu128_meh001_name[14];
extern NJS_TEXNAME cosmic_wall_miu_chunk_models_01_texture_names[1];
extern NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_01;
extern Sint16 cosmic_wall_miu_chunk_models_01_model_polygon_commands[320];
extern CnkDiffuseStream38 cosmic_wall_miu_chunk_models_vertex_commands_01;
extern NJS_CNK_MODEL cosmic_wall_miu_chunk_models_01_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_01;
extern char cosmic_wall_miu_chunk_models_miu64_meh001_name[13];
extern NJS_TEXNAME cosmic_wall_miu_chunk_models_02_texture_names[2];
extern NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_02;
extern Sint16 cosmic_wall_miu_chunk_models_02_model_polygon_commands[116];
extern CnkDiffuseStream15 cosmic_wall_miu_chunk_models_vertex_commands_02;
extern NJS_CNK_MODEL cosmic_wall_miu_chunk_models_02_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_02;
extern NJS_TEXNAME cosmic_wall_miu_chunk_models_03_texture_names[2];
extern NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_03;
extern Sint16 cosmic_wall_miu_chunk_models_03_model_polygon_commands[92];
extern CnkDiffuseStream9 cosmic_wall_miu_chunk_models_vertex_commands_03;
extern NJS_CNK_MODEL cosmic_wall_miu_chunk_models_03_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_03;
extern char cosmic_wall_miu_chunk_models_miu128_fr002_name[13];
extern char cosmic_wall_miu_chunk_models_miu256_fr001_name[13];
extern NJS_TEXNAME cosmic_wall_miu_chunk_models_04_texture_names[2];
extern NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_04;
extern Sint16 cosmic_wall_miu_chunk_models_04_model_polygon_commands[352];
extern CnkNormalStream32 cosmic_wall_miu_chunk_models_vertex_commands_04;
extern NJS_CNK_MODEL cosmic_wall_miu_chunk_models_04_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_04;
extern NJS_TEXNAME cosmic_wall_miu_chunk_models_05_texture_names[2];
extern NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_05;
extern Sint16 cosmic_wall_miu_chunk_models_05_model_polygon_commands[250];
extern CnkNormalStream22 cosmic_wall_miu_chunk_models_vertex_commands_05;
extern NJS_CNK_MODEL cosmic_wall_miu_chunk_models_05_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_05;
extern NJS_TEXNAME cosmic_wall_miu_chunk_models_06_texture_names[2];
extern NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_06;
extern Sint16 cosmic_wall_miu_chunk_models_06_model_polygon_commands[134];
extern CnkNormalStream13 cosmic_wall_miu_chunk_models_vertex_commands_06;
extern NJS_CNK_MODEL cosmic_wall_miu_chunk_models_06_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_06;
extern NJS_TEXNAME cosmic_wall_miu_chunk_models_07_texture_names[1];
extern NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_07;
extern Sint16 cosmic_wall_miu_chunk_models_07_model_polygon_commands[90];
extern CnkNormalStream10 cosmic_wall_miu_chunk_models_vertex_commands_07;
extern NJS_CNK_MODEL cosmic_wall_miu_chunk_models_07_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_07;
extern NJS_TEXNAME cosmic_wall_miu_chunk_models_08_texture_names[2];
extern NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_08;
extern Sint16 cosmic_wall_miu_chunk_models_08_model_polygon_commands[128];
extern CnkNormalStream12 cosmic_wall_miu_chunk_models_vertex_commands_08;
extern NJS_CNK_MODEL cosmic_wall_miu_chunk_models_08_model;
extern NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_08;

NJS_TEXNAME cosmic_wall_miu_chunk_models_01_texture_names[1] = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_01_texture_names.inc"
    { cosmic_wall_miu_chunk_models_01_texture_names_fields_0(cosmic_wall_render_objects_miu128_meh001_name) },
};

NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_01 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_texture_list_01.inc"
    cosmic_wall_miu_chunk_models_texture_list_01_fields_0(cosmic_wall_miu_chunk_models_01_texture_names)
};

Sint16 cosmic_wall_miu_chunk_models_01_model_polygon_commands[320] = {
ASSET_cosmic_wall_miu_chunk_models_01_model_polygon_commands
};

CnkDiffuseStream38 cosmic_wall_miu_chunk_models_vertex_commands_01 = {
ASSET_cosmic_wall_miu_chunk_models_vertex_commands_01
};

NJS_CNK_MODEL cosmic_wall_miu_chunk_models_01_model = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_01_model.inc"
    cosmic_wall_miu_chunk_models_01_model_fields_0((Sint32*)&cosmic_wall_miu_chunk_models_vertex_commands_01, cosmic_wall_miu_chunk_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_01 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_object_01.inc"
    cosmic_wall_miu_chunk_models_object_01_fields_0(&cosmic_wall_miu_chunk_models_01_model, NULL, NULL)
};

char cosmic_wall_miu_chunk_models_miu64_meh001_name[13] __attribute__((aligned(4))) = "miu64_meh001";

NJS_TEXNAME cosmic_wall_miu_chunk_models_02_texture_names[2] = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_02_texture_names.inc"
    { cosmic_wall_miu_chunk_models_02_texture_names_fields_0(cosmic_wall_render_objects_miu128_meh001_name) },
    { cosmic_wall_miu_chunk_models_02_texture_names_fields_1(cosmic_wall_miu_chunk_models_miu64_meh001_name) },
};

NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_02 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_texture_list_02.inc"
    cosmic_wall_miu_chunk_models_texture_list_02_fields_0(cosmic_wall_miu_chunk_models_02_texture_names)
};

Sint16 cosmic_wall_miu_chunk_models_02_model_polygon_commands[116] = {
ASSET_cosmic_wall_miu_chunk_models_02_model_polygon_commands
};

CnkDiffuseStream15 cosmic_wall_miu_chunk_models_vertex_commands_02 = {
ASSET_cosmic_wall_miu_chunk_models_vertex_commands_02
};

NJS_CNK_MODEL cosmic_wall_miu_chunk_models_02_model = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_02_model.inc"
    cosmic_wall_miu_chunk_models_02_model_fields_0((Sint32*)&cosmic_wall_miu_chunk_models_vertex_commands_02, cosmic_wall_miu_chunk_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_02 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_object_02.inc"
    cosmic_wall_miu_chunk_models_object_02_fields_0(&cosmic_wall_miu_chunk_models_02_model, NULL, NULL)
};

NJS_TEXNAME cosmic_wall_miu_chunk_models_03_texture_names[2] = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_03_texture_names.inc"
    { cosmic_wall_miu_chunk_models_03_texture_names_fields_0(cosmic_wall_render_objects_miu128_meh001_name) },
    { cosmic_wall_miu_chunk_models_03_texture_names_fields_1(cosmic_wall_miu_chunk_models_miu64_meh001_name) },
};

NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_03 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_texture_list_03.inc"
    cosmic_wall_miu_chunk_models_texture_list_03_fields_0(cosmic_wall_miu_chunk_models_03_texture_names)
};

Sint16 cosmic_wall_miu_chunk_models_03_model_polygon_commands[92] = {
ASSET_cosmic_wall_miu_chunk_models_03_model_polygon_commands
};

CnkDiffuseStream9 cosmic_wall_miu_chunk_models_vertex_commands_03 = {
ASSET_cosmic_wall_miu_chunk_models_vertex_commands_03
};

NJS_CNK_MODEL cosmic_wall_miu_chunk_models_03_model = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_03_model.inc"
    cosmic_wall_miu_chunk_models_03_model_fields_0((Sint32*)&cosmic_wall_miu_chunk_models_vertex_commands_03, cosmic_wall_miu_chunk_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_03 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_object_03.inc"
    cosmic_wall_miu_chunk_models_object_03_fields_0(&cosmic_wall_miu_chunk_models_03_model, NULL, NULL)
};

char cosmic_wall_miu_chunk_models_miu128_fr002_name[13] __attribute__((aligned(4))) = "miu128_fr002";

char cosmic_wall_miu_chunk_models_miu256_fr001_name[13] __attribute__((aligned(4))) = "miu256_fr001";

NJS_TEXNAME cosmic_wall_miu_chunk_models_04_texture_names[2] = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_04_texture_names.inc"
    { cosmic_wall_miu_chunk_models_04_texture_names_fields_0(cosmic_wall_miu_chunk_models_miu128_fr002_name) },
    { cosmic_wall_miu_chunk_models_04_texture_names_fields_1(cosmic_wall_miu_chunk_models_miu256_fr001_name) },
};

NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_04 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_texture_list_04.inc"
    cosmic_wall_miu_chunk_models_texture_list_04_fields_0(cosmic_wall_miu_chunk_models_04_texture_names)
};

Sint16 cosmic_wall_miu_chunk_models_04_model_polygon_commands[352] = {
ASSET_cosmic_wall_miu_chunk_models_04_model_polygon_commands
};

CnkNormalStream32 cosmic_wall_miu_chunk_models_vertex_commands_04 = {
ASSET_cosmic_wall_miu_chunk_models_vertex_commands_04
};

NJS_CNK_MODEL cosmic_wall_miu_chunk_models_04_model = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_04_model.inc"
    cosmic_wall_miu_chunk_models_04_model_fields_0((Sint32*)&cosmic_wall_miu_chunk_models_vertex_commands_04, cosmic_wall_miu_chunk_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_04 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_object_04.inc"
    cosmic_wall_miu_chunk_models_object_04_fields_0(&cosmic_wall_miu_chunk_models_04_model, NULL, NULL)
};

NJS_TEXNAME cosmic_wall_miu_chunk_models_05_texture_names[2] = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_05_texture_names.inc"
    { cosmic_wall_miu_chunk_models_05_texture_names_fields_0(cosmic_wall_miu_chunk_models_miu128_fr002_name) },
    { cosmic_wall_miu_chunk_models_05_texture_names_fields_1(cosmic_wall_miu_chunk_models_miu256_fr001_name) },
};

NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_05 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_texture_list_05.inc"
    cosmic_wall_miu_chunk_models_texture_list_05_fields_0(cosmic_wall_miu_chunk_models_05_texture_names)
};

Sint16 cosmic_wall_miu_chunk_models_05_model_polygon_commands[250] = {
ASSET_cosmic_wall_miu_chunk_models_05_model_polygon_commands
};

CnkNormalStream22 cosmic_wall_miu_chunk_models_vertex_commands_05 = {
ASSET_cosmic_wall_miu_chunk_models_vertex_commands_05
};

NJS_CNK_MODEL cosmic_wall_miu_chunk_models_05_model = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_05_model.inc"
    cosmic_wall_miu_chunk_models_05_model_fields_0((Sint32*)&cosmic_wall_miu_chunk_models_vertex_commands_05, cosmic_wall_miu_chunk_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_05 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_object_05.inc"
    cosmic_wall_miu_chunk_models_object_05_fields_0(&cosmic_wall_miu_chunk_models_05_model, NULL, NULL)
};

NJS_TEXNAME cosmic_wall_miu_chunk_models_06_texture_names[2] = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_06_texture_names.inc"
    { cosmic_wall_miu_chunk_models_06_texture_names_fields_0(cosmic_wall_miu_chunk_models_miu128_fr002_name) },
    { cosmic_wall_miu_chunk_models_06_texture_names_fields_1(cosmic_wall_miu_chunk_models_miu256_fr001_name) },
};

NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_06 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_texture_list_06.inc"
    cosmic_wall_miu_chunk_models_texture_list_06_fields_0(cosmic_wall_miu_chunk_models_06_texture_names)
};

Sint16 cosmic_wall_miu_chunk_models_06_model_polygon_commands[134] = {
ASSET_cosmic_wall_miu_chunk_models_06_model_polygon_commands
};

CnkNormalStream13 cosmic_wall_miu_chunk_models_vertex_commands_06 = {
ASSET_cosmic_wall_miu_chunk_models_vertex_commands_06
};

NJS_CNK_MODEL cosmic_wall_miu_chunk_models_06_model = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_06_model.inc"
    cosmic_wall_miu_chunk_models_06_model_fields_0((Sint32*)&cosmic_wall_miu_chunk_models_vertex_commands_06, cosmic_wall_miu_chunk_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_06 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_object_06.inc"
    cosmic_wall_miu_chunk_models_object_06_fields_0(&cosmic_wall_miu_chunk_models_06_model, NULL, NULL)
};

NJS_TEXNAME cosmic_wall_miu_chunk_models_07_texture_names[1] = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_07_texture_names.inc"
    { cosmic_wall_miu_chunk_models_07_texture_names_fields_0(cosmic_wall_miu_chunk_models_miu128_fr002_name) },
};

NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_07 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_texture_list_07.inc"
    cosmic_wall_miu_chunk_models_texture_list_07_fields_0(cosmic_wall_miu_chunk_models_07_texture_names)
};

Sint16 cosmic_wall_miu_chunk_models_07_model_polygon_commands[90] = {
ASSET_cosmic_wall_miu_chunk_models_07_model_polygon_commands
};

CnkNormalStream10 cosmic_wall_miu_chunk_models_vertex_commands_07 = {
ASSET_cosmic_wall_miu_chunk_models_vertex_commands_07
};

NJS_CNK_MODEL cosmic_wall_miu_chunk_models_07_model = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_07_model.inc"
    cosmic_wall_miu_chunk_models_07_model_fields_0((Sint32*)&cosmic_wall_miu_chunk_models_vertex_commands_07, cosmic_wall_miu_chunk_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_07 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_object_07.inc"
    cosmic_wall_miu_chunk_models_object_07_fields_0(&cosmic_wall_miu_chunk_models_07_model, NULL, NULL)
};

NJS_TEXNAME cosmic_wall_miu_chunk_models_08_texture_names[2] = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_08_texture_names.inc"
    { cosmic_wall_miu_chunk_models_08_texture_names_fields_0(cosmic_wall_miu_chunk_models_miu128_fr002_name) },
    { cosmic_wall_miu_chunk_models_08_texture_names_fields_1(cosmic_wall_miu_chunk_models_miu256_fr001_name) },
};

NJS_TEXLIST cosmic_wall_miu_chunk_models_texture_list_08 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_texture_list_08.inc"
    cosmic_wall_miu_chunk_models_texture_list_08_fields_0(cosmic_wall_miu_chunk_models_08_texture_names)
};

Sint16 cosmic_wall_miu_chunk_models_08_model_polygon_commands[128] = {
ASSET_cosmic_wall_miu_chunk_models_08_model_polygon_commands
};

CnkNormalStream12 cosmic_wall_miu_chunk_models_vertex_commands_08 = {
ASSET_cosmic_wall_miu_chunk_models_vertex_commands_08
};

NJS_CNK_MODEL cosmic_wall_miu_chunk_models_08_model = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_08_model.inc"
    cosmic_wall_miu_chunk_models_08_model_fields_0((Sint32*)&cosmic_wall_miu_chunk_models_vertex_commands_08, cosmic_wall_miu_chunk_models_08_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_miu_chunk_models_object_08 = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_object_08.inc"
    cosmic_wall_miu_chunk_models_object_08_fields_0(&cosmic_wall_miu_chunk_models_08_model, NULL, NULL)
};

NJS_TEXLIST *cosmic_wall_miu_chunk_models_texture_list_table[9] = {
#include "assets/stg43D/cosmic_wall_miu_chunk_models_texture_list_table.inc"
    cosmic_wall_miu_chunk_models_texture_list_table_fields_0(&cosmic_wall_miu_chunk_models_texture_list_04, &cosmic_wall_miu_chunk_models_texture_list_05, &cosmic_wall_miu_chunk_models_texture_list_02, &cosmic_wall_miu_chunk_models_texture_list_03, &cosmic_wall_miu_chunk_models_texture_list_01, &cosmic_wall_miu_chunk_models_texture_list_06, &cosmic_wall_miu_chunk_models_texture_list_07, &cosmic_wall_miu_chunk_models_texture_list_08),
};

#include "src/STAGE/shared/assets/collision_record_pair.inc"

#include "assets/stg43D/miu_chunk_models_runtime_records.inc"

#include <samt/core.h>

u32 cosmic_wall_meteor_bullet_settings_unsigned_word =
ASSET_cosmic_wall_meteor_bullet_settings_unsigned_word
;
f32 cosmic_wall_meteor_bullet_smoke_base_radius =
ASSET_lbl_43_data_3376C
;
f32 cosmic_wall_meteor_bullet_smoke_radius_range =
ASSET_lbl_43_data_33770
;
f32 cosmic_wall_meteor_bullet_rotation_x =
ASSET_lbl_43_data_33774
;
f32 cosmic_wall_meteor_bullet_rotation_y =
ASSET_lbl_43_data_33778
;
