






/** Shared enemy bomb variants use a ground fuse or burst on impact, with narrow and wide damage shapes. */
#include <MAIN/texture_list_load_api.h>
#include <MAIN/player_nearest_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/move.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/njctrl.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

/* fn_80018D28 allocates this real 0x210-byte heap record. Unknown spans
 * retain its observed storage; these are not extra automatic variables. */
typedef struct EnemyBombMotionWork {
    NJS_VECTOR velocity;
    NJS_VECTOR acceleration;
    u8 opaqueValuesBeforeFlags[0x34];
    s16 flags;
    s16 frame4E;
    u8 opaqueValuesAfterFrame4E[4];
    f32 motionSetupScalar;
    u8 opaqueValuesBeforeScale[0x3C];
    f32 scale;
    u8 opaqueValuesBeforeCollisionCenter[0x24];
    NJS_VECTOR collisionCenter;
    f32 ceilingOffset;
    f32 collisionRadius;
    f32 verticalOffset;
    f32 opaqueFloatAfterVerticalOffset;
    f32 opaqueFloatBeforeFloorBounce;
    f32 floorBounce;
    f32 floorResponseParameter;
    f32 opaqueFloatBeforeShadowRadius;
    u32 opaqueWordBeforeShadowRadius;
    f32 shadowRadius;
    f32 shadowRatio;
    u8 opaqueValuesBeforeVelocityScale[0xCC];
    f32 velocityScale;
    u32 opaqueWordBeforeTurnStep;
    s32 turnStep;
    s32 opaqueWordBeforeTargetAngle;
    s32 targetAngle;
    u8 opaqueValuesBeforeFrame1E0[0xC];
    f32 frame1E0;
    u8 opaqueValuesAfterFrame1E0[0x2C];
} EnemyBombMotionWork;
/* Only the actually observed counter prefix is described. */
typedef struct {
    u8 opaqueValuesBeforeCount[0x10];
    s16 count;
} EnemyBombStageCounterView;
size_assert(EnemyBombMotionWork,0x210);
size_assert(NJS_CNK_MODEL,0x18);
size_assert(CCL_INFO,0x30);
static_assert(OFFSET_OF(EnemyBombMotionWork,acceleration)==0xC);
static_assert(OFFSET_OF(EnemyBombMotionWork,flags)==0x4C);
static_assert(OFFSET_OF(EnemyBombMotionWork,frame4E)==0x4E);
static_assert(OFFSET_OF(EnemyBombMotionWork,motionSetupScalar)==0x54);
static_assert(OFFSET_OF(EnemyBombMotionWork,scale)==0x94);
static_assert(OFFSET_OF(EnemyBombMotionWork,collisionCenter)==0xBC);
static_assert(OFFSET_OF(EnemyBombMotionWork,ceilingOffset)==0xC8);
static_assert(OFFSET_OF(EnemyBombMotionWork,floorBounce)==0xDC);
static_assert(OFFSET_OF(EnemyBombMotionWork,floorResponseParameter)==0xE0);
static_assert(OFFSET_OF(EnemyBombMotionWork,shadowRadius)==0xEC);
static_assert(OFFSET_OF(EnemyBombMotionWork,shadowRatio)==0xF0);
static_assert(OFFSET_OF(EnemyBombMotionWork,velocityScale)==0x1C0);
static_assert(OFFSET_OF(EnemyBombMotionWork,turnStep)==0x1C8);
static_assert(OFFSET_OF(EnemyBombMotionWork,targetAngle)==0x1D0);
static_assert(OFFSET_OF(EnemyBombMotionWork,frame1E0)==0x1E0);
static_assert(OFFSET_OF(EnemyBombStageCounterView,count)==0x10);
static_assert(OFFSET_OF(task,twp)==0x34);
static_assert(OFFSET_OF(task,mwp)==0x38);
static_assert(OFFSET_OF(taskwk,pos)==0x14);
static_assert(OFFSET_OF(taskwk,scl)==0x20);
static_assert(OFFSET_OF(Sa2GameState,TWO_PLAYER)==0x1E);
static_assert(OFFSET_OF(Sa2GameState,timeStopMask)==0x37);
static_assert(OFFSET_OF(Sa2GameState,missionRingTarget)==0x6E);

