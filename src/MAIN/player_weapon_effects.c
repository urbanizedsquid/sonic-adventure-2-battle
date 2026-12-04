#include "assets/main/player_weapon_effects.inc"
/** Walkers share projectile effects, charge and jet particles, and the gauges and trails that show those states. */
#include <samt/core.h>

#include <MAIN/player_weapon_effects_local.h>
#include <MAIN/enemy_control.h>

f32 __fmadds(f32, f32, f32);

WeaponFirstMaterialAsset weapon_first_material_asset = {
#include "assets/main/weapon_first_material_asset.inc"
    weapon_first_material_asset_fields_0(
        (const ChunkAnimationKeys *)&weapon_first_material_asset.uv)};

WeaponSecondMaterialAsset weapon_second_material_asset = {
#include "assets/main/weapon_second_material_asset.inc"
    weapon_second_material_asset_fields_0(
        (const ChunkAnimationKeys *)&weapon_second_material_asset.uv)};

WeaponStripMaterialAsset weapon_strip_material_asset = {
#include "assets/main/weapon_strip_material_asset.inc"
    weapon_strip_material_asset_fields_0(
        (const ChunkAnimationKeys *)&weapon_strip_material_asset.uv)};

CCL_INFO walkerProjectileCollisionInfo = {ASSET_walkerProjectileCollisionInfo};

NJS_COLOR walker_charge_line_palette[5] = {ASSET_walker_charge_line_palette};

NJS_TEXTURE_VTX walker_weapon_particle_disp_delayed_textured_vertices[4] = {
    {-16.0f, 16.0f, 0.0f, 0.0f, 0.0f, 0xFFFFFFFF},
    {-16.0f, -16.0f, 0.0f, 0.0f, 1.0f, 0xFFFFFFFF},
    {16.0f, 16.0f, 0.0f, 1.0f, 0.0f, 0xFFFFFFFF},
    {16.0f, -16.0f, 0.0f, 1.0f, 1.0f, 0xFFFFFFFF},
};

NJS_TEXTURE_VTX walker_jet_disp_textured_vertices[4] = {
    {-16.0f, 16.0f, 0.0f, 0.0f, 0.0f, 0xFFFFFFFF},
    {-16.0f, -16.0f, 0.0f, 0.0f, 1.0f, 0xFFFFFFFF},
    {16.0f, 16.0f, 0.0f, 1.0f, 0.0f, 0xFFFFFFFF},
    {16.0f, -16.0f, 0.0f, 1.0f, 1.0f, 0xFFFFFFFF},
};

WeaponHudAssets weapon_hud_assets = {
    {
        /* quad */
        {-16.0f, 16.0f, 0.0f, 0.0f, 0.0f, 0xFFFFFFFF},
        {-16.0f, -16.0f, 0.0f, 0.0f, 1.0f, 0xFFFFFFFF},
        {16.0f, 16.0f, 0.0f, 1.0f, 0.0f, 0xFFFFFFFF},
        {16.0f, -16.0f, 0.0f, 1.0f, 1.0f, 0xFFFFFFFF},
    },
    {
        /* marks */
        {
            {240.0f, 418.0f, 0.90909f, 0.0f, 0.3125f, 0xFFFFFFFF},
            {240.0f, 440.0f, 0.90909f, 0.0f, 1.0f, 0xFFFFFFFF},
            {272.0f, 418.0f, 0.90909f, 1.0f, 0.3125f, 0xFFFFFFFF},
            {272.0f, 440.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF},
            {288.0f, 418.0f, 0.90909f, 0.5f, 0.3125f, 0xFFFFFFFF},
            {288.0f, 440.0f, 0.90909f, 0.5f, 1.0f, 0xFFFFFFFF},
            {304.0f, 418.0f, 0.90909f, 1.0f, 0.3125f, 0xFFFFFFFF},
            {304.0f, 440.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF},
            {320.0f, 418.0f, 0.90909f, 0.5f, 0.3125f, 0xFFFFFFFF},
            {320.0f, 440.0f, 0.90909f, 0.5f, 1.0f, 0xFFFFFFFF},
            {336.0f, 418.0f, 0.90909f, 1.0f, 0.3125f, 0xFFFFFFFF},
            {336.0f, 440.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF},
            {352.0f, 418.0f, 0.90909f, 0.5f, 0.3125f, 0xFFFFFFFF},
            {352.0f, 440.0f, 0.90909f, 0.5f, 1.0f, 0xFFFFFFFF},
            {368.0f, 418.0f, 0.90909f, 1.0f, 0.3125f, 0xFFFFFFFF},
            {368.0f, 440.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF},
            {400.0f, 418.0f, 0.90909f, 0.0f, 0.3125f, 0xFFFFFFFF},
            {400.0f, 440.0f, 0.90909f, 0.0f, 1.0f, 0xFFFFFFFF},
        },
        {
            {96.0f, 418.0f, 0.90909f, 0.0f, 0.3125f, 0xFFFFFFFF},
            {96.0f, 440.0f, 0.90909f, 0.0f, 1.0f, 0xFFFFFFFF},
            {128.0f, 418.0f, 0.90909f, 1.0f, 0.3125f, 0xFFFFFFFF},
            {128.0f, 440.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF},
            {144.0f, 418.0f, 0.90909f, 0.5f, 0.3125f, 0xFFFFFFFF},
            {144.0f, 440.0f, 0.90909f, 0.5f, 1.0f, 0xFFFFFFFF},
            {160.0f, 418.0f, 0.90909f, 1.0f, 0.3125f, 0xFFFFFFFF},
            {160.0f, 440.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF},
            {176.0f, 418.0f, 0.90909f, 0.5f, 0.3125f, 0xFFFFFFFF},
            {176.0f, 440.0f, 0.90909f, 0.5f, 1.0f, 0xFFFFFFFF},
            {192.0f, 418.0f, 0.90909f, 1.0f, 0.3125f, 0xFFFFFFFF},
            {192.0f, 440.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF},
            {208.0f, 418.0f, 0.90909f, 0.5f, 0.3125f, 0xFFFFFFFF},
            {208.0f, 440.0f, 0.90909f, 0.5f, 1.0f, 0xFFFFFFFF},
            {224.0f, 418.0f, 0.90909f, 1.0f, 0.3125f, 0xFFFFFFFF},
            {224.0f, 440.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF},
            {256.0f, 418.0f, 0.90909f, 0.0f, 0.3125f, 0xFFFFFFFF},
            {256.0f, 440.0f, 0.90909f, 0.0f, 1.0f, 0xFFFFFFFF},
        },
        {
            {384.0f, 418.0f, 0.90909f, 0.0f, 0.3125f, 0xFFFFFFFF},
            {384.0f, 440.0f, 0.90909f, 0.0f, 1.0f, 0xFFFFFFFF},
            {416.0f, 418.0f, 0.90909f, 1.0f, 0.3125f, 0xFFFFFFFF},
            {416.0f, 440.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF},
            {432.0f, 418.0f, 0.90909f, 0.5f, 0.3125f, 0xFFFFFFFF},
            {432.0f, 440.0f, 0.90909f, 0.5f, 1.0f, 0xFFFFFFFF},
            {448.0f, 418.0f, 0.90909f, 1.0f, 0.3125f, 0xFFFFFFFF},
            {448.0f, 440.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF},
            {464.0f, 418.0f, 0.90909f, 0.5f, 0.3125f, 0xFFFFFFFF},
            {464.0f, 440.0f, 0.90909f, 0.5f, 1.0f, 0xFFFFFFFF},
            {480.0f, 418.0f, 0.90909f, 1.0f, 0.3125f, 0xFFFFFFFF},
            {480.0f, 440.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF},
            {496.0f, 418.0f, 0.90909f, 0.5f, 0.3125f, 0xFFFFFFFF},
            {496.0f, 440.0f, 0.90909f, 0.5f, 1.0f, 0xFFFFFFFF},
            {512.0f, 418.0f, 0.90909f, 1.0f, 0.3125f, 0xFFFFFFFF},
            {512.0f, 440.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF},
            {544.0f, 418.0f, 0.90909f, 0.0f, 0.3125f, 0xFFFFFFFF},
            {544.0f, 440.0f, 0.90909f, 0.0f, 1.0f, 0xFFFFFFFF},
        },
    },
    {
        /* bars */
        {
            {244.0f, 426.0f, 0.9091f, 0.0f, 0.0f, 0xFFFFFFFF},
            {244.0f, 436.0f, 0.9091f, 0.0f, 1.0f, 0xFFFFFFFF},
            {396.0f, 426.0f, 0.9091f, 1.0f, 0.0f, 0xFFFFFFFF},
            {396.0f, 436.0f, 0.9091f, 1.0f, 1.0f, 0xFFFFFFFF},
        },
        {
            {100.0f, 426.0f, 0.9091f, 0.0f, 0.0f, 0xFFFFFFFF},
            {100.0f, 436.0f, 0.9091f, 0.0f, 1.0f, 0xFFFFFFFF},
            {252.0f, 426.0f, 0.9091f, 1.0f, 0.0f, 0xFFFFFFFF},
            {252.0f, 436.0f, 0.9091f, 1.0f, 1.0f, 0xFFFFFFFF},
        },
        {
            {388.0f, 426.0f, 0.9091f, 0.0f, 0.0f, 0xFFFFFFFF},
            {388.0f, 436.0f, 0.9091f, 0.0f, 1.0f, 0xFFFFFFFF},
            {540.0f, 426.0f, 0.9091f, 1.0f, 0.0f, 0xFFFFFFFF},
            {540.0f, 436.0f, 0.9091f, 1.0f, 1.0f, 0xFFFFFFFF},
        },
    },
    {
        /* frames */
        {
            {244.0f, 419.0f, 0.90908f, 0xFFFFC000},
            {244.0f, 424.0f, 0.90908f, 0xFFFFC000},
            {396.0f, 419.0f, 0.90908f, 0xFFFFC000},
            {396.0f, 424.0f, 0.90908f, 0xFFFFC000},
        },
        {
            {244.0f, 419.0f, 0.90908f, 0xFF000000},
            {244.0f, 424.0f, 0.90908f, 0xFF000000},
            {396.0f, 419.0f, 0.90908f, 0xFF000000},
            {396.0f, 424.0f, 0.90908f, 0xFF000000},
        },
        {
            {100.0f, 419.0f, 0.90908f, 0xFFFFC000},
            {100.0f, 424.0f, 0.90908f, 0xFFFFC000},
            {252.0f, 419.0f, 0.90908f, 0xFFFFC000},
            {252.0f, 424.0f, 0.90908f, 0xFFFFC000},
        },
        {
            {100.0f, 419.0f, 0.90908f, 0xFF000000},
            {100.0f, 424.0f, 0.90908f, 0xFF000000},
            {252.0f, 419.0f, 0.90908f, 0xFF000000},
            {252.0f, 424.0f, 0.90908f, 0xFF000000},
        },
        {
            {388.0f, 419.0f, 0.90908f, 0xFFFFC000},
            {388.0f, 424.0f, 0.90908f, 0xFFFFC000},
            {540.0f, 419.0f, 0.90908f, 0xFFFFC000},
            {540.0f, 424.0f, 0.90908f, 0xFFFFC000},
        },
        {
            {388.0f, 419.0f, 0.90908f, 0xFF000000},
            {388.0f, 424.0f, 0.90908f, 0xFF000000},
            {540.0f, 419.0f, 0.90908f, 0xFF000000},
            {540.0f, 424.0f, 0.90908f, 0xFF000000},
        },
    },
};

