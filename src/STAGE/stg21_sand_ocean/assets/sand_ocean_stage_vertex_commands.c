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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char sand_ocean_kd_so_kage3_label_8[12];
extern char sand_ocean_kd_so_sara1_label_1[12];

char sand_ocean_kd_so_kage3_label_8[12] __attribute__((aligned(4))) = "kd_so_kage3";

char sand_ocean_kd_so_sara1_label_1[12] __attribute__((aligned(4))) = "kd_so_sara1";

#include "assets/stg21D/sand_ocean_stage_vertex_commands_collision_shapes.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[35];
    Uint32 end;
} CnkDiffuseStream35;
size_assert(CnkDiffuseStream35, 572);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);

extern char sand_ocean_kd_so_kage3_label_8[12];
extern char sand_ocean_kd_so_sara1_label_1[12];
extern NJS_TEXNAME sand_ocean_stage_texture_names_5[2];
extern NJS_TEXLIST sand_ocean_stage_texture_lists_5;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_6[198];
extern CnkDiffuseStream35 sand_ocean_stage_vertex_commands_5;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_5;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_7[26];
extern CnkDiffuseStream4 sand_ocean_stage_vertex_commands_6;
extern NJS_CNK_MODEL sand_ocean_stage_resources_chunk_models_1;

NJS_TEXNAME sand_ocean_stage_texture_names_5[2] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_5.inc"
    { sand_ocean_stage_texture_names_5_fields_0(sand_ocean_kd_so_kage3_label_8) },
    { sand_ocean_stage_texture_names_5_fields_1(sand_ocean_kd_so_sara1_label_1) },
};

NJS_TEXLIST sand_ocean_stage_texture_lists_5 = {
#include "assets/stg21D/sand_ocean_stage_texture_lists_5.inc"
    sand_ocean_stage_texture_lists_5_fields_0(sand_ocean_stage_texture_names_5)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_6[198] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_6
};

CnkDiffuseStream35 sand_ocean_stage_vertex_commands_5 = {
ASSET_sand_ocean_stage_vertex_commands_5
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_5 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_5.inc"
    sand_ocean_stage_chunk_models_5_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_5, sand_ocean_stage_resource_signed_halfwords_bank_6)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_7[26] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_7
};

CnkDiffuseStream4 sand_ocean_stage_vertex_commands_6 = {
ASSET_sand_ocean_stage_vertex_commands_6
};

NJS_CNK_MODEL sand_ocean_stage_resources_chunk_models_1 = {
#include "assets/stg21D/sand_ocean_stage_resources_chunk_models_1.inc"
    sand_ocean_stage_resources_chunk_models_1_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_6, sand_ocean_stage_resource_signed_halfwords_bank_7)
};

NJS_TEXLIST *sand_ocean_stage_texture_list_table_5[2] = {
#include "assets/stg21D/sand_ocean_stage_texture_list_table_5.inc"
    sand_ocean_stage_texture_list_table_5_fields_0(&sand_ocean_stage_texture_lists_5),
};
CCL_INFO sand_ocean_stage_resources_collision_shapes_1 = {
ASSET_sand_ocean_stage_resources_collision_shapes_1
};
s32 sand_ocean_wall_fire_signed_words =
ASSET_sand_ocean_wall_fire_signed_words
;
f32 sandocean_sand_ocean_vertex_commands_distance_threshold =
ASSET_lbl_21_data_66394
;

#include "assets/stg21D/sand_ocean_stage_vertex_commands_part_04.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[53];
    Uint32 end;
} CnkDiffuseStream53;
size_assert(CnkDiffuseStream53, 860);

extern char sand_ocean_kd_so_kusari1_label_1[14];
extern char sand_ocean_kd_so_sara1_label_2[12];
extern NJS_TEXNAME sand_ocean_stage_texture_names_6[2];
extern NJS_TEXLIST sand_ocean_stage_texture_lists_6;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_8[232];
extern CnkDiffuseStream53 sand_ocean_stage_vertex_commands_7;

char sand_ocean_kd_so_kusari1_label_1[14] __attribute__((aligned(4))) = "kd_so_kusari1";

char sand_ocean_kd_so_sara1_label_2[12] __attribute__((aligned(4))) = "kd_so_sara1";

NJS_TEXNAME sand_ocean_stage_texture_names_6[2] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_6.inc"
    { sand_ocean_stage_texture_names_6_fields_0(sand_ocean_kd_so_kusari1_label_1) },
    { sand_ocean_stage_texture_names_6_fields_1(sand_ocean_kd_so_sara1_label_2) },
};

NJS_TEXLIST sand_ocean_stage_texture_lists_6 = {
#include "assets/stg21D/sand_ocean_stage_texture_lists_6.inc"
    sand_ocean_stage_texture_lists_6_fields_0(sand_ocean_stage_texture_names_6)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_8[232] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_8
};

CnkDiffuseStream53 sand_ocean_stage_vertex_commands_7 = {
ASSET_sand_ocean_stage_vertex_commands_7
};