extern NJS_TEXLIST enemy_bomb_texture_list;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_01;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_03;
#include <include/MAIN/chunk_texture_animation.h>
extern ChunkMaterialAnimationGC enemy_bomb_resource_descriptor;
extern char enemy_bomb_e_bomtex_name[9];
extern char enemy_bomb_man_tex_name[7];
extern char enemy_bomb_tobitiri_name[9];
extern char enemy_bomb_enemy_bomb_executor_name[18];
extern CCL_INFO enemy_bomb_collision_shapes_01[3];
extern CCL_INFO enemy_bomb_collision_shapes_02[3];
extern CCL_INFO enemy_bomb_collision_shapes_03[4];
/* The native object is the task pointer. The following word is alignment. */
typedef struct {
    task *value;
} EnemyBombTextureTaskSlot;
size_assert(EnemyBombTextureTaskSlot, 4);
static_assert(OFFSET_OF(EnemyBombTextureTaskSlot,value)==0);
extern EnemyBombTextureTaskSlot enemy_bomb_word_state;
extern EnemyBombStageCounterView *stageSavedState;
extern NJS_CNK_OBJECT *fieldDebugObjects[];
extern NJS_MATRIX nj_unit_matrix;
extern s8 defaultObjectLightIndex;
#include <common/radial_particle_api.h>
extern void CreateSparkStreaks(s32,const NJS_VECTOR *,const NJS_VECTOR *);
extern void LoadTimedBurstTexture(void);
extern void o_ring_3(void);
extern void Tobitiri(task *);
extern f32 fabsf(f32);
extern f32 sqrtf(f32);
extern f32 atan2f(f32,f32);
extern void ApplyIndexedLight(s32);
extern void constant_material_set(f32,f32,f32,f32);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadControl3D(void);
extern void LoadConstantAttr(void);
extern void SetConstantAttrBits(u32,u32);
extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void gjSetFog(void);
extern void njEnableFog(void);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
extern void CreateAnimatedEnemyParticle(const NJS_VECTOR *,const NJS_VECTOR *,f32);
extern void CreateEnemyFragmentPiece(s32,const NJS_VECTOR *,const NJS_ANGLE3 *);
extern void SE_CallAtPoint(s32,const void *,s32,s16,const NJS_VECTOR *);
extern void SetPlayerRumble(s32,s32,s32,s32);
extern void EnemyUpdateGroundContact(taskwk *,EnemyBombMotionWork *);
extern void EnemyUpdateHitScale(taskwk *,EnemyBombMotionWork *);
extern s32 ObjectMovableInitialize(taskwk *,MOVE_WORK *,s32);
extern s32 CheckRangeOut(task *);
/* The primary collision implementation and Original return hit->hit_tp. */
extern task *CCL_IsHitPlayer(task *);
extern void EnemySetHomePosition(taskwk *,EnemyBombMotionWork *);
extern void EnemyReleaseGroup(task *);
extern EnemyBombMotionWork *EnemyAllocWork(task *);
extern PlayerNearestLookup FindNearestPlayerIndex;
extern f32 EnemyPlayerDistanceSquared(taskwk *,s32);
extern f32 ApproachFloat(f32,f32,f32);
extern void CCL_SetRange(task *,f32);

