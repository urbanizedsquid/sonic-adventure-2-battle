#include "assets/stg58D/ginja_geometry.inc"

#include "src/OBJECT/shared/assets/terrain/geometry/ginja_geometry.inc"

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST spring_TexList;

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#include "assets/stg58D/_rename_SpringObjArr.inc"
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};

char iron_gate_2p_ginja_geometry_dust01_name[7] __attribute__((aligned(8))) = "dust01";

#include "OBJECT/chunk_geometry.h"

extern char iron_gate_2p_ginja_geometry_dust01_name[7];

char iron_gate_2p_spring_particle_texture_names_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char iron_gate_2p_spring_particle_texture_names_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char iron_gate_2p_spring_particle_texture_names_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char iron_gate_2p_spring_particle_texture_names_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char iron_gate_2p_spring_particle_texture_names_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char iron_gate_2p_spring_particle_texture_names_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char iron_gate_2p_spring_particle_texture_names_dust08_name[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME iron_gate_2p_spring_particle_texture_names_texture_names[8] = {
#include "assets/stg58D/iron_gate_2p_spring_particle_texture_names_texture_names.inc"
    { iron_gate_2p_spring_particle_texture_names_texture_names_fields_0(iron_gate_2p_ginja_geometry_dust01_name) },
    { iron_gate_2p_spring_particle_texture_names_texture_names_fields_1(iron_gate_2p_spring_particle_texture_names_dust02_name) },
    { iron_gate_2p_spring_particle_texture_names_texture_names_fields_2(iron_gate_2p_spring_particle_texture_names_dust03_name) },
    { iron_gate_2p_spring_particle_texture_names_texture_names_fields_3(iron_gate_2p_spring_particle_texture_names_dust04_name) },
    { iron_gate_2p_spring_particle_texture_names_texture_names_fields_4(iron_gate_2p_spring_particle_texture_names_dust05_name) },
    { iron_gate_2p_spring_particle_texture_names_texture_names_fields_5(iron_gate_2p_spring_particle_texture_names_dust06_name) },
    { iron_gate_2p_spring_particle_texture_names_texture_names_fields_6(iron_gate_2p_spring_particle_texture_names_dust07_name) },
    { iron_gate_2p_spring_particle_texture_names_texture_names_fields_7(iron_gate_2p_spring_particle_texture_names_dust08_name) },
};

NJS_TEXLIST iron_gate_2p_spring_particle_texture_names_texture_list = {
#include "assets/stg58D/iron_gate_2p_spring_particle_texture_names_texture_list.inc"
    iron_gate_2p_spring_particle_texture_names_texture_list_fields_0(iron_gate_2p_spring_particle_texture_names_texture_names)
};

/* Use the Stage58 dust texture list for the common phase particles. */
#define DustTextureList iron_gate_2p_spring_particle_texture_names_texture_list
#include "src/OBJECT/shared/assets/effects/particles/phase_particle_settings.inc"

#include "assets/stg58D/ginja_geometry_collision.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

char iron_gate_2p_pressure_switch_model_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME iron_gate_2p_pressure_switch_model_texture_names[1] = {
#include "assets/stg58D/iron_gate_2p_pressure_switch_model_texture_names.inc"
    { iron_gate_2p_pressure_switch_model_texture_names_fields_0(iron_gate_2p_pressure_switch_model_sikake_01_128_name) },
};

NJS_TEXLIST iron_gate_2p_pressure_switch_model_texture_list = {
#include "assets/stg58D/iron_gate_2p_pressure_switch_model_texture_list.inc"
    iron_gate_2p_pressure_switch_model_texture_list_fields_0(iron_gate_2p_pressure_switch_model_texture_names)
};

Sint16 iron_gate_2p_pressure_switch_model_model_01_polygon_commands[96] = {
ASSET_iron_gate_2p_pressure_switch_model_model_01_polygon_commands
};

CnkNormalStream9 iron_gate_2p_pressure_switch_model_vertex_commands_01 = {
ASSET_iron_gate_2p_pressure_switch_model_vertex_commands_01
};

NJS_CNK_MODEL iron_gate_2p_pressure_switch_model_model_01 = {
#include "assets/stg58D/iron_gate_2p_pressure_switch_model_model_01.inc"
    iron_gate_2p_pressure_switch_model_model_01_fields_0((Sint32*)&iron_gate_2p_pressure_switch_model_vertex_commands_01, iron_gate_2p_pressure_switch_model_model_01_polygon_commands)
};

Sint16 iron_gate_2p_pressure_switch_model_model_02_polygon_commands[616] = {
ASSET_iron_gate_2p_pressure_switch_model_model_02_polygon_commands
};

CnkNormalStream50 iron_gate_2p_pressure_switch_model_vertex_commands_02 = {
ASSET_iron_gate_2p_pressure_switch_model_vertex_commands_02
};

NJS_CNK_MODEL iron_gate_2p_pressure_switch_model_model_02 = {
#include "assets/stg58D/iron_gate_2p_pressure_switch_model_model_02.inc"
    iron_gate_2p_pressure_switch_model_model_02_fields_0((Sint32*)&iron_gate_2p_pressure_switch_model_vertex_commands_02, iron_gate_2p_pressure_switch_model_model_02_polygon_commands)
};

Sint16 iron_gate_2p_pressure_switch_model_model_03_polygon_commands[224] = {
ASSET_iron_gate_2p_pressure_switch_model_model_03_polygon_commands
};

CnkNormalStream24 iron_gate_2p_pressure_switch_model_vertex_commands_03 = {
ASSET_iron_gate_2p_pressure_switch_model_vertex_commands_03
};

NJS_CNK_MODEL iron_gate_2p_pressure_switch_model_model_03 = {
#include "assets/stg58D/iron_gate_2p_pressure_switch_model_model_03.inc"
    iron_gate_2p_pressure_switch_model_model_03_fields_0((Sint32*)&iron_gate_2p_pressure_switch_model_vertex_commands_03, iron_gate_2p_pressure_switch_model_model_03_polygon_commands)
};

#include "common/pressure_point_registry.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

Uint32 security_hall_launcher_attachment_geometry_unsigned_words_1_14 =
ASSET_lbl_58_data_691A8
;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_2_14 =
ASSET_lbl_58_data_691AC
;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_3_14 =
ASSET_lbl_58_data_691B0
;

CCL_INFO iron_gate_2p_pressure_switch_model_collision_shapes[2] = {
ASSET_iron_gate_2p_pressure_switch_model_collision_shapes
};
