#ifndef COMMON_FAMILY_F002_H
#define COMMON_FAMILY_F002_H
#include <common/upgrade_item_info.h>
#include <MAIN/player_state_api.h>
#include <MAIN/particle_emitters_local.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/sound.h>
struct GC_FLOAT_PHASE_PARTICLE;
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

/* GameCube upgrade-item effects. Unknown bytes describe existing external
 * records; none of these views allocates replacement storage. */
typedef AL_PARTICLE_GC UpgradeItemParticle;
typedef AL_PARTICLE_GC_DESCRIPTOR UpgradeItemParticleDescriptor;
typedef struct {
    s32 opaqueWordBeforeInfo;
    s32 opaqueWordBeforeInfo2;
    UpgradeItemDefinition *info;
    NJS_TEXLIST *texture;
    task *message;
} UpgradeItemTaskWork;
typedef struct {
    u8 opaqueValuesBeforeSonicTexture[0x394];
    NJS_TEXLIST *sonic_texture;
    u8 opaqueValuesBeforeKnucklesTexture[0x58];
    NJS_TEXLIST *knuckles_texture;
    u8 opaqueValuesBeforeWalkerTexture[0x54];
    NJS_TEXLIST *walker_texture;
} UpgradeItemCharacterTextures;
typedef camcontwk UpgradeItemCameraControl;
#define F002_ASSERT(name, expr) typedef char F002_check_##name[(expr) ? 1 : -1]
F002_ASSERT(particle_size, sizeof(UpgradeItemParticle) == 0x40);
F002_ASSERT(particle_position, OFFSET_OF(UpgradeItemParticle, position) == 8);
F002_ASSERT(particle_velocity, OFFSET_OF(UpgradeItemParticle, velocity) == 0x20);
F002_ASSERT(pool_size, sizeof(UpgradeItemParticleDescriptor) == 0x38);
F002_ASSERT(pool_growth, OFFSET_OF(UpgradeItemParticleDescriptor, growth) == 0x1C);
F002_ASSERT(work_size, sizeof(UpgradeItemTaskWork) == 0x14);
F002_ASSERT(work_message, OFFSET_OF(UpgradeItemTaskWork, message) == 0x10);
F002_ASSERT(task_work, OFFSET_OF(task, twp) == 0x34);
F002_ASSERT(task_motion, OFFSET_OF(task, mwp) == 0x38);
F002_ASSERT(character_texture1, OFFSET_OF(UpgradeItemCharacterTextures, knuckles_texture) == 0x3F0);
F002_ASSERT(character_texture2, OFFSET_OF(UpgradeItemCharacterTextures, walker_texture) == 0x448);
F002_ASSERT(player_equipment, OFFSET_OF(playerwk, equipment) == 0x24);
F002_ASSERT(player_eyes_height, OFFSET_OF(playerwk, p.eyes_height) == 0x13C);
F002_ASSERT(game_frame, OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
F002_ASSERT(camera_angle, OFFSET_OF(UpgradeItemCameraControl, ang) == 0x18);
F002_ASSERT(camera_position, OFFSET_OF(UpgradeItemCameraControl, tgt) == 0x30);
F002_ASSERT(camera_distance, OFFSET_OF(UpgradeItemCameraControl, dist) == 0x3C);
#undef F002_ASSERT

extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern NJS_TEXLIST upgrade_item_texture_list_05;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;
#ifdef F002_TYPED_MATERIAL_ANIMATION
#include <include/MAIN/chunk_texture_animation.h>
extern ChunkMaterialAnimationGC upgrade_item_bytes;
#define F002_MATERIAL_ANIMATION (&upgrade_item_bytes)
#elif defined(F002_LEGACY_TYPED_UV_ANIMATION)
#include <samt/sonic/uvcng.h>
extern UVCHANGEINFO upgrade_item_bytes;
#define F002_MATERIAL_ANIMATION (&upgrade_item_bytes)
#else
extern u8 upgrade_item_bytes[];
#define F002_MATERIAL_ANIMATION upgrade_item_bytes
#endif
#ifdef F002_TYPED_COLLISION_ARRAY
extern CCL_INFO upgrade_item_collision_shapes[1];
#define F002_COLLISION_SHAPES upgrade_item_collision_shapes
#else
extern CCL_INFO upgrade_item_collision_shapes;
#define F002_COLLISION_SHAPES (&upgrade_item_collision_shapes)
#endif
extern UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_01, upgrade_item_resource_descriptor_02, upgrade_item_resource_descriptor_03[];
extern f32 upgrade_item_animated_billboard_size;
extern f32 upgrade_item_pickup_glow_y_offset;
extern f32 upgrade_item_particle_velocity_jitter;
extern f32 upgrade_item_slow_growing_particle_initial_size;
extern f32 upgrade_item_fast_growing_particle_initial_size;
extern f32 upgrade_item_indexed_particle_initial_size;
extern f32 upgrade_item_slow_growing_particle_base_y_velocity;
extern s32 upgrade_item_animated_billboard_color;
extern u32 upgrade_item_slow_growing_particle_interval;
extern u32 upgrade_item_fast_growing_particle_interval;
extern u32 upgrade_item_indexed_particle_interval;
extern f32 upgrade_item_orbit_center_billboard_size;
extern f32 upgrade_item_orbiting_billboard_size;
extern f32 upgrade_item_sprite_orbit_radius_z;
extern s32 upgrade_item_orbit_center_billboard_color;
extern s32 upgrade_item_orbiting_sprite_count;
extern s32 upgrade_item_sprite_orbit_pitch_rate;
extern s32 upgrade_item_sprite_orbit_yaw_rate;
extern s32 upgrade_item_sprite_orbit_pitch_spacing;
extern s32 upgrade_item_sprite_orbit_yaw_spacing;
extern s32 upgrade_item_signed_word_state_01;
extern s32 upgrade_item_signed_word_state_02;
extern UpgradeItemCameraControl easySetCameraControls[4];


extern u32 InterpolatePackedColors(u32, u32, f32);
/* Preserve the defining MAIN/late_draw.c and MAIN/late_model_draw_local.h
 * contract: const position, packed color/flags, then floating dimensions. */
extern void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
extern void DrawChunkWithReplacedColors(NJS_CNK_MODEL *, u32);
extern const s32 *GetStageUpgradeMessageTable(void);
extern struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
extern s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
extern void njCnkDrawDirectObject(NJS_CNK_OBJECT *);
#ifndef F002_TYPED_MATERIAL_ANIMATION
extern void AnimateChunkMaterial(NJS_CNK_MODEL *, void *, u32);
#endif
extern void __njColorBlendingMode(s32, s32);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern s32 CheckRangeOut(task *);
extern task *CCL_IsHitPlayer(task *);
extern s32 GetPlayerCharacter(s32);
extern u8 GetSaveSequenceFlag(s32);
extern void SetSaveSequenceFlag(s32);

extern task *CreateOwnedMessageWindow(s32,const char *,s32,s32,task **);


extern void BGM_QueueTrack(void *);
extern void BGM_ApplyRequestedTrack(void);
extern void PushCameraTaskMode(s32, s32);
extern void SetCameraAdjustMode(s32, s32, s32);
extern void ClearCameraTaskLevel(s32, s32);
extern s32 GetActiveCameraTaskLevel(s32);
extern void DisableStagePauseInput(void);
extern void EnableStagePauseInput(void);
extern void DisablePlayerPadRead(s32);
extern void EnablePlayerPadRead(s32);
extern void StopStageTimer(void);
extern void ResumeStageTimer(void);
extern void SaveEquipmentToCard(void);
extern void gjSetModelDrawPass(s32);
extern void gjSetRenderControlMask(s32, s32);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void OffControl3D(u32);
extern void OnControl3D(u32);
extern void constant_material_set(f32, f32, f32, f32);

void UpgradeItemDestroy(task *);
void UpgradeItemExecute(task *);
void UpgradeItemDisplay(task *);
void UpgradeItemDisplaySorted(task *);
#endif
