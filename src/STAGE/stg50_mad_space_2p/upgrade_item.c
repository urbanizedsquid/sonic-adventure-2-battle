




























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

extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern NJS_TEXLIST upgrade_item_texture_list_05;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;
#include <include/MAIN/chunk_texture_animation.h>
extern ChunkMaterialAnimationGC upgrade_item_bytes;
extern CCL_INFO upgrade_item_collision_shapes;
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

/* Included by the module wrappers; each copy is registered and qualified.
 * One implementation for the verified GameCube upgrade-item family. */
UpgradeItemParticle *CreateSlowGrowingUpgradeItemParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    UpgradeItemParticle *p = late_AllocParticle(&upgrade_item_resource_descriptor_01);
    if (p != NULL) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (s32)(182.04444885253906f * (360.0f * (0.000030517578125f * rand())));
        p->tilt = (s32)(182.04444885253906f * (20.0f * (0.000030517578125f * rand()))) + 0x4000;
        p->angularVelocity = (s32)(182.04444885253906f * ((3.0f * (0.000030517578125f * rand())) - 1.5f));
    }
    return p;
}

// Give the particle a random initial angle, tilt and spin.
UpgradeItemParticle *CreateFastGrowingUpgradeItemParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    UpgradeItemParticle *p = late_AllocParticle(&upgrade_item_resource_descriptor_02);
    if (p != NULL) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (s32)(182.04444885253906f * (360.0f * (0.000030517578125f * rand())));
        p->tilt = (s32)(182.04444885253906f * (20.0f * (0.000030517578125f * rand()))) + 0x4000;
        p->angularVelocity = (s32)(182.04444885253906f * ((3.0f * (0.000030517578125f * rand())) - 1.5f));
    }
    return p;
}

// Choose the pool by kind and give the particle a random orientation with no spin.
UpgradeItemParticle *CreateIndexedUpgradeItemParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size, s32 kind)
{
    UpgradeItemParticle *p = late_AllocParticle(&upgrade_item_resource_descriptor_03[kind]);
    if (p != NULL) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (s32)(182.04444885253906f * (360.0f * (0.000030517578125f * rand())));
        p->tilt = (s32)(182.04444885253906f * (20.0f * (0.000030517578125f * rand()))) + 0x4000;
        p->angularVelocity = 0;
    }
    return p;
}

// Apply drag and gravity, then fade the particle once its animation reaches the last frame.
s32 UpgradeParticleUpdate(const UpgradeItemParticleDescriptor *pool, UpgradeItemParticle *p)
/** Lets upgrade sparkles drift and fade after reaching the last animation frame. */
{
    f32 next_frame;
    u32 alpha;
    p->angle += p->angularVelocity;
    p->size += pool->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= pool->drag;
    p->velocity.y = pool->gravity + p->velocity.y * pool->drag;
    p->velocity.z *= pool->drag;
    next_frame = p->animationFrame + pool->frameSpeed;
    if ((u32)(s16)next_frame >= pool->frameCount) {
        alpha = p->color >> 24;
        if (alpha < 10 || p->size < 0.0f) {
            return 0;
        }
        p->color = (p->color & 0xFFFFFF) | ((alpha - 2) << 24);
        return (s32)(u32)pool;
    }
    p->animationFrame = next_frame;
    return (s32)(u32)pool;
}

