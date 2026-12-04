

#include "assets/stg47D/sikake_17_models.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream15[(sizeof(CnkNormalStream15) == 372) ? 1 : -1];
typedef char CheckSize_CnkNormalStream21[(sizeof(CnkNormalStream21) == 516) ? 1 : -1];
typedef char CheckSize_CnkNormalStream37[(sizeof(CnkNormalStream37) == 900) ? 1 : -1];
extern char short_pyramid_2p_sikake_17_models_sikake_17_64_name[13];
extern NJS_TEXNAME short_pyramid_2p_sikake_17_models_texture_names[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 short_pyramid_2p_sikake_17_models_points[152];
extern NJS_VECTOR short_pyramid_2p_sikake_17_models_vectors[152];
extern NJS_TEX short_pyramid_2p_sikake_17_models_texcoords[272];
extern GJS_ARRAY short_pyramid_2p_sikake_17_models_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_sikake_17_models_ginja_materials_01[10];
extern GJS_MATERIAL short_pyramid_2p_sikake_17_models_ginja_materials_02[1];
extern Uint8 short_pyramid_2p_sikake_17_models_byte_stream_01[672];
extern Uint8 short_pyramid_2p_sikake_17_models_byte_stream_02[544];
extern GJS_MESHSET short_pyramid_2p_sikake_17_models_mesh_sets[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME short_pyramid_2p_sikake_17_models_01_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_sikake_17_models_texture_list_01;
extern Sint16 short_pyramid_2p_sikake_17_models_model_01_polygon_commands[112];
extern CnkNormalStream15 short_pyramid_2p_sikake_17_models_vertex_commands_01;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_17_models_model_01;
extern NJS_TEXNAME short_pyramid_2p_sikake_17_models_02_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_sikake_17_models_texture_list_02;
extern Sint16 short_pyramid_2p_sikake_17_models_model_02_polygon_commands[144];
extern CnkNormalStream21 short_pyramid_2p_sikake_17_models_vertex_commands_02;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_17_models_model_02;
extern NJS_TEXNAME short_pyramid_2p_sikake_17_models_03_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_sikake_17_models_texture_list_03;
extern Sint16 short_pyramid_2p_sikake_17_models_model_03_polygon_commands[282];
extern CnkNormalStream37 short_pyramid_2p_sikake_17_models_vertex_commands_03;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_17_models_model_03;

char short_pyramid_2p_sikake_17_models_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME short_pyramid_2p_sikake_17_models_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_sikake_17_models_texture_names.inc"
    { short_pyramid_2p_sikake_17_models_texture_names_fields_0(short_pyramid_2p_sikake_17_models_sikake_17_64_name) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg47D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(short_pyramid_2p_sikake_17_models_texture_names)
};

NJS_POINT3 short_pyramid_2p_sikake_17_models_points[152] = {
ASSET_short_pyramid_2p_sikake_17_models_points
};

NJS_VECTOR short_pyramid_2p_sikake_17_models_vectors[152] = {
ASSET_short_pyramid_2p_sikake_17_models_vectors
};

NJS_TEX short_pyramid_2p_sikake_17_models_texcoords[272] = {
ASSET_short_pyramid_2p_sikake_17_models_texcoords
};

GJS_ARRAY short_pyramid_2p_sikake_17_models_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_sikake_17_models_vertex_arrays.inc"
    { short_pyramid_2p_sikake_17_models_vertex_arrays_fields_0(short_pyramid_2p_sikake_17_models_points) },
    { short_pyramid_2p_sikake_17_models_vertex_arrays_fields_1(short_pyramid_2p_sikake_17_models_vectors) },
    { short_pyramid_2p_sikake_17_models_vertex_arrays_fields_2(short_pyramid_2p_sikake_17_models_texcoords) },
    { short_pyramid_2p_sikake_17_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_sikake_17_models_ginja_materials_01[10] = {
ASSET_short_pyramid_2p_sikake_17_models_ginja_materials_01
};

GJS_MATERIAL short_pyramid_2p_sikake_17_models_ginja_materials_02[1] = {
ASSET_short_pyramid_2p_sikake_17_models_ginja_materials_02
};

Uint8 short_pyramid_2p_sikake_17_models_byte_stream_01[672] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_sikake_17_models_byte_stream_01
};

Uint8 short_pyramid_2p_sikake_17_models_byte_stream_02[544] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_sikake_17_models_byte_stream_02
};

GJS_MESHSET short_pyramid_2p_sikake_17_models_mesh_sets[2] = {
#include "assets/stg47D/short_pyramid_2p_sikake_17_models_mesh_sets.inc"
    { short_pyramid_2p_sikake_17_models_mesh_sets_fields_0(short_pyramid_2p_sikake_17_models_ginja_materials_01, short_pyramid_2p_sikake_17_models_byte_stream_01) },
    { short_pyramid_2p_sikake_17_models_mesh_sets_fields_1(short_pyramid_2p_sikake_17_models_ginja_materials_02, short_pyramid_2p_sikake_17_models_byte_stream_02) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg47D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(short_pyramid_2p_sikake_17_models_vertex_arrays, NULL, short_pyramid_2p_sikake_17_models_mesh_sets, NULL)
};

NJS_TEXNAME short_pyramid_2p_sikake_17_models_01_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_sikake_17_models_01_texture_names.inc"
    { short_pyramid_2p_sikake_17_models_01_texture_names_fields_0(short_pyramid_2p_sikake_17_models_sikake_17_64_name) },
};

NJS_TEXLIST short_pyramid_2p_sikake_17_models_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_sikake_17_models_texture_list_01.inc"
    short_pyramid_2p_sikake_17_models_texture_list_01_fields_0(short_pyramid_2p_sikake_17_models_01_texture_names)
};

