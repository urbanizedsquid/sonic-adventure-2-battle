




#include <MAIN/stage_number_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/misc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/gjdraw.h>
#include <stddef.h>
#include <stdlib.h>

#include <common/wood_fragment_spec.h>

#include <common/model_render_info.h>

typedef struct WoodRenderCacheState {
    s32 enabled;
} WoodRenderCacheState;

#include <common/capture_registry.h>

size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(ModelRenderInfo,16);
size_assert(WoodRenderCacheState, 4);
size_assert(WoodTaskRegistry,0x404);
size_assert(GJS_MODEL,36);
size_assert(NJS_CNK_MODEL,24);
size_assert(camposwk,0x40);
static_assert(sizeof(f32)==sizeof(((task *)0)->awp));
static_assert(OFFSET_OF(task,awp)==0x40);
static_assert(OFFSET_OF(task,awp_value)==0x40);
static_assert(OFFSET_OF(WoodFragmentSpec,count)==8);
static_assert(OFFSET_OF(ModelRenderInfo,cachedModel)==12);
static_assert(OFFSET_OF(WoodTaskRegistry,entryTableTail)==0x400);
static_assert(OFFSET_OF(playerwk,basechar)==1);
static_assert(OFFSET_OF(playerwk,equipment)==0x24);
static_assert(OFFSET_OF(CCL_HIT_INFO,hit_tp)==4);
static_assert(OFFSET_OF(GJS_MODEL,r)==0x20);
static_assert(OFFSET_OF(NJS_CNK_MODEL,r)==0x14);
static_assert(OFFSET_OF(camposwk,pos)==0);
static_assert(OFFSET_OF(camposwk,tgt)==0x24);

extern CCL_INFO eternal_engine_2p_wood_container_fragment_settings_collision_shapes[1];
extern WoodFragmentSpec eternal_engine_2p_wood_container_fragment_settings_wood_fragment_spec_values[3];
extern ModelRenderInfo eternal_engine_2p_wood_container_fragment_settings_render_info_values[4];
extern WoodRenderCacheState eternal_engine_2p_stage_runtime_private_wood_render_cache_state;
extern WoodTaskRegistry eternal_engine_2p_wood_container_registry_wood_task_registry;
extern NJS_TEXLIST eternal_engine_2p_scene_texture_and_model_roots_texture_list_01;
extern GJS_MODEL eternal_engine_2p_scene_texture_and_model_roots_model_02;
extern NJS_CNK_MODEL eternal_engine_2p_scene_texture_and_model_roots_model_01;
extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;

s32 CheckRangeOut(task *);
BOOL CCL_InitShare(task *,CCL_INFO *,s32,u8);
s32 RegisterStackedObject(task *);
void UnregisterStackedObject(task *);
task *CreateObjectCollisionChildTask(task *,NJS_TEXLIST *,void *,CCL_INFO *,s32,s32);
s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *);
f32 fabsf(f32);
void EmitRectangularDust(const NJS_POINT3 *,f32,f32,const Angle3 *,f32,f32,f32);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *,f32,f32,f32);
void DebrisCreateChunkFragmentDefaultFlags(NJS_POINT3 *,s32,NJS_VECTOR *,Angle,f32,f32,NJS_CNK_MODEL *,NJS_CNK_MODEL *,NJS_TEXLIST *);
void DebrisCreateChunkFragment(NJS_POINT3 *,s32,NJS_VECTOR *,Angle,f32,f32,NJS_CNK_MODEL *,NJS_TEXLIST *);
CCL_HIT_INFO *CCL_GetHitInfo(task *,s32);
s32 CCL_GetHitCount(task *);
s32 player_attacks_task(task *,task *);
void AddScore(s32);
void DeadOut(task *);
task *CreateResourceMinimalDrop(f32,f32,f32,s32);
int CheckFlag0x20(task *);
void SetFlag0x20(task *);
void SubtractVectors(const NJS_POINT3 *,const NJS_POINT3 *,NJS_POINT3 *);
void SelectShadowTextures(u32,const NJS_POINT3 *,f32);
void gjSetTexMtx(const NJS_POINT3 *,const Angle3 *);
void ClearShadowTextureState(void);
void OnControl3D(u32);
void OffControl3D(u32);
void SaveControl3D(void);
void SaveConstantAttr(void);
void gjSetRenderControlMask(u32,u32);
void constant_material_set(f32,f32,f32,f32);
void LoadConstantAttr(void);
void LoadControl3D(void);
void ds_DrawModelClip(GJS_MODEL *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void ContainerWood(task *);
void BreakableContainerDestroy(task *);
void ContainerWood_1(task *);
void ContainerWood_2(task *);
void ContainerWood_3(task *);

void ContainerWood(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        s32 stage;
        tp->disp = ContainerWood_2;
        tp->exec = ContainerWood_1;
        tp->dest = BreakableContainerDestroy;
        stage = GetStageNum();
        switch (stage) {
        case 60:
        case 61:
        case 62:
            tp->disp_sort = ContainerWood_3;
            break;
        }
        work->smode = 0;
        tp->awp_value = -1e+06f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_InitShare(tp, eternal_engine_2p_wood_container_fragment_settings_collision_shapes, 1, CID_OBJECT);
        work->btimer = (u8)work->ang.z;
        RegisterStackedObject(tp);
    }
}

