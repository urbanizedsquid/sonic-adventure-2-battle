



#include "src/OBJECT/shared/assets/mechanisms/props/uv_polygon_stream_signed.inc"

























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
#include <samt/sonic/uvcng.h>
extern UVCHANGEINFO upgrade_item_bytes;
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
extern void AnimateChunkMaterial(NJS_CNK_MODEL *, void *, u32);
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


s32 upgrade_item_signed_word_state_02;
s32 upgrade_item_signed_word_state_01;














#include "assets/stg55D/model_uv_polygon_stream.inc"

/* Keep the Stage11 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

#define CNK_COMMAND_ALIGN 0


UVCHANGEINFO upgrade_item_bytes = {
#include "assets/stg55D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (&shared_uv_polygon_stream_signed_halfwords.stripnum), NULL, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_01_model_polygon_commands[354] = {
ASSET_lost_colony_2p_upgrades_01_model_polygon_commands
};

#include "assets/stg55D/upgrades.inc"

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
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
typedef char CheckSize_CnkNormalStream232[(sizeof(CnkNormalStream232) == 5580) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
typedef char CheckSize_CnkNormalStream7[(sizeof(CnkNormalStream7) == 180) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39) == 948) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[190];
    Uint32 end;
} CnkNormalStream190;
typedef char CheckSize_CnkNormalStream190[(sizeof(CnkNormalStream190) == 4572) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[104];
    Uint32 end;
} CnkNormalStream104;
typedef char CheckSize_CnkNormalStream104[(sizeof(CnkNormalStream104) == 2508) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[111];
    Uint32 end;
} CnkNormalStream111;
typedef char CheckSize_CnkNormalStream111[(sizeof(CnkNormalStream111) == 2676) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[98];
    Uint32 end;
} CnkNormalStream98;
typedef char CheckSize_CnkNormalStream98[(sizeof(CnkNormalStream98) == 2364) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77) == 1860) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
typedef char CheckSize_CnkNormalStream79[(sizeof(CnkNormalStream79) == 1908) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
typedef char CheckSize_CnkNormalStream130[(sizeof(CnkNormalStream130) == 3132) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
typedef char CheckSize_CnkNormalStream84[(sizeof(CnkNormalStream84) == 2028) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
typedef char CheckSize_CnkNormalStream58[(sizeof(CnkNormalStream58) == 1404) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
typedef char CheckSize_CnkNormalStream40[(sizeof(CnkNormalStream40) == 972) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[224];
    Uint32 end;
} CnkNormalStream224;
typedef char CheckSize_CnkNormalStream224[(sizeof(CnkNormalStream224) == 5388) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
typedef char CheckSize_CnkNormalStream260[(sizeof(CnkNormalStream260) == 6252) ? 1 : -1];
extern Sint16 lost_colony_2p_upgrades_01_model_polygon_commands[354];
extern CnkNormalStream44 lost_colony_2p_upgrades_vertex_commands_01;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_01_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_01;
extern Sint16 lost_colony_2p_upgrades_02_model_polygon_commands[1994];
extern CnkNormalStream232 lost_colony_2p_upgrades_vertex_commands_02;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_02_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_02;
extern Sint16 lost_colony_2p_upgrades_03_model_polygon_commands[46];
extern CnkNormalStream7 lost_colony_2p_upgrades_vertex_commands_03;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_03_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_03;
extern Sint16 lost_colony_2p_upgrades_04_model_polygon_commands[184];
extern CnkNormalStream19 lost_colony_2p_upgrades_vertex_commands_04;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_04_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_04;
extern Sint16 lost_colony_2p_upgrades_05_model_polygon_commands[426];
extern CnkNormalStream39 lost_colony_2p_upgrades_vertex_commands_05;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_05_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_05;
extern Sint16 lost_colony_2p_upgrades_06_model_polygon_commands[46];
extern CnkNormalStream7 lost_colony_2p_upgrades_vertex_commands_06;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_06_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_06;
extern Sint16 lost_colony_2p_upgrades_07_model_polygon_commands[184];
extern CnkNormalStream19 lost_colony_2p_upgrades_vertex_commands_07;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_07_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_07;
extern Sint16 lost_colony_2p_upgrades_08_model_polygon_commands[1658];
extern CnkNormalStream190 lost_colony_2p_upgrades_vertex_commands_08;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_08_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_08;
extern Sint16 lost_colony_2p_upgrades_09_model_polygon_commands[764];
extern CnkNormalStream104 lost_colony_2p_upgrades_vertex_commands_09;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_09_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_09;
extern Sint16 lost_colony_2p_upgrades_10_model_polygon_commands[876];
extern CnkNormalStream111 lost_colony_2p_upgrades_vertex_commands_10;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_10_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_10;
extern Sint16 lost_colony_2p_upgrades_11_model_polygon_commands[128];
extern CnkNormalStream24 lost_colony_2p_upgrades_vertex_commands_11;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_11_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_11;
extern Sint16 lost_colony_2p_upgrades_12_model_polygon_commands[764];
extern CnkNormalStream98 lost_colony_2p_upgrades_vertex_commands_12;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_12_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_12;
extern Sint16 lost_colony_2p_upgrades_13_model_polygon_commands[888];
extern CnkNormalStream104 lost_colony_2p_upgrades_vertex_commands_13;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_13_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_13;
extern Sint16 lost_colony_2p_upgrades_14_model_polygon_commands[524];
extern CnkNormalStream77 lost_colony_2p_upgrades_vertex_commands_14;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_14_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_14;
extern Sint16 lost_colony_2p_upgrades_15_model_polygon_commands[618];
extern CnkNormalStream79 lost_colony_2p_upgrades_vertex_commands_15;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_15_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_15;
extern Sint16 lost_colony_2p_upgrades_16_model_polygon_commands[170];
extern CnkNormalStream24 lost_colony_2p_upgrades_vertex_commands_16;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_16_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_16;
extern Sint16 lost_colony_2p_upgrades_17_model_polygon_commands[1046];
extern CnkNormalStream130 lost_colony_2p_upgrades_vertex_commands_17;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_17_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_17;
extern Sint16 lost_colony_2p_upgrades_18_model_polygon_commands[990];
extern CnkNormalStream84 lost_colony_2p_upgrades_vertex_commands_18;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_18_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_18;
extern Sint16 lost_colony_2p_upgrades_19_model_polygon_commands[258];
extern CnkNormalStream58 lost_colony_2p_upgrades_vertex_commands_19;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_19_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_19;
extern Sint16 lost_colony_2p_upgrades_20_model_polygon_commands[216];
extern CnkNormalStream16 lost_colony_2p_upgrades_vertex_commands_20;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_20_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_20;
extern Sint16 lost_colony_2p_upgrades_21_model_polygon_commands[188];
extern CnkNormalStream40 lost_colony_2p_upgrades_vertex_commands_21;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_21_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_21;
extern Sint16 lost_colony_2p_upgrades_22_model_polygon_commands[262];
extern CnkNormalStream26 lost_colony_2p_upgrades_vertex_commands_22;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_22_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_22;
extern Sint16 lost_colony_2p_upgrades_23_model_polygon_commands[1432];
extern CnkNormalStream224 lost_colony_2p_upgrades_vertex_commands_23;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_23_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_23;
extern Sint16 lost_colony_2p_upgrades_24_model_polygon_commands[1592];
extern CnkNormalStream260 lost_colony_2p_upgrades_vertex_commands_24;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_24_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_24;
extern char lost_colony_2p_upgrades_eff_melody00_texture_name[13];
extern char lost_colony_2p_upgrades_eff_melody01_texture_name[13];
extern char lost_colony_2p_upgrades_eff_melody02_texture_name[13];
extern char lost_colony_2p_upgrades_eff_melody03_texture_name[13];
extern char lost_colony_2p_upgrades_eff_melody04_texture_name[13];
extern char lost_colony_2p_upgrades_eff_melody05_texture_name[13];
extern char lost_colony_2p_upgrades_eff_onpu0_texture_name[10];
extern char lost_colony_2p_upgrades_eff_onpu1_texture_name[10];
extern NJS_TEXNAME lost_colony_2p_upgrades_texture_names_01[8];
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern char lost_colony_2p_upgrades_thhikari01_texture_name[11];
extern char lost_colony_2p_upgrades_thhikari02_texture_name[11];
extern char lost_colony_2p_upgrades_thhikari03_texture_name[11];
extern char lost_colony_2p_upgrades_thhikari04_texture_name[11];
extern char lost_colony_2p_upgrades_thhikari05_texture_name[11];
extern char lost_colony_2p_upgrades_thhikari06_texture_name[11];
extern char lost_colony_2p_upgrades_thhikari07_texture_name[11];
extern char lost_colony_2p_upgrades_thhikari08_texture_name[11];
extern char lost_colony_2p_upgrades_thtsubu01_texture_name[10];
extern char lost_colony_2p_upgrades_thtsubu02_texture_name[10];
extern char lost_colony_2p_upgrades_thtsubu03_texture_name[10];
extern char lost_colony_2p_upgrades_thtsubu04_texture_name[10];
extern char lost_colony_2p_upgrades_thtsubu05_texture_name[10];
extern char lost_colony_2p_upgrades_thtsubu06_texture_name[10];
extern char lost_colony_2p_upgrades_thtsubu07_texture_name[10];
extern char lost_colony_2p_upgrades_thtsubu08_texture_name[10];
extern NJS_TEXNAME lost_colony_2p_upgrades_texture_names_02[16];
extern NJS_TEXLIST upgrade_item_texture_list_05;

CnkNormalStream44 lost_colony_2p_upgrades_vertex_commands_01 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_01
};

NJS_CNK_MODEL lost_colony_2p_upgrades_01_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_01_model.inc"
    lost_colony_2p_upgrades_01_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_01, lost_colony_2p_upgrades_01_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_01 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_01.inc"
    lost_colony_2p_upgrades_object_01_fields_0(&lost_colony_2p_upgrades_01_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_02_model_polygon_commands[1994] = {
ASSET_lost_colony_2p_upgrades_02_model_polygon_commands
};

CnkNormalStream232 lost_colony_2p_upgrades_vertex_commands_02 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_02
};

NJS_CNK_MODEL lost_colony_2p_upgrades_02_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_02_model.inc"
    lost_colony_2p_upgrades_02_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_02, lost_colony_2p_upgrades_02_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_02 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_02.inc"
    lost_colony_2p_upgrades_object_02_fields_0(&lost_colony_2p_upgrades_02_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_03_model_polygon_commands[46] = {
ASSET_lost_colony_2p_upgrades_03_model_polygon_commands
};

CnkNormalStream7 lost_colony_2p_upgrades_vertex_commands_03 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_03
};

NJS_CNK_MODEL lost_colony_2p_upgrades_03_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_03_model.inc"
    lost_colony_2p_upgrades_03_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_03, lost_colony_2p_upgrades_03_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_03 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_03.inc"
    lost_colony_2p_upgrades_object_03_fields_0(&lost_colony_2p_upgrades_03_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_04_model_polygon_commands[184] = {
ASSET_lost_colony_2p_upgrades_04_model_polygon_commands
};

CnkNormalStream19 lost_colony_2p_upgrades_vertex_commands_04 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_04
};

NJS_CNK_MODEL lost_colony_2p_upgrades_04_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_04_model.inc"
    lost_colony_2p_upgrades_04_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_04, lost_colony_2p_upgrades_04_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_04 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_04.inc"
    lost_colony_2p_upgrades_object_04_fields_0(&lost_colony_2p_upgrades_04_model, &lost_colony_2p_upgrades_object_03, NULL)
};

Sint16 lost_colony_2p_upgrades_05_model_polygon_commands[426] = {
ASSET_lost_colony_2p_upgrades_05_model_polygon_commands
};

CnkNormalStream39 lost_colony_2p_upgrades_vertex_commands_05 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_05
};

NJS_CNK_MODEL lost_colony_2p_upgrades_05_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_05_model.inc"
    lost_colony_2p_upgrades_05_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_05, lost_colony_2p_upgrades_05_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_05 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_05.inc"
    lost_colony_2p_upgrades_object_05_fields_0(&lost_colony_2p_upgrades_05_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_06_model_polygon_commands[46] = {
ASSET_lost_colony_2p_upgrades_06_model_polygon_commands
};

CnkNormalStream7 lost_colony_2p_upgrades_vertex_commands_06 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_06
};

NJS_CNK_MODEL lost_colony_2p_upgrades_06_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_06_model.inc"
    lost_colony_2p_upgrades_06_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_06, lost_colony_2p_upgrades_06_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_06 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_06.inc"
    lost_colony_2p_upgrades_object_06_fields_0(&lost_colony_2p_upgrades_06_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_07_model_polygon_commands[184] = {
ASSET_lost_colony_2p_upgrades_07_model_polygon_commands
};

CnkNormalStream19 lost_colony_2p_upgrades_vertex_commands_07 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_07
};

NJS_CNK_MODEL lost_colony_2p_upgrades_07_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_07_model.inc"
    lost_colony_2p_upgrades_07_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_07, lost_colony_2p_upgrades_07_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_07 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_07.inc"
    lost_colony_2p_upgrades_object_07_fields_0(&lost_colony_2p_upgrades_07_model, &lost_colony_2p_upgrades_object_06, NULL)
};

Sint16 lost_colony_2p_upgrades_08_model_polygon_commands[1658] = {
ASSET_lost_colony_2p_upgrades_08_model_polygon_commands
};

CnkNormalStream190 lost_colony_2p_upgrades_vertex_commands_08 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_08
};

NJS_CNK_MODEL lost_colony_2p_upgrades_08_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_08_model.inc"
    lost_colony_2p_upgrades_08_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_08, lost_colony_2p_upgrades_08_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_08 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_08.inc"
    lost_colony_2p_upgrades_object_08_fields_0(&lost_colony_2p_upgrades_08_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_09_model_polygon_commands[764] = {
ASSET_lost_colony_2p_upgrades_09_model_polygon_commands
};

CnkNormalStream104 lost_colony_2p_upgrades_vertex_commands_09 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_09
};

NJS_CNK_MODEL lost_colony_2p_upgrades_09_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_09_model.inc"
    lost_colony_2p_upgrades_09_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_09, lost_colony_2p_upgrades_09_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_09 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_09.inc"
    lost_colony_2p_upgrades_object_09_fields_0(&lost_colony_2p_upgrades_09_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_10_model_polygon_commands[876] = {
ASSET_lost_colony_2p_upgrades_10_model_polygon_commands
};

CnkNormalStream111 lost_colony_2p_upgrades_vertex_commands_10 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_10
};

NJS_CNK_MODEL lost_colony_2p_upgrades_10_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_10_model.inc"
    lost_colony_2p_upgrades_10_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_10, lost_colony_2p_upgrades_10_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_10 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_10.inc"
    lost_colony_2p_upgrades_object_10_fields_0(&lost_colony_2p_upgrades_10_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_11_model_polygon_commands[128] = {
ASSET_lost_colony_2p_upgrades_11_model_polygon_commands
};

CnkNormalStream24 lost_colony_2p_upgrades_vertex_commands_11 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_11
};

NJS_CNK_MODEL lost_colony_2p_upgrades_11_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_11_model.inc"
    lost_colony_2p_upgrades_11_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_11, lost_colony_2p_upgrades_11_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_11 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_11.inc"
    lost_colony_2p_upgrades_object_11_fields_0(&lost_colony_2p_upgrades_11_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_12_model_polygon_commands[764] = {
ASSET_lost_colony_2p_upgrades_12_model_polygon_commands
};

CnkNormalStream98 lost_colony_2p_upgrades_vertex_commands_12 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_12
};

NJS_CNK_MODEL lost_colony_2p_upgrades_12_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_12_model.inc"
    lost_colony_2p_upgrades_12_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_12, lost_colony_2p_upgrades_12_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_12 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_12.inc"
    lost_colony_2p_upgrades_object_12_fields_0(&lost_colony_2p_upgrades_12_model, &lost_colony_2p_upgrades_object_11, NULL)
};

Sint16 lost_colony_2p_upgrades_13_model_polygon_commands[888] = {
ASSET_lost_colony_2p_upgrades_13_model_polygon_commands
};

CnkNormalStream104 lost_colony_2p_upgrades_vertex_commands_13 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_13
};

NJS_CNK_MODEL lost_colony_2p_upgrades_13_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_13_model.inc"
    lost_colony_2p_upgrades_13_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_13, lost_colony_2p_upgrades_13_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_13 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_13.inc"
    lost_colony_2p_upgrades_object_13_fields_0(&lost_colony_2p_upgrades_13_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_14_model_polygon_commands[524] = {
ASSET_lost_colony_2p_upgrades_14_model_polygon_commands
};

CnkNormalStream77 lost_colony_2p_upgrades_vertex_commands_14 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_14
};

NJS_CNK_MODEL lost_colony_2p_upgrades_14_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_14_model.inc"
    lost_colony_2p_upgrades_14_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_14, lost_colony_2p_upgrades_14_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_14 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_14.inc"
    lost_colony_2p_upgrades_object_14_fields_0(&lost_colony_2p_upgrades_14_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_15_model_polygon_commands[618] = {
ASSET_lost_colony_2p_upgrades_15_model_polygon_commands
};

CnkNormalStream79 lost_colony_2p_upgrades_vertex_commands_15 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_15
};

NJS_CNK_MODEL lost_colony_2p_upgrades_15_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_15_model.inc"
    lost_colony_2p_upgrades_15_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_15, lost_colony_2p_upgrades_15_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_15 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_15.inc"
    lost_colony_2p_upgrades_object_15_fields_0(&lost_colony_2p_upgrades_15_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_16_model_polygon_commands[170] = {
ASSET_lost_colony_2p_upgrades_16_model_polygon_commands
};

CnkNormalStream24 lost_colony_2p_upgrades_vertex_commands_16 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_16
};

NJS_CNK_MODEL lost_colony_2p_upgrades_16_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_16_model.inc"
    lost_colony_2p_upgrades_16_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_16, lost_colony_2p_upgrades_16_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_16 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_16.inc"
    lost_colony_2p_upgrades_object_16_fields_0(&lost_colony_2p_upgrades_16_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_17_model_polygon_commands[1046] = {
ASSET_lost_colony_2p_upgrades_17_model_polygon_commands
};

CnkNormalStream130 lost_colony_2p_upgrades_vertex_commands_17 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_17
};

NJS_CNK_MODEL lost_colony_2p_upgrades_17_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_17_model.inc"
    lost_colony_2p_upgrades_17_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_17, lost_colony_2p_upgrades_17_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_17 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_17.inc"
    lost_colony_2p_upgrades_object_17_fields_0(&lost_colony_2p_upgrades_17_model, &lost_colony_2p_upgrades_object_16, NULL)
};

Sint16 lost_colony_2p_upgrades_18_model_polygon_commands[990] = {
ASSET_lost_colony_2p_upgrades_18_model_polygon_commands
};

CnkNormalStream84 lost_colony_2p_upgrades_vertex_commands_18 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_18
};

NJS_CNK_MODEL lost_colony_2p_upgrades_18_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_18_model.inc"
    lost_colony_2p_upgrades_18_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_18, lost_colony_2p_upgrades_18_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_18 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_18.inc"
    lost_colony_2p_upgrades_object_18_fields_0(&lost_colony_2p_upgrades_18_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_19_model_polygon_commands[258] = {
ASSET_lost_colony_2p_upgrades_19_model_polygon_commands
};

CnkNormalStream58 lost_colony_2p_upgrades_vertex_commands_19 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_19
};

NJS_CNK_MODEL lost_colony_2p_upgrades_19_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_19_model.inc"
    lost_colony_2p_upgrades_19_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_19, lost_colony_2p_upgrades_19_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_19 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_19.inc"
    lost_colony_2p_upgrades_object_19_fields_0(&lost_colony_2p_upgrades_19_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_20_model_polygon_commands[216] = {
ASSET_lost_colony_2p_upgrades_20_model_polygon_commands
};

CnkNormalStream16 lost_colony_2p_upgrades_vertex_commands_20 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_20
};

NJS_CNK_MODEL lost_colony_2p_upgrades_20_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_20_model.inc"
    lost_colony_2p_upgrades_20_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_20, lost_colony_2p_upgrades_20_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_20 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_20.inc"
    lost_colony_2p_upgrades_object_20_fields_0(&lost_colony_2p_upgrades_20_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_21_model_polygon_commands[188] = {
ASSET_lost_colony_2p_upgrades_21_model_polygon_commands
};

CnkNormalStream40 lost_colony_2p_upgrades_vertex_commands_21 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_21
};

NJS_CNK_MODEL lost_colony_2p_upgrades_21_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_21_model.inc"
    lost_colony_2p_upgrades_21_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_21, lost_colony_2p_upgrades_21_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_21 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_21.inc"
    lost_colony_2p_upgrades_object_21_fields_0(&lost_colony_2p_upgrades_21_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_22_model_polygon_commands[262] = {
ASSET_lost_colony_2p_upgrades_22_model_polygon_commands
};

CnkNormalStream26 lost_colony_2p_upgrades_vertex_commands_22 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_22
};

NJS_CNK_MODEL lost_colony_2p_upgrades_22_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_22_model.inc"
    lost_colony_2p_upgrades_22_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_22, lost_colony_2p_upgrades_22_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_22 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_22.inc"
    lost_colony_2p_upgrades_object_22_fields_0(&lost_colony_2p_upgrades_22_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_23_model_polygon_commands[1432] = {
ASSET_lost_colony_2p_upgrades_23_model_polygon_commands
};

CnkNormalStream224 lost_colony_2p_upgrades_vertex_commands_23 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_23
};

NJS_CNK_MODEL lost_colony_2p_upgrades_23_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_23_model.inc"
    lost_colony_2p_upgrades_23_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_23, lost_colony_2p_upgrades_23_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_23 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_23.inc"
    lost_colony_2p_upgrades_object_23_fields_0(&lost_colony_2p_upgrades_23_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_24_model_polygon_commands[1592] = {
ASSET_lost_colony_2p_upgrades_24_model_polygon_commands
};

CnkNormalStream260 lost_colony_2p_upgrades_vertex_commands_24 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_24
};

NJS_CNK_MODEL lost_colony_2p_upgrades_24_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_24_model.inc"
    lost_colony_2p_upgrades_24_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_24, lost_colony_2p_upgrades_24_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_24 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_24.inc"
    lost_colony_2p_upgrades_object_24_fields_0(&lost_colony_2p_upgrades_24_model, NULL, NULL)
};

char lost_colony_2p_upgrades_eff_melody00_texture_name[13] __attribute__((aligned(4))) = "eff_melody00";

char lost_colony_2p_upgrades_eff_melody01_texture_name[13] __attribute__((aligned(4))) = "eff_melody01";

char lost_colony_2p_upgrades_eff_melody02_texture_name[13] __attribute__((aligned(4))) = "eff_melody02";

char lost_colony_2p_upgrades_eff_melody03_texture_name[13] __attribute__((aligned(4))) = "eff_melody03";

char lost_colony_2p_upgrades_eff_melody04_texture_name[13] __attribute__((aligned(4))) = "eff_melody04";

char lost_colony_2p_upgrades_eff_melody05_texture_name[13] __attribute__((aligned(4))) = "eff_melody05";

char lost_colony_2p_upgrades_eff_onpu0_texture_name[10] __attribute__((aligned(4))) = "eff_onpu0";

char lost_colony_2p_upgrades_eff_onpu1_texture_name[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME lost_colony_2p_upgrades_texture_names_01[8] = {
    { lost_colony_2p_upgrades_eff_melody00_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_eff_melody01_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_eff_melody02_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_eff_melody03_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_eff_melody04_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_eff_melody05_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_eff_onpu0_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_eff_onpu1_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST upgrade_item_texture_list_04 = { lost_colony_2p_upgrades_texture_names_01, 8 };

char lost_colony_2p_upgrades_thhikari01_texture_name[11] __attribute__((aligned(4))) = "thhikari01";

char lost_colony_2p_upgrades_thhikari02_texture_name[11] __attribute__((aligned(4))) = "thhikari02";

char lost_colony_2p_upgrades_thhikari03_texture_name[11] __attribute__((aligned(4))) = "thhikari03";

char lost_colony_2p_upgrades_thhikari04_texture_name[11] __attribute__((aligned(4))) = "thhikari04";

char lost_colony_2p_upgrades_thhikari05_texture_name[11] __attribute__((aligned(4))) = "thhikari05";

char lost_colony_2p_upgrades_thhikari06_texture_name[11] __attribute__((aligned(4))) = "thhikari06";

char lost_colony_2p_upgrades_thhikari07_texture_name[11] __attribute__((aligned(4))) = "thhikari07";

char lost_colony_2p_upgrades_thhikari08_texture_name[11] __attribute__((aligned(4))) = "thhikari08";

char lost_colony_2p_upgrades_thtsubu01_texture_name[10] __attribute__((aligned(4))) = "thtsubu01";

char lost_colony_2p_upgrades_thtsubu02_texture_name[10] __attribute__((aligned(4))) = "thtsubu02";

char lost_colony_2p_upgrades_thtsubu03_texture_name[10] __attribute__((aligned(4))) = "thtsubu03";

char lost_colony_2p_upgrades_thtsubu04_texture_name[10] __attribute__((aligned(4))) = "thtsubu04";

char lost_colony_2p_upgrades_thtsubu05_texture_name[10] __attribute__((aligned(4))) = "thtsubu05";

char lost_colony_2p_upgrades_thtsubu06_texture_name[10] __attribute__((aligned(4))) = "thtsubu06";

char lost_colony_2p_upgrades_thtsubu07_texture_name[10] __attribute__((aligned(4))) = "thtsubu07";

char lost_colony_2p_upgrades_thtsubu08_texture_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME lost_colony_2p_upgrades_texture_names_02[16] = {
    { lost_colony_2p_upgrades_thhikari01_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thhikari02_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thhikari03_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thhikari04_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thhikari05_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thhikari06_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thhikari07_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thhikari08_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu01_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu02_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu03_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu04_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu05_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu06_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu07_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu08_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST upgrade_item_texture_list_05 = { lost_colony_2p_upgrades_texture_names_02, 16 };

extern NJS_TEXLIST upgrade_item_texture_list_04;
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern s32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

NJS_TEXLIST *LostColony2pUpgradesTextureListPointers[4] = {
#include "assets/stg55D/LostColony2pUpgradesTextureListPointers.inc"
    LostColony2pUpgradesTextureListPointers_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    0x1u, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.97299999f, -0.00499999989f, 0.00999999978f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    0x1u, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.97299999f, -0.00300000003f, 0.0299999993f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
{
    0x1u, &upgrade_item_texture_list_04, 6, 7,
    0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
},
{
    0x1u, &upgrade_item_texture_list_04, 7, 8,
    0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
},
};

Float upgrade_item_animated_billboard_size =
ASSET_upgrade_item_animated_billboard_size
;
Sint32 upgrade_item_animated_billboard_color =
ASSET_upgrade_item_animated_billboard_color
;
Float upgrade_item_pickup_glow_y_offset =
ASSET_upgrade_item_pickup_glow_y_offset
;
Float upgrade_item_particle_velocity_jitter =
ASSET_upgrade_item_particle_velocity_jitter
;
Float upgrade_item_slow_growing_particle_initial_size =
ASSET_upgrade_item_slow_growing_particle_initial_size
;
Float upgrade_item_fast_growing_particle_initial_size =
ASSET_upgrade_item_fast_growing_particle_initial_size
;
Float upgrade_item_indexed_particle_initial_size =
ASSET_upgrade_item_indexed_particle_initial_size
;
Float upgrade_item_slow_growing_particle_base_y_velocity =
ASSET_upgrade_item_slow_growing_particle_base_y_velocity
;
Uint32 upgrade_item_slow_growing_particle_interval =
ASSET_upgrade_item_slow_growing_particle_interval
;
Uint32 upgrade_item_fast_growing_particle_interval =
ASSET_upgrade_item_fast_growing_particle_interval
;
Uint32 upgrade_item_indexed_particle_interval =
ASSET_upgrade_item_indexed_particle_interval
;
Float upgrade_item_orbit_center_billboard_size =
ASSET_upgrade_item_orbit_center_billboard_size
;
Float upgrade_item_orbiting_billboard_size =
ASSET_upgrade_item_orbiting_billboard_size
;
Sint32 upgrade_item_orbit_center_billboard_color =
ASSET_upgrade_item_orbit_center_billboard_color
;
Float upgrade_item_sprite_orbit_radius_z =
ASSET_upgrade_item_sprite_orbit_radius_z
;
Sint32 upgrade_item_orbiting_sprite_count =
ASSET_upgrade_item_orbiting_sprite_count
;
Sint32 upgrade_item_sprite_orbit_pitch_rate =
ASSET_upgrade_item_sprite_orbit_pitch_rate
;
Sint32 upgrade_item_sprite_orbit_yaw_rate =
ASSET_upgrade_item_sprite_orbit_yaw_rate
;
Sint32 upgrade_item_sprite_orbit_pitch_spacing =
ASSET_upgrade_item_sprite_orbit_pitch_spacing
;
Sint32 upgrade_item_sprite_orbit_yaw_spacing =
ASSET_upgrade_item_sprite_orbit_yaw_spacing
;

char LostColony2pUpgradesCharacters[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
