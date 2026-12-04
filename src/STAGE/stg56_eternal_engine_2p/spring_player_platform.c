/* Use the shared spring declarations with Stage56's native symbols. */







#include <MAIN/player_state_api.h>
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjmodel.h>
#include "OBJECT/gc_mobile_land_api.h"

typedef struct {
    NJS_OBJECT object;
    f32 displacement;
    f32 velocity;
    f32 lift;
    f32 scale;
    f32 shadowHeight;
} SPRING_PLATFORM_WORK;
/* Three external clipping records; the renderers use models 0 and 2. */
typedef struct {
    u32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    u32 opaqueWordBeforeModel;
    GJS_MODEL *model;
} SPRING_PLATFORM_MODEL;
#define SPW(tp) ((SPRING_PLATFORM_WORK *)(tp)->mwp)
#define SPRING_PLAYER(twp) ((s16)(twp)->wtimer)
#define SPRING_EXIT_STATE (*(const s8 *)&sa2GameState.controllerAndMenuBytes[4])
#define SPRING_GAME_FRAME (sa2GameState.stageFrameCount)
#define SPRING_ASSERT(name, expr) typedef char SpringPlatform_check_##name[(expr) ? 1 : -1]
SPRING_ASSERT(task_size, sizeof(task) == 0x50);
SPRING_ASSERT(task_work, OFFSET_OF(task, twp) == 0x34);
SPRING_ASSERT(task_motion, OFFSET_OF(task, mwp) == 0x38);
SPRING_ASSERT(task_inline, OFFSET_OF(task, work) == 0x4C);
SPRING_ASSERT(player_index, OFFSET_OF(taskwk, wtimer) == 6);
SPRING_ASSERT(player_character, OFFSET_OF(playerwk, character) == 3);
SPRING_ASSERT(collision_partner, OFFSET_OF(colliwk, hit_cwp) == 0xA4);
SPRING_ASSERT(collision_owner, OFFSET_OF(colliwk, mytask) == 0x9C);
SPRING_ASSERT(object_size, sizeof(NJS_OBJECT) == 0x38);
SPRING_ASSERT(model_radius, OFFSET_OF(NJS_MODEL, r) == 0x24);
SPRING_ASSERT(ginja_radius, OFFSET_OF(GJS_MODEL, r) == 0x20);
SPRING_ASSERT(work_size, sizeof(SPRING_PLATFORM_WORK) == 0x4C);
SPRING_ASSERT(displacement, OFFSET_OF(SPRING_PLATFORM_WORK, displacement) == 0x38);
SPRING_ASSERT(velocity, OFFSET_OF(SPRING_PLATFORM_WORK, velocity) == 0x3C);
SPRING_ASSERT(lift, OFFSET_OF(SPRING_PLATFORM_WORK, lift) == 0x40);
SPRING_ASSERT(scale, OFFSET_OF(SPRING_PLATFORM_WORK, scale) == 0x44);
SPRING_ASSERT(shadow, OFFSET_OF(SPRING_PLATFORM_WORK, shadowHeight) == 0x48);
SPRING_ASSERT(model_record, sizeof(SPRING_PLATFORM_MODEL) == 0x10);
SPRING_ASSERT(model_pointer, OFFSET_OF(SPRING_PLATFORM_MODEL, model) == 0xC);
SPRING_ASSERT(game_exit, OFFSET_OF(Sa2GameState, controllerAndMenuBytes) + 4 == 0x42);
SPRING_ASSERT(game_frame, OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
#undef SPRING_ASSERT

extern s32 EternalEngine2pSpringPlayerPlatformSignedWordStorage;
extern s32 DisableObjectFog;
extern NJS_OBJECT eternal_engine_2p_spring_platform_models_object_04;
extern GJS_OBJECT eternal_engine_2p_spring_platform_models_object_03;
extern CCL_INFO eternal_engine_2p_stage_objects_collision_shapes;
extern NJS_TEXLIST eternal_engine_2p_spring_platform_models_texture_list;
extern SPRING_PLATFORM_MODEL eternal_engine_2p_stage_objects_stage_spring_model_values[3];
extern f32 eternal_engine_2p_stage_objects_float_value_13;
extern f32 eternal_engine_2p_stage_objects_float_value_14;
extern f32 eternal_engine_2p_spring_platform_sonic_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_shadow_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_knuckles_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_rouge_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_egg_walker_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_tails_walker_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_amy_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_metal_sonic_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_tikal_rider_y_offset;
extern f32 eternal_engine_2p_stage_objects_float_value_10;
extern f32 eternal_engine_2p_stage_objects_float_value_11;
extern f32 eternal_engine_2p_stage_objects_float_value_12;
extern s32 CheckRangeOut(task *);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern f32 fabsf(f32);
extern void CCL_CalcRangeFromWork(colliwk *);
extern void SetPlayerRumble(s32, s32, s32, s32);

extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void ds_DrawModelClip(GJS_MODEL *);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void DrawRingShadow(void);
void ObjectUDReel(task *);
void ObjectUDReelDest(task *);
void ObjectUDReelExec(task *);
void PlayerSpringPlatformDisplay(task *);
void ObjectUDReelDispDely(task *);
void PlayerSpringPlatformDisplayBlinking(task *);

#include "assets/stg56D/spring_platform_models.inc"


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

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern char eternal_engine_2p_spring_platform_models_sikake_02_128_name[14];
extern char eternal_engine_2p_spring_platform_models_sikake_03_64_name[13];
extern char eternal_engine_2p_spring_platform_models_sikake_06_64_name[13];
extern char eternal_engine_2p_spring_platform_models_sikake_11_64_name[13];
extern char TextureNameSikake1764[13];
extern char TextureNameSikake21128[14];
extern NJS_TEXNAME eternal_engine_2p_spring_platform_models_texture_names[6];
extern NJS_TEXLIST eternal_engine_2p_spring_platform_models_texture_list;
extern NJS_POINT3 eternal_engine_2p_spring_platform_models_positions_01[26];
extern NJS_VECTOR eternal_engine_2p_spring_platform_models_vectors_01[26];
extern NJS_TEX eternal_engine_2p_spring_platform_models_uvs_01[76];
extern GJS_ARRAY eternal_engine_2p_spring_platform_models_01_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_01[10];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_02[2];
extern Uint8 eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list[256];
extern Uint8 eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list_01[96];
extern GJS_MESHSET eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets[2];
extern GJS_MODEL eternal_engine_2p_spring_platform_models_01_model;
extern GJS_OBJECT eternal_engine_2p_spring_platform_models_object_01;
extern NJS_POINT3 eternal_engine_2p_spring_platform_models_positions_02[6];
extern NJS_VECTOR eternal_engine_2p_spring_platform_models_vectors_02[6];
extern NJS_TEX eternal_engine_2p_spring_platform_models_uvs_02[12];
extern GJS_ARRAY eternal_engine_2p_spring_platform_models_02_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_03[10];
extern Uint8 eternal_engine_2p_spring_platform_models_02_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET eternal_engine_2p_spring_platform_models_02_opaque_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_spring_platform_models_02_model;
extern GJS_OBJECT eternal_engine_2p_spring_platform_models_object_02;
extern NJS_POINT3 eternal_engine_2p_spring_platform_models_positions_03[86];
extern NJS_VECTOR eternal_engine_2p_spring_platform_models_vectors_03[86];
extern NJS_TEX eternal_engine_2p_spring_platform_models_uvs_03[252];
extern GJS_ARRAY eternal_engine_2p_spring_platform_models_03_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_04[10];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_05[1];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_06[1];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_07[1];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_08[1];
extern Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list[320];
extern Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_01[352];
extern Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_02[32];
extern Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_03[64];
extern Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_04[320];
extern GJS_MESHSET eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets[5];
extern GJS_MODEL eternal_engine_2p_spring_platform_models_03_model;
extern GJS_OBJECT eternal_engine_2p_spring_platform_models_object_03;
extern NJS_MATERIAL eternal_engine_2p_spring_platform_models_04_materials[1];
extern Sint16 eternal_engine_2p_spring_platform_models_04_model_mesh_sets_polygon_indices[24];
extern NJS_MESHSET_GC24 eternal_engine_2p_spring_platform_models_04_model_mesh_sets[1];
extern NJS_POINT3 eternal_engine_2p_spring_platform_models_04_positions[8];
extern NJS_VECTOR eternal_engine_2p_spring_platform_models_04_normals[8];
extern NJS_MODEL eternal_engine_2p_spring_platform_models_04_model;
extern NJS_OBJECT eternal_engine_2p_spring_platform_models_object_04;

/* String. */
char eternal_engine_2p_spring_platform_models_sikake_02_128_name[14] = {
ASSET_eternal_engine_2p_spring_platform_models_sikake_02_128_name
};

/* String. */
char eternal_engine_2p_spring_platform_models_sikake_03_64_name[13] = {
ASSET_eternal_engine_2p_spring_platform_models_sikake_03_64_name
};

/* String. */
char eternal_engine_2p_spring_platform_models_sikake_06_64_name[13] = {
ASSET_eternal_engine_2p_spring_platform_models_sikake_06_64_name
};

/* String. */
char eternal_engine_2p_spring_platform_models_sikake_11_64_name[13] = {
ASSET_eternal_engine_2p_spring_platform_models_sikake_11_64_name
};

/* String. */
char TextureNameSikake1764[13] = {
ASSET_TextureNameSikake1764
};

/* String. */
char TextureNameSikake21128[14] = {
ASSET_TextureNameSikake21128
};

/* Texture names. */
NJS_TEXNAME eternal_engine_2p_spring_platform_models_texture_names[6] = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_texture_names.inc"
    { eternal_engine_2p_spring_platform_models_texture_names_fields_0(eternal_engine_2p_spring_platform_models_sikake_02_128_name) },
    { eternal_engine_2p_spring_platform_models_texture_names_fields_1(eternal_engine_2p_spring_platform_models_sikake_03_64_name) },
    { eternal_engine_2p_spring_platform_models_texture_names_fields_2(eternal_engine_2p_spring_platform_models_sikake_06_64_name) },
    { eternal_engine_2p_spring_platform_models_texture_names_fields_3(eternal_engine_2p_spring_platform_models_sikake_11_64_name) },
    { eternal_engine_2p_spring_platform_models_texture_names_fields_4(TextureNameSikake1764) },
    { eternal_engine_2p_spring_platform_models_texture_names_fields_5(TextureNameSikake21128) },
};

