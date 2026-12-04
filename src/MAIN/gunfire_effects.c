#include "assets/main/gunfire_effects.inc"

#include <MAIN/gunfire_effects_local.h>
#include <samt/ninja/njchunk.h>

void CreateRandomGunfireEffect(const NJS_POINT3 *position) {
    task *tp;
    taskwk *work;

    tp = CreateElementalTask(2U, LEV_3, GunfireExecute, gunfire_effects_gunfireexecute_text);
    if (tp != NULL) {
        work = tp->twp;
        work->pos = *position;
        work->scl.x = (0.4f * ((1.0f / 32768.0f) * (f32)rand())) + 0.5f;
        work->scl.y = (0.4f * ((1.0f / 32768.0f) * (f32)rand())) + 0.5f;
        work->scl.z = (0.4f * ((1.0f / 32768.0f) * (f32)rand())) + 0.5f;
        work->ang.y = (s32)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()));
        work->ang.x = (s32)(32768.0f * ((1.0f / 32768.0f) * (f32)rand()));
        work->smode = 4;
        work->wtimer = 2;
        tp->disp = GunfireExecute_Display;
        tp->dest = GunfireExecute_Destroy;
    }
}

void CreateDirectedGunfireEffect(const NJS_POINT3 *position, const NJS_VECTOR *direction) {
    task *tp;
    taskwk *work;

    tp = CreateElementalTask(2U, LEV_3, GunfireExecute, gunfire_effects_gunfireexecute_text);
    if (tp != NULL) {
        work = tp->twp;
        work->pos = *position;
        work->scl.x = (0.4f * ((1.0f / 32768.0f) * (f32)rand())) + 0.5f;
        work->scl.y = (0.4f * ((1.0f / 32768.0f) * (f32)rand())) + 0.5f;
        work->scl.z = (0.4f * ((1.0f / 32768.0f) * (f32)rand())) + 0.5f;
        work->ang.y = (s32)((65536.0 / (2.0 * 3.141592f)) * atan2f(direction->x, direction->z));
        work->ang.x = (s32)((65536.0 / (2.0 * 3.141592f)) * asinf(direction->y / njScalor(direction)));
        work->smode = (sa2GameState.stageFrameCount + (s32)(4.0f * ((1.0f / 32768.0f) * (f32)rand()))) & 3;
        work->wtimer = 2;
        tp->disp = GunfireExecute_Display;
        tp->dest = GunfireExecute_Destroy;
    }
}

void CreateLargeGunfireEffect(const NJS_POINT3 *position, const NJS_VECTOR *direction) {
    task *tp;
    taskwk *work;

    tp = CreateElementalTask(2U, LEV_3, GunfireExecute, gunfire_effects_gunfireexecute_text);
    if (tp != NULL) {
        work = tp->twp;
        work->pos = *position;
        work->scl.x = (0.5f * ((1.0f / 32768.0f) * (f32)rand())) + 0.7f;
        work->scl.y = (0.5f * ((1.0f / 32768.0f) * (f32)rand())) + 0.7f;
        work->scl.z = (0.5f * ((1.0f / 32768.0f) * (f32)rand())) + 0.7f;
        work->ang.y = (s32)((65536.0 / (2.0 * 3.141592f)) * atan2f(direction->x, direction->z));
        work->ang.x = (s32)((65536.0 / (2.0 * 3.141592f)) * asinf(direction->y / njScalor(direction)));
        work->smode = (sa2GameState.stageFrameCount + (s32)(4.0f * ((1.0f / 32768.0f) * (f32)rand()))) & 3;
        tp->disp = GunfireExecute_Display;
        tp->dest = GunfireExecute_Destroy;
    }
}


typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} GunfireDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    GunfireDiffuseVertex vertices[12];
    Uint32 end;
} GunfireDiffuseList12;