CCL_INFO init_walker_beam_chain_segment_collision_shapes = {
    ASSET_init_walker_beam_chain_segment_collision_shapes};

WeaponBeamAssets weapon_beam_assets = {
    {
        {-32.0f, 32.0f, 0.0f, 0.0f, 0.0f, 0xFFFFFFFF},
        {-32.0f, -32.0f, 0.0f, 0.0f, 1.0f, 0xFFFFFFFF},
        {32.0f, 32.0f, 0.0f, 1.0f, 0.0f, 0xFFFFFFFF},
        {32.0f, -32.0f, 0.0f, 1.0f, 1.0f, 0xFFFFFFFF},
    },
    {7, 0, 7, -30, 0x00800400, {0.0f, 0.0f, 0.0f}, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0}};

CCL_INFO create_walker_beam_collision_shapes = {ASSET_create_walker_beam_collision_shapes};

CCL_INFO walker_projectile_delay_exec_collision_shapes = {
    ASSET_walker_projectile_delay_exec_collision_shapes};

NJS_POINT3 walkerProjectileArenaBoundsOrigin = {
    ASSET_walker_projectile_arena_exec_y_offset_minus_50};

/* TODO: remaining frame/register, scheduling and literal ownership differences. */

/* Match Original instruction order and grouped saves and fused arithmetic. */
const char player_weapon_effects_exec_text[5] = {ASSET_player_weapon_effects_exec_text};

static inline task *CreateBeamFollowerTask(void)
{
    task *tp =
        CreateElementalTask(IM_TWK, LEV_3, BeamFollowerExec, player_weapon_effects_exec_text);
    BeamFollower32 *follower;

    if (tp == NULL) {
        return tp;
    }
    follower = MAlloc(sizeof(*follower));
    if (follower == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)follower;
    return tp;
}
/** Spawns a moving beam trail from the given position and heading with a randomized direction offset. */
void CreateBeamFollower(s32 player, const NJS_POINT3 *position, const NJS_VECTOR *velocity)
{
    const f32 yawOffset = 40960.0f;
    const f32 yawRange = 4096.0f;
    const f32 randomScale = (1.0f / 32768.0f);
    const f32 pitchRange = 8192.0f;
    const f32 velocityScale = 3.0f;
    task *tp;

    if ((tp = CreateBeamFollowerTask()) != NULL) {
        BeamFollower32 *follower;
        taskwk *work;

        follower = (BeamFollower32 *)tp->awp;
        work = tp->twp;
        follower->player = (s8)player;
        follower->previous = *position;
        work->pos = follower->previous;

        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateY(0, (s32)(yawOffset - yawRange * (randomScale * (f32)rand())));
        njRotateX(0, (s32) - ((pitchRange * (randomScale * (f32)rand())) - yawRange));
        njRotateZ(0, (s32) - ((pitchRange * (randomScale * (f32)rand())) - yawRange));
        njCalcVector(0, velocity, &follower->velocity);
        njPopMatrixEx();

        follower->velocity.x *= velocityScale;
        follower->velocity.y *= velocityScale;
        follower->velocity.z *= velocityScale;
        tp->disp_dely = BeamFollowerDisp;
    }
}

/** Advances the beam effect and stops it if its player or the current game state no longer supports it. */
void BeamFollowerExec(task *tp)
{
    BeamFollower32 *follower = (BeamFollower32 *)tp->awp;
    taskwk *work = tp->twp;
    task *player = playertp[follower->player];
    NJS_POINT3 start;

    if (player->awp == NULL) {
        FreeTask(tp);
        return;
    }
    if ((s8)sa2GameState.controllerAndMenuBytes[5] == 1) {
        FreeTask(tp);
        return;
    }

    start = work->pos;
    follower->previous = start;
    njAddVector(&work->pos, &follower->velocity);
    CreateWalkerWeaponTrail(follower->player, &follower->previous, &work->pos);
    if (CheckRangeOutWithR(tp, 160000.0f)) {
        FreeTask(tp);
        return;
    }
    ++work->wtimer;
}

/* Match Original instruction order. */
void BeamFollowerDisp(task *tp)
{
    WeaponBeamWork *e = (WeaponBeamWork *)tp->awp;
    taskwk *w = tp->twp;
    walkerwk *p = (walkerwk *)playertp[e->player]->awp;
    float scale;
    njDisableFog();
    gjSetFog();
    if (p->tlist_walktex) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(p->tlist_walktex);
        scale = 0.5f;
        njPushMatrixEx();
        {
            playerwk *current = playerpwp[e->player];
            int num;
            if (current->equipment & 0x400100) {
                if (current->basechar == 7)
                    num = 51;
                else
                    num = 4;
            } else
                num = 3;
            njSetTextureNum(num);
        }
        njTranslateEx(&w->pos);
        njScale(0, scale, scale, scale);
        njRotateEx(&pCameraLocations[CurrentCameraNumber]->ang, 0);
        njDrawTexture3DEx(beam_follower_disp_textured_vertices, 4, 1);
        njPopMatrixEx();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    njEnableFog();
    gjSetFog();
}

static inline task *CreateChildWeaponEffect(task *parent, task_exec update, u32 workSize)
{
    task *tp;
    void *payload;

    if (parent != NULL) {
        tp = CreateChildTask(IM_TWK, update, parent);
    } else {
        tp = CreateElementalTask(IM_TWK, LEV_3, update, player_weapon_effects_exec_text);
    }
    if (tp == NULL) {
        return tp;
    }
    payload = MAlloc(workSize);
    if (payload == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)payload;
    return tp;
}

/** Queues the walker projectile children with character-specific launch timing. */
void CreateWalkerProjectileSeries(task *parent, int player)
{
    s32 step;
    task *child;
    EffectWork *effect;
    taskwk *work;

    if (parent == NULL) {
        return;
    }
    if ((s32)(u8)((playerwk *)parent->awp)->character == 0xE) {
        step = 0x23;
    } else {
        step = 0x11;
    }
    for (; step >= 0; --step) {
        child = CreateChildWeaponEffect(parent, WalkerProjectileDelayExec, sizeof(EffectWork));
        if (child != NULL) {
            effect = (EffectWork *)child->awp;
            work = child->twp;
            work->btimer = (u8)step;
            work->smode = (s8)step;
            effect->player = (s8)player;
        }
    }
}

/** Waits out the launch delay, then starts collision at the current walker firing point. */
void WalkerProjectileDelayExec(task *tp)
{
    colliwk *collision;
    s32 player;
    taskwk *work;
    u8 delay;
    EffectWork *effect;
    walkerwk *walker;
    playerwk *playerWork;

    work = tp->twp;
    effect = (EffectWork *)tp->awp;
    player = IsThisTaskPlayer(tp->ptp);
    if (player == -1) {
        FreeTask(tp);
        return;
    }
    playerWork = (playerwk *)playertp[player]->awp;
    delay = work->btimer--;
    if (delay == 0) {
        walker = (walkerwk *)playerWork;
        work->pos = walker->render_outputs.effect_points[(s8)work->smode % 6];
        effect->direction = walker->render_outputs.effect_direction;
        CCL_Init(tp, &walker_projectile_delay_exec_collision_shapes, 1, 1U);
        collision = work->cwp;
        collision->flag &= 0xFFFFFFBF;
        CCL_SetRange(tp, 7.0f);
        work->ang.z = (s32)(10430.38043493439 * asinf(-effect->direction.y));
        work->ang.y = (s32)(10430.38043493439 * atan2f(effect->direction.z, -effect->direction.x));
        effect->speed = (f32)((2.0f * ((1.0f / 32768.0f) * (f32)rand())) + 2.5f);
        work->scl = effect->direction;
        effect->turnDelay = (s16)(((s8)(u8)work->smode * 5) + 4);
        if (GetStageNum() == 0x1D) {
            tp->exec = WalkerProjectileArenaExec;
        } else {
            tp->exec = WalkerProjectileExec;
        }
        tp->dest = WalkerProjectileDest;
        tp->disp = WalkerProjectileDisp;
    }
}

void WalkerProjectileDest(task *tp)
{
}

static inline task *CreateWeaponEffectTask(void)
{
    task *tp = CreateElementalTask(0, LEV_5, WeaponEffectExec, player_weapon_effects_exec_text);
    EffectBurst32 *work;

    if (tp == NULL) {
        return tp;
    }
    work = MAlloc(sizeof(EffectBurst32));
    if (work == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)work;
    return tp;
}

