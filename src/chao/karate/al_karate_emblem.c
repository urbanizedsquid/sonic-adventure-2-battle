#include "assets/ChaoStgKarate/al_karate_emblem.inc"

#include <chao/karate/karate_messages_private.h>
#include <include/chao/shared/al_stage_result_scene.h>
#include <MAIN/save_payload_gc.h>
#include <samt/sonic/light.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njcamera.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmotion.h>
#include <common/spark_particle.h>
size_assert(NJS_CAMERA, 0x28);
size_assert(LIGHT, 0x20);

s32 AL_StageResultSceneActive;
f32 karateResultEmblemMotionFrame;
Angle ChaostgkarateAlKarateEmblemAngles;
f32 chao_stg_karate_al_karate_emblem_float_storage_10;
f32 karateResultEmblemSparkVelocityY;
f32 karateResultEmblemSparkVelocityX;
f32 karateResultEmblemSparkOriginZ;
f32 karateResultEmblemSparkOriginY;
f32 karateResultEmblemModelRotationZDegrees;
f32 karateResultEmblemModelRotationYDegrees;
f32 karateResultEmblemModelRotationXDegrees;
f32 karateResultEmblemModelPositionY;
f32 karateResultEmblemModelPositionX;
s32 ChaostgkarateAlKarateEmblemSignedWordStorage;
task *ChaostgkarateAlKarateEmblemTaskPointer;
NJS_CAMERA ChaostgkarateAlKarateEmblemNjsCamera;

char chao_stg_karate_e_get_name[] = {
ASSET_chao_stg_karate_e_get_name
};
char KarateEmblemTaskName[] = {
ASSET_KarateEmblemTaskName
};
f32 karateResultEmblemModelPositionZ =
ASSET_karateResultEmblemModelPositionZ
;
f32 karateResultEmblemSparkScale =
ASSET_karateResultEmblemSparkScale
;
f32 karateResultEmblemSparkOriginX =
ASSET_karateResultEmblemSparkOriginX
;
NJS_POINT3 ChaostgkarateAlKarateEmblemPositions = {
ASSET_ChaostgkarateAlKarateEmblemPositions
};
LIGHT ChaostgkarateAlKarateEmblemLighting = {
ASSET_ChaostgkarateAlKarateEmblemLighting
};

