#include "assets/ChaoStgRace/al_race_number.inc"

#include <chao/race/race_result_scene.h>
#include <include/chao/shared/al_stage_result_scene.h>
#include <samt/ninja/ninja.h>
#include <common/spark_particle.h>
#include <samt/sonic/light.h>
#include <samt/sonic/sound.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <MAIN/texture_list_load_api.h>

extern NJS_MOTION chaostgrace_al_race_result_sprite_inputs_motion;
extern NJS_CNK_OBJECT chaostgrace_al_race_result_sprite_inputs_object;
extern LIGHT ChaostgraceAlRaceNumberLighting;
extern NJS_VECTOR ChaostgraceAlRaceNumberVectors;
extern f32 chaoRaceResultModelPositionZ;
extern f32 chaoRaceResultSparkScale;
extern f32 chaoRaceResultSparkOriginX;
extern f32 chaoRaceResultModelPositionX;
extern f32 chaoRaceResultModelPositionY;
extern f32 chaoRaceResultModelRotationX;
extern f32 chaoRaceResultModelRotationY;
extern f32 chaoRaceResultModelRotationZ;
extern f32 chaoRaceResultSparkOriginY;
extern f32 chaoRaceResultSparkOriginZ;
extern f32 chaoRaceResultSparkVelocityX;
extern f32 chaoRaceResultSparkVelocityY;
extern f32 chaoRaceResultSparkVelocityZ;
extern f32 chaoRaceResultModelMotionFrame;
extern Angle ChaostgraceAlRaceNumberAngles;
extern const f32 ChaostgraceAlRaceNumberFloatConstant_01;
extern const f32 ChaostgraceAlRaceNumberFloatConstant_02;
extern const f32 chaoRaceResultSparkRandUnitScale;
extern const f32 ChaostgraceAlRaceNumberFloatConstant_04;

void CreateEmblemCongratulationsTask(void);
void AL_RaceDrawResultNumber(int number);
void SubtractVectors(const NJS_VECTOR *a, const NJS_VECTOR *b, NJS_VECTOR *result);
void AddVectors(const NJS_VECTOR *a, const NJS_VECTOR *b, NJS_VECTOR *result);
void SetLightRecord(u32 index, LIGHT *light);
void ApplyIndexedLight(s32 index);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame);
s32 StepScreenFadeAlphaDown(void);
s32 StepStageFadeCoverageToOpaque(void);

size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_MOTION, 0xC);
static_assert(offsetof(NJS_MOTION, nbFrame) == 4);
extern NJS_TEXANIM chaostgrace_al_race_result_sprite_inputs_texture_animation_values[];
s32 njReleaseTextureList(NJS_TEXLIST *textures);
void gjDrawScreenBillboard(const NJS_SPRITE *sprite, s32 frame, f32 depth, u32 flags);

extern char chao_stg_race_e_get_name[];
extern char RaceResultSceneTaskName[];

AL_DEFINE_RESULT_SCENE_ACTIVE(IsEmblemAwardActive, AL_StageResultSceneActive)

AL_DEFINE_RESULT_SCENE_CREATE(CreateEmblemAwardScene, RaceResultCamera, chaostgrace_al_race_result_sprite_inputs_texture_list, chao_stg_race_e_get_name, RaceResultSceneTask, AL_RaceResultSceneExecutor, RaceResultSceneTaskName, AL_StageResultSceneActive)

AL_DEFINE_RESULT_SCENE_EXECUTOR(AL_RaceResultSceneExecutor, DrawEmblemAwardScene, DestroyEmblemAwardScene, ChaostgraceAlRaceNumberSignedWordStorage, chaostgrace_al_race_result_sprite_inputs_motion, CreateEmblemCongratulationsTask, AL_StageResultSceneActive)

