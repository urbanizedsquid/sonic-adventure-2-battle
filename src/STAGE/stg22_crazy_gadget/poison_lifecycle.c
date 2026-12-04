#include <common/fragment_collapse.h>

extern CCL_INFO crazy_gadget_miu_and_poison_models_collision_shapes[1];

void PoisonLifecycleDestroy(task *tp);
void ObjectPoisonExec(task *tp);
void ObjectPoisonDisp(task *tp);
void ObjectPoisonDispSort(task *tp);

void ObjectPoison(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp) == 0) {
        tp->mwp = syCalloc(1, sizeof(NJS_POINT3 *));
        if (tp->mwp != NULL) {
            tp->disp = ObjectPoisonDisp;
            tp->disp_sort = ObjectPoisonDispSort;
            tp->exec = ObjectPoisonExec;
            tp->dest = PoisonLifecycleDestroy;
            CCL_Init(tp, crazy_gadget_miu_and_poison_models_collision_shapes, 1, 4);
            RegisterStageMessagePoint(work->ang.z & 31, F030_HANDLE(tp));
        }
    }
}

void PoisonLifecycleDestroy(task *tp)
{
    UnregisterStageMessagePoint(F030_HANDLE(tp));
    syFree(tp->mwp);
    tp->mwp = NULL;
}

#include <MAIN/c_colli_local.h>
#include <MAIN/player_scene_api.h>
#include <MAIN/sound_runtime_local.h>
#include <OBJECT/ef_crash3D.h>
#include <common/snow_particle.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/player.h>

extern NJS_CNK_OBJECT crazy_gadget_miu_and_poison_models_chunk_object_2;
extern ExplosionPiece_t crazy_gadget_miu_and_poison_models_debris_pieces[];
extern f32 crazy_gadget_object_poison_exec_float_three;
extern f32 crazy_gadget_object_poison_exec_float_one;

void CreateSandDebris(NJS_POINT3 *, Angle, ExplosionPiece_t *, s32, f32, f32, f32, NJS_VECTOR *,
                      s32);

/** Player contact with the intact pool kills player 0. A linked object can trigger the pool's breakup. */
void ObjectPoisonExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR velocity;
    NJS_VECTOR particle;
    s16 *texture;

    if (CheckRangeOut(tp))
        return;

    // Preserve the texture command flags while advancing the texture ID.
    texture = &crazy_gadget_miu_and_poison_models_chunk_object_2.model->plist[7];
    *texture = (*texture & 0xC000) | ((sa2GameState.stageFrameCount >> 1) % 13 + 4);
    if (!work->mode) {
        if (*F030_HANDLE(tp)) {
            work->mode = 1;
            velocity.x = 0.0f;
            velocity.y = 0.5f;
            velocity.z = 0.3f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, work->ang.y);
            njCalcVector(NULL, &velocity, &velocity);
            njPopMatrixEx();
            CreateSandDebris(&work->pos, work->ang.y,
                             crazy_gadget_miu_and_poison_models_debris_pieces, 5, 0.5f, 0.8f,
                             work->pos.y, &velocity, 0x2000);
            SE_CallAtPoint(0x1022, NULL, 0, 100, &work->pos);
        }
        SE_CallV2_Timer(21, work, 1, 0, 20, &work->pos);
        if (CCL_IsHitPlayer(tp)) {
            KillPlayer(0);
            work->btimer = work->mode = 1;
        }
        if (work->cwp)
            CCL_Entry(tp);
    } else {
        if (work->wtimer > 120) {
            if (!work->btimer) {
                if (tp->ocp)
                    DeadOut(tp);
                else
                    FreeTask(tp);
            }
        } else {
            work->wtimer++;
        }
        if (work->btimer && playertwp[0] && work->wtimer < 60 &&
            0.000030517578125f * (float)rand() < 0.5f) {
            particle.x = 0.7f * (0.000030517578125f * (float)rand() - 0.5f);
            particle.y = 0.5f + 0.35f * (0.000030517578125f * (float)rand());
            particle.z = 0.7f * (0.000030517578125f * (float)rand() - 0.5f);
            SnowParticleCreateColored(&playertwp[0]->pos, &particle,
                                      crazy_gadget_object_poison_exec_float_one +
                                          crazy_gadget_object_poison_exec_float_three *
                                              (0.000030517578125f * (float)rand()),
                                      6.0f);
        }
        if (work->cwp && work->btimer)
            CCL_Entry(tp);
    }
}