/* Texture list. */
NJS_TEXLIST eternal_engine_2p_spring_platform_models_texture_list = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_texture_list.inc"
    eternal_engine_2p_spring_platform_models_texture_list_fields_0(eternal_engine_2p_spring_platform_models_texture_names)
};

/* Positions. */
NJS_POINT3 eternal_engine_2p_spring_platform_models_positions_01[26] = {
ASSET_eternal_engine_2p_spring_platform_models_positions_01
};

/* Normals. */
NJS_VECTOR eternal_engine_2p_spring_platform_models_vectors_01[26] = {
ASSET_eternal_engine_2p_spring_platform_models_vectors_01
};

/* Uv. */
NJS_TEX eternal_engine_2p_spring_platform_models_uvs_01[76] = {
ASSET_eternal_engine_2p_spring_platform_models_uvs_01
};

/* Attribute array. */
GJS_ARRAY eternal_engine_2p_spring_platform_models_01_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_01_vertex_arrays.inc"
    { eternal_engine_2p_spring_platform_models_01_vertex_arrays_fields_0(eternal_engine_2p_spring_platform_models_positions_01) },
    { eternal_engine_2p_spring_platform_models_01_vertex_arrays_fields_1(eternal_engine_2p_spring_platform_models_vectors_01) },
    { eternal_engine_2p_spring_platform_models_01_vertex_arrays_fields_2(eternal_engine_2p_spring_platform_models_uvs_01) },
    { eternal_engine_2p_spring_platform_models_01_vertex_arrays_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_01[10] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_01
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_02[2] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_02
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list_01
};