extern NJS_TEXLIST ChaostgkarateAlKarateEmblemTextureList;
extern NJS_TEXANIM ChaostgkarateAlKarateEmblemTextureAnimationValues[];
extern NJS_CNK_OBJECT ChaostgkarateAlKarateEmblemObject;
extern NJS_MOTION ChaostgkarateAlKarateEmblemMotion;
void CreateEmblemCongratulationsTask(void);
void AL_KarateEmblemExecutor(task *);
void DrawEmblemAwardScene(task *);
void DestroyEmblemAwardScene(task *);
s32 njReleaseTextureList(NJS_TEXLIST *);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);
void SetLightRecord(u32, LIGHT *);
void ApplyIndexedLight(s32);
void SubtractVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
void AddVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
AL_DEFINE_RESULT_SCENE_ACTIVE(IsEmblemAwardActive, AL_StageResultSceneActive)
AL_DEFINE_RESULT_SCENE_CREATE(CreateEmblemAwardScene, ChaostgkarateAlKarateEmblemNjsCamera, ChaostgkarateAlKarateEmblemTextureList, chao_stg_karate_e_get_name, ChaostgkarateAlKarateEmblemTaskPointer, AL_KarateEmblemExecutor, KarateEmblemTaskName, AL_StageResultSceneActive)
AL_DEFINE_RESULT_SCENE_EXECUTOR(AL_KarateEmblemExecutor, DrawEmblemAwardScene, DestroyEmblemAwardScene, ChaostgkarateAlKarateEmblemSignedWordStorage, ChaostgkarateAlKarateEmblemMotion, CreateEmblemCongratulationsTask, AL_StageResultSceneActive)
void DrawEmblemAwardScene(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR direction;
    NJS_VECTOR velocity;
    njSetCamera(&ChaostgkarateAlKarateEmblemNjsCamera);
    work->pos.x = karateResultEmblemModelPositionX;
    work->pos.y = karateResultEmblemModelPositionY;
    work->pos.z = karateResultEmblemModelPositionZ;
    SubtractVectors(&work->pos, &ChaostgkarateAlKarateEmblemPositions, &direction);
    njUnitVector(&direction);
    njCalcVector(NULL, &direction, &direction);
    ChaostgkarateAlKarateEmblemLighting.x = direction.x;
    ChaostgkarateAlKarateEmblemLighting.y = direction.y;
    ChaostgkarateAlKarateEmblemLighting.z = direction.z;
    SetLightRecord(0, &ChaostgkarateAlKarateEmblemLighting);
    ApplyIndexedLight(0);
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, NJM_DEG_ANG(karateResultEmblemModelRotationZDegrees));
    njRotateX(NULL, NJM_DEG_ANG(karateResultEmblemModelRotationXDegrees));
    njRotateY(NULL, NJM_DEG_ANG(karateResultEmblemModelRotationYDegrees));
    njSetTexture(&ChaostgkarateAlKarateEmblemTextureList);
    njCnkDrawCachedMotion(&ChaostgkarateAlKarateEmblemObject, &ChaostgkarateAlKarateEmblemMotion, karateResultEmblemMotionFrame);
    njPopMatrixEx();
    if (ChaostgkarateAlKarateEmblemSignedWordStorage < 240.0f + ChaostgkarateAlKarateEmblemMotion.nbFrame && !(ChaostgkarateAlKarateEmblemSignedWordStorage & 2)) {
        njPushMatrixEx();
        ChaostgkarateAlKarateEmblemPositions.x = karateResultEmblemSparkOriginX;
        ChaostgkarateAlKarateEmblemPositions.y = karateResultEmblemSparkOriginY;
        ChaostgkarateAlKarateEmblemPositions.z = karateResultEmblemSparkOriginZ;
        njUnitMatrix(NULL);
        njRotateY(NULL, ChaostgkarateAlKarateEmblemAngles);
        njCalcVector(NULL, &ChaostgkarateAlKarateEmblemPositions, &ChaostgkarateAlKarateEmblemPositions);
        AddVectors(&ChaostgkarateAlKarateEmblemPositions, &work->pos, &ChaostgkarateAlKarateEmblemPositions);
        ChaostgkarateAlKarateEmblemPositions.x += 2.0f * ((1.0f / 32768.0f) * rand()) - 1.0f;
        ChaostgkarateAlKarateEmblemPositions.y += 2.0f * ((1.0f / 32768.0f) * rand()) - 1.0f;
        ChaostgkarateAlKarateEmblemPositions.z += 2.0f * ((1.0f / 32768.0f) * rand()) - 1.0f;
        velocity.x = karateResultEmblemSparkVelocityX;
        velocity.y = karateResultEmblemSparkVelocityY;
        velocity.z = chao_stg_karate_al_karate_emblem_float_storage_10;
        CreateSparkParticle(&ChaostgkarateAlKarateEmblemPositions, &velocity, karateResultEmblemSparkScale);
        njPopMatrixEx();
    }
    if (karateResultEmblemMotionFrame < ChaostgkarateAlKarateEmblemMotion.nbFrame - 1.0f) karateResultEmblemMotionFrame += 1.0f;
    ChaostgkarateAlKarateEmblemAngles += 0x38E;
    if ((u32)ChaostgkarateAlKarateEmblemSignedWordStorage < ChaostgkarateAlKarateEmblemMotion.nbFrame + 60) {
        StepScreenFadeAlphaDown();
        AL_KarateDrawScore(sa2GameState.previousEmblemCount);
    }
    else if ((u32)ChaostgkarateAlKarateEmblemSignedWordStorage < ChaostgkarateAlKarateEmblemMotion.nbFrame + 180) {
        if ((u32)ChaostgkarateAlKarateEmblemSignedWordStorage == ChaostgkarateAlKarateEmblemMotion.nbFrame + 60) SE_Call(0x8006, NULL, 0, 0);
        AL_KarateDrawScore(workingSavePayload.header.emblemCount);
    }
    else if (ChaostgkarateAlKarateEmblemSignedWordStorage < 240.0f + ChaostgkarateAlKarateEmblemMotion.nbFrame) {
        StepStageFadeCoverageToOpaque();
        AL_KarateDrawScore(workingSavePayload.header.emblemCount);
    }
    else {
        AL_KarateDrawScore(workingSavePayload.header.emblemCount);
    }
}