#include <sa2b_types.h>
#include <MAIN/game_state.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST crazy_gadget_miu_and_poison_models_texture_list_1;
extern NJS_CNK_OBJECT crazy_gadget_miu_and_poison_models_chunk_object_2;
extern Angle crazy_gadget_miu_and_poison_models_angles;

void ObjectPoisonDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object = &crazy_gadget_miu_and_poison_models_chunk_object_2;

    njSetTexture(&crazy_gadget_miu_and_poison_models_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateEx(&object->ang, 0);
    if (work->wtimer == 0) {
        object = object->child;
        njTranslateEx(&object->pos);
        njRotateEx(&object->ang, 0);
        njRotateZ(NULL,
                  (Angle)(sa2GameState.stageFrameCount * (u32)crazy_gadget_miu_and_poison_models_angles));
        njCnkDrawDirectModel(object->model);
    }
    njPopMatrixEx();
}

void DrawChunkModelColorMultiply(NJS_CNK_MODEL *model, u32 color);

const float crazygadget_poison_lifecycle_float_value[1] = {255.0f},
            crazy_gadget_object_poison_disp_sort_float_one[1] = {1.0f};
/* The original120 scalar spans a second zero word before the aligned conversion bias. */
const float crazygadget_poison_lifecycle_float_value_2[2] = {120.0f, 0.0f};
void ObjectPoisonDispSort(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object = &crazy_gadget_miu_and_poison_models_chunk_object_2;
    s32 pad[2]; // stack padding
    njSetTexture(&crazy_gadget_miu_and_poison_models_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateEx(&object->ang, 0);
    if (work->wtimer) {
        long alpha = (long)(crazygadget_poison_lifecycle_float_value[0] *
                            (crazy_gadget_object_poison_disp_sort_float_one[0] -
                             (unsigned int)work->wtimer /
                                 crazygadget_poison_lifecycle_float_value_2[0]));
        unsigned int color;
        if (alpha > 255)
            alpha = 255;
        if (alpha < 0)
            alpha = 0;
        color = ((unsigned int)alpha << 24) | 0x00FFFFFFU;
        DrawChunkModelColorMultiply(object->model, color);
    } else
        njCnkDrawDirectModel(object->model);
    njPopMatrixEx();
}

#include "assets/stg22D/poison_lifecycle.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
size_assert(CnkDiffuseVertex, 16);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[69];
    Uint32 end;
} CnkDiffuseStream69;
size_assert(CnkDiffuseStream69, 1116);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
size_assert(CnkDiffuseStream60, 972);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[7];
    Uint32 end;
} CnkDiffuseStream7;
size_assert(CnkDiffuseStream7, 124);
extern char crazy_gadget_miu128_cg005_label_2[13];
extern char crazy_gadget_miu128_cg007_label_5[13];
extern char crazy_gadget_miu64_cg001_label_3[12];
extern char crazy_gadget_miu64_cg009_label_6[12];
extern char crazy_gadget_tx_poison001_label_1[13];
extern char crazy_gadget_tx_poison002_label_1[13];
extern char crazy_gadget_tx_poison003_label_1[13];
extern char crazy_gadget_tx_poison004_label_1[13];
extern char crazy_gadget_tx_poison005_label_1[13];
extern char crazy_gadget_tx_poison006_label_1[13];
extern char crazy_gadget_tx_poison007_label_1[13];
extern char crazy_gadget_tx_poison008_label_1[13];
extern char crazy_gadget_tx_poison009_label_1[13];
extern char crazy_gadget_tx_poison010_label_1[13];
extern char crazy_gadget_tx_poison011_label_1[13];
extern char crazy_gadget_tx_poison012_label_1[13];
extern char crazy_gadget_tx_poison013_label_1[13];
extern NJS_TEXNAME crazy_gadget_miu_and_poison_models_texture_list_1_names[17];
extern NJS_TEXLIST crazy_gadget_miu_and_poison_models_texture_list_1;
extern Sint16 crazy_gadget_miu_and_poison_models_chunk_object_1_model_polygon_list[392];
extern CnkDiffuseStream69 crazy_gadget_miu_and_poison_models_vertex_list_1;
extern NJS_CNK_MODEL crazy_gadget_miu_and_poison_models_chunk_object_1_model;
extern NJS_CNK_OBJECT crazy_gadget_miu_and_poison_models_chunk_object_1;
extern Sint16 crazy_gadget_miu_and_poison_models_chunk_object_2_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_miu_and_poison_models_vertex_list_2;
extern NJS_CNK_MODEL crazy_gadget_miu_and_poison_models_chunk_object_2_model;
extern NJS_CNK_OBJECT crazy_gadget_miu_and_poison_models_chunk_object_2;
extern NJS_TEXNAME crazy_gadget_miu_and_poison_models_texture_list_2_names[3];
extern NJS_TEXLIST crazy_gadget_miu_and_poison_models_texture_list_2;
extern Sint16 crazy_gadget_miu_and_poison_models_chunk_model_3_polygon_list[366];
extern CnkDiffuseStream60 crazy_gadget_miu_and_poison_models_vertex_list_3;
extern NJS_CNK_MODEL crazy_gadget_miu_and_poison_models_chunk_model_3;
extern NJS_TEXNAME crazy_gadget_miu_and_poison_models_texture_list_3_names[1];
extern NJS_TEXLIST crazy_gadget_miu_and_poison_models_texture_list_3;
extern Sint16 crazy_gadget_miu_and_poison_models_chunk_model_4_polygon_list[36];
extern CnkDiffuseStream7 crazy_gadget_miu_and_poison_models_vertex_list_4;
extern NJS_CNK_MODEL crazy_gadget_miu_and_poison_models_chunk_model_4;

