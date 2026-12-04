#include "assets/main/player_star_effects.inc"
/** Player star effects distinguish the continuous orbit during confusion from the brief impact burst. */
#include <MAIN/player_aux_effects_local.h>
#include <samt/ninja/njchunk.h>

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} AuxEffectVertex;

typedef struct {
    Uint32 header;
    Uint32 range;
    AuxEffectVertex vertices[11];
    Uint32 end;
} AuxEffectNormalStream;
size_assert(AuxEffectNormalStream, 276);

/** Spawns confusion stars at different angles around the player. */
void CreatePlayerOrbitStars(s32 index)
{
    s32 count;
    const f32 normalizeRandom = 1.0f / 32768.0f;
    const f32 azimuthSteps = 32.0f;
    const f32 rollRange = 12288.0f;
    const f32 colorSampleRange = 64.0f;

    for (count = 0; count < 3; ++count) {
        task *tp = CreateElementalTask(2, LEV_3, PlayerOrbitStarsExec, player_star_effects_confustar_text);
        taskwk *work;
        f32 sample;

        if (tp == NULL) {
            return;
        }
        sample = normalizeRandom * (f32)rand();
        work = tp->twp;
        work->ang.y = (u32)(azimuthSteps * sample) << 0xB;
        work->ang.z = (u32)(rollRange * sample) & 0x3FFF;
        work->btimer = (s32)(colorSampleRange * sample) & 1;
        work->smode = (s8)index;
        tp->dest = PlayerBurstStarDest;
    }
}
/** Orbits the star around the player while confusion is active. */
void PlayerOrbitStarsExec(task *tp)
{

    ParticlePlayerContext orbit;
    NJS_VECTOR orbitOffset;
    orbit.work = tp->twp;
    orbit.player = playerpwp[(s8)(u8)orbit.work->smode];
    if ((orbit.player == NULL) || ((s16)orbit.player->confusetimer <= 0)) {
        FreeTask(tp);
        return;
    }
    orbitOffset.x = 3.0f;
    orbitOffset.y = 3.0f;
    orbitOffset.z = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&orbit.player->user0_pos);
    njRotateY(NULL, orbit.work->ang.y);
    njCalcPoint(NULL, &orbitOffset, &orbit.work->pos);
    njPopMatrixEx();
    orbit.work->ang.y += 0x800;
    if (((void (*)(task *))tp->disp) == NULL) {
        tp->disp = PlayerBurstStarDisp;
    }
}

void PlayerBurstStarDisp(task *tp)
{
    taskwk *work;
    work = tp->twp;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y);
    njRotateZ(NULL, work->ang.z);
    if (work->btimer & 1) {
        njCnkDrawCachedObject(&playerBurstStarOddObject);
    }
    else {
        njCnkDrawCachedObject(&playerBurstStarEvenObject);
    }
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}
/** Moves and spins an impact star until its short burst lifetime ends. */
void PlayerBurstStarExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (work->wtimer++ >= 10) {
            FreeTask(tp);
        }
        else {
            work->pos.x += work->scl.x;
            work->pos.y += work->scl.y;
            work->pos.z += work->scl.z;
            work->ang.z += 0x1000;
        }
    }
}

void PlayerBurstStarDest(task *tp)
{
}
/** Emits impact stars from the owner's collision center with spread-out headings. */
void CreatePlayerBurstStars(s32 player)
{
    CCL_INFO *collision;
    f32 sample;
    s32 count;
    task *star;
    taskwk *work;
    taskwk *owner = playertwp[player];

    if (owner != NULL) {
        NJS_VECTOR contactCenter;
        NJS_VECTOR initialSpeed;

        collision = owner->cwp->info;
        contactCenter = collision->center;
        njPushMatrix(&nj_unit_matrix);
        initialSpeed.x = 2.0f;
        initialSpeed.z = 0.0f;
        initialSpeed.y = 0.0f;
        for (count = 0; count < 6; ++count) {
            star = CreateElementalTask(2U, LEV_3, PlayerBurstStarExec, player_star_effects_crashstar_text);
            if (star == NULL) {
                break;
            }

            sample = (1.0f / 32768.0f) * (f32)rand();
            work = star->twp;
            work->ang.y = (u32)(32.0f * sample) << 0xB;
            work->ang.x = (u32)(12288.0f * sample) & 0x3FFF;
            work->ang.x = 0x10000 - work->ang.x;
            work->btimer = (s32)(64.0f * sample) & 1;
            work->pos = contactCenter;
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, work->ang.y);
            njCalcVector(NULL, &initialSpeed, &work->scl);
            njPopMatrixEx();
            njPushMatrixEx();
            star->disp = PlayerBurstStarDisp;
            star->dest = PlayerBurstStarDest;
        }
        njPopMatrixEx();
    }
}


/* 0x801C9B58: polygon_stream, 64 bytes. */
struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material;
    Uint16 stripCommand;
    Uint16 stripSize;
    Uint16 stripCount;
    Sint16 stripPayload[23];
    Uint16 end;
} playerBurstStarOddPolygons = {
ASSET_playerBurstStarOddPolygons
};

/* 0x801C9B98: vertex_stream, 276 bytes. */
AuxEffectNormalStream playerBurstStarOddVertices = {
ASSET_playerBurstStarOddVertices
};

/* 0x801C9CAC: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL playerBurstStarOddModel = {
#include "assets/main/playerBurstStarOddModel.inc"
    playerBurstStarOddModel_fields_0((Sint32 *)&playerBurstStarOddVertices, (Sint16 *)&playerBurstStarOddPolygons)
};

/* 0x801C9CC4: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT playerBurstStarOddObject = {
    NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL | NJD_EVAL_BREAK, &playerBurstStarOddModel, {0.0f, 0.0f, 0.0f}, {0, 0, 0}, {1.0f, 1.0f, 1.0f}, NULL, NULL, 0.0f
};

/* 0x801C9CFC: polygon_stream, 64 bytes. */
struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material;
    Uint16 stripCommand;
    Uint16 stripSize;
    Uint16 stripCount;
    Sint16 stripPayload[23];
    Uint16 end;
} playerBurstStarEvenPolygons = {
ASSET_playerBurstStarEvenPolygons
};

/* 0x801C9D3C: vertex_stream, 276 bytes. */
AuxEffectNormalStream playerBurstStarEvenVertices = {
ASSET_playerBurstStarEvenVertices
};

/* 0x801C9E50: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL playerBurstStarEvenModel = {
#include "assets/main/playerBurstStarEvenModel.inc"
    playerBurstStarEvenModel_fields_0((Sint32 *)&playerBurstStarEvenVertices, (Sint16 *)&playerBurstStarEvenPolygons)
};

/* 0x801C9E68: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT playerBurstStarEvenObject = {
    NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL | NJD_EVAL_BREAK, &playerBurstStarEvenModel, {0.0f, 0.0f, 0.0f}, {0, 0, 0}, {1.0f, 1.0f, 1.0f}, NULL, NULL, 0.0f
};

const char player_star_effects_confustar_text[] ATTRIBUTE_ALIGN(4) = "ConfuStar";
const char player_star_effects_crashstar_text[] ATTRIBUTE_ALIGN(4) = "CrashStar";