Sint16 short_pyramid_2p_sikake_17_models_model_01_polygon_commands[112] = {
ASSET_short_pyramid_2p_sikake_17_models_model_01_polygon_commands
};

CnkNormalStream15 short_pyramid_2p_sikake_17_models_vertex_commands_01 = {
ASSET_short_pyramid_2p_sikake_17_models_vertex_commands_01
};

NJS_CNK_MODEL short_pyramid_2p_sikake_17_models_model_01 = {
#include "assets/stg47D/short_pyramid_2p_sikake_17_models_model_01.inc"
    short_pyramid_2p_sikake_17_models_model_01_fields_0((Sint32*)&short_pyramid_2p_sikake_17_models_vertex_commands_01, short_pyramid_2p_sikake_17_models_model_01_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_sikake_17_models_02_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_sikake_17_models_02_texture_names.inc"
    { short_pyramid_2p_sikake_17_models_02_texture_names_fields_0(short_pyramid_2p_sikake_17_models_sikake_17_64_name) },
};

NJS_TEXLIST short_pyramid_2p_sikake_17_models_texture_list_02 = {
#include "assets/stg47D/short_pyramid_2p_sikake_17_models_texture_list_02.inc"
    short_pyramid_2p_sikake_17_models_texture_list_02_fields_0(short_pyramid_2p_sikake_17_models_02_texture_names)
};

Sint16 short_pyramid_2p_sikake_17_models_model_02_polygon_commands[144] = {
ASSET_short_pyramid_2p_sikake_17_models_model_02_polygon_commands
};

CnkNormalStream21 short_pyramid_2p_sikake_17_models_vertex_commands_02 = {
ASSET_short_pyramid_2p_sikake_17_models_vertex_commands_02
};

NJS_CNK_MODEL short_pyramid_2p_sikake_17_models_model_02 = {
#include "assets/stg47D/short_pyramid_2p_sikake_17_models_model_02.inc"
    short_pyramid_2p_sikake_17_models_model_02_fields_0((Sint32*)&short_pyramid_2p_sikake_17_models_vertex_commands_02, short_pyramid_2p_sikake_17_models_model_02_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_sikake_17_models_03_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_sikake_17_models_03_texture_names.inc"
    { short_pyramid_2p_sikake_17_models_03_texture_names_fields_0(short_pyramid_2p_sikake_17_models_sikake_17_64_name) },
};

NJS_TEXLIST short_pyramid_2p_sikake_17_models_texture_list_03 = {
#include "assets/stg47D/short_pyramid_2p_sikake_17_models_texture_list_03.inc"
    short_pyramid_2p_sikake_17_models_texture_list_03_fields_0(short_pyramid_2p_sikake_17_models_03_texture_names)
};

Sint16 short_pyramid_2p_sikake_17_models_model_03_polygon_commands[282] = {
ASSET_short_pyramid_2p_sikake_17_models_model_03_polygon_commands
};

CnkNormalStream37 short_pyramid_2p_sikake_17_models_vertex_commands_03 = {
ASSET_short_pyramid_2p_sikake_17_models_vertex_commands_03
};

NJS_CNK_MODEL short_pyramid_2p_sikake_17_models_model_03 = {
#include "assets/stg47D/short_pyramid_2p_sikake_17_models_model_03.inc"
    short_pyramid_2p_sikake_17_models_model_03_fields_0((Sint32*)&short_pyramid_2p_sikake_17_models_vertex_commands_03, short_pyramid_2p_sikake_17_models_model_03_polygon_commands)
};

#include <common/fragment_collapse.h>

// Fragment-collapse lifecycle and state updates.

void ObjectOri(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp)) return;
    tp->mwp = (motionwk *)syCalloc(1, 4);
    if (tp->mwp) {
        if (fragmentCollapseModelCacheReady) tp->disp = FragmentCollapseDisplayCachedModel;
        else tp->disp = FragmentCollapseDisplayGinjaModel;
        tp->exec = ObjectOriExec;
        tp->dest = OOriDestroy;
        work->smode = 0;
        tp->awp_value = -1000000.0f;
        *F030_HANDLE(tp) = NULL;
        work->ang.x = (s32)((u32)work->ang.x & 15U);
        work->ang.z = (s32)((u32)work->ang.z & 31U);
        CCL_InitShare(tp, fragmentCollapseCollisionShapes, 1, 4);
        RegisterStageMessagePoint((s32)((u32)work->ang.z & 31U), F030_HANDLE(tp));
        RegisterStackedObject(tp);
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
    }
}