extern s32 njReleaseTextureList(NJS_TEXLIST *);
void UpdateEnemyBombTrajectory(taskwk *,EnemyBombMotionWork *);
void EnemyBombCreateExplosionEffects(taskwk *,EnemyBombMotionWork *);
void DrawEnemyBomb(task *);
void EnemyBombAlternateDisp(task *);
void DrawEnemyBombShadow(task *);
void EnemyBombCheckImpact(taskwk *,EnemyBombMotionWork *);
void EnemyBombUpdateFlight(taskwk *,EnemyBombMotionWork *);
void EnemyBombFuseDisp(task *);
void EnemyBombWideBlastDisp(task *);
void UpdateEnemyBombFuse(taskwk *,EnemyBombMotionWork *);
void UpdateEnemyBombBlastRadius(taskwk *,EnemyBombMotionWork *);
void UpdateEnemyBombBlastColliders(taskwk *,EnemyBombMotionWork *);
void EnemyBombDestroy(task *);
void EnemyBombExecutor(task *);
void InitEnemyBomb(task *,s32);
void EnemyBombTextureTaskDestroy(task *);
void EnemyBombTextureTaskExec(task *);
void LoadEnemyBombTextures(void);
task *EnemyBombCreate(task *,s32,s32,const NJS_POINT3 *);
// Apply the vertical acceleration and gravity, move the bomb and clear its acceleration.
void UpdateEnemyBombTrajectory(taskwk *work, EnemyBombMotionWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        enemy->velocity.y += enemy->acceleration.y - 0.06f;
        njAddVector(&work->pos, &enemy->velocity);
        enemy->acceleration.x = 0.0f;
        enemy->acceleration.y = 0.0f;
        enemy->acceleration.z = 0.0f;
    }
}
// Choose the burst, debris count, sound and rumble for this bomb variant.
void EnemyBombCreateExplosionEffects(taskwk *work, EnemyBombMotionWork *enemy)
{
    NJS_VECTOR position;
    NJS_VECTOR zeroLarge;
    NJS_VECTOR zeroSmall;
    if (work->smode == 2) {
        if (enemy->flags & 0x80) {
            position = work->pos;
            position.y -= 10.0f;
            SpawnTimedBurst(2, &position);
        } else
            SpawnTimedBurst(3, &work->pos);
        zeroLarge.x = 0.0f;
        zeroLarge.y = 0.0f;
        zeroLarge.z = 0.0f;
        CreateAnimatedEnemyParticle(&work->pos, &zeroLarge, 25.0f);
        CreateSparkStreaks(80, &work->pos, 0);
        CreateEnemyFragmentPiece(48, &work->pos, &work->ang);
        SE_CallAtPoint(0x401A, 0, 0, 127, &work->pos);
        if (!sa2GameState.TWO_PLAYER)
            SetPlayerRumble(0, 5, 15, 0);
    } else {
        if (enemy->flags & 0x80)
            SpawnTimedBurst(0, &work->pos);
        else
            SpawnTimedBurst(1, &work->pos);
        zeroSmall.x = 0.0f;
        zeroSmall.y = 0.0f;
        zeroSmall.z = 0.0f;
        CreateAnimatedEnemyParticle(&work->pos, &zeroSmall, 15.0f);
        CreateSparkStreaks(48, &work->pos, 0);
        CreateEnemyFragmentPiece(16, &work->pos, &work->ang);
        SE_CallAtPoint(0x4019, 0, 0, 90, &work->pos);
        if (work->smode == 3)
            SE_CallAtPoint(0x401B, 0, 0, 10, &work->pos);
        if (!sa2GameState.TWO_PLAYER)
            SetPlayerRumble(0, 3, 7, 0);
    }
}
// Draw the bomb with the effect light and animate the material for variant two.
void DrawEnemyBomb(task *tp)
{
    taskwk *twp = tp->twp;
    f32 sx = twp->scl.x;
    f32 sy = twp->scl.y;
    ApplyIndexedLight(8);
    njSetTexture(&enemy_bomb_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);

    if (twp->smode == 2) {
        EnemyBombMotionWork *motion = (EnemyBombMotionWork *)tp->mwp;
        sx *= motion->scale;
        sy *= motion->scale;
        AnimateChunkMaterial(&enemy_bomb_chunk_model_01, &enemy_bomb_resource_descriptor,
                             motion->frame4E);
        njScale(0, sx, sy, sx);
        njCnkCacheDrawModel(&enemy_bomb_chunk_model_01);
    } else {
        njScale(0, sx, sy, sx);
        njCnkCacheDrawModel(&enemy_bomb_chunk_model_02);
    }

    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}