// Bob and rotate the four-frame billboard with fog disabled.
void UpgradeItemDrawAnimatedSprite(task *tp)
// stack padding
{
    u8 stack_pad[8]; // stack padding
    NJS_POINT3 position;
    if (upgrade_item_texture_list_04.textures[0].texaddr != 0) {
        position.x = 0.0f;
        position.y = upgrade_item_pickup_glow_y_offset + 1.5f * njSin(sa2GameState.stageFrameCount << 8);
        position.z = 0.0f;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njDisableFog();
        gjSetFog();
        njSetTexture(&upgrade_item_texture_list_04);
        late_DrawTexturedBillboard(&position, (sa2GameState.stageFrameCount / 3) & 3, 0x4000, sa2GameState.stageFrameCount << 7, upgrade_item_animated_billboard_size, upgrade_item_animated_billboard_size, upgrade_item_animated_billboard_color, 1, 0.0f, 0.0f);
        njEnableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
}

// Pack random RGB channels with opacity between 70 percent and full.
u32 UpgradeParticleRandomColor(void)
{
    f32 red = 0.000030517578125f * rand();
    f32 green = 0.000030517578125f * rand();
    f32 blue = 0.000030517578125f * rand();
    f32 alpha = 0.7f + 0.3f * (0.000030517578125f * rand());
    u32 color = (s32)(255.0f * alpha);
    color = (color << 8) | (s32)(255.0f * red);
    color = (color << 8) | (s32)(255.0f * green);
    return (color << 8) | (s32)(255.0f * blue);
}

// Emit each particle type on its own frame interval while the texture is loaded.
void UpgradeItemEmitParticles(task *tp)
// stack padding
{
    taskwk *twp = tp->twp;
    union { NJS_POINT3 point;
    f32 axis[3]; } position, velocity;
    u8 pad[4]; // stack padding
    UpgradeItemParticle *p;
    s32 kind;
    if (upgrade_item_texture_list_04.textures[0].texaddr != 0) {
        if (sa2GameState.stageFrameCount % upgrade_item_slow_growing_particle_interval == 0) {
            position.point.x = twp->pos.x;
            position.point.y = twp->pos.y + upgrade_item_pickup_glow_y_offset + 1.5f * njSin(sa2GameState.stageFrameCount << 8);
            position.point.z = twp->pos.z;
            velocity.point.x = upgrade_item_particle_velocity_jitter * (0.000030517578125f * rand() - 0.5f);
            velocity.point.y = upgrade_item_slow_growing_particle_base_y_velocity + 0.5f * (upgrade_item_particle_velocity_jitter * (0.000030517578125f * rand() - 0.2f));
            velocity.point.z = upgrade_item_particle_velocity_jitter * (0.000030517578125f * rand() - 0.5f);
            {
                f32 *dst = position.axis;
                f32 *src = velocity.axis;
                *dst++ += *src++;
                *dst++ += *src++;
                *dst += *src;
            }
            CreateSlowGrowingUpgradeItemParticle(&position.point, &velocity.point, upgrade_item_slow_growing_particle_initial_size);
        }
        if (sa2GameState.stageFrameCount % upgrade_item_fast_growing_particle_interval == 0) {
            position.point.x = twp->pos.x;
            position.point.y = twp->pos.y + upgrade_item_pickup_glow_y_offset + 3.0f * njSin(sa2GameState.stageFrameCount << 7);
            position.point.z = twp->pos.z;
            velocity.point.x = upgrade_item_particle_velocity_jitter * (0.000030517578125f * rand() - 0.5f);
            velocity.point.y = 0.01f + 0.1f * (upgrade_item_particle_velocity_jitter * (0.000030517578125f * rand() - 0.5f));
            velocity.point.z = upgrade_item_particle_velocity_jitter * (0.000030517578125f * rand() - 0.5f);
            CreateFastGrowingUpgradeItemParticle(&position.point, &velocity.point, upgrade_item_fast_growing_particle_initial_size);
        }
        if (sa2GameState.stageFrameCount % upgrade_item_indexed_particle_interval == 0) {
            kind = (s32)(100.0f * (0.000030517578125f * rand())) % 2;
            position.point.x = twp->pos.x;
            position.point.y = twp->pos.y + upgrade_item_pickup_glow_y_offset + 3.0f * njSin(sa2GameState.stageFrameCount << 7);
            position.point.z = twp->pos.z;
            velocity.point.x = 0.35f * (0.000030517578125f * rand() - 0.5f);
            velocity.point.y = 0.015f + 0.5f * (upgrade_item_particle_velocity_jitter * (0.000030517578125f * rand() - 0.5f));
            velocity.point.z = 0.35f * (0.000030517578125f * rand() - 0.5f);
            p = CreateIndexedUpgradeItemParticle(&position.point, &velocity.point, upgrade_item_indexed_particle_initial_size, kind);
            if (p != NULL) {
                p->color = UpgradeParticleRandomColor();
            }
        }
    }
}

// Draw an animated center billboard and orbiting sprites with pulsing opacity.
void UpgradeItemDrawOrbitingSprites(task *tp)
{
    NJS_POINT3 position;
    NJS_VECTOR radius;
    NJS_POINT3 points[20];
    u32 colors[20];
    s32 i;
    s32 angle_x;
    s32 angle_y;
    if (upgrade_item_texture_list_05.textures[0].texaddr != 0) {
        position.x = 0.0f;
        position.y = 20.0f + njSin(sa2GameState.stageFrameCount * 0xE0);
        position.z = 0.0f;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njDisableFog();
        gjSetFog();
        njSetTexture(&upgrade_item_texture_list_05);
        late_DrawTexturedBillboard(&position, (sa2GameState.stageFrameCount / 3) & 7, 0x4000, sa2GameState.stageFrameCount << 7, upgrade_item_orbit_center_billboard_size, upgrade_item_orbit_center_billboard_size, upgrade_item_orbit_center_billboard_color, 1, 0.0f, 0.0f);
        radius.x = 0.0f;
        radius.y = 0.0f;
        radius.z = upgrade_item_sprite_orbit_radius_z;
        njPushMatrixEx();
        for (i = 0; i < upgrade_item_orbiting_sprite_count; ++i) {
            u32 colorAngle = i * 0xCCC + sa2GameState.stageFrameCount * 0x650;
            colors[i] = InterpolatePackedColors(0x50FFFFFF, 0xFFFFFFFF,
                0.5f * (1.0f + njSin(colorAngle)));
            angle_x = upgrade_item_sprite_orbit_pitch_spacing * i + sa2GameState.stageFrameCount * (upgrade_item_sprite_orbit_pitch_rate + upgrade_item_signed_word_state_01 * i);
            angle_y = upgrade_item_sprite_orbit_yaw_spacing * i + sa2GameState.stageFrameCount * (upgrade_item_sprite_orbit_yaw_rate + upgrade_item_signed_word_state_02 * i);
            if (i & 1) angle_x = -angle_x;
            if (i & 2) angle_y = -angle_y;
            njUnitMatrix(NULL);
            njRotateX(NULL, angle_x);
            njRotateY(NULL, angle_y);
            njCalcPoint(NULL, &radius, &points[i]);
            points[i].y += 20.0f;
        }
        njPopMatrixEx();
        for (i = 0; i < upgrade_item_orbiting_sprite_count; ++i) {
            late_DrawTexturedBillboard(&points[i], (((sa2GameState.stageFrameCount / 3) + i) & 7) + 8, 0x4000, sa2GameState.stageFrameCount << 7, upgrade_item_orbiting_billboard_size, upgrade_item_orbiting_billboard_size, colors[i], 1, 0.0f, 0.0f);
        }
        njEnableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
}


void UpgradeItemSparkleExec(task *tp)
{
    if (upgrade_item_texture_list_05.textures[0].texaddr == 0) {
        return;
    }
}

// Bob and rotate the rubber unit using the current character textures.
void UpgradeItemRubberUnitDisp(task *tp)
{
    UpgradeItemTaskWork *work = (UpgradeItemTaskWork *)tp->mwp;
    NJS_TEXLIST *texture = work->texture;
    if (texture != NULL) {
        njTranslate(NULL, 0.0f, 0.5f * (1.0f + njSin(sa2GameState.stageFrameCount * 0x1D0)), 0.0f);
        njRotateY(NULL, sa2GameState.stageFrameCount * 0x180);
        njSetTexture(texture);
        njCnkDrawDirectObject(((UpgradeItemTaskWork *)tp->mwp)->info->object);
    }
}


void UpgradeItemRubberUnitExec(task *tp)
{
}
// Bob and rotate the shoes using the current character textures.
void UpgradeItemShoesDisp(task *tp)
{
    UpgradeItemTaskWork *work = (UpgradeItemTaskWork *)tp->mwp;
    NJS_TEXLIST *texture = work->texture;
    if (texture != NULL) {
        njTranslate(NULL, 0.0f, 1.0f + njSin(sa2GameState.stageFrameCount * 0x120), 0.0f);
        njRotateY(NULL, sa2GameState.stageFrameCount * 0x180);
        njSetTexture(texture);
        njCnkDrawDirectObject(((UpgradeItemTaskWork *)tp->mwp)->info->object);
    }
}


void UpgradeItemShoesExec(task *tp)
{
}
// Draw the rotating upgrade model and pulse the opacity of its child model.
void UpgradeItemDrawObjectWithTintedChild(task *tp)
{
    UpgradeItemTaskWork *work = (UpgradeItemTaskWork *)tp->mwp;
    NJS_TEXLIST *texture = work->texture;
    NJS_CNK_OBJECT *object;
    NJS_CNK_OBJECT *child;
    if (texture != NULL) {
        object = work->info->object;
        njTranslate(NULL, 0.0f, 0.5f * (1.0f + njSin(sa2GameState.stageFrameCount * 0x1D0)), 0.0f);
        njRotateY(NULL, sa2GameState.stageFrameCount * 0x180);
        njSetTexture(texture);
        njTranslateEx(&object->pos);
        njRotateEx(&object->ang, 0);
        njCnkDrawDirectModel(object->model);
        child = object->child;
        if (child != NULL) {
            njPushMatrixEx();
            njTranslateEx(&child->pos);
            njRotateEx(&child->ang, 0);
            DrawChunkWithReplacedColors(child->model, InterpolatePackedColors(0x30FFFFFF, 0xFFFFFFFF,
                                        0.5f * (1.0f + njSin(sa2GameState.stageFrameCount * 0x500))));
            njPopMatrixEx();
        }
    }
}


void UpgradeItemDefaultExec(task *tp)
{
}
// Return the matching player's character textures, or NULL if none apply.
NJS_TEXLIST *UpgradeItemGetCharacterTextures(s32 player, s32 character)
{
    if (character == GetPlayerCharacter(player)) {
        switch (character) {
        case PLNO_SONIC: case PLNO_SHADOW: return ((UpgradeItemCharacterTextures *)playertp[player]->awp)->sonic_texture;
        case PLNO_TAILS_WALKER: case PLNO_EGG_WALKER: return ((UpgradeItemCharacterTextures *)playertp[player]->awp)->walker_texture;
        case PLNO_KNUCKLES: case PLNO_ROUGE: return ((UpgradeItemCharacterTextures *)playertp[player]->awp)->knuckles_texture;
        }
    }
    return NULL;
}

// Select the upgrade by placement index and start saved upgrades in mode 2.
void ObjectLevelUpItem(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)syCalloc(1, sizeof(UpgradeItemTaskWork));
        if (tp->mwp != NULL) {
            tp->disp = UpgradeItemDisplay;
            tp->disp_sort = UpgradeItemDisplaySorted;
            tp->exec = UpgradeItemExecute;
            tp->dest = UpgradeItemDestroy;
            twp->mode = 0;
            twp->smode = (s8)((u8)(s32)twp->scl.x % 28);
            ((UpgradeItemTaskWork *)tp->mwp)->info = &upgrade_item_resource_descriptor_04[twp->smode];
            ((UpgradeItemTaskWork *)tp->mwp)->texture = UpgradeItemGetCharacterTextures(0, ((UpgradeItemTaskWork *)tp->mwp)->info->character);
            if (((UpgradeItemTaskWork *)tp->mwp)->texture == NULL) {
                ((UpgradeItemTaskWork *)tp->mwp)->texture = UpgradeItemGetCharacterTextures(1, ((UpgradeItemTaskWork *)tp->mwp)->info->character);
            }
            if (GetSaveSequenceFlag(((UpgradeItemTaskWork *)tp->mwp)->info->save_flag)) {
                twp->mode = 2;
                twp->wtimer = 1000;
            }
            CCL_Init(tp, (&upgrade_item_collision_shapes), 1, 4);
        }
    }
}