/* Match Original instruction order and fused arithmetic. */
static inline void SpawnWeaponImpact(s32 player, taskwk *source)
{
    task *tp;
    EffectBurst32 *burst;

    {
        task *created =
            CreateElementalTask(0, LEV_5, WeaponEffectExec, player_weapon_effects_exec_text);
        EffectBurst32 *payload;

        if (created == NULL) {
            tp = created;
            goto allocated;
        }
        payload = MAlloc(sizeof(*payload));
        if (payload == NULL) {
            DestroyTask(created);
            tp = NULL;
            goto allocated;
        }
        created->awp = (anywk *)payload;
        tp = created;
    }
allocated:
    if (tp != NULL) {
        burst = (EffectBurst32 *)tp->awp;
        burst->player = (s8)player;
        burst->position = source->pos;
        burst->size = (f32)0.25f;
        burst->timer = 0;
        burst->type = 0x21;
        tp->work.l = (s32)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()));
        tp->dest = WalkerJetParticleDest;
        tp->disp_dely = WalkerJetParticleDispDelayed;
    }
}
/** Advances the projectile in the arena and handles the stage flags that retire its effect. */
void WalkerProjectileArenaExec(task *tp)
{
    NJS_VECTOR oldDirection;
    NJS_VECTOR movement;
    struct {
        f32 alignment;
        f32 speed;
    } steering;
    NJS_VECTOR previousPosition;
    NJS_VECTOR boundsDelta;
    f32 oldWeight;
    f32 newWeight;
    s16 previousDelay;
    taskwk *work;
    u16 age;
    u8 player;
    playerwk *playerState;
    EffectWork *effect;

    taskwk *playerWork;

    effect = (EffectWork *)tp->awp;
    work = tp->twp;
    playerWork = playertwp[effect->player];
    if (tp->ptp == NULL || playerWork == NULL) {
        FreeTask(tp);
        return;
    }
    if (((s32)sa2GameState.controllerAndMenuBytes[5] == 1) || (GetStageSubprogramStep() == 7)) {
        FreeTask(tp);
        return;
    }
    player = (u8)effect->player;
    playerState = (playerwk *)playertp[(s8)player]->awp;
    GetPlayerTransformHistory((s32)(s8)player, 2, &effect->target, 0);
    movement = effect->target;
    njSubVector(&movement, &work->pos);
    if ((0.0f == njScalor(&movement)) || ((u16)work->wtimer < 0x28U)) {
        movement = effect->direction;
    } else {
        njUnitVector(&movement);
        steering.alignment = njInnerProduct(&movement, &effect->direction);
        if (steering.alignment <= -1.0f) {
            movement.x += 0.1f * ((walkerwk *)playerState)->transformed_down.x;
            movement.y += 0.1f * ((walkerwk *)playerState)->transformed_down.y;
            movement.z += 0.1f * ((walkerwk *)playerState)->transformed_down.z;
        } else if (((s32)(work->wtimer - effect->turnDelay) > 0x78) &&
                   (steering.alignment < njCos(0x11C7))) {
            movement = effect->direction;
        }
        work->scl = movement;
        oldDirection = effect->direction;
        previousDelay = effect->turnDelay;
        effect->turnDelay = (s16)(previousDelay - 1);
        if (previousDelay <= 0) {
            effect->turnDelay = 0;
            newWeight = 1.5f;
            oldWeight = 10.0f - newWeight;
            movement.x = movement.x * newWeight + oldDirection.x * oldWeight;
            movement.y = (movement.y * newWeight) + (oldDirection.y * oldWeight);
            movement.z = (movement.z * newWeight) + (oldDirection.z * oldWeight);
            njUnitVector(&movement);
            effect->direction = movement;
            effect->turnDelay = 0;
        } else {
            movement = oldDirection;
        }
    }
    steering.speed = effect->speed;
    movement.x *= steering.speed;
    movement.y *= steering.speed;
    movement.z *= steering.speed;
    previousPosition = work->pos;
    njAddVector(&work->pos, &movement);
    boundsDelta = work->pos;
    njSubVector(&boundsDelta, &walkerProjectileArenaBoundsOrigin);
    boundsDelta.y = 0.0f;
    if ((njScalor(&boundsDelta) > weaponHorizontalRange) ||
        (boundsDelta.y < walkerProjectileArenaBoundsOrigin.y)) {
        SpawnWeaponImpact(IsThisTaskPlayer(tp->ptp), work);
        FreeTask(tp);
        return;
    }
    CreateWalkerWeaponTrail((s32)(s8)(u8)effect->player, &previousPosition, &work->pos);
    work->ang.z = (s32)(10430.38043493439 * asinf(-effect->direction.y));
    work->ang.y = (s32)(10430.38043493439 * atan2f(effect->direction.z, -effect->direction.x));
    if (CheckRangeOutWithR(tp, 250000.0f) != 0) {
        FreeTask(tp);
        return;
    }
    if (work->cwp->flag & 1) {
        SpawnWeaponImpact(IsThisTaskPlayer(tp->ptp), work);
        FreeTask(tp);
        return;
    }
    if (njDistanceP2P(&effect->target, &work->pos) < 4.0f) {
        FreeTask(tp);
        playertwp[(s8)(u8)effect->player]->flag |= 4;
        return;
    }
    age = work->wtimer;
    if (age > 0x1A4U) {
        SpawnWeaponImpact(IsThisTaskPlayer(tp->ptp), work);
        FreeTask(tp);
        return;
    }
    if (age > 4U) {
        CCL_Entry(tp);
    }
    work->wtimer += 1;
}
/** Moves the projectile along its current direction and submits it for collision while active. */
void WalkerProjectileExec(task *tp)
{
    NJS_VECTOR oldDirection;
    NJS_VECTOR movement;
    struct {
        f32 alignment;
        f32 speed;
    } steering;
    NJS_VECTOR previousPosition;
    xyyzzxsdwstr shadow;
    f32 oldWeight;
    f32 newWeight;
    f32 x;
    f32 y;
    f32 z;
    s16 previousDelay;
    taskwk *work;
    u16 age;
    u8 player;
    playerwk *playerState;
    EffectWork *effect;
    taskwk *playerWork;

    effect = (EffectWork *)tp->awp;
    work = tp->twp;
    playerWork = playertwp[effect->player];
    if (tp->ptp == NULL || playerWork == NULL) {
        FreeTask(tp);
        return;
    }
    if ((s32)sa2GameState.controllerAndMenuBytes[5] == 1) {
        FreeTask(tp);
        return;
    }
    if (GetStageSubprogramStep() == 7) {
        FreeTask(tp);
        return;
    }
    player = (u8)effect->player;
    playerState = (playerwk *)playertp[(s8)player]->awp;
    GetPlayerTransformHistory((s32)(s8)player, 2, &effect->target, 0);
    movement = effect->target;
    njSubVector(&movement, &work->pos);
    if ((0.0f == njScalor(&movement)) || ((u16)work->wtimer < 0x28U)) {
        movement = effect->direction;
    } else {
        njUnitVector(&movement);
        steering.alignment = njInnerProduct(&movement, &effect->direction);
        if (steering.alignment <= -1.0f) {
            movement.x += 0.1f * ((walkerwk *)playerState)->transformed_down.x;
            movement.y += 0.1f * ((walkerwk *)playerState)->transformed_down.y;
            movement.z += 0.1f * ((walkerwk *)playerState)->transformed_down.z;
        } else if (((s32)(work->wtimer - effect->turnDelay) > 0x78) &&
                   (steering.alignment < njCos(0x11C7))) {
            movement = effect->direction;
        }
        work->scl = movement;
        oldDirection = effect->direction;
        previousDelay = effect->turnDelay;
        effect->turnDelay = (s16)(previousDelay - 1);
        if (previousDelay <= 0) {
            effect->turnDelay = 0;
            newWeight = 1.5f;
            oldWeight = 10.0f - newWeight;
            movement.x = movement.x * newWeight + oldDirection.x * oldWeight;
            movement.y = (movement.y * newWeight) + (oldDirection.y * oldWeight);
            movement.z = (movement.z * newWeight) + (oldDirection.z * oldWeight);
            njUnitVector(&movement);
            effect->direction = movement;
            effect->turnDelay = 0;
        } else {
            movement = oldDirection;
        }
    }
    steering.speed = effect->speed;
    movement.x *= steering.speed;
    movement.y *= steering.speed;
    movement.z *= steering.speed;
    previousPosition = work->pos;
    njAddVector(&work->pos, &movement);
    shadow.pos = work->pos;
    if (GetShadowPosXYZ(&shadow) &&
        ((x = work->pos.x) - shadow.hit[0].onpos < 3.0f ||
         (y = work->pos.y) - shadow.hit[2].onpos < 3.0f ||
         (z = work->pos.z) - shadow.hit[4].onpos < 3.0f || shadow.hit[1].onpos - x < 3.0f ||
         shadow.hit[3].onpos - y < 3.0f || shadow.hit[5].onpos - z < 3.0f)) {
        SpawnWeaponImpact(IsThisTaskPlayer(tp->ptp), work);
        FreeTask(tp);
        return;
    }
    CreateWalkerWeaponTrail((s32)(s8)(u8)effect->player, &previousPosition, &work->pos);
    work->ang.z = (s32)(10430.38043493439 * asinf(-effect->direction.y));
    work->ang.y = (s32)(10430.38043493439 * atan2f(effect->direction.z, -effect->direction.x));
    if (CheckRangeOutWithR(tp, 250000.0f) != 0) {
        FreeTask(tp);
        return;
    }
    if (work->cwp->flag & 1) {
        SpawnWeaponImpact(IsThisTaskPlayer(tp->ptp), work);
        FreeTask(tp);
        return;
    }
    if (njDistanceP2P(&effect->target, &work->pos) < 4.0f) {
        FreeTask(tp);
        playertwp[(s8)(u8)effect->player]->flag |= 4;
        return;
    }
    age = work->wtimer;
    if (age > 0x1A4U) {
        SpawnWeaponImpact(IsThisTaskPlayer(tp->ptp), work);
        FreeTask(tp);
        return;
    }
    if (age > 4U) {
        CCL_Entry(tp);
    }
    work->wtimer += 1;
}

/* Match Original instruction order. */
void WalkerProjectileDisp(task *tp)
{
    taskwk *w = tp->twp;
    walkerwk *p;
    NJS_CNK_OBJECT *model;
    int player = IsThisTaskPlayer(tp->ptp);
    if (player != -1) {
        p = (walkerwk *)playertp[player]->awp;
        if (!tp->ptp || tp->ptp->ctp == tp || tp->last->disp != WalkerProjectileDisp) {
            njDisableFog();
            gjSetFog();
        }
        if (p->tlist) {
            if (p->pw.character == 13)
                model = playerObjectCatalog[459].obj;
            else if (p->pw.character == 14)
                model = playerObjectCatalog[482].obj;
            else if (p->pw.basechar == 7)
                model = playerObjectCatalog[292].obj;
            else
                model = playerObjectCatalog[326].obj;
            njSetTexture(p->tlist);
            njPushMatrixEx();
            njTranslateEx(&w->pos);
            njRotateY(0, w->ang.y);
            njRotateZ(0, w->ang.z);
            njCnkDrawDirectObject(model);
            njPopMatrixEx();
        }
        if (!tp->ptp || tp->ptp->ctp->last == tp || tp->next->disp != WalkerProjectileDisp) {
            njEnableFog();
            gjSetFog();
        }
    }
}

