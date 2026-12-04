#include "assets/stg56D/vertex_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct CnkDiffuseStream114 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
size_assert(CnkDiffuseStream114, 1836);

typedef struct CnkDiffuseStream215 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[215];
    Uint32 end;
} CnkDiffuseStream215;
size_assert(CnkDiffuseStream215, 3452);

extern char eternal_engine_2p_vertex_earth512_2_name[11];
extern char eternal_engine_2p_vertex_spacenbg128_name[12];
extern char eternal_engine_2p_vertex_spacenbg64_name[11];
extern char eternal_engine_2p_vertex_y_co8_11_name[9];
extern NJS_TEXNAME eternal_engine_2p_vertex_01_texture_names[4];
extern NJS_TEXLIST eternal_engine_2p_vertex_texture_list_01;
extern NJS_TEXNAME eternal_engine_2p_vertex_02_texture_names[1];
extern NJS_TEXLIST eternal_engine_2p_vertex_texture_list_02;
extern Sint16 eternal_engine_2p_vertex_01_model_polygon_commands[834];
extern CnkDiffuseStream114 eternal_engine_2p_vertex_vertex_commands_01;
extern NJS_CNK_MODEL eternal_engine_2p_vertex_01_model;
extern NJS_CNK_OBJECT eternal_engine_2p_vertex_object_01;
extern NJS_TEXNAME eternal_engine_2p_vertex_03_texture_names[2];
extern NJS_TEXLIST eternal_engine_2p_vertex_texture_list_03;
extern Sint16 eternal_engine_2p_vertex_02_model_polygon_commands[836];
extern CnkDiffuseStream114 eternal_engine_2p_vertex_vertex_commands_02;
extern NJS_CNK_MODEL eternal_engine_2p_vertex_02_model;
extern NJS_CNK_OBJECT eternal_engine_2p_vertex_object_02;
extern NJS_TEXNAME eternal_engine_2p_vertex_04_texture_names[2];
extern NJS_TEXLIST eternal_engine_2p_vertex_texture_list_04;
extern Sint16 eternal_engine_2p_vertex_03_model_polygon_commands[1286];
extern CnkDiffuseStream215 eternal_engine_2p_vertex_vertex_commands_03;
extern NJS_CNK_MODEL eternal_engine_2p_vertex_03_model;
extern NJS_CNK_OBJECT eternal_engine_2p_vertex_object_03;

char eternal_engine_2p_vertex_earth512_2_name[11] __attribute__((aligned(4))) = "earth512_2";

char eternal_engine_2p_vertex_spacenbg128_name[12] __attribute__((aligned(4))) = "spacenbg128";

char eternal_engine_2p_vertex_spacenbg64_name[11] __attribute__((aligned(4))) = "spacenbg64";

char eternal_engine_2p_vertex_y_co8_11_name[9] __attribute__((aligned(4))) = "y_co8_11";

NJS_TEXNAME eternal_engine_2p_vertex_01_texture_names[4] = {
#include "assets/stg56D/eternal_engine_2p_vertex_01_texture_names.inc"
    { eternal_engine_2p_vertex_01_texture_names_fields_0(eternal_engine_2p_vertex_earth512_2_name) },
    { eternal_engine_2p_vertex_01_texture_names_fields_1(eternal_engine_2p_vertex_spacenbg128_name) },
    { eternal_engine_2p_vertex_01_texture_names_fields_2(eternal_engine_2p_vertex_spacenbg64_name) },
    { eternal_engine_2p_vertex_01_texture_names_fields_3(eternal_engine_2p_vertex_y_co8_11_name) },
};

NJS_TEXLIST eternal_engine_2p_vertex_texture_list_01 = {
#include "assets/stg56D/eternal_engine_2p_vertex_texture_list_01.inc"
    eternal_engine_2p_vertex_texture_list_01_fields_0(eternal_engine_2p_vertex_01_texture_names)
};

NJS_TEXNAME eternal_engine_2p_vertex_02_texture_names[1] = {
#include "assets/stg56D/eternal_engine_2p_vertex_02_texture_names.inc"
    { eternal_engine_2p_vertex_02_texture_names_fields_0(eternal_engine_2p_vertex_spacenbg64_name) },
};

NJS_TEXLIST eternal_engine_2p_vertex_texture_list_02 = {
#include "assets/stg56D/eternal_engine_2p_vertex_texture_list_02.inc"
    eternal_engine_2p_vertex_texture_list_02_fields_0(eternal_engine_2p_vertex_02_texture_names)
};

Sint16 eternal_engine_2p_vertex_01_model_polygon_commands[834] = {
ASSET_eternal_engine_2p_vertex_01_model_polygon_commands
};