size_assert(GunfireDiffuseVertex, 16);

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[5];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip2;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip3;
        Uint16 endUserFlags;
    } strips0;
    Uint16 end;
} footprintWaveFrameEvenPolygons = {
ASSET_footprintWaveFrameEvenPolygons
};

GunfireDiffuseList12 footprintWaveFrameEvenVertices = {
ASSET_footprintWaveFrameEvenVertices
};

GunfireModelAsset footprintWaveFrameEvenAsset = {
#include "assets/main/footprintWaveFrameEvenAsset.inc"
footprintWaveFrameEvenAsset_fields_0((Sint32 *)&footprintWaveFrameEvenVertices, (Sint16 *)&footprintWaveFrameEvenPolygons, &footprintWaveFrameEvenAsset.model)
};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip2;
        struct {
            Sint16 length;
            Uint16 vertices[5];
        } strip3;
    } strips0;
    Uint16 end;
} footprintWaveFrameOnePolygons = {
ASSET_footprintWaveFrameOnePolygons
};

GunfireDiffuseList12 footprintWaveFrameOneVertices = {
ASSET_footprintWaveFrameOneVertices
};

GunfireModelAsset footprintWaveFrameOneAsset = {
#include "assets/main/footprintWaveFrameOneAsset.inc"
footprintWaveFrameOneAsset_fields_0((Sint32 *)&footprintWaveFrameOneVertices, (Sint16 *)&footprintWaveFrameOnePolygons, &footprintWaveFrameOneAsset.model)
};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip2;
        struct {
            Sint16 length;
            Uint16 vertices[5];
        } strip3;
    } strips0;
    Uint16 end;
} footprintWaveFrameThreePolygons = {
ASSET_footprintWaveFrameThreePolygons
};

GunfireDiffuseList12 footprintWaveFrameThreeVertices = {
ASSET_footprintWaveFrameThreeVertices
};

GunfireModelAsset footprintWaveFrameThreeAsset = {
#include "assets/main/footprintWaveFrameThreeAsset.inc"
footprintWaveFrameThreeAsset_fields_0((Sint32 *)&footprintWaveFrameThreeVertices, (Sint16 *)&footprintWaveFrameThreePolygons, &footprintWaveFrameThreeAsset.model)
};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip2;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip3;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip4;
        struct {
            Sint16 length;
            Uint16 vertices[5];
        } strip5;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip6;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip7;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip8;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip9;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip10;
    } strips0;
    Uint16 end;
} gunfireModesZeroAndTwoPolygons = {
ASSET_gunfireModesZeroAndTwoPolygons
};

typedef struct {
    Uint32 header;
    Uint32 range;
    GunfireDiffuseVertex vertices[32];
    Uint32 end;
} GunfireDiffuseList32;

GunfireDiffuseList32 gunfireModesZeroAndTwoVertices = {
ASSET_gunfireModesZeroAndTwoVertices
};

NJS_CNK_MODEL gunfireModesZeroAndTwoModel = {
#include "assets/main/gunfireModesZeroAndTwoModel.inc"
    gunfireModesZeroAndTwoModel_fields_0((Sint32 *)&gunfireModesZeroAndTwoVertices, (Sint16 *)&gunfireModesZeroAndTwoPolygons)
};

NJS_CNK_OBJECT gunfireModesZeroAndTwoObject = {
    0x17, &gunfireModesZeroAndTwoModel, {0, 0, 0}, {0, 0, 0}, {1, 1, 1}, NULL, NULL, 0.0f,
};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip2;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip3;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip4;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip5;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip6;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip7;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip8;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip9;
    } strips0;
    Uint16 end;
} gunfireDefaultPolygons = {
ASSET_gunfireDefaultPolygons
};

typedef struct {
    Uint32 header;
    Uint32 range;
    GunfireDiffuseVertex vertices[30];
    Uint32 end;
} GunfireDiffuseList30;

GunfireDiffuseList30 gunfireDefaultVertices = {
ASSET_gunfireDefaultVertices
};

