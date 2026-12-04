#include "assets/ChaoMain/alo_odekake_machine.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>
#include <samt/sonic/c_colli.h>

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[377];
    Uint32 end;
} CnkNormalStream377;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[128];
    Uint32 end;
} CnkNormalStream128;
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
typedef char CnkNormalStream25Layout[(
    sizeof(CnkNormalStream25) == 612 &&
                                      offsetof(CnkNormalStream25, header) == 0 &&
                                      offsetof(CnkNormalStream25, range) == 4 &&
                                      offsetof(CnkNormalStream25, vertices) == 8 &&
                                      offsetof(CnkNormalStream25, end) == 608
) ? 1 : -1];
typedef char CnkNormalStream12Layout[(
    sizeof(CnkNormalStream12) == 300 &&
                                      offsetof(CnkNormalStream12, header) == 0 &&
                                      offsetof(CnkNormalStream12, range) == 4 &&
                                      offsetof(CnkNormalStream12, vertices) == 8 &&
                                      offsetof(CnkNormalStream12, end) == 296
) ? 1 : -1];
typedef char CnkNormalStream50Layout[(
    sizeof(CnkNormalStream50) == 1212 &&
                                      offsetof(CnkNormalStream50, header) == 0 &&
                                      offsetof(CnkNormalStream50, range) == 4 &&
                                      offsetof(CnkNormalStream50, vertices) == 8 &&
                                      offsetof(CnkNormalStream50, end) == 1208
) ? 1 : -1];
typedef char CnkNormalStream377Layout[(
    sizeof(CnkNormalStream377) == 9060 &&
                                       offsetof(CnkNormalStream377, header) == 0 &&
                                       offsetof(CnkNormalStream377, range) == 4 &&
                                       offsetof(CnkNormalStream377, vertices) == 8 &&
                                       offsetof(CnkNormalStream377, end) == 9056
) ? 1 : -1];
typedef char CnkNormalStream128Layout[(
    sizeof(CnkNormalStream128) == 3084 &&
                                       offsetof(CnkNormalStream128, header) == 0 &&
                                       offsetof(CnkNormalStream128, range) == 4 &&
                                       offsetof(CnkNormalStream128, vertices) == 8 &&
                                       offsetof(CnkNormalStream128, end) == 3080
) ? 1 : -1];

Sint16 al_odekake_machine_button_root_polygons[114] = {
ASSET_al_odekake_machine_button_root_polygons
};

CnkNormalStream25 al_odekake_machine_button_root_vertices = {
ASSET_al_odekake_machine_button_root_vertices
};

NJS_CNK_MODEL al_odekake_machine_button_root_model = {
#include "assets/ChaoMain/al_odekake_machine_button_root_model.inc"
    al_odekake_machine_button_root_model_fields_0((Sint32 *)&al_odekake_machine_button_root_vertices, al_odekake_machine_button_root_polygons)
};

NJS_CNK_OBJECT al_odekake_machine_button_root = {
#include "assets/ChaoMain/al_odekake_machine_button_root.inc"
    al_odekake_machine_button_root_fields_0(&al_odekake_machine_button_root_model, NULL, NULL)
};

Sint16 al_odekake_machine_cover_root_polygons[70] = {
ASSET_al_odekake_machine_cover_root_polygons
};

CnkNormalStream12 al_odekake_machine_cover_root_vertices = {
ASSET_al_odekake_machine_cover_root_vertices
};

NJS_CNK_MODEL al_odekake_machine_cover_root_model = {
#include "assets/ChaoMain/al_odekake_machine_cover_root_model.inc"
    al_odekake_machine_cover_root_model_fields_0((Sint32 *)&al_odekake_machine_cover_root_vertices, al_odekake_machine_cover_root_polygons)
};

NJS_CNK_OBJECT al_odekake_machine_cover_root = {
#include "assets/ChaoMain/al_odekake_machine_cover_root.inc"
    al_odekake_machine_cover_root_fields_0(&al_odekake_machine_cover_root_model, NULL, NULL)
};