/* Match Original instruction order. */
void CreateWalkerBeam(int player)
{
    task *tp;
    WeaponBeamWork *beam;
    s8 playerId;
    taskwk *work;

    tp = CreateChildWeaponEffect(playertp[player], WalkerBeamExec, sizeof(WeaponBeamWork));
    if (tp != NULL) {
        beam = (WeaponBeamWork *)tp->awp;
        playerId = (s8)player;
        beam->player = playerId;
        work = tp->twp;
        CCL_Init(tp, &create_walker_beam_collision_shapes, 1, 3);
        work->cwp->flag &= ~0x40;
        CCL_SetRange(tp, 520.0f);
        work->id = 6;
        tp->dest = WalkerBeamDest;
    }
}

void WalkerBeamDest(task *tp)
{
}

/* Match Original instruction order and grouped saves. */
void WalkerBeamExec(task *tp)
{
    WeaponBeamWork *e = (WeaponBeamWork *)tp->awp;
    taskwk *w = tp->twp;
    taskwk *pw = playertwp[e->player];
    playerwk *pose;
    NJS_VECTOR v;
    if (!pw) {
        FreeTask(tp);
        return;
    }
    if ((s8)sa2GameState.controllerAndMenuBytes[5] == 1 || GetStageSubprogramStep() == 7) {
        FreeTask(tp);
        return;
    }
    pose = (playerwk *)playertp[e->player]->awp;
    if (!w->mode && (char)pw->mode == 0x41) {
        w->scl.x = w->cwp->info->a = ApproachFloat(w->cwp->info->a, 35.0f, 0.5f);
        v = pose->extrashield_vec;
        w->ang.x = (int)(10430.38043493439 * acosf(v.y));
        w->ang.y = (int)(10430.38043493439 * atan2f(v.x, v.z));
        e->origin = pose->extrashield_pos;
    } else {
        w->scl.x = w->cwp->info->a = ApproachFloat(w->cwp->info->a, 0.0f, 1.0f);
        w->mode = 1;
        if (w->scl.x <= 0.0f) {
            FreeTask(tp);
            return;
        }
    }
    v.x = v.z = 0.0f;
    v.y = w->scl.x + w->cwp->info->b;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&e->origin);
    njRotateY(0, w->ang.y);
    njRotateX(0, w->ang.x);
    njCalcPoint(0, &v, &w->pos);
    njPopMatrixEx();
    if (!w->mode)
        CCL_Entry(tp);
    if (!tp->disp_dely)
        tp->disp_dely = WalkerBeamDisp;
}

/* Match Original instruction order. */
void WalkerBeamDisp(task *tp)
{
    WeaponBeamWork *e = (WeaponBeamWork *)tp->awp;
    u32 *frame;
    taskwk *w = tp->twp;
    walkerwk *p = (walkerwk *)playertp[e->player]->awp;
    NJS_CNK_OBJECT *a;
    NJS_CNK_OBJECT *b;
    NJS_CNK_OBJECT *c;
    NJS_VECTOR scale;
    njDisableFog();
    gjSetFog();
    if (p->tlist_walktex) {
        njSetTexture(p->tlist);
        njPushMatrixEx();
        njTranslateEx(&e->origin);
        njRotateY(0, w->ang.y);
        njRotateX(0, w->ang.x);
        scale.x = scale.z = 0.1f * w->cwp->info->a;
        scale.y = 1.0f;
        gjScaleCurrentMatrix(&scale);
        njRotateZ(0, 0xc000);
        if (p->pw.character == 13) {
            a = playerObjectCatalog[455].obj;
            b = playerObjectCatalog[456].obj;
            c = playerObjectCatalog[457].obj;
        } else if (p->pw.character == 14) {
            chunkSubtractiveBlendEnabled = 1;
            a = playerObjectCatalog[478].obj;
            b = playerObjectCatalog[479].obj;
            c = playerObjectCatalog[480].obj;
        } else if (p->pw.basechar == 7) {
            a = playerObjectCatalog[288].obj;
            b = playerObjectCatalog[289].obj;
            c = playerObjectCatalog[290].obj;
        } else {
            a = playerObjectCatalog[322].obj;
            b = playerObjectCatalog[323].obj;
            c = playerObjectCatalog[324].obj;
        }
        frame = &sa2GameState.stageFrameCount;
        AnimateChunkMaterial(a->model, &weapon_first_material_asset.material, *frame);
        njCnkDrawDirectObject(a);
        AnimateChunkMaterial(b->model, &weapon_second_material_asset.material, *frame);
        njCnkDrawDirectObject(b);
        AnimateChunkMaterial(c->model, &weapon_strip_material_asset.material, *frame);
        njCnkDrawDirectObject(c);
        njPopMatrixEx();
        chunkSubtractiveBlendEnabled = 0;
    }
    njEnableFog();
    gjSetFog();
}

/** Builds the beam from separate child segments positioned along its path. */
void CreateWalkerBeamChain(task *parent, int player, NJS_VECTOR *direction, NJS_VECTOR *position)
{
    s32 step;
    BeamChainWork32 *beam;
    task *child;
    taskwk *work;

    if (parent == NULL) {
        return;
    }
    step = 0;
    do {
        child = CreateChildWeaponEffect(parent, WalkerBeamChainExec, sizeof(BeamChainWork32));
        if (child == NULL) {
            return;
        }
        beam = (BeamChainWork32 *)child->awp;
        work = child->twp;
        work->btimer = (u8)step;
        work->smode = 0x10;
        beam->player = (s8)player;
        work->pos = *position;
        beam->direction = *direction;
        InitWalkerBeamChainSegment(child);
    } while (++step < 16);
}

/* Match Original instruction order and fused arithmetic. */
static inline const f32 *GetParticleScaleRange(void)
{
    return &walkerJetParticleScaleRange;
}

static inline const f32 *GetBeamHealthLimit(void)
{
    return &walkerGaugeStandardHealthLimit;
}

const f32 walkerJetParticleScaleRange = ASSET_walkerJetParticleScaleRange;
const f32 walkerGaugeStandardHealthLimit = ASSET_walkerGaugeStandardHealthLimit;
/** Initializes segment collision from the owner and sets the beam's contact range. */
void InitWalkerBeamChainSegment(task *tp)
{
    BeamChainWork32 *beam;
    colliwk *collision;
    taskwk *work;
    Angle angle;
    taskwk *owner;

    work = tp->twp;
    beam = (BeamChainWork32 *)tp->awp;
    CCL_Init(tp, &init_walker_beam_chain_segment_collision_shapes, 1, 1U);
    collision = work->cwp;
    collision->flag &= 0xFFFFFFBF;
    CCL_SetRange(tp, 7.0f);
    {
        NJS_VECTOR axis;
        NJS_VECTOR direction;
        njPushMatrixEx();
        direction = beam->direction;
        axis.y = 0.0f;
        axis.x = direction.z;
        axis.z = -direction.x;
        njUnitVector(&axis);
        angle = (s32)((4096.0f * ((1.0f / 32768.0f) * (f32)rand())) + 6144.0f);
        njUnitMatrix(NULL);
        njRotate(NULL, &axis, angle);
        njCalcVector(NULL, &direction, &direction);
        angle = (s32)(work->btimer << 0x10) / (s8)(u8)work->smode;
        njUnitMatrix(NULL);
        njRotate(NULL, &beam->direction, angle);
        njCalcVector(NULL, &direction, &beam->direction);
        njPopMatrixEx();
    }
    owner = playertwp[(s8)(u8)beam->player];
    if (owner != NULL) {
        CCL_CalcShapeWorldCenter(owner, owner->cwp->info, &beam->target);
    }
    beam->speed = (3.0f * ((1.0f / 32768.0f) * (f32)rand())) + 3.5f;
    beam->timer = (s16)((24.0f * ((1.0f / 32768.0f) * (f32)rand())) + 16.0f);
    tp->dest = WalkerBeamChainDest;
    tp->disp_dely = WalkerBeamFlashDispDelayed;
}