NJS_CNK_MODEL gunfireDefaultModel = {
#include "assets/main/gunfireDefaultModel.inc"
    gunfireDefaultModel_fields_0((Sint32 *)&gunfireDefaultVertices, (Sint16 *)&gunfireDefaultPolygons)
};

NJS_CNK_OBJECT gunfireDefaultObject = {
    0x17, &gunfireDefaultModel, {0, 0, 0}, {0, 0, 0}, {1, 1, 1}, NULL, NULL, 0.0f,
};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip2;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip3;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip4;
        struct {
            Sint16 length;
            Uint16 vertices[5];
        } strip5;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip6;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip7;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip8;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip9;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip10;
    } strips0;
    Uint16 end;
} gunfireModeFourPolygons = {
ASSET_gunfireModeFourPolygons
};

GunfireDiffuseList32 gunfireModeFourVertices = {
ASSET_gunfireModeFourVertices
};

GunfireModelAsset gunfireModeFourAsset = {
#include "assets/main/gunfireModeFourAsset.inc"
gunfireModeFourAsset_fields_0((Sint32 *)&gunfireModeFourVertices, (Sint16 *)&gunfireModeFourPolygons, &gunfireModeFourAsset.model)
};

NJS_POLYGON_VTX footprintTrailQuad[4] = {
    {0.0f, 0.0f, 0.0f, 0xFF808080u},
    {0.0f, 0.0f, 0.0f, 0xFF808080u},
    {0.0f, 0.0f, 0.0f, 0xFF808080u},
    {0.0f, 0.0f, 0.0f, 0xFF808080u},
};