Sint16 al_odekake_machine_common_node1_polygons[304] = {
ASSET_al_odekake_machine_common_node1_polygons
};

CnkNormalStream50 al_odekake_machine_common_node1_vertices = {
ASSET_al_odekake_machine_common_node1_vertices
};

NJS_CNK_MODEL al_odekake_machine_common_node1_model = {
#include "assets/ChaoMain/al_odekake_machine_common_node1_model.inc"
    al_odekake_machine_common_node1_model_fields_0((Sint32 *)&al_odekake_machine_common_node1_vertices, al_odekake_machine_common_node1_polygons)
};

NJS_CNK_OBJECT al_odekake_machine_common_node1 = {
#include "assets/ChaoMain/al_odekake_machine_common_node1.inc"
    al_odekake_machine_common_node1_fields_0(&al_odekake_machine_common_node1_model, NULL, NULL)
};

Sint16 al_odekake_machine_common_root_polygons[1716] = {
ASSET_al_odekake_machine_common_root_polygons
};

CnkNormalStream377 al_odekake_machine_common_root_vertices = {
ASSET_al_odekake_machine_common_root_vertices
};

NJS_CNK_MODEL al_odekake_machine_common_root_model = {
#include "assets/ChaoMain/al_odekake_machine_common_root_model.inc"
    al_odekake_machine_common_root_model_fields_0((Sint32 *)&al_odekake_machine_common_root_vertices, al_odekake_machine_common_root_polygons)
};

NJS_CNK_OBJECT al_odekake_machine_common_root = {
#include "assets/ChaoMain/al_odekake_machine_common_root.inc"
    al_odekake_machine_common_root_fields_0(&al_odekake_machine_common_root_model, &al_odekake_machine_common_node1, NULL)
};

Sint16 al_odekake_port_slot2_root_polygons[296] = {
ASSET_al_odekake_port_slot2_root_polygons
};

CnkNormalStream128 al_odekake_port_slot2_root_vertices = {
ASSET_al_odekake_port_slot2_root_vertices
};

NJS_CNK_MODEL al_odekake_port_slot2_root_model = {
#include "assets/ChaoMain/al_odekake_port_slot2_root_model.inc"
    al_odekake_port_slot2_root_model_fields_0((Sint32 *)&al_odekake_port_slot2_root_vertices, al_odekake_port_slot2_root_polygons)
};

NJS_CNK_OBJECT al_odekake_port_slot2_root = {
#include "assets/ChaoMain/al_odekake_port_slot2_root.inc"
    al_odekake_port_slot2_root_fields_0(&al_odekake_port_slot2_root_model, NULL, NULL)
};

/* Odekake machine collision shapes. */
CCL_INFO alo_odekake_machine_collision_shapes[9] = {
ASSET_alo_odekake_machine_collision_shapes
};

size_assert(CCL_INFO, 0x30);
extern NJS_TEXLIST texlist_al_object;

NJS_TEXLIST *al_odekake_machine_texture_lists[3] = {
    &texlist_al_object, &texlist_al_object, &texlist_al_object,
};

NJS_CNK_OBJECT *al_odekake_machine_models[3] = {
    &al_odekake_machine_common_root, &al_odekake_machine_common_root, &al_odekake_machine_common_root,
};

/* Stage-specific transporter motions and head models. */
NJS_MOTION *MotionOdekakeBody[3] = {NULL, NULL, NULL};
NJS_CNK_OBJECT *ObjectOdekakeHead[3] = {NULL, NULL, NULL};
NJS_MOTION *MotionOdekakeHead[3] = {NULL, NULL, NULL};