void WalkerBeamChainDest(task *tp)
{
}
/** Keeps an active beam segment registered for collision and retires it with the parent. */
void WalkerBeamChainExec(task *tp)
{
    taskwk *work;
    walkerwk *walker;
    BeamChainWork32 *beam;
    f32 speed;
    f32 homingWeight;
    s32 turnAngle;
    s16 previousTimer;
    taskwk *targetPlayer;
    taskwk *hitPlayer;
    NJS_VECTOR playerPosition;
    NJS_VECTOR blendedDirection;
    NJS_VECTOR movement;
    NJS_VECTOR randomDirection;
    NJS_VECTOR axis;
    NJS_VECTOR oldPosition;

    work = tp->twp;
    beam = (BeamChainWork32 *)tp->awp;
    if ((task *)tp->ptp == NULL) {
        FreeTask(tp);
        return;
    }
    if ((s32)sa2GameState.controllerAndMenuBytes[5] == 1) {
        FreeTask(tp);
        return;
    }
    if ((u32)sa2GameState.stageFrameCount <= 1U) {
        FreeTask(tp);
        return;
    }
    walker = (walkerwk *)playertp[(s8)(u8)beam->player]->awp;
    movement = beam->target;
    njSubVector(&movement, &work->pos);
    if (0.0f == njScalor(&movement)) {
        movement = beam->direction;
    } else {
        njUnitVector(&movement);
        if (-1.0f == njInnerProduct(&movement, &beam->direction)) {
            movement.x += 0.1f * walker->transformed_down.x;
            movement.y += 0.1f * walker->transformed_down.y;
            movement.z += 0.1f * walker->transformed_down.z;
        }
        previousTimer = beam->timer;
        beam->timer = previousTimer - 1;
        if (previousTimer <= 0) {
            beam->timer = (s16)((24.0f * ((1.0f / 32768.0f) * (f32)rand())) + 16.0f);
            beam->speed = (3.0f * ((1.0f / 32768.0f) * (f32)rand())) + 3.5f;
            randomDirection = beam->direction;
            axis.y = 0.0f;
            axis.x = randomDirection.z;
            axis.z = -randomDirection.x;
            njUnitVector(&axis);
            turnAngle = (s32) - ((8192.0f * ((1.0f / 32768.0f) * (f32)rand())) - 4096.0f);
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotate(NULL, &axis, turnAngle);
            njCalcVector(NULL, &randomDirection, &randomDirection);
            turnAngle = (s32) - ((4096.0f * ((1.0f / 32768.0f) * (f32)rand())) - 2048.0f);
            njUnitMatrix(NULL);
            njRotate(NULL, &beam->direction, turnAngle);
            njCalcVector(NULL, &randomDirection, &work->scl);
            njPopMatrixEx();
        }
        {
            f32 steeringWeight;
            u16 age;

            blendedDirection = beam->direction;
            njAddVector(&blendedDirection, &work->scl);
            njUnitVector(&blendedDirection);
            age = work->wtimer;
            homingWeight = (f32)age;
            if ((f32)age > 15.0f) {
                homingWeight = 15.0f;
            }
            steeringWeight = 70.0f - homingWeight;
            movement.x = (movement.x * homingWeight) + (blendedDirection.x * steeringWeight);
            movement.y = (movement.y * homingWeight) + (blendedDirection.y * steeringWeight);
            movement.z = (movement.z * homingWeight) + (blendedDirection.z * steeringWeight);
            njUnitVector(&movement);
            beam->direction = movement;
        }
    }
    speed = beam->speed;
    movement.x *= speed;
    movement.y *= speed;
    movement.z *= speed;
    oldPosition = work->pos;
    njAddVector(&work->pos, &movement);
    CreateWalkerWeaponTrail((s8)(u8)beam->player, &oldPosition, &work->pos);
    targetPlayer = playertwp[(s8)(u8)beam->player];
    if (targetPlayer != NULL) {
        CCL_CalcShapeWorldCenter(targetPlayer, targetPlayer->cwp->info, &playerPosition);
    }
    if (CheckRangeOutWithR(tp, 250000.0f) != 0) {
        FreeTask(tp);
        return;
    }
    if (work->cwp->flag & 1) {
        FreeTask(tp);
        return;
    }
    if (njDistanceP2P(&playerPosition, &work->pos) < 4.0f) {
        FreeTask(tp);
        hitPlayer = playertwp[(s8)(u8)beam->player];
        hitPlayer->flag |= 4;
        return;
    }
    if ((u16)work->wtimer > 4U) {
        CCL_Entry(tp);
    }
    work->wtimer += 1;
}

/* Match Original instruction order. */
void WalkerBeamFlashDispDelayed(task *tp)
{
    WeaponBeamWork *e = (WeaponBeamWork *)tp->awp;
    taskwk *w = tp->twp;
    walkerwk *p = (walkerwk *)playertp[e->player]->awp;
    float scale;
    njDisableFog();
    gjSetFog();
    if (p->tlist_walktex) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(p->tlist_walktex);
        scale = 0.5f;
        njPushMatrixEx();
        njSetTextureNum(3);
        njTranslateEx(&w->pos);
        njScale(0, scale, scale, scale);
        njRotateEx(&pCameraLocations[CurrentCameraNumber]->ang, 0);
        njDrawTexture3DEx(weapon_beam_assets.quad, 4, 1);
        njPopMatrixEx();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    njEnableFog();
    gjSetFog();
}

/** Draws the walker's gauge only when the active view and HUD state allow it. */
void DrawWalkerGauge(s32 playerNumber)
{
    walkerwk *walker = (walkerwk *)playertp[playerNumber]->awp;
    NJS_POLYGON_VTX(*framePair)[4];
    NJS_TEXTURE_VTX *marks;
    NJS_TEXTURE_VTX *bar;
    f32 hp;
    f32 maximum;
    f32 x;
    f32 fraction;
    u32 color;

    if (sa2GameState.hudEnabled == 0)
        return;
    if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1)
        return;
    if (sa2GameState.renderPlayer != 0)
        return;
    if ((s32)sa2GameState.stopped39 == 1)
        return;
    if (playertwp[playerNumber]->id != 1)
        return;
    if (sa2GameState.TWO_PLAYER && (s32)sa2GameState.missionAndAttackBytes[0] == 1)
        return;
    if (sa2GameState.playMode && CurrentCameraNumber != playerNumber)
        return;

    njDisableFog();
    gjSetFog();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njSetTexture(walker->tlist_walktex);
    if (sa2GameState.playMode) {
        SaveRenderViewport();
        ResetRenderViewport();
    }

    if (sa2GameState.TWO_PLAYER) {
        if (walker->pw.player == 0) {
            framePair = &weapon_hud_assets.frames[2];
            framePair[0][2].x = framePair[0][3].x = 100.0f;
            framePair[1][0].x = framePair[1][1].x = 100.0f;
        } else {
            framePair = &weapon_hud_assets.frames[4];
            framePair[0][2].x = framePair[0][3].x = 388.0f;
            framePair[1][0].x = framePair[1][1].x = 388.0f;
        }
    } else {
        framePair = &weapon_hud_assets.frames[0];
        framePair[0][2].x = framePair[0][3].x = 244.0f;
        framePair[1][0].x = framePair[1][1].x = 244.0f;
    }

    hp = walker->pw.hp;
    fraction = hp - njRoundOff(hp);
    x = 152.0f * fraction + framePair[1][1].x;
    framePair[1][1].x = x;
    framePair[1][0].x = x;
    framePair[0][3].x = x;
    framePair[0][2].x = x;
    chDrawBillboardColorRectangle(framePair[1], 4, 0);
    chDrawBillboardColorRectangle(framePair[0], 4, 0);

    if (sa2GameState.TWO_PLAYER) {
        if (walker->pw.player == 0)
            marks = weapon_hud_assets.marks[1];
        else
            marks = weapon_hud_assets.marks[2];
    } else {
        marks = weapon_hud_assets.marks[0];
    }
    gjDrawTexturedScreenVertices(marks, 18, 0x13A9, 1);

    if (sa2GameState.TWO_PLAYER) {
        if (walker->pw.player == 0) {
            bar = weapon_hud_assets.bars[1];
            bar[2].x = bar[3].x = 100.0f;
        } else {
            bar = weapon_hud_assets.bars[2];
            bar[2].x = bar[3].x = 388.0f;
        }
    } else {
        bar = weapon_hud_assets.bars[0];
        bar[2].x = bar[3].x = 244.0f;
    }

    maximum = (walker->pw.equipment & 0x800000) ? 12.0f : *GetBeamHealthLimit();
    hp = walker->pw.hp;
    if (hp <= 0.0f) {
        hp = 0.0f;
        color = 0xFF000000;
    } else if (hp <= 2.0f) {
        color = 0xFFFF0000;
    } else if (hp <= 6.0f) {
        color = 0xFFFFFF00;
    } else if (hp <= *GetBeamHealthLimit()) {
        color = 0xFF00FFFF;
    } else {
        color = 0xFF2244FF;
    }
    hp /= maximum;
    bar[0].col = bar[1].col = bar[2].col = bar[3].col = color;
    x = 152.0f * hp + bar[3].x;
    bar[3].x = x;
    bar[2].x = x;
    gjDrawTexturedScreenVertices(bar, 4, 0xD0C, 1);

    if (sa2GameState.playMode)
        RestoreRenderViewport();
    njEnableFog();
    gjSetFog();
}

void WeaponEffectExec(task *tp)
{
    AnimatedSpriteWork *work = (AnimatedSpriteWork *)tp->awp;

    if (++work->frame >= 16) {
        FreeTask(tp);
        tp->disp_dely = NULL;
    } else if ((s8)sa2GameState.controllerAndMenuBytes[5] == 1) {
        FreeTask(tp);
        tp->disp_dely = NULL;
    }
}

void WalkerJetParticleDest(task *unusedTask)
{
}

/* Match Original instruction order. */
void WalkerJetParticleDispDelayed(task *tp)
{
    SpriteParticleWork *particle;
    walkerwk *walker;
    f32 scale;

    particle = (SpriteParticleWork *)tp->awp;
    walker = (walkerwk *)playertp[(s8)particle->player]->awp;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 0xA);
    njSetTexture(walker->tlist_walktex);
    njDisableFog();
    gjSetFog();
    scale = 0.5f * particle->scale;
    njPushMatrixEx();
    njSetTextureNum((s16)particle->ticks + (s8)particle->mode);
    njTranslateEx(&particle->position);
    njScale(NULL, scale, scale, scale);
    njRotateEx(&pCameraLocations[CurrentCameraNumber]->ang, 0);
    njRotateZ(NULL, tp->work.l);
    njDrawTexture3DEx(weapon_hud_assets.quad, 4, 1);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

/* Match Original instruction order and grouped saves. */
void CreateWalkerJet(int player, int kind, NJS_VECTOR *position, NJS_VECTOR *velocity, f32 scale)
{
    task *parent;
    task *jet;
    EffectTaskWork *work;

    parent = playertp[player];
    if (parent != NULL) {
        jet = CreateChildTask(2U, WalkerJetExecutor, parent);
    } else {
        jet = CreateElementalTask(2U, LEV_3, WalkerJetExecutor,
                                  player_weapon_effects_walkerjetexecutor_text);
    }
    if (jet != NULL) {
        work = (EffectTaskWork *)jet->twp;
        work->player = (s8)player;
        work->position = *position;
        work->velocity = *velocity;
        work->mode = (s8)kind;
        work->scale = scale;
        InitWalkerJet(jet);
        jet->twp->btimer = (u8)(s32)(3.99f * ((1.0f / 32768.0f) * (f32)rand()));
    }
}