void GunfireExecute_Display(task *tp) {
    taskwk *work;
    const NJS_CNK_OBJECT *object;
    u8 mode;

    work = tp->twp;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    mode = (u8)work->smode;
    switch ((s8)mode) {
    case 0:
    case 2:
        object = &gunfireModesZeroAndTwoObject;
        break;
    case 1:
        object = &gunfireDefaultObject;
        break;
    case 3:
        object = &gunfireDefaultObject;
        break;
    case 4:
        object = &gunfireModeFourAsset.object;
        break;
    default:
        object = &gunfireDefaultObject;
        break;
    }
    gjScaleCurrentMatrix(&work->scl);
    njCnkDrawDirectObject(object);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

void GunfireExecute(task *tp)
{
    taskwk *work = tp->twp;
    if ((u32)work->wtimer++ > 1)
        FreeTask(tp);
}

void GunfireExecute_Destroy(task *tp) {

}

static inline s32 GetFootprintFrame(void)
{
    return sa2GameState.stageFrameCount & 3;
}

void WaveExecute_Display(task *tp) {
    FootTrailWork60 *trail;
    f32 scale;
    playerwk *player;
    s32 frame;
    taskwk *playerWork;
    const NJS_CNK_OBJECT *object;
    u8 foot;

    trail = (FootTrailWork60 *)tp->awp;
    player = playerpwp[(s8)(u8)trail->player];
    if (player != NULL) {
        foot = trail->foot;
        if ((s8)foot == 0) {
            trail->trailPosition = player->rightfoot_pos;
            trail->trailTip.x = (0.7f * player->rightfoot_pos.x) + (0.3f * player->root_pos.x);
            trail->trailTip.y = (0.7f * player->rightfoot_pos.y) + (0.3f * player->root_pos.y);
            trail->trailTip.z = (0.7f * player->rightfoot_pos.z) + (0.3f * player->root_pos.z);
            if (((s32)sa2GameState.missionAndAttackBytes[1] != 1) || ((s8)sa2GameState.missionAndAttackBytes[3] != 0) || ((s32)CurrentCameraNumber >= (s8)(u8)trail->player)) {
                trail->foot = 2;
            }
        } else if ((s8)foot == 1) {
            trail->trailPosition = player->leftfoot_pos;
            trail->trailTip.x = (0.7f * player->leftfoot_pos.x) + (0.3f * player->root_pos.x);
            trail->trailTip.y = (0.7f * player->leftfoot_pos.y) + (0.3f * player->root_pos.y);
            trail->trailTip.z = (0.7f * player->leftfoot_pos.z) + (0.3f * player->root_pos.z);
            if ((s32)sa2GameState.missionAndAttackBytes[1] != 1 || (s8)sa2GameState.missionAndAttackBytes[3] != 0 || CurrentCameraNumber >= (s8)trail->player) {
                trail->foot = 2;
            }
        }
        footprintTrailQuad[0].x = (f32)trail->footPosition.x;
        footprintTrailQuad[0].y = (f32)trail->footPosition.y;
        footprintTrailQuad[0].z = (f32)trail->footPosition.z;
        footprintTrailQuad[0].col = (u32)trail->color;
        footprintTrailQuad[1].x = (f32)trail->tipPosition.x;
        footprintTrailQuad[1].y = (f32)trail->tipPosition.y;
        footprintTrailQuad[1].z = (f32)trail->tipPosition.z;
        footprintTrailQuad[1].col = (u32)trail->color;
        footprintTrailQuad[2].x = (f32)trail->trailPosition.x;
        footprintTrailQuad[2].y = (f32)trail->trailPosition.y;
        footprintTrailQuad[2].z = (f32)trail->trailPosition.z;
        footprintTrailQuad[2].col = (u32)trail->color;
        footprintTrailQuad[3].x = (f32)trail->trailTip.x;
        footprintTrailQuad[3].y = (f32)trail->trailTip.y;
        footprintTrailQuad[3].z = (f32)trail->trailTip.z;
        footprintTrailQuad[3].col = (u32)trail->color;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 0xA);
        gjDrawColoredStrip(footprintTrailQuad, 4, 1);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        if (((s16)trail->age == 1) && (GetStageNum() != 3) && (GetStageNum() != 4)) {
            playerWork = playertwp[(s8)(u8)trail->player];
            njPushMatrixEx();
            njTranslateEx(&trail->trailPosition);
            njRotateZ(NULL, playerWork->ang.z);
            njRotateX(NULL, playerWork->ang.x);
            if (player->spd.x < 0.0f) {
                njRotateY(NULL, -playerWork->ang.y);
            } else {
                njRotateY(NULL, 0x8000 - playerWork->ang.y);
            }
            frame = GetFootprintFrame();
            switch (frame) {
            case 0:
            case 2:
                object = &footprintWaveFrameEvenAsset.object;
                break;
            case 1:
                object = &footprintWaveFrameOneAsset.object;
                break;
            case 3:
            default:
                object = &footprintWaveFrameThreeAsset.object;
                break;
            }
            scale = trail->scale;
            njScale(NULL, scale, 2.0f - scale, scale);
            njCnkDrawDirectObject(object);
            njPopMatrixEx();
        }
    }
}

void WaveExecute(task *tp) {
    FootTrailWork60 *trail;

    trail = (FootTrailWork60 *)tp->awp;
    if ((playerwk *)playerpwp[(s8)(u8)trail->player] == NULL) {
        FreeTask(tp);
        return;
    }
    trail->age += 1;
    if ((s16)trail->age >= 8) {
        FreeTask(tp);
        return;
    }
    trail->color += 0xE1000000;
    if ((s32)trail->foot == 2) {
        trail->tipPosition.x = (0.7f * trail->tipPosition.x) + (0.3f * trail->footPosition.x);
        trail->tipPosition.y = (0.7f * trail->tipPosition.y) + (0.3f * trail->footPosition.y);
        trail->tipPosition.z = (0.7f * trail->tipPosition.z) + (0.3f * trail->footPosition.z);
        trail->trailTip.x = (0.7f * trail->trailTip.x) + (0.3f * trail->trailPosition.x);
        trail->trailTip.y = (0.7f * trail->trailTip.y) + (0.3f * trail->trailPosition.y);
        trail->trailTip.z = (0.7f * trail->trailTip.z) + (0.3f * trail->trailPosition.z);
    }
}