AL_DEFINE_RESULT_SCENE_DESTROY(DestroyEmblemAwardScene, ChaostgkarateAlKarateEmblemTextureList, ChaostgkarateAlKarateEmblemTaskPointer)
void AL_KarateDrawScoreDigit(s32 frame, f32 scale, const NJS_POINT3 *position, u32 flags)
    AL_RESULT_SCENE_DRAW_DIGIT(ChaostgkarateAlKarateEmblemTextureList, ChaostgkarateAlKarateEmblemTextureAnimationValues)

#include <chao/karate/karate_messages_private.h>

    /* Draw a one, two or three digit score centered at the original positions. */
    extern const float karateScoreOriginY;
extern const float karateScoreOriginZ;
extern const float karateScoreHundredsStartX;
extern const float karateScoreHundredsAdvanceX;
extern const float karateScoreTensStartX;
extern const float karateScoreTensAdvanceX;
f32 KarateScorePositionX =
ASSET_KarateScorePositionX
;
f32 KarateScoreDigitScale =
ASSET_KarateScoreDigitScale
;
extern const float karateScoreOnesStartX;

void AL_KarateDrawScore(s32 number)
{
    NJS_POINT3 position;
    BOOL hasThreeDigits;
    BOOL hasTwoDigits;
    position.x = KarateScorePositionX;
    position.y = karateScoreOriginY;
    position.z = karateScoreOriginZ;
    hasThreeDigits = number >= 100;
    if (hasThreeDigits) {
        AL_RESULT_SCENE_DRAW_HUNDREDS(AL_KarateDrawScoreDigit, KarateScoreDigitScale, karateScoreHundredsStartX, karateScoreHundredsAdvanceX)
    } else {
        hasTwoDigits = number >= 10;
        if (hasTwoDigits) {
            AL_RESULT_SCENE_DRAW_TENS(AL_KarateDrawScoreDigit, KarateScoreDigitScale, karateScoreTensStartX, karateScoreTensAdvanceX)
        } else {
            AL_RESULT_SCENE_DRAW_ONES(AL_KarateDrawScoreDigit, KarateScoreDigitScale, karateScoreOnesStartX)
        }
    }
}

/* Positions and scales used by the score glyphs. */
const float karateScoreOriginY =
ASSET_karateScoreOriginY
;
const float karateScoreOriginZ =
ASSET_karateScoreOriginZ
;
const float karateScoreHundredsStartX =
ASSET_karateScoreHundredsStartX
;
const float karateScoreHundredsAdvanceX =
ASSET_karateScoreHundredsAdvanceX
;
const float karateScoreTensStartX =
ASSET_karateScoreTensStartX
;
const float karateScoreTensAdvanceX =
ASSET_karateScoreTensAdvanceX
;
const float karateScoreOnesStartX =
ASSET_karateScoreOnesStartX
;

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njdraw.h"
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
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[248];
    Uint32 end;
} CnkNormalStream248;
typedef char CheckSize_CnkNormalStream248[(sizeof(CnkNormalStream248) == 5964) ? 1 : -1];
extern char texname_al_karate_fileselect_suuji[29];
extern char texname_al_karate_sonic_emblm01[29];
extern char texname_al_karate_sonic_emblm03[29];
extern char texname_al_karate_sonic_emblm04[29];
extern char texname_al_karate_sonic_emblm05[29];
extern char texname_al_karate_sstx_body[29];
extern NJS_TEXNAME chaostgkarate_al_karate_emblem_texture_descriptors[6];
extern NJS_TEXLIST ChaostgkarateAlKarateEmblemTextureList;
extern Sint16 ChaostgkarateAlKarateEmblemModel_polygon_commands[3604];
extern CnkNormalStream248 chaostgkarate_emblem_vertex_commands;
extern NJS_CNK_MODEL ChaostgkarateAlKarateEmblemModel;
extern NJS_CNK_OBJECT ChaostgkarateAlKarateEmblemObject;
extern NJS_MKEY_A chaostgkarate_emblem_angle_keys[119];
extern NJS_MDATA2 ChaostgkarateAlKarateEmblemMotionTracks[1];
extern NJS_MOTION ChaostgkarateAlKarateEmblemMotion;