/* Match Original instruction order and fused arithmetic. */
void InitWalkerJet(task *tp)
{
    EffectTaskWork *work;
    u8 mode;
    f32 sample;

    work = (EffectTaskWork *)tp->twp;
    work->alpha = 1.0f;
    mode = (u8)work->mode;
    switch ((s8)mode) { /* irregular */
    case 3:
        work->fade = 0.25f;
        work->scale *= (0.03f * ((1.0f / 32768.0f) * (f32)rand())) + 0.12f;
        break;
    case 0:
        work->fade = 0.17f;
        work->scale = (0.03f * ((1.0f / 32768.0f) * (f32)rand())) + 0.12f;
        break;
    case 1:
        work->fade = 0.12f;
        work->scale = (0.05f * ((1.0f / 32768.0f) * (f32)rand())) + 0.27f;
        break;
    default:
    case 2:
        work->fade = 0.1f;
        sample = (1.0f / 32768.0f) * (f32)rand();
        work->scale = __fmadds(*GetParticleScaleRange(), sample, 0.15f);
        break;
    }
    tp->dest = WalkerJetDest;
    tp->disp_dely = WalkerJetDisp;
}
/** Fades the jet sprite over time and removes it when its owner or view state ends the effect. */
void WalkerJetExecutor(task *tp)
{
    f32 alpha;
    EffectTaskWork *work;

    work = (EffectTaskWork *)tp->twp;
    if (((task *)tp->ptp != NULL) || (CheckRangeOut(tp) == 0)) {
        if ((s32)sa2GameState.controllerAndMenuBytes[5] == 1) {
            FreeTask(tp);
            tp->disp_dely = NULL;
            return;
        }
        alpha = work->alpha;
        if (alpha <= 0.05f) {
            DestroyTask(tp);
            return;
        }
        if (!((s8)(u8)sa2GameState.timeStopMask & (1 << (s8)(u8)work->player))) {
            work->alpha = alpha - work->fade;
            if ((alpha = work->alpha) < 0.0f) {
                work->alpha = 0.0f;
            }
            njAddVector(&work->position, (NJS_VECTOR *)&work->velocity);
            work->timer += 1;
        }
    }
}

void WalkerJetDest(task *unusedTask)
{
}

/* Match Original instruction order. */
void WalkerJetDisp(task *tp)
{
    walkerwk *player;
    f32 scale;
    EffectTaskWork *work;
    NJS_TEXTURE_VTX *quadEnd;
    u32 color;
    u32 level;

    work = (EffectTaskWork *)tp->twp;
    scale = work->scale;
    player = (walkerwk *)playertp[(s8)work->player]->awp;
    if (tp->ptp->ctp == tp || tp->last->disp_dely != WalkerJetDisp) {
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 0xA);
        njSetTexture(player->tlist_walktex);
        njPushMatrixEx();
    }
    level = (u32)(255.0f * work->alpha);
    quadEnd = &walker_jet_disp_textured_vertices[4];
    color = level << 24;
    color = color | (level << 16) | (level << 8) | level;
    quadEnd[-4].col = color;
    quadEnd[-3].col = color;
    quadEnd[-2].col = color;
    quadEnd[-1].col = color;
    njSetTextureNum(work->frame + 0x1D);
    njTranslateEx(&work->position);
    njScale(NULL, scale, scale, scale);
    njRotateEx(&pCameraLocations[CurrentCameraNumber]->ang, 0);
    njDrawTexture3DEx(walker_jet_disp_textured_vertices, 4, 1);
    if (tp->ptp->ctp->last == tp || tp->next->disp_dely != WalkerJetDisp) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
        return;
    }
    njPopMatrixEx();
    njPushMatrixEx();
}

static inline task *CreateSpriteParticleTask(void)
{
    task *tp = CreateElementalTask(0, LEV_5, SpriteParticleExec, player_weapon_effects_exec_text);
    SpriteParticleWork *work;

    if (tp == NULL) {
        return tp;
    }

    work = MAlloc(sizeof(*work));
    if (work == NULL) {
        DestroyTask(tp);
        return NULL;
    }

    tp->awp = (anywk *)work;
    return tp;
}

void CreateWalkerJetSparks(s32 player, const NJS_POINT3 *position, const NJS_VECTOR *velocity)
{
    s32 remaining;

    for (remaining = 2; remaining > 0; --remaining) {
        task *tp = CreateSpriteParticleTask();
        if (tp != NULL) {
            SpriteParticleWork *particle = (SpriteParticleWork *)tp->awp;
            struct {
                f32 sample;
                f32 speed;
            } motion;

            motion.sample = (1.0f / 32768.0f) * (f32)rand();
            particle->player = (s8)player;
            motion.speed = 0.15f * motion.sample + 0.35f;
            particle->velocity.x = velocity->x * motion.speed;
            particle->velocity.y = velocity->y * motion.speed;
            particle->velocity.z = velocity->z * motion.speed;
            particle->position = *position;
            particle->scale = 0.2f;
            particle->ticks = 0;
            particle->mode = 5;
            tp->dest = WalkerSpriteParticleDest;
            tp->disp_dely = WalkerSpriteParticleDispDelayed;
        }
    }
}

void CreateWalkerGroundParticles(int player, NJS_VECTOR *position, void *surface)
{
    const shadowwk *shadow = surface;
    SpriteParticleWork *work;
    f32 height;
    f32 particleScale;
    s32 count;
    task *tp;
    NJS_VECTOR *velocity;

    NJS_POINT3 ground;

    ground.x = position->x;
    ground.y = shadow->y_bottom;
    ground.z = position->z;
    height = njDistanceP2P(position, &ground);
    if (!(height > 40.0f)) {
        if (height > 30.0f) {
            particleScale = 0.2f;
            count = 1;
        } else {
            count = 2;
            particleScale = 0.3f;
        }
        njPushMatrix(&nj_unit_matrix);
        njRotateZ(NULL, shadow->angz);
        njRotateX(NULL, shadow->angx);
        while (count > 0) {
            tp = CreateSpriteParticleTask();
            if (tp != NULL) {
                work = (SpriteParticleWork *)tp->awp;
                work->player = (s8)player;
                work->velocity.x = 1.0f;
                work->velocity.y = 0.0f;
                work->velocity.z = 0.0f;
                njRotateY(NULL, (s32)(65536.0f * ((1.0f / 32768.0f) * (f32)rand())));
                velocity = &work->velocity;
                njCalcVector(NULL, velocity, velocity);
                work->position.x = 6.0f * work->velocity.x + ground.x;
                work->position.y = 6.0f * work->velocity.y + ground.y;
                work->position.z = 6.0f * work->velocity.z + ground.z;
                work->scale = particleScale;
                work->ticks = 0;
                work->mode = 5;
                tp->dest = WalkerSpriteParticleDest;
                tp->disp_dely = WalkerSpriteParticleDispDelayed;
            }
            count -= 1;
        }
        njPopMatrixEx();
    }
}

/* Match Original instruction order. */
void SpriteParticleExec(task *tp)
{
    SpriteParticleWork *particle;
    s16 ticks;
    f32 damping;

    particle = (SpriteParticleWork *)tp->awp;
    if ((s32)sa2GameState.controllerAndMenuBytes[5] == 1) {
        FreeTask(tp);
        tp->disp_dely = NULL;
        return;
    }
    njAddVector(&particle->position, &particle->velocity);
    ticks = (s16)particle->ticks + 1;
    particle->ticks = (u16)ticks;
    if (ticks >= 0x20) {
        FreeTask(tp);
        tp->disp_dely = NULL;
        return;
    }
    damping = 0.95f;
    particle->velocity.x = particle->velocity.x * damping;
    particle->velocity.y = particle->velocity.y * damping;
    particle->velocity.z = particle->velocity.z * damping;
}

void WalkerSpriteParticleDest(task *unusedTask)
{
}

void WalkerSpriteParticleDispDelayed(task *tp)
{
    WalkerWeaponParticleDispDelayed(tp);
}

static inline task *CreateParticleTask(void)
{
    task *tp = CreateElementalTask(0, LEV_5, WeaponParticleExec, player_weapon_effects_exec_text);
    ParticleWork *work;
    if (tp == NULL) {
        return tp;
    }
    work = MAlloc(sizeof(ParticleWork));
    if (work == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)work;
    return tp;
}

/* Match Original instruction order and fused arithmetic. */
void CreateWalkerGravityParticle(s32 player, const NJS_VECTOR *velocity, const NJS_POINT3 *position)
{
    SpriteParticleWork *work;
    task *tp;

    tp = CreateParticleTask();
    if (tp != NULL) {
        work = (SpriteParticleWork *)tp->awp;
        work->player = (u8)(s8)player;
        work->position = *position;
        work->velocity.x = -((0.08f * activeLandGravityVector.x) - velocity->x);
        work->velocity.y = -((0.08f * activeLandGravityVector.y) - velocity->y);
        work->velocity.z = -((0.08f * activeLandGravityVector.z) - velocity->z);
        work->scale = (f32)0.15f;
        work->ticks = 0;
        work->mode = 5;
        tp->dest = WalkerWeaponParticleDest;
        tp->disp_dely = WalkerWeaponParticleDispDelayed;
    }
}

/* Match Original instruction order and fused arithmetic. */
void CreateWalkerBurstParticles(s32 player, const NJS_VECTOR *velocity, const NJS_POINT3 *position)
{
    task *tp = CreateParticleTask();
    if (tp != NULL) {
        ParticleWork *work = (ParticleWork *)tp->awp;
        work->player = (s8)player;
        work->velocity = *velocity;
        work->position = *position;
        work->velocity.x *= 0.2f;
        work->velocity.y *= 0.2f;
        work->velocity.z *= 0.2f;
        work->scale = 0.2f;
        work->frame = 0;
        work->texture = 21;
        tp->dest = WalkerWeaponParticleDest;
        tp->disp_dely = WalkerWeaponParticleDispDelayed;
        CreatePowderEffects(player, 8, &work->position, &work->velocity);
    }
    tp = CreateParticleTask();
    if (tp != NULL) {
        ParticleWork *work = (ParticleWork *)tp->awp;
        work->player = (s8)player;
        work->position = *position;
        work->velocity.x = 0.05f * velocity->x - 0.08f * activeLandGravityVector.x;
        work->velocity.y = 0.05f * velocity->y - 0.08f * activeLandGravityVector.y;
        work->velocity.z = 0.05f * velocity->z - 0.08f * activeLandGravityVector.z;
        work->scale = 0.3f;
        work->frame = 0;
        work->texture = 13;
        tp->dest = WalkerWeaponParticleDest;
        tp->disp_dely = WalkerWeaponParticleDispDelayed;
    }
    tp = CreateParticleTask();
    if (tp != NULL) {
        ParticleWork *work = (ParticleWork *)tp->awp;
        work->player = (s8)player;
        work->position = *position;
        work->velocity.x = 0.05f * velocity->x + 0.08f * activeLandGravityVector.x;
        work->velocity.y = 0.05f * velocity->y + 0.08f * activeLandGravityVector.y;
        work->velocity.z = 0.05f * velocity->z + 0.08f * activeLandGravityVector.z;
        work->scale = 0.3f;
        work->frame = 0;
        work->texture = 13;
        tp->dest = WalkerWeaponParticleDest;
        tp->disp_dely = WalkerWeaponParticleDispDelayed;
    }
}

