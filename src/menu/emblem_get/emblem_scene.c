#include "assets/EmblemGetD/emblemawardspriteframes.inc"
#include "assets/EmblemGetD/emblem_scene.inc"

#include <MAIN/game_state.h>
#include <MAIN/texture_list_load_api.h>
#include <samt/ninja/njcamera.h>
#include <samt/sonic/task.h>

extern NJS_CAMERA emblemAwardCamera;
extern task *emblemAwardTask;
extern s32 emblemAwardActive;
extern char emblemAwardArchiveName[5];
extern char emblemAwardTaskName[14];
extern NJS_TEXLIST emblemAwardTextures;

void getEmblemExec(task *tp);

s32 IsEmblemAwardActive(void)
{
    if (emblemAwardActive != 0) {
        return 1;
    }
    return 0;
}

void CreateEmblemAwardScene(void)
{
    njInitCamera(&emblemAwardCamera);
    njSetCamera(&emblemAwardCamera);
    LoadNamedTextureList(emblemAwardArchiveName, &emblemAwardTextures);
    emblemAwardTask = CreateElementalTask(2, 2, getEmblemExec, emblemAwardTaskName);
    emblemAwardActive = 1;
    sa2GameState.playerStatus.resultMessages.messageState = 0;
}

#include <samt/core.h>
#include <samt/sonic/player.h>
#include <stddef.h>
/* Typed native field views into SDK-opaque regions; platform aliasing/layout inference. */
typedef char GameFieldOffsets[(offsetof(Sa2GameState, languageAndSystemBytes) == 0x10 && offsetof(Sa2GameState, controllerAndMenuBytes) == 0x3E && offsetof(Sa2GameState, menuAndFrameBytes) == 0x72 && offsetof(Sa2GameState, startupModeBytes) == 0x80 && offsetof(Sa2GameState, playerStatusBytes) == 0x9C) ? 1 : -1];
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njcamera.h>
#include <samt/sonic/light.h>
#include <samt/sonic/sound.h>
typedef NJS_POINT3 Vector;
typedef task Task;
typedef taskwk Work;



extern s32 emblemAwardSceneFrame;
extern s32 emblemAwardActive;
extern s32 emblemSparkHeading;
extern float emblemAwardModelX;
extern float emblemAwardModelY;
extern float emblemAwardRotationX;
extern float emblemAwardRotationY;
extern float emblemAwardRotationZ;
extern float emblemSparkOriginY;
extern float emblemSparkOriginZ;
extern float emblemSparkVelocityX;
extern float emblemSparkVelocityY;
extern float emblemSparkVelocityZ;
extern float emblemAwardMotionFrame;
extern float emblemAwardSceneZ;
extern float emblemSparkSize;
extern float emblemSparkOriginX;
extern NJS_POINT3 emblemSparkOrigin;
extern LIGHT emblemAwardSceneLight;

#include <MAIN/save_payload_gc.h>
extern NJS_MOTION emblemAwardMotion;
extern NJS_CAMERA emblemAwardCamera;
extern NJS_TEXLIST emblemAwardTextures;
extern NJS_CNK_OBJECT emblemAwardObject;
typedef struct AL_PARTICLE_GC AL_PARTICLE_GC;
extern void DestroyEmblemAwardScene(Task *);
extern void CreateEmblemCongratulationsTask(void);
extern void DrawEmblemCount(int);
#include <common/spark_particle.h>
extern void DestroyTask(Task *);
extern void SubtractVectors(const Vector *, const Vector *, Vector *);
extern void AddVectors(const Vector *, const Vector *, Vector *);
extern void SetLightRecord(u32, LIGHT *);
extern void ApplyIndexedLight(s32);
extern void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
extern int rand(void);
extern int StepScreenFadeAlphaDown(void);
extern int StepStageFadeCoverageToOpaque(void);
void DrawEmblemAwardScene(Task *);

void getEmblemExec(Task *task)
{
    task->disp_last = DrawEmblemAwardScene;
    task->exec = getEmblemExec;
    task->dest = DestroyEmblemAwardScene;
    if (emblemAwardSceneFrame >= 60.0f + (240.0f + emblemAwardMotion.nbFrame) || (*(s16 *)(void *)&sa2GameState.menuAndFrameBytes[0]) == workingSavePayload.header.emblemCount) {
        DestroyTask(task);
        if ((*(int *)(void *)&sa2GameState.playerStatusBytes[0x20]) > 0) {
            CreateEmblemCongratulationsTask();
        } else {
            emblemAwardActive = 0;
        }
    }
    ++emblemAwardSceneFrame;
}