void DrawEmblemAwardScene(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR direction;
    NJS_VECTOR velocity;

    njSetCamera(&RaceResultCamera);
    work->pos.x = chaoRaceResultModelPositionX;
    work->pos.y = chaoRaceResultModelPositionY;
    work->pos.z = chaoRaceResultModelPositionZ;
    SubtractVectors(&work->pos, &ChaostgraceAlRaceNumberVectors, &direction);
    njUnitVector(&direction);
    njCalcVector(NULL, &direction, &direction);
    ChaostgraceAlRaceNumberLighting.x = direction.x;
    ChaostgraceAlRaceNumberLighting.y = direction.y;
    ChaostgraceAlRaceNumberLighting.z = direction.z;
    SetLightRecord(0, &ChaostgraceAlRaceNumberLighting);
    ApplyIndexedLight(0);

    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, (Angle)(ChaostgraceAlRaceNumberFloatConstant_01 * chaoRaceResultModelRotationZ));
    njRotateX(NULL, (Angle)(ChaostgraceAlRaceNumberFloatConstant_01 * chaoRaceResultModelRotationX));
    njRotateY(NULL, (Angle)(ChaostgraceAlRaceNumberFloatConstant_01 * chaoRaceResultModelRotationY));
    njSetTexture(&chaostgrace_al_race_result_sprite_inputs_texture_list);
    njCnkDrawCachedMotion(&chaostgrace_al_race_result_sprite_inputs_object, &chaostgrace_al_race_result_sprite_inputs_motion, chaoRaceResultModelMotionFrame);
    njPopMatrixEx();

    if (ChaostgraceAlRaceNumberSignedWordStorage < 240.0f + chaostgrace_al_race_result_sprite_inputs_motion.nbFrame && !(ChaostgraceAlRaceNumberSignedWordStorage & 2)) {
        njPushMatrixEx();
        ChaostgraceAlRaceNumberVectors.x = chaoRaceResultSparkOriginX;
        ChaostgraceAlRaceNumberVectors.y = chaoRaceResultSparkOriginY;
        ChaostgraceAlRaceNumberVectors.z = chaoRaceResultSparkOriginZ;
        njUnitMatrix(NULL);
        njRotateY(NULL, ChaostgraceAlRaceNumberAngles);
        njCalcVector(NULL, &ChaostgraceAlRaceNumberVectors, &ChaostgraceAlRaceNumberVectors);
        AddVectors(&ChaostgraceAlRaceNumberVectors, &work->pos, &ChaostgraceAlRaceNumberVectors);
        ChaostgraceAlRaceNumberVectors.x += ChaostgraceAlRaceNumberFloatConstant_02 * (chaoRaceResultSparkRandUnitScale * (f32)rand()) - ChaostgraceAlRaceNumberFloatConstant_04;
        ChaostgraceAlRaceNumberVectors.y += ChaostgraceAlRaceNumberFloatConstant_02 * (chaoRaceResultSparkRandUnitScale * (f32)rand()) - ChaostgraceAlRaceNumberFloatConstant_04;
        ChaostgraceAlRaceNumberVectors.z += ChaostgraceAlRaceNumberFloatConstant_02 * (chaoRaceResultSparkRandUnitScale * (f32)rand()) - ChaostgraceAlRaceNumberFloatConstant_04;
        velocity.x = chaoRaceResultSparkVelocityX;
        velocity.y = chaoRaceResultSparkVelocityY;
        velocity.z = chaoRaceResultSparkVelocityZ;
        CreateSparkParticle(&ChaostgraceAlRaceNumberVectors, &velocity, chaoRaceResultSparkScale);
        njPopMatrixEx();
    }

    if (chaoRaceResultModelMotionFrame < chaostgrace_al_race_result_sprite_inputs_motion.nbFrame - ChaostgraceAlRaceNumberFloatConstant_04)
        chaoRaceResultModelMotionFrame += ChaostgraceAlRaceNumberFloatConstant_04;
    ChaostgraceAlRaceNumberAngles += 910;
    if ((u32)ChaostgraceAlRaceNumberSignedWordStorage < chaostgrace_al_race_result_sprite_inputs_motion.nbFrame + 60) {
        StepScreenFadeAlphaDown();
        AL_RaceDrawResultNumber(sa2GameState.previousEmblemCount);
    } else if ((u32)ChaostgraceAlRaceNumberSignedWordStorage < chaostgrace_al_race_result_sprite_inputs_motion.nbFrame + 180) {
        if ((u32)ChaostgraceAlRaceNumberSignedWordStorage == chaostgrace_al_race_result_sprite_inputs_motion.nbFrame + 60)
            SE_Call(0x8006, NULL, 0, 0);
        AL_RaceDrawResultNumber(workingSavePayload.header.emblemCount);
    } else if (ChaostgraceAlRaceNumberSignedWordStorage < 240.0f + chaostgrace_al_race_result_sprite_inputs_motion.nbFrame) {
        StepStageFadeCoverageToOpaque();
        AL_RaceDrawResultNumber(workingSavePayload.header.emblemCount);
    } else {
        AL_RaceDrawResultNumber(workingSavePayload.header.emblemCount);
    }
}

AL_DEFINE_RESULT_SCENE_DESTROY(DestroyEmblemAwardScene, chaostgrace_al_race_result_sprite_inputs_texture_list, RaceResultSceneTask)

