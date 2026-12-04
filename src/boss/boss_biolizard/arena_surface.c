#include <include/boss/boss_biolizard/control.h>
#include <samt/sonic/task/motionwk.h>

extern f32 fabsf(f32);
extern f32 sqrtf(f32);

typedef struct BiolizardSurfaceParams {
    f32 riseSpeed;
    f32 maximumHeight;
    f32 playerLift;
    f32 depthScale;
    f32 parameter10;
    f32 minimumImpulse;
    f32 gravity;
    f32 parameter1C;
    f32 maximumSpeed;
    f32 maximumImpulse;
    f32 deepImpulse;
    f32 damping;
    f32 releaseAcceleration;
    f32 releaseLift;
    s32 playerCooldown;
    s32 objectCooldown;
} BiolizardSurfaceParams;

static_assert(offsetof(taskwk, surfaceBoss) == 0x08);
size_assert(BiolizardSurfaceParams, 0x40);
static_assert(offsetof(BiolizardSurfaceParams, objectCooldown) == 0x3C);
extern BiolizardSurfaceParams boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params;
extern task *BossLast1ArenaSurfaceTaskPointer;
void SetPlayerRumble(s32, s32, s32, s32);
void SetPlayerUpdraft(s32, f32, f32, f32);

s32 BL1IsSurfaceLiftActive(task *tp)
{
    taskwk *surface = tp->twp;
    u8 mode = surface->surfaceBoss->mode;

    if (mode != 9 && mode != 11)
        return FALSE;
    return TRUE;
}

void BL1ApplySurfaceBuoyancy(NJS_POINT3 *position, f32 *velocity, u16 *timer)
{
    f32 speed = *velocity;
    u16 cooldown = *timer;
    taskwk *surface;
    f32 depth;
    f32 impulse;
    f32 damping;

    if (BossLast1ArenaSurfaceTaskPointer == NULL)
        return;
    surface = BossLast1ArenaSurfaceTaskPointer->twp;
    if (surface->mode == 0 && position->y < surface->pos.y)
        position->y = surface->pos.y + (1.0f / 32768.0f) * rand();

    if (surface->mode >= 3) {
        speed +=
            boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.releaseAcceleration;
        position->y += speed;
    } else {
        if (fabsf(speed) > 0.05f) {
            damping = boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.damping;
            speed *= (1.0f - damping) + damping * ((1.0f / 32768.0f) * rand());
        }
        if (cooldown != 0) {
            --cooldown;
        } else if (position->y < surface->pos.y) {
            depth = (surface->pos.y - 4.0f) - position->y;
            if (depth > 0.0f)
                impulse =
                    boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.deepImpulse;
            else
                impulse =
                    boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.depthScale *
                    (4.0f + depth);
            if (impulse >
                boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.maximumImpulse)
                impulse = boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params
                              .maximumImpulse;
            if (impulse <
                boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.minimumImpulse)
                impulse = boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params
                              .minimumImpulse;
            cooldown =
                boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.objectCooldown;
            speed += impulse;
        }
        if (speed > boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.maximumSpeed)
            speed = boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.maximumSpeed;
        speed -= boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.gravity;
        position->y += speed;
    }
    *velocity = speed;
    *timer = cooldown;
}

void BL1LiftPlayerFromSurface(task *tp)
{
    taskwk *work = tp->twp;
    if (playertwp[0]->flag & 0x2000)
        return;
    if (sqrtf(playertwp[0]->pos.x * playertwp[0]->pos.x +
              playertwp[0]->pos.z * playertwp[0]->pos.z) < 40.0f)
        return;
    if ((s8)playertwp[0]->mode == 0x39 && (s16)playerpwp[0]->m.action == 0xCA)
        return;

    if (playertwp[0]->pos.y < work->pos.y && playermwp[0]->spd.y <= 1.0f) {
        SetPlayerRumble(0, 1, 5, 0);
        work->wtimer =
            boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.playerCooldown;
    }
    if (work->wtimer != 0) {
        SetPlayerUpdraft(
            0, 0.0f, boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.playerLift,
            0.0f);
        --work->wtimer;
    }
}

