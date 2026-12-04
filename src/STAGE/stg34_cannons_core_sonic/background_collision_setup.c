
#include <samt/core.h>
#include <samt/sonic/task.h>

extern char BgExecTaskName[];
extern void BgExec(task *tp);
extern void BgExec_Display(task *tp);
extern void BgExec_DisplayDelayed(task *tp);

void CreateBackgroundTask(void)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_1, BgExec, BgExecTaskName);
    if (tp)
        tp->disp = BgExec_Display;
    if (tp)
        tp->disp_dely = BgExec_DisplayDelayed;
}
/** Sonic's Cannon's Core scenery and hazards, including the entry control gate. */
#include "assets/stg34D/background_collision_setup.inc"

#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

extern s32 CannonsCoreSonicChunkObjectModelsSignedWordStorage_01;
extern s32 CannonsCoreSonicChunkObjectModelsSignedWordStorage_02;
extern s32 CannonsCoreSonicChunkObjectModelsSignedWordStorage_03;
extern s32 CannonsCoreSonicChunkObjectModelsSignedWordStorage_04;
extern s32 CannonsCoreSonicChunkObjectModelsSignedWordStorage_05;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_08;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_25;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_32;

void CreateTallDenkiColi(const NJS_OBJECT *root, s32 mask);
void CreateWideDenkiColi(const NJS_OBJECT *root, s32 mask);
void CreateFixedDenkiColi(s32 mask);
void CreateInputColi(void);

/* The collision walkers read position and links from the same offsets. */
static_assert(offsetof(NJS_OBJECT, pos) == offsetof(NJS_CNK_OBJECT, pos));
static_assert(offsetof(NJS_OBJECT, child) == offsetof(NJS_CNK_OBJECT, child));
static_assert(offsetof(NJS_OBJECT, sibling) == offsetof(NJS_CNK_OBJECT, sibling));

void CreateStageBackgroundCollision(void)
{
    CannonsCoreSonicChunkObjectModelsSignedWordStorage_01 = 0;
    CannonsCoreSonicChunkObjectModelsSignedWordStorage_02 = 0;
    CannonsCoreSonicChunkObjectModelsSignedWordStorage_05 = 0;
    CannonsCoreSonicChunkObjectModelsSignedWordStorage_04 = 0;
    CannonsCoreSonicChunkObjectModelsSignedWordStorage_03 = 0;

    CreateInputColi();
    CreateTallDenkiColi((const NJS_OBJECT *)&cannons_core_sonic_kd_ls_scene_models_object_25,
                        0x300);
    CreateTallDenkiColi((const NJS_OBJECT *)&cannons_core_sonic_kd_ls_scene_models_object_32,
                        0x600);
    CreateWideDenkiColi((const NJS_OBJECT *)&cannons_core_sonic_kd_ls_scene_models_object_08, 0x70);
    CreateFixedDenkiColi(0x60);
}

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include <MAIN/game_state.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <stdlib.h>
#include <samt/sonic/camera.h>