void AL_RaceDrawResultDigit(s32 frame, f32 scale, NJS_POINT3 *position, s32 flags)
    AL_RESULT_SCENE_DRAW_DIGIT(chaostgrace_al_race_result_sprite_inputs_texture_list, chaostgrace_al_race_result_sprite_inputs_texture_animation_values)

        const f32 ChaostgraceAlRaceNumberFloatConstant_01 = 65536.0f / 360.0f;
const f32 ChaostgraceAlRaceNumberFloatConstant_02 =
ASSET_ChaostgraceAlRaceNumberFloatConstant_02
;
const f32 chaoRaceResultSparkRandUnitScale = 1.0f / 32768.0f;
const f32 ChaostgraceAlRaceNumberFloatConstant_04 =
ASSET_ChaostgraceAlRaceNumberFloatConstant_04
;


int AL_StageResultSceneActive;
f32 chaoRaceResultModelMotionFrame;
Angle ChaostgraceAlRaceNumberAngles;
f32 chaoRaceResultSparkVelocityZ;
f32 chaoRaceResultSparkVelocityY;
f32 chaoRaceResultSparkVelocityX;
f32 chaoRaceResultSparkOriginZ;
f32 chaoRaceResultSparkOriginY;
f32 chaoRaceResultModelRotationZ;
f32 chaoRaceResultModelRotationY;
f32 chaoRaceResultModelRotationX;
f32 chaoRaceResultModelPositionY;
f32 chaoRaceResultModelPositionX;
s32 ChaostgraceAlRaceNumberSignedWordStorage;
task *RaceResultSceneTask;
NJS_CAMERA RaceResultCamera;

#include <sa2b_types.h>
extern f32 chaoRaceResultDigitsOriginX;
extern f32 chaoRaceResultDigitScale;
extern const f32 chaoRaceResultDigitsOriginY;
extern const f32 chaoRaceResultDigitsOriginZ;
extern const f32 chaoRaceResultHundredsStartX;
extern const f32 chaoRaceResultHundredsAdvanceX;
extern const f32 chaoRaceResultTensStartX;
extern const f32 chaoRaceResultTensAdvanceX;
extern const f32 chaoRaceResultOnesStartX;
void AL_RaceDrawResultNumber(int number)
{
    NJS_POINT3 position;
    u8 framePad[8]; // stack padding
    position.x = chaoRaceResultDigitsOriginX;
    position.y = chaoRaceResultDigitsOriginY;
    position.z = chaoRaceResultDigitsOriginZ;
    if (number >= 100)
    {
        AL_RESULT_SCENE_DRAW_HUNDREDS(AL_RaceDrawResultDigit, chaoRaceResultDigitScale, chaoRaceResultHundredsStartX, chaoRaceResultHundredsAdvanceX)
    } else if (number >= 10)
    {
        AL_RESULT_SCENE_DRAW_TENS(AL_RaceDrawResultDigit, chaoRaceResultDigitScale, chaoRaceResultTensStartX, chaoRaceResultTensAdvanceX)
    } else
    {
        AL_RESULT_SCENE_DRAW_ONES(AL_RaceDrawResultDigit, chaoRaceResultDigitScale, chaoRaceResultOnesStartX)
    }
}

const f32 chaoRaceResultDigitsOriginY =
ASSET_chaoRaceResultDigitsOriginY
;
const f32 chaoRaceResultDigitsOriginZ =
ASSET_chaoRaceResultDigitsOriginZ
;
const f32 chaoRaceResultHundredsStartX =
ASSET_chaoRaceResultHundredsStartX
;
const f32 chaoRaceResultHundredsAdvanceX =
ASSET_chaoRaceResultHundredsAdvanceX
;
const f32 chaoRaceResultTensStartX =
ASSET_chaoRaceResultTensStartX
;
const f32 chaoRaceResultTensAdvanceX =
ASSET_chaoRaceResultTensAdvanceX
;
const f32 chaoRaceResultOnesStartX =
ASSET_chaoRaceResultOnesStartX
;

char chao_stg_race_e_get_name[] = {
ASSET_chao_stg_race_e_get_name
};

char RaceResultSceneTaskName[] = {
ASSET_RaceResultSceneTaskName
};

f32 chaoRaceResultModelPositionZ =
ASSET_chaoRaceResultModelPositionZ
;

f32 chaoRaceResultSparkScale =
ASSET_chaoRaceResultSparkScale
;

f32 chaoRaceResultSparkOriginX =
ASSET_chaoRaceResultSparkOriginX
;

NJS_VECTOR ChaostgraceAlRaceNumberVectors = {
ASSET_ChaostgraceAlRaceNumberVectors
};