#include <include/chao/shared/al_gba_transfer.h>
#include "sa2b_types.h"
#include <samt/sonic/chao/al_stage.h>
#include "include/chao/shared/al_world.h"
#include "include/chao/shared/al_misc.h"
#include "include/chao/shared/al_gene.h"
#include "include/chao/shared/al_behavior.h"
#include "include/chao/shared/al_garden_info.h"
#include "samt/sonic/chao/alo_fruit.h"
#include "samt/sonic/chao/al_egg.h"
#include "samt/sonic/player.h"
#include "samt/sonic/misc.h"
#include "samt/sonic/input.h"
#include "samt/sonic/light.h"
#include "samt/sonic/njctrl.h"
#include "samt/sonic/c_colli.h"
#include "samt/shinobi/sg_maloc.h"
#include "samt/ninja/njdraw.h"
#include <samt/ninja/njtexture.h>
#include <stdlib.h>
#include <stddef.h>
#include <samt/sonic/chao/alo_odekake.h>

void ALO_OdekakeMachineCreateAt(NJS_POINT3 *, Angle);
void ALO_OdekakeMachine(task *);
void ALO_OdekakeMachineDisplayerNeut(task *);
void ALO_OdekakeMachineDestructor(task *);
void ALO_OdekakeMachineExecutor(task *);
#include <include/chao/shared/al_stage_lifecycle.h>
extern void AL_ChangeStage(eCHAO_STAGE_NUMBER);
#include <include/chao/shared/al_chao_info.h>
extern void ALO_RollingNumberAddTarget(s32);
extern void ALO_RollingNumberFree(void);
extern void ALO_RollingNumberCreate(s32, f32, f32);
extern task *CCL_GetHitPlayerTaskWithNum(task *, s32);
extern void DisablePadRead(void);
extern void EnablePadRead(void);
extern void DisableStagePauseInput(void);
extern void EnableStagePauseInput(void);
extern void StartPlayerThrowChaoOnMachine(taskwk *, playerwk *);
extern int StepStageFadeColor(u8, u8, u8, u8);
extern u32 GetScreenFadeColor(void);
extern void SetLightRecord(u32, LIGHT *);
extern void ApplyIndexedLight(s32);
extern s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
extern void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
extern void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);

/* Renderer table offsets from the first transporter model's polygon stream. */
enum {
    ODEKAKE_TEXTURE_LISTS_OFFSET = 0xBB33C - 0xB64B8,
    ODEKAKE_BODY_MODELS_OFFSET = 0xBB348 - 0xB64B8,
    ODEKAKE_BUTTON_MODELS_OFFSET = 0xBB378 - 0xB64B8,
    ODEKAKE_COVER_MODELS_OFFSET = 0xBB384 - 0xB64B8
};

extern s8 defaultObjectLightIndex;
extern const char ALO_OdekakeMachineTaskName[];
extern const f32 chaoOdekakeMachineButtonPressedY;
extern const f32 alo_odekake_machine_motion_tuning_float_one;
extern const f32 chaoOdekakeMachineBodyWobbleAmplitude;
extern const f32 alo_odekake_machine_displayer_neut_float_two;
extern const f32 alo_odekake_machine_motion_tuning_float_zero;
extern const f32 chaoOdekakeMachineDefaultLightDirectionXZ;
extern const f32 alo_odekake_machine_motion_tuning_float_half;
extern const f32 chaoOdekakeMachineDarkGardenLightDirectionXZ;
extern const f32 chaoOdekakeMachineLightIntensity;
extern const f32 chaoOdekakeMachineAmbientLight;
extern const f32 chaoOdekakeMachineCoverPivotX;
extern const f32 chaoOdekakeMachineCoverPivotY;
extern const f32 chaoOdekakeMachineCoverRotationMultiplier;
extern const f32 chaoOdekakeMachineCoverFrameToRotationScale;
extern const f32 chaoOdekakeMachineButtonPressStep;
extern const f32 chaoOdekakeMachineButtonReleaseStep;
extern const f32 chaoOdekakeMachineCoverFrameStep;
extern const f32 chaoOdekakeMachinePlayerApproachFraction;
extern const f32 chaoOdekakeMachinePlayerPlacementHeight;
extern const f32 chaoOdekakeMachineEjectionSpawnDistance;
extern const f32 chaoOdekakeMachineEjectionRandomBias;
extern const f32 chaoOdekakeMachineEjectionRandomScale;
extern const f32 chaoTransportMachineRandUnitScale;
extern const f32 alo_odekake_machine_executor_velocity_y;
extern const f32 chaoOdekakeMachineRingCounterX;
extern const f32 chaoOdekakeMachineRingCounterY;
extern const f64 chaoOdekakeMachineEjectionYawRangeScale;
extern const f64 alo_odekake_machine_executor_double_signed_int_conversion_bias;