#include "assets/stg21D/sand_ocean_stage_vertex_commands_part_02.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/chunk_geometry.h"

size_assert(CnkDiffuseStream4, 76);

size_assert(CnkDiffuseStream53, 860);

extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_8[232];
extern CnkDiffuseStream53 sand_ocean_stage_vertex_commands_7;

NJS_CNK_MODEL sand_ocean_stage_chunk_models_6 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_6.inc"
    sand_ocean_stage_chunk_models_6_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_7, sand_ocean_stage_resource_signed_halfwords_bank_8)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_9[26] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_9
};

CnkDiffuseStream4 sand_ocean_stage_vertex_commands_8 = {
ASSET_sand_ocean_stage_vertex_commands_8
};

NJS_CNK_MODEL sand_ocean_stage_resources_chunk_models_2 = {
#include "assets/stg21D/sand_ocean_stage_resources_chunk_models_2.inc"
    sand_ocean_stage_resources_chunk_models_2_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_8, sand_ocean_stage_resource_signed_halfwords_bank_9)
};

extern NJS_TEXLIST sand_ocean_stage_texture_lists_6;

NJS_TEXLIST *sand_ocean_stage_texture_list_table_6[2] = {
#include "assets/stg21D/sand_ocean_stage_texture_list_table_6.inc"
    sand_ocean_stage_texture_list_table_6_fields_0(&sand_ocean_stage_texture_lists_6),
};
CCL_INFO sand_ocean_stage_resources_collision_shapes_2 = {
ASSET_sand_ocean_stage_resources_collision_shapes_2
};
s32 sand_ocean_o_fire2_signed_words =
ASSET_sand_ocean_o_fire2_signed_words
;
f32 sandocean_sand_ocean_vertex_commands_float_value =
ASSET_lbl_21_data_669EC
;

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char sand_ocean_kd_so_kage3_label_9[12] __attribute__((aligned(4))) = "kd_so_kage3";

char sand_ocean_kd_so_saku1_label_5[12] __attribute__((aligned(4))) = "kd_so_saku1";

char sand_ocean_kd_so_sara1_label_3[12] __attribute__((aligned(4))) = "kd_so_sara1";

NJS_TEXNAME sand_ocean_stage_texture_names_7[3] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_7.inc"
    { sand_ocean_stage_texture_names_7_fields_0(sand_ocean_kd_so_kage3_label_9) },
    { sand_ocean_stage_texture_names_7_fields_1(sand_ocean_kd_so_saku1_label_5) },
    { sand_ocean_stage_texture_names_7_fields_2(sand_ocean_kd_so_sara1_label_3) },
};

NJS_TEXLIST sand_ocean_stage_texture_lists_7 = {
#include "assets/stg21D/sand_ocean_stage_texture_lists_7.inc"
    sand_ocean_stage_texture_lists_7_fields_0(sand_ocean_stage_texture_names_7)
};

#include "assets/stg21D/sand_ocean_stage_vertex_commands_part_03.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[57];
    Uint32 end;
} CnkDiffuseStream57;
size_assert(CnkDiffuseStream57, 924);

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_10[302] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_10
};

CnkDiffuseStream57 sand_ocean_stage_vertex_commands_9 = {
ASSET_sand_ocean_stage_vertex_commands_9
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_7 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_7.inc"
    sand_ocean_stage_chunk_models_7_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_9, sand_ocean_stage_resource_signed_halfwords_bank_10)
};

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST sand_ocean_stage_texture_lists_7;
NJS_TEXLIST *sand_ocean_stage_texture_list_table_7[2] = {
#include "assets/stg21D/sand_ocean_stage_texture_list_table_7.inc"
    sand_ocean_stage_texture_list_table_7_fields_0(&sand_ocean_stage_texture_lists_7),
};

CCL_INFO sand_ocean_stage_resources_collision_shapes_3[2] = {
ASSET_sand_ocean_stage_resources_collision_shapes_3
};

s32 sand_ocean_o_fire3_signed_words =
ASSET_sand_ocean_o_fire3_signed_words
;
f32 sand_ocean_tall_flame_sound_range =
ASSET_lbl_21_data_670BC
;

#include "assets/stg21D/sand_ocean_stage_vertex_commands.inc"

#include "src/STAGE/shared/assets/sand_ocean/textures/sand_ocean_scenery_texture.inc"

#include <samt/sonic/c_colli/ccl_info.h>

NJS_TEXLIST *sand_ocean_stage_texture_list_table_8[2] = {
#include "assets/stg21D/sand_ocean_stage_texture_list_table_8.inc"
    sand_ocean_stage_texture_list_table_8_fields_0(&sand_ocean_stage_texture_lists_8),
};
CCL_INFO sand_ocean_stage_resources_collision_shapes_4 = {
ASSET_sand_ocean_stage_resources_collision_shapes_4
};
s32 sand_ocean_fire_pedestal_signed_words =
ASSET_sand_ocean_fire_pedestal_signed_words
;
f32 sand_ocean_fire_pedestal_sound_range =
ASSET_lbl_21_data_67510
;