LIGHT ChaostgraceAlRaceNumberLighting = {
ASSET_ChaostgraceAlRaceNumberLighting
};

f32 chaoRaceResultDigitsOriginX =
ASSET_chaoRaceResultDigitsOriginX
;

f32 chaoRaceResultDigitScale =
ASSET_chaoRaceResultDigitScale
;

#include "assets/ChaoStgRace/al_race_result_sprite_inputs.inc"

/* Result scene messages, motion and sprite frames. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njdraw.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/motion.h>
#include <samt/sonic/camera.h>

extern char texname_al_race_fileselect_suuji[];
extern char texname_al_race_sonic_emblm01[];
extern char texname_al_race_sonic_emblm03[];
extern char texname_al_race_sonic_emblm04[];
extern char texname_al_race_sonic_emblm05[];
extern char texname_al_race_sstx_body[];
extern NJS_TEXNAME al_race_al_race_result_sprite_inputs_texture_names[6];

extern NJS_TEXLIST texlist_al_toy;
extern NJS_CNK_OBJECT al_sonic_doll_root;
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_01;
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_02;
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_03;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_28;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_29;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_30;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_31;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_32;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_33;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_34;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_35;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_36;
extern NJS_TEXLIST texlist_al_race_obj_c_tex;
extern NJS_TEXLIST texlist_al_race_obj_n_tex;
extern NJS_TEXLIST texlist_al_race_obj_h_tex;
extern NJS_TEXLIST texlist_al_race_obj_d_tex;
extern NJS_TEXLIST SparkParticleTextureList;
extern NJS_TEXLIST ChaostgraceAlRaceWaterColumnTexturesTextureList;
extern NJS_CNK_OBJECT chaostgrace_al_race_toy_models_object_01;
extern NJS_CNK_OBJECT chaostgrace_al_race_toy_models_object_02;
extern NJS_CNK_OBJECT chaostgrace_al_race_toy_models_object_03;
extern const GJS_OBJECT object_al_race_neut_land_100;
extern const GJS_OBJECT object_al_race_neut_land_099;
extern const GJS_OBJECT object_al_race_neut_land_098;
extern const GJS_OBJECT object_al_race_neut_land_097;
extern const GJS_OBJECT object_al_race_neut_land_096;
extern const GJS_OBJECT object_al_race_neut_land_095;
extern const GJS_OBJECT object_al_race_neut_land_094;
extern const GJS_OBJECT object_al_race_neut_land_093;

char texname_al_race_fileselect_suuji[] = {
ASSET_texname_al_race_fileselect_suuji
};

char texname_al_race_sonic_emblm01[] = {
ASSET_texname_al_race_sonic_emblm01
};

char texname_al_race_sonic_emblm03[] = {
ASSET_texname_al_race_sonic_emblm03
};

char texname_al_race_sonic_emblm04[] = {
ASSET_texname_al_race_sonic_emblm04
};

char texname_al_race_sonic_emblm05[] = {
ASSET_texname_al_race_sonic_emblm05
};

char texname_al_race_sstx_body[] = {
ASSET_texname_al_race_sstx_body
};

NJS_TEXNAME al_race_al_race_result_sprite_inputs_texture_names[6] = {
#include "assets/ChaoStgRace/al_race_al_race_result_sprite_inputs_texture_names.inc"
    { al_race_al_race_result_sprite_inputs_texture_names_fields_0(texname_al_race_fileselect_suuji) },
    { al_race_al_race_result_sprite_inputs_texture_names_fields_1(texname_al_race_sonic_emblm01) },
    { al_race_al_race_result_sprite_inputs_texture_names_fields_2(texname_al_race_sonic_emblm03) },
    { al_race_al_race_result_sprite_inputs_texture_names_fields_3(texname_al_race_sonic_emblm04) },
    { al_race_al_race_result_sprite_inputs_texture_names_fields_4(texname_al_race_sonic_emblm05) },
    { al_race_al_race_result_sprite_inputs_texture_names_fields_5(texname_al_race_sstx_body) },
};

NJS_TEXLIST chaostgrace_al_race_result_sprite_inputs_texture_list = {
#include "assets/ChaoStgRace/chaostgrace_al_race_result_sprite_inputs_texture_list.inc"
    chaostgrace_al_race_result_sprite_inputs_texture_list_fields_0(al_race_al_race_result_sprite_inputs_texture_names)
};

#include <samt/ninja/njmotion.h>

/* Generated from verified original SDK chunk framing, not an opaque binary array.
 * Vertex coordinates/normals are editable floats; strip entries are vertex index/U/V.
 * Uint32 material colors impose their genuine4-byte alignment; final struct padding
 * after the16-bit end command is implicit compiler alignment, with no fake field.
 * Resource pointer paths and per-command framing are retained in the adjacent manifest. */