// Destroy the active message before freeing the upgrade work.
void UpgradeItemDestroy(task *tp)
{
    UpgradeItemTaskWork *work = (UpgradeItemTaskWork *)tp->mwp;
    if (work->message != NULL) DestroyTask(work->message);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

// Equip the player on contact and restore the timer and controls after the pickup message.
void UpgradeItemExecute(task *tp)
// Clear the player flag on dismissal only if this pickup set it.
/* Original directs the presentation sequence to player zero. */
{
    taskwk *twp = tp->twp;
    UpgradeItemTaskWork *work;
    task *hit;
    const s32 *messages;
    s32 player;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    if (CheckRangeOut(tp)) return;
    if (((UpgradeItemTaskWork *)tp->mwp)->info->execute && twp->mode == 0)
        ((UpgradeItemTaskWork *)tp->mwp)->info->execute(tp);
    switch (twp->mode) {
    case 0:
        hit = CCL_IsHitPlayer(tp);
        if (hit != NULL) {
            if (hit != playertp[0]) player = 1;
            else player = 0;
            SetSaveSequenceFlag(((UpgradeItemTaskWork *)tp->mwp)->info->save_flag);
            playerpwp[player]->equipment |= ((UpgradeItemTaskWork *)tp->mwp)->info->equipment;
            twp->mode = 1;
            twp->wtimer = 0;
            SE_CallV2_Timer(0x1015, twp, 1, (s16)upgrade_item_pickup_sound_volume_offset, 30, &twp->pos);
            messages = GetStageUpgradeMessageTable();
            if (((UpgradeItemTaskWork *)tp->mwp)->message != NULL) DestroyTask(((UpgradeItemTaskWork *)tp->mwp)->message);
            if (messages != NULL) {
                messages += twp->smode;
                CreateOwnedMessageWindow(1, (const char *)(u32)*messages, -1 - player,
                                         (s8)sa2GameState.languageAndSystemBytes[1], &((UpgradeItemTaskWork *)tp->mwp)->message);
            }
            position = twp->pos;
            position.y += 10.0f;
            velocity.x = 0.0f;
            velocity.y = 0.5f;
            velocity.z = 0.0f;
            SpawnFadingPhaseParticle(&position, &velocity, 10.0f);
            if (!(playerpwp[0]->item & 0x8000)) {
                playerpwp[0]->item |= 0x8000;
                twp->btimer = 1; // Clear the player flag on dismissal only if this pickup set it.
            }
            /* Original directs the presentation sequence to player zero. */
            SetInputP(0, 9, 0x56);
            SetPlayerPositionWithHistory(0, twp->pos.x, twp->pos.y, twp->pos.z);
            SetPlayerTransformAngles(0, twp->ang.x, twp->ang.y, twp->ang.z);
            BGM_QueueTrack(upgrade_item_item_get_adx_name);
            PushCameraTaskMode(0, 20);
            SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
            easySetCameraControls[0].tgtmode = 3;
            easySetCameraControls[0].colflag = 0;
            easySetCameraControls[0].timer = 0;
            easySetCameraControls[0].dist = 20.0f + twp->scl.y;
            easySetCameraControls[0].tgt = playertwp[0]->pos;
            easySetCameraControls[0].tgt.y += playerpwp[0]->p.eyes_height;
            easySetCameraControls[0].ang.y = 0x4000 - playertwp[0]->ang.y;
            easySetCameraControls[0].ang.x = 0xF800;
            DisableStagePauseInput();
            DisablePlayerPadRead(0);
            StopStageTimer();
            SaveEquipmentToCard();
        }
        break;
    case 1:
        if (((UpgradeItemTaskWork *)tp->mwp)->message == NULL) {
            twp->mode = 2;
            if (twp->btimer != 0) {
                playerpwp[0]->item &= ~0x8000;
                twp->btimer = 0;
            }
            SetInputP(0, 15, 0);
            ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
            BGM_ApplyRequestedTrack();
            EnableStagePauseInput();
            EnablePlayerPadRead(0);
            ResumeStageTimer();
        } else {
            easySetCameraControls[0].ang.y += 0x80;
        }
        break;
    case 2:
        if (twp->wtimer < 1000) ++twp->wtimer;
        break;
    }
    CCL_Entry(tp);
    work = (UpgradeItemTaskWork *)tp->mwp;
    if (work->texture == NULL) {
        ((UpgradeItemTaskWork *)tp->mwp)->texture = UpgradeItemGetCharacterTextures(0, work->info->character);
        work = (UpgradeItemTaskWork *)tp->mwp;
        if (work->texture == NULL) ((UpgradeItemTaskWork *)tp->mwp)->texture = UpgradeItemGetCharacterTextures(1, work->info->character);
    }
}

// Draw the base and select the overlay and item callback from the pickup state.
void UpgradeItemDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    gjSetModelDrawPass(1);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, twp->ang.y);
    njPushMatrixEx();
    njSetTexture(&upgrade_item_texture_list_01);
    njCnkDrawDirectModel(&upgrade_item_chunk_model_01);
    if (twp->mode == 0 || twp->mode == 1) {
        njSetTexture(&upgrade_item_texture_list_02);
        njCnkDrawDirectModel(&upgrade_item_chunk_model_02);
    }
    njPopMatrixEx();
    if (((UpgradeItemTaskWork *)tp->mwp)->info->display && twp->mode == 0)
        ((UpgradeItemTaskWork *)tp->mwp)->info->display(tp);
    njPopMatrixEx();
    gjSetModelDrawPass(3);
}

// Animate the pickup overlay using the item state and the time since collection.
void UpgradeItemDisplaySorted(task *tp)
{
    taskwk *twp = tp->twp;
    union { u32 value;
    u8 argb[4]; } color;
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, twp->ang.y);
    njPushMatrixEx();
    njSetTexture(&upgrade_item_texture_list_01);
    njCnkDrawDirectModel(&upgrade_item_chunk_model_01);
    if (twp->mode == 0 || twp->mode == 1) {
        njSetTexture(&upgrade_item_texture_list_02);
        njCnkDrawDirectModel(&upgrade_item_chunk_model_02);
    }
    njDisableFog();
    gjSetFog();
    AnimateChunkMaterial(&upgrade_item_chunk_model_03, (&upgrade_item_bytes), sa2GameState.stageFrameCount);
    njSetTexture(&upgrade_item_texture_list_03);
    if (twp->mode == 1) {
        color.value = InterpolatePackedColors(upgrade_item_display_pulse_start_color, upgrade_item_display_pulse_end_color,
                                              0.5f * (1.0f + njSin(sa2GameState.stageFrameCount * 0x300)));
    } else {
        color.value = InterpolatePackedColors(0xE0FFFFFF, 0x80FFFFFF,
                                              0.5f * (1.0f + njSin(sa2GameState.stageFrameCount << 9)));
    }
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x810);
    gjSetRenderControlMask(0xFF, 0x800);
    constant_material_set(color.argb[0] / 255.0f, color.argb[1] / 255.0f,
                color.argb[2] / 255.0f, color.argb[3] / 255.0f);
    if (twp->mode == 0) {
        njCnkDrawDirectModel(&upgrade_item_chunk_model_03);
    } else if (twp->wtimer < 35) {
        njScale(NULL, -0.7f, ((s32)(30 - twp->wtimer) / 30.0f) *
                    (1.7f + 0.2f * njSin(sa2GameState.stageFrameCount * 0x180)), 0.72f);
        if (twp->mode == 1) njCnkCacheDrawModel(&upgrade_item_chunk_model_03);
        else njCnkDrawDirectModel(&upgrade_item_chunk_model_03);
    }
    njRotateY(NULL, sa2GameState.stageFrameCount << 7);
    if (twp->mode == 0) {
        njScale(NULL, -0.7f, upgrade_item_display_vertical_pulse_scale *
            (1.7f + 0.2f * njSin(sa2GameState.stageFrameCount * 0x180)), 0.72f);
        njCnkDrawDirectModel(&upgrade_item_chunk_model_03);
    } else if (twp->wtimer < 35) {
        njScale(NULL, -0.7f, ((s32)(30 - twp->wtimer) / 30.0f) *
                    (upgrade_item_display_vertical_pulse_scale * (1.7f + 0.2f * njSin(sa2GameState.stageFrameCount * 0x180))), 0.72f);
        if (twp->mode == 1) njCnkCacheDrawModel(&upgrade_item_chunk_model_03);
        else njCnkDrawDirectModel(&upgrade_item_chunk_model_03);
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    if (((UpgradeItemTaskWork *)tp->mwp)->info->display && twp->mode == 0)
        ((UpgradeItemTaskWork *)tp->mwp)->info->display(tp);
    njPopMatrixEx();
}








#include "assets/stg50D/stage_interaction_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
extern char mad_space_2p_stage_interaction_models_sikake_22_64_name[13];
extern char mad_space_2p_stage_interaction_models_sikake_26_64_name[13];
extern char mad_space_2p_stage_interaction_models_sikake_27_64_name[13];
extern char mad_space_2p_stage_interaction_models_sikake_28_64_name[13];
extern NJS_TEXNAME mad_space_2p_stage_interaction_models_texture_names[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 mad_space_2p_stage_interaction_models_positions_01[128];
extern NJS_VECTOR mad_space_2p_stage_interaction_models_normals_01[128];
extern NJS_TEX mad_space_2p_stage_interaction_models_uvs_02[268];
extern GJS_ARRAY mad_space_2p_stage_interaction_models_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_stage_interaction_models_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_stage_interaction_models_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_stage_interaction_models_mesh_materials_02[1];
extern GJS_MATERIAL mad_space_2p_stage_interaction_models_mesh_materials_03[2];
extern GJS_MATERIAL mad_space_2p_stage_interaction_models_mesh_materials_04[1];
extern Uint8 mad_space_2p_stage_interaction_models_display_list[224];
extern Uint8 mad_space_2p_stage_interaction_models_display_list_01[448];
extern Uint8 mad_space_2p_stage_interaction_models_display_list_02[160];
extern Uint8 mad_space_2p_stage_interaction_models_display_list_03[320];
extern Uint8 mad_space_2p_stage_interaction_models_display_list_04[96];
extern GJS_MESHSET mad_space_2p_stage_interaction_models_mesh_sets_01[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL mad_space_2p_stage_interaction_models_materials[1];
extern Sint16 mad_space_2p_stage_interaction_models_mesh_sets_polygon_indices[136];
extern NJS_MESHSET_GC24 mad_space_2p_stage_interaction_models_mesh_sets[1];
extern NJS_POINT3 mad_space_2p_stage_interaction_models_positions[56];
extern NJS_VECTOR mad_space_2p_stage_interaction_models_normals[56];
extern NJS_MODEL mad_space_2p_stage_interaction_models_model;
#include <common/stage_interaction.h>

/* string. */
char mad_space_2p_stage_interaction_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

/* string. */
char mad_space_2p_stage_interaction_models_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

/* string. */
char mad_space_2p_stage_interaction_models_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

/* string. */
char mad_space_2p_stage_interaction_models_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

/* texture_names. */
NJS_TEXNAME mad_space_2p_stage_interaction_models_texture_names[4] = {
#include "assets/stg50D/mad_space_2p_stage_interaction_models_texture_names.inc"
    { mad_space_2p_stage_interaction_models_texture_names_fields_0(mad_space_2p_stage_interaction_models_sikake_22_64_name) },
    { mad_space_2p_stage_interaction_models_texture_names_fields_1(mad_space_2p_stage_interaction_models_sikake_26_64_name) },
    { mad_space_2p_stage_interaction_models_texture_names_fields_2(mad_space_2p_stage_interaction_models_sikake_27_64_name) },
    { mad_space_2p_stage_interaction_models_texture_names_fields_3(mad_space_2p_stage_interaction_models_sikake_28_64_name) },
};

/* texture_list. */
NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg50D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(mad_space_2p_stage_interaction_models_texture_names)
};

/* positions. */
NJS_POINT3 mad_space_2p_stage_interaction_models_positions_01[128] = {
ASSET_mad_space_2p_stage_interaction_models_positions_01
};

/* normals. */
NJS_VECTOR mad_space_2p_stage_interaction_models_normals_01[128] = {
ASSET_mad_space_2p_stage_interaction_models_normals_01
};

/* uv. */
NJS_TEX mad_space_2p_stage_interaction_models_uvs_02[268] = {
ASSET_mad_space_2p_stage_interaction_models_uvs_02
};

/* attribute_array. */
GJS_ARRAY mad_space_2p_stage_interaction_models_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_stage_interaction_models_vertex_arrays.inc"
    { mad_space_2p_stage_interaction_models_vertex_arrays_fields_0(mad_space_2p_stage_interaction_models_positions_01) },
    { mad_space_2p_stage_interaction_models_vertex_arrays_fields_1(mad_space_2p_stage_interaction_models_normals_01) },
    { mad_space_2p_stage_interaction_models_vertex_arrays_fields_2(mad_space_2p_stage_interaction_models_uvs_02) },
    { mad_space_2p_stage_interaction_models_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_stage_interaction_models_mesh_materials[10] = {
ASSET_mad_space_2p_stage_interaction_models_mesh_materials
};

/* materials. */
GJS_MATERIAL mad_space_2p_stage_interaction_models_mesh_materials_01[1] = {
ASSET_mad_space_2p_stage_interaction_models_mesh_materials_01
};

/* materials. */
GJS_MATERIAL mad_space_2p_stage_interaction_models_mesh_materials_02[1] = {
ASSET_mad_space_2p_stage_interaction_models_mesh_materials_02
};

/* materials. */
GJS_MATERIAL mad_space_2p_stage_interaction_models_mesh_materials_03[2] = {
ASSET_mad_space_2p_stage_interaction_models_mesh_materials_03
};

/* materials. */
GJS_MATERIAL mad_space_2p_stage_interaction_models_mesh_materials_04[1] = {
ASSET_mad_space_2p_stage_interaction_models_mesh_materials_04
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_stage_interaction_models_display_list[224] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_stage_interaction_models_display_list
};

/* gx_displaylist. */
Uint8 mad_space_2p_stage_interaction_models_display_list_01[448] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_stage_interaction_models_display_list_01
};

/* gx_displaylist. */
Uint8 mad_space_2p_stage_interaction_models_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_stage_interaction_models_display_list_02
};