f32 CannonsCoreSonicChunkObjectModelsFloatValues[8];
s32 CannonsCoreSonicChunkObjectModelsSignedWordStorage_05;
s32 CannonsCoreSonicChunkObjectModelsSignedWordStorage_04;
s32 CannonsCoreSonicChunkObjectModelsSignedWordStorage_03;
s32 CannonsCoreSonicChunkObjectModelsSignedWordStorage_02;
s32 CannonsCoreSonicChunkObjectModelsSignedWordStorage_01;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
                                     offsetof(CnkDiffuseVertex, position) == 0 &&
                                     offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef char CnkDiffuseStream24Layout[(
    sizeof(CnkDiffuseStream24) == 396 &&
                                       offsetof(CnkDiffuseStream24, header) == 0 &&
                                       offsetof(CnkDiffuseStream24, range) == 4 &&
                                       offsetof(CnkDiffuseStream24, vertices) == 8 &&
                                       offsetof(CnkDiffuseStream24, end) == 392
) ? 1 : -1];
extern NJS_CNK_OBJECT cannons_core_sonic_dgg0215_object;
extern Sint16 CannonsCoreSonicChunkObjectModelsModel_01_polygon_commands[286];
extern CnkDiffuseStream24 cannons_core_sonic_chunk_object_models_vertex_commands_01;
extern NJS_CNK_MODEL CannonsCoreSonicChunkObjectModelsModel_01;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_01;
extern Sint16 CannonsCoreSonicChunkObjectModelsModel_02_polygon_commands[286];
extern CnkDiffuseStream24 cannons_core_sonic_chunk_object_models_vertex_commands_02;
extern NJS_CNK_MODEL CannonsCoreSonicChunkObjectModelsModel_02;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_02;
extern Sint16 CannonsCoreSonicChunkObjectModelsModel_03_polygon_commands[286];
extern CnkDiffuseStream24 cannons_core_sonic_chunk_object_models_vertex_commands_03;
extern NJS_CNK_MODEL CannonsCoreSonicChunkObjectModelsModel_03;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_03;
extern Sint16 CannonsCoreSonicChunkObjectModelsModel_04_polygon_commands[286];
extern CnkDiffuseStream24 cannons_core_sonic_chunk_object_models_vertex_commands_04;
extern NJS_CNK_MODEL CannonsCoreSonicChunkObjectModelsModel_04;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_04;
extern Sint16 CannonsCoreSonicChunkObjectModelsModel_05_polygon_commands[286];
extern CnkDiffuseStream24 cannons_core_sonic_chunk_object_models_vertex_commands_05;
extern NJS_CNK_MODEL CannonsCoreSonicChunkObjectModelsModel_05;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_05;
extern Sint16 CannonsCoreSonicChunkObjectModelsModel_06_polygon_commands[286];
extern CnkDiffuseStream24 cannons_core_sonic_chunk_object_models_vertex_commands_06;
extern NJS_CNK_MODEL CannonsCoreSonicChunkObjectModelsModel_06;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_06;
extern Sint16 CannonsCoreSonicChunkObjectModelsModel_07_polygon_commands[286];
extern CnkDiffuseStream24 cannons_core_sonic_chunk_object_models_vertex_commands_07;
extern NJS_CNK_MODEL CannonsCoreSonicChunkObjectModelsModel_07;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_07;
extern Sint16 CannonsCoreSonicChunkObjectModelsModel_08_polygon_commands[286];
extern CnkDiffuseStream24 cannons_core_sonic_chunk_object_models_vertex_commands_08;
extern NJS_CNK_MODEL CannonsCoreSonicChunkObjectModelsModel_08;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_08;
extern Sint16 CannonsCoreSonicChunkObjectModelsModel_09_polygon_commands[286];
extern CnkDiffuseStream24 cannons_core_sonic_chunk_object_models_vertex_commands_09;
extern NJS_CNK_MODEL CannonsCoreSonicChunkObjectModelsModel_09;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_09;
extern Sint16 CannonsCoreSonicChunkObjectModelsModel_10_polygon_commands[286];
extern CnkDiffuseStream24 cannons_core_sonic_chunk_object_models_vertex_commands_10;
extern NJS_CNK_MODEL CannonsCoreSonicChunkObjectModelsModel_10;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_10;
extern Sint16 CannonsCoreSonicChunkObjectModelsModel_11_polygon_commands[286];
extern CnkDiffuseStream24 cannons_core_sonic_chunk_object_models_vertex_commands_11;
extern NJS_CNK_MODEL CannonsCoreSonicChunkObjectModelsModel_11;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_11;
extern Sint16 CannonsCoreSonicChunkObjectModelsModel_12_polygon_commands[286];
extern CnkDiffuseStream24 cannons_core_sonic_chunk_object_models_vertex_commands_12;
extern NJS_CNK_MODEL CannonsCoreSonicChunkObjectModelsModel_12;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_12;
extern Sint16 CannonsCoreSonicChunkObjectModelsModel_13_polygon_commands[286];
extern CnkDiffuseStream24 cannons_core_sonic_chunk_object_models_vertex_commands_13;
extern NJS_CNK_MODEL CannonsCoreSonicChunkObjectModelsModel_13;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_13;
extern Sint16 CannonsCoreSonicChunkObjectModelsModel_14_polygon_commands[286];
extern CnkDiffuseStream24 cannons_core_sonic_chunk_object_models_vertex_commands_14;
extern NJS_CNK_MODEL CannonsCoreSonicChunkObjectModelsModel_14;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_14;
extern NJS_CNK_OBJECT CannonsCoreSonicChunkObjectModelsObject_15;

#include "src/STAGE/stg34_cannons_core_sonic/assets/background_chunk_models.inc"

inline float sqrtf(float);

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
task *CCL_IsHitPlayer(task *);
void EnablePlayerPadRead(s32);
void DisablePlayerPadRead(s32);
void DenkiColi(task *);
void InputColi(task *);
void SaveControl3D(void);
void LoadControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void OnControl3D(u32);
void OffControl3D(u32);
void gjSetChunkBlendFlags(s32);
void __njColorBlendingMode(s32, s32);
void gjSetRenderControlMask(u32, u32);