/* Meshsets. */
GJS_MESHSET eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets[2] = {
#include "assets/stg56D/eternal/engine_2p_spring_platform_models_01_opaque_mesh_sets.inc"
    { engine_2p_spring_platform_models_01_opaque_mesh_sets_fields_0(eternal_engine_2p_spring_platform_models_materials_01, eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list) },
    { engine_2p_spring_platform_models_01_opaque_mesh_sets_fields_1(eternal_engine_2p_spring_platform_models_materials_02, eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list_01) },
};

/* Model. */
GJS_MODEL eternal_engine_2p_spring_platform_models_01_model = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_01_model.inc"
    eternal_engine_2p_spring_platform_models_01_model_fields_0(eternal_engine_2p_spring_platform_models_01_vertex_arrays, NULL, eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets, NULL)
};

/* Object. */
GJS_OBJECT eternal_engine_2p_spring_platform_models_object_01 = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_object_01.inc"
    eternal_engine_2p_spring_platform_models_object_01_fields_0(&eternal_engine_2p_spring_platform_models_01_model, NULL, NULL)
};

/* Positions. */
NJS_POINT3 eternal_engine_2p_spring_platform_models_positions_02[6] = {
ASSET_eternal_engine_2p_spring_platform_models_positions_02
};

/* Normals. */
NJS_VECTOR eternal_engine_2p_spring_platform_models_vectors_02[6] = {
ASSET_eternal_engine_2p_spring_platform_models_vectors_02
};

/* Uv. */
NJS_TEX eternal_engine_2p_spring_platform_models_uvs_02[12] = {
ASSET_eternal_engine_2p_spring_platform_models_uvs_02
};

/* Attribute array. */
GJS_ARRAY eternal_engine_2p_spring_platform_models_02_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_02_vertex_arrays.inc"
    { eternal_engine_2p_spring_platform_models_02_vertex_arrays_fields_0(eternal_engine_2p_spring_platform_models_positions_02) },
    { eternal_engine_2p_spring_platform_models_02_vertex_arrays_fields_1(eternal_engine_2p_spring_platform_models_vectors_02) },
    { eternal_engine_2p_spring_platform_models_02_vertex_arrays_fields_2(eternal_engine_2p_spring_platform_models_uvs_02) },
    { eternal_engine_2p_spring_platform_models_02_vertex_arrays_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_03[10] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_03
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_02_opaque_mesh_sets_display_list
};

/* Meshsets. */
GJS_MESHSET eternal_engine_2p_spring_platform_models_02_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal/engine_2p_spring_platform_models_02_opaque_mesh_sets.inc"
    { engine_2p_spring_platform_models_02_opaque_mesh_sets_fields_0(eternal_engine_2p_spring_platform_models_materials_03, eternal_engine_2p_spring_platform_models_02_opaque_mesh_sets_display_list) },
};