void WaveExecute_Destroy(task *tp) {

}

void CreatePlayerFootWaveEffects(s32 playerNumber) {
    FootTrailWork60 *rightTrail;
    FootTrailWork60 *leftTrail;
    task *rightTask;
    playerwk *player;
    task *leftTask;

    player = playerpwp[playerNumber];
    rightTask = CreateElementalTask(0U, LEV_3, WaveExecute, gunfire_effects_waveexecute_text);
    if (rightTask != NULL) {
        rightTrail = syCalloc(1U, 0x3CU);
        if (rightTrail == NULL) {
            FreeTask(rightTask);
            return;
        }
        rightTrail->player = (s8)playerNumber;
        rightTrail->footPosition = player->rightfoot_pos;
        rightTrail->tipPosition.x = (0.7f * player->rightfoot_pos.x) + (0.3f * player->root_pos.x);
        rightTrail->tipPosition.y = (0.7f * player->rightfoot_pos.y) + (0.3f * player->root_pos.y);
        rightTrail->tipPosition.z = (0.7f * player->rightfoot_pos.z) + (0.3f * player->root_pos.z);
        rightTrail->foot = 0;
        rightTrail->color = 0xFF908080;
        rightTrail->scale = (0.5f * ((1.0f / 32768.0f) * (f32)rand())) + 0.7f;
        rightTask->awp = (anywk *)rightTrail;
        rightTask->disp = WaveExecute_Display;
        rightTask->dest = WaveExecute_Destroy;
        leftTask = CreateElementalTask(0U, LEV_3, WaveExecute, gunfire_effects_waveexecute_text);
        if (leftTask != NULL) {
            leftTrail = syCalloc(1U, 0x3CU);
            if (leftTrail == NULL) {
                FreeTask(leftTask);
                return;
            }
            leftTrail->player = (s8)playerNumber;
            leftTrail->footPosition = player->leftfoot_pos;
            leftTrail->tipPosition.x = (0.7f * player->leftfoot_pos.x) + (0.3f * player->root_pos.x);
            leftTrail->tipPosition.y = (0.7f * player->leftfoot_pos.y) + (0.3f * player->root_pos.y);
            leftTrail->tipPosition.z = (0.7f * player->leftfoot_pos.z) + (0.3f * player->root_pos.z);
            leftTrail->foot = 1;
            leftTrail->color = 0xFF908080;
            leftTrail->scale = (0.5f * ((1.0f / 32768.0f) * (f32)rand())) + 0.7f;
            leftTask->awp = (anywk *)leftTrail;
            leftTask->disp = WaveExecute_Display;
            leftTask->dest = WaveExecute_Destroy;
        }
    }
}

void PowderExecute_Display(task *tp)
{
    ColoredParticleWork *work = (ColoredParticleWork *)tp->awp;
    line_queue(&work->position, &work->color, 3);
}

typedef struct DustUpdateStep {
    EffectDust32 *dust;
    s16 previousLifetime;
} DustUpdateStep;
size_assert(DustUpdateStep, 8);

void PowderExecute(task *tp)
{
    DustUpdateStep step;
    NJS_VECTOR gravity;

    step.dust = (EffectDust32 *)tp->awp;
    if (!playertwp[step.dust->player]) {
        FreeTask(tp);
        return;
    }
    step.previousLifetime = step.dust->lifetime--;
    if (step.previousLifetime <= 0) {
        FreeTask(tp);
        return;
    }

    njAddVector(&step.dust->position, &step.dust->velocity);
    gravity = activeLandGravityVector;
    gravity.x *= 0.04f;
    gravity.y *= 0.04f;
    gravity.z *= 0.04f;
    njAddVector(&step.dust->velocity, &gravity);
}