// Draw the alternate model with the effect light and the task's scale.
void EnemyBombAlternateDisp(task *tp)
{
    taskwk *twp = tp->twp;
    f32 sx = twp->scl.x;
    f32 sy = twp->scl.y;

    ApplyIndexedLight(8);
    njSetTexture(&enemy_bomb_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njScale(0, sx, sy, sx);
    njCnkCacheDrawModel(&enemy_bomb_chunk_model_03);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}

void DrawEnemyBombShadow(task *tp)
{
    taskwk *twp = tp->twp;
    f32 sx = twp->scl.x;
    f32 sy = twp->scl.y;

    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njScale(0, sx, sy, sx);
    o_ring_3();
    njPopMatrixEx();
}
// Switch from the bomb collider to the blast colliders when this variant's hit conditions are met.
void EnemyBombCheckImpact(taskwk *work, EnemyBombMotionWork *motion)
{
    colliwk *collision = work->cwp;
    int triggered = 0;
    if (work->smode == 1 || work->smode == 3) {
        if (work->flag & 13)
            triggered = 1;
    } else {
        if (work->flag & 4)
            triggered = 1;
    }
    if (triggered == 1) {
        work->scl.x = 5.0f;
        work->scl.y = 0.0f;
        work->cwp->info[1].attr &= ~16;
        work->cwp->info[0].attr |= 16;
        EnemyBombCreateExplosionEffects(work, motion);
        if (work->smode == 3) {
            work->cwp->info[3].attr &= ~16;
            work->mode = 3;
        } else
            work->mode = 2;
        work->wtimer = 0;
    }
    if ((work->flag & 0x8000) && (work->flag & 8)) {
        if (collision->hit_cwp->id == 2 || collision->hit_cwp->id == 3) {
            work->scl.x = 5.0f;
            work->scl.y = 0.0f;
            work->cwp->info[1].attr &= ~16;
            work->cwp->info[0].attr |= 16;
            EnemyBombCreateExplosionEffects(work, motion);
            work->mode = 2;
            work->wtimer = 0;
        }
    }
}
/** Bounce thrown bombs until they settle or detonate immediately when the variant bursts on landing. */
void EnemyBombUpdateFlight(taskwk *work, EnemyBombMotionWork *motion)
{
    struct {
        taskwk *work;
        EnemyBombMotionWork *motion;
        u16 elapsed;
        s8 kind;
        s16 flags;
        CCL_INFO *shapes;
        u32 shape_attribute;
    } state;
    f32 vertical_speed;
    f32 horizontal_scale;
    f32 vertical_scale;
    f32 phase_before;
    f32 phase_after;
    state.work = work;
    state.motion = motion;
    state.elapsed = state.work->wtimer;
    if (state.elapsed > 20)
        EnemyBombCheckImpact(state.work, state.motion);
    UpdateEnemyBombTrajectory(state.work, state.motion);
    EnemyUpdateGroundContact(state.work, state.motion);
    EnemyUpdateHitScale(state.work, state.motion);
    state.flags = state.motion->flags;
    if (state.flags & 0x80) {
        state.kind = state.work->smode;
        if (state.kind == 1 || state.kind == 3) {
            horizontal_scale = 5.0f;
            state.work->scl.x = horizontal_scale;
            vertical_scale = 0.0f;
            state.work->scl.y = vertical_scale;
            state.shapes = state.work->cwp->info;
            state.shape_attribute = state.shapes[1].attr & ~0x10;
            state.shapes[1].attr = state.shape_attribute;
            state.shapes = state.work->cwp->info;
            state.shape_attribute = state.shapes[0].attr | 0x10;
            state.shapes[0].attr = state.shape_attribute;
            EnemyBombCreateExplosionEffects(state.work, state.motion);
            state.kind = state.work->smode;
            if (state.kind == 3) {
                state.shapes = state.work->cwp->info;
                state.shape_attribute = state.shapes[3].attr & ~0x10;
                state.shapes[3].attr = state.shape_attribute;
                state.work->mode = 3;
            } else
                state.work->mode = 2;
            state.work->wtimer = 0;
        } else {
            vertical_speed = state.motion->velocity.y;
            if (fabsf(vertical_speed) > 0.3f)
                state.motion->velocityScale = 0.4f;
        }
    }
    state.kind = state.work->smode;
    if ((state.kind == 0 || state.kind == 2) && !sa2GameState.timeStopMask) {
        phase_before = state.work->scl.z;
        phase_after = phase_before - 0.003f;
        state.work->scl.z = phase_after;
        rand();
        rand();
        rand();
    }
    vertical_speed = state.motion->velocity.y;
    if (fabsf(vertical_speed) <= 0.1f) {
        state.flags = state.motion->flags;
        if (state.flags & 0x80) {
            state.work->mode = 1;
            state.work->wtimer = 0;
            state.work->btimer = 15;
        }
    }
}
// Flash the fuse model during the first three ticks of each timer cycle.
void EnemyBombFuseDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&enemy_bomb_texture_list);
    SaveControl3D();
    SaveConstantAttr();
    if (work->wtimer <= 2) {
        OffControl3D(0x204);
        OnControl3D(0x810);
        SetConstantAttrBits(0, 0x300);
        {
            float alpha = 1.0f;
            float red = 2.0f;
            float blue = -2.0f;
            constant_material_set(alpha, red, blue, blue);
        }
    }
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->smode == 2) {
        EnemyBombMotionWork *motion = (EnemyBombMotionWork *)tp->mwp;
        AnimateChunkMaterial(&enemy_bomb_chunk_model_01, &enemy_bomb_resource_descriptor,
                             motion->frame4E);
        njScale(0, motion->scale, motion->scale, motion->scale);
        njCnkCacheDrawModel(&enemy_bomb_chunk_model_01);
    } else
        njCnkCacheDrawModel(&enemy_bomb_chunk_model_02);
    njPopMatrixEx();
    if (work->wtimer <= 2) {
        njEnableFog();
        gjSetFog();
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadControl3D();
    LoadConstantAttr();
}
// Draw the blast above the bomb position with fixed height and an expanding radius.
void EnemyBombWideBlastDisp(task *tp)
{
    taskwk *work;
    struct {
        taskwk *work;
        NJS_CNK_OBJECT *model;
    } input;
    NJS_VECTOR scale;
    NJS_POINT3 position;
    input.work = tp->twp;
    work = input.work;
    position = work->pos;
    position.y += 5.0f;
    scale.z = scale.x = work->scl.x;
    scale.y = 1e+01f;
    njPushMatrixEx();
    njTranslateEx(&position);
    gjScaleCurrentMatrix(&scale);
    input.model = fieldDebugObjects[2];
    njCnkDrawDirectObject(input.model);
    njPopMatrixEx();
}
// Shorten the fuse interval on each cycle and activate the blast when the countdown ends.
void UpdateEnemyBombFuse(taskwk *work, EnemyBombMotionWork *motion)
{
    EnemyBombCheckImpact(work, motion);
    if (!(njScalor(&motion->velocity) < 0.05f && (motion->flags & 0x80)) &&
        !(work->flag & 0x8000)) {
        UpdateEnemyBombTrajectory(work, motion);
        EnemyUpdateGroundContact(work, motion);
    }
    if (work->wtimer > work->btimer) {
        work->wtimer = 0;
        if (work->btimer && !sa2GameState.timeStopMask)
            --work->btimer;
    }
    if (!sa2GameState.timeStopMask)
        work->scl.z -= 0.003f;
    if (work->scl.z < 0.0f)
        work->scl.z = 0.0f;
    if (work->btimer < 1) {
        work->mode = 2;
        work->wtimer = 0;
        work->scl.x = 5.0f;
        work->scl.y = 0.0f;
        work->cwp->info[1].attr &= ~16;
        work->cwp->info[0].attr |= 16;
        EnemyBombCreateExplosionEffects(work, motion);
    }
}
// Expand the blast collider to the variant's size limit, then fade the blast.
void UpdateEnemyBombBlastRadius(taskwk *work, EnemyBombMotionWork *motion)
{
    CCL_INFO *shape = &work->cwp->info[1];
    if (!sa2GameState.timeStopMask) {
        if (work->smode == 2 && work->scl.x < 37.5f) {
            work->scl.x += 1.0f;
            shape->a += 1.0f;
        } else if (work->smode != 2 && work->scl.x < 25.0f) {
            work->scl.x += 1.0f;
            shape->a += 1.0f;
        } else {
            work->scl.y -= 0.05f;
            if (work->scl.y < -1.0f) {
                work->mode = 5;
                work->wtimer = 0;
            }
        }
        work->ang.y = (Angle)((u32)work->ang.y + 0x100);
    }
}
// Expand both blast colliders together before fading the wide blast.
void UpdateEnemyBombBlastColliders(taskwk *work, EnemyBombMotionWork *motion)
{
    if (!sa2GameState.timeStopMask) {
        if (work->scl.x < 25.0f) {
            CCL_INFO *shape = &work->cwp->info[1];
            work->scl.x += 1.0f;
            shape->a += 1.0f;
            shape[2].a += 1.0f;
        } else {
            work->scl.y -= 0.05f;
            if (work->scl.y < -1.0f) {
                work->mode = 5;
                work->wtimer = 0;
            }
        }
        work->ang.y = (Angle)((u32)work->ang.y + 0x100);
    }
}

void EnemyBombDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}

// Run the flight, fuse and blast states and report player hits to the parent task.
void EnemyBombExecutor(task *tp)
{
    taskwk *work = tp->twp;
    EnemyBombMotionWork *motion = (EnemyBombMotionWork *)tp->mwp;
    if (CheckRangeOut(tp))
        return;
    if (tp->ptp && tp->ptp->exec == DestroyTask) {
        FreeTask(tp);
        return;
    }
    switch (work->mode) {
    case 0:
        EnemyBombUpdateFlight(work, motion);
        if (work->mode == 1)
            tp->disp = EnemyBombFuseDisp;
        else if (work->mode == 2)
            tp->disp = 0;
        else if (work->mode == 3)
            tp->disp = EnemyBombWideBlastDisp;
        break;
    case 1:
        UpdateEnemyBombFuse(work, motion);
        if (work->mode == 2)
            tp->disp = 0;
        break;
    case 2:
        UpdateEnemyBombBlastRadius(work, motion);
        if (CCL_IsHitPlayer(tp)) {
            tp->work.l |= 0x200;
            if (tp->ptp)
                tp->ptp->twp->flag |= 0x200;
        }
        if (work->mode != 2) {
            FreeTask(tp);
            return;
        }
        break;
    case 3:
        UpdateEnemyBombBlastColliders(work, motion);
        if (CCL_IsHitPlayer(tp)) {
            tp->work.l |= 0x200;
            if (tp->ptp)
                tp->ptp->twp->flag |= 0x200;
        }
        if (work->mode != 3) {
            FreeTask(tp);
            return;
        }
        break;
    case 4:
        if (!(work->flag & 0x8000))
            work->mode = 0;
        if (work->smode == 2)
            motion->scale = ApproachFloat(motion->scale, 2.0f, 0.2f);
        work->scl.x = ApproachFloat(work->scl.x, 1.0f, 0.1f);
        work->scl.y = ApproachFloat(work->scl.y, 1.0f, 0.1f);
        return;
    }
    if (!sa2GameState.timeStopMask && work->smode == 2) {
        ++motion->frame4E;
        motion->scale = ApproachFloat(motion->scale, 2.0f, 0.2f);
        work->cwp->info[2].a = ApproachFloat(work->cwp->info[2].a, 9.0f, 0.45f);
        work->cwp->info[2].b = ApproachFloat(work->cwp->info[2].b, 1e+01f, 0.5f);
    }
    if (!(work->flag & 0x8000)) {
        CCL_Entry(tp);
        if (!sa2GameState.timeStopMask)
            ++work->wtimer;
    }
}
/** Prepare a thrown, dropped, held, or already-detonating bomb and install its variant's collision shapes. */
void InitEnemyBomb(task *task, s32 mode)
{
    NJS_VECTOR velocity;
    taskwk *work = task->twp;
    EnemyBombMotionWork *motion = 0;
    s32 player;
    if (work->smode == 2)
        CCL_Init(task, enemy_bomb_collision_shapes_02, 3, 3);
    else if (work->smode == 3)
        CCL_Init(task, enemy_bomb_collision_shapes_03, 4, 3);
    else if (work->smode != 4)
        CCL_Init(task, enemy_bomb_collision_shapes_01, 3, 3);
    if (task->twp->cwp) {
        task->twp->cwp->flag &= ~0x40;
        CCL_SetRange(task, 4e+01f);
    }
    if (work->smode != 4) {
        motion = (EnemyBombMotionWork *)EnemyAllocWork(task);
        // original bug - writes shadow dimensions through unchecked enemy work.
        if (work->smode == 2) {
            motion->shadowRadius = 14.0f;
            motion->shadowRatio = 1.0f;
        } else {
            motion->shadowRadius = 2.0f;
            motion->shadowRatio = 1.0f;
        }
    }
    if (mode == 0) {
        player = FindNearestPlayerIndex(&work->pos);
        if (player != -1)
            work->ang.y = 10430.38043493439 * atan2f(playertwp[player]->pos.x - work->pos.x,
                                                     playertwp[player]->pos.z - work->pos.z);
        if (player != -1)
            velocity.z = 0.013f * sqrtf(EnemyPlayerDistanceSquared(work, player));
        else
            velocity.z = 1.2f;
        velocity.y = 2.0f;
        velocity.x = 0.0f;
        if (velocity.z > 1.2f)
            velocity.z = 1.2f;
        njPushMatrix(&nj_unit_matrix);
        njRotateY(0, work->ang.y);
        /* Original does not recheck the motion allocation on this path. */
        njCalcVector(0, &velocity, &motion->velocity);
        njPopMatrixEx();
    } else if (motion) {
        motion->velocity.x = 0.0f;
        motion->velocity.y = 0.0f;
        motion->velocity.z = 0.0f;
        SE_CallAtPoint(0x4004, 0, 0, 0, &work->pos);
    }
    if (work->smode == 0) {
        ObjectMovableInitialize(work, (MOVE_WORK *)task->mwp, 10);
        work->flag &= ~0x8000;
    } else if (work->smode == 2) {
        ObjectMovableInitialize(work, (MOVE_WORK *)task->mwp, 12);
        work->flag &= ~0x8000;
    }
    work->wtimer = 0;
    task->work.l = 0;
    if (work->smode == 2)
        motion->scale = 0.5f;
    else if (work->smode != 4)
        motion->scale = 1.0f;
    work->ang.x = (65536.0f / 360.0f) * (360.0f * ((1.0f / 32768.0f) * (float)rand()));
    work->ang.z = (65536.0f / 360.0f) * (360.0f * ((1.0f / 32768.0f) * (float)rand()));
    if (work->smode != 4) {
        motion->turnStep = 0xE0;
        motion->targetAngle = work->ang.y;
        motion->frame1E0 = 0.0f;
        motion->collisionCenter.x = 0.0f;
        motion->collisionCenter.y = 0.0f;
        motion->collisionCenter.z = 0.0f;
        if (work->smode == 2) {
            motion->ceilingOffset = 12.0f;
            motion->collisionRadius = 1e+01f;
            motion->verticalOffset = -10.0f;
        } else {
            motion->ceilingOffset = 3.0f;
            motion->collisionRadius = 3.0f;
            motion->verticalOffset = -3.0f;
        }
        motion->opaqueFloatBeforeFloorBounce = 0.7f;
        motion->floorBounce = 0.5f;
        motion->floorResponseParameter = 0.5f;
        motion->opaqueFloatBeforeShadowRadius = 0.7f;
        motion->motionSetupScalar = 2.0f;
        work->scl.z = 1.0f;
        EnemySetHomePosition(work, motion);
    }
    if (mode == 2) {
        work->mode = 4;
        work->flag |= 0x8000;
        work->scl.x = 0.0f;
        work->scl.y = 0.0f;
    } else
        work->mode = 0;
    if (work->smode != 4) {
        task->dest = EnemyBombDestroy;
        if (work->smode == 0 || work->smode == 2)
            task->disp = DrawEnemyBomb;
        else
            task->disp = EnemyBombAlternateDisp;
    } else
        task->disp = DrawEnemyBombShadow;
    if (mode == 3) {
        work->scl.x = 5.0f;
        work->scl.y = 0.0f;
        work->cwp->info[1].attr &= ~0x10;
        work->cwp->info[0].attr |= 0x10;
        EnemyBombCreateExplosionEffects(work, motion);
        if (work->smode == 3) {
            work->cwp->info[3].attr &= ~0x10;
            work->mode = 3;
            task->disp = EnemyBombWideBlastDisp;
        } else {
            work->mode = 2;
            task->disp = 0;
        }
        work->wtimer = 0;
    }
}

