






#include <MAIN/collision_range_api.h>
#include <MAIN/game_state.h>
#include <MAIN/sound_voice_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <include/MAIN/set_manager.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>

extern NJS_TEXLIST cannons_core_tails_diffuse_chunk_models_texture_list;
extern NJS_CNK_OBJECT cannons_core_tails_diffuse_chunk_models_object_01;
extern NJS_CNK_OBJECT cannons_core_tails_diffuse_chunk_models_object_02;
extern NJS_CNK_OBJECT cannons_core_tails_diffuse_chunk_models_object_03;
extern CCL_INFO cannons_core_tails_diffuse_chunk_models_collision_shapes_01;
extern CCL_INFO cannons_core_tails_diffuse_chunk_models_collision_shapes_02;
extern s32 cannons_core_tails_diffuse_chunk_models_signed_word;
void CannonsCoreTimeSwitchRegisterCollision(task *);
void BarrierDestroy(task *);
void BarrierUpdate(task *);
void BarrierDrawPosts(task *);
void BarrierDrawSpans(task *);
task *CCL_IsHitPlayer(task *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void gjSetChunkBlendFlags(s32);
void LoadControl3D(void);
void SaveControl3D(void);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int, int);

#define BarrierHalf (0.5f)
#define BarrierBaseWidth (50.0f)
#define BarrierPostHeight (10.0f)
#define BarrierDepth (2.5f)
#define BarrierSingleBottom (-2.5f)
#define BarrierVerticalSpacing (5.0f)
#define BarrierExtraWidth (8.0f)
#define BarrierWidthFactor (2.0f)
#define BarrierPlaneZ (0.0f)
#define BarrierSpanScale (0.1f)
#define BarrierSpanInset (12.0f)
#define BarrierCycleWidth (4.0f)

void ObjectLazer(task *tp)
{
    taskwk *work = tp->twp;
    s32 count;
    s32 player;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
        if (tp->mwp) {
            tp->disp = BarrierDrawPosts;
            tp->disp_dely = BarrierDrawSpans;
            tp->exec = BarrierUpdate;
            tp->dest = BarrierDestroy;
            count = (s32)work->scl.z;
            if (count < 1)
                count = 1;
            if (work->ang.x & 1) {
                CCL_Init(tp, &cannons_core_tails_diffuse_chunk_models_collision_shapes_02, 1, 4);
                if (work->cwp) {
                    work->cwp->info->a = BarrierHalf * (BarrierBaseWidth + work->scl.x);
                    work->cwp->info->b =
                        BarrierHalf * (((f32)count) * (BarrierPostHeight + work->scl.y));
                    work->cwp->info->c = BarrierDepth;
                    work->cwp->info->angy = work->ang.y;
                    work->cwp->info->angz = work->ang.z;
                    CCL_CalcRange(tp);
                }
            } else {
                for (player = 0; player < 2; ++player) {
                    if (playertwp[player]) {
                        task *child = CreateChildTask(2, CannonsCoreTimeSwitchRegisterCollision, tp);
                        if (child) {
                            CCL_Init(child, &cannons_core_tails_diffuse_chunk_models_collision_shapes_01, 1, 2);
                            child->twp->btimer = player;
                            child->twp->pos = work->pos;
                            child->twp->cwp->flag &= ~0x40;
                        }
                    }
                }
            }
        }
    }
}

void BarrierDestroy(task *tp)
{
    NJS_OBJECT *object = (NJS_OBJECT *)tp->mwp;
    if (object->model)
        LandRemoveMobileEntry(tp, (NJS_OBJECT *)tp->mwp);
    syFree(tp->mwp);
    tp->mwp = 0;
}