extern NJS_TEXLIST Stg34Water2Textures;
extern NJS_TEXLIST cannons_core_sonic_sdk_scene_texture_list_02;
extern NJS_TEXLIST cannons_core_sonic_sdk_scene_texture_list_04;
extern NJS_TEXLIST cannons_core_sonic_sdk_scene_texture_list_07;
extern NJS_CNK_OBJECT cannons_core_sonic_scene_object_33;
extern NJS_CNK_OBJECT cannons_core_sonic_scene_object_42;
extern NJS_CNK_OBJECT cannons_core_sonic_scene_object_51;
extern NJS_CNK_OBJECT cannons_core_sonic_sdk_scene_object_05;
extern NJS_CNK_OBJECT cannons_core_sonic_sdk_scene_object_10;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_25;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_32;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_72;
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_05[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_06[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_08[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_11[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_17[];

void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);

extern NJS_TEXLIST Stg34WaterTextures;
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_03;
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_05;
extern NJS_TEXLIST cannons_core_sonic_sdk_scene_texture_list_01;
extern NJS_TEXLIST cannons_core_sonic_sdk_scene_texture_list_03;
extern NJS_TEXLIST cannons_core_sonic_sdk_scene_texture_list_05;
extern NJS_TEXLIST cannons_core_sonic_sdk_scene_texture_list_08;
extern NJS_TEXLIST cannons_core_sonic_sdk_scene_texture_list_09;
extern NJS_TEXLIST CannonsCoreSonicChunkObjectModelsTextureList;
extern NJS_TEXLIST cannons_core_sonic_kd_ls_scene_models_texture_list_02;
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_01;
extern NJS_TEXLIST cannons_core_sonic_kd_ls_scene_models_texture_list_03;
extern NJS_TEXLIST cannons_core_sonic_kd_ls_scene_models_texture_list_04;
extern NJS_TEXLIST cannons_core_sonic_kd_ls_scene_models_texture_list_05;
extern NJS_TEXLIST cannons_core_sonic_kd_ls_scene_models_texture_list_06;
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_02;
extern NJS_CNK_OBJECT cannons_core_sonic_scene_object_04;
extern NJS_CNK_OBJECT cannons_core_sonic_scene_object_24;
extern NJS_CNK_OBJECT cannons_core_sonic_scene_object_87;
extern NJS_CNK_OBJECT cannons_core_sonic_scene_object_10;
extern NJS_CNK_OBJECT cannons_core_sonic_scene_object_12;
extern NJS_CNK_OBJECT cannons_core_sonic_scene_object_17;
extern NJS_CNK_OBJECT cannons_core_sonic_scene_object_19;
extern NJS_CNK_OBJECT cannons_core_sonic_scene_object_21;
extern NJS_CNK_OBJECT cannons_core_sonic_scene_object_02;
extern NJS_CNK_OBJECT cannons_core_sonic_sdk_scene_object_08;
extern NJS_CNK_MODEL cannons_core_sonic_sdk_scene_model_72;
extern NJS_CNK_MODEL cannons_core_sonic_sdk_scene_model_73;
extern NJS_CNK_OBJECT cannons_core_sonic_sdk_scene_object_12;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_81;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_95;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_104;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_106;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_01;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_02;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_04;
extern NJS_CNK_MODEL cannons_core_sonic_kd_ls_scene_models_09_model;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_10;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_35;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_38;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_41;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_44;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_47;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_52;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_57;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_67;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_69;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_75;
extern NJS_MOTION cannons_core_sonic_scene_motion;
extern NJS_MOTION CannonsCoreSonicChunkObjectModelsMotion;
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_01[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_02[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_03[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_04[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_07[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_09[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_10[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_12[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_13[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_14[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_15[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_16[];
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_18[];

extern NJS_TEXLIST cannons_core_sonic_sdk_scene_texture_list_06;
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_04;
extern NJS_TEXLIST cannons_core_sonic_kd_ls_scene_models_texture_list_01;
extern NJS_CNK_OBJECT cannons_core_sonic_scene_object_80;
extern NJS_CNK_OBJECT cannons_core_sonic_sdk_scene_object_27;
extern NJS_CNK_OBJECT cannons_core_sonic_kd_ls_scene_models_object_08;
extern NJS_CNK_MODEL cannons_core_sonic_kd_ls_scene_models_06_model;
extern CCL_INFO cannons_core_sonic_kd_ls_scene_models_collision_shapes_01;
extern CCL_INFO cannons_core_sonic_kd_ls_scene_models_collision_shapes_02;
extern CCL_INFO cannons_core_sonic_kd_ls_scene_models_collision_shapes_04;
extern CCL_INFO cannons_core_sonic_kd_ls_scene_models_collision_shapes_03[2];
extern char DenkiColiTaskName[];
extern char InputColiTaskName[];

size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_CNK_MODEL, 0x18);
size_assert(CCL_INFO, 0x30);
static_assert(offsetof(Sa2GameState, playerStatus.playerFlags) == 0xA0);
extern const camposwk *pCameraLocations[];
extern s32 CurrentCameraNumber;
s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);
void SE_SetVoiceVolume(const void *owner, s32 tone, s8 volume);
f32 CalcPointSegmentDistanceSquared(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);

extern s32 cannons_core_sonic_ambient_line_inner_volume;
extern s32 cannons_core_sonic_ambient_line_outer_volume;
extern f32 cannons_core_sonic_ambient_line_falloff_range;
extern f32 cannons_core_sonic_ambient_line_inner_radius;
extern s32 cannons_core_sonic_ambient_height_band_bottom_volume;
extern s32 cannons_core_sonic_ambient_height_band_top_volume;
extern f32 cannons_core_sonic_ambient_height_band;
extern s32 cannonscoresonic_kd_ls_scene_models_word_values;
extern s32 cannonscoresonic_kd_ls_scene_models_word_values_2;

#define SOUND_FLOOR (-530.0f)

void BgExec(task *tp)
{

    f32 cameraZ;

    f32 distance;
    f32 offset;
    f32 slope;
    s32 i;
    s32 heightVolume;
    s32 lineVolume;

    const camposwk *camera;

    if (sa2GameState.timeStopMask == 0) {
        for (i = 0; i < 8; i++) {
            CannonsCoreSonicChunkObjectModelsFloatValues[i] = njRandom();
        }
        switch (CannonsCoreSonicChunkObjectModelsSignedWordStorage_01) {
        case 0:
            if ((CannonsCoreSonicChunkObjectModelsSignedWordStorage_02 % 60) == 0) {
                CannonsCoreSonicChunkObjectModelsSignedWordStorage_05 = ((s32)(16.0f * njRandom()) - 8) * 8192;
                CannonsCoreSonicChunkObjectModelsSignedWordStorage_04 = CannonsCoreSonicChunkObjectModelsSignedWordStorage_03;
                CannonsCoreSonicChunkObjectModelsSignedWordStorage_01 = 1;
            }
            break;
        case 1:
            CannonsCoreSonicChunkObjectModelsSignedWordStorage_03 = (s32)((f32)CannonsCoreSonicChunkObjectModelsSignedWordStorage_03 + ((f32)CannonsCoreSonicChunkObjectModelsSignedWordStorage_05 / 40.0f));
            if ((CannonsCoreSonicChunkObjectModelsSignedWordStorage_02 % 60) == 40) {
                CannonsCoreSonicChunkObjectModelsSignedWordStorage_03 = CannonsCoreSonicChunkObjectModelsSignedWordStorage_04 + CannonsCoreSonicChunkObjectModelsSignedWordStorage_05;
                CannonsCoreSonicChunkObjectModelsSignedWordStorage_01 = 0;
            }
            break;
        }
        CannonsCoreSonicChunkObjectModelsSignedWordStorage_02 += 1;
    }
    if (sa2GameState.timeStopMask == 0) {
        NJS_POINT3 cameraPosition;
        cameraPosition = pCameraLocations[CurrentCameraNumber]->pos;
        if ((SOUND_FLOOR <= cameraPosition.y) &&
            (cameraPosition.y < (SOUND_FLOOR + cannons_core_sonic_ambient_height_band)) &&
            (-610.0f < cameraPosition.x) && (cameraPosition.x < -410.0f) &&
            (-2650.0f < cameraPosition.z) && (cameraPosition.z < -2150.0f)) {

            offset = (cameraPosition.y - SOUND_FLOOR) *
                     ((f32)(cannons_core_sonic_ambient_height_band_top_volume - cannons_core_sonic_ambient_height_band_bottom_volume) / cannons_core_sonic_ambient_height_band);
            heightVolume = (s32)((f32)cannons_core_sonic_ambient_height_band_bottom_volume + offset);
            SE_CallTimed(5, tp, 1, 0, 10);
            SE_SetVoiceVolume(tp, -1, heightVolume);
        }
    }
    if (sa2GameState.timeStopMask == 0) {
        NJS_LINE line;
        line.px = -510.0f;
        line.py = -1150.0f;
        line.pz = -4450.0f;
        line.vx = 0.0f;
        line.vy = -500.0f;
        line.vz = 0.0f;
        distance = sqrtf(CalcPointSegmentDistanceSquared(&pCameraLocations[CurrentCameraNumber]->pos, &line, NULL)) -
                   cannons_core_sonic_ambient_line_inner_radius;
        if (distance <= cannons_core_sonic_ambient_line_falloff_range) {
            slope = (f32)(cannons_core_sonic_ambient_line_inner_volume - cannons_core_sonic_ambient_line_outer_volume) / cannons_core_sonic_ambient_line_falloff_range;
            offset = cannons_core_sonic_ambient_line_falloff_range - distance;
            slope *= offset;
            lineVolume = (s32)((f32)cannons_core_sonic_ambient_line_outer_volume + slope);
            SE_CallTimed(5, tp, 1, 0, 10);
            SE_SetVoiceVolume(tp, -1, lineVolume);
        }
    }
    if (sa2GameState.timeStopMask == 0) {
        camera = pCameraLocations[CurrentCameraNumber];
        cameraZ = camera->pos.z;
        // The second ambient loop uses the adjacent sound owner ID.
        if (cameraZ < -5200.0f) {

            SE_CallTimed(5, (const u8 *)tp + 1, 1, 0, 10);
            SE_SetVoiceVolume((const u8 *)tp + 1, -1, (s8)cannonscoresonic_kd_ls_scene_models_word_values);
            return;
        }
        if ((cameraZ < -3500.0f) || (camera->pos.y < -850.0f)) {

            SE_CallTimed(5, (const u8 *)tp + 1, 1, 0, 10);
            SE_SetVoiceVolume((const u8 *)tp + 1, -1, (s8)cannonscoresonic_kd_ls_scene_models_word_values_2);
        }
    }
}

/* SDK square-root refinement coefficients. */
const double CannonsCoreSonicChunkObjectModelsDoubleConstant_01 =
ASSET_CannonsCoreSonicChunkObjectModelsDoubleConstant_01
;
const double CannonsCoreSonicChunkObjectModelsDoubleConstant_02 =
ASSET_CannonsCoreSonicChunkObjectModelsDoubleConstant_02
;
// Draw the model at each child's position and rotation when the supplied mask matches.
void DrawModelAtChildTransforms(NJS_CNK_MODEL *model, NJS_CNK_OBJECT *object, s32 mask)
{
    if ((s32)sa2GameState.playerStatus.playerFlags[0] & mask) {
        NJS_CNK_OBJECT *child = object->child;
        while (child) {
            njPushMatrixEx();
            njTranslate(NULL, child->pos.x, child->pos.y, child->pos.z);
            njRotateXYZ(NULL, child->ang.x, child->ang.y, child->ang.z);
            njCnkDrawDirectModel(model);
            njPopMatrixEx();
            child = child->sibling;
        }
    }
}

void DrawFlashingScenerySequence(f32 frame)
{
    NJS_CNK_OBJECT *child = cannons_core_sonic_scene_object_80.child;
    s32 i = 0;
    f32 remaining;
    if ((0.0f <= frame && frame < 60.0f) || (240.0f <= frame && frame < 330.0f) ||
        (390.0f <= frame && frame < 420.0f))
        return;
    njSetTexture(&cannons_core_sonic_scene_texture_list_04);
    remaining = 240.0f - frame;
    while (child) {
        njPushMatrixEx();
        njTranslate(NULL, child->pos.x, child->pos.y, child->pos.z);
        njRotateXYZ(NULL, child->ang.x, child->ang.y, child->ang.z);
        if (60.0f <= frame && frame < 75.0f) {
            u32 color = ((u32)(s32)(255.0f * ((frame - 60.0f) / 15.0f)) << 24) | 0xFFFFFF;
            DrawChunkModelColorMultiply(child->model, color);
        } else if (225.0f <= frame && frame < 240.0f) {
            u32 color = ((u32)(s32)(255.0f * (remaining / 15.0f)) << 24) | 0xFFFFFF;
            DrawChunkModelColorMultiply(child->model, color);
        } else if (330.0f <= frame && frame < 390.0f) {
            if (CannonsCoreSonicChunkObjectModelsFloatValues[i % 8] < 0.5f)
                njCnkDrawDirectModel(child->model);
        } else {
            njCnkDrawDirectModel(child->model);
        }
        njPopMatrixEx();
        child = child->sibling;
        i++;
    }
}

void DrawBlinkingSceneryModels(void)
{
    NJS_CNK_OBJECT *child = cannons_core_sonic_sdk_scene_object_27.child;
    s32 i = 0;
    if (sa2GameState.stageFrameCount % 80 >= 40) {
        njSetTexture(&cannons_core_sonic_sdk_scene_texture_list_06);
        while (child) {
            njPushMatrixEx();
            njTranslate(NULL, child->pos.x, child->pos.y, child->pos.z);
            if (CannonsCoreSonicChunkObjectModelsFloatValues[i % 8] < 0.5f)
                njCnkDrawDirectModel(child->model);
            njPopMatrixEx();
            child = child->sibling;
            i++;
        }
    }
}

void DrawRotatingSceneryModels(void)
{
    NJS_CNK_OBJECT *object = cannons_core_sonic_kd_ls_scene_models_object_08.child;
    if ((s32)sa2GameState.playerStatus.playerFlags[0] & 0x38) {
        njSetTexture(&cannons_core_sonic_kd_ls_scene_models_texture_list_01);
        while (object) {
            Angle rotation = (Angle)((65536.0f / 360.0f) * (f32)(sa2GameState.stageFrameCount % 360));
            if (object->model == &cannons_core_sonic_kd_ls_scene_models_06_model)
                rotation = -rotation;
            njPushMatrixEx();
            njTranslate(NULL, object->pos.x, object->pos.y, object->pos.z);
            njRotateX(NULL, rotation);
            njCnkDrawDirectModel(object->model);
            njPopMatrixEx();
            object = object->sibling;
        }
    }
}

void DrawChildrenWithTextureIndex(NJS_CNK_OBJECT *object, s32 texture, s32 mask)
{
    if ((s32)sa2GameState.playerStatus.playerFlags[0] & mask) {
        NJS_CNK_OBJECT *child = object->child;
        while (child) {
            s16 *textureWord = child->model->plist + 7;
            *textureWord = (*textureWord & 0xC000) | texture;
            njPushMatrixEx();
            njTranslate(NULL, child->pos.x, child->pos.y, child->pos.z);
            njRotateXYZ(NULL, child->ang.x, child->ang.y, child->ang.z);
            njCnkDrawDirectModel(child->model);
            njPopMatrixEx();
            child = child->sibling;
        }
    }
}
// Draw the model at each child's position and rotation when the supplied mask matches.
void DrawTexturedModelAtChildTransforms(NJS_CNK_MODEL *model, NJS_CNK_OBJECT *object, s32 texture, s32 mask)
{
    NJS_CNK_OBJECT *child;
    if ((s32)sa2GameState.playerStatus.playerFlags[0] & mask) {
        child = object->child;
        while (child) {
            model->plist[7] = (model->plist[7] & 0xC000) | texture;
            njPushMatrixEx();
            njTranslate(NULL, child->pos.x, child->pos.y, child->pos.z);
            njRotateXYZ(NULL, child->ang.x, child->ang.y, child->ang.z);
            njCnkDrawDirectModel(model);
            njPopMatrixEx();
            child = child->sibling;
        }
    }
}

void BgExec_Display(task *tp)
{
    f32 motionFrame;
    f32 secondMotionFrame;
    NJS_CNK_MODEL **model;
    s32 frame;
    s32 frame60;
    s32 frame16;
    s32 frame8;
    s32 nextFrame16;
    s32 nextFrame8;
    s32 halfSpeedFrame;
    s32 texture8;
    u32 modelSequenceFrame;
    s32 modelFrame;
    s32 textureFrame;

    frame = sa2GameState.stageFrameCount & 0xF;
    textureFrame = (u32)frame;
    njSetTexture(&cannons_core_sonic_scene_texture_list_01);
    OnControl3D(0x2400);
    modelFrame = frame;
    model = &cannons_core_sonic_kd_ls_scene_models_model_table_01[modelFrame];
    DrawModelAtChildTransforms(*model, &cannons_core_sonic_scene_object_02, 2);
    DrawModelAtChildTransforms(*model, &cannons_core_sonic_scene_object_04, 0x1E0);
    njSetTexture(&cannons_core_sonic_scene_texture_list_02);
    model = &cannons_core_sonic_kd_ls_scene_models_model_table_02[modelFrame];
    DrawModelAtChildTransforms(*model, &cannons_core_sonic_scene_object_10, 2);
    DrawModelAtChildTransforms(*model, &cannons_core_sonic_scene_object_12, 0xE);
    DrawModelAtChildTransforms(*model, &cannons_core_sonic_scene_object_17, 0x3C0);
    njSetTexture(&cannons_core_sonic_scene_texture_list_03);
    model = &cannons_core_sonic_kd_ls_scene_models_model_table_03[modelFrame];
    DrawModelAtChildTransforms(*model, &cannons_core_sonic_scene_object_19, 0xE);
    DrawModelAtChildTransforms(*model, &cannons_core_sonic_scene_object_21, 0x380);
    OffControl3D(0x2400);
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0xE) != 0) {
        motionFrame = (f32)(sa2GameState.stageFrameCount % 840) / 2.0f;
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, -480.0f, -1580.0f);
        njSetTexture(&cannons_core_sonic_scene_texture_list_05);
        njCnkDrawDirectMotion(&cannons_core_sonic_scene_object_87, &cannons_core_sonic_scene_motion, motionFrame);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 240.0f, -480.0f, -1780.0f);
        njRotateY(NULL, -0x4000);
        njSetTexture(&cannons_core_sonic_scene_texture_list_05);
        njCnkDrawDirectMotion(&cannons_core_sonic_scene_object_87, &cannons_core_sonic_scene_motion, motionFrame);
        njPopMatrixEx();
        DrawFlashingScenerySequence((f32)(sa2GameState.stageFrameCount % 420));
    }
    frame16 = (sa2GameState.stageFrameCount >> 1) & 0xF;
    njSetTexture(&cannons_core_sonic_sdk_scene_texture_list_01);
    DrawModelAtChildTransforms(cannons_core_sonic_kd_ls_scene_models_model_table_04[frame16], &cannons_core_sonic_scene_object_24, 0xE);
    frame8 = (sa2GameState.stageFrameCount >> 1) & 7;
    njSetTexture(&cannons_core_sonic_sdk_scene_texture_list_05);
    DrawModelAtChildTransforms(cannons_core_sonic_kd_ls_scene_models_model_table_07[frame8], &cannons_core_sonic_sdk_scene_object_08, 0x1E);
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x1E) != 0) {
        njSetTexture(&cannons_core_sonic_sdk_scene_texture_list_03);
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, -445.0f, -1780.0f);
        njRotateZ(NULL, CannonsCoreSonicChunkObjectModelsSignedWordStorage_03);
        njCnkDrawDirectModel(&cannons_core_sonic_sdk_scene_model_73);
        if ((s32)CannonsCoreSonicChunkObjectModelsSignedWordStorage_01 == 1) {
            njCnkDrawDirectModel(&cannons_core_sonic_sdk_scene_model_72);
        }
        njPopMatrixEx();
    }
    nextFrame16 = (sa2GameState.stageFrameCount >> 1) & 0xF;
    njSetTexture(&cannons_core_sonic_sdk_scene_texture_list_08);
    DrawModelAtChildTransforms(cannons_core_sonic_kd_ls_scene_models_model_table_09[nextFrame16], &cannons_core_sonic_sdk_scene_object_12, 0x78);
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x78) != 0) {
        secondMotionFrame = (f32)(sa2GameState.stageFrameCount % 798) / 2.0f;
        njPushMatrixEx();
        njTranslate(NULL, -510.0f, -480.0f, -1780.0f);
        njSetTexture(&cannons_core_sonic_sdk_scene_texture_list_09);
        njCnkDrawDirectMotion(&CannonsCoreSonicChunkObjectModelsObject_15, &CannonsCoreSonicChunkObjectModelsMotion, secondMotionFrame);
        njPopMatrixEx();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x18) != 0) {
        DrawBlinkingSceneryModels();
    }
    nextFrame8 = (sa2GameState.stageFrameCount >> 1) & 7;
    njSetTexture(&cannons_core_sonic_kd_ls_scene_models_texture_list_02);
    DrawModelAtChildTransforms(cannons_core_sonic_kd_ls_scene_models_model_table_10[nextFrame8], &cannons_core_sonic_kd_ls_scene_models_object_04, 0xF0);
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0xF0) != 0) {
        njSetTexture(&CannonsCoreSonicChunkObjectModelsTextureList);
        if ((sa2GameState.stageFrameCount & 1) != 0) {
            njCnkDrawDirectObject(&cannons_core_sonic_kd_ls_scene_models_object_01);
        } else {
            njCnkDrawDirectObject(&cannons_core_sonic_kd_ls_scene_models_object_02);
        }
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0xF0) != 0) {
        cannons_core_sonic_kd_ls_scene_models_09_model.plist[7] = (s16)((cannons_core_sonic_kd_ls_scene_models_09_model.plist[7] & 0xC000) | textureFrame);
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, njCos((sa2GameState.stageFrameCount % 120) * 0x222), 0.0f);
        njSetTexture(&Stg34WaterTextures);
        njCnkDrawDirectObject(&cannons_core_sonic_kd_ls_scene_models_object_10);
        njPopMatrixEx();
    }
    DrawRotatingSceneryModels();
    halfSpeedFrame = (sa2GameState.stageFrameCount >> 1) & 0xF;
    njSetTexture(&cannons_core_sonic_kd_ls_scene_models_texture_list_03);
    modelSequenceFrame = (u32)halfSpeedFrame;
    DrawModelAtChildTransforms(cannons_core_sonic_kd_ls_scene_models_model_table_12[modelSequenceFrame], &cannons_core_sonic_kd_ls_scene_models_object_35, 0x300);
    njSetTexture(&cannons_core_sonic_kd_ls_scene_models_texture_list_04);
    model = &cannons_core_sonic_kd_ls_scene_models_model_table_13[modelSequenceFrame];
    DrawModelAtChildTransforms(*model, &cannons_core_sonic_kd_ls_scene_models_object_38, 0x300);
    DrawModelAtChildTransforms(*model, &cannons_core_sonic_kd_ls_scene_models_object_41, 0x600);
    njSetTexture(&cannons_core_sonic_kd_ls_scene_models_texture_list_05);
    model = &cannons_core_sonic_kd_ls_scene_models_model_table_14[modelSequenceFrame];
    DrawModelAtChildTransforms(*model, &cannons_core_sonic_kd_ls_scene_models_object_44, 0x300);
    DrawModelAtChildTransforms(*model, &cannons_core_sonic_kd_ls_scene_models_object_47, 0x600);
    njSetTexture(&cannons_core_sonic_kd_ls_scene_models_texture_list_06);
    model = &cannons_core_sonic_kd_ls_scene_models_model_table_15[modelSequenceFrame];
    DrawModelAtChildTransforms(*model, &cannons_core_sonic_kd_ls_scene_models_object_52, 0x380);
    DrawModelAtChildTransforms(*model, &cannons_core_sonic_kd_ls_scene_models_object_57, 0x600);
    njSetTexture(&Stg34WaterTextures);
    DrawChildrenWithTextureIndex(&cannons_core_sonic_kd_ls_scene_models_object_67, textureFrame, 0x300);
    DrawChildrenWithTextureIndex(&cannons_core_sonic_kd_ls_scene_models_object_69, textureFrame, 0x600);
    DrawChildrenWithTextureIndex(&cannons_core_sonic_kd_ls_scene_models_object_81, textureFrame, 0xC00);
    DrawChildrenWithTextureIndex(&cannons_core_sonic_kd_ls_scene_models_object_95, textureFrame, 0x1800);
    DrawChildrenWithTextureIndex(&cannons_core_sonic_kd_ls_scene_models_object_104, textureFrame, 0x3000);
    DrawTexturedModelAtChildTransforms(cannons_core_sonic_kd_ls_scene_models_model_table_18[sa2GameState.stageFrameCount % 30], &cannons_core_sonic_kd_ls_scene_models_object_75, textureFrame,
               0x780);
    frame60 = sa2GameState.stageFrameCount % 60;
    texture8 = (sa2GameState.stageFrameCount >> 1) & 7;
    njSetTexture(&Stg34Water2Textures);
    DrawTexturedModelAtChildTransforms(cannons_core_sonic_kd_ls_scene_models_model_table_16[frame60], &cannons_core_sonic_kd_ls_scene_models_object_72, texture8, 0x300);
    njSetTexture(&Stg34WaterTextures);
    DrawChildrenWithTextureIndex(&cannons_core_sonic_kd_ls_scene_models_object_106, textureFrame, 0x2000);
}

