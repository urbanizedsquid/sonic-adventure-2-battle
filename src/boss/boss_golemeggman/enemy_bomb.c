


#include "assets/Boss_GolemED/enemy_bomb_chun.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#define __cdecl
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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34)==828)?1:-1];
extern char StreakGCTaskName[13];
extern char egg_golem_eggman_enemy2_label_1[7];
extern char egg_golem_eggman_enemy3_label_1[7];
extern char Weapon03TextureName[9];
extern NJS_TEXNAME egg_golem_eggman_enemy_bomb_chunk_models_texture_names[3];
extern NJS_TEXLIST enemy_bomb_texture_list;
extern Sint16 egg_golem_eggman_enemy_bomb_chunk_models_signed_halfwords_1[282];
extern CnkNormalStream34 egg_golem_eggman_enemy_bomb_chunk_models_vertex_list;

char StreakGCTaskName[13] __attribute__((aligned(4))) = "SparkExecute";

char egg_golem_eggman_enemy2_label_1[7] __attribute__((aligned(4))) = "enemy2";

char egg_golem_eggman_enemy3_label_1[7] __attribute__((aligned(4))) = "enemy3";

char Weapon03TextureName[9] __attribute__((aligned(4))) = "weapon03";

NJS_TEXNAME egg_golem_eggman_enemy_bomb_chunk_models_texture_names[3] = {
#include "assets/Boss_GolemED/egg_golem_eggman_enemy_bomb_chunk_models_texture_names.inc"
    { egg_golem_eggman_enemy_bomb_chunk_models_texture_names_fields_0(egg_golem_eggman_enemy2_label_1) },
    { egg_golem_eggman_enemy_bomb_chunk_models_texture_names_fields_1(egg_golem_eggman_enemy3_label_1) },
    { egg_golem_eggman_enemy_bomb_chunk_models_texture_names_fields_2(Weapon03TextureName) },
};

NJS_TEXLIST enemy_bomb_texture_list = {
#include "assets/Boss_GolemED/F007_data_4F498.inc"
    F007_data_4F498_fields_0(egg_golem_eggman_enemy_bomb_chunk_models_texture_names)
};

Sint16 egg_golem_eggman_enemy_bomb_chunk_models_signed_halfwords_1[282] = {
ASSET_egg_golem_eggman_enemy_bomb_chunk_models_signed_halfwords_1
};

CnkNormalStream34 egg_golem_eggman_enemy_bomb_chunk_models_vertex_list = {
ASSET_egg_golem_eggman_enemy_bomb_chunk_models_vertex_list
};

#undef GX_PRIMITIVE
#undef GX_INDEX3


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;

typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20)==492)?1:-1];
extern Sint16 egg_golem_eggman_enemy_bomb_chunk_models_signed_halfwords_1[282];
extern CnkNormalStream34 egg_golem_eggman_enemy_bomb_chunk_models_vertex_list;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_01;
extern Sint16 egg_golem_eggman_enemy_bomb_chunk_models_signed_halfwords_2[166];
extern CnkNormalStream20 egg_golem_eggman_enemy_bomb_chunk_models_vertex_commands_1;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern Sint16 egg_golem_eggman_enemy_bomb_chunk_models_signed_halfwords_3[166];
extern CnkNormalStream20 egg_golem_eggman_enemy_bomb_chunk_models_vertex_commands_2;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_03;

NJS_CNK_MODEL enemy_bomb_chunk_model_01 = {
#include "assets/Boss_GolemED/enemy_bomb_chunk_model_01.inc"
    enemy_bomb_chunk_model_01_fields_0((Sint32*)&egg_golem_eggman_enemy_bomb_chunk_models_vertex_list, egg_golem_eggman_enemy_bomb_chunk_models_signed_halfwords_1)
};

Sint16 egg_golem_eggman_enemy_bomb_chunk_models_signed_halfwords_2[166] = {
ASSET_egg_golem_eggman_enemy_bomb_chunk_models_signed_halfwords_2
};

CnkNormalStream20 egg_golem_eggman_enemy_bomb_chunk_models_vertex_commands_1 = {
ASSET_egg_golem_eggman_enemy_bomb_chunk_models_vertex_commands_1
};

NJS_CNK_MODEL enemy_bomb_chunk_model_02 = {
#include "assets/Boss_GolemED/F007_data_4FD60.inc"
    F007_data_4FD60_fields_0((Sint32*)&egg_golem_eggman_enemy_bomb_chunk_models_vertex_commands_1, egg_golem_eggman_enemy_bomb_chunk_models_signed_halfwords_2)
};

Sint16 egg_golem_eggman_enemy_bomb_chunk_models_signed_halfwords_3[166] = {
ASSET_egg_golem_eggman_enemy_bomb_chunk_models_signed_halfwords_3
};

CnkNormalStream20 egg_golem_eggman_enemy_bomb_chunk_models_vertex_commands_2 = {
ASSET_egg_golem_eggman_enemy_bomb_chunk_models_vertex_commands_2
};

NJS_CNK_MODEL enemy_bomb_chunk_model_03 = {
#include "assets/Boss_GolemED/enemy_bomb_chunk_model_03.inc"
    enemy_bomb_chunk_model_03_fields_0((Sint32*)&egg_golem_eggman_enemy_bomb_chunk_models_vertex_commands_2, egg_golem_eggman_enemy_bomb_chunk_models_signed_halfwords_3)
};

#include "assets/Boss_GolemED/enemy_bomb.inc"


#include "src/boss/boss_golemeggman/assets/uv_strip_animation_bindings.inc"




/** Shared enemy bomb variants use a ground fuse or burst on impact, with narrow and wide damage shapes. */
#include "common/enemy_projectile_and_attachment.h"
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









#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"


UVCHANGEINFO enemy_bomb_resource_descriptor = {
    2, 0xFFEC0000u, 1, NULL, &egg_golem_eggman_uv_strip_animation_signed_halfwords.stripnum, NULL, NULL, NULL, 0, 0,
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

char enemy_bomb_e_bomtex_name[] __attribute__((aligned(4))) = "E_BOMTEX";
char enemy_bomb_man_tex_name[] __attribute__((aligned(4))) = "ManTex";

#include <common/enemy_projectile_and_attachment.h>

EnemyBombTextureTaskSlot enemy_bomb_word_state;