void BarrierUpdate(task *tp)
{
    NJS_VECTOR localPosition;
    task *child;
    NJS_VECTOR *worldPosition;
    colliwk *collision;
    f32 halfHeight;
    f32 segmentCount;
    f32 segmentHeight;
    f32 top;
    f32 right;
    f32 bottom;
    f32 left;
    s32 count;
    task *firstChild;
    task *newChild;
    taskwk *work;
    taskwk *childWork;
    taskwk *worldWork;
    s32 player;
    task *worldChild;
    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        if ((s8)sa2GameState.timeStopMask != 0) {
            if ((tp->ctp) != NULL) {
                FreeTaskC(tp);
            }
        } else {
            if ((tp->ctp) != NULL) {
                count = (s32)work->scl.z;
                if (count < 1) {
                    count = 1;
                }
                if (count == 1) {
                    top = BarrierDepth;
                    bottom = BarrierSingleBottom;
                } else {
                    segmentCount = (f32)count;
                    segmentHeight = BarrierVerticalSpacing + work->scl.y;
                    halfHeight = BarrierHalf * (segmentCount * segmentHeight);
                    top = halfHeight;
                    bottom = -halfHeight;
                }
                right = BarrierHalf * (BarrierExtraWidth + (BarrierWidthFactor * work->scl.x));
                left = -right;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njRotateZ(NULL, work->ang.z);
                njPushMatrixEx();
                njInvertMatrix(NULL);
                child = tp->ctp;
                do {
                    if (playertwp[child->twp->btimer] != NULL) {
                        njCalcPoint(NULL, &playertwp[child->twp->btimer]->pos, &localPosition);
                        localPosition.z = BarrierPlaneZ;
                        if (localPosition.y > top) {
                            localPosition.y = top;
                        }
                        if (localPosition.y < bottom) {
                            localPosition.y = bottom;
                        }
                        if (localPosition.x > right) {
                            localPosition.x = right;
                        }
                        if (localPosition.x < left) {
                            localPosition.x = left;
                        }
                        childWork = child->twp;
                        childWork->pos = localPosition;
                    }
                    child = child->next;
                } while ((child != NULL) && (child != (tp->ctp)));
                njPopMatrixEx();
                worldChild = tp->ctp;
                do {
                    worldWork = worldChild->twp;
                    if ((playertwp[worldWork->btimer]) != NULL) {
                        worldPosition = &worldWork->pos;
                        njCalcPoint(NULL, worldPosition, worldPosition);
                        firstChild = tp->ctp;
                        if (((firstChild->twp->cwp) != NULL) &&
                            (CCL_IsHitPlayer(firstChild) != NULL)) {
                            SE_CallTimed(0xF, tp->ctp, 1, 0, 0x78);
                            SE_SetVoiceVolume(tp->ctp, -1, (s8)cannons_core_tails_diffuse_chunk_models_signed_word);
                        }
                    }
                    worldChild = worldChild->next;
                } while ((worldChild != NULL) && (worldChild != (tp->ctp)));
                njPopMatrixEx();
            } else if (((s32)(work->ang.x & 1)) == 0) {
                player = 0;
                while (player < 2) {
                    if ((playertwp[player]) != NULL) {
                        newChild = CreateChildTask(2U, CannonsCoreTimeSwitchRegisterCollision, tp);
                        if (newChild != NULL) {
                            CCL_Init(newChild, &cannons_core_tails_diffuse_chunk_models_collision_shapes_01, 1, 2U);
                            newChild->twp->btimer = player;
                            newChild->twp->pos = work->pos;
                            collision = newChild->twp->cwp;
                            collision->flag &= ~0x40;
                        }
                    }
                    player += 1;
                }
            }
            if ((work->cwp) != NULL) {
                CCL_Entry(tp);
            }
        }
    }
}

void BarrierDrawSpan(f32 center, f32 halfWidth, f32 limit)
{
    f32 right;
    f32 leftLimit;
    f32 widthScale;
    f32 midpoint;
    f32 leftEdge;
    f32 rightEdge;
    right = center + halfWidth;
    rightEdge = right;
    leftEdge = center - halfWidth;
    if (right > limit) {
        rightEdge = limit;
    }
    leftLimit = -limit;
    if (rightEdge < leftLimit) {
        rightEdge = leftLimit;
    }
    if (leftEdge > limit) {
        leftEdge = limit;
    }
    if (leftEdge < leftLimit) {
        leftEdge = leftLimit;
    }
    midpoint = BarrierHalf * (rightEdge + leftEdge);
    widthScale = BarrierSpanScale * (rightEdge - leftEdge);
    njPushMatrixEx();
    njTranslate(0, midpoint, 0.0f, 0.0f);
    njScale(0, widthScale, 1.0f, 1.0f);
    njCnkDrawDirectModel(cannons_core_tails_diffuse_chunk_models_object_03.model);
    njPopMatrixEx();
}

void BarrierDrawMovingSpan(taskwk *work, s32 frame)
{
    f32 width;
    s32 period;
    s32 phase;
    if ((s8)sa2GameState.timeStopMask != 0) {
        width = work->scl.x;
        BarrierDrawSpan((BarrierWidthFactor * width) - BarrierPostHeight, width - BarrierSpanInset,
                        width);
        return;
    }
    phase = frame * 5;
    period = (s32)(BarrierCycleWidth * (width = work->scl.x));
    if (period < 1) {
        period = 1;
    }
    if (((frame & 1)) != 0) {
        BarrierDrawSpan(((f32)(phase % period)) - (BarrierWidthFactor * width),
                        width - BarrierPostHeight, width);
        return;
    }
    BarrierDrawSpan(((f32)((phase + (period / 2)) % period)) - (BarrierWidthFactor * width),
                    width - BarrierSpanInset, width);
}