CnkDiffuseStream114 eternal_engine_2p_vertex_vertex_commands_01 = {
ASSET_eternal_engine_2p_vertex_vertex_commands_01
};

NJS_CNK_MODEL eternal_engine_2p_vertex_01_model = {
#include "assets/stg56D/eternal_engine_2p_vertex_01_model.inc"
    eternal_engine_2p_vertex_01_model_fields_0((Sint32*)&eternal_engine_2p_vertex_vertex_commands_01, eternal_engine_2p_vertex_01_model_polygon_commands)
};

NJS_CNK_OBJECT eternal_engine_2p_vertex_object_01 = {
#include "assets/stg56D/eternal_engine_2p_vertex_object_01.inc"
    eternal_engine_2p_vertex_object_01_fields_0(&eternal_engine_2p_vertex_01_model, NULL, NULL)
};

NJS_TEXNAME eternal_engine_2p_vertex_03_texture_names[2] = {
#include "assets/stg56D/eternal_engine_2p_vertex_03_texture_names.inc"
    { eternal_engine_2p_vertex_03_texture_names_fields_0(eternal_engine_2p_vertex_spacenbg128_name) },
    { eternal_engine_2p_vertex_03_texture_names_fields_1(eternal_engine_2p_vertex_spacenbg64_name) },
};

NJS_TEXLIST eternal_engine_2p_vertex_texture_list_03 = {
#include "assets/stg56D/eternal_engine_2p_vertex_texture_list_03.inc"
    eternal_engine_2p_vertex_texture_list_03_fields_0(eternal_engine_2p_vertex_03_texture_names)
};

Sint16 eternal_engine_2p_vertex_02_model_polygon_commands[836] = {
ASSET_eternal_engine_2p_vertex_02_model_polygon_commands
};

CnkDiffuseStream114 eternal_engine_2p_vertex_vertex_commands_02 = {
ASSET_eternal_engine_2p_vertex_vertex_commands_02
};

NJS_CNK_MODEL eternal_engine_2p_vertex_02_model = {
#include "assets/stg56D/eternal_engine_2p_vertex_02_model.inc"
    eternal_engine_2p_vertex_02_model_fields_0((Sint32*)&eternal_engine_2p_vertex_vertex_commands_02, eternal_engine_2p_vertex_02_model_polygon_commands)
};

NJS_CNK_OBJECT eternal_engine_2p_vertex_object_02 = {
#include "assets/stg56D/eternal_engine_2p_vertex_object_02.inc"
    eternal_engine_2p_vertex_object_02_fields_0(&eternal_engine_2p_vertex_02_model, NULL, NULL)
};

NJS_TEXNAME eternal_engine_2p_vertex_04_texture_names[2] = {
#include "assets/stg56D/eternal_engine_2p_vertex_04_texture_names.inc"
    { eternal_engine_2p_vertex_04_texture_names_fields_0(eternal_engine_2p_vertex_earth512_2_name) },
    { eternal_engine_2p_vertex_04_texture_names_fields_1(eternal_engine_2p_vertex_y_co8_11_name) },
};

NJS_TEXLIST eternal_engine_2p_vertex_texture_list_04 = {
#include "assets/stg56D/eternal_engine_2p_vertex_texture_list_04.inc"
    eternal_engine_2p_vertex_texture_list_04_fields_0(eternal_engine_2p_vertex_04_texture_names)
};

Sint16 eternal_engine_2p_vertex_03_model_polygon_commands[1286] = {
ASSET_eternal_engine_2p_vertex_03_model_polygon_commands
};

CnkDiffuseStream215 eternal_engine_2p_vertex_vertex_commands_03 = {
ASSET_eternal_engine_2p_vertex_vertex_commands_03
};

NJS_CNK_MODEL eternal_engine_2p_vertex_03_model = {
#include "assets/stg56D/eternal_engine_2p_vertex_03_model.inc"
    eternal_engine_2p_vertex_03_model_fields_0((Sint32*)&eternal_engine_2p_vertex_vertex_commands_03, eternal_engine_2p_vertex_03_model_polygon_commands)
};

NJS_CNK_OBJECT eternal_engine_2p_vertex_object_03 = {
#include "assets/stg56D/eternal_engine_2p_vertex_object_03.inc"
    eternal_engine_2p_vertex_object_03_fields_0(&eternal_engine_2p_vertex_03_model, NULL, NULL)
};

#include "assets/stg56D/vertex_resources_part_02.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/texture.h>