/* Match Original instruction order and grouped saves and fused arithmetic. */
void CreateWalkerBazookaTrail(s32 player, const NJS_VECTOR *velocity, const NJS_POINT3 *position)
{
    task *tp = CreateParticleTask();
    if (tp != NULL) {
        ParticleWork *work = (ParticleWork *)tp->awp;
        work->player = (s8)player;
        work->velocity = *velocity;
        njUnitVector(&work->velocity);
        work->position.x = position->x - 15.0f * work->velocity.x;
        work->position.y = position->y - 15.0f * work->velocity.y;
        work->position.z = position->z - 15.0f * work->velocity.z;
        work->velocity.x *= -0.7f;
        work->velocity.y *= -0.7f;
        work->velocity.z *= -0.7f;
        work->scale = 0.3f;
        work->frame = 0;
        work->texture = 21;
        tp->dest = WalkerWeaponParticleDest;
        tp->disp_dely = WalkerWeaponParticleDispDelayed;
        CreatePowderEffects(player, 8, &work->position, &work->velocity);
    }
    tp = CreateParticleTask();
    if (tp != NULL) {
        ParticleWork *work = (ParticleWork *)tp->awp;
        work->player = (s8)player;
        work->velocity = *velocity;
        work->position = *position;
        work->velocity.x *= 0.2f;
        work->velocity.y *= 0.2f;
        work->velocity.z *= 0.2f;
        work->scale = 0.2f;
        work->frame = 0;
        work->texture = 13;
        tp->dest = WalkerWeaponParticleDest;
        tp->disp_dely = WalkerWeaponParticleDispDelayed;
    }
}

/* Match Original instruction order. */
void WeaponParticleExec(task *tp)
{
    SpriteParticleWork *work = (SpriteParticleWork *)tp->awp;
    s16 ticks;
    if ((s32)sa2GameState.controllerAndMenuBytes[5] == 1) {
        FreeTask(tp);
        tp->disp_dely = 0;
        return;
    }
    njAddVector(&work->position, &work->velocity);
    ticks = work->ticks + 1;
    work->ticks = ticks;
    if (ticks >= 32) {
        FreeTask(tp);
        tp->disp_dely = 0;
        return;
    }
    work->velocity.x *= 0.95f;
    work->velocity.y *= 0.95f;
    work->velocity.z *= 0.95f;
}

void WalkerWeaponParticleDest(task *tp)
{
}

/* Match Original instruction order. */
void WalkerWeaponParticleDispDelayed(task *tp)
{
    SpriteParticleWork *work = (SpriteParticleWork *)tp->awp;
    f32 scale = work->scale;
    walkerwk *walker = (walkerwk *)playertp[work->player]->awp;
    if (btp[LEV_5] == tp || (tp->last->disp_dely != WalkerWeaponParticleDispDelayed &&
                             tp->last->disp_dely != WalkerSpriteParticleDispDelayed)) {
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njSetTexture(walker->tlist_walktex);
        njPushMatrixEx();
    }
    njSetTextureNum((work->ticks >> 2) + work->mode);
    njTranslateEx(&work->position);
    njScale(0, scale, scale, scale);
    njRotateEx(&pCameraLocations[CurrentCameraNumber]->ang, 0);
    njDrawTexture3DEx(walker_weapon_particle_disp_delayed_textured_vertices, 4, 1);
    if (btp[LEV_5]->last == tp || (tp->next->disp_dely != WalkerWeaponParticleDispDelayed &&
                                   tp->next->disp_dely != WalkerSpriteParticleDispDelayed)) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
        return;
    }
    njPopMatrixEx();
    njPushMatrixEx();
}

/** Selects the charge trail's visual strength from the current charge level. */
void CreateWalkerChargeLine(task *parent, NJS_VECTOR *first, NJS_VECTOR *second)
{
    walkerwk *walker = (walkerwk *)parent->awp;
    task *tp = CreateChildTask(0, WalkerChargeLineExec, parent);
    TrailParticleWork *work;
    s16 charge;
    s32 index;
    if (tp) {
        work = MAlloc(36);
        if (!work) {
            DestroyTask(tp);
            return;
        }
        tp->awp = (anywk *)work;
        work->ticks = 5;
        work->first = *first;
        work->second = *second;
        charge = walker->charge_line_timer;
        if (charge > 120)
            index = 0;
        else if (charge > 60)
            index = 1;
        else if (charge > 30)
            index = 2;
        else if (charge > 15)
            index = 3;
        else
            index = 4;
        work->drawColor = walker_charge_line_palette[index].color;
        work->color = work->drawColor;
        tp->dest = WalkerChargeLineDest;
        tp->disp_dely = WalkerChargeLineDisp;
    }
}

/** Advances the charge trail and updates its drawing color as the effect ticks down. */
void WalkerChargeLineExec(task *tp)
{
    TrailParticleWork *work = (TrailParticleWork *)tp->awp;
    u32 color;
    u32 r;
    u32 g;
    u32 b;
    s32 ticks;
    if ((s8)sa2GameState.controllerAndMenuBytes[5] == 1) {
        FreeTask(tp);
        return;
    }
    if (sa2GameState.stageFrameCount <= 1U) {
        FreeTask(tp);
        return;
    }
    ticks = work->ticks;
    work->ticks = (s32)((u32)ticks - 1U);
    if (ticks <= 0) {
        FreeTask(tp);
        return;
    }
    color = work->color;
    r = (color >> 16) & 255;
    g = (color >> 8) & 255;
    b = color & 255;
    r = (u32)njRoundOff(0.9f * (f32)r);
    g = (u32)njRoundOff(0.9f * (f32)g);
    b = (u32)njRoundOff(0.9f * (f32)b);
    color = b | ((g << 8) | ((color & 0xFF000000) | (r << 16)));
    work->drawColor = color;
    work->color = color;
}

void WalkerChargeLineDest(task *tp)
{
}

void WalkerChargeLineDisp(task *tp)
{
    FadingLineWork *work = (FadingLineWork *)tp->awp;
    line_queue(work->points, work->colors, 2);
}

/* Match Original instruction order. */
void CreateWalkerBazooka(task *parent, NJS_VECTOR *velocity, NJS_VECTOR *position)
{
    task *tp;
    if (parent)
        tp = CreateChildTask(IM_TWK, WalkerBazookaExecutor, parent);
    else
        tp = CreateElementalTask(IM_TWK, LEV_3, WalkerBazookaExecutor,
                                 player_weapon_effects_walkerbazookaexecutor_text);
    if (tp) {
        tp->twp->pos = *position;
        tp->twp->scl = *velocity;
        InitWalkerBazooka(tp);
    }
}

/** Orients the bazooka shot from its velocity and expands the hit range with its speed. */
void InitWalkerBazooka(task *tp)
{
    taskwk *work = tp->twp;
    EnemyControl *motion;
    s32 flags = 0;
    work->id = 6;
    CCL_Init(tp, &walkerProjectileCollisionInfo, 1, 1);
    work->cwp->info->attr |= 0x40000;
    tp->twp->cwp->flag &= ~0x40;
    CCL_SetRange(tp, 2.0f + njScalor(&work->scl));
    work->ang.x = (s32)(10430.38043493439 * asinf(-work->scl.y / njScalor(&work->scl)));
    if (__fabsf(work->scl.z) < 0.00001f) {
        if (work->scl.x < 0.0f) {
            work->ang.y = -0x4000;
        } else {
            work->ang.y = 0x4000;
        }
    } else {
        work->ang.y = (s32)(10430.38043493439 * atan2f(work->scl.x, work->scl.z));
    }
    motion = (EnemyControl *)EnemyAllocWork(tp);
    motion->physics.probe_offset.x = 0.0f;
    motion->physics.probe_offset.y = 0.0f;
    motion->physics.probe_offset.z = 0.0f;
    motion->physics.ceiling_offset = 3.0f;
    motion->physics.radius = 3.0f;
    motion->physics.vertical_offset = -3.0f;
    motion->control.homeSetupScalar = 2.0f;
    motion->physics.wall_bounce = 0.8f;
    motion->physics.floor_bounce = 0.8f;
    motion->physics.floor_drag = 1.0f;
    motion->physics.response = 0.8f;
    motion->physics.wall_turn = flags;
    motion->control.motion.spd = work->scl;
    EnemySetHomePosition(work, (EnemyWork *)motion);
    tp->dest = WalkerBazookaDest;
    tp->disp = WalkerBazookaDisp;
}

/** Advances the bazooka shot while active and handles its impact and trail effects. */
void WalkerBazookaExecutor(task *tp)
{
    taskwk *work = tp->twp;
    EnemyControl *motion = (EnemyControl *)tp->mwp;
    NJS_VECTOR velocity;
    s32 player;
    task *effect;
    EffectBurst32 *burst;
    if (CheckRangeOut(tp))
        return;
    if ((s32)sa2GameState.controllerAndMenuBytes[5] == 1) {
        FreeTask(tp);
        return;
    }
    if ((u32)sa2GameState.stageFrameCount <= 1) {
        FreeTask(tp);
        return;
    }
    switch ((s8)work->mode) {
    case 0:
        if ((work->flag & 0xC) || (work->cwp->flag & 0x10) || CCL_SearchHitKindTask(tp, 8)) {
            work->mode = 1;
            work->cwp->info->attr |= 0x10;
        }
        njAddVector(&work->pos, &work->scl);
        CreateDirectedGunfireEffect(&work->pos, &work->scl);
        EnemyUpdateGroundContact(work, (EnemyWork *)motion);
        if (motion->control.flags & 0x180)
            work->mode = 1;
        goto collision_entry;
    case 1:
        velocity.x = 0.4f * motion->control.motion.spd.x;
        velocity.y = 0.4f * motion->control.motion.spd.y;
        velocity.z = 0.4f * motion->control.motion.spd.z;
        if (!tp->ptp || (player = IsThisTaskPlayer(tp)) == -1)
            player = 0;
        CreatePowderEffects(player, 16, &work->pos, &velocity);
        effect = CreateWeaponEffectTask();
        if (effect) {
            burst = (EffectBurst32 *)effect->awp;
            burst->player = (s8)player;
            burst->position = work->pos;
            burst->size = 0.25f;
            burst->timer = 0;
            burst->type = 0x21;
            effect->work.l = (s32)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()));
            effect->dest = WalkerJetParticleDest;
            effect->disp_dely = WalkerJetParticleDispDelayed;
        }
        SE_CallAtPoint(0x200B, 0, 0, 0, &work->pos);
    default:
        FreeTask(tp);
        return;
    }
