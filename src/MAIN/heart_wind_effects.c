#include "assets/main/heart_wind_effects.inc"

#include <MAIN/heart_wind_effects_local.h>

const char heart_wind_effects_effectkissheartexecutor_text[] = {
ASSET_heart_wind_effects_effectkissheartexecutor_text
};
const char heart_wind_effects_effectgeneratorstormingheartexecutor_text[] = "EffectGeneratorStormingHeartExecutor";
const char heart_wind_effects_effectstormingheartexecutor_text[] = {
ASSET_heart_wind_effects_effectstormingheartexecutor_text
};
const char heart_wind_effects_effectwindcutterexecutor_text[] = {
ASSET_heart_wind_effects_effectwindcutterexecutor_text
};

static inline s16 AdvanceEffectTimer(s16 *timer)
{
    s16 previous = *timer;
    *timer = previous + 1;
    return previous;
}

static inline task *CreateHeartEffect(s32 level, task_exec exec, task_exec display, const char *name, s32 size)
{
    anywk *work;
    task *tp = CreateElementalTask(0, level, exec, name);
    if (tp == NULL) {
        return tp;
    }
    work = MAlloc(size);
    if (work == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = work;
    tp->disp_dely = display;
    return tp;
}

void CreateKissHeartEffect(s32 player)
{
    task *tp;

    if ((tp = CreateHeartEffect( LEV_0, EffectKissHeartExecutor, EffectKissHeartExecutor_DisplayDelayed,
             heart_wind_effects_effectkissheartexecutor_text, sizeof(RisingEffectWork))) != NULL) {
        NJS_VECTOR direction;
        RisingEffectWork *work = (RisingEffectWork *)tp->awp;

        work->player = (s8)player;
        work->position = playerpwp[player]->user1_pos;
        direction = playerpwp[player]->user1_vec;
        work->position.x += 0.2f * direction.x;
        work->position.y += 0.2f * direction.y;
        work->position.z += 0.2f * direction.z;
        work->velocity = playerpwp[player]->user1_vec;
        work->velocity.x *= 0.1f;
        work->velocity.y *= 0.1f;
        work->velocity.z *= 0.1f;
        work->velocity.y += 0.05f;
        work->timer = -8;
        work->opacity = 1.3f;
    }
}

void EffectKissHeartExecutor(task *tp)
{
    RisingEffectWork *work = (RisingEffectWork *)tp->awp;

    if (work->timer++ >= 20) {
        tp->exec = EffectKissHeartExec;
    } else if (work->timer >= 0) {
        work->velocity.y = ApproachFloat(work->velocity.y, -0.2f, 0.002f);
        njAddVector(&work->position, &work->velocity);
        work->rotationY += 0x1000;
    }
}

void EffectKissHeartExec(task *tp)
{
    RisingEffectWork *work = (RisingEffectWork *)tp->awp;

    if (work->opacity <= -1.0f) {
        FreeTask(tp);
    } else {
        if (work->timer++ >= 0) {
            work->opacity = ApproachFloat(work->opacity, -1.0f, 0.16f);
        }
        work->rotationY += 0x1000;
        work->velocity.y = ApproachFloat(work->velocity.y, -0.2f, 0.002f);
        njAddVector(&work->position, &work->velocity);
    }
}

void EffectKissHeartExecutor_DisplayDelayed(task *tp)
{
    RisingEffectWork *work;

    work = (RisingEffectWork *)tp->awp;
    if ((s16)work->timer >= 0) {
        njDisableFog();
        gjSetFog();
        constant_material_set(work->opacity, 0.0f, 0.0f, 0.0f);
        njSetTexture(((sonicwk *)playertp[(s8)work->player]->awp)->tlist);
        njPushMatrixEx();
        njTranslateEx(&work->position);
        njRotateY(NULL, work->rotationY);
        njScale(NULL, 0.25f, 0.25f, 0.25f);
        njCnkDrawCachedObject(playerObjectCatalog[505].obj);
        njPopMatrixEx();
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        njEnableFog();
        gjSetFog();
    }
}

typedef struct HeartPlayers {
    s16 player;
    s16 positionPlayer;
} HeartPlayers;

size_assert(HeartPlayers, 4);

static inline void InitializeStormHeart(StormHeartEmitterWork *work,
                                       const HeartPlayers *players, f32 rate)
{
    work->player = players->player;
    work->positionPlayer = players->positionPlayer;
    work->rate = rate;
    work->total = 0.0f;
    work->rotationY = (Angle)(65536.0f * njRandom());
}

void CreateStormingHeartGenerator(s8 player, s8 positionPlayer, f32 rate)
{
    HeartPlayers players;
    task *tp;
    StormHeartEmitterWork *work;

    tp = CreateElementalTask(8U, LEV_2, EffectGeneratorStormingHeartExecutor, heart_wind_effects_effectgeneratorstormingheartexecutor_text);
    if (tp != NULL) {
        players.player = player;
        players.positionPlayer = positionPlayer;
        work = (StormHeartEmitterWork *)tp->awp;
        InitializeStormHeart(work, &players, rate);
    }
}

static inline void GetHeartPosition(s32 player, NJS_POINT3 *output)
{
    playerwk *work = playerpwp[player];

    switch (work->basechar) {
    case PLNO_TAILS_WALKER:
    case PLNO_EGG_WALKER:
        *output = work->user0_pos;
        return;
    case PLNO_SONIC:
    case PLNO_SHADOW:
    case PLNO_KNUCKLES:
    case PLNO_ROUGE:
    default:
        break;
    }
    *output = work->root_pos;
}

static inline s32 AdvanceHeartEmission(f32 *total, f32 rate)
{
    f32 previous = *total;
    f32 previousWhole;

    *total = previous + rate;
    previousWhole = floorf(previous);
    return (s32)(floorf(*total) - previousWhole);
}

void EffectGeneratorStormingHeartExecutor(task *tp)
{
    StormHeartEmitterWork *emitter = (StormHeartEmitterWork *)tp->awp;
    task *child;
    s32 count;

    if (emitter->timer++ >= 120) {
        FreeTask(tp);
        return;
    }
    count = AdvanceHeartEmission(&emitter->total, emitter->rate);
    while (count > 0) {
        child = CreateHeartEffect(LEV_3, StartStormingHeartExec, StormingHeartDispDelayed,
                                  heart_wind_effects_effectstormingheartexecutor_text, sizeof(FloatingEffectWork));
        if (child != NULL) {
            FloatingEffectWork *work = (FloatingEffectWork *)child->awp;

            work->player = emitter->player;
            work->positionPlayer = emitter->positionPlayer;
            GetHeartPosition(work->positionPlayer, &work->position);
            emitter->rotationY = (Angle)((f32)emitter->rotationY +
                (4096.0f * njRandom() + 8192.0f));
            work->rotationY = emitter->rotationY;
            work->timer = (s16)(-10.0f * njRandom());
            work->scale = 0.08f * njRandom() + 0.15f;
            work->opacity = 0.9f;
        }
        --count;
    }
}

void StartStormingHeartExec(task *tp)
{
    FloatingEffectWork *work = (FloatingEffectWork *)tp->awp;

    if (work->timer++ >= 20) {
        tp->exec = StormingHeartExec;
    } else if (work->timer >= 0) {
        work->scale = ApproachFloat(work->scale, 0.05f, 0.01f);
        work->rotationY += 0x1000;
        work->height = ApproachFloat(work->height, 600.0f, 0.8f);
    }
}

void StormingHeartExec(task *tp)
{
    s16 timer;
    FloatingEffectWork *work;

    work = (FloatingEffectWork *)tp->awp;
    if (work->opacity <= -1.0f) {
        FreeTask(tp);
        return;
    }
    timer = AdvanceEffectTimer(&work->timer);
    if (timer >= 0) {
        work->opacity = ApproachFloat(work->opacity, -1.0f, 0.05f);
    }
    work->scale = ApproachFloat(work->scale, 4.0f, 0.008f);
    work->rotationY = (s32)(work->rotationY + 0x1000);
    work->height = ApproachFloat(work->height, 600.0f, 0.8f);
}

void StormingHeartDispDelayed(task *tp)
{
    f32 scale;
    FloatingEffectWork *work;

    work = (FloatingEffectWork *)tp->awp;
    if ((s16)work->timer >= 0) {
        njDisableFog();
        gjSetFog();
        constant_material_set(work->opacity, 0.0f, 0.0f, 0.0f);
        njSetTexture(((sonicwk *)playertp[(s8)work->player]->awp)->tlist);
        njPushMatrixEx();
        njTranslate(NULL, work->position.x, work->position.y + work->height, work->position.z);
        njRotateXYZ(NULL, 0, work->rotationY, 0);
        scale = work->scale;
        njScale(NULL, scale, scale, scale);
        njCnkDrawCachedObject(playerObjectCatalog[504].obj);
        njPopMatrixEx();
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        njEnableFog();
        gjSetFog();
    }
}

void CreateWindCutterEffects(s32 player, s32 positionPlayer, s32 count)
{
    s32 step;
    RotatingEffectWork *work;
    Angle angle;
    s32 i;

    angle = (Angle)(65536.0f * njRandom());
    step = 0x10000 / count;
    while (count-- > 0) {
        task *tp = CreateWindCutterTask();

        if (tp != NULL) {
            work = (RotatingEffectWork *)tp->awp;
            work->player = (s8)player;
            work->positionPlayer = (s8)positionPlayer;
            GetWindCutterPosition(positionPlayer, &work->position);
            work->rotationY = angle;
            work->timer = (s16)(-15.0f * njRandom());
            work->scale = 0.2f * njRandom() + 0.8f;
            work->opacity = 1.3f;
        }
        angle += step;
    }

    for (i = 0; i < 4; ++i) {
        task *tp = CreateWindCutterTask();

        if (tp != NULL) {
            work = (RotatingEffectWork *)tp->awp;
            tp->exec = FadeWindCutterExec;
            work->player = (s8)player;
            work->positionPlayer = (s8)positionPlayer;
            GetWindCutterPosition(positionPlayer, &work->position);
            work->rotationY = angle;
            work->scale = 1.0f;
            work->opacity = -0.95f;
            work->timer = 0;
        }
        angle += 0x4000;
    }
}

task *CreateWindCutterTask(void)
{
    task *tp = CreateElementalTask(0, 3, EffectWindCutterExecutor, heart_wind_effects_effectwindcutterexecutor_text);
    RotatingEffectWork *work;

    if (tp == NULL) {
        return tp;
    }
    work = MAlloc(sizeof(RotatingEffectWork));
    if (work == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)work;
    tp->disp_dely = EffectWindCutterExecutor_DisplayDelayed;
    return tp;
}

void FadeWindCutterExec(task *tp)
{
    RotatingEffectWork *work = (RotatingEffectWork *)tp->awp;

    if (work->timer++ >= 120) {
        FreeTask(tp);
    } else {
        if (work->timer >= 80) {
            work->opacity = ApproachFloat(work->opacity, -1.0f, 0.025f);
        } else if (work->timer < 40) {
            work->opacity = ApproachFloat(work->opacity, 0.0f, 0.025f);
        }
        work->rotationY += 0x1000;
    }
}

void EffectWindCutterExecutor(task *tp)
{
    RotatingEffectWork *work = (RotatingEffectWork *)tp->awp;

    if (work->timer++ >= 20) {
        tp->exec = EffectWindCutterExec;
    } else if (work->timer >= 0) {
        work->scale = ApproachFloat(work->scale, 0.1f, 0.02f);
        work->rotationY += 0x1000;
    }
}

void EffectWindCutterExec(task *tp)
{
    RotatingEffectWork *work = (RotatingEffectWork *)tp->awp;
    s16 timer;

    if (work->opacity <= -1.0f) {
        FreeTask(tp);
        return;
    }
    timer = AdvanceEffectTimer(&work->timer);
    if (timer >= 0) {
        work->opacity = ApproachFloat(work->opacity, -1.0f, 0.16f);
    }
    work->scale = ApproachFloat(work->scale, 0.05f, 0.02f);
    work->rotationY += 0x1000;
}

void EffectWindCutterExecutor_DisplayDelayed(task *tp)
{
    RotatingEffectWork *work = (RotatingEffectWork *)tp->awp;
    if (work->timer >= 0) {
        njDisableFog();
        gjSetFog();
        constant_material_set(work->opacity, 0.0f, 0.0f, 0.0f);
        njSetTexture(((sonicwk *)playertp[work->player]->awp)->tlist);
        njPushMatrixEx();
        njTranslateEx(&work->position);
        njRotateXYZ(NULL, 0, work->rotationY, 0);
        njScale(NULL, work->scale, work->scale, work->scale);
        njCnkDrawCachedObject(playerObjectCatalog[28].obj);
        njPopMatrixEx();
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        njEnableFog();
        gjSetFog();
    }
}

void GetWindCutterPosition(s32 player, NJS_POINT3 *output)
{
    GetHeartPosition(player, output);
}