/* Model. */
GJS_MODEL eternal_engine_2p_spring_platform_models_02_model = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_02_model.inc"
    eternal_engine_2p_spring_platform_models_02_model_fields_0(eternal_engine_2p_spring_platform_models_02_vertex_arrays, NULL, eternal_engine_2p_spring_platform_models_02_opaque_mesh_sets, NULL)
};

/* Object. */
GJS_OBJECT eternal_engine_2p_spring_platform_models_object_02 = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_object_02.inc"
    eternal_engine_2p_spring_platform_models_object_02_fields_0(&eternal_engine_2p_spring_platform_models_02_model, &eternal_engine_2p_spring_platform_models_object_01, NULL)
};

/* Positions. */
NJS_POINT3 eternal_engine_2p_spring_platform_models_positions_03[86] = {
ASSET_eternal_engine_2p_spring_platform_models_positions_03
};

/* Normals. */
NJS_VECTOR eternal_engine_2p_spring_platform_models_vectors_03[86] = {
ASSET_eternal_engine_2p_spring_platform_models_vectors_03
};

/* Uv. */
NJS_TEX eternal_engine_2p_spring_platform_models_uvs_03[252] = {
ASSET_eternal_engine_2p_spring_platform_models_uvs_03
};

/* Attribute array. */
GJS_ARRAY eternal_engine_2p_spring_platform_models_03_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_03_vertex_arrays.inc"
    { eternal_engine_2p_spring_platform_models_03_vertex_arrays_fields_0(eternal_engine_2p_spring_platform_models_positions_03) },
    { eternal_engine_2p_spring_platform_models_03_vertex_arrays_fields_1(eternal_engine_2p_spring_platform_models_vectors_03) },
    { eternal_engine_2p_spring_platform_models_03_vertex_arrays_fields_2(eternal_engine_2p_spring_platform_models_uvs_03) },
    { eternal_engine_2p_spring_platform_models_03_vertex_arrays_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_04[10] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_04
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_05[1] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_05
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_06[1] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_06
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_07[1] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_07
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_08[1] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_08
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_01
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_02
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_03
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_04[320] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_04
};

/* Meshsets. */
GJS_MESHSET eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets[5] = {
#include "assets/stg56D/eternal/engine_2p_spring_platform_models_03_opaque_mesh_sets.inc"
    { engine_2p_spring_platform_models_03_opaque_mesh_sets_fields_0(eternal_engine_2p_spring_platform_models_materials_04, eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list) },
    { engine_2p_spring_platform_models_03_opaque_mesh_sets_fields_1(eternal_engine_2p_spring_platform_models_materials_05, eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_01) },
    { engine_2p_spring_platform_models_03_opaque_mesh_sets_fields_2(eternal_engine_2p_spring_platform_models_materials_06, eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_02) },
    { engine_2p_spring_platform_models_03_opaque_mesh_sets_fields_3(eternal_engine_2p_spring_platform_models_materials_07, eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_03) },
    { engine_2p_spring_platform_models_03_opaque_mesh_sets_fields_4(eternal_engine_2p_spring_platform_models_materials_08, eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_04) },
};

/* Model. */
GJS_MODEL eternal_engine_2p_spring_platform_models_03_model = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_03_model.inc"
    eternal_engine_2p_spring_platform_models_03_model_fields_0(eternal_engine_2p_spring_platform_models_03_vertex_arrays, NULL, eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets, NULL)
};

/* Object. */
GJS_OBJECT eternal_engine_2p_spring_platform_models_object_03 = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_object_03.inc"
    eternal_engine_2p_spring_platform_models_object_03_fields_0(&eternal_engine_2p_spring_platform_models_03_model, &eternal_engine_2p_spring_platform_models_object_02, NULL)
};

/* Basic material. */
NJS_MATERIAL eternal_engine_2p_spring_platform_models_04_materials[1] = {
ASSET_eternal_engine_2p_spring_platform_models_04_materials
};

/* Basic indices. */
Sint16 eternal_engine_2p_spring_platform_models_04_model_mesh_sets_polygon_indices[24] = {
ASSET_eternal_engine_2p_spring_platform_models_04_model_mesh_sets_polygon_indices
};

/* Basic meshset. */
NJS_MESHSET_GC24 eternal_engine_2p_spring_platform_models_04_model_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_04_model_mesh_sets.inc"
    { eternal_engine_2p_spring_platform_models_04_model_mesh_sets_fields_0(eternal_engine_2p_spring_platform_models_04_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

/* Positions. */
NJS_POINT3 eternal_engine_2p_spring_platform_models_04_positions[8] = {
ASSET_eternal_engine_2p_spring_platform_models_04_positions
};

/* Normals. */
NJS_VECTOR eternal_engine_2p_spring_platform_models_04_normals[8] = {
ASSET_eternal_engine_2p_spring_platform_models_04_normals
};

/* Model. */
NJS_MODEL eternal_engine_2p_spring_platform_models_04_model = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_04_model.inc"
    eternal_engine_2p_spring_platform_models_04_model_fields_0(eternal_engine_2p_spring_platform_models_04_positions, eternal_engine_2p_spring_platform_models_04_normals, (NJS_MESHSET*)&eternal_engine_2p_spring_platform_models_04_model_mesh_sets, eternal_engine_2p_spring_platform_models_04_materials)
};

/* Object. */
NJS_OBJECT eternal_engine_2p_spring_platform_models_object_04 = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_object_04.inc"
    eternal_engine_2p_spring_platform_models_object_04_fields_0(&eternal_engine_2p_spring_platform_models_04_model, NULL, NULL)
};