/* gx_displaylist. */
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 mad_space_2p_stage_interaction_models_display_list_03[320] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_stage_interaction_models_display_list_03
};

/* gx_displaylist. */
Uint8 mad_space_2p_stage_interaction_models_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_stage_interaction_models_display_list_04
};

/* meshsets. */
GJS_MESHSET mad_space_2p_stage_interaction_models_mesh_sets_01[5] = {
#include "assets/stg50D/mad_space_2p_stage_interaction_models_mesh_sets_01.inc"
    { mad_space_2p_stage_interaction_models_mesh_sets_01_fields_0(mad_space_2p_stage_interaction_models_mesh_materials, mad_space_2p_stage_interaction_models_display_list) },
    { mad_space_2p_stage_interaction_models_mesh_sets_01_fields_1(mad_space_2p_stage_interaction_models_mesh_materials_01, mad_space_2p_stage_interaction_models_display_list_01) },
    { mad_space_2p_stage_interaction_models_mesh_sets_01_fields_2(mad_space_2p_stage_interaction_models_mesh_materials_02, mad_space_2p_stage_interaction_models_display_list_02) },
    { mad_space_2p_stage_interaction_models_mesh_sets_01_fields_3(mad_space_2p_stage_interaction_models_mesh_materials_03, mad_space_2p_stage_interaction_models_display_list_03) },
    { mad_space_2p_stage_interaction_models_mesh_sets_01_fields_4(mad_space_2p_stage_interaction_models_mesh_materials_04, mad_space_2p_stage_interaction_models_display_list_04) },
};

/* model. */
GJS_MODEL InteractionGCModel = {
#include "assets/stg50D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(mad_space_2p_stage_interaction_models_vertex_arrays, NULL, mad_space_2p_stage_interaction_models_mesh_sets_01, NULL)
};

/* basic_material. */
NJS_MATERIAL mad_space_2p_stage_interaction_models_materials[1] = {
ASSET_mad_space_2p_stage_interaction_models_materials
};

/* basic_indices. */
Sint16 mad_space_2p_stage_interaction_models_mesh_sets_polygon_indices[136] = {
ASSET_mad_space_2p_stage_interaction_models_mesh_sets_polygon_indices
};

/* basic_meshset. */
NJS_MESHSET_GC24 mad_space_2p_stage_interaction_models_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_stage_interaction_models_mesh_sets.inc"
    { mad_space_2p_stage_interaction_models_mesh_sets_fields_0(mad_space_2p_stage_interaction_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

/* positions. */
NJS_POINT3 mad_space_2p_stage_interaction_models_positions[56] = {
ASSET_mad_space_2p_stage_interaction_models_positions
};

/* normals. */
NJS_VECTOR mad_space_2p_stage_interaction_models_normals[56] = {
ASSET_mad_space_2p_stage_interaction_models_normals
};

/* model. */
NJS_MODEL mad_space_2p_stage_interaction_models_model = {
#include "assets/stg50D/mad_space_2p_stage_interaction_models_model.inc"
    mad_space_2p_stage_interaction_models_model_fields_0(mad_space_2p_stage_interaction_models_positions, mad_space_2p_stage_interaction_models_normals, (NJS_MESHSET*)&mad_space_2p_stage_interaction_models_mesh_sets, mad_space_2p_stage_interaction_models_materials)
};

/* object. */
NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg50D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&mad_space_2p_stage_interaction_models_model, NULL, NULL)
};

#include "assets/stg50D/stage_interaction_models_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/MAIN/chunk_texture_animation.h"

#include "samt/sonic/task.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
size_assert(CnkNormalStream80, 1932);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
size_assert(UVStrip32, 132);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramOneStrip32;
size_assert(UVProgramOneStrip32, 136);

extern NJS_TEXLIST InteractionGCTextures;

extern char mad_space_2p_interaction_pickup_sikake_22_64_name[13];
extern NJS_TEXNAME mad_space_2p_interaction_pickup_texture_names_01[1];
extern Sint16 mad_space_2p_upgrade_item_chunk_model_01_polygons[664];
extern CnkNormalStream80 mad_space_2p_interaction_pickup_vertices_01;

extern char mad_space_2p_interaction_pickup_sikake_24_64_name[13];
extern NJS_TEXNAME mad_space_2p_interaction_pickup_texture_names_02[1];
extern Sint16 mad_space_2p_upgrade_item_chunk_model_02_polygons[26];
extern CnkNormalStream4 mad_space_2p_interaction_pickup_vertices_02;
extern char mad_space_2p_interaction_pickup_sikake_23_64_name[13];
extern NJS_TEXNAME mad_space_2p_interaction_pickup_texture_names_03[1];
extern Sint16 mad_space_2p_upgrade_item_chunk_model_03_polygons[110];
extern CnkNormalStream30 mad_space_2p_interaction_pickup_vertices_03;
extern UVProgramOneStrip32 mad_space_2p_interaction_pickup_uvprogram_one_strip32;

task *InteractionGCTaskSlots[8] = { NULL };

NJS_TEXLIST *mad_space_2p_interaction_pickup_texture_list_table[2] = {
#include "assets/stg50D/mad_space_2p_interaction_pickup_texture_list_table.inc"
    mad_space_2p_interaction_pickup_texture_list_table_fields_0(&InteractionGCTextures),
};

char InteractionGCUnsupportedMessage[24] __attribute__((aligned(4))) =
    "\x90\x81\x82\xa2\x82\xc4\x82\xa2\x82\xdc\x82\xb7\x81\x69\x96\xa2"
    "\x91\xce\x89\x9e\x81\x6a";

char InteractionGCUnavailableMessage[40] __attribute__((aligned(4))) =
    "\x90\x81\x82\xaf\x82\xdc\x82\xb9\x82\xf1\x81\x69\x83\x81\x83\x62"
    "\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8\x82\xdc\x82\xb9"
    "\x82\xf1\x81\x6a";

char InteractionGCRepeatMessage[48] __attribute__((aligned(4))) =
    "\x82\xa2\x82\xbf\x82\xc7\x82\xbe\x82\xaf\x82\xc5\x82\xb7\x81\x69"
    "\x83\x81\x83\x62\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8"
    "\x82\xdc\x82\xb9\x82\xf1\x81\x6a";

