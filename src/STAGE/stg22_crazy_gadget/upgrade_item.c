



#include "assets/stg22D/upgrade_item.inc"

extern char crazy_gadget_sonic_shoes_text[13];
extern char crazy_gadget_sonic_flamering_text[17];
extern char crazy_gadget_shadow_shoes_text[14];
extern char crazy_gadget_shadow_flamering_text[18];
extern char crazy_gadget_twalker_booster_text[17];
extern char crazy_gadget_twalker_hypercannon_text[21];
extern char crazy_gadget_twalker_lazerbalster_text[22];
extern char crazy_gadget_ewalker_jetengine_text[19];
extern char crazy_gadget_ewalker_extrashield_text[21];
extern char crazy_gadget_ewalker_bazooka_text[17];
extern char crazy_gadget_ewalker_powergun_text[18];
extern char crazy_gadget_knuckles_claws_text[16];
extern char crazy_gadget_knuckles_groves_text[17];
extern char crazy_gadget_knuckles_air_text[14];
extern char crazy_gadget_rouge_scope_text[13];
extern char crazy_gadget_rouge_nails_text[13];
extern char crazy_gadget_rouge_boots_text[13];
extern char crazy_gadget_sonic_melody_text[14];
extern char crazy_gadget_shadow_melody_text[15];
extern char crazy_gadget_twalker_melody_text[16];
extern char crazy_gadget_ewalker_melody_text[16];
extern char crazy_gadget_knuckles_melody_text[17];
extern char crazy_gadget_rouge_melody_text[14];
extern char crazy_gadget_sonic_sparkle_text[15];
extern char crazy_gadget_sonic_magicwrist_text[18];
extern char crazy_gadget_knuckles_sunglass_text[19];
extern char crazy_gadget_shadow_sparkle_text[16];

char crazy_gadget_sonic_shoes_text[13] __attribute__((aligned(4))) = "[SONIC]SHOES";