void BgExec_DisplayDelayed(task *tp)
{
    NJS_CNK_MODEL **model30;
    NJS_CNK_MODEL **model49;
    s32 frame49;
    s32 frame79;
    s32 frame80;
    s32 frame60;
    u32 frame;
    s32 textureFrame;

    frame49 = sa2GameState.stageFrameCount % 49;
    frame = sa2GameState.stageFrameCount;
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(0xFF, 0x8B00);
    njSetTexture(&cannons_core_sonic_sdk_scene_texture_list_02);
    model49 = &cannons_core_sonic_kd_ls_scene_models_model_table_05[frame49];
    DrawModelAtChildTransforms(*model49, &cannons_core_sonic_scene_object_33, 0xE);
    if ((s32)(frame % 98) < 49) {
        DrawModelAtChildTransforms(*model49, &cannons_core_sonic_scene_object_42, 0xE);
    } else {
        DrawModelAtChildTransforms(*model49, &cannons_core_sonic_scene_object_51, 0xE);
    }
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
    frame79 = sa2GameState.stageFrameCount % 79;
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(0xFF, 0x8B00);
    njSetTexture(&cannons_core_sonic_sdk_scene_texture_list_04);
    DrawModelAtChildTransforms(cannons_core_sonic_kd_ls_scene_models_model_table_06[frame79], &cannons_core_sonic_sdk_scene_object_05, 0x1C);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
    frame80 = sa2GameState.stageFrameCount % 80;
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(0xFF, 0x8B00);
    njSetTexture(&cannons_core_sonic_sdk_scene_texture_list_07);
    DrawModelAtChildTransforms(cannons_core_sonic_kd_ls_scene_models_model_table_08[frame80], &cannons_core_sonic_sdk_scene_object_10, 0x38);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
    model30 = &cannons_core_sonic_kd_ls_scene_models_model_table_11[sa2GameState.stageFrameCount % 30];
    DrawModelAtChildTransforms(*model30, &cannons_core_sonic_kd_ls_scene_models_object_25, 0x300);
    DrawModelAtChildTransforms(*model30, &cannons_core_sonic_kd_ls_scene_models_object_32, 0x600);
    frame60 = sa2GameState.stageFrameCount % 60;
    textureFrame = (sa2GameState.stageFrameCount >> 1) & 7;
    njSetTexture(&Stg34Water2Textures);
    DrawTexturedModelAtChildTransforms(cannons_core_sonic_kd_ls_scene_models_model_table_17[frame60], &cannons_core_sonic_kd_ls_scene_models_object_72, textureFrame, 0x300);
}

