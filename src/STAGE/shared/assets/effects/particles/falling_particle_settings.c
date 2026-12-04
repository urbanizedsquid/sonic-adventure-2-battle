#ifdef STAGE_39_FALLING_PARTICLE_SETTINGS_BINDINGS
#include "assets/stg39D/mission_2p_explosion_texture.inc"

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
#include "samt/ninja/ninja.h"
#include "common/ef_crash3d.h"
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;


CCL_INFO mission_2p_scene_collision_shapes_01 = {
ASSET_mission_2p_scene_collision_shapes_01
};

char mission_2p_bombfire_name_data_049828[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME mission_2p_scene_01_texture_names[1] = {
#include "assets/stg39D/mission_2p_scene_01_texture_names.inc"
    { mission_2p_scene_01_texture_names_fields_0(mission_2p_bombfire_name_data_049828) },
};

NJS_TEXLIST mission_2p_scene_texture_list_01 = {
#include "assets/stg39D/mission_2p_scene_texture_list_01.inc"
    mission_2p_scene_texture_list_01_fields_0(mission_2p_scene_01_texture_names)
};

Sint16 mission_2p_scene_model_01_polygons[116] = {
ASSET_mission_2p_scene_model_01_polygons
};

CnkNormalStream32 mission_2p_scene_01_vertices = {
ASSET_mission_2p_scene_01_vertices
};

NJS_CNK_MODEL mission_2p_scene_model_01 = {
#include "assets/stg39D/mission_2p_scene_model_01.inc"
    mission_2p_scene_model_01_fields_0((Sint32*)&mission_2p_scene_01_vertices, mission_2p_scene_model_01_polygons)
};

Uint32 Mission2pBlendedRadiusChunkFirstColor =
ASSET_Mission2pBlendedRadiusChunkFirstColor
;

Uint32 Mission2pBlendedRadiusChunkSecondColor = 0x10ffff80u;

Float mission_street_2p_debris_fragment_drag __attribute__((aligned(8))) = 0.989000022f;

Float mission_street_2p_debris_fragment_gravity =
ASSET_lbl_39_data_49C94
;

Sint32 mission_street_2p_debris_fragment_base_lifetime =
ASSET_lbl_39_data_49C98
;

Float mission_street_2p_debris_fragment_lifetime_variation =
ASSET_lbl_39_data_49C9C
;

DebrisAxisPermutation mission_street_2p_debris_fragment_axis_map[6] = {
ASSET_lbl_39_data_49CA0
};

char EfCrash3DExecTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

NJS_VECTOR mission_2p_scene_vectors = {
ASSET_mission_2p_scene_vectors
};

char EarthShakeManExecTaskName[18] __attribute__((aligned(4))) = "EarthShakeManExec";

f32 shared_earth_shake_settings_float_values_1_2 =
ASSET_lbl_39_data_49D18
;

f32 shared_earth_shake_settings_float_values_2_2 =
ASSET_lbl_39_data_49D1C
;

f32 shared_earth_shake_settings_float_values_3 =
ASSET_lbl_39_data_49D20
;

char EsShakeRadTaskName[11] __attribute__((aligned(4))) = "EsShakeRad";

char mission_2p_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char mission_2p_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char mission_2p_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char mission_2p_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char mission_2p_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char mission_2p_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char mission_2p_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char mission_2p_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char mission_2p_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char mission_2p_flame10_name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME mission_2p_scene_02_texture_names[10] = {
#include "assets/stg39D/mission_2p_scene_02_texture_names.inc"
    { mission_2p_scene_02_texture_names_fields_0(mission_2p_flame01_name) },
    { mission_2p_scene_02_texture_names_fields_1(mission_2p_flame02_name) },
    { mission_2p_scene_02_texture_names_fields_2(mission_2p_flame03_name) },
    { mission_2p_scene_02_texture_names_fields_3(mission_2p_flame04_name) },
    { mission_2p_scene_02_texture_names_fields_4(mission_2p_flame05_name) },
    { mission_2p_scene_02_texture_names_fields_5(mission_2p_flame06_name) },
    { mission_2p_scene_02_texture_names_fields_6(mission_2p_flame07_name) },
    { mission_2p_scene_02_texture_names_fields_7(mission_2p_flame08_name) },
    { mission_2p_scene_02_texture_names_fields_8(mission_2p_flame09_name) },
    { mission_2p_scene_02_texture_names_fields_9(mission_2p_flame10_name) },
};

NJS_TEXLIST mission_2p_scene_texture_list_02 = {
#include "assets/stg39D/mission_2p_scene_texture_list_02.inc"
    mission_2p_scene_texture_list_02_fields_0(mission_2p_scene_02_texture_names)
};

#define metal_harbor_stage_texture_lists_2 mission_2p_scene_texture_list_02
#endif

#ifdef STAGE_51_FALLING_PARTICLE_SETTINGS_BINDINGS
#include "assets/stg51D/particle_uv_and_runtime_controls.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "common/ef_crash3d.h"







Float deck_race_debris_fragment_drag __attribute__((aligned(8))) = 0.989000022f;

Float deck_race_debris_fragment_gravity = 0.0890000015f;

Sint32 short_deck_2p_particle_uv_and_runtime_controls_signed_word =
ASSET_short_deck_2p_particle_uv_and_runtime_controls_signed_word
;

Float shortdeck_2p_particle_uv_and_controls_float_value = 55.0f;

DebrisAxisPermutation shortdeck_2p_particle_uv_and_controls_data[6] = {
    { 1, 0, 2 },
    { -1, 0, 2 },
    { 0, 1, 2 },
    { 0, -1, 2 },
    { 2, 1, 0 },
    { 2, -1, 0 },
};

char short_deck_2p_particle_uv_and_runtime_controls_efcrash3dexec_name[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char TextureNameFlame01[8] __attribute__((aligned(4))) = "flame01";

char TextureNameFlame02[8] __attribute__((aligned(4))) = "flame02";

char TextureNameFlame03[8] __attribute__((aligned(4))) = "flame03";

char TextureNameFlame04[8] __attribute__((aligned(4))) = "flame04";

char TextureNameFlame05[8] __attribute__((aligned(4))) = "flame05";

char TextureNameFlame06[8] __attribute__((aligned(4))) = "flame06";

char TextureNameFlame07[8] __attribute__((aligned(4))) = "flame07";

char TextureNameFlame08[8] __attribute__((aligned(4))) = "flame08";

char TextureNameFlame09[8] __attribute__((aligned(4))) = "flame09";

char TextureNameFlame10[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME short_deck_2p_particle_uv_and_runtime_controls_texture_names[10] = {
    { TextureNameFlame01, 0x0u, 0x0u },
    { TextureNameFlame02, 0x0u, 0x0u },
    { TextureNameFlame03, 0x0u, 0x0u },
    { TextureNameFlame04, 0x0u, 0x0u },
    { TextureNameFlame05, 0x0u, 0x0u },
    { TextureNameFlame06, 0x0u, 0x0u },
    { TextureNameFlame07, 0x0u, 0x0u },
    { TextureNameFlame08, 0x0u, 0x0u },
    { TextureNameFlame09, 0x0u, 0x0u },
    { TextureNameFlame10, 0x0u, 0x0u },
};

NJS_TEXLIST short_deck_2p_particle_uv_and_runtime_controls_texture_list = {
#include "assets/stg51D/short_deck_2p_particle_uv_and_runtime_controls_texture_list.inc"
    short_deck_2p_particle_uv_and_runtime_controls_texture_list_fields_0(short_deck_2p_particle_uv_and_runtime_controls_texture_names)
};

#define metal_harbor_stage_texture_lists_2 short_deck_2p_particle_uv_and_runtime_controls_texture_list
#endif

#include "src/STAGE/shared/assets/effects/particles/falling_particle_settings.inc"

#ifdef STAGE_39_FALLING_PARTICLE_SETTINGS_BINDINGS

char mission_2p_falling_particle_settings_exp01_name[6] __attribute__((aligned(4))) = "exp01";

#include "common/flash_effect.h"
#include "samt/ninja/njtexture.h"

extern char mission_2p_falling_particle_settings_exp01_name[6];

char mission_2p_explosion_texture_frames_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char mission_2p_explosion_texture_frames_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char mission_2p_explosion_texture_frames_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char mission_2p_explosion_texture_frames_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char mission_2p_explosion_texture_frames_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char mission_2p_explosion_texture_frames_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char mission_2p_explosion_texture_frames_exp08_name[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME mission_2p_explosion_texture_frames_texture_names[8] = {
#include "assets/stg39D/mission_2p_explosion_texture_frames_texture_names.inc"
    { mission_2p_explosion_texture_frames_texture_names_fields_0(mission_2p_falling_particle_settings_exp01_name) },
    { mission_2p_explosion_texture_frames_texture_names_fields_1(mission_2p_explosion_texture_frames_exp02_name) },
    { mission_2p_explosion_texture_frames_texture_names_fields_2(mission_2p_explosion_texture_frames_exp03_name) },
    { mission_2p_explosion_texture_frames_texture_names_fields_3(mission_2p_explosion_texture_frames_exp04_name) },
    { mission_2p_explosion_texture_frames_texture_names_fields_4(mission_2p_explosion_texture_frames_exp05_name) },
    { mission_2p_explosion_texture_frames_texture_names_fields_5(mission_2p_explosion_texture_frames_exp06_name) },
    { mission_2p_explosion_texture_frames_texture_names_fields_6(mission_2p_explosion_texture_frames_exp07_name) },
    { mission_2p_explosion_texture_frames_texture_names_fields_7(mission_2p_explosion_texture_frames_exp08_name) },
};

NJS_TEXLIST mission_2p_explosion_texture_frames_texture_list = {
#include "assets/stg39D/mission_2p_explosion_texture_frames_texture_list.inc"
    mission_2p_explosion_texture_frames_texture_list_fields_0(mission_2p_explosion_texture_frames_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &mission_2p_explosion_texture_frames_texture_list, 0, 8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";
#endif

#ifdef STAGE_51_FALLING_PARTICLE_SETTINGS_BINDINGS

char short_deck_2p_particle_uv_and_runtime_controls_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char short_deck_2p_particle_uv_and_runtime_controls_exp02_name[6] __attribute__((aligned(4))) = "exp02";

#include "common/flash_effect.h"
#include "samt/ninja/njtexture.h"

extern char short_deck_2p_particle_uv_and_runtime_controls_exp01_name[6];
extern char short_deck_2p_particle_uv_and_runtime_controls_exp02_name[6];

char short_deck_2p_explosion_texture_roster_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char short_deck_2p_explosion_texture_roster_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char short_deck_2p_explosion_texture_roster_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char short_deck_2p_explosion_texture_roster_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char short_deck_2p_explosion_texture_roster_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char short_deck_2p_explosion_texture_roster_exp08_name[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME short_deck_2p_explosion_texture_roster_texture_names[8] = {
#include "assets/stg51D/short_deck_2p_explosion_texture_roster_texture_names.inc"
    { short_deck_2p_explosion_texture_roster_texture_names_fields_0(short_deck_2p_particle_uv_and_runtime_controls_exp01_name) },
    { short_deck_2p_explosion_texture_roster_texture_names_fields_1(short_deck_2p_particle_uv_and_runtime_controls_exp02_name) },
    { short_deck_2p_explosion_texture_roster_texture_names_fields_2(short_deck_2p_explosion_texture_roster_exp03_name) },
    { short_deck_2p_explosion_texture_roster_texture_names_fields_3(short_deck_2p_explosion_texture_roster_exp04_name) },
    { short_deck_2p_explosion_texture_roster_texture_names_fields_4(short_deck_2p_explosion_texture_roster_exp05_name) },
    { short_deck_2p_explosion_texture_roster_texture_names_fields_5(short_deck_2p_explosion_texture_roster_exp06_name) },
    { short_deck_2p_explosion_texture_roster_texture_names_fields_6(short_deck_2p_explosion_texture_roster_exp07_name) },
    { short_deck_2p_explosion_texture_roster_texture_names_fields_7(short_deck_2p_explosion_texture_roster_exp08_name) },
};

NJS_TEXLIST short_deck_2p_explosion_texture_roster_texture_list = {
#include "assets/stg51D/short_deck_2p_explosion_texture_roster_texture_list.inc"
    short_deck_2p_explosion_texture_roster_texture_list_fields_0(short_deck_2p_explosion_texture_roster_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &short_deck_2p_explosion_texture_roster_texture_list, 0, 8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";
#endif