void EnemyBombTextureTaskDestroy(task *tp)
{
    njReleaseTextureList(&enemy_bomb_texture_list);
    enemy_bomb_word_state.value = 0;
}

void EnemyBombTextureTaskExec(task *tp)
{
}
// Load the shared bomb textures once and ensure the timed burst textures are available.
void LoadEnemyBombTextures(void)
{
    if (!enemy_bomb_word_state.value) {
        LoadNamedTextureList(enemy_bomb_e_bomtex_name, &enemy_bomb_texture_list);
        enemy_bomb_word_state.value =
            CreateElementalTask(0, 0, EnemyBombTextureTaskExec, enemy_bomb_man_tex_name);
        // original bug - stores the destructor through an unchecked task allocation.
        enemy_bomb_word_state.value->dest = EnemyBombTextureTaskDestroy;
    }
    LoadTimedBurstTexture();
}
// Create the bomb as a child or standalone task, with a chance to spawn a fragment for type four.
task *EnemyBombCreate(task *parent, s32 type, s32 mode, const NJS_POINT3 *position)
{
    if (type == 4) {
        if ((1.0f / 32768.0f) * (float)rand() >= 0.95f) {
            if (mode != 2) {
                task *fragment = CreateElementalTask(10, 2, Tobitiri, enemy_bomb_tobitiri_name);
                if (fragment) {
                    taskwk *work = fragment->twp;
                    taskwk *player;
                    work->pos = *position;
                    work->pos.y -= 1e+01f;
                    ++sa2GameState.missionRingTarget;
                    ++stageSavedState->count;
                    /* Preserve the Original lookup before its pointer test. */
                    player = playertwp[FindNearestPlayerIndex(position)];
                    if (player)
                        work->ang.y = 10430.38043493439 * atan2f(player->pos.x - position->x,
                                                                 player->pos.z - position->z);
                }
                return fragment;
            }
        } else
            type = 0;
    }
    if (parent)
        parent = CreateChildTask(2, EnemyBombExecutor, parent);
    else
        parent = CreateElementalTask(2, 3, EnemyBombExecutor, enemy_bomb_enemy_bomb_executor_name);
    if (parent) {
        parent->twp->smode = (s8)type;
        parent->twp->pos = *position;
        InitEnemyBomb(parent, mode);
        LoadEnemyBombTextures();
    }
    return parent;
}