char crazy_gadget_miu128_cg007_label_5[13] __attribute__((aligned(4))) = "miu128_cg007";

char crazy_gadget_miu64_cg001_label_3[12] __attribute__((aligned(4))) = "miu64_cg001";

char crazy_gadget_miu64_cg009_label_6[12] __attribute__((aligned(4))) = "miu64_cg009";

char crazy_gadget_tx_poison001_label_1[13] __attribute__((aligned(4))) = "tx_poison001";

char crazy_gadget_tx_poison002_label_1[13] __attribute__((aligned(4))) = "tx_poison002";

char crazy_gadget_tx_poison003_label_1[13] __attribute__((aligned(4))) = "tx_poison003";

char crazy_gadget_tx_poison004_label_1[13] __attribute__((aligned(4))) = "tx_poison004";

char crazy_gadget_tx_poison005_label_1[13] __attribute__((aligned(4))) = "tx_poison005";

char crazy_gadget_tx_poison006_label_1[13] __attribute__((aligned(4))) = "tx_poison006";

char crazy_gadget_tx_poison007_label_1[13] __attribute__((aligned(4))) = "tx_poison007";

char crazy_gadget_tx_poison008_label_1[13] __attribute__((aligned(4))) = "tx_poison008";

char crazy_gadget_tx_poison009_label_1[13] __attribute__((aligned(4))) = "tx_poison009";

char crazy_gadget_tx_poison010_label_1[13] __attribute__((aligned(4))) = "tx_poison010";

char crazy_gadget_tx_poison011_label_1[13] __attribute__((aligned(4))) = "tx_poison011";

char crazy_gadget_tx_poison012_label_1[13] __attribute__((aligned(4))) = "tx_poison012";

char crazy_gadget_tx_poison013_label_1[13] __attribute__((aligned(4))) = "tx_poison013";

NJS_TEXNAME crazy_gadget_miu_and_poison_models_texture_list_1_names[17] = {
#include "assets/stg22D/crazy_gadget_miu_and_poison_models_texture_list_1_names.inc"
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_0(crazy_gadget_miu128_cg005_label_2) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_1(crazy_gadget_miu128_cg007_label_5) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_2(crazy_gadget_miu64_cg001_label_3) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_3(crazy_gadget_miu64_cg009_label_6) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_4(crazy_gadget_tx_poison001_label_1) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_5(crazy_gadget_tx_poison002_label_1) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_6(crazy_gadget_tx_poison003_label_1) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_7(crazy_gadget_tx_poison004_label_1) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_8(crazy_gadget_tx_poison005_label_1) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_9(crazy_gadget_tx_poison006_label_1) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_10(crazy_gadget_tx_poison007_label_1) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_11(crazy_gadget_tx_poison008_label_1) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_12(crazy_gadget_tx_poison009_label_1) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_13(crazy_gadget_tx_poison010_label_1) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_14(crazy_gadget_tx_poison011_label_1) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_15(crazy_gadget_tx_poison012_label_1) },
    { crazy_gadget_miu_and_poison_models_texture_list_1_names_fields_16(crazy_gadget_tx_poison013_label_1) },
};

