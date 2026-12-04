#include "assets/stg13D/sikake_31_model.inc"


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
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
extern char city_escape_sikake_22_64_label_3[13];
extern char city_escape_sikake_31_128_label_3[14];
extern NJS_TEXNAME city_escape_sikake_31_model_texture_list_names[2];
extern NJS_TEXLIST city_escape_sikake_31_model_texture_list;
extern Sint16 city_escape_sikake_31_model_chunk_model_polygons[224];
extern CnkNormalStream24 city_escape_sikake_31_model_chunk_model_vertices;
extern NJS_CNK_MODEL city_escape_sikake_31_model_chunk_model;

char city_escape_sikake_22_64_label_3[13] __attribute__((aligned(4))) = "sikake_22_64";

char city_escape_sikake_31_128_label_3[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME city_escape_sikake_31_model_texture_list_names[2] = {
#include "assets/stg13D/city_escape_sikake_31_model_texture_list_names.inc"
    { city_escape_sikake_31_model_texture_list_names_fields_0(city_escape_sikake_22_64_label_3) },
    { city_escape_sikake_31_model_texture_list_names_fields_1(city_escape_sikake_31_128_label_3) },
};

NJS_TEXLIST city_escape_sikake_31_model_texture_list = {
#include "assets/stg13D/city_escape_sikake_31_model_texture_list.inc"
    city_escape_sikake_31_model_texture_list_fields_0(city_escape_sikake_31_model_texture_list_names)
};

Sint16 city_escape_sikake_31_model_chunk_model_polygons[224] = {
ASSET_city_escape_sikake_31_model_chunk_model_polygons
};

CnkNormalStream24 city_escape_sikake_31_model_chunk_model_vertices = {
ASSET_city_escape_sikake_31_model_chunk_model_vertices
};

NJS_CNK_MODEL city_escape_sikake_31_model_chunk_model = {
#include "assets/stg13D/city_escape_sikake_31_model_chunk_model.inc"
    city_escape_sikake_31_model_chunk_model_fields_0((Sint32*)&city_escape_sikake_31_model_chunk_model_vertices, city_escape_sikake_31_model_chunk_model_polygons)
};

#include "common/harmonic_term_gc.h"

#define DoorModelTextures city_escape_sikake_31_model_texture_list
#define DoorEffectTextures city_escape_door_effect_textures
#define DoorShakeY city_escape_door_shake_y
#define DoorShakeX city_escape_door_shake_x
#define DoorShakeZ city_escape_door_shake_z
#define DoorUprightCollision city_escape_door_upright_collision
#define DoorHorizontalCollision city_escape_door_horizontal_collision
#define DoorFragmentScale city_escape_emit_solid_motion_fragments_float_one_1
#include "src/common/assets/door_motion_and_collision_settings.inc"

#define hidden_base_emit_solid_motion_fragments_float_one_2 city_escape_emit_solid_motion_fragments_float_one_2
#define hidden_base_kd_door_fragment_velocity city_escape_kd_door_fragment_velocity
#define hidden_base_sikake_effect_settings_109060_texture_lists city_escape_sikake_effect_settings_109060_texture_lists

#include "src/STAGE/shared/assets/hidden_base/textures/hidden_base_sikake_effect_settings_texture.inc"

#include "assets/stg13D/activation_trail_sika.inc"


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

extern char city_escape_sikake_33_128_label[14];
extern NJS_TEXNAME city_escape_activation_trail_sikake33_texture_texture_names[1];
extern NJS_TEXLIST ActivationTrailGlowTextures;

char city_escape_sikake_33_128_label[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME city_escape_activation_trail_sikake33_texture_texture_names[1] = { { city_escape_sikake_33_128_label, 0x0u, 0x0u } };

NJS_TEXLIST ActivationTrailGlowTextures = { city_escape_activation_trail_sikake33_texture_texture_names, 1 };

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST ActivationTrailTextures;
NJS_TEXLIST *city_escape_activation_trail_sikake33_texture_texture_lists[4] = {
#include "assets/stg13D/city_escape_activation_trail_sikake33_texture_texture_lists.inc"
    city_escape_activation_trail_sikake33_texture_texture_lists_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};
Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;