void CreateTallDenkiColi(const NJS_OBJECT *root, s32 mask)
{
    const NJS_OBJECT *object = root->child;
    task *child;
    taskwk *work;
    for (; object; object = object->sibling) {
        child = CreateElementalTask(IM_TWK, LEV_2, DenkiColi, DenkiColiTaskName);
        if (!child)
            break;
        work = child->twp;
        work->pos.x = object->pos.x;
        work->pos.y = object->pos.y;
        work->pos.z = object->pos.z;
        CCL_Init(child, &cannons_core_sonic_kd_ls_scene_models_collision_shapes_01, 1, 4);
        child->work.l = mask;
    }
}

/** Registers the electrical hazard only for the active player region. */
void DenkiColi(task *tp)
{
    if ((s32)sa2GameState.playerStatus.playerFlags[0] & tp->work.l)
        CCL_Entry(tp);
}

void CreateWideDenkiColi(const NJS_OBJECT *root, s32 mask)
{
    const NJS_OBJECT *object = root->child;
    task *child;
    taskwk *work;
    for (; object; object = object->sibling) {
        child = CreateElementalTask(IM_TWK, LEV_2, DenkiColi, DenkiColiTaskName);
        if (!child)
            break;
        work = child->twp;
        work->pos.x = object->pos.x;
        work->pos.y = object->pos.y;
        work->pos.z = object->pos.z;
        CCL_Init(child, &cannons_core_sonic_kd_ls_scene_models_collision_shapes_02, 1, 4);
        child->work.l = mask;
    }
}

