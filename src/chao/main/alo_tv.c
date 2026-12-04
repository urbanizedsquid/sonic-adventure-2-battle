#include "assets/ChaoMain/alo_tv.inc"

/* TV animation, drawing and toy lifetime. */
#include <sa2b_types.h>
#include <common/gc_runtime_api.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/chao/al_material.h>
#include <samt/sonic/chao/al_shape.h>
#include <samt/ninja/njdraw.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_misc.h>
#include <include/chao/shared/al_field.h>
#include <stdlib.h>

task *alGardenTelevisionTask;
extern NJS_CNK_MODEL al_shadow_volume_root_model;
extern NJS_TEXLIST texlist_al_toy;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
void ApplyIndexedLight(s32);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
void BGM_ClearCurrentTrack(void);
void Jingle_Play(const char *);
void ALO_TVExecutor_Destroy(task *);
void ALO_TVExecutor_Display(task *);
void ALO_TVExecutor(task *);
size_assert(NJS_CNK_OBJECT, 0x38);
static_assert(offsetof(AL_OBJECT, pModel) == offsetof(NJS_CNK_OBJECT, model));
static_assert(offsetof(AL_MODEL, PList) == offsetof(NJS_CNK_MODEL, plist));
static_assert(offsetof(AL_OBJECT, pChild) == offsetof(NJS_CNK_OBJECT, child));
static_assert(offsetof(AL_OBJECT, pSibling) == offsetof(NJS_CNK_OBJECT, sibling));

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);

/* Exported polygon buffers retain their authored trailing null chunk words. */

/* Ninja normal-vertex packets, polygon streams and model hierarchy for the TV. */
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} TV_NORMAL_VERTEX;
size_assert(TV_NORMAL_VERTEX, 0x18);
typedef struct {
    u32 header;
    u32 range;
    TV_NORMAL_VERTEX vertices[10];
    u32 end;
} TV_NORMAL_STREAM_10;
size_assert(TV_NORMAL_STREAM_10, 252);
typedef struct {
    u32 header;
    u32 range;
    TV_NORMAL_VERTEX vertices[103];
    u32 end;
} TV_NORMAL_STREAM_103;
size_assert(TV_NORMAL_STREAM_103, 2484);
typedef struct {
    u32 header;
    u32 range;
    TV_NORMAL_VERTEX vertices[24];
    u32 end;
} TV_NORMAL_STREAM_24;
size_assert(TV_NORMAL_STREAM_24, 588);
typedef struct {
    u32 header;
    u32 range;
    TV_NORMAL_VERTEX vertices[30];
    u32 end;
} TV_NORMAL_STREAM_30;
size_assert(TV_NORMAL_STREAM_30, 732);
typedef struct {
    u32 header;
    u32 range;
    TV_NORMAL_VERTEX vertices[38];
    u32 end;
} TV_NORMAL_STREAM_38;
size_assert(TV_NORMAL_STREAM_38, 924);
typedef struct {
    u32 header;
    u32 range;
    TV_NORMAL_VERTEX vertices[42];
    u32 end;
} TV_NORMAL_STREAM_42;
size_assert(TV_NORMAL_STREAM_42, 1020);
typedef struct {
    u32 header;
    u32 range;
    TV_NORMAL_VERTEX vertices[48];
    u32 end;
} TV_NORMAL_STREAM_48;
size_assert(TV_NORMAL_STREAM_48, 1164);
typedef struct {
    u32 header;
    u32 range;
    TV_NORMAL_VERTEX vertices[66];
    u32 end;
} TV_NORMAL_STREAM_66;
size_assert(TV_NORMAL_STREAM_66, 1596);
typedef struct {
    u32 header;
    u32 range;
    TV_NORMAL_VERTEX vertices[96];
    u32 end;
} TV_NORMAL_STREAM_96;
size_assert(TV_NORMAL_STREAM_96, 2316);

Sint16 al_garden_tv_node1_polygons[] = {
ASSET_al_garden_tv_node1_polygons
};

TV_NORMAL_STREAM_10 tv_normal_stream_10 = {
ASSET_tv_normal_stream_10
};

NJS_CNK_MODEL al_garden_tv_node1_model = {
#include "assets/ChaoMain/al_garden_tv_node1_model.inc"
    al_garden_tv_node1_model_fields_0((Sint32 *)&tv_normal_stream_10, al_garden_tv_node1_polygons)
};