s32 alOdekakeMachineCameraFocus;
task *alOdekakeMachineTask;
s32 alTransporterPositionPlayerRequested; /* The outing scene asks the transporter to position the player. */
s32 alDestinationPanelCameraRequested; /* The destination panel sets this flag for the garden camera. */

size_assert(ODEKAKE_WORK, 0x30);
static_assert(offsetof(ODEKAKE_WORK, BuyoPhase) == 0x1C);
static_assert(offsetof(ODEKAKE_WORK, ring) == 0x2C);

void ALO_OdekakeMachineExecutor(task *tp)
{
    task *workingTask = tp;
    taskwk *work = workingTask->twp;
    ODEKAKE_WORK *transport = (ODEKAKE_WORK *)workingTask->awp;
    task *hit = CCL_GetHitPlayerTaskWithNum(tp, 0);
    if (hit) {
        const f32 *limit = &chaoOdekakeMachineButtonPressedY;
        transport->ButtonPos -= chaoOdekakeMachineButtonPressStep;
        if (transport->ButtonPos < *limit) {
            transport->ButtonPos = *limit;
            transport->ButtonState = 1;
        }
    }
    else {
        transport->ButtonPos += chaoOdekakeMachineButtonReleaseStep;
        if (transport->ButtonPos > alo_odekake_machine_motion_tuning_float_zero) {
            transport->ButtonState = 0;
            transport->ButtonPos = alo_odekake_machine_motion_tuning_float_zero;
        }
    }
    switch (transport->CoverMode) {
    case 1: break;
    case 3: break;
    case 2: {
        const f32 *limit = &alo_odekake_machine_motion_tuning_float_one;
        transport->CoverFrame += chaoOdekakeMachineCoverFrameStep;
        if (transport->CoverFrame > *limit) {
            transport->CoverFrame = *limit;
            transport->CoverMode = 3;
        }
        break;
    }
    case 0: {
        const f32 *limit = &alo_odekake_machine_motion_tuning_float_zero;
        transport->CoverFrame -= chaoOdekakeMachineCoverFrameStep;
        if (transport->CoverFrame < *limit) {
            transport->CoverFrame = *limit;
            transport->CoverMode = 1;
        }
        break;
    }
    }
    if (!CheckPadReadMode() && work->mode != 1) {
        taskwk *player = playertwp[0];
        motionwk *motion = playermwp[0];
        motion->spd.x = alo_odekake_machine_motion_tuning_float_zero;
        motion->spd.z = alo_odekake_machine_motion_tuning_float_zero;
        motion->acc.x = alo_odekake_machine_motion_tuning_float_zero;
        motion->acc.z = alo_odekake_machine_motion_tuning_float_zero;
        player->pos.x += (work->pos.x - player->pos.x) * chaoOdekakeMachinePlayerApproachFraction;
        player->pos.z += (work->pos.z - player->pos.z) * chaoOdekakeMachinePlayerApproachFraction;
        player->ang.y = AdjustAngle(player->ang.y, (Angle)(0x8000U - (u32)work->ang.y), 0x500);
        alOdekakeMachineCameraFocus = 1;
    }
    if (alTransporterPositionPlayerRequested) {
        taskwk *player = playertwp[0];
        motionwk *motion = playermwp[0];
        NJS_POINT3 *position = &player->pos;
        motion->spd.x = alo_odekake_machine_motion_tuning_float_zero;
        motion->spd.z = alo_odekake_machine_motion_tuning_float_zero;
        motion->acc.x = alo_odekake_machine_motion_tuning_float_zero;
        motion->acc.z = alo_odekake_machine_motion_tuning_float_zero;
        position->x = work->pos.x;
        position->y = chaoOdekakeMachinePlayerPlacementHeight + work->pos.y;
        position->z = work->pos.z;
        player->ang.y = (Angle)(0x8000U - (u32)work->ang.y);
        alTransporterPositionPlayerRequested = 0;
    }
    switch (work->mode) {
    case 0:
        CCL_Disable(workingTask, 1);
        EnablePadRead();
        EnableStagePauseInput();
        transport->CoverMode = 0;
        transport->FileFlag = 0;
        transport->BuyoFlag = 0;
        if (AL_GBAIsOdekake() || AL_GBAHasToridasuItems()) {
            do {
                work->mode = 8;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
            alOdekakeMachineCameraFocus = 1;
            transport->ButtonState = 0;
            transport->CoverMode = 2;
            DisablePadRead();
        }
        else {
            do {
                work->mode = 1;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
            alOdekakeMachineCameraFocus = 0;
        }
        work->wtimer = 0;
        break;
    case 1:
        if (hit && transport->ButtonState == 0) {
            task *held = playerpwp[0]->htp;
            if (!AL_IsStageChanging()) SE_CallAtPoint(0x800E, 0, 0, 0, &work->pos);
            DisablePadRead();
            DisableStagePauseInput();
            AL_ClearHoldingItemInfo();
            do {
                work->mode = 5;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
            if (held) {
                s32 category = ALW_GetCategory(held);
                switch (category) {
                case 0:
                    do {
                        work->mode = 2;
                        work->smode = 0;
                        work->wtimer = 0;
                        work->btimer = 0;
                    }
                    while (0);
                    CCL_Enable(workingTask, 1);
                    transport->CoverMode = 2;
                    if (!AL_IsStageChanging()) SE_CallAtPoint(0, 0, 0, -20, &work->pos);
                    AL_GBASetOdekakeChao(GET_CHAOWK(held)->pParamGC);
                    break;
                default:
                    AL_SetHoldingItemInfo(category, (ITEM_SAVE_INFO *)ALW_GetSaveInfo(held));
                    break;
                }
            }
        }
        break;
    case 2:
        if (transport->CoverMode == 3) {
            StartPlayerThrowChaoOnMachine(playertwp[0], playerpwp[0]);
            do {
                work->mode = 3;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        break;
    case 3:
        if (work->wtimer++ > 90) {
            work->wtimer = 0;
            CCL_Disable(workingTask, 1);
            do {
                work->mode = 4;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
            transport->CoverMode = 0;
            if (!AL_IsStageChanging()) SE_CallAtPoint(0, 0, 0, -20, &work->pos);
        }
        break;
    case 4:
        if (transport->CoverMode == 1) {
            do {
                work->mode = 5;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        break;
    case 5:
        if (!GetScreenFadeColor() && work->wtimer++ > 30) {
            do {
                work->mode = 6;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        break;
    case 6:
        if (StepStageFadeColor(255, 255, 255, 255)) {
            AL_ChangeStage(12);
            work->mode = 7;
            work->smode = 0;
        }
        break;
    case 8:
        DisablePadRead();
        if (transport->CoverMode == 3 && work->wtimer++ > 30) {
            do {
                work->mode = 9;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        break;
    case 9: {
        task *chao = NULL;
        NJS_POINT3 position;
        NJS_VECTOR velocity;
        Angle yaw;
        f32 random;
        position.x = -(chaoOdekakeMachineEjectionSpawnDistance * njSin((Angle)((u32)work->ang.y + 0x4000)) - work->pos.x);
        position.y = work->pos.y;
        position.z = -(chaoOdekakeMachineEjectionSpawnDistance * njCos((Angle)((u32)work->ang.y + 0x4000)) - work->pos.z);
        random = chaoTransportMachineRandUnitScale * (f32)rand();
        random = chaoOdekakeMachineEjectionRandomScale * random + chaoOdekakeMachineEjectionRandomBias;
        yaw = (Angle)(chaoOdekakeMachineEjectionYawRangeScale * (f64)random + (f64)(Angle)((u32)work->ang.y + 0x4000));
        if (AL_GBAIsOdekake()) {
            CHAO_PARAM_GC *param = AL_GBAGetOdekakeChao();
            chao = CreateChaoExtra(param, 0, NULL, &position, yaw);
            AL_GBAClearOdekakeChao();
        }
        else {
            CHAO_PARAM_GC *param = AL_GBATakeToridasuChao();
            if (param) chao = CreateChaoExtra(param, 0, NULL, &position, yaw);
        }
        if (chao) {
            AL_SetBehavior(chao, ALBHV_OdekakeEject);
            velocity.x = alo_odekake_machine_motion_tuning_float_half * njSin(yaw);
            velocity.y = alo_odekake_machine_executor_velocity_y;
            velocity.z = alo_odekake_machine_motion_tuning_float_half * njCos(yaw);
            MOV_SetVelo(chao, &velocity);
            if (!AL_IsStageChanging()) SE_CallAtPoint(0x1019, 0, 0, 0, &workingTask->twp->pos);
            do {
                work->mode = 10;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        else {
            do {
                work->mode = 11;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        break;
    }
    case 10:
        if (work->wtimer++ > 30) {
            do {
                work->mode = 9;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        break;
    case 11: {
        task *egg = NULL;
        NJS_POINT3 position;
        AL_GENE gene;
        NJS_VECTOR velocity;
        f32 random;
        Angle yaw;
        position.x = -(chaoOdekakeMachineEjectionSpawnDistance * njSin((Angle)((u32)work->ang.y + 0x4000)) - work->pos.x);
        position.y = work->pos.y;
        position.z = -(chaoOdekakeMachineEjectionSpawnDistance * njCos((Angle)((u32)work->ang.y + 0x4000)) - work->pos.z);
        random = chaoTransportMachineRandUnitScale * (f32)rand();
        random = chaoOdekakeMachineEjectionRandomScale * random + chaoOdekakeMachineEjectionRandomBias;
        yaw = (Angle)(chaoOdekakeMachineEjectionYawRangeScale * (f64)random + (f64)(Angle)((u32)work->ang.y + 0x4000));
        AL_GeneCreate(&gene);
        gene.EggColor = AL_GBATakeToridasuEgg();
        if (gene.EggColor >= 0) {
            CHAO_SAVE_INFO *save;
            if (gene.EggColor > 0) gene.EggColor = (s8)((u8)gene.EggColor + 53);
            save = AL_AllocGardenChaoSaveInfo();
            if (save) egg = CreateEgg(&gene, &save->param, 0, &position, 3);
            else egg = CreateEgg(&gene, NULL, 0, &position, 3);
        }
        if (egg) {
            velocity.x = alo_odekake_machine_motion_tuning_float_half * njSin(yaw);
            velocity.y = alo_odekake_machine_executor_velocity_y;
            velocity.z = alo_odekake_machine_motion_tuning_float_half * njCos(yaw);
            MOV_SetVelo(egg, &velocity);
            if (!AL_IsStageChanging()) SE_CallAtPoint(0x1019, 0, 0, 0, &workingTask->twp->pos);
            do {
                work->mode = 12;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        else {
            do {
                work->mode = 16;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        break;
    }
    case 12:
        if (work->wtimer++ > 30) {
            do {
                work->mode = 11;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        break;
    case 16: {
        task *fruit = NULL;
        NJS_POINT3 position;
        NJS_VECTOR velocity;
        f32 random;
        int result;
        u8 kind;
        Angle yaw;
        position.x = -(chaoOdekakeMachineEjectionSpawnDistance * njSin((Angle)((u32)work->ang.y + 0x4000)) - work->pos.x);
        position.y = work->pos.y;
        position.z = -(chaoOdekakeMachineEjectionSpawnDistance * njCos((Angle)((u32)work->ang.y + 0x4000)) - work->pos.z);
        random = chaoTransportMachineRandUnitScale * (f32)rand();
        random = chaoOdekakeMachineEjectionRandomScale * random + chaoOdekakeMachineEjectionRandomBias;
        yaw = (Angle)(chaoOdekakeMachineEjectionYawRangeScale * (f64)random + (f64)(Angle)((u32)work->ang.y + 0x4000));
        velocity.x = alo_odekake_machine_motion_tuning_float_half * njSin(yaw);
        velocity.y = alo_odekake_machine_executor_velocity_y;
        velocity.z = alo_odekake_machine_motion_tuning_float_half * njCos(yaw);
        result = AL_GBATakeToridasuFruit();
        kind = (u8)result;
        switch (kind) {
        case 255: break;
        case 240: do {
                work->mode = 13;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
            break;
        default:
            if ((u8)result < 7) {
                ITEM_SAVE_INFO *save = AL_GetNewItemSaveInfo(3);
                fruit = ALO_FruitCreate((eFRUIT_KIND)(kind + 13), &position, yaw, &velocity, save);
            }
            break;
        }
        if (fruit) {
            if (!AL_IsStageChanging()) SE_CallAtPoint(0x1019, 0, 0, 0, &workingTask->twp->pos);
            do {
                work->mode = 17;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        break;
    }
    case 17:
        if (work->wtimer++ > 30) {
            do {
                work->mode = 16;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        break;
    case 13:
        transport->ring = AL_GBATakeToridasuRings();
        if (transport->ring > 0) {
            ALO_RollingNumberCreate(0, chaoOdekakeMachineRingCounterX, chaoOdekakeMachineRingCounterY);
            do {
                work->mode = 14;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        else {
            do {
                work->mode = 19;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        break;
    case 14:
        if (work->wtimer++ > 30) {
            do {
                work->mode = 15;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
            ALO_RollingNumberAddTarget(transport->ring);
        }
        break;
    case 15:
        if (work->wtimer++ > 180) {
            ALO_RollingNumberFree();
            do {
                work->mode = 13;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        break;
    case 19:
        if (work->wtimer++ > 90) {
            do {
                work->mode = 20;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
            }
            while (0);
        }
        break;
    case 20:
        alOdekakeMachineCameraFocus = 0;
        alDestinationPanelCameraRequested = 0;
        do {
            work->mode = 0;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
        }
        while (0);
        EnablePadRead();
        break;
    }
    CCL_Entry(workingTask);
}

void ALO_OdekakeMachineDestructor(task *tp)
{
    alOdekakeMachineTask = NULL;
}

void ALO_OdekakeMachineDisplayerNeut(task *tp)
{
    taskwk *work = tp->twp;
    ODEKAKE_WORK *transport = (ODEKAKE_WORK *)tp->awp;
    uintptr_t assetBase = (uintptr_t)al_odekake_machine_button_root_polygons;
    LIGHT light;
    LIGHT *lighting = &light;
    f32 scale = chaoOdekakeMachineBodyWobbleAmplitude * njSin(transport->BuyoPhase) + alo_odekake_machine_motion_tuning_float_one;
    f32 heightScale = alo_odekake_machine_displayer_neut_float_two - scale;

    njSetTexture(*(NJS_TEXLIST *const *)(assetBase + ODEKAKE_TEXTURE_LISTS_OFFSET));
    if (AL_GetStageNumber() != 3) {
        lighting->z = chaoOdekakeMachineDefaultLightDirectionXZ;
        lighting->x = chaoOdekakeMachineDefaultLightDirectionXZ;
        lighting->y = alo_odekake_machine_motion_tuning_float_half;
    } else {
        lighting->z = chaoOdekakeMachineDarkGardenLightDirectionXZ;
        lighting->x = chaoOdekakeMachineDarkGardenLightDirectionXZ;
        lighting->y = alo_odekake_machine_motion_tuning_float_half;
    }
    lighting->inten = chaoOdekakeMachineLightIntensity;
    lighting->ambient = chaoOdekakeMachineAmbientLight;
    lighting->r = alo_odekake_machine_motion_tuning_float_one;
    lighting->g = alo_odekake_machine_motion_tuning_float_one;
    lighting->b = alo_odekake_machine_motion_tuning_float_one;
    SetLightRecord(10, &light);
    ApplyIndexedLight(10);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, scale, heightScale, scale);
    njCnkDrawCachedObject(*(NJS_CNK_OBJECT *const *)(assetBase + ODEKAKE_BODY_MODELS_OFFSET));

    njPushMatrixEx();
    njTranslate(NULL, alo_odekake_machine_motion_tuning_float_zero, transport->ButtonPos, alo_odekake_machine_motion_tuning_float_zero);
    njCnkDrawDirectObject(*(NJS_CNK_OBJECT *const *)(assetBase + ODEKAKE_BUTTON_MODELS_OFFSET));
    njPopMatrixEx();

    njPushMatrixEx();
    njTranslate(NULL, chaoOdekakeMachineCoverPivotX, chaoOdekakeMachineCoverPivotY, alo_odekake_machine_motion_tuning_float_zero);
    njRotateZ(NULL, (Angle)(chaoOdekakeMachineCoverRotationMultiplier * (chaoOdekakeMachineCoverFrameToRotationScale * transport->CoverFrame)));
    njCnkCacheDrawModel((*(NJS_CNK_OBJECT *const *)(assetBase + ODEKAKE_COVER_MODELS_OFFSET))->model);
    njPopMatrixEx();
    njPopMatrixEx();
    OffControl3D(0x2400);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ALO_OdekakeMachine(task *tp)
{
    ODEKAKE_WORK *transport;
    CCL_Init(tp, alo_odekake_machine_collision_shapes, 9, 4);
    tp->awp = (anywk *)syCalloc(1, sizeof(ODEKAKE_WORK));
    tp->exec = ALO_OdekakeMachineExecutor;
    tp->dest = ALO_OdekakeMachineDestructor;
    tp->disp = ALO_OdekakeMachineDisplayerNeut;
    alOdekakeMachineCameraFocus = 0;
    alOdekakeMachineTask = tp;
    transport = (ODEKAKE_WORK *)tp->awp;
    transport->ButtonPos = chaoOdekakeMachineButtonPressedY;
    transport->ButtonState = 1;
}

void ALO_OdekakeMachineCreateAt(NJS_POINT3 *position, Angle yaw)
{
    taskwk *work = CreateElementalTask(2, 2, ALO_OdekakeMachine, ALO_OdekakeMachineTaskName)->twp;
    work->pos = *position;
    work->ang.y = yaw;
}

#include <samt/core.h>
#include <samt/ninja/njchunk.h>

NJS_CNK_OBJECT *OdekakeMachineButtonModels[3] = {
    &al_odekake_machine_button_root, &al_odekake_machine_button_root, &al_odekake_machine_button_root,
};
NJS_CNK_OBJECT *OdekakeMachineCoverModels[3] = {
#include "assets/ChaoMain/OdekakeMachineCoverModels.inc"
    OdekakeMachineCoverModels_fields_0(&al_odekake_machine_cover_root),
};

/* This table is retained alongside the transporter model tables. */
u16 alOdekakeMachineIndexGroups[9] = {
ASSET_alOdekakeMachineIndexGroups
};