void BreakableContainerDestroy(task *tp)
{
    UnregisterStackedObject( tp );
     tp -> awp  =  NULL ;
}



#pragma push
#pragma opt_propagation off
void ContainerWood_1(task *tp)
{
    NJS_POINT3 rewardPosition;
    s32 rewardItem;
    NJS_VECTOR particlePosition;
    Angle3 shadowAngles;
    NJS_VECTOR breakPosition;
    NJS_VECTOR fragmentPosition;
    NJS_VECTOR fragmentSize;
    playerwk *playerData;
    taskwk *playerWork;
    taskwk *work = tp->twp;
    NJS_POINT2 groundXZ;
    f32 probeHeight;
    f32 groundHeight;
    if (CheckRangeOut(tp))
        return;
    if (work->scl.y > 0.0f) {
        f32 verticalVelocity = work->scl.z;
        f32 step = verticalVelocity;
        if (work->scl.y < -verticalVelocity)
            step = -work->scl.y;
        work->pos.y += step;
        work->scl.y += step;
        work->scl.z = 0.99f * work->scl.z - 0.08f;
        if (!tp->ctp)
            CreateObjectCollisionChildTask(tp, 0, 0, eternal_engine_2p_wood_container_fragment_settings_collision_shapes, 1, 0);
        if (tp->ctp) {
            taskwk *child = tp->ctp->twp;
            child->pos.x = work->pos.x;
            child->pos.z = work->pos.z;
            child->pos.y = work->pos.y - work->scl.y;
        }
    } else if (tp->ctp)
        FreeTaskC(tp);
    if (work->scl.y <= 0.0f && 0.0f != work->scl.z) {
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        if (fabsf(work->pos.y - tp->awp_value) < 5.0f) {
            const NJS_POINT3 *position = &work->pos;
            EmitRectangularDust(position, 1e+01f, 1e+01f, &work->ang, 8.0f, 1.2f, 0.5f);
        }
    }
    switch (work->smode) {
    case 0: {
        s32 remaining = CCL_GetHitCount(tp);
        s32 struck = 0;
        task *attacker;
        s32 index;
        while (remaining--) {
            attacker = CCL_GetHitInfo(tp, remaining)->hit_tp;
            if (player_attacks_task(tp, attacker)) {
                struck = 1;
                break;
            }
        }
        if (struck) {
            particlePosition = work->pos;
            particlePosition.y += 1e+01f;
            for (index = 0; index < 14; ++index) {
                AL_CreateSphericalParticleBurst(&particlePosition,
                                                7.0f + 3.0f * (3.0517578e-05f * (f32)rand()),
                                                0.5f + 3.0517578e-05f * (f32)rand(),
                                                2.5f + 4.0f * (3.0517578e-05f * (f32)rand()));
            }
            work->wtimer = 0;
            work->smode = 1;
            SE_CallV2_Timer(0x1010, work, 1, 127, 80, &work->pos);
            if (attacker->twp->id == 1) {
                s32 player = IsThisTaskPlayer(attacker);
                if (player != -1) {
                    s8 character;
                    playerData = playerpwp[player];
                    character = playerData->basechar;
                    if (character != 0) {
                        s8 mode;
                        playerWork = playertwp[player];
                        mode = playerWork->mode;
                        if (mode != 0x45 && (u8)(character - 4) > 1 && mode != 0x4E)
                            SetVelocityP(player, 0.0f, 0.0f, 0.0f);
                    }
                }
            }
            AddScore(20);
        } else {
            ++work->wtimer;
            if (-1e+06f == tp->awp_value && !(work->wtimer & 31)) {
                shadowAngles.x = 0;
                shadowAngles.y = work->ang.y;
                shadowAngles.z = 0;
                groundXZ.x = work->pos.x;
                probeHeight = 5.0f + work->pos.y;
                groundXZ.y = work->pos.z;
                groundHeight = GetShadowPos(groundXZ.x, probeHeight, groundXZ.y, &shadowAngles);
                tp->awp_value = groundHeight;
            }
            if (playerpwp[0]->equipment & 0x02000410)
                work->cwp->info->attr |= 0x4000;
            else
                work->cwp->info->attr &= ~0x4000;
            CCL_Entry(tp);
            return;
        }
        break;
    }
    case 1: {
        u16 counter;
        s32 group;
        s32 index;
        WoodFragmentSpec *spec;
        ModelRenderInfo *render;
        if (work->wtimer == 1) {
            breakPosition = work->pos;
            AdvanceStackedObjectsAbovePoint(&breakPosition);
        }
        counter = work->wtimer++;
        if (counter > 2) {
            fragmentPosition = work->pos;
            fragmentPosition.y += 1e+01f;
            fragmentSize.x = 1e+01f;
            fragmentSize.y = 1e+01f;
            fragmentSize.z = 1e+01f;
            if (eternal_engine_2p_stage_runtime_private_wood_render_cache_state.enabled) {
                for (group = 0; group < 3; ++group) {
                    spec = &eternal_engine_2p_wood_container_fragment_settings_wood_fragment_spec_values[group];
                    render = &eternal_engine_2p_wood_container_fragment_settings_render_info_values[group];
                    for (index = 0; index < spec->count; ++index) {
                        /* Canonical trampoline forwards the cache pointer without dereferencing it. */
                        DebrisCreateChunkFragmentDefaultFlags(
                            &fragmentPosition, 1, &fragmentSize, work->ang.y,
                            0.7f + 1.2f * (3.0517578e-05f * (f32)rand()),
                            ((work->ang.x & 1)
                                 ? -1e+06f
                                 : ((-1e+06f != tp->awp_value) ? tp->awp_value : work->pos.y)),
                            spec->model, (NJS_CNK_MODEL *)render[1].cachedModel, spec->textures);
                    }
                }
            } else {
                for (group = 0; group < 3; ++group) {
                    spec = &eternal_engine_2p_wood_container_fragment_settings_wood_fragment_spec_values[group];
                    for (index = 0; index < spec->count; ++index) {
                        DebrisCreateChunkFragment(
                            &fragmentPosition, 1, &fragmentSize, work->ang.y,
                            0.7f + 1.2f * (3.0517578e-05f * (f32)rand()),
                            ((work->ang.x & 1)
                                 ? -1e+06f
                                 : ((-1e+06f != tp->awp_value) ? tp->awp_value : work->pos.y)),
                            spec->model, spec->textures);
                    }
                }
            }
            work->smode = 2;
        }
        if (playerpwp[0]->equipment & 0x02000410) {
            work->cwp->info->attr |= 0x4000;
            return;
        }
        work->cwp->info->attr &= ~0x4000;
        CCL_Entry(tp);
        return;
    }
    case 2: {
        s32 probability = (work->btimer & 0xF0) >> 4;
        probability &= 15;
        if (probability && tp->ocp && !CheckFlag0x20(tp)) {
            f32 threshold;
            threshold = 0.1f * (f32)probability;
            threshold *= 0.1f;
            if (3.0517578e-05f * (f32)rand() < threshold || probability >= 10) {
                rewardPosition.x = work->pos.x;
                rewardPosition.y = 1e+01f + work->pos.y;
                rewardPosition.z = work->pos.z;
                rewardItem = work->btimer & 15;
                CreateResourceMinimalDrop(rewardPosition.x, rewardPosition.y, rewardPosition.z,
                                          rewardItem % 3);
            }
            SetFlag0x20(tp);
        }
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
        return;
    }
    }
}