NJS_CNK_OBJECT al_garden_tv_node1 = {
#include "assets/ChaoMain/al_garden_tv_node1.inc"
    al_garden_tv_node1_fields_0(&al_garden_tv_node1_model, NULL, NULL)
};

Sint16 al_garden_tv_root_polygons[] = {
ASSET_al_garden_tv_root_polygons
};

TV_NORMAL_STREAM_96 tv_normal_stream_96 = {
ASSET_tv_normal_stream_96
};

NJS_CNK_MODEL al_garden_tv_root_model = {
#include "assets/ChaoMain/al_garden_tv_root_model.inc"
    al_garden_tv_root_model_fields_0((Sint32 *)&tv_normal_stream_96, al_garden_tv_root_polygons)
};

NJS_CNK_OBJECT al_garden_tv_root[2] = {
#include "assets/ChaoMain/al_garden_tv_root.inc"
    { al_garden_tv_root_fields_0(&al_garden_tv_root_model, &al_garden_tv_node1, NULL) },
    { al_garden_tv_root_fields_1(NULL, &al_garden_tv_root[0], NULL) },
};

Sint16 al_race_prize_toy_8_node1_polygons[] = {
ASSET_al_race_prize_toy_8_node1_polygons
};

TV_NORMAL_STREAM_66 tv_normal_stream_66 = {
ASSET_tv_normal_stream_66
};

NJS_CNK_MODEL al_race_prize_toy_8_node1_model = {
#include "assets/ChaoMain/al_race_prize_toy_8_node1_model.inc"
    al_race_prize_toy_8_node1_model_fields_0((Sint32 *)&tv_normal_stream_66, al_race_prize_toy_8_node1_polygons)
};

NJS_CNK_OBJECT al_race_prize_toy_8_objects[2] = {
#include "assets/ChaoMain/al_race_prize_toy_8_objects.inc"
    { al_race_prize_toy_8_objects_fields_0(&al_race_prize_toy_8_node1_model, NULL, NULL) },
    { al_race_prize_toy_8_objects_fields_1(NULL, &al_race_prize_toy_8_objects[0], NULL) },
};

Sint16 al_race_prize_toy_9_node2_polygons[] = {
ASSET_al_race_prize_toy_9_node2_polygons
};

TV_NORMAL_STREAM_30 tv_normal_stream_30 = {
ASSET_tv_normal_stream_30
};

NJS_CNK_MODEL al_race_prize_toy_9_node2_model = {
#include "assets/ChaoMain/al_race_prize_toy_9_node2_model.inc"
    al_race_prize_toy_9_node2_model_fields_0((Sint32 *)&tv_normal_stream_30, al_race_prize_toy_9_node2_polygons)
};

NJS_CNK_OBJECT al_race_prize_toy_9_node2 = {
#include "assets/ChaoMain/al_race_prize_toy_9_node2.inc"
    al_race_prize_toy_9_node2_fields_0(&al_race_prize_toy_9_node2_model, NULL, NULL)
};

Sint16 al_race_prize_toy_9_node1_polygons[] = {
ASSET_al_race_prize_toy_9_node1_polygons
};

TV_NORMAL_STREAM_24 tv_normal_stream_24 = {
ASSET_tv_normal_stream_24
};

NJS_CNK_MODEL al_race_prize_toy_9_node1_model = {
#include "assets/ChaoMain/al_race_prize_toy_9_node1_model.inc"
    al_race_prize_toy_9_node1_model_fields_0((Sint32 *)&tv_normal_stream_24, al_race_prize_toy_9_node1_polygons)
};

NJS_CNK_OBJECT al_race_prize_toy_9_objects[2] = {
#include "assets/ChaoMain/al_race_prize_toy_9_objects.inc"
    { al_race_prize_toy_9_objects_fields_0(&al_race_prize_toy_9_node1_model, &al_race_prize_toy_9_node2, NULL) },
    { al_race_prize_toy_9_objects_fields_1(NULL, &al_race_prize_toy_9_objects[0], NULL) },
};

Sint16 alTelevisionFlaredTubesPolygons[] = {
ASSET_alTelevisionFlaredTubesPolygons
};

TV_NORMAL_STREAM_42 tv_normal_stream_42 = {
ASSET_tv_normal_stream_42
};