char crazy_gadget_sonic_flamering_text[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";

char crazy_gadget_shadow_shoes_text[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";

char crazy_gadget_shadow_flamering_text[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";

char crazy_gadget_twalker_booster_text[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char crazy_gadget_twalker_hypercannon_text[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char crazy_gadget_twalker_lazerbalster_text[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char crazy_gadget_ewalker_jetengine_text[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char crazy_gadget_ewalker_extrashield_text[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char crazy_gadget_ewalker_bazooka_text[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char crazy_gadget_ewalker_powergun_text[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char crazy_gadget_knuckles_claws_text[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char crazy_gadget_knuckles_groves_text[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char crazy_gadget_knuckles_air_text[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char crazy_gadget_rouge_scope_text[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char crazy_gadget_rouge_nails_text[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char crazy_gadget_rouge_boots_text[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char crazy_gadget_sonic_melody_text[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char crazy_gadget_shadow_melody_text[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char crazy_gadget_twalker_melody_text[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char crazy_gadget_ewalker_melody_text[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char crazy_gadget_knuckles_melody_text[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char crazy_gadget_rouge_melody_text[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char crazy_gadget_sonic_sparkle_text[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char crazy_gadget_sonic_magicwrist_text[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char crazy_gadget_knuckles_sunglass_text[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char crazy_gadget_shadow_sparkle_text[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";






























#include "common/upgrade_item_effect_and_score_trigger.h"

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
            CCL_Init(tp, F002_COLLISION_SHAPES, 1, 4);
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
    AnimateChunkMaterial(&upgrade_item_chunk_model_03, F002_MATERIAL_ANIMATION, sa2GameState.stageFrameCount);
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
























#include "common/upgrade_item_info.h"

extern char crazy_gadget_sonic_rubberunit_text[18];
extern void UpgradeItemRubberUnitDisp(task *);
extern void UpgradeItemRubberUnitExec(task *);
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_1;
extern char crazy_gadget_sonic_shoes_text[];
extern void UpgradeItemShoesDisp(task *);
extern void UpgradeItemShoesExec(task *);
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_2;
extern char crazy_gadget_sonic_flamering_text[];
extern void UpgradeItemDrawObjectWithTintedChild(task *);
extern void UpgradeItemDefaultExec(task *);
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_4;
extern char crazy_gadget_shadow_shoes_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_8;
extern char crazy_gadget_shadow_flamering_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_7;
extern char crazy_gadget_twalker_booster_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_9;
extern char crazy_gadget_twalker_hypercannon_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_10;
extern char crazy_gadget_twalker_lazerbalster_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_12;
extern char crazy_gadget_ewalker_jetengine_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_13;
extern char crazy_gadget_ewalker_extrashield_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_14;
extern char crazy_gadget_ewalker_bazooka_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_15;
extern char crazy_gadget_ewalker_powergun_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_17;
extern char crazy_gadget_knuckles_claws_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_19;
extern char crazy_gadget_knuckles_groves_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_18;
extern char crazy_gadget_knuckles_air_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_20;
extern char crazy_gadget_rouge_scope_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_22;
extern char crazy_gadget_rouge_nails_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_23;
extern char crazy_gadget_rouge_boots_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_24;
extern char crazy_gadget_sonic_melody_text[];
extern void UpgradeItemDrawAnimatedSprite(task *);
extern void UpgradeItemEmitParticles(task *);
extern char crazy_gadget_shadow_melody_text[];
extern char crazy_gadget_twalker_melody_text[];
extern char crazy_gadget_ewalker_melody_text[];
extern char crazy_gadget_knuckles_melody_text[];
extern char crazy_gadget_rouge_melody_text[];
extern char crazy_gadget_sonic_sparkle_text[];
extern void UpgradeItemDrawOrbitingSprites(task *);
extern void UpgradeItemSparkleExec(task *);
extern char crazy_gadget_sonic_magicwrist_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_5;
extern char crazy_gadget_knuckles_sunglass_text[];
extern NJS_CNK_OBJECT crazy_gadget_normal_chunk_bank_chunk_object_21;
extern char crazy_gadget_shadow_sparkle_text[];

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    {0, crazy_gadget_sonic_rubberunit_text, 16, 4, 0, UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &crazy_gadget_normal_chunk_bank_chunk_object_1, 0},
    {0, crazy_gadget_sonic_shoes_text, 1, 0, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &crazy_gadget_normal_chunk_bank_chunk_object_2, 0},
    {0, crazy_gadget_sonic_flamering_text, 8, 3, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_4, 0},
    {1, crazy_gadget_shadow_shoes_text, 65536, 16, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &crazy_gadget_normal_chunk_bank_chunk_object_8, 0},
    {1, crazy_gadget_shadow_flamering_text, 262144, 18, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_7, 0},
    {6, crazy_gadget_twalker_booster_text, 64, 6, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_9, 0},
    {6, crazy_gadget_twalker_hypercannon_text, 128, 7, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_10, 0},
    {6, crazy_gadget_twalker_lazerbalster_text, 256, 8, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_12, 0},
    {7, crazy_gadget_ewalker_jetengine_text, 1048576, 20, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_13, 0},
    {7, crazy_gadget_ewalker_extrashield_text, 8388608, 23, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_14, 0},
    {7, crazy_gadget_ewalker_bazooka_text, 2097152, 21, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_15, 0},
    {7, crazy_gadget_ewalker_powergun_text, 4194304, 22, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_17, 0},
    {4, crazy_gadget_knuckles_claws_text, 1024, 10, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_19, 0},
    {4, crazy_gadget_knuckles_groves_text, 4096, 12, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_18, 0},
    {4, crazy_gadget_knuckles_air_text, 8192, 13, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_20, 0},
    {5, crazy_gadget_rouge_scope_text, 67108864, 26, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_22, 0},
    {5, crazy_gadget_rouge_nails_text, 33554432, 25, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_23, 0},
    {5, crazy_gadget_rouge_boots_text, 134217728, 27, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_24, 0},
    {0, crazy_gadget_sonic_melody_text, 32, 5, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0},
    {1, crazy_gadget_shadow_melody_text, 524288, 19, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0},
    {6, crazy_gadget_twalker_melody_text, 512, 9, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0},
    {7, crazy_gadget_ewalker_melody_text, 16777216, 24, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0},
    {4, crazy_gadget_knuckles_melody_text, 16384, 14, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0},
    {5, crazy_gadget_rouge_melody_text, 268435456, 28, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0},
    {0, crazy_gadget_sonic_sparkle_text, 2, 1, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, 0, 0},
    {0, crazy_gadget_sonic_magicwrist_text, 4, 2, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_5, 0},
    {4, crazy_gadget_knuckles_sunglass_text, 2048, 11, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &crazy_gadget_normal_chunk_bank_chunk_object_21, 0},
    {1, crazy_gadget_shadow_sparkle_text, 131072, 17, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, 0, 0},
};

#include <samt/core.h>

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

#include <common/upgrade_item_effect_and_score_trigger.h>

s32 upgrade_item_signed_word_state_02;
s32 upgrade_item_signed_word_state_01;