#include "assets/stg08D/spring_platform_runtime.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"

f32 eternal_engine_2p_spring_platform_sonic_rider_y_offset =
ASSET_spring_player_platform_rider_y_offset_character_0
;

f32 eternal_engine_2p_spring_platform_shadow_rider_y_offset =
ASSET_spring_player_platform_rider_y_offset_character_1
;

f32 eternal_engine_2p_spring_platform_knuckles_rider_y_offset =
ASSET_spring_player_platform_rider_y_offset_character_4
;

f32 eternal_engine_2p_spring_platform_rouge_rider_y_offset =
ASSET_spring_player_platform_rider_y_offset_character_5
;

f32 eternal_engine_2p_spring_platform_egg_walker_rider_y_offset =
ASSET_spring_player_platform_rider_y_offset_character_7
;

f32 eternal_engine_2p_spring_platform_tails_walker_rider_y_offset =
ASSET_spring_player_platform_rider_y_offset_character_6
;

f32 eternal_engine_2p_spring_platform_amy_rider_y_offset =
ASSET_spring_player_platform_rider_y_offset_character_8
;

f32 eternal_engine_2p_spring_platform_metal_sonic_rider_y_offset =
ASSET_spring_player_platform_rider_y_offset_character_12
;

f32 eternal_engine_2p_spring_platform_tikal_rider_y_offset =
ASSET_spring_player_platform_rider_y_offset_character_15
;

f32 eternal_engine_2p_stage_objects_float_value_10 =
ASSET_spring_player_platform_rider_y_offset_character_16
;

f32 eternal_engine_2p_stage_objects_float_value_11 =
ASSET_spring_player_platform_rider_y_offset_character_14
;

f32 eternal_engine_2p_stage_objects_float_value_12 =
ASSET_spring_player_platform_rider_y_offset_character_13
;

NJS_TEXLIST *eternal_engine_2p_object_meshes_texture_list_values_pointer_04[2] = {
#include "assets/stg08D/security_hall_spring_platform_runtime_texture_lists.inc"
    security_hall_spring_platform_runtime_texture_lists_fields_0(&eternal_engine_2p_spring_platform_models_texture_list),
};

SPRING_PLATFORM_MODEL eternal_engine_2p_stage_objects_stage_spring_model_values[3] = {
#include "assets/stg08D/spring_player_platform_word_values.inc"
    { spring_player_platform_word_values_fields_0(&eternal_engine_2p_spring_platform_models_texture_list, NULL) },
    { spring_player_platform_word_values_fields_1(&eternal_engine_2p_spring_platform_models_texture_list, NULL) },
    { spring_player_platform_word_values_fields_2(&eternal_engine_2p_spring_platform_models_texture_list, NULL) },
};

CCL_INFO eternal_engine_2p_stage_objects_collision_shapes = {
ASSET_spring_player_platform_collision_shapes
};

f32 eternal_engine_2p_stage_objects_float_value_13 =
ASSET_spring_player_platform_max_vertical_speed
;

f32 eternal_engine_2p_stage_objects_float_value_14 =
ASSET_spring_player_platform_vertical_acceleration_scale
;

void ObjectUDReel(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, sizeof(SPRING_PLATFORM_WORK));
    if (SPW(tp)) {
        f32 first;
        f32 second;
        f32 radius;
        NJS_OBJECT *object;
        u32 flags;
        if (EternalEngine2pSpringPlayerPlatformSignedWordStorage) tp->disp = PlayerSpringPlatformDisplayBlinking;
        else {
            tp->disp = PlayerSpringPlatformDisplay;
            tp->disp_dely = ObjectUDReelDispDely;
        }
        tp->exec = ObjectUDReelExec;
        tp->dest = ObjectUDReelDest;
        first = twp->scl.x;
        second = twp->scl.y;
        if (second < first) {
            twp->scl.x = second;
            twp->scl.y = first;
        }
        else {
            twp->scl.x = first;
            twp->scl.y = second;
        }
        twp->smode = 0;
        SPW(tp)->displacement = -(-20.0f * (1.0f + twp->scl.y));
        SPW(tp)->velocity = 0.0f;
        twp->mode = 0;
        CCL_Init(tp, &eternal_engine_2p_stage_objects_collision_shapes, 1, 4);
        object = &SPW(tp)->object;
        *object = eternal_engine_2p_spring_platform_models_object_04;
        object->evalflags &= ~3u;
        object->ang.y = twp->ang.y;
        object->ang.x = object->ang.z = 0;
        object->pos.x = twp->pos.x;
        object->pos.y = twp->pos.y;
        object->pos.z = twp->pos.z;
        flags = 1;
        radius = 5.0f + object->model->r;
        if (!(radius > 200.0f)) {
            if (radius > 100.0f) flags |= 0x20000000;
            else if (radius > 30.0f) flags |= 0x40000000;
            else flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, object);
        if (!(twp->ang.x & 1)) {
            SPW(tp)->velocity = 0.0f;
            SPW(tp)->displacement = -(-20.0f * twp->scl.x);
            twp->smode = 3;
        }
        SPW(tp)->shadowHeight = -1000000.0f;
    }
}