#include <MAIN/texture_list_load_api.h>

EnemyBombTextureTaskSlot enemy_bomb_word_state;

#include "assets/stg35D/enemy_bomb_models.inc"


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
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34) == 828) ? 1 : -1];
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20) == 492) ? 1 : -1];
extern char cannons_core_eggman_enemy_bomb_models_enemy2_name[7];
extern char cannons_core_eggman_enemy_bomb_models_enemy3_name[7];
extern char cannons_core_eggman_enemy_bomb_models_weapon03_name[9];
extern NJS_TEXNAME cannons_core_eggman_enemy_bomb_models_texture_names[3];
extern NJS_TEXLIST enemy_bomb_texture_list;
extern Sint16 cannons_core_eggman_enemy_bomb_chunk_model_01_polygon_commands[282];
extern CnkNormalStream34 cannons_core_eggman_enemy_bomb_models_vertex_commands_01;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_01;
extern Sint16 cannons_core_eggman_enemy_bomb_chunk_model_02_polygon_commands[166];
extern CnkNormalStream20 cannons_core_eggman_enemy_bomb_models_vertex_commands_02;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern Sint16 cannons_core_eggman_enemy_bomb_chunk_model_03_polygon_commands[166];
extern CnkNormalStream20 cannons_core_eggman_enemy_bomb_models_vertex_commands_03;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_03;

char cannons_core_eggman_enemy_bomb_models_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

char cannons_core_eggman_enemy_bomb_models_enemy3_name[7] __attribute__((aligned(4))) = "enemy3";

char cannons_core_eggman_enemy_bomb_models_weapon03_name[9] __attribute__((aligned(4))) = "weapon03";