void CreateFixedDenkiColi(s32 mask)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_2, DenkiColi, DenkiColiTaskName);
    taskwk *work;
    if (tp) {
        work = tp->twp;
        work->pos.x = -510.0f;
        work->pos.y = -500.0f;
        work->pos.z = -2502.5f;
        CCL_Init(tp, cannons_core_sonic_kd_ls_scene_models_collision_shapes_03, 1, 4);
        tp->work.l = mask;
    }
}

void CreateInputColi(void)
{
    task *tp;
    taskwk *work;
    tp = CreateElementalTask(IM_TWK, LEV_2, InputColi, InputColiTaskName);
    if (tp) {
        work = tp->twp;
        work->pos.x = 0.0f;
        work->pos.y = -480.0f;
        work->pos.z = -1125.0f;
        CCL_Init(tp, &cannons_core_sonic_kd_ls_scene_models_collision_shapes_04, 1, 4);
        DisablePlayerPadRead(0);
    }
}

/** Holds player input until Sonic reaches the release volume. */
void InputColi(task *tp)
{
    task *player;
    if ((tp->twp->cwp->flag & 1) && (player = CCL_IsHitPlayer(tp)) &&
        playerpwp[IsThisTaskPlayer(player)]->basechar == PLNO_SONIC) {
        EnablePlayerPadRead(0);
        FreeTask(tp);
    } else {
        CCL_Entry(tp);
        DisablePlayerPadRead(0);
    }
}

extern double __frsqrte(double);


#pragma push
#pragma opt_propagation off
inline float sqrtf(float x)
{
    // The SDK sqrtf rounds through single-precision memory before returning.
    volatile float rounded;

    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        const double *half = &CannonsCoreSonicChunkObjectModelsDoubleConstant_01;
        double scale = *half * guess;
        const double *three = &CannonsCoreSonicChunkObjectModelsDoubleConstant_02;
        guess = scale * (*three - guess * guess * x);
        guess = (*half) * guess * ((*three) - guess * guess * x);
        guess = (*half) * guess * ((*three) - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}

#pragma pop


#include "src/STAGE/stg34_cannons_core_sonic/assets/background_motion_and_textures.inc"