void DrawEmblemAwardScene(Task *task)
{
    Work *work = task->twp;
    Vector direction;
    Vector velocity;
    njSetCamera(&emblemAwardCamera);
    work->pos.x = emblemAwardModelX;
    work->pos.y = emblemAwardModelY;
    work->pos.z = emblemAwardSceneZ;
    SubtractVectors(&work->pos, &emblemSparkOrigin, &direction);
    njUnitVector(&direction);
    njCalcVector(0, &direction, &direction);
    emblemAwardSceneLight.x = direction.x;
    emblemAwardSceneLight.y = direction.y;
    emblemAwardSceneLight.z = direction.z;
    SetLightRecord((unsigned long)(0), &emblemAwardSceneLight);
    ApplyIndexedLight(0);
    njPushMatrixEx();
    njTranslateV(0, &work->pos);
    njRotateZ(0, (Angle)(182.04444885253906f * emblemAwardRotationZ));
    njRotateX(0, (Angle)(182.04444885253906f * emblemAwardRotationX));
    njRotateY(0, (Angle)(182.04444885253906f * emblemAwardRotationY));
    njSetTexture(&emblemAwardTextures);
    njCnkDrawCachedMotion(&emblemAwardObject, &emblemAwardMotion, emblemAwardMotionFrame);
    njPopMatrixEx();
    if (emblemAwardSceneFrame < 240.0f + emblemAwardMotion.nbFrame && (emblemAwardSceneFrame & 2) == 0) {
        njPushMatrixEx();
        emblemSparkOrigin.x = emblemSparkOriginX;
        emblemSparkOrigin.y = emblemSparkOriginY;
        emblemSparkOrigin.z = emblemSparkOriginZ;
        njUnitMatrix(0);
        njRotateY(0, emblemSparkHeading);
        njCalcVector(0, &emblemSparkOrigin, &emblemSparkOrigin);
        AddVectors(&emblemSparkOrigin, &work->pos, &emblemSparkOrigin);
        emblemSparkOrigin.x += 2.0f * (0.000030517578125f * rand()) - 1.0f;
        emblemSparkOrigin.y += 2.0f * (0.000030517578125f * rand()) - 1.0f;
        emblemSparkOrigin.z += 2.0f * (0.000030517578125f * rand()) - 1.0f;
        velocity.x = emblemSparkVelocityX;
        velocity.y = emblemSparkVelocityY;
        velocity.z = emblemSparkVelocityZ;
        CreateSparkParticle(&emblemSparkOrigin, &velocity, emblemSparkSize);
        njPopMatrixEx();
    }
    if (emblemAwardMotionFrame < emblemAwardMotion.nbFrame - 1.0f) {
        emblemAwardMotionFrame += 1.0f;
    }
    emblemSparkHeading += 910;
    if (emblemAwardSceneFrame < emblemAwardMotion.nbFrame + 60) {
        StepScreenFadeAlphaDown();
        DrawEmblemCount((*(s16 *)(void *)&sa2GameState.menuAndFrameBytes[0]));
    } else if (emblemAwardSceneFrame < emblemAwardMotion.nbFrame + 180) {
        if (emblemAwardSceneFrame == emblemAwardMotion.nbFrame + 60) {
            SE_Call(32774, 0, 0, 0);
        }
        DrawEmblemCount(workingSavePayload.header.emblemCount);
    } else if (emblemAwardSceneFrame < 240.0f + emblemAwardMotion.nbFrame) {
        StepStageFadeCoverageToOpaque();
        DrawEmblemCount(workingSavePayload.header.emblemCount);
    } else {
        DrawEmblemCount(workingSavePayload.header.emblemCount);
    }
}

#include <MAIN/game_state.h>
#include <MAIN/ninja_billboard_draw_local.h>
#include <MAIN/save_payload_gc.h>
#include <samt/sonic/task.h>

extern task *emblemAwardTask;
extern NJS_TEXLIST emblemAwardTextures;
extern NJS_TEXANIM emblemAwardSpriteFrames[13];

s32 njReleaseTextureList(NJS_TEXLIST *textures);

void DestroyEmblemAwardScene(task *tp)
{
    njReleaseTextureList(&emblemAwardTextures);
    emblemAwardTask = NULL;
    sa2GameState.previousEmblemCount = workingSavePayload.header.emblemCount;
}

void DrawScaledEmblemFrame(s32 animationIndex, f32 scale, NJS_POINT3 *position, s32 attributes)
{
    NJS_SPRITE sprite;

    sprite.tlist = &emblemAwardTextures;
    sprite.tanim = emblemAwardSpriteFrames;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    gjDrawScreenBillboard(&sprite, animationIndex, position->z, attributes);
}

size_assert(NJS_CAMERA, 0x28);