collision_entry:
    if (work->wtimer++ == 2)
        work->cwp->info->attr &= ~0x40000;
    CCL_Entry(tp);
}

void WalkerBazookaDest(task *tp)
{
}

void WalkerBazookaDisp(task *tp)
{
    taskwk *work = tp->twp;
    walkerwk *walker = (walkerwk *)playertp[0]->awp;
    njSetTexture(walker->tlist);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y + 0x4000);
    njRotateX(NULL, work->ang.x);
    if (walker->pw.basechar == 7)
        njCnkDrawDirectModel(playerObjectCatalog[272].obj->model);
    else if (walker->pw.basechar == 6)
        njCnkDrawDirectModel(playerObjectCatalog[327].obj->model);
    njPopMatrixEx();
}

/** Creates the bullet at the supplied muzzle position and starts its firing flash. */
void CreateWalkerBullet(task *parent, NJS_VECTOR *velocity, NJS_VECTOR *position)
{
    task *tp;
    if (parent)
        tp = CreateChildTask(IM_TWK, WalkerBulletExecutor, parent);
    else
        tp = CreateElementalTask(IM_TWK, LEV_3, WalkerBulletExecutor,
                                 player_weapon_effects_walkerbulletexecutor_text);
    if (tp) {
        tp->twp->pos = *position;
        tp->twp->scl = *velocity;
        InitWalkerBullet(tp);
    }
    CreateLargeGunfireEffect(position, velocity);
}

/** Orients the bullet from its flight vector and initializes its collision reach from its speed. */
void InitWalkerBullet(task *tp)
{
    taskwk *work = tp->twp;
    EnemyControl *motion;
    s32 flags = 0;
    work->id = 6;
    CCL_Init(tp, &walkerProjectileCollisionInfo, 1, 1);
    tp->twp->cwp->info->attr |= 0x40000;
    tp->twp->cwp->flag &= ~0x40;
    CCL_SetRange(tp, 2.0f + njScalor(&work->scl));
    work->ang.x = (s32)(10430.38043493439 * asinf(-work->scl.y / njScalor(&work->scl)));
    if (__fabsf(work->scl.z) < 0.00001f) {
        if (work->scl.x < 0.0f) {
            work->ang.y = -0x4000;
        } else {
            work->ang.y = 0x4000;
        }
    } else {
        work->ang.y = (s32)(10430.38043493439 * atan2f(work->scl.x, work->scl.z));
    }
    motion = (EnemyControl *)EnemyAllocWork(tp);
    motion->physics.probe_offset.x = 0.0f;
    motion->physics.probe_offset.y = 0.0f;
    motion->physics.probe_offset.z = 0.0f;
    motion->physics.ceiling_offset = 3.0f;
    motion->physics.radius = 3.0f;
    motion->physics.vertical_offset = -3.0f;
    motion->control.homeSetupScalar = 2.0f;
    motion->physics.wall_bounce = 0.8f;
    motion->physics.floor_bounce = 0.8f;
    motion->physics.floor_drag = 1.0f;
    motion->physics.response = 0.8f;
    motion->physics.wall_turn = flags;
    motion->control.motion.spd = work->scl;
    EnemySetHomePosition(work, (EnemyWork *)motion);
    tp->dest = WalkerBulletDest;
    tp->disp_dely = WalkerBulletDispDelayed;
}

/** Updates bullet movement and collision until a hit or the effect lifetime retires it. */
void WalkerBulletExecutor(task *tp)
{
    taskwk *work = tp->twp;
    EnemyControl *motion = (EnemyControl *)tp->mwp;
    NJS_VECTOR velocity;
    s32 player;
    if (CheckRangeOut(tp))
        return;
    if ((s32)sa2GameState.controllerAndMenuBytes[5] == 1) {
        FreeTask(tp);
        return;
    }
    if ((u32)sa2GameState.stageFrameCount <= 1) {
        FreeTask(tp);
        return;
    }
    switch ((s8)work->mode) {
    case 0:
        if ((work->flag & 0xC) || (work->cwp->flag & 0x10) || CCL_SearchHitKindTask(tp, 8)) {
            work->mode = 1;
            work->cwp->info->attr |= 0x10;
        }
        njAddVector(&work->pos, &work->scl);
        EnemyUpdateGroundContact(work, (EnemyWork *)motion);
        if (motion->control.flags & 0x180)
            work->mode = 1;
        goto collision_entry;
    case 1:
        velocity.x = 0.2f * motion->control.motion.spd.x;
        velocity.y = 0.2f * motion->control.motion.spd.y;
        velocity.z = 0.2f * motion->control.motion.spd.z;
        if (!tp->ptp || (player = IsThisTaskPlayer(tp)) == -1)
            player = 0;
        CreatePowderEffects(player, 16, &work->pos, &velocity);
        CreateRandomGunfireEffect(&work->pos);
        SE_CallAtPoint(0x200B, 0, 0, 0, &work->pos);
    default:
        FreeTask(tp);
        return;
    }
collision_entry:
    if (work->wtimer++ == 2)
        work->cwp->info->attr &= ~0x40000;
    CCL_Entry(tp);
}

void WalkerBulletDest(task *tp)
{
}

void WalkerBulletDispDelayed(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(((walkerwk *)playertp[0]->awp)->tlist);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y + 0x4000);
    njRotateX(NULL, work->ang.x);
    njCnkDrawDirectObject(playerObjectCatalog[267].obj);
    njPopMatrixEx();
}

/* Match Original instruction order and grouped saves. */
static inline task *CreateLineEffectTask(void)
{
    task *tp =
        CreateElementalTask(0, LEV_3, WeaponLineEffect_Update, player_weapon_effects_exec_text);
    EffectBeam32 *work;

    if (tp == NULL) {
        return tp;
    }

    work = MAlloc(sizeof(*work));
    if (work == NULL) {
        DestroyTask(tp);
        return NULL;
    }

    tp->awp = (anywk *)work;
    return tp;
}

void CreateWalkerWeaponTrail(int player, NJS_VECTOR *position, NJS_VECTOR *target)
{
    task *tp;
    EffectBeam32 *beam;
    NJS_VECTOR direction;
    f32 length;

    if ((tp = CreateLineEffectTask()) == NULL) {
        return;
    }

    beam = (EffectBeam32 *)tp->awp;
    beam->player = (s8)player;
    beam->timer = 0;
    if (playerpwp[beam->player]->equipment & 0x400100) {
        beam->type = 1;
    } else {
        beam->type = 0;
    }

    beam->position = *position;
    direction = *target;
    njSubVector(&direction, position);
    length = njScalor(&direction);
    if (0.0f != length) {
        beam->angles.y = (s32)(10430.38043493439 * atan2f(direction.x, direction.z));
        beam->angles.x = (s32)(10430.38043493439 * asinf(-direction.y / length));
        beam->angles.z = 0;
    }

    beam->length = njScalor(&direction);
    tp->dest = WalkerWeaponTrailDest;
    tp->disp_dely = WalkerWeaponTrailDisp;
}

void WalkerWeaponTrailDest(task *tp)
{
}

void WeaponLineEffect_Update(task *tp)
{
    LineEffectWork *work = (LineEffectWork *)tp->awp;

    if (++work->frame >= 14)
        FreeTask(tp);
}

void WalkerWeaponTrailDisp(task *tp)
{
    StripWorkView *work = (StripWorkView *)tp->awp;
    const u32 *colors = work->palette ? weapon_strip_material_asset.palettes[1]
                                      : weapon_strip_material_asset.palettes[0];
    colors += work->frame;
    weapon_strip_material_asset.strip[0].col = weapon_strip_material_asset.strip[2].col =
        weapon_strip_material_asset.strip[4].col = weapon_strip_material_asset.strip[6].col =
            colors[0];
    weapon_strip_material_asset.strip[1].col = weapon_strip_material_asset.strip[3].col =
        weapon_strip_material_asset.strip[5].col = weapon_strip_material_asset.strip[7].col =
            colors[1];
    if (btp[LEV_3] == tp || tp->last->disp_dely != WalkerWeaponTrailDisp) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
    }
    njTranslateEx(&work->position);
    njRotateY(NULL, work->yaw);
    njRotateX(NULL, work->pitch);
    njScale(NULL, 1.0f, 1.0f, work->depthScale);
    gjDrawColoredStrip(weapon_strip_material_asset.strip, 8, 1);
    if (btp[LEV_3]->last == tp || tp->next->disp_dely != WalkerWeaponTrailDisp) {
        njPopMatrixEx();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
        return;
    }
    njPopMatrixEx();
    njPushMatrixEx();
}

const char
    player_weapon_effects_walkerjetexecutor_text[18] ATTRIBUTE_ALIGN(8) = "WalkerJetExecutor";
const char player_weapon_effects_walkerbazookaexecutor_text[22] ATTRIBUTE_ALIGN(4) =
    "WalkerBazookaExecutor";
const char
    player_weapon_effects_walkerbulletexecutor_text[21] ATTRIBUTE_ALIGN(4) = "WalkerBulletExecutor";

NJS_TEXTURE_VTX beam_follower_disp_textured_vertices[4] = {
    {-16.0f, 16.0f, 0.0f, 0.0f, 0.0f, 0xFFFFFFFF},
    {-16.0f, -16.0f, 0.0f, 0.0f, 1.0f, 0xFFFFFFFF},
    {16.0f, 16.0f, 0.0f, 1.0f, 0.0f, 0xFFFFFFFF},
    {16.0f, -16.0f, 0.0f, 1.0f, 1.0f, 0xFFFFFFFF},
};

f32 weaponHorizontalRange = ASSET_weaponHorizontalRange;