void BarrierDrawPosts(task *tp)
{
    f32 halfHeight;
    f32 heightStep;
    s32 remainingSegments;
    s32 count;
    taskwk *work;
    work = tp->twp;
    count = (s32)work->scl.z;
    if (count < 1) {
        count = 1;
    }
    heightStep = BarrierPostHeight + work->scl.y;
    remainingSegments = count - 1;
    halfHeight = BarrierHalf * (heightStep * ((f32)remainingSegments));
    njSetTexture(&cannons_core_tails_diffuse_chunk_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njTranslate(NULL, 0.0f, -halfHeight, 0.0f);
    njDisableFog();
    gjSetFog();
    while ((count--) != 0) {
        njPushMatrixEx();
        njTranslate(NULL, work->scl.x, 0.0f, 0.0f);
        njCnkDrawDirectModel(cannons_core_tails_diffuse_chunk_models_object_01.model);
        njTranslate(NULL, -(BarrierWidthFactor * work->scl.x), 0.0f, 0.0f);
        njCnkDrawDirectModel(cannons_core_tails_diffuse_chunk_models_object_02.model);
        njPopMatrixEx();
        njTranslate(NULL, 0.0f, BarrierPostHeight + work->scl.y, 0.0f);
    }

    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}

void BarrierDrawSpans(task *tp)
{
    f32 halfHeight;
    f32 heightStep;
    taskwk *work;
    s32 count;
    s32 frame;
    work = tp->twp;
    count = (s32)work->scl.z;
    if (count < 1) {
        count = 1;
    }
    heightStep = BarrierPostHeight + work->scl.y;
    halfHeight = BarrierHalf * (heightStep * ((f32)(count - 1)));
    njSetTexture(&cannons_core_tails_diffuse_chunk_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njTranslate(NULL, 0.0f, -halfHeight, 0.0f);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    OnControl3D(0x8000U);
    gjSetChunkBlendFlags(0x900U);
    frame = sa2GameState.stageFrameCount;
    while ((count--) != 0) {
        njPushMatrixEx();
        BarrierDrawMovingSpan(work, frame);
        njPopMatrixEx();
        njTranslate(NULL, 0.0f, BarrierPostHeight + work->scl.y, 0.0f);
        frame += 0x14;
    }

    gjSetChunkBlendFlags(0x2500U);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}

char cannons_core_tails_miu128_cg007_name_scene_shell_texture_names[13] __attribute__((aligned(4))) = "miu128_cg007";
char cannons_core_tails_miu64_cg021_name_scene_shell_texture_names[12] __attribute__((aligned(4))) = "miu64_cg021";
char cannons_core_tails_miu64_ee001_name_scene_shell_texture_names[12] __attribute__((aligned(4))) = "miu64_ee001";

#include "assets/stg36D/diffuse_chunk_models.inc"

#include "assets/stg36D/diffuse_chunk_models_geometry.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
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

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream10[(sizeof(CnkDiffuseStream10) == 172) ? 1 : -1];
extern char cannons_core_tails_miu128_cg007_name_scene_shell_texture_names[13];
extern char cannons_core_tails_miu64_cg021_name_scene_shell_texture_names[12];
extern char cannons_core_tails_miu64_ee001_name_scene_shell_texture_names[12];
extern NJS_TEXNAME cannons_core_tails_diffuse_chunk_models_texture_names[3];
extern NJS_TEXLIST cannons_core_tails_diffuse_chunk_models_texture_list;
extern Sint16 core_tails_diffuse_chunk_models_01_model_polygon_commands[174];
extern CnkDiffuseStream26 cannons_core_tails_diffuse_chunk_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_tails_diffuse_chunk_models_01_model;
#include <STAGE/stg36_cannons_core_tails/stage_assets.h>
extern Sint16 core_tails_diffuse_chunk_models_02_model_polygon_commands[174];
extern CnkDiffuseStream26 cannons_core_tails_diffuse_chunk_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_tails_diffuse_chunk_models_02_model;

extern Sint16 core_tails_diffuse_chunk_models_03_model_polygon_commands[24];
extern CnkDiffuseStream10 cannons_core_tails_diffuse_chunk_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_tails_diffuse_chunk_models_03_model;


NJS_TEXNAME cannons_core_tails_diffuse_chunk_models_texture_names[3] = { { cannons_core_tails_miu128_cg007_name_scene_shell_texture_names, 0x0u, 0x0u }, { cannons_core_tails_miu64_cg021_name_scene_shell_texture_names, 0x0u, 0x0u }, { cannons_core_tails_miu64_ee001_name_scene_shell_texture_names, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_tails_diffuse_chunk_models_texture_list = { cannons_core_tails_diffuse_chunk_models_texture_names, 3 };

Sint16 core_tails_diffuse_chunk_models_01_model_polygon_commands[174] = {
ASSET_core_tails_diffuse_chunk_models_01_model_polygon_commands
};

CnkDiffuseStream26 cannons_core_tails_diffuse_chunk_models_vertex_commands_01 = {
ASSET_cannons_core_tails_diffuse_chunk_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_diffuse_chunk_models_01_model = {
#include "assets/stg36D/core_tails_diffuse_chunk_models_01_model.inc"
    core_tails_diffuse_chunk_models_01_model_fields_0((Sint32*)&cannons_core_tails_diffuse_chunk_models_vertex_commands_01, core_tails_diffuse_chunk_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_diffuse_chunk_models_object_01 = {
#include "assets/stg36D/core_tails_diffuse_chunk_models_object_01.inc"
    core_tails_diffuse_chunk_models_object_01_fields_0(&cannons_core_tails_diffuse_chunk_models_01_model, NULL, NULL)
};

Sint16 core_tails_diffuse_chunk_models_02_model_polygon_commands[174] = {
ASSET_core_tails_diffuse_chunk_models_02_model_polygon_commands
};

CnkDiffuseStream26 cannons_core_tails_diffuse_chunk_models_vertex_commands_02 = {
ASSET_cannons_core_tails_diffuse_chunk_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_diffuse_chunk_models_02_model = {
#include "assets/stg36D/core_tails_diffuse_chunk_models_02_model.inc"
    core_tails_diffuse_chunk_models_02_model_fields_0((Sint32*)&cannons_core_tails_diffuse_chunk_models_vertex_commands_02, core_tails_diffuse_chunk_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_diffuse_chunk_models_object_02 = {
#include "assets/stg36D/core_tails_diffuse_chunk_models_object_02.inc"
    core_tails_diffuse_chunk_models_object_02_fields_0(&cannons_core_tails_diffuse_chunk_models_02_model, NULL, &cannons_core_tails_diffuse_chunk_models_object_01)
};

Sint16 core_tails_diffuse_chunk_models_03_model_polygon_commands[24] = {
ASSET_core_tails_diffuse_chunk_models_03_model_polygon_commands
};

CnkDiffuseStream10 cannons_core_tails_diffuse_chunk_models_vertex_commands_03 = {
ASSET_cannons_core_tails_diffuse_chunk_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_tails_diffuse_chunk_models_03_model = {
#include "assets/stg36D/core_tails_diffuse_chunk_models_03_model.inc"
    core_tails_diffuse_chunk_models_03_model_fields_0((Sint32*)&cannons_core_tails_diffuse_chunk_models_vertex_commands_03, core_tails_diffuse_chunk_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_diffuse_chunk_models_object_03 = {
#include "assets/stg36D/core_tails_diffuse_chunk_models_object_03.inc"
    core_tails_diffuse_chunk_models_object_03_fields_0(&cannons_core_tails_diffuse_chunk_models_03_model, &cannons_core_tails_diffuse_chunk_models_object_02, NULL)
};
#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *cannons_core_tails_diffuse_chunk_models_texture_list_table[2] = {
#include "assets/stg36D/cannons_core_tails_diffuse_chunk_models_texture_list_table.inc"
    cannons_core_tails_diffuse_chunk_models_texture_list_table_fields_0(&cannons_core_tails_diffuse_chunk_models_texture_list),
};

CCL_INFO cannons_core_tails_diffuse_chunk_models_collision_shapes_01 = {
ASSET_cannons_core_tails_diffuse_chunk_models_collision_shapes_01
};

CCL_INFO cannons_core_tails_diffuse_chunk_models_collision_shapes_02 = {
ASSET_cannons_core_tails_diffuse_chunk_models_collision_shapes_02
};

s32 cannons_core_tails_diffuse_chunk_models_signed_word =
ASSET_cannons_core_tails_diffuse_chunk_models_signed_word
;