NJS_CNK_MODEL alTelevisionFlaredTubesModel = {
#include "assets/ChaoMain/alTelevisionFlaredTubesModel.inc"
    alTelevisionFlaredTubesModel_fields_0((Sint32 *)&tv_normal_stream_42, alTelevisionFlaredTubesPolygons)
};

NJS_CNK_OBJECT alTelevisionFlaredTubesObject =
    {
#include "assets/ChaoMain/alTelevisionFlaredTubesObject.inc"
    alTelevisionFlaredTubesObject_fields_0(&alTelevisionFlaredTubesModel, NULL, NULL)
};

Sint16 alTelevisionScreenCabinetPolygons[] = {
ASSET_alTelevisionScreenCabinetPolygons
};

TV_NORMAL_STREAM_38 tv_normal_stream_38 = {
ASSET_tv_normal_stream_38
};

NJS_CNK_MODEL alTelevisionScreenCabinetModel = {
#include "assets/ChaoMain/alTelevisionScreenCabinetModel.inc"
    alTelevisionScreenCabinetModel_fields_0((Sint32 *)&tv_normal_stream_38, alTelevisionScreenCabinetPolygons)
};

NJS_CNK_OBJECT alTelevisionScreenCabinetObject[2] = {
#include "assets/ChaoMain/alTelevisionScreenCabinetObject.inc"
    { alTelevisionScreenCabinetObject_fields_0(&alTelevisionScreenCabinetModel, &alTelevisionFlaredTubesObject, NULL) },
    { alTelevisionScreenCabinetObject_fields_1(NULL, &alTelevisionScreenCabinetObject[0], NULL) },
};

Sint16 alTelevisionShelfCabinetPolygons[] = {
ASSET_alTelevisionShelfCabinetPolygons
};

TV_NORMAL_STREAM_103 tv_normal_stream_103 = {
ASSET_tv_normal_stream_103
};

NJS_CNK_MODEL alTelevisionShelfCabinetModel = {
#include "assets/ChaoMain/alTelevisionShelfCabinetModel.inc"
    alTelevisionShelfCabinetModel_fields_0((Sint32 *)&tv_normal_stream_103, alTelevisionShelfCabinetPolygons)
};

NJS_CNK_OBJECT alTelevisionShelfCabinetObject[2] = {
#include "assets/ChaoMain/alTelevisionShelfCabinetObject.inc"
    { alTelevisionShelfCabinetObject_fields_0(&alTelevisionShelfCabinetModel, NULL, NULL) },
    { alTelevisionShelfCabinetObject_fields_1(NULL, &alTelevisionShelfCabinetObject[0], NULL) },
};

Sint16 al_race_prize_toy_7_node1_polygons[] = {
ASSET_al_race_prize_toy_7_node1_polygons
};

TV_NORMAL_STREAM_48 tv_normal_stream_48 = {
ASSET_tv_normal_stream_48
};

NJS_CNK_MODEL al_race_prize_toy_7_node1_model = {
#include "assets/ChaoMain/al_race_prize_toy_7_node1_model.inc"
    al_race_prize_toy_7_node1_model_fields_0((Sint32 *)&tv_normal_stream_48, al_race_prize_toy_7_node1_polygons)
};

NJS_CNK_OBJECT al_race_prize_toy_7_objects[2] = {
#include "assets/ChaoMain/al_race_prize_toy_7_objects.inc"
    { al_race_prize_toy_7_objects_fields_0(&al_race_prize_toy_7_node1_model, NULL, NULL) },
    { al_race_prize_toy_7_objects_fields_1(NULL, &al_race_prize_toy_7_objects[0], NULL) },
};
u16 tvSportsFrames[] = {1, 2, 3, 4, 5};
u16 tvCartoonFrames[] = {6, 7, 8};
u16 tvDramaFrames[] = {9, 10, 11};
u16 tvStartupFrames[] = {15, 14, 13, 12};
u16 tvShutdownFrames[] = {12, 13, 14, 15};
u16 tvIdleFrames[] = {16, 17};