void ObjectUDReelDest(task *tp)
{
    NJS_OBJECT *object = &SPW(tp)->object;
    if (object->model) LandRemoveMobileEntry(tp, &SPW(tp)->object);
    syFree(tp->mwp);
    tp->mwp = 0;
}
#define SPRING_HEIGHT(tp) (SPW(tp)->displacement>-7.0f ? 8.0f+SPW(tp)->displacement : 1.0f)
/** Takes a rider through the reel's vertical travel and launches them away at release. */
void ObjectUDReelExec(task *tp)
{
    Angle3 normal;
    NJS_VECTOR velocity;
    NJS_POINT3 shadowPosition;
    f32 shadow;
    f32 lowerError;
    f32 bouncedVelocity;
    NJS_VECTOR downPosition;
    f32 lowerRestOffset;
    s32 playerIndex;
    NJS_VECTOR upPosition;
    f32 upperRestOffset;
    f32 platformHeight;
    NJS_VECTOR riderPosition;
    NJS_VECTOR riderCorrection;
    f32 surfaceOffset;
    taskwk *playerWork;
    Angle currentHeading;
    f32 heading;
    s32 headingDelta;
    taskwk *twp = tp->twp;
    if (!(twp->mode & 1) && CheckRangeOut(tp)) return;
    if (((s8)sa2GameState.controllerAndMenuBytes[4]) == 1) twp->mode &= ~3;
    if (-1000000.0f == SPW(tp)->shadowHeight && tp->work.l > 15) {
        platformHeight = SPRING_HEIGHT(tp);
        shadowPosition.x = twp->pos.x;
        shadowPosition.y = twp->pos.y + (-3.5f - platformHeight);
        shadowPosition.z = twp->pos.z;
        shadow = GetShadowPos(shadowPosition.x, shadowPosition.y, shadowPosition.z, &normal);
        if (shadow != -1000000.0f) SPW(tp)->shadowHeight = shadow;
        tp->work.l = 0;
    } else tp->work.l = (s32)((u32)tp->work.l + 1u);
    if (twp->mode & 2) {
        twp->mode &= ~3;
        velocity.y = 1.1f + twp->scl.z;
        velocity.x = 0.0f;
        velocity.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateY(0, twp->ang.y);
        njRotateZ(0, (s32)((u32)twp->ang.z + 0x3400u));
        njCalcVector(0, &velocity, &velocity);
        njPopMatrixEx();
        playertwp[SPRING_PLAYER(twp)]->ang.z = 0;
        playertwp[SPRING_PLAYER(twp)]->ang.x = 0;
        playertwp[SPRING_PLAYER(twp)]->ang.y = (s32)(0x8000u - (u32)twp->ang.y);
        SetVelocityP(SPRING_PLAYER(twp), velocity.x, velocity.y, velocity.z);
    }
    SPW(tp)->lift = -3.5f - SPRING_HEIGHT(tp);
    SPW(tp)->scale = SPRING_HEIGHT(tp) / 20.0f;
    switch (twp->smode) {
    case 2:
        if (twp->mode & 4) {
            SPW(tp)->displacement += SPW(tp)->velocity;
            lowerRestOffset = -20.0f * twp->scl.x;
            lowerError = SPW(tp)->displacement + lowerRestOffset;
            if (SPW(tp)->displacement < -5.0f) {
                bouncedVelocity = fabsf(SPW(tp)->velocity);
                SPW(tp)->velocity = bouncedVelocity;
                SPW(tp)->displacement = -5.0f;
            }
            SPW(tp)->velocity = 0.92f * SPW(tp)->velocity - 0.1f * lowerError;
            if (!(twp->mode & 1)) {
                SPW(tp)->velocity = 0.0f;
                SPW(tp)->displacement = -(-20.0f * twp->scl.x);
                twp->smode = (signed char)((twp->ang.x & 1) ? 4 : 3);
                twp->mode &= ~4;
            }
        } else {
            SPW(tp)->velocity += -eternal_engine_2p_stage_objects_float_value_13 * eternal_engine_2p_stage_objects_float_value_14;
            if (SPW(tp)->velocity < -eternal_engine_2p_stage_objects_float_value_13) SPW(tp)->velocity = -eternal_engine_2p_stage_objects_float_value_13;
            SPW(tp)->displacement += SPW(tp)->velocity;
            if (SPW(tp)->displacement < -(-20.0f * twp->scl.x)) twp->mode |= 4;
            downPosition = twp->pos;
            downPosition.y += -3.5f - SPRING_HEIGHT(tp);
            SE_CallV2_Timer(4125, twp, 1, 0, 10, &downPosition);
        }
        if ((twp->mode & 1) && playertwp[SPRING_PLAYER(twp)]->mode != 51) {
            twp->mode |= 2;
            SetPlayerRumble(SPRING_PLAYER(twp), 4, 15, 0);
        }
        break;
    case 3:
        SPW(tp)->velocity = 0.0f;
        SPW(tp)->displacement = -(-20.0f * twp->scl.x);
        if (twp->mode & 1) {
            SPW(tp)->velocity = 0.0f;
            twp->smode = 4;
        }
        break;
    case 4:
        if (twp->mode & 8) {
            SPW(tp)->displacement += SPW(tp)->velocity;
            upperRestOffset = -20.0f * (1.0f + twp->scl.y);
            SPW(tp)->velocity = 0.92f * SPW(tp)->velocity - 0.1f * (SPW(tp)->displacement + upperRestOffset);
            if (!(twp->mode & 1)) {
                SPW(tp)->velocity = 0.0f;
                SPW(tp)->displacement = -(-20.0f * (1.0f + twp->scl.y));
                twp->smode = 0;
                twp->mode &= ~8;
            }
        } else {
            SPW(tp)->displacement += SPW(tp)->velocity;
            SPW(tp)->velocity += eternal_engine_2p_stage_objects_float_value_13 * eternal_engine_2p_stage_objects_float_value_14;
            if (SPW(tp)->velocity > eternal_engine_2p_stage_objects_float_value_13) SPW(tp)->velocity = eternal_engine_2p_stage_objects_float_value_13;
            if (SPW(tp)->displacement >= -(-20.0f * (1.0f + twp->scl.y))) twp->mode |= 8;
            upPosition = twp->pos;
            platformHeight = SPRING_HEIGHT(tp);
            upPosition.y += -3.5f - platformHeight;
            SE_CallV2_Timer(4125, twp, 1, 0, 10, &upPosition);
        }
        if ((twp->mode & 1) && playertwp[SPRING_PLAYER(twp)]->mode != 51) {
            twp->mode |= 2;
            SetPlayerRumble(SPRING_PLAYER(twp), 4, 15, 0);
        }
        break;
    case 1:
        SPW(tp)->displacement += SPW(tp)->velocity;
        SPW(tp)->velocity = SPW(tp)->velocity - 0.02f * (SPW(tp)->displacement + (-20.0f * (1.0f + twp->scl.y)));
        if (SPW(tp)->velocity < 0.0f) {
            SPW(tp)->velocity += -eternal_engine_2p_stage_objects_float_value_13 * eternal_engine_2p_stage_objects_float_value_14;
            if (SPW(tp)->velocity < -eternal_engine_2p_stage_objects_float_value_13) SPW(tp)->velocity = -eternal_engine_2p_stage_objects_float_value_13;
            twp->smode = 2;
            twp->mode &= ~4;
        }
        break;
    case 0:
        if (twp->mode & 1) twp->smode = 1;
        break;
    }
    if (SPW(tp)->object.model) {
        if (EitherPlayerWithinSphere(&SPW(tp)->object.pos, 32.0f + SPW(tp)->object.model->r)) twp->flag |= 256;
        else twp->flag &= ~256;
    }
    if (!(twp->mode & 1)) {
        if ((twp->cwp->flag & 1) && twp->btimer > 60 && twp->cwp->hit_cwp->id == 0 && (playerIndex = IsThisTaskPlayer(twp->cwp->hit_cwp->mytask)) >= 0) {
            twp->mode |= 1;
            twp->wtimer = (s16)playerIndex;
            SPW(tp)->velocity = 1.0f;
            SetInputP(SPRING_PLAYER(twp), 20, 75);
            SetPlayerRumble(SPRING_PLAYER(twp), 5, 11, 0);
        } else {
            twp->cwp->info->center.y = (-3.5f - SPRING_HEIGHT(tp)) - 1.0f;
            CCL_CalcRangeFromWork(twp->cwp);
            CCL_Entry(tp);
            if (twp->btimer <= 60) {
                twp->cwp->info->attr |= 16;
                twp->btimer++;
            }
            else twp->cwp->info->attr &= ~16;
        }
    } else {
        riderPosition = twp->pos;
        surfaceOffset = -3.5f - SPRING_HEIGHT(tp);
        riderPosition.y += surfaceOffset;
        switch (playerpwp[SPRING_PLAYER(twp)]->character) {
        case 0: riderPosition.y -= eternal_engine_2p_spring_platform_sonic_rider_y_offset;
            break;
        case 1: riderPosition.y -= eternal_engine_2p_spring_platform_shadow_rider_y_offset;
            break;
        case 4: riderPosition.y -= eternal_engine_2p_spring_platform_knuckles_rider_y_offset;
            break;
        case 5: riderPosition.y -= eternal_engine_2p_spring_platform_rouge_rider_y_offset;
            break;
        case 7: riderPosition.y -= eternal_engine_2p_spring_platform_egg_walker_rider_y_offset;
            break;
        case 6: riderPosition.y -= eternal_engine_2p_spring_platform_tails_walker_rider_y_offset;
            break;
        case 8: riderPosition.y -= eternal_engine_2p_spring_platform_amy_rider_y_offset;
            break;
        case 12: riderPosition.y -= eternal_engine_2p_spring_platform_metal_sonic_rider_y_offset;
            break;
        case 15: riderPosition.y -= eternal_engine_2p_spring_platform_tikal_rider_y_offset;
            break;
        case 16: riderPosition.y -= eternal_engine_2p_stage_objects_float_value_10;
            break;
        case 14: riderPosition.y -= eternal_engine_2p_stage_objects_float_value_11;
            break;
        case 13: riderPosition.y -= eternal_engine_2p_stage_objects_float_value_12;
            break;
        default: riderPosition.y -= 16.5f;
            break;
        }
        riderCorrection.x = 0.35f * (playertwp[SPRING_PLAYER(twp)]->pos.x - riderPosition.x);
        riderPosition.x += riderCorrection.x;
        riderCorrection.z = 0.35f * (playertwp[SPRING_PLAYER(twp)]->pos.z - riderPosition.z);
        riderPosition.z += riderCorrection.z;
        headingDelta = (u16)(0x8000u - (u32)twp->ang.y - (u32)playertwp[SPRING_PLAYER(twp)]->ang.y);
        heading = (f32)(s16)headingDelta;
        heading *= 0.35f;
        SetPlayerPositionWithHistory(SPRING_PLAYER(twp), riderPosition.x, riderPosition.y, riderPosition.z);
        {
            playerWork = playertwp[SPRING_PLAYER(twp)];
            currentHeading = playerWork->ang.y;
            playerWork->ang.y = currentHeading + (s16)heading;
        }
        playertwp[SPRING_PLAYER(twp)]->ang.z = 0;
        playertwp[SPRING_PLAYER(twp)]->ang.x = 0;
        twp->btimer = 0;
    }
}

void PlayerSpringPlatformDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    GJS_OBJECT *object;
    f32 savedRadius;
    f32 *radius;
    njSetTexture(&eternal_engine_2p_spring_platform_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    object = &eternal_engine_2p_spring_platform_models_object_03;
    OnControl3D(9216);
    gjDrawModel(object->model);
    OffControl3D(9216);
    object = object->child;
    njPushMatrixEx();
    radius = &object->model->r;
    savedRadius = *radius;
    *radius = 0.0f;
    njScale(0, 1.0f, SPW(tp)->scale, 1.0f);
    gjDrawModel(object->model);
    object->model->r = savedRadius;
    njPopMatrixEx();
    object = object->child;
    njTranslate(0, 0.0f, SPW(tp)->lift, 0.0f);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    gjDrawModel(object->model);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}

void ObjectUDReelDispDely(task *tp)
{
    taskwk *twp = tp->twp;
    njPushMatrixEx();
    njTranslate(0, twp->pos.x, 0.5f + SPW(tp)->shadowHeight, twp->pos.z);
    njScale(0, 3.6f, 1.0f, 3.6f);
    DrawRingShadow();
    njPopMatrixEx();
}

void PlayerSpringPlatformDisplayBlinking(task *tp)
{
    taskwk *twp = tp->twp;
    GJS_OBJECT *object;
    f32 savedRadius;
    f32 *radius;
    njSetTexture(&eternal_engine_2p_spring_platform_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    OnControl3D(9216);
    ds_DrawModelClip(eternal_engine_2p_stage_objects_stage_spring_model_values[0].model);
    OffControl3D(9216);
    object = eternal_engine_2p_spring_platform_models_object_03.child;
    njPushMatrixEx();
    radius = &object->model->r;
    savedRadius = *radius;
    *radius = 0.0f;
    njScale(0, 1.0f, SPW(tp)->scale, 1.0f);
    gjDrawModel(object->model);
    object->model->r = savedRadius;
    njPopMatrixEx();
    object = object->child;
    njTranslate(0, 0.0f, SPW(tp)->lift, 0.0f);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (sa2GameState.stageFrameCount % 46 < 23 || (twp->mode & 1)) ds_DrawModelClip(eternal_engine_2p_stage_objects_stage_spring_model_values[2].model);
    else gjDrawModel(object->model);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, twp->pos.x, 0.5f + SPW(tp)->shadowHeight, twp->pos.z);
    njScale(0, 3.6f, 1.0f, 3.6f);
    DrawRingShadow();
    njPopMatrixEx();
}

#include <sa2b_types.h>

s32 EternalEngine2pSpringPlayerPlatformSignedWordStorage;