char mad_space_2p_interaction_pickup_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME mad_space_2p_interaction_pickup_texture_names_01[1] = {
#include "assets/stg50D/mad_space_2p_interaction_pickup_texture_names_01.inc"
    { mad_space_2p_interaction_pickup_texture_names_01_fields_0(mad_space_2p_interaction_pickup_sikake_22_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg50D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(mad_space_2p_interaction_pickup_texture_names_01)
};

Sint16 mad_space_2p_upgrade_item_chunk_model_01_polygons[664] = {
ASSET_lbl_50_data_4468C
};

CnkNormalStream80 mad_space_2p_interaction_pickup_vertices_01 = {
ASSET_mad_space_2p_interaction_pickup_vertices_01
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg50D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&mad_space_2p_interaction_pickup_vertices_01, mad_space_2p_upgrade_item_chunk_model_01_polygons)
};

char mad_space_2p_interaction_pickup_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME mad_space_2p_interaction_pickup_texture_names_02[1] = {
#include "assets/stg50D/mad_space_2p_interaction_pickup_texture_names_02.inc"
    { mad_space_2p_interaction_pickup_texture_names_02_fields_0(mad_space_2p_interaction_pickup_sikake_24_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg50D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(mad_space_2p_interaction_pickup_texture_names_02)
};

Sint16 mad_space_2p_upgrade_item_chunk_model_02_polygons[26] = {
ASSET_lbl_50_data_45384
};

CnkNormalStream4 mad_space_2p_interaction_pickup_vertices_02 = {
ASSET_mad_space_2p_interaction_pickup_vertices_02
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg50D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&mad_space_2p_interaction_pickup_vertices_02, mad_space_2p_upgrade_item_chunk_model_02_polygons)
};

char mad_space_2p_interaction_pickup_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME mad_space_2p_interaction_pickup_texture_names_03[1] = {
#include "assets/stg50D/mad_space_2p_interaction_pickup_texture_names_03.inc"
    { mad_space_2p_interaction_pickup_texture_names_03_fields_0(mad_space_2p_interaction_pickup_sikake_23_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg50D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(mad_space_2p_interaction_pickup_texture_names_03)
};

Sint16 mad_space_2p_upgrade_item_chunk_model_03_polygons[110] = {
ASSET_lbl_50_data_45460
};

CnkNormalStream30 mad_space_2p_interaction_pickup_vertices_03 = {
ASSET_mad_space_2p_interaction_pickup_vertices_03
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg50D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&mad_space_2p_interaction_pickup_vertices_03, mad_space_2p_upgrade_item_chunk_model_03_polygons)
};

UVProgramOneStrip32 mad_space_2p_interaction_pickup_uvprogram_one_strip32 = {
ASSET_mad_space_2p_interaction_pickup_uvprogram_one_strip32
};

ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg50D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&mad_space_2p_interaction_pickup_uvprogram_one_strip32, NULL, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_01_model_polygons[354] = {
ASSET_mad_space_2p_normal_chunk_bank_01_model_polygons
};

#include "assets/stg49D/normal_chunk_bank.inc"
#include "assets/stg50D/normal_chunk_bank.inc"

#include "OBJECT/chunk_geometry.h"

/* Related chunk geometry, hierarchy nodes and their texture names. */
typedef struct CnkNormalStream104 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[104];
    Uint32 end;
} CnkNormalStream104;
size_assert(CnkNormalStream104, 2508);

typedef struct CnkNormalStream111 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[111];
    Uint32 end;
} CnkNormalStream111;
size_assert(CnkNormalStream111, 2676);

typedef struct CnkNormalStream130 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
size_assert(CnkNormalStream130, 3132);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream19 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19, 468);

typedef struct CnkNormalStream190 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[190];
    Uint32 end;
} CnkNormalStream190;
size_assert(CnkNormalStream190, 4572);

typedef struct CnkNormalStream224 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[224];
    Uint32 end;
} CnkNormalStream224;
size_assert(CnkNormalStream224, 5388);

typedef struct CnkNormalStream232 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
size_assert(CnkNormalStream232, 5580);

typedef struct CnkNormalStream24 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct CnkNormalStream26 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

typedef struct CnkNormalStream260 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
size_assert(CnkNormalStream260, 6252);

typedef struct CnkNormalStream39 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

typedef struct CnkNormalStream40 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40, 972);

typedef struct CnkNormalStream44 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);

typedef struct CnkNormalStream58 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
size_assert(CnkNormalStream58, 1404);

typedef struct CnkNormalStream7 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
size_assert(CnkNormalStream7, 180);

typedef struct CnkNormalStream77 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
size_assert(CnkNormalStream77, 1860);

typedef struct CnkNormalStream79 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
size_assert(CnkNormalStream79, 1908);

typedef struct CnkNormalStream84 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
size_assert(CnkNormalStream84, 2028);

typedef struct CnkNormalStream98 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[98];
    Uint32 end;
} CnkNormalStream98;
size_assert(CnkNormalStream98, 2364);

extern CnkNormalStream44 mad_space_2p_normal_chunk_bank_01_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_01_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_01;
extern Sint16 mad_space_2p_normal_chunk_bank_02_model_polygons[1994];
extern CnkNormalStream232 mad_space_2p_normal_chunk_bank_02_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_02_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_02;
extern Sint16 mad_space_2p_normal_chunk_bank_03_model_polygons[46];
extern CnkNormalStream7 mad_space_2p_normal_chunk_bank_03_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_03_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_03;
extern Sint16 mad_space_2p_normal_chunk_bank_04_model_polygons[184];
extern CnkNormalStream19 mad_space_2p_normal_chunk_bank_04_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_04_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_04;
extern Sint16 mad_space_2p_normal_chunk_bank_05_model_polygons[426];
extern CnkNormalStream39 mad_space_2p_normal_chunk_bank_05_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_05_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_05;
extern Sint16 mad_space_2p_normal_chunk_bank_06_model_polygons[46];
extern CnkNormalStream7 mad_space_2p_normal_chunk_bank_06_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_06_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_06;
extern Sint16 mad_space_2p_normal_chunk_bank_07_model_polygons[184];
extern CnkNormalStream19 mad_space_2p_normal_chunk_bank_07_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_07_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_07;
extern Sint16 mad_space_2p_normal_chunk_bank_08_model_polygons[1658];
extern CnkNormalStream190 mad_space_2p_normal_chunk_bank_08_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_08_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_08;
extern Sint16 mad_space_2p_normal_chunk_bank_09_model_polygons[764];
extern CnkNormalStream104 mad_space_2p_normal_chunk_bank_09_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_09_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_09;
extern Sint16 mad_space_2p_normal_chunk_bank_10_model_polygons[876];
extern CnkNormalStream111 mad_space_2p_normal_chunk_bank_10_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_10_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_10;
extern Sint16 mad_space_2p_normal_chunk_bank_11_model_polygons[128];
extern CnkNormalStream24 mad_space_2p_normal_chunk_bank_11_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_11_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_11;
extern Sint16 mad_space_2p_normal_chunk_bank_12_model_polygons[764];
extern CnkNormalStream98 mad_space_2p_normal_chunk_bank_12_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_12_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_12;
extern Sint16 mad_space_2p_normal_chunk_bank_13_model_polygons[888];
extern CnkNormalStream104 mad_space_2p_normal_chunk_bank_13_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_13_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_13;
extern Sint16 mad_space_2p_normal_chunk_bank_14_model_polygons[524];
extern CnkNormalStream77 mad_space_2p_normal_chunk_bank_14_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_14_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_14;
extern Sint16 mad_space_2p_normal_chunk_bank_15_model_polygons[618];
extern CnkNormalStream79 mad_space_2p_normal_chunk_bank_15_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_15_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_15;
extern Sint16 mad_space_2p_normal_chunk_bank_16_model_polygons[170];
extern CnkNormalStream24 mad_space_2p_normal_chunk_bank_16_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_16_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_16;
extern Sint16 mad_space_2p_normal_chunk_bank_17_model_polygons[1046];
extern CnkNormalStream130 mad_space_2p_normal_chunk_bank_17_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_17_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_17;
extern Sint16 mad_space_2p_normal_chunk_bank_18_model_polygons[990];
extern CnkNormalStream84 mad_space_2p_normal_chunk_bank_18_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_18_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_18;
extern Sint16 mad_space_2p_normal_chunk_bank_19_model_polygons[258];
extern CnkNormalStream58 mad_space_2p_normal_chunk_bank_19_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_19_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_19;
extern Sint16 mad_space_2p_normal_chunk_bank_20_model_polygons[216];
extern CnkNormalStream16 mad_space_2p_normal_chunk_bank_20_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_20_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_20;
extern Sint16 mad_space_2p_normal_chunk_bank_21_model_polygons[188];
extern CnkNormalStream40 mad_space_2p_normal_chunk_bank_21_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_21_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_21;
extern Sint16 mad_space_2p_normal_chunk_bank_22_model_polygons[262];
extern CnkNormalStream26 mad_space_2p_normal_chunk_bank_22_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_22_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_22;
extern Sint16 mad_space_2p_normal_chunk_bank_23_model_polygons[1432];
extern CnkNormalStream224 mad_space_2p_normal_chunk_bank_23_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_23_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_23;
extern Sint16 mad_space_2p_normal_chunk_bank_24_model_polygons[1592];
extern CnkNormalStream260 mad_space_2p_normal_chunk_bank_24_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_24_model;
extern NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_24;
extern char mad_space_2p_normal_chunk_bank_eff_melody00_name[13];
extern char mad_space_2p_normal_chunk_bank_eff_melody01_name[13];
extern char mad_space_2p_normal_chunk_bank_eff_melody02_name[13];
extern char mad_space_2p_normal_chunk_bank_eff_melody03_name[13];
extern char mad_space_2p_normal_chunk_bank_eff_melody04_name[13];
extern char mad_space_2p_normal_chunk_bank_eff_melody05_name[13];
extern char mad_space_2p_normal_chunk_bank_eff_onpu0_name[10];
extern char mad_space_2p_normal_chunk_bank_eff_onpu1_name[10];
extern NJS_TEXNAME mad_space_2p_normal_chunk_bank_texture_names_01[8];
extern Sint16 mad_space_2p_normal_chunk_bank_01_model_polygons[354];