void OOriDestroy(task *tp)
/* This is not a universal NULL-safe destructor. The unregister helper may
     * dereference a matching handle, and normal dispatch supplies a live one. */
{
    /* This is not a universal NULL-safe destructor. The unregister helper may
     * dereference a matching handle, and normal dispatch supplies a live one. */
    UnregisterStageMessagePoint(F030_HANDLE(tp));
    UnregisterStackedObject(tp);
    tp->awp = NULL;
    syFree(F030_HANDLE(tp));
    tp->mwp = NULL;
}

void ObjectOriExec(task *tp)
{
    Angle3 shadowAngles;
    NJS_POINT3 impactPosition;
    NJS_POINT3 piecePosition;
    NJS_VECTOR pieceVelocity;
    taskwk *work = tp->twp;
    s32 i;
    s32 selection;
    if (work->mode == 0 && CheckRangeOut(tp)) return;
    if (work->scl.y > 0.0f) {
        f32 step = work->scl.z;
        if (work->scl.y < -work->scl.z) step = -work->scl.y;
        work->pos.y += step;
        work->scl.y += step;
        work->scl.z = 0.99f * work->scl.z - 0.08f;
        if (!tp->ctp) CreateObjectCollisionChildTask(tp, NULL, NULL, fragmentCollapseCollisionShapes, 1, 0);
        if (tp->ctp) {
            taskwk *child = tp->ctp->twp;
            child->pos.x = work->pos.x;
            child->pos.z = work->pos.z;
            child->pos.y = work->pos.y - work->scl.y;
        }
    } else if (tp->ctp) {
        FreeTaskC(tp);
    }
    /* Ordered <= excludes UN; the following !=0 includes unordered velocity. */
    if (work->scl.y <= 0.0f && 0.0f != work->scl.z) {
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        if (fabsf(work->pos.y - tp->awp_value) < 5.0f) {
            NJS_POINT3 *impact = &work->pos;
            EmitRectangularDust(impact, 10.0f, 10.0f,
                       &work->ang, 8.0f, 1.2f, 0.5f);
        }
    }
    switch (work->smode) {
    case 0:
        if (*F030_HANDLE(tp) || CCL_SearchHitKindTask(tp, 19)) {
            if (*F030_HANDLE(tp)) {
                f32 distance = njDistanceP2P(&work->pos, *F030_HANDLE(tp)) - 18.0f;
                if (distance < 0.0f) distance = 0.0f;
                /* Original fctiwz requires the qualified finite s32 domain. */
                tp->work.l = (s32)distance;
            } else tp->work.l = 1;
            UnregisterStageMessagePoint(F030_HANDLE(tp));
            work->wtimer = 0;
            work->smode = 1;
            /* Identity bytes only, not function-pointer arithmetic or execution. */
            SE_CallV2_Timer(0x1011, (const void *)((uintptr_t)ObjectOriExec +
                (fragmentCollapseSoundCounter++ % 5U)), 1, 112, 60, &work->pos);
            AddScore(20);
            CCL_Entry(tp);
            return;
        }
        ++work->wtimer;
        if (-1000000.0f == tp->awp_value && !(work->wtimer & 31)) {
            shadowAngles.x = 0;
            shadowAngles.y = work->ang.y;
            shadowAngles.z = 0;
            tp->awp_value = GetShadowPos(work->pos.x, 5.0f + work->pos.y,
                                           work->pos.z, &shadowAngles);
        }
        CCL_Entry(tp);
        return;
    case 1:
        if (work->wtimer == 0 && tp->work.l != 0) {
            /* Keep the target two's-complement word wrap for malformed negatives. */
            tp->work.l = (s32)((u32)tp->work.l - 1U);
            CCL_Entry(tp);
            return;
        }
        if (work->wtimer == 1) {
            impactPosition = work->pos;
            AdvanceStackedObjectsAbovePoint(&impactPosition);
        }
        if (work->wtimer++ > 2U) {
            piecePosition = work->pos;
            piecePosition.y += 10.0f;
            pieceVelocity.x = 10.0f;
            pieceVelocity.y = 10.0f;
            pieceVelocity.z = 10.0f;
            if (fragmentCollapseModelCacheReady) {
                selection = ((s32)((u32)work->ang.x & 15U)) % 3;
                if (selection != 2) {
                    for (i = 0; i < 3; ++i) {
                        s32 j;
                        for (j = 0; j < fragmentCollapseSpecs[i].count; ++j) {

                            /* The actual caller loads NEXT row+C as unused GP8.
                             * Do not fix to current row or discard its acquisition. */
                            DebrisCreateChunkFragmentDefaultFlags(&piecePosition, 1, &pieceVelocity, work->ang.y, (0.7f + 1.2f *
                                (0.000030517578125f * (f32)rand())), (selection == 1 ? -1000000.0f : (-1000000.0f != tp->awp_value ? tp->awp_value : work->pos.y)),
                                fragmentCollapseSpecs[i].model, (NJS_CNK_MODEL *)fragmentCollapseVisuals[i + 1].cachedModel,
                                fragmentCollapseSpecs[i].textures);
                        }
                    }
                }
            } else {
                s32 type = ((s32)((u32)work->ang.x & 15U)) % 3;
                if (type != 2) {
                    for (i = 0; i < 3; ++i) {
                        for (selection = 0; selection < fragmentCollapseSpecs[i].count; ++selection) {

                            DebrisCreateChunkFragment(&piecePosition, 1, &pieceVelocity, work->ang.y, (0.7f + 1.2f *
                                (0.000030517578125f * (f32)rand())), (type == 1 ? -1000000.0f : (-1000000.0f != tp->awp_value ? tp->awp_value : work->pos.y)),
                                fragmentCollapseSpecs[i].model, fragmentCollapseSpecs[i].textures);
                        }
                    }
                }
            }
            for (i = 0; i < 14; ++i) {
                /* Original first/second/third rand feed FP3/FP2/FP1 respectively. */
                AL_CreateSphericalParticleBurst(&piecePosition,
                                                7.0f + 3.0f * (0.000030517578125f * (f32)rand()),
                                                0.5f + 0.000030517578125f * (f32)rand(),
                                                2.5f + 4.0f * (0.000030517578125f * (f32)rand()));
            }
            work->smode = 2;
        }
        CCL_Entry(tp);
        return;
    case 2:
        if (tp->ocp) DeadOut(tp);
        else FreeTask(tp);
        break;
    }
}