NJS_TEXNAME cannons_core_eggman_enemy_bomb_models_texture_names[3] = {
#include "assets/stg35D/cannons_core_eggman_enemy_bomb_models_texture_names.inc"
    { cannons_core_eggman_enemy_bomb_models_texture_names_fields_0(cannons_core_eggman_enemy_bomb_models_enemy2_name) },
    { cannons_core_eggman_enemy_bomb_models_texture_names_fields_1(cannons_core_eggman_enemy_bomb_models_enemy3_name) },
    { cannons_core_eggman_enemy_bomb_models_texture_names_fields_2(cannons_core_eggman_enemy_bomb_models_weapon03_name) },
};

NJS_TEXLIST enemy_bomb_texture_list = {
#include "assets/stg35D/F007_data_4F498.inc"
    F007_data_4F498_fields_0(cannons_core_eggman_enemy_bomb_models_texture_names)
};

Sint16 cannons_core_eggman_enemy_bomb_chunk_model_01_polygon_commands[282] = {
ASSET_lbl_35_data_C6988
};

CnkNormalStream34 cannons_core_eggman_enemy_bomb_models_vertex_commands_01 = {
ASSET_cannons_core_eggman_enemy_bomb_models_vertex_commands_01
};

NJS_CNK_MODEL enemy_bomb_chunk_model_01 = {
#include "assets/stg35D/enemy_bomb_chunk_model_01.inc"
    enemy_bomb_chunk_model_01_fields_0((Sint32*)&cannons_core_eggman_enemy_bomb_models_vertex_commands_01, cannons_core_eggman_enemy_bomb_chunk_model_01_polygon_commands)
};

Sint16 cannons_core_eggman_enemy_bomb_chunk_model_02_polygon_commands[166] = {
ASSET_lbl_35_data_C6F10
};

CnkNormalStream20 cannons_core_eggman_enemy_bomb_models_vertex_commands_02 = {
ASSET_cannons_core_eggman_enemy_bomb_models_vertex_commands_02
};

NJS_CNK_MODEL enemy_bomb_chunk_model_02 = {
#include "assets/stg35D/F007_data_4FD60.inc"
    F007_data_4FD60_fields_0((Sint32*)&cannons_core_eggman_enemy_bomb_models_vertex_commands_02, cannons_core_eggman_enemy_bomb_chunk_model_02_polygon_commands)
};

Sint16 cannons_core_eggman_enemy_bomb_chunk_model_03_polygon_commands[166] = {
ASSET_lbl_35_data_C7260
};

CnkNormalStream20 cannons_core_eggman_enemy_bomb_models_vertex_commands_03 = {
ASSET_cannons_core_eggman_enemy_bomb_models_vertex_commands_03
};

NJS_CNK_MODEL enemy_bomb_chunk_model_03 = {
#include "assets/stg35D/enemy_bomb_chunk_model_03.inc"
    enemy_bomb_chunk_model_03_fields_0((Sint32*)&cannons_core_eggman_enemy_bomb_models_vertex_commands_03, cannons_core_eggman_enemy_bomb_chunk_model_03_polygon_commands)
};

#include "assets/stg35D/streak_bomb_settings.inc"

#include <include/MAIN/chunk_texture_animation.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[18];
} BombUvStrip;

typedef struct {
    s16 stripCount;
    s16 frameCount;
    BombUvStrip strip;
} BombUvProgram;

size_assert(BombUvStrip, 0x4C);
size_assert(BombUvProgram, 0x50);
static_assert(offsetof(BombUvStrip, keys) == sizeof(ChunkUVStrip));
static_assert(offsetof(BombUvProgram, strip) == sizeof(ChunkAnimationKeys));

BombUvProgram cannons_core_eggman_streak_bomb_settings_bomb_uv_program = {
ASSET_cannons_core_eggman_streak_bomb_settings_bomb_uv_program
};

ChunkMaterialAnimationGC enemy_bomb_resource_descriptor = {
#include "assets/stg35D/enemy_bomb_resource_descriptor.inc"
    enemy_bomb_resource_descriptor_fields_0(NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_streak_bomb_settings_bomb_uv_program, NULL, NULL, NULL)
};

CCL_INFO enemy_bomb_collision_shapes_01[3] = {
ASSET_enemy_bomb_collision_shapes_01
};

CCL_INFO enemy_bomb_collision_shapes_02[3] = {
ASSET_enemy_bomb_collision_shapes_02
};

CCL_INFO enemy_bomb_collision_shapes_03[4] = {
ASSET_enemy_bomb_collision_shapes_03
};

char enemy_bomb_e_bomtex_name[9] __attribute__((aligned(4))) = "E_BOMTEX";
char enemy_bomb_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
char enemy_bomb_tobitiri_name[9] __attribute__((aligned(4))) = "Tobitiri";
char enemy_bomb_enemy_bomb_executor_name[18] __attribute__((aligned(4))) = "EnemyBombExecutor";

char cannons_core_eggman_streak_bomb_settings_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";
