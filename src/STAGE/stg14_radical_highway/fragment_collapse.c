

#include "assets/boss_bigfootD/sikake_17_models.inc"
#include "assets/stg14D/sikake_17_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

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
size_assert(CnkNormalStream15, 372);
size_assert(CnkNormalStream21, 516);
size_assert(CnkNormalStream37, 900);
extern char radical_highway_sikake_17_64_label_2[13];
extern NJS_TEXNAME radical_highway_sikake_17_models_texture_names_1[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 radical_highway_sikake_17_models_points[152];
extern NJS_VECTOR radical_highway_sikake_17_models_vectors[152];
extern NJS_TEX radical_highway_sikake_17_models_textures[272];
extern GJS_ARRAY radical_highway_sikake_17_models_vertex_arrays[4];
extern GJS_MATERIAL radical_highway_sikake_17_models_geometry_materials_1[10];
extern GJS_MATERIAL radical_highway_sikake_17_models_geometry_materials_2[1];
extern Uint8 radical_highway_sikake_17_models_geometry_meshes_1_display_list[672];
extern Uint8 radical_highway_sikake_17_models_geometry_meshes_2_display_list[544];
extern GJS_MESHSET radical_highway_sikake_17_models_geometry_meshes[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME radical_highway_sikake_17_models_texture_list_1_names[1];
extern NJS_TEXLIST radical_highway_sikake_17_models_texture_list_1;
extern Sint16 radical_highway_sikake_17_models_chunk_model_1_polygon_list[112];
extern CnkNormalStream15 radical_highway_sikake_17_models_vertex_list_1;
extern NJS_CNK_MODEL radical_highway_sikake_17_models_chunk_model_1;
extern NJS_TEXNAME radical_highway_sikake_17_models_texture_list_2_names[1];
extern NJS_TEXLIST radical_highway_sikake_17_models_texture_list_2;
extern Sint16 radical_highway_sikake_17_models_chunk_model_2_polygon_list[144];
extern CnkNormalStream21 radical_highway_sikake_17_models_vertex_list_2;
extern NJS_CNK_MODEL radical_highway_sikake_17_models_chunk_model_2;
extern NJS_TEXNAME radical_highway_sikake_17_models_texture_list_3_names[1];
extern NJS_TEXLIST radical_highway_sikake_17_models_texture_list_3;
extern Sint16 radical_highway_sikake_17_models_chunk_model_3_polygon_list[282];
extern CnkNormalStream37 radical_highway_sikake_17_models_vertex_list_3;
extern NJS_CNK_MODEL radical_highway_sikake_17_models_chunk_model_3;

/* String. */
char radical_highway_sikake_17_64_label_2[13] = {
ASSET_radical_highway_sikake_17_64_label_2
};

/* Texture names. */
NJS_TEXNAME radical_highway_sikake_17_models_texture_names_1[1] = {
#include "assets/stg14D/radical_highway_sikake_17_models_texture_names_1.inc"
    { radical_highway_sikake_17_models_texture_names_1_fields_0(radical_highway_sikake_17_64_label_2) },
};

/* Texture list. */
NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg14D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(radical_highway_sikake_17_models_texture_names_1)
};

/* Positions. */
NJS_POINT3 radical_highway_sikake_17_models_points[152] = {
ASSET_radical_highway_sikake_17_models_points
};

/* Normals. */
NJS_VECTOR radical_highway_sikake_17_models_vectors[152] = {
ASSET_radical_highway_sikake_17_models_vectors
};

/* Uv. */
NJS_TEX radical_highway_sikake_17_models_textures[272] = {
ASSET_radical_highway_sikake_17_models_textures
};

/* Attribute array. */
GJS_ARRAY radical_highway_sikake_17_models_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway_sikake_17_models_vertex_arrays.inc"
    { radical_highway_sikake_17_models_vertex_arrays_fields_0(radical_highway_sikake_17_models_points) },
    { radical_highway_sikake_17_models_vertex_arrays_fields_1(radical_highway_sikake_17_models_vectors) },
    { radical_highway_sikake_17_models_vertex_arrays_fields_2(radical_highway_sikake_17_models_textures) },
    { radical_highway_sikake_17_models_vertex_arrays_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL radical_highway_sikake_17_models_geometry_materials_1[10] = {
ASSET_radical_highway_sikake_17_models_geometry_materials_1
};

/* Materials. */
GJS_MATERIAL radical_highway_sikake_17_models_geometry_materials_2[1] = {
ASSET_shared_sikake_17_models_ginja_materials_2
};

/* Gx displaylist. */
Uint8 radical_highway_sikake_17_models_geometry_meshes_1_display_list[672] __attribute__((aligned(32))) = {
ASSET_radical_highway_sikake_17_models_geometry_meshes_1_display_list
};

/* Gx displaylist. */
Uint8 radical_highway_sikake_17_models_geometry_meshes_2_display_list[544] __attribute__((aligned(32))) = {
ASSET_radical_highway_sikake_17_models_geometry_meshes_2_display_list
};

/* Meshsets. */
GJS_MESHSET radical_highway_sikake_17_models_geometry_meshes[2] = {
#include "assets/stg14D/radical_highway_sikake_17_models_geometry_meshes.inc"
    { radical_highway_sikake_17_models_geometry_meshes_fields_0(radical_highway_sikake_17_models_geometry_materials_1, radical_highway_sikake_17_models_geometry_meshes_1_display_list) },
    { radical_highway_sikake_17_models_geometry_meshes_fields_1(radical_highway_sikake_17_models_geometry_materials_2, radical_highway_sikake_17_models_geometry_meshes_2_display_list) },
};

/* Model. */
GJS_MODEL FragmentCollapseModel = {
#include "assets/stg14D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(radical_highway_sikake_17_models_vertex_arrays, NULL, radical_highway_sikake_17_models_geometry_meshes, NULL)
};

/* Texture names. */
NJS_TEXNAME radical_highway_sikake_17_models_texture_list_1_names[1] = {
#include "assets/stg14D/radical_highway_sikake_17_models_texture_list_1_names.inc"
    { radical_highway_sikake_17_models_texture_list_1_names_fields_0(radical_highway_sikake_17_64_label_2) },
};

/* Texture list. */
NJS_TEXLIST radical_highway_sikake_17_models_texture_list_1 = {
#include "assets/stg14D/radical_highway_sikake_17_models_texture_list_1.inc"
    radical_highway_sikake_17_models_texture_list_1_fields_0(radical_highway_sikake_17_models_texture_list_1_names)
};

/* Chunk polygons. */
Sint16 radical_highway_sikake_17_models_chunk_model_1_polygon_list[112] = {
ASSET_radical_highway_sikake_17_models_chunk_model_1_polygon_list
};

/* Chunk vertices. */
CnkNormalStream15 radical_highway_sikake_17_models_vertex_list_1 = {
ASSET_radical_highway_sikake_17_models_vertex_list_1
};

/* Model. */
NJS_CNK_MODEL radical_highway_sikake_17_models_chunk_model_1 = {
#include "assets/stg14D/radical_highway_sikake_17_models_chunk_model_1.inc"
    radical_highway_sikake_17_models_chunk_model_1_fields_0((Sint32*)&radical_highway_sikake_17_models_vertex_list_1, radical_highway_sikake_17_models_chunk_model_1_polygon_list)
};

/* Texture names. */
NJS_TEXNAME radical_highway_sikake_17_models_texture_list_2_names[1] = {
#include "assets/stg14D/radical_highway_sikake_17_models_texture_list_2_names.inc"
    { radical_highway_sikake_17_models_texture_list_2_names_fields_0(radical_highway_sikake_17_64_label_2) },
};

/* Texture list. */
NJS_TEXLIST radical_highway_sikake_17_models_texture_list_2 = {
#include "assets/stg14D/radical_highway_sikake_17_models_texture_list_2.inc"
    radical_highway_sikake_17_models_texture_list_2_fields_0(radical_highway_sikake_17_models_texture_list_2_names)
};

/* Chunk polygons. */
Sint16 radical_highway_sikake_17_models_chunk_model_2_polygon_list[144] = {
ASSET_radical_highway_sikake_17_models_chunk_model_2_polygon_list
};

/* Chunk vertices. */
CnkNormalStream21 radical_highway_sikake_17_models_vertex_list_2 = {
ASSET_radical_highway_sikake_17_models_vertex_list_2
};

/* Model. */
NJS_CNK_MODEL radical_highway_sikake_17_models_chunk_model_2 = {
#include "assets/stg14D/radical_highway_sikake_17_models_chunk_model_2.inc"
    radical_highway_sikake_17_models_chunk_model_2_fields_0((Sint32*)&radical_highway_sikake_17_models_vertex_list_2, radical_highway_sikake_17_models_chunk_model_2_polygon_list)
};

/* Texture names. */
NJS_TEXNAME radical_highway_sikake_17_models_texture_list_3_names[1] = {
#include "assets/stg14D/radical_highway_sikake_17_models_texture_list_3_names.inc"
    { radical_highway_sikake_17_models_texture_list_3_names_fields_0(radical_highway_sikake_17_64_label_2) },
};

/* Texture list. */
NJS_TEXLIST radical_highway_sikake_17_models_texture_list_3 = {
#include "assets/stg14D/radical_highway_sikake_17_models_texture_list_3.inc"
    radical_highway_sikake_17_models_texture_list_3_fields_0(radical_highway_sikake_17_models_texture_list_3_names)
};

/* Chunk polygons. */
Sint16 radical_highway_sikake_17_models_chunk_model_3_polygon_list[282] = {
ASSET_radical_highway_sikake_17_models_chunk_model_3_polygon_list
};

/* Chunk vertices. */
CnkNormalStream37 radical_highway_sikake_17_models_vertex_list_3 = {
ASSET_radical_highway_sikake_17_models_vertex_list_3
};

/* Model. */
NJS_CNK_MODEL radical_highway_sikake_17_models_chunk_model_3 = {
#include "assets/stg14D/radical_highway_sikake_17_models_chunk_model_3.inc"
    radical_highway_sikake_17_models_chunk_model_3_fields_0((Sint32*)&radical_highway_sikake_17_models_vertex_list_3, radical_highway_sikake_17_models_chunk_model_3_polygon_list)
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



#include <common/fragment_collapse.h>

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST radical_highway_sikake_17_models_texture_list_1;
extern NJS_TEXLIST radical_highway_sikake_17_models_texture_list_2;
extern NJS_TEXLIST radical_highway_sikake_17_models_texture_list_3;
extern NJS_CNK_MODEL radical_highway_sikake_17_models_chunk_model_1;
extern NJS_CNK_MODEL radical_highway_sikake_17_models_chunk_model_2;
extern NJS_CNK_MODEL radical_highway_sikake_17_models_chunk_model_3;

NJS_TEXLIST *radical_highway_fragment_collapse_texture_lists[5] = {
#include "assets/stg14D/radical_highway_fragment_collapse_texture_lists.inc"
    radical_highway_fragment_collapse_texture_lists_fields_0(&FragmentCollapseTextures, &radical_highway_sikake_17_models_texture_list_1, &radical_highway_sikake_17_models_texture_list_2, &radical_highway_sikake_17_models_texture_list_3),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg14D/F030_specs.inc"
    { F030_specs_fields_0(&radical_highway_sikake_17_models_texture_list_1, &radical_highway_sikake_17_models_chunk_model_1) },
    { F030_specs_fields_1(&radical_highway_sikake_17_models_texture_list_2, &radical_highway_sikake_17_models_chunk_model_2) },
    { F030_specs_fields_2(&radical_highway_sikake_17_models_texture_list_3, &radical_highway_sikake_17_models_chunk_model_3) },
};

#include <common/fragment_collapse.h>

u32 fragmentCollapseSoundCounter;
s32 fragmentCollapseModelCacheReady;

#include "assets/stg14D/ring_visuals_and_collision.inc"

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST radical_highway_sikake_17_models_texture_list_1;
extern NJS_TEXLIST radical_highway_sikake_17_models_texture_list_2;
extern NJS_TEXLIST radical_highway_sikake_17_models_texture_list_3;

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg14D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, 0) },
    { F030_visuals_fields_1(&radical_highway_sikake_17_models_texture_list_1, 0) },
    { F030_visuals_fields_2(&radical_highway_sikake_17_models_texture_list_2, 0) },
    { F030_visuals_fields_3(&radical_highway_sikake_17_models_texture_list_3, 0) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