void BL1RaiseSurface(task *tp)
{
    taskwk *work = tp->twp;
    if (work->pos.y <
        boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.maximumHeight) {
        work->pos.y += boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.riseSpeed;
        if (work->pos.y >=
            boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.maximumHeight) {
            work->pos.y =
                boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.maximumHeight;
            work->mode = 1;
            work->smode = 0;
        }
    }
    if (!BL1IsSurfaceLiftActive(tp)) {
        work->mode = 2;
        work->smode = 0;
    }
    if (playertwp[0]->flag & 0x2000)
        return;
    if (sqrtf(playertwp[0]->pos.x * playertwp[0]->pos.x +
              playertwp[0]->pos.z * playertwp[0]->pos.z) < 40.0f)
        return;
    if ((s8)playertwp[0]->mode == 0x39 && (s16)playerpwp[0]->m.action == 0xCA)
        return;

    if (playermwp[0]->spd.y <= 0.0f)
        SetPlayerUpdraft(
            0, 0.0f,
            2.0f * boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.riseSpeed,
            0.0f);
}

void BL1HoldSurface(task *tp)
{
    taskwk *work = tp->twp;
    if (!BL1IsSurfaceLiftActive(tp)) {
        work->mode = 2;
        work->smode = 0;
    }
    BL1LiftPlayerFromSurface(tp);
}

void BL1ReleasePlayerLift(task *tp)
{
    taskwk *work = tp->twp;
    if (work->wtimer != 0) {
        --work->wtimer;
    } else {
        work->mode = 4;
        work->smode = 0;
    }
    if (playertwp[0]->flag & 0x2000)
        return;
    if (sqrtf(playertwp[0]->pos.x * playertwp[0]->pos.x +
              playertwp[0]->pos.z * playertwp[0]->pos.z) < 40.0f)
        return;
    if ((s8)playertwp[0]->mode == 0x39 && (s16)playerpwp[0]->m.action == 0xCA)
        return;

    if (work->wtimer > 10)
        SetPlayerUpdraft(
            0, 0.0f, boss_last1_arena_surface_and_title_glyphs_biolizard_surface_params.releaseLift,
            0.0f);
}

void FreeBL1ArenaSurface(task *tp)
{
    FreeTask( tp );
}


void BL1SurfaceExec(task *tp)
{
    taskwk *work = tp->twp;

    if ((s8)sa2GameState.timeStopMask == 0) {
        switch ((s8)work->mode) {
        case 0:
            BL1RaiseSurface(tp);
            break;
        case 1:
            BL1HoldSurface(tp);
            break;
        case 2:
            FreeBL1ArenaSurface(tp);
            break;
        case 3:
            BL1ReleasePlayerLift(tp);
            break;
        case 4:
            break;
        }
    }
}

void DestroyBL1ArenaSurfaceChild(task *tp)
{
    BossLast1ArenaSurfaceTaskPointer = NULL;
}

task *CreateBL1Surface(task *parent)
{
    task *child;
    taskwk *work;

    if (parent == NULL)
        return NULL;
    child = CreateChildTask(2, BL1SurfaceExec, parent);
    if (child == NULL)
        return NULL;

    work = child->twp;
    work->pos.y = 0.0f;
    work->surfaceBoss = parent->twp;
    child->dest = DestroyBL1ArenaSurfaceChild;
    BossLast1ArenaSurfaceTaskPointer = child;
    return child;
}

void BL1StartSurfaceRelease(void)
{
    if (BossLast1ArenaSurfaceTaskPointer != NULL) {
        taskwk *work = BossLast1ArenaSurfaceTaskPointer->twp;
        work->wtimer = 20;
        work->mode = 3;
        SetPlayerRumble(0, 2, 10, 1);
    }
}

void BL1EndSurfaceLift(void)
{
    if (BossLast1ArenaSurfaceTaskPointer != NULL)
        BossLast1ArenaSurfaceTaskPointer->twp->mode = 2;
}

task *BossLast1ArenaSurfaceTaskPointer;