CnkNormalStream44 mad_space_2p_normal_chunk_bank_01_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_01
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_01_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_01_model.inc"
    mad_space_2p_normal_chunk_bank_01_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_01_model_vertices, mad_space_2p_normal_chunk_bank_01_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_01 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_01.inc"
    mad_space_2p_normal_chunk_bank_object_01_fields_0(&mad_space_2p_normal_chunk_bank_01_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_02_model_polygons[1994] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_02_model_polygon_commands
};

CnkNormalStream232 mad_space_2p_normal_chunk_bank_02_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_02
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_02_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_02_model.inc"
    mad_space_2p_normal_chunk_bank_02_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_02_model_vertices, mad_space_2p_normal_chunk_bank_02_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_02 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_02.inc"
    mad_space_2p_normal_chunk_bank_object_02_fields_0(&mad_space_2p_normal_chunk_bank_02_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_03_model_polygons[46] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_03_model_polygon_commands
};

CnkNormalStream7 mad_space_2p_normal_chunk_bank_03_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_03
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_03_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_03_model.inc"
    mad_space_2p_normal_chunk_bank_03_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_03_model_vertices, mad_space_2p_normal_chunk_bank_03_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_03 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_03.inc"
    mad_space_2p_normal_chunk_bank_object_03_fields_0(&mad_space_2p_normal_chunk_bank_03_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_04_model_polygons[184] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_04_model_polygon_commands
};

CnkNormalStream19 mad_space_2p_normal_chunk_bank_04_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_04
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_04_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_04_model.inc"
    mad_space_2p_normal_chunk_bank_04_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_04_model_vertices, mad_space_2p_normal_chunk_bank_04_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_04 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_04.inc"
    mad_space_2p_normal_chunk_bank_object_04_fields_0(&mad_space_2p_normal_chunk_bank_04_model, &mad_space_2p_normal_chunk_bank_object_03, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_05_model_polygons[426] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_05_model_polygon_commands
};

CnkNormalStream39 mad_space_2p_normal_chunk_bank_05_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_05
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_05_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_05_model.inc"
    mad_space_2p_normal_chunk_bank_05_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_05_model_vertices, mad_space_2p_normal_chunk_bank_05_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_05 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_05.inc"
    mad_space_2p_normal_chunk_bank_object_05_fields_0(&mad_space_2p_normal_chunk_bank_05_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_06_model_polygons[46] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_06_model_polygon_commands
};

CnkNormalStream7 mad_space_2p_normal_chunk_bank_06_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_06
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_06_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_06_model.inc"
    mad_space_2p_normal_chunk_bank_06_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_06_model_vertices, mad_space_2p_normal_chunk_bank_06_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_06 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_06.inc"
    mad_space_2p_normal_chunk_bank_object_06_fields_0(&mad_space_2p_normal_chunk_bank_06_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_07_model_polygons[184] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_07_model_polygon_commands
};

CnkNormalStream19 mad_space_2p_normal_chunk_bank_07_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_07
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_07_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_07_model.inc"
    mad_space_2p_normal_chunk_bank_07_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_07_model_vertices, mad_space_2p_normal_chunk_bank_07_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_07 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_07.inc"
    mad_space_2p_normal_chunk_bank_object_07_fields_0(&mad_space_2p_normal_chunk_bank_07_model, &mad_space_2p_normal_chunk_bank_object_06, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_08_model_polygons[1658] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_08_model_polygon_commands
};

CnkNormalStream190 mad_space_2p_normal_chunk_bank_08_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_08
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_08_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_08_model.inc"
    mad_space_2p_normal_chunk_bank_08_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_08_model_vertices, mad_space_2p_normal_chunk_bank_08_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_08 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_08.inc"
    mad_space_2p_normal_chunk_bank_object_08_fields_0(&mad_space_2p_normal_chunk_bank_08_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_09_model_polygons[764] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_09_model_polygon_commands
};

CnkNormalStream104 mad_space_2p_normal_chunk_bank_09_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_09
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_09_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_09_model.inc"
    mad_space_2p_normal_chunk_bank_09_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_09_model_vertices, mad_space_2p_normal_chunk_bank_09_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_09 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_09.inc"
    mad_space_2p_normal_chunk_bank_object_09_fields_0(&mad_space_2p_normal_chunk_bank_09_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_10_model_polygons[876] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_10_model_polygon_commands
};

CnkNormalStream111 mad_space_2p_normal_chunk_bank_10_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_10
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_10_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_10_model.inc"
    mad_space_2p_normal_chunk_bank_10_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_10_model_vertices, mad_space_2p_normal_chunk_bank_10_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_10 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_10.inc"
    mad_space_2p_normal_chunk_bank_object_10_fields_0(&mad_space_2p_normal_chunk_bank_10_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_11_model_polygons[128] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_11_model_polygon_commands
};

CnkNormalStream24 mad_space_2p_normal_chunk_bank_11_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_11
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_11_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_11_model.inc"
    mad_space_2p_normal_chunk_bank_11_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_11_model_vertices, mad_space_2p_normal_chunk_bank_11_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_11 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_11.inc"
    mad_space_2p_normal_chunk_bank_object_11_fields_0(&mad_space_2p_normal_chunk_bank_11_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_12_model_polygons[764] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_12_model_polygon_commands
};

CnkNormalStream98 mad_space_2p_normal_chunk_bank_12_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_12
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_12_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_12_model.inc"
    mad_space_2p_normal_chunk_bank_12_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_12_model_vertices, mad_space_2p_normal_chunk_bank_12_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_12 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_12.inc"
    mad_space_2p_normal_chunk_bank_object_12_fields_0(&mad_space_2p_normal_chunk_bank_12_model, &mad_space_2p_normal_chunk_bank_object_11, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_13_model_polygons[888] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_13_model_polygon_commands
};

CnkNormalStream104 mad_space_2p_normal_chunk_bank_13_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_13
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_13_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_13_model.inc"
    mad_space_2p_normal_chunk_bank_13_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_13_model_vertices, mad_space_2p_normal_chunk_bank_13_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_13 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_13.inc"
    mad_space_2p_normal_chunk_bank_object_13_fields_0(&mad_space_2p_normal_chunk_bank_13_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_14_model_polygons[524] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_14_model_polygon_commands
};

CnkNormalStream77 mad_space_2p_normal_chunk_bank_14_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_14
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_14_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_14_model.inc"
    mad_space_2p_normal_chunk_bank_14_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_14_model_vertices, mad_space_2p_normal_chunk_bank_14_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_14 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_14.inc"
    mad_space_2p_normal_chunk_bank_object_14_fields_0(&mad_space_2p_normal_chunk_bank_14_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_15_model_polygons[618] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_15_model_polygon_commands
};

CnkNormalStream79 mad_space_2p_normal_chunk_bank_15_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_15
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_15_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_15_model.inc"
    mad_space_2p_normal_chunk_bank_15_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_15_model_vertices, mad_space_2p_normal_chunk_bank_15_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_15 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_15.inc"
    mad_space_2p_normal_chunk_bank_object_15_fields_0(&mad_space_2p_normal_chunk_bank_15_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_16_model_polygons[170] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_16_model_polygon_commands
};

CnkNormalStream24 mad_space_2p_normal_chunk_bank_16_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_16
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_16_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_16_model.inc"
    mad_space_2p_normal_chunk_bank_16_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_16_model_vertices, mad_space_2p_normal_chunk_bank_16_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_16 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_16.inc"
    mad_space_2p_normal_chunk_bank_object_16_fields_0(&mad_space_2p_normal_chunk_bank_16_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_17_model_polygons[1046] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_17_model_polygon_commands
};

CnkNormalStream130 mad_space_2p_normal_chunk_bank_17_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_17
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_17_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_17_model.inc"
    mad_space_2p_normal_chunk_bank_17_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_17_model_vertices, mad_space_2p_normal_chunk_bank_17_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_17 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_17.inc"
    mad_space_2p_normal_chunk_bank_object_17_fields_0(&mad_space_2p_normal_chunk_bank_17_model, &mad_space_2p_normal_chunk_bank_object_16, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_18_model_polygons[990] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_18_model_polygon_commands
};

CnkNormalStream84 mad_space_2p_normal_chunk_bank_18_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_18
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_18_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_18_model.inc"
    mad_space_2p_normal_chunk_bank_18_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_18_model_vertices, mad_space_2p_normal_chunk_bank_18_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_18 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_18.inc"
    mad_space_2p_normal_chunk_bank_object_18_fields_0(&mad_space_2p_normal_chunk_bank_18_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_19_model_polygons[258] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_19_model_polygon_commands
};