extern const CCL_INFO alo_tvcreate_at_collision_shapes;
extern const char ALO_TVExecutorTaskName[];
extern const char alo_tv_models_chao_g_tv_sports_adx_text[21];
extern const char alo_tv_models_chao_g_tv_cartoon_adx_text[22];
extern const char alo_tv_models_chao_g_tv_drama_adx_text[20];
extern const f32 chao_tv_cull_radius_and_viewing_distance_range;
extern const f32 alo_tv_executor_display_float_one;
extern const f32 tvOrigin;
extern const f32 tvDrawDrop;
extern const f32 tvDisplayLift;
extern const f32 tvWidthScale;
extern const f32 tvDepthScale;
extern const f32 tvRandomScale;
extern const f32 tvSportsThreshold;
extern const f32 tvCartoonThreshold;
extern const f32 tvDramaThreshold;
extern const f32 tvAnimationSpread;
extern const f32 tvFieldRadius;

#define RESET_STATE(n) do { work->mode=(n); work->smode=0; work->wtimer=0; work->btimer=0; } while (0)




#pragma push
#pragma defer_codegen off

// TODO: Confirm the constructor return contract; the known caller ignores it.
// DEV: Legacy GP-result fallthrough; retail callers discard it, signedness unknown.
s32 ALO_TVCreateAt(NJS_POINT3 *position, Angle angle)
{
    task *tp = CreateElementalTask(2, LEV_4, ALO_TVExecutor, ALO_TVExecutorTaskName);
    taskwk *work;
    NJS_POINT3 point;
    alGardenTelevisionTask = tp;
    work = tp->twp;
    CCL_Init(tp, (CCL_INFO *)&alo_tvcreate_at_collision_shapes, 1, 4);
    ALW_Entry(6, tp, 2);
    point = *position;
    work->pos = point;
    work->ang.y = angle;
    work->ang.x = 15;
    AL_MatChangeObjectTexture((AL_OBJECT *)&al_garden_tv_node1, 15);
    tp->disp = ALO_TVExecutor_Display;
    tp->dest = ALO_TVExecutor_Destroy;
}

void ALO_TVExecutor_Destroy(task *tp)
{
    ALW_CancelEntry(tp);
    alGardenTelevisionTask = NULL;
}