s32 emblemAwardActive;
f32 emblemAwardMotionFrame;
s32 emblemSparkHeading;
f32 emblemSparkVelocityZ;
f32 emblemSparkVelocityY;
f32 emblemSparkVelocityX;
f32 emblemSparkOriginZ;
f32 emblemSparkOriginY;
f32 emblemAwardRotationZ;
f32 emblemAwardRotationY;
f32 emblemAwardRotationX;
f32 emblemAwardModelY;
f32 emblemAwardModelX;
s32 emblemAwardSceneFrame;
task *emblemAwardTask;
NJS_CAMERA emblemAwardCamera;

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[248];
    Uint32 end;
} EmblemVertexStream;

#define CNK_WORD(v) ((Sint16)(v))

/* eGet */
/* .data+0x1660: text, 5 semantic bytes. */
char emblemAwardArchiveName[5] __attribute__((aligned(4))) = "eGet";
/* getEmblemExec */
/* .data+0x1668: text, 14 semantic bytes. */
char emblemAwardTaskName[14] __attribute__((aligned(4))) = "getEmblemExec";
/* .data+0x1678: float, 4 semantic bytes. */
float emblemAwardSceneZ __attribute__((aligned(4))) = -35.0f;
/* .data+0x167C: float, 4 semantic bytes. */
float emblemSparkSize __attribute__((aligned(4))) = 2.0f;
/* .data+0x1680: float, 4 semantic bytes. */
float emblemSparkOriginX __attribute__((aligned(4))) = 12.0f;
/* .data+0x1684: vector, 12 semantic bytes. */
NJS_POINT3 emblemSparkOrigin __attribute__((aligned(4))) = {
ASSET_emblemSparkOrigin
};
/* .data+0x1690: light, 32 semantic bytes. */
LIGHT emblemAwardSceneLight __attribute__((aligned(4))) = {
ASSET_emblemAwardSceneLight
};
/* .data+0x16B0: float, 4 semantic bytes. */
float emblemCountInitialX __attribute__((aligned(4))) = 300.0f;
/* .data+0x16B4: float, 4 semantic bytes. */
float emblemCountDigitScale __attribute__((aligned(4))) = 2.0f;
/* fileselect_suuji             */
/* .data+0x16B8: text, 29 semantic bytes. */
char emblemAwardFileselectSuujiTextureName[29] __attribute__((aligned(4))) = "fileselect_suuji            ";
/* sonic_emblm01                */
/* .data+0x16D8: text, 29 semantic bytes. */
char emblemAwardSonicEmblm01TextureName[29] __attribute__((aligned(4))) = "sonic_emblm01               ";
/* sonic_emblm03                */
/* .data+0x16F8: text, 29 semantic bytes. */
char emblemAwardSonicEmblm03TextureName[29] __attribute__((aligned(4))) = "sonic_emblm03               ";
/* sonic_emblm04                */
/* .data+0x1718: text, 29 semantic bytes. */
char emblemAwardSonicEmblm04TextureName[29] __attribute__((aligned(4))) = "sonic_emblm04               ";
/* sonic_emblm05                */
/* .data+0x1738: text, 29 semantic bytes. */
char emblemAwardSonicEmblm05TextureName[29] __attribute__((aligned(4))) = "sonic_emblm05               ";
/* sstx_body                    */
/* .data+0x1758: text, 29 semantic bytes. */
char emblemAwardSstxBodyTextureName[29] __attribute__((aligned(4))) = "sstx_body                   ";
/* .data+0x1778: texnames, 72 semantic bytes. */
NJS_TEXNAME emblemAwardTextureNames[6] __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/emblemAwardTextureNames.inc"
    { emblemAwardTextureNames_fields_0((void *)emblemAwardFileselectSuujiTextureName) },
    { emblemAwardTextureNames_fields_1((void *)emblemAwardSonicEmblm01TextureName) },
    { emblemAwardTextureNames_fields_2((void *)emblemAwardSonicEmblm03TextureName) },
    { emblemAwardTextureNames_fields_3((void *)emblemAwardSonicEmblm04TextureName) },
    { emblemAwardTextureNames_fields_4((void *)emblemAwardSonicEmblm05TextureName) },
    { emblemAwardTextureNames_fields_5((void *)emblemAwardSstxBodyTextureName) },
};
/* .data+0x17C0: texlist, 8 semantic bytes. */
NJS_TEXLIST emblemAwardTextures __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/emblemAwardTextures.inc"
    emblemAwardTextures_fields_0((NJS_TEXNAME *)emblemAwardTextureNames)
};
/* .data+0x17C8: polygons, 7208 semantic bytes. */
Sint16 emblemAwardPolygonList[3604] __attribute__((aligned(4))) = {
ASSET_emblemAwardPolygonList
};
/* .data+0x33F0: vertices, 5964 semantic bytes. */
EmblemVertexStream emblemAwardVertexStream __attribute__((aligned(4))) = {
ASSET_emblemAwardVertexStream
};
/* .data+0x4B3C: model, 24 semantic bytes. */
NJS_CNK_MODEL emblemAwardModel __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/emblemAwardModel.inc"
    emblemAwardModel_fields_0((Sint32 *)&emblemAwardVertexStream, (Sint16 *)emblemAwardPolygonList)
};
/* .data+0x4B54: object, 56 semantic bytes. */
NJS_CNK_OBJECT emblemAwardObject __attribute__((aligned(4))) = {
    0x17u,
                                                                (NJS_CNK_MODEL *)&emblemAwardModel,
                                                                {0.0f, 0.0f, 0.0f},
                                                                {0, 0, 0},
                                                                {1.0f, 1.0f, 1.0f},
                                                                NULL,
                                                                NULL,
                                                                0.0f
};
/* .data+0x4B8C: anglekeys, 1904 semantic bytes. */
NJS_MKEY_A emblemAwardSpinKeys[119] __attribute__((aligned(4))) = {
ASSET_emblemAwardSpinKeys
};
/* .data+0x52FC: motiondata, 16 semantic bytes. */
NJS_MDATA2 emblemAwardMotionChannels[1] __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/emblemAwardMotionChannels.inc"
    { emblemAwardMotionChannels_fields_0(NULL, (void *)emblemAwardSpinKeys) },
};
/* .data+0x530C: motion, 12 semantic bytes. */
NJS_MOTION emblemAwardMotion __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/emblemAwardMotion.inc"
    emblemAwardMotion_fields_0((void *)emblemAwardMotionChannels)
};
/* .data+0x5318: frames, 260 semantic bytes. */
NJS_TEXANIM emblemAwardSpriteFrames[13] __attribute__((aligned(4))) = {
ASSET_emblemAwardSpriteFrames
};