char texname_al_karate_fileselect_suuji[29] __attribute__((aligned(4))) = "fileselect_suuji            ";

char texname_al_karate_sonic_emblm01[29] __attribute__((aligned(4))) = "sonic_emblm01               ";

char texname_al_karate_sonic_emblm03[29] __attribute__((aligned(4))) = "sonic_emblm03               ";

char texname_al_karate_sonic_emblm04[29] __attribute__((aligned(4))) = "sonic_emblm04               ";

char texname_al_karate_sonic_emblm05[29] __attribute__((aligned(4))) = "sonic_emblm05               ";

char texname_al_karate_sstx_body[29] __attribute__((aligned(4))) = "sstx_body                   ";

NJS_TEXNAME chaostgkarate_al_karate_emblem_texture_descriptors[6] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_emblem_texture_descriptors.inc"
    { chaostgkarate_al_karate_emblem_texture_descriptors_fields_0(texname_al_karate_fileselect_suuji) },
    { chaostgkarate_al_karate_emblem_texture_descriptors_fields_1(texname_al_karate_sonic_emblm01) },
    { chaostgkarate_al_karate_emblem_texture_descriptors_fields_2(texname_al_karate_sonic_emblm03) },
    { chaostgkarate_al_karate_emblem_texture_descriptors_fields_3(texname_al_karate_sonic_emblm04) },
    { chaostgkarate_al_karate_emblem_texture_descriptors_fields_4(texname_al_karate_sonic_emblm05) },
    { chaostgkarate_al_karate_emblem_texture_descriptors_fields_5(texname_al_karate_sstx_body) },
};

NJS_TEXLIST ChaostgkarateAlKarateEmblemTextureList = {
#include "assets/ChaoStgKarate/ChaostgkarateAlKarateEmblemTextureList.inc"
    ChaostgkarateAlKarateEmblemTextureList_fields_0(chaostgkarate_al_karate_emblem_texture_descriptors)
};

Sint16 ChaostgkarateAlKarateEmblemModel_polygon_commands[3604] = {
ASSET_ChaostgkarateAlKarateEmblemModel_polygon_commands
};

CnkNormalStream248 chaostgkarate_emblem_vertex_commands = {
ASSET_chaostgkarate_emblem_vertex_commands
};

NJS_CNK_MODEL ChaostgkarateAlKarateEmblemModel = {
#include "assets/ChaoStgKarate/ChaostgkarateAlKarateEmblemModel.inc"
    ChaostgkarateAlKarateEmblemModel_fields_0((Sint32 *)&chaostgkarate_emblem_vertex_commands, ChaostgkarateAlKarateEmblemModel_polygon_commands)
};

NJS_CNK_OBJECT ChaostgkarateAlKarateEmblemObject = {
#include "assets/ChaoStgKarate/ChaostgkarateAlKarateEmblemObject.inc"
    ChaostgkarateAlKarateEmblemObject_fields_0(&ChaostgkarateAlKarateEmblemModel, NULL, NULL)
};

NJS_MKEY_A chaostgkarate_emblem_angle_keys[119] = {
ASSET_chaostgkarate_emblem_angle_keys
};

NJS_MDATA2 ChaostgkarateAlKarateEmblemMotionTracks[1] = {
#include "assets/ChaoStgKarate/ChaostgkarateAlKarateEmblemMotionTracks.inc"
    { ChaostgkarateAlKarateEmblemMotionTracks_fields_0(NULL, chaostgkarate_emblem_angle_keys) },
};

NJS_MOTION ChaostgkarateAlKarateEmblemMotion = {
#include "assets/ChaoStgKarate/ChaostgkarateAlKarateEmblemMotion.inc"
    ChaostgkarateAlKarateEmblemMotion_fields_0(ChaostgkarateAlKarateEmblemMotionTracks)
};

NJS_TEXANIM ChaostgkarateAlKarateEmblemTextureAnimationValues[13] = {
ASSET_ChaostgkarateAlKarateEmblemTextureAnimationValues
};