#pragma pop

void ContainerWood_2(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR difference;
    Angle3 angles;
    switch (GetStageNum()) {
    case 60:
    case 61:
    case 62:
        SubtractVectors(&work->pos, &pCameraLocations[CurrentCameraNumber]->pos, &difference);
        if (njScalor2(&difference) < 9e+02f)
            return;
        break;
    }
    njSetTexture(&eternal_engine_2p_scene_texture_and_model_roots_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    angles.x = 0;
    angles.y = work->ang.y;
    angles.z = 0;
    SelectShadowTextures(255, &work->pos, eternal_engine_2p_scene_texture_and_model_roots_model_02.r);
    gjSetTexMtx(&work->pos, &angles);
    gjDrawModel(&eternal_engine_2p_scene_texture_and_model_roots_model_02);
    ClearShadowTextureState();
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void ContainerWood_3(task *tp)
{

    s32 close;
    taskwk *work;
    s32 index;
    task *nearest;
    NJS_VECTOR difference;
    Angle3 angles;
    f32 nearestDistance;
    close = 0;
    work = tp->twp;
    switch (GetStageNum()) {
    case 60:
    case 61:
    case 62: {
        nearestDistance = 1e+04f;
        nearest = NULL;
        SubtractVectors(&work->pos, &pCameraLocations[CurrentCameraNumber]->pos, &difference);
        if (njScalor2(&difference) < 9e+02f) {
            close = 1;
            for (index = 0; index < 256; ++index) {
                task **entry = &eternal_engine_2p_wood_container_registry_wood_task_registry.entries[index];
                task *candidate = *entry;
                if (candidate && candidate->exec == ContainerWood_1) {
                    SubtractVectors(&candidate->twp->pos,
                                    &pCameraLocations[CurrentCameraNumber]->pos, &difference);
                    if (!(njScalor2(&difference) > 9e+02f)) {
                        f32 distance;
                        SubtractVectors(&pCameraLocations[CurrentCameraNumber]->tgt,
                                        &(*entry)->twp->pos, &difference);
                        distance = njScalor(&difference);
                        if (distance < nearestDistance) {
                            nearestDistance = distance;
                            nearest = *entry;
                        }
                    }
                }
            }
            if (nearest != tp)
                return;
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x810);
            gjSetRenderControlMask(255, 0x800);
            {
                f32 alpha = 0.5f;
                constant_material_set(alpha, 1.0f, 1.0f, 1.0f);
            }
        }
        break;
    }
    }
    njSetTexture(&eternal_engine_2p_scene_texture_and_model_roots_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    if (eternal_engine_2p_stage_runtime_private_wood_render_cache_state.enabled && !close) {
        ds_DrawModelClip(eternal_engine_2p_wood_container_fragment_settings_render_info_values[0].cachedModel);
    } else if (close) {
        njCnkDrawDirectModel(&eternal_engine_2p_scene_texture_and_model_roots_model_01);
    } else {
        angles.x = 0;
        angles.y = work->ang.y;
        angles.z = 0;
        SelectShadowTextures(255, &work->pos, eternal_engine_2p_scene_texture_and_model_roots_model_02.r);
        gjSetTexMtx(&work->pos, &angles);
        gjDrawModel(&eternal_engine_2p_scene_texture_and_model_roots_model_02);
        ClearShadowTextureState();
    }
    OffControl3D(0x2400);
    if (close) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}





WoodRenderCacheState eternal_engine_2p_stage_runtime_private_wood_render_cache_state;