void ALO_TVExecutor_Display(task *tp)
{
    taskwk *work = tp->twp;
    if (AL_IsOnScreen2(tp, chao_tv_cull_radius_and_viewing_distance_range, alo_tv_executor_display_float_one)) {
        ApplyIndexedLight(playerActiveStageLightIndex);
        njSetTexture(&texlist_al_toy);
        njPushMatrixEx();
        njTranslate(NULL, tvOrigin, tvDrawDrop, tvOrigin);
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njCnkDrawDirectObject(&al_garden_tv_root[0]);
        if (GET_ALW_ENTRY_WORK(tp)->CamDist < ChaoGlobal.CamDistShadowCutLev2) {
            njTranslate(NULL, tvOrigin, tvDisplayLift, tvOrigin);
            njScale(NULL, tvWidthScale, alo_tv_executor_display_float_one, tvDepthScale);
            njCnkDrawModifierModel(&al_shadow_volume_root_model);
        }
        njPopMatrixEx();
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}

// DEV: Share a data pool for the TV screen and its animation frame tables.
#pragma push
#pragma pool_data on
void ALO_TVExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch ((s8)work->mode) {
    case 1:
        work->ang.x = 0;
        AL_MatChangeObjectTexture((AL_OBJECT *)&al_garden_tv_node1, tvStartupFrames[work->ang.x]);
        ++work->mode;
        work->smode = 0;
    case 2:
        if (work->btimer++ > 4) {
            f32 random;
            work->btimer = 0;
            ++work->ang.x;
            if (work->ang.x > 3) {
                random = (f32)rand() * tvRandomScale;
                work->ang.x = 3;
                if (random < tvSportsThreshold) {
                    RESET_STATE(7);
                    Jingle_Play(alo_tv_models_chao_g_tv_sports_adx_text);
                } else if (random < tvCartoonThreshold) {
                    RESET_STATE(9);
                    Jingle_Play(alo_tv_models_chao_g_tv_cartoon_adx_text);
                } else if (random < tvDramaThreshold) {
                    RESET_STATE(11);
                    Jingle_Play(alo_tv_models_chao_g_tv_drama_adx_text);
                } else {
                    RESET_STATE(5);
                }
            }
            AL_MatChangeObjectTexture((AL_OBJECT *)&al_garden_tv_node1, tvStartupFrames[work->ang.x]);
        }
        break;
    case 3:
        work->ang.x = 0;
        AL_MatChangeObjectTexture((AL_OBJECT *)&al_garden_tv_node1, tvShutdownFrames[work->ang.x]);
        BGM_ClearCurrentTrack();
        ++work->mode;
        work->smode = 0;
    case 4:
        if (work->btimer++ > 4) {
            work->btimer = 0;
            ++work->ang.x;
            if (work->ang.x > 3) {
                work->ang.x = 3;
                RESET_STATE(0);
            }
            AL_MatChangeObjectTexture((AL_OBJECT *)&al_garden_tv_node1, tvShutdownFrames[work->ang.x]);
        }
        break;
    case 5:
        work->ang.x = 0;
        AL_MatChangeObjectTexture((AL_OBJECT *)&al_garden_tv_node1, tvIdleFrames[work->ang.x]);
        ++work->mode;
        work->smode = 0;
    case 6:
        if (work->btimer++ > 1) {
            work->btimer = 0;
            ++work->ang.x;
            if (work->ang.x > 1)
                work->ang.x = 0;
            AL_MatChangeObjectTexture((AL_OBJECT *)&al_garden_tv_node1, tvIdleFrames[work->ang.x]);
        }
        if (CCL_SearchHitKindTask(tp, 0xb1)) {
            RESET_STATE(9);
        }
        break;
    case 7:
        work->ang.x = 0;
        AL_MatChangeObjectTexture((AL_OBJECT *)&al_garden_tv_node1, tvSportsFrames[work->ang.x]);
        ++work->mode;
        work->smode = 0;
    case 8:
        if (work->btimer++ > 8) {
            work->btimer = 0;
            ++work->ang.x;
            if (work->ang.x > 4)
                work->ang.x = 0;
            AL_MatChangeObjectTexture((AL_OBJECT *)&al_garden_tv_node1, tvSportsFrames[work->ang.x]);
        }
        if (CCL_SearchHitKindTask(tp, 0xb1)) {
            RESET_STATE(9);
        }
        break;
    case 9:
        work->ang.x = 0;
        AL_MatChangeObjectTexture((AL_OBJECT *)&al_garden_tv_node1, tvCartoonFrames[work->ang.x]);
        ++work->mode;
        work->smode = 0;
    case 10:
        if (work->btimer++ > 12) {
            work->btimer = 0;
            ++work->ang.x;
            if (work->ang.x > 2)
                work->ang.x = 0;
            AL_MatChangeObjectTexture((AL_OBJECT *)&al_garden_tv_node1, tvCartoonFrames[work->ang.x]);
        }
        if (CCL_SearchHitKindTask(tp, 0xb1)) {
            RESET_STATE(11);
        }
        break;
    case 11:
        work->ang.x = 0;
        AL_MatChangeObjectTexture((AL_OBJECT *)&al_garden_tv_node1, tvDramaFrames[work->ang.x]);
        ++work->mode;
        work->smode = 0;
    case 12:
        if (work->btimer++ > 150) {
            work->btimer = 0;
            work->ang.x = (u16)(tvAnimationSpread * ((f32)rand() * tvRandomScale));
            AL_MatChangeObjectTexture((AL_OBJECT *)&al_garden_tv_node1, tvDramaFrames[work->ang.x]);
        }
        if (CCL_SearchHitKindTask(tp, 0xb1)) {
            RESET_STATE(7);
        }
        break;
    }
    switch (work->mode) {
    case 0: {
        if (CCL_SearchHitKindTask(tp, 0xaf)) {
            RESET_STATE(1);
            AL_AllFieldCreateT(0xc9, &work->pos, tvFieldRadius, 3600);
        }
    }
            break;
    default:
        if (work->wtimer++ > 3600) {
            RESET_STATE(3);
        }
    }
    CCL_Entry(tp);
}
#pragma pop

s32 ALO_TVGetViewingPosition(NJS_POINT3 *position)
{
    taskwk *work;
    f32 distance;
    Angle angle;
    if (!alGardenTelevisionTask)
        return 0;
    work = alGardenTelevisionTask->twp;
    distance = chao_tv_cull_radius_and_viewing_distance_range * ((f32)rand() * tvRandomScale) + 10.f;
    angle = (work->ang.y + (s32)(182.04445f * (80.f * ((f32)rand() * tvRandomScale) + (-40.f)))) + 32768;
    position->x = distance * njSin(angle) + work->pos.x;
    position->y = work->pos.y;
    position->z = distance * njCos(angle) + work->pos.z;
    return 1;
}
#pragma pop