typedef char ChunkModelIs24[sizeof(NJS_CNK_MODEL)==24?1:-1];
typedef char ChunkObjectIs56[sizeof(NJS_CNK_OBJECT)==56?1:-1];
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse_argb;
} ChunkVertexColor;
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} ChunkVertexNormal;
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Uint32 ninja_flags;
} ChunkVertexNormalFlags;

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[163];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[39];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[125];
    } strips6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[3217];
    } strips8;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips10;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips11;
    Uint16 end;
} ChunkStream_lbl_76_data_2D910;
typedef char StreamSize_lbl_76_data_2D910[sizeof(ChunkStream_lbl_76_data_2D910)==7208?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[248];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_2F538;
typedef char StreamSize_lbl_76_data_2F538[sizeof(ChunkStream_lbl_76_data_2F538)==5964?1:-1];

extern ChunkStream_lbl_76_data_2D910 al_race_al_race_result_sprite_inputs_model_polygons;
extern ChunkStream_lbl_76_data_2F538 al_race_al_race_result_sprite_inputs_model_vertices;
extern NJS_CNK_MODEL al_race_al_race_result_sprite_inputs_model;
extern NJS_CNK_OBJECT chaostgrace_al_race_result_sprite_inputs_object;

ChunkStream_lbl_76_data_2D910 al_race_al_race_result_sprite_inputs_model_polygons = {
ASSET_al_race_al_race_result_sprite_inputs_model_polygons
};

ChunkStream_lbl_76_data_2F538 al_race_al_race_result_sprite_inputs_model_vertices = {
ASSET_al_race_al_race_result_sprite_inputs_model_vertices
};

NJS_CNK_MODEL al_race_al_race_result_sprite_inputs_model = {
#include "assets/ChaoStgRace/al_race_al_race_result_sprite_inputs_model.inc"
    al_race_al_race_result_sprite_inputs_model_fields_0((Sint32*)&al_race_al_race_result_sprite_inputs_model_vertices, (Sint16*)&al_race_al_race_result_sprite_inputs_model_polygons)
};

NJS_CNK_OBJECT chaostgrace_al_race_result_sprite_inputs_object = {
#include "assets/ChaoStgRace/chaostgrace_al_race_result_sprite_inputs_object.inc"
    chaostgrace_al_race_result_sprite_inputs_object_fields_0(&al_race_al_race_result_sprite_inputs_model, 0, 0)
};

/* Editable SDK position/angle motion keys and their actual factor-count graphs. */

typedef char MotionSize12[sizeof(NJS_MOTION)==12?1:-1];
typedef char FactorSize16[sizeof(NJS_MDATA2)==16?1:-1];
typedef char FloatKeySize16[sizeof(NJS_MKEY_F)==16?1:-1];
typedef char AngleKeySize16[sizeof(NJS_MKEY_A)==16?1:-1];

extern NJS_MKEY_A al_race_al_race_result_sprite_inputs_angle_keys[119];
extern NJS_MDATA2 al_race_al_race_result_sprite_inputs_motion_tracks[1];
extern NJS_MOTION chaostgrace_al_race_result_sprite_inputs_motion;

NJS_MKEY_A al_race_al_race_result_sprite_inputs_angle_keys[119] = {
ASSET_al_race_al_race_result_sprite_inputs_angle_keys
};

NJS_MDATA2 al_race_al_race_result_sprite_inputs_motion_tracks[1] = {
#include "assets/ChaoStgRace/al_race_al_race_result_sprite_inputs_motion_tracks.inc"
    { al_race_al_race_result_sprite_inputs_motion_tracks_fields_0(0, al_race_al_race_result_sprite_inputs_angle_keys) },
};

NJS_MOTION chaostgrace_al_race_result_sprite_inputs_motion = {
#include "assets/ChaoStgRace/chaostgrace_al_race_result_sprite_inputs_motion.inc"
    chaostgrace_al_race_result_sprite_inputs_motion_fields_0(al_race_al_race_result_sprite_inputs_motion_tracks)
};

typedef char TexAnimIs20[sizeof(NJS_TEXANIM)==20?1:-1];

NJS_TEXANIM chaostgrace_al_race_result_sprite_inputs_texture_animation_values[13] = {
ASSET_chaostgrace_al_race_result_sprite_inputs_texture_animation_values
};
