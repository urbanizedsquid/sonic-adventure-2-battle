#include "assets/stg11D/secondary_object.inc"

/* Keep the Stage11 bindings for the shared provider. */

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

extern NJS_CNK_MODEL iron_gate_miu_display_models_46280_model;
extern NJS_CNK_OBJECT iron_gate_secondary_object_objects;

NJS_CNK_OBJECT iron_gate_secondary_object_objects = {
#include "assets/stg34D/chain_enemy_chunk_object_25.inc"
    chain_enemy_chunk_object_25_fields_0(&iron_gate_miu_display_models_46280_model, NULL, NULL)
};

#include "common/harmonic_term_gc.h"

extern NJS_TEXLIST iron_gate_miu_scenery_materials_texture_list;
extern NJS_TEXLIST iron_gate_dust_textures_texture_list_bank;

NJS_TEXLIST *iron_gate_secondary_object_46640_texture_lists[3] = {
#include "assets/stg11D/iron_gate_secondary_object_46640_texture_lists.inc"
    iron_gate_secondary_object_46640_texture_lists_fields_0(&iron_gate_miu_scenery_materials_texture_list, &iron_gate_dust_textures_texture_list_bank),
};

HarmonicTerm iron_gate_secondary_object_46640_harmonic_term_records[4] = {
ASSET_iron_gate_secondary_object_46640_harmonic_term_records
};

f32 iron_gate_2p_miu_additional_scene_float_value =
ASSET_lbl_11_data_466A4
;

char iron_gate_miu64_ig006_label_1[12] __attribute__((aligned(4))) = "miu64_ig006";

char iron_gate_miu64_ig010_label_1[12] __attribute__((aligned(4))) = "miu64_ig010";

char iron_gate_miu64_ig011_label_1[12] __attribute__((aligned(4))) = "miu64_ig011";

char iron_gate_miu64_ig017_label_1[12] __attribute__((aligned(4))) = "miu64_ig017";

/* Keep the Stage11 bindings for the shared provider. */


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

extern char iron_gate_miu64_ig006_label_1[12];
extern char iron_gate_miu64_ig011_label_1[12];
extern char iron_gate_miu64_ig017_label_1[];
extern char iron_gate_miu64_ig010_label_1[12];
extern NJS_TEXNAME iron_gate_iron_gate_scenery_textures_texture_lists_texture_names[4];
extern NJS_TEXLIST iron_gate_iron_gate_scenery_textures_texture_lists;

NJS_TEXNAME iron_gate_iron_gate_scenery_textures_texture_lists_texture_names[4] = {
    { iron_gate_miu64_ig006_label_1, 0x0u, 0x0u },
    { iron_gate_miu64_ig010_label_1, 0x0u, 0x0u },
    { iron_gate_miu64_ig011_label_1, 0x0u, 0x0u },
    { iron_gate_miu64_ig017_label_1, 0x0u, 0x0u }
};

NJS_TEXLIST iron_gate_iron_gate_scenery_textures_texture_lists = { iron_gate_iron_gate_scenery_textures_texture_lists_texture_names, 4 };