void PowderExecute_Destroy(task *tp) { }

void CreatePowderEffects(s32 player, s32 count, const NJS_POINT3 *position, const NJS_VECTOR *velocity)
{
    s32 i;
    task *tp;
    EffectDust32 *dust;

    if (count <= 0)
        return;

    for (i = 0; i < count; ++i) {
        tp = CreateElementalTask(0, LEV_3, PowderExecute, gunfire_effects_powderexecute_text);
        if (!tp)
            return;
        dust = (EffectDust32 *)syCalloc(1, sizeof(*dust));
        if (!dust) {
            FreeTask(tp);
            return;
        }
        dust->player = (s8)player;
        dust->position = *position;
        dust->position.x += 0.5f * (0.5f - ((1.0f / 32768.0f) * (f32)rand()));
        dust->position.y += 0.5f * (0.5f - ((1.0f / 32768.0f) * (f32)rand()));
        dust->position.z += 0.5f * (0.5f - ((1.0f / 32768.0f) * (f32)rand()));
        dust->velocity = *velocity;
        if (GetStageNum() == 52) {
            dust->velocity.x += 0.4f * (0.5f - ((1.0f / 32768.0f) * (f32)rand()));
            dust->velocity.y += 0.3f * ((1.0f / 32768.0f) * (f32)rand());
            dust->velocity.z += 0.4f * (0.5f - ((1.0f / 32768.0f) * (f32)rand()));
            switch (i & 3) {
            case 0: case 2: dust->color = 0xFFE0E0E0;
            dust->lifetime = 44;
            break;
            case 1: dust->color = 0xFFD8D8F0;
            dust->lifetime = 60;
            break;
            case 3: dust->color = 0xFFE0D8E8;
            dust->lifetime = 90;
            break;
            default: dust->color = 0xFFD0E8E8;
            dust->lifetime = 90;
            break;
            }
        } else if (GetStageNum() != 3 && GetStageNum() != 4) {
            dust->velocity.x += (0.5f - ((1.0f / 32768.0f) * (f32)rand()));
            dust->velocity.y += 0.5f * ((1.0f / 32768.0f) * (f32)rand());
            dust->velocity.z += (0.5f - ((1.0f / 32768.0f) * (f32)rand()));
            switch (i & 3) {
            case 0: case 2: dust->color = 0xFFFF9060;
            dust->lifetime = 14;
            break;
            case 1: dust->color = 0xFFFF9070;
            dust->lifetime = 30;
            break;
            case 3: dust->color = 0xFFFFA090;
            dust->lifetime = 60;
            break;
            default: dust->color = 0xFF70B0FF;
            dust->lifetime = 60;
            break;
            }
        } else {
            dust->velocity.x += (0.5f - ((1.0f / 32768.0f) * (f32)rand()));
            dust->velocity.y += 0.5f * ((1.0f / 32768.0f) * (f32)rand());
            dust->velocity.z += (0.5f - ((1.0f / 32768.0f) * (f32)rand()));
            switch (i & 3) {
            case 0: case 2: dust->color = 0xFF046010;
            dust->lifetime = 14;
            break;
            case 1: dust->color = 0xFF008010;
            dust->lifetime = 30;
            break;
            case 3: dust->color = 0xFF003000;
            dust->lifetime = 60;
            break;
            default: dust->color = 0xFFFF1050;
            dust->lifetime = 60;
            break;
            }
        }
        tp->awp = (anywk *)dust;
        tp->disp = PowderExecute_Display;
        tp->dest = PowderExecute_Destroy;
    }
}



const char gunfire_effects_gunfireexecute_text[] ATTRIBUTE_ALIGN(4) = "GunfireExecute";
const char gunfire_effects_waveexecute_text[] ATTRIBUTE_ALIGN(4) = "WaveExecute";
const char gunfire_effects_powderexecute_text[] ATTRIBUTE_ALIGN(4) = "PowderExecute";