CnkNormalStream58 mad_space_2p_normal_chunk_bank_19_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_19
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_19_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_19_model.inc"
    mad_space_2p_normal_chunk_bank_19_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_19_model_vertices, mad_space_2p_normal_chunk_bank_19_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_19 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_19.inc"
    mad_space_2p_normal_chunk_bank_object_19_fields_0(&mad_space_2p_normal_chunk_bank_19_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_20_model_polygons[216] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_20_model_polygon_commands
};

CnkNormalStream16 mad_space_2p_normal_chunk_bank_20_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_20
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_20_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_20_model.inc"
    mad_space_2p_normal_chunk_bank_20_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_20_model_vertices, mad_space_2p_normal_chunk_bank_20_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_20 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_20.inc"
    mad_space_2p_normal_chunk_bank_object_20_fields_0(&mad_space_2p_normal_chunk_bank_20_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_21_model_polygons[188] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_21_model_polygon_commands
};

CnkNormalStream40 mad_space_2p_normal_chunk_bank_21_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_21
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_21_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_21_model.inc"
    mad_space_2p_normal_chunk_bank_21_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_21_model_vertices, mad_space_2p_normal_chunk_bank_21_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_21 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_21.inc"
    mad_space_2p_normal_chunk_bank_object_21_fields_0(&mad_space_2p_normal_chunk_bank_21_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_22_model_polygons[262] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_22_model_polygon_commands
};

CnkNormalStream26 mad_space_2p_normal_chunk_bank_22_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_22
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_22_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_22_model.inc"
    mad_space_2p_normal_chunk_bank_22_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_22_model_vertices, mad_space_2p_normal_chunk_bank_22_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_22 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_22.inc"
    mad_space_2p_normal_chunk_bank_object_22_fields_0(&mad_space_2p_normal_chunk_bank_22_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_23_model_polygons[1432] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_23_model_polygon_commands
};

CnkNormalStream224 mad_space_2p_normal_chunk_bank_23_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_23
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_23_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_23_model.inc"
    mad_space_2p_normal_chunk_bank_23_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_23_model_vertices, mad_space_2p_normal_chunk_bank_23_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_23 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_23.inc"
    mad_space_2p_normal_chunk_bank_object_23_fields_0(&mad_space_2p_normal_chunk_bank_23_model, NULL, NULL)
};

Sint16 mad_space_2p_normal_chunk_bank_24_model_polygons[1592] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_24_model_polygon_commands
};

CnkNormalStream260 mad_space_2p_normal_chunk_bank_24_model_vertices = {
ASSET_aquatic_mine_2p_normal_chunk_bank_vertex_commands_24
};

NJS_CNK_MODEL mad_space_2p_normal_chunk_bank_24_model = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_24_model.inc"
    mad_space_2p_normal_chunk_bank_24_model_fields_0((Sint32*)&mad_space_2p_normal_chunk_bank_24_model_vertices, mad_space_2p_normal_chunk_bank_24_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_normal_chunk_bank_object_24 = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_object_24.inc"
    mad_space_2p_normal_chunk_bank_object_24_fields_0(&mad_space_2p_normal_chunk_bank_24_model, NULL, NULL)
};

char mad_space_2p_normal_chunk_bank_eff_melody00_name[13] __attribute__((aligned(4))) = "eff_melody00";

char mad_space_2p_normal_chunk_bank_eff_melody01_name[13] __attribute__((aligned(4))) = "eff_melody01";

char mad_space_2p_normal_chunk_bank_eff_melody02_name[13] __attribute__((aligned(4))) = "eff_melody02";

char mad_space_2p_normal_chunk_bank_eff_melody03_name[13] __attribute__((aligned(4))) = "eff_melody03";

char mad_space_2p_normal_chunk_bank_eff_melody04_name[13] __attribute__((aligned(4))) = "eff_melody04";

char mad_space_2p_normal_chunk_bank_eff_melody05_name[13] __attribute__((aligned(4))) = "eff_melody05";

char mad_space_2p_normal_chunk_bank_eff_onpu0_name[10] __attribute__((aligned(4))) = "eff_onpu0";