NJS_TEXLIST crazy_gadget_miu_and_poison_models_texture_list_1 = {
#include "assets/stg22D/crazy_gadget_miu_and_poison_models_texture_list_1.inc"
    crazy_gadget_miu_and_poison_models_texture_list_1_fields_0(crazy_gadget_miu_and_poison_models_texture_list_1_names)
};

Sint16 crazy_gadget_miu_and_poison_models_chunk_object_1_model_polygon_list[392] = {
ASSET_crazy_gadget_miu_and_poison_models_chunk_object_1_model_polygon_list
};

CnkDiffuseStream69 crazy_gadget_miu_and_poison_models_vertex_list_1 = {
ASSET_crazy_gadget_miu_and_poison_models_vertex_list_1
};

NJS_CNK_MODEL crazy_gadget_miu_and_poison_models_chunk_object_1_model = {
#include "assets/stg22D/crazy_gadget_miu_and_poison_models_chunk_object_1_model.inc"
    crazy_gadget_miu_and_poison_models_chunk_object_1_model_fields_0((Sint32*)&crazy_gadget_miu_and_poison_models_vertex_list_1, crazy_gadget_miu_and_poison_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_miu_and_poison_models_chunk_object_1 = {
#include "assets/stg22D/crazy_gadget_miu_and_poison_models_chunk_object_1.inc"
    crazy_gadget_miu_and_poison_models_chunk_object_1_fields_0(&crazy_gadget_miu_and_poison_models_chunk_object_1_model, NULL, NULL)
};

Sint16 crazy_gadget_miu_and_poison_models_chunk_object_2_model_polygon_list[26] = {
ASSET_crazy_gadget_miu_and_poison_models_chunk_object_2_model_polygon_list
};

CnkDiffuseStream4 crazy_gadget_miu_and_poison_models_vertex_list_2 = {
ASSET_crazy_gadget_miu_and_poison_models_vertex_list_2
};

NJS_CNK_MODEL crazy_gadget_miu_and_poison_models_chunk_object_2_model = {
#include "assets/stg22D/crazy_gadget_miu_and_poison_models_chunk_object_2_model.inc"
    crazy_gadget_miu_and_poison_models_chunk_object_2_model_fields_0((Sint32*)&crazy_gadget_miu_and_poison_models_vertex_list_2, crazy_gadget_miu_and_poison_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_miu_and_poison_models_chunk_object_2 = {
#include "assets/stg22D/crazy_gadget_miu_and_poison_models_chunk_object_2.inc"
    crazy_gadget_miu_and_poison_models_chunk_object_2_fields_0(&crazy_gadget_miu_and_poison_models_chunk_object_2_model, &crazy_gadget_miu_and_poison_models_chunk_object_1, NULL)
};

NJS_TEXNAME crazy_gadget_miu_and_poison_models_texture_list_2_names[3] = {
#include "assets/stg22D/crazy_gadget_miu_and_poison_models_texture_list_2_names.inc"
    { crazy_gadget_miu_and_poison_models_texture_list_2_names_fields_0(crazy_gadget_miu128_cg007_label_5) },
    { crazy_gadget_miu_and_poison_models_texture_list_2_names_fields_1(crazy_gadget_miu64_cg001_label_3) },
    { crazy_gadget_miu_and_poison_models_texture_list_2_names_fields_2(crazy_gadget_miu64_cg009_label_6) },
};

NJS_TEXLIST crazy_gadget_miu_and_poison_models_texture_list_2 = {
#include "assets/stg22D/crazy_gadget_miu_and_poison_models_texture_list_2.inc"
    crazy_gadget_miu_and_poison_models_texture_list_2_fields_0(crazy_gadget_miu_and_poison_models_texture_list_2_names)
};

Sint16 crazy_gadget_miu_and_poison_models_chunk_model_3_polygon_list[366] = {
ASSET_crazy_gadget_miu_and_poison_models_chunk_model_3_polygon_list
};

CnkDiffuseStream60 crazy_gadget_miu_and_poison_models_vertex_list_3 = {
ASSET_crazy_gadget_miu_and_poison_models_vertex_list_3
};

NJS_CNK_MODEL crazy_gadget_miu_and_poison_models_chunk_model_3 = {
#include "assets/stg22D/crazy_gadget_miu_and_poison_models_chunk_model_3.inc"
    crazy_gadget_miu_and_poison_models_chunk_model_3_fields_0((Sint32*)&crazy_gadget_miu_and_poison_models_vertex_list_3, crazy_gadget_miu_and_poison_models_chunk_model_3_polygon_list)
};

NJS_TEXNAME crazy_gadget_miu_and_poison_models_texture_list_3_names[1] = {
#include "assets/stg22D/crazy_gadget_miu_and_poison_models_texture_list_3_names.inc"
    { crazy_gadget_miu_and_poison_models_texture_list_3_names_fields_0(crazy_gadget_miu128_cg005_label_2) },
};

NJS_TEXLIST crazy_gadget_miu_and_poison_models_texture_list_3 = {
#include "assets/stg22D/crazy_gadget_miu_and_poison_models_texture_list_3.inc"
    crazy_gadget_miu_and_poison_models_texture_list_3_fields_0(crazy_gadget_miu_and_poison_models_texture_list_3_names)
};

Sint16 crazy_gadget_miu_and_poison_models_chunk_model_4_polygon_list[36] = {
ASSET_crazy_gadget_miu_and_poison_models_chunk_model_4_polygon_list
};

CnkDiffuseStream7 crazy_gadget_miu_and_poison_models_vertex_list_4 = {
ASSET_crazy_gadget_miu_and_poison_models_vertex_list_4
};

NJS_CNK_MODEL crazy_gadget_miu_and_poison_models_chunk_model_4 = {
#include "assets/stg22D/crazy_gadget_miu_and_poison_models_chunk_model_4.inc"
    crazy_gadget_miu_and_poison_models_chunk_model_4_fields_0((Sint32*)&crazy_gadget_miu_and_poison_models_vertex_list_4, crazy_gadget_miu_and_poison_models_chunk_model_4_polygon_list)
};

#include <samt/sonic/c_colli/ccl_info.h>

size_assert(ExplosionPiece_t, 32);

extern NJS_TEXLIST crazy_gadget_miu_and_poison_models_texture_list_1;
NJS_TEXLIST *crazy_gadget_miu_and_poison_models_texture_lists[4] = {
#include "assets/stg22D/crazy_gadget_miu_and_poison_models_texture_lists.inc"
    crazy_gadget_miu_and_poison_models_texture_lists_fields_0(&crazy_gadget_miu_and_poison_models_texture_list_1, &crazy_gadget_miu_and_poison_models_texture_list_2, &crazy_gadget_miu_and_poison_models_texture_list_3),
};

ExplosionPiece_t crazy_gadget_miu_and_poison_models_debris_pieces[5] = {
#include "assets/stg22D/crazy_gadget_miu_and_poison_models_resource_payload.inc"
crazy_gadget_miu_and_poison_models_resource_payload_fields_0(&crazy_gadget_miu_and_poison_models_texture_list_2, &crazy_gadget_miu_and_poison_models_chunk_model_3, &crazy_gadget_miu_and_poison_models_texture_list_3, &crazy_gadget_miu_and_poison_models_chunk_model_4, &crazy_gadget_miu_and_poison_models_texture_list_3, &crazy_gadget_miu_and_poison_models_chunk_model_4, &crazy_gadget_miu_and_poison_models_texture_list_3, &crazy_gadget_miu_and_poison_models_chunk_model_4, &crazy_gadget_miu_and_poison_models_texture_list_3, &crazy_gadget_miu_and_poison_models_chunk_model_4)
};

CCL_INFO crazy_gadget_miu_and_poison_models_collision_shapes[1] = {
ASSET_crazy_gadget_miu_and_poison_models_collision_shapes
};

f32 crazy_gadget_object_poison_exec_float_one =
ASSET_crazy_gadget_object_poison_exec_float_one
;
f32 crazy_gadget_object_poison_exec_float_three =
ASSET_crazy_gadget_object_poison_exec_float_three
;
Angle crazy_gadget_miu_and_poison_models_angles =
ASSET_crazy_gadget_miu_and_poison_models_angles
;