extern NJS_TEXLIST eternal_engine_2p_vertex_texture_list_04;
extern NJS_TEXLIST eternal_engine_2p_vertex_texture_list_03;
extern NJS_TEXLIST eternal_engine_2p_vertex_texture_list_02;
extern NJS_TEXLIST eternal_engine_2p_vertex_texture_list_01;

NJS_TEXLIST *eternal_engine_2p_stage_scene_setup_texture_list_table_01[4] = {
#include "assets/stg56D/eternal_engine_2p_stage_scene_setup_texture_list_table_01.inc"
    eternal_engine_2p_stage_scene_setup_texture_list_table_01_fields_0(&eternal_engine_2p_vertex_texture_list_04, &eternal_engine_2p_vertex_texture_list_03, &eternal_engine_2p_vertex_texture_list_02),
};

NJS_TEXLIST **eternal_engine_2p_stage_scene_setup_texture_list_table_02[2] = { eternal_engine_2p_stage_scene_setup_texture_list_table_01, NULL };

char eternal_engine_2p_stage_bgtex29_name[] = {
ASSET_eternal_engine_2p_stage_bgtex29_name
};

TEX_PVMTABLE eternal_engine_2p_stage_scene_setup_texture_archives[2] = {
    { eternal_engine_2p_stage_bgtex29_name, &eternal_engine_2p_vertex_texture_list_01 },
    { NULL, NULL },
};

unsigned char eternal_engine_2p_stage_scene_setup_characters_01[4] = {
ASSET_eternal_engine_2p_stage_scene_setup_characters_01
};
unsigned char eternal_engine_2p_stage_scene_setup_characters_02[8] = {
ASSET_eternal_engine_2p_stage_scene_setup_characters_02
};

LIGHT eternal_engine_2p_stage_scene_setup_lighting_values[2] = {
ASSET_eternal_engine_2p_stage_scene_setup_lighting_values
};

#include <samt/sonic/task.h>
#include <samt/sonic/file_ctl.h>

extern void EternalEngine2PInitialize(void);
extern void EternalEngine2PExit(void);
extern void EternalEngine2PManager(task *);

size_assert(SUBPRG_HEADER, 0x18);
SUBPRG_HEADER eternal_engine_2p_stage_scene_setup_subprg_header = {
    "STG56   ", 0, { EternalEngine2PInitialize, EternalEngine2PExit, EternalEngine2PManager },
};

char eternal_engine_2p_stage_stg29_light_bin_name[] __attribute__((aligned(4))) = "stg29_light.bin";
unsigned char eternal_engine_2p_stage_boss_03_adx_name[] __attribute__((aligned(4))) = "BOSS_03.ADX";
unsigned char eternal_engine_2p_stage_bgexec_name[] __attribute__((aligned(4))) = "BgExec";
char eternal_engine_2p_stage_stg29_fog_bin_name[] __attribute__((aligned(4))) = "stg29_fog.bin";
char eternal_engine_2p_stage_mh0029_name[] __attribute__((aligned(4))) = "mh0029";
unsigned char eternal_engine_2p_stage_se_ac_gf_mlt_name[] __attribute__((aligned(4))) = "se_ac_gf.mlt";

int eternalengine_2p_vertex_integer_value =
ASSET_lbl_56_data_2ABE8
;
int eternalengine_2p_vertex_integer_value_2 =
ASSET_lbl_56_data_2ABEC
;
int eternalengine_2p_vertex_integer_value_3 =
ASSET_lbl_56_data_2ABF0
;
int eternalengine_2p_vertex_integer_value_4 =
ASSET_lbl_56_data_2ABF4
;
float eternal_engine_2p_bg_exec_display_translation_y =
ASSET_lbl_56_data_2ABF8
;
float eternal_engine_2p_bg_exec_display_scale_xz =
ASSET_lbl_56_data_2ABFC
;

char eternal_engine_2p_stage_efobjlightexec_name[] __attribute__((aligned(4))) = "EfObjLightExec";
char stg56_gc_bin_name[] __attribute__((aligned(4))) = "_gc.bin";

#define big_foot_contact_collision_settings_vectors eternal_engine_2p_stage_runtime_private_vectors_01
#define shared_bombfire_model_bombfire_text shared_bombfire_model_archive_name_bombfire
#define big_foot_contact_collision_settings_collision_shapes eternal_engine_2p_stage_runtime_private_collision_shapes_01
#define shared_bombfire_model_texture_names shared_bombfire_model_texture_names_copy
#define groundMonitorBombfireTextureList shared_bombfire_model_texture_list

#include "src/OBJECT/shared/assets/terrain/collision/contact_collision_settings.inc"