char mad_space_2p_normal_chunk_bank_eff_onpu1_name[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME mad_space_2p_normal_chunk_bank_texture_names_01[8] = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_texture_names_01.inc"
    { mad_space_2p_normal_chunk_bank_texture_names_01_fields_0(mad_space_2p_normal_chunk_bank_eff_melody00_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_01_fields_1(mad_space_2p_normal_chunk_bank_eff_melody01_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_01_fields_2(mad_space_2p_normal_chunk_bank_eff_melody02_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_01_fields_3(mad_space_2p_normal_chunk_bank_eff_melody03_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_01_fields_4(mad_space_2p_normal_chunk_bank_eff_melody04_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_01_fields_5(mad_space_2p_normal_chunk_bank_eff_melody05_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_01_fields_6(mad_space_2p_normal_chunk_bank_eff_onpu0_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_01_fields_7(mad_space_2p_normal_chunk_bank_eff_onpu1_name) },
};

#include "samt/sonic/c_colli/ccl_info.h"


#include "common/upgrade_item_info.h"

#include "samt/sonic/task.h"

extern char mad_space_2p_normal_chunk_bank_thhikari01_name[11];
extern char mad_space_2p_normal_chunk_bank_thhikari02_name[11];
extern char mad_space_2p_normal_chunk_bank_thhikari03_name[11];
extern char mad_space_2p_normal_chunk_bank_thhikari04_name[11];
extern char mad_space_2p_normal_chunk_bank_thhikari05_name[11];
extern char mad_space_2p_normal_chunk_bank_thhikari06_name[11];
extern char mad_space_2p_normal_chunk_bank_thhikari07_name[11];
extern char mad_space_2p_normal_chunk_bank_thhikari08_name[11];
extern char mad_space_2p_normal_chunk_bank_thtsubu01_name[10];
extern char mad_space_2p_normal_chunk_bank_thtsubu02_name[10];
extern char mad_space_2p_normal_chunk_bank_thtsubu03_name[10];
extern char mad_space_2p_normal_chunk_bank_thtsubu04_name[10];
extern char mad_space_2p_normal_chunk_bank_thtsubu05_name[10];
extern char mad_space_2p_normal_chunk_bank_thtsubu06_name[10];
extern char mad_space_2p_normal_chunk_bank_thtsubu07_name[10];
extern char mad_space_2p_normal_chunk_bank_thtsubu08_name[10];
extern NJS_TEXNAME mad_space_2p_normal_chunk_bank_texture_names_02[16];

extern s32 UpgradeParticleUpdate(const UpgradeItemParticleDescriptor *, UpgradeItemParticle *);
extern void UpgradeItemRubberUnitDisp(task *);
extern void UpgradeItemRubberUnitExec(task *);
extern void UpgradeItemShoesDisp(task *);
extern void UpgradeItemShoesExec(task *);
extern void UpgradeItemDrawObjectWithTintedChild(task *);
extern void UpgradeItemDefaultExec(task *);
extern void UpgradeItemDrawAnimatedSprite(task *);
extern void UpgradeItemEmitParticles(task *);
extern void UpgradeItemDrawOrbitingSprites(task *);
extern void UpgradeItemSparkleExec(task *);

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg50D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(mad_space_2p_normal_chunk_bank_texture_names_01)
};

char mad_space_2p_normal_chunk_bank_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char mad_space_2p_normal_chunk_bank_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char mad_space_2p_normal_chunk_bank_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char mad_space_2p_normal_chunk_bank_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char mad_space_2p_normal_chunk_bank_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char mad_space_2p_normal_chunk_bank_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char mad_space_2p_normal_chunk_bank_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char mad_space_2p_normal_chunk_bank_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char mad_space_2p_normal_chunk_bank_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char mad_space_2p_normal_chunk_bank_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char mad_space_2p_normal_chunk_bank_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char mad_space_2p_normal_chunk_bank_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char mad_space_2p_normal_chunk_bank_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char mad_space_2p_normal_chunk_bank_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char mad_space_2p_normal_chunk_bank_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char mad_space_2p_normal_chunk_bank_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME mad_space_2p_normal_chunk_bank_texture_names_02[16] = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_texture_names_02.inc"
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_0(mad_space_2p_normal_chunk_bank_thhikari01_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_1(mad_space_2p_normal_chunk_bank_thhikari02_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_2(mad_space_2p_normal_chunk_bank_thhikari03_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_3(mad_space_2p_normal_chunk_bank_thhikari04_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_4(mad_space_2p_normal_chunk_bank_thhikari05_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_5(mad_space_2p_normal_chunk_bank_thhikari06_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_6(mad_space_2p_normal_chunk_bank_thhikari07_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_7(mad_space_2p_normal_chunk_bank_thhikari08_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_8(mad_space_2p_normal_chunk_bank_thtsubu01_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_9(mad_space_2p_normal_chunk_bank_thtsubu02_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_10(mad_space_2p_normal_chunk_bank_thtsubu03_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_11(mad_space_2p_normal_chunk_bank_thtsubu04_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_12(mad_space_2p_normal_chunk_bank_thtsubu05_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_13(mad_space_2p_normal_chunk_bank_thtsubu06_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_14(mad_space_2p_normal_chunk_bank_thtsubu07_name) },
    { mad_space_2p_normal_chunk_bank_texture_names_02_fields_15(mad_space_2p_normal_chunk_bank_thtsubu08_name) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg50D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(mad_space_2p_normal_chunk_bank_texture_names_02)
};

NJS_TEXLIST *mad_space_2p_normal_chunk_bank_texture_list_table[4] = {
#include "assets/stg50D/mad_space_2p_normal_chunk_bank_texture_list_table.inc"
    mad_space_2p_normal_chunk_bank_texture_list_table_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_01 = {
    0x1u, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.97299999f, -0.00499999989f, 0.00999999978f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_02 = {
    0x1u, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.97299999f, -0.00300000003f, 0.0299999993f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_03[2] = {
    {
    0x1u, &upgrade_item_texture_list_04, 6, 7,
    0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
},
    {
    0x1u, &upgrade_item_texture_list_04, 7, 8,
    0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
},
};

f32 upgrade_item_animated_billboard_size =
ASSET_upgrade_item_animated_billboard_size
;

s32 upgrade_item_animated_billboard_color =
ASSET_upgrade_item_animated_billboard_color
;

f32 upgrade_item_pickup_glow_y_offset =
ASSET_upgrade_item_pickup_glow_y_offset
;

f32 upgrade_item_particle_velocity_jitter =
ASSET_upgrade_item_particle_velocity_jitter
;

f32 upgrade_item_slow_growing_particle_initial_size =
ASSET_upgrade_item_slow_growing_particle_initial_size
;

f32 upgrade_item_fast_growing_particle_initial_size =
ASSET_upgrade_item_fast_growing_particle_initial_size
;

f32 upgrade_item_indexed_particle_initial_size =
ASSET_upgrade_item_indexed_particle_initial_size
;

f32 upgrade_item_slow_growing_particle_base_y_velocity =
ASSET_upgrade_item_slow_growing_particle_base_y_velocity
;

u32 upgrade_item_slow_growing_particle_interval =
ASSET_upgrade_item_slow_growing_particle_interval
;

u32 upgrade_item_fast_growing_particle_interval =
ASSET_upgrade_item_fast_growing_particle_interval
;

u32 upgrade_item_indexed_particle_interval =
ASSET_upgrade_item_indexed_particle_interval
;

f32 upgrade_item_orbit_center_billboard_size =
ASSET_upgrade_item_orbit_center_billboard_size
;

f32 upgrade_item_orbiting_billboard_size =
ASSET_upgrade_item_orbiting_billboard_size
;

s32 upgrade_item_orbit_center_billboard_color =
ASSET_upgrade_item_orbit_center_billboard_color
;

f32 upgrade_item_sprite_orbit_radius_z =
ASSET_upgrade_item_sprite_orbit_radius_z
;

s32 upgrade_item_orbiting_sprite_count =
ASSET_upgrade_item_orbiting_sprite_count
;

s32 upgrade_item_sprite_orbit_pitch_rate =
ASSET_upgrade_item_sprite_orbit_pitch_rate
;

s32 upgrade_item_sprite_orbit_yaw_rate =
ASSET_upgrade_item_sprite_orbit_yaw_rate
;

s32 upgrade_item_sprite_orbit_pitch_spacing =
ASSET_upgrade_item_sprite_orbit_pitch_spacing
;

s32 upgrade_item_sprite_orbit_yaw_spacing =
ASSET_upgrade_item_sprite_orbit_yaw_spacing
;

char mad_space_2p_normal_chunk_bank_characters_01[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";

char mad_space_2p_normal_chunk_bank_characters_02[13] __attribute__((aligned(4))) = "[SONIC]SHOES";

char mad_space_2p_normal_chunk_bank_characters_03[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";

char mad_space_2p_normal_chunk_bank_characters_04[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";

char mad_space_2p_normal_chunk_bank_characters_05[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";

char mad_space_2p_normal_chunk_bank_characters_06[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char mad_space_2p_normal_chunk_bank_characters_07[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char mad_space_2p_normal_chunk_bank_characters_08[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char mad_space_2p_normal_chunk_bank_characters_09[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char mad_space_2p_normal_chunk_bank_characters_10[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char mad_space_2p_normal_chunk_bank_characters_11[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char mad_space_2p_normal_chunk_bank_characters_12[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char mad_space_2p_normal_chunk_bank_characters_13[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char mad_space_2p_normal_chunk_bank_characters_14[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char mad_space_2p_normal_chunk_bank_characters_15[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char mad_space_2p_normal_chunk_bank_characters_16[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char mad_space_2p_normal_chunk_bank_characters_17[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char mad_space_2p_normal_chunk_bank_characters_18[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char mad_space_2p_normal_chunk_bank_characters_19[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char mad_space_2p_normal_chunk_bank_characters_20[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char mad_space_2p_normal_chunk_bank_characters_21[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char mad_space_2p_normal_chunk_bank_characters_22[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char mad_space_2p_normal_chunk_bank_characters_23[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char mad_space_2p_normal_chunk_bank_characters_24[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char mad_space_2p_normal_chunk_bank_characters_25[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char mad_space_2p_normal_chunk_bank_characters_26[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char mad_space_2p_normal_chunk_bank_characters_27[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char mad_space_2p_normal_chunk_bank_characters_28[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { 0, mad_space_2p_normal_chunk_bank_characters_01, 0x10u, 4, 0,
      UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &mad_space_2p_normal_chunk_bank_object_01, 0 },
    { 0, mad_space_2p_normal_chunk_bank_characters_02, 0x1u, 0, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &mad_space_2p_normal_chunk_bank_object_02, 0 },
    { 0, mad_space_2p_normal_chunk_bank_characters_03, 0x8u, 3, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_04, 0 },
    { 1, mad_space_2p_normal_chunk_bank_characters_04, 0x10000u, 16, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &mad_space_2p_normal_chunk_bank_object_08, 0 },
    { 1, mad_space_2p_normal_chunk_bank_characters_05, 0x40000u, 18, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_07, 0 },
    { 6, mad_space_2p_normal_chunk_bank_characters_06, 0x40u, 6, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_09, 0 },
    { 6, mad_space_2p_normal_chunk_bank_characters_07, 0x80u, 7, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_10, 0 },
    { 6, mad_space_2p_normal_chunk_bank_characters_08, 0x100u, 8, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_12, 0 },
    { 7, mad_space_2p_normal_chunk_bank_characters_09, 0x100000u, 20, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_13, 0 },
    { 7, mad_space_2p_normal_chunk_bank_characters_10, 0x800000u, 23, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_14, 0 },
    { 7, mad_space_2p_normal_chunk_bank_characters_11, 0x200000u, 21, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_15, 0 },
    { 7, mad_space_2p_normal_chunk_bank_characters_12, 0x400000u, 22, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_17, 0 },
    { 4, mad_space_2p_normal_chunk_bank_characters_13, 0x400u, 10, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_19, 0 },
    { 4, mad_space_2p_normal_chunk_bank_characters_14, 0x1000u, 12, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_18, 0 },
    { 4, mad_space_2p_normal_chunk_bank_characters_15, 0x2000u, 13, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_20, 0 },
    { 5, mad_space_2p_normal_chunk_bank_characters_16, 0x4000000u, 26, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_22, 0 },
    { 5, mad_space_2p_normal_chunk_bank_characters_17, 0x2000000u, 25, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_23, 0 },
    { 5, mad_space_2p_normal_chunk_bank_characters_18, 0x8000000u, 27, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_24, 0 },
    { 0, mad_space_2p_normal_chunk_bank_characters_19, 0x20u, 5, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 1, mad_space_2p_normal_chunk_bank_characters_20, 0x80000u, 19, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 6, mad_space_2p_normal_chunk_bank_characters_21, 0x200u, 9, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 7, mad_space_2p_normal_chunk_bank_characters_22, 0x1000000u, 24, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 4, mad_space_2p_normal_chunk_bank_characters_23, 0x4000u, 14, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 5, mad_space_2p_normal_chunk_bank_characters_24, 0x10000000u, 28, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 0, mad_space_2p_normal_chunk_bank_characters_25, 0x2u, 1, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { 0, mad_space_2p_normal_chunk_bank_characters_26, 0x4u, 2, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_05, 0 },
    { 4, mad_space_2p_normal_chunk_bank_characters_27, 0x800u, 11, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_2p_normal_chunk_bank_object_21, 0 },
    { 1, mad_space_2p_normal_chunk_bank_characters_28, 0x20000u, 17, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
};

s32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;

u8 upgrade_item_item_get_adx_name[13] __attribute__((aligned(4))) = "ITEM_GET.ADX";

f32 upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;

u32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;

u32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;

CCL_INFO mad_space_2p_normal_chunk_bank_collision_shapes[2] = {
ASSET_mad_space_2p_normal_chunk_bank_collision_shapes
};

#include "assets/stg50D/normal_chunk_bank_part_02.inc"

short mad_space_2p_trigger_actions[11] = {
ASSET_lbl_50_data_5A2B8
};
signed char mad_space_2p_stage_trigger_actions_characters =
ASSET_mad_space_2p_stage_trigger_actions_characters
;