#include <common/fragment_collapse.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjdraw.h>
#include <samt/sonic/njctrl.h>
#include <MAIN/clipped_model_api.h>
extern NJS_TEXLIST FragmentCollapseTextures;
extern GJS_MODEL FragmentCollapseModel;
extern s32 DisableObjectFog;
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);

void FragmentCollapseDisplayGinjaModel(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&FragmentCollapseTextures);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(&FragmentCollapseModel);
    OffControl3D(0x2400);
    njPopMatrix(1);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
}

void FragmentCollapseDisplayCachedModel(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&FragmentCollapseTextures);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    ds_DrawModelClip(fragmentCollapseVisuals[0].cachedModel);
    OffControl3D(0x2400);
    njPopMatrix(1);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
}



#include "assets/stg47D/fragment_collapse_res.inc"

#include "common/fragment_collapse.h"

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST short_pyramid_2p_sikake_17_models_texture_list_01;
extern NJS_TEXLIST short_pyramid_2p_sikake_17_models_texture_list_02;
extern NJS_TEXLIST short_pyramid_2p_sikake_17_models_texture_list_03;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_17_models_model_01;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_17_models_model_02;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_17_models_model_03;

NJS_TEXLIST *short_pyramid_2p_fragment_collapse_texture_list_table[5] = {
#include "assets/stg47D/short_pyramid_2p_fragment_collapse_texture_list_table.inc"
    short_pyramid_2p_fragment_collapse_texture_list_table_fields_0(&FragmentCollapseTextures, &short_pyramid_2p_sikake_17_models_texture_list_01, &short_pyramid_2p_sikake_17_models_texture_list_02, &short_pyramid_2p_sikake_17_models_texture_list_03),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg47D/F030_specs.inc"
    { F030_specs_fields_0(&short_pyramid_2p_sikake_17_models_texture_list_01, &short_pyramid_2p_sikake_17_models_model_01) },
    { F030_specs_fields_1(&short_pyramid_2p_sikake_17_models_texture_list_02, &short_pyramid_2p_sikake_17_models_model_02) },
    { F030_specs_fields_2(&short_pyramid_2p_sikake_17_models_texture_list_03, &short_pyramid_2p_sikake_17_models_model_03) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg47D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&short_pyramid_2p_sikake_17_models_texture_list_01, NULL) },
    { F030_visuals_fields_2(&short_pyramid_2p_sikake_17_models_texture_list_02, NULL) },
    { F030_visuals_fields_3(&short_pyramid_2p_sikake_17_models_texture_list_03, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