#undef CNK_WORD

#include <samt/core.h>
#include <samt/ninja/njcommon.h>
typedef NJS_POINT3 Vector;
extern float emblemCountInitialX;
extern float emblemCountDigitScale;
extern const float emblemSingleDigitOrigin[2];

void DrawEmblemCount(int number)
{
    Vector position;
    NJS_POINT2I pixelOrigin;
    pixelOrigin.y = 350;
    position.x = emblemCountInitialX;
    position.y = pixelOrigin.y;
    position.z = -35.0f;
    if (number >= 100) {
        pixelOrigin.x = 250;
        position.x = pixelOrigin.x;
        DrawScaledEmblemFrame(number / 100, emblemCountDigitScale, &position, 32);
        number %= 100;
        position.x += 44.0f;
        DrawScaledEmblemFrame(number / 10, emblemCountDigitScale, &position, 32);
        number %= 10;
        position.x += 44.0f;
        DrawScaledEmblemFrame(number, emblemCountDigitScale, &position, 32);
    } else if (number >= 10) {
        pixelOrigin.x = 270;
        position.x = pixelOrigin.x;
        DrawScaledEmblemFrame(number / 10, emblemCountDigitScale, &position, 32);
        number %= 10;
        position.x += 50.0f;
        DrawScaledEmblemFrame(number, emblemCountDigitScale, &position, 32);
    } else {
        position.x = emblemSingleDigitOrigin[0];
        DrawScaledEmblemFrame(number, emblemCountDigitScale, &position, 32);
    }
}

/* Preserve the original final x coordinate and its trailing zero word. */
const float emblemSingleDigitOrigin[2] = {
ASSET_emblemSingleDigitOrigin
};

#include <samt/sonic/player.h>
#include <stddef.h>
typedef char LanguageOffset11[(offsetof(Sa2GameState, language) == 0x11) ? 1 : -1];
extern char *ChaoStageMessagesJapanese[699];
extern char *ChaoStageMessagesEnglish[699];
extern char *ChaoStageMessagesFrench[699];
extern char *ChaoStageMessagesSpanish[699];
extern char *ChaoStageMessagesGerman[699];

char **ChaoStageMessagesByLanguage[6] __attribute__((aligned(8))) = {
    ChaoStageMessagesJapanese,
    ChaoStageMessagesEnglish,
    ChaoStageMessagesFrench,
    ChaoStageMessagesSpanish,
    ChaoStageMessagesGerman,
    NULL,
};
size_assert(ChaoStageMessagesByLanguage, 0x18);

char *GetLocalizedEmblemMessage(int index)
{
    switch (sa2GameState.language) {
    case 0: return ChaoStageMessagesByLanguage[0][index];
    case 1: return ChaoStageMessagesByLanguage[1][index];
    case 2: return ChaoStageMessagesByLanguage[2][index];
    case 3: return ChaoStageMessagesByLanguage[3][index];
    case 4: return ChaoStageMessagesByLanguage[4][index];
    }
    return 0;
}

#include "src/chao/shared/assets/al_stage_message_tables.inc"
