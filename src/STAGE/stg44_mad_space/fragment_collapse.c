

#include "assets/stg44D/fragment_collapse.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef char CheckSize_CnkNormalStream15[(sizeof(CnkNormalStream15) == 372) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
typedef char CheckSize_CnkNormalStream21[(sizeof(CnkNormalStream21) == 516) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
typedef char CheckSize_CnkNormalStream37[(sizeof(CnkNormalStream37) == 900) ? 1 : -1];
extern char mad_space_scene_sikake_17_64_texture_name[13];
extern NJS_TEXNAME mad_space_scene_texture_names_46[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 mad_space_scene_positions_80[152];
extern NJS_VECTOR mad_space_scene_normals_01_06[152];
extern NJS_TEX mad_space_scene_uvs_02_50[272];
extern GJS_ARRAY mad_space_scene_vertex_arrays_51[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_55[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_43[1];
extern Uint8 mad_space_scene_display_list_55[672];
extern Uint8 mad_space_scene_display_list_01_43[544];
extern GJS_MESHSET mad_space_scene_mesh_sets_56[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_18[1];
extern NJS_TEXLIST mad_space_scene_texture_list_41;
extern Sint16 mad_space_scene_polygons_34[112];
extern CnkNormalStream15 mad_space_scene_vertices_34;
extern NJS_CNK_MODEL mad_space_scene_model_124;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_19[1];
extern NJS_TEXLIST mad_space_scene_texture_list_42;
extern Sint16 mad_space_scene_polygons_35[144];
extern CnkNormalStream21 mad_space_scene_vertices_35;
extern NJS_CNK_MODEL mad_space_scene_model_125;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_20[1];
extern NJS_TEXLIST mad_space_scene_texture_list_43;
extern Sint16 mad_space_scene_polygons_36[282];
extern CnkNormalStream37 mad_space_scene_vertices_36_02;
extern NJS_CNK_MODEL mad_space_scene_model_126;

char mad_space_scene_sikake_17_64_texture_name[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME mad_space_scene_texture_names_46[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_46.inc"
    { mad_space_scene_texture_names_46_fields_0(mad_space_scene_sikake_17_64_texture_name) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg44D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(mad_space_scene_texture_names_46)
};

NJS_POINT3 mad_space_scene_positions_80[152] = {
ASSET_mad_space_scene_positions_80
};

NJS_VECTOR mad_space_scene_normals_01_06[152] = {
ASSET_mad_space_scene_normals_01_06
};

NJS_TEX mad_space_scene_uvs_02_50[272] = {
ASSET_mad_space_scene_uvs_02_50
};

GJS_ARRAY mad_space_scene_vertex_arrays_51[4] = {
#include "assets/stg44D/mad_space_scene_vertex_arrays_51.inc"
    { mad_space_scene_vertex_arrays_51_fields_0(mad_space_scene_positions_80) },
    { mad_space_scene_vertex_arrays_51_fields_1(mad_space_scene_normals_01_06) },
    { mad_space_scene_vertex_arrays_51_fields_2(mad_space_scene_uvs_02_50) },
    { mad_space_scene_vertex_arrays_51_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_55[10] = {
ASSET_mad_space_scene_mesh_materials_55
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_43[1] = {
ASSET_mad_space_scene_mesh_materials_01_43
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_display_list_55[672] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_55
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 mad_space_scene_display_list_01_43[544] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_43
};

GJS_MESHSET mad_space_scene_mesh_sets_56[2] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_56.inc"
    { mad_space_scene_mesh_sets_56_fields_0(mad_space_scene_mesh_materials_55, mad_space_scene_display_list_55) },
    { mad_space_scene_mesh_sets_56_fields_1(mad_space_scene_mesh_materials_01_43, mad_space_scene_display_list_01_43) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg44D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(mad_space_scene_vertex_arrays_51, NULL, mad_space_scene_mesh_sets_56, NULL)
};

NJS_TEXNAME mad_space_scene_texture_descriptors_18[1] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_18.inc"
    { mad_space_scene_texture_descriptors_18_fields_0(mad_space_scene_sikake_17_64_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_41 = {
#include "assets/stg44D/mad_space_scene_texture_list_41.inc"
    mad_space_scene_texture_list_41_fields_0(mad_space_scene_texture_descriptors_18)
};

Sint16 mad_space_scene_polygons_34[112] = {
ASSET_mad_space_scene_polygons_34
};

CnkNormalStream15 mad_space_scene_vertices_34 = {
ASSET_mad_space_scene_vertices_34
};

NJS_CNK_MODEL mad_space_scene_model_124 = {
#include "assets/stg44D/mad_space_scene_model_124.inc"
    mad_space_scene_model_124_fields_0((Sint32*)&mad_space_scene_vertices_34, mad_space_scene_polygons_34)
};

NJS_TEXNAME mad_space_scene_texture_descriptors_19[1] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_19.inc"
    { mad_space_scene_texture_descriptors_19_fields_0(mad_space_scene_sikake_17_64_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_42 = {
#include "assets/stg44D/mad_space_scene_texture_list_42.inc"
    mad_space_scene_texture_list_42_fields_0(mad_space_scene_texture_descriptors_19)
};

Sint16 mad_space_scene_polygons_35[144] = {
ASSET_mad_space_scene_polygons_35
};

CnkNormalStream21 mad_space_scene_vertices_35 = {
ASSET_mad_space_scene_vertices_35
};

NJS_CNK_MODEL mad_space_scene_model_125 = {
#include "assets/stg44D/mad_space_scene_model_125.inc"
    mad_space_scene_model_125_fields_0((Sint32*)&mad_space_scene_vertices_35, mad_space_scene_polygons_35)
};

NJS_TEXNAME mad_space_scene_texture_descriptors_20[1] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_20.inc"
    { mad_space_scene_texture_descriptors_20_fields_0(mad_space_scene_sikake_17_64_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_43 = {
#include "assets/stg44D/mad_space_scene_texture_list_43.inc"
    mad_space_scene_texture_list_43_fields_0(mad_space_scene_texture_descriptors_20)
};

Sint16 mad_space_scene_polygons_36[282] = {
ASSET_mad_space_scene_polygons_36
};

CnkNormalStream37 mad_space_scene_vertices_36_02 = {
ASSET_mad_space_scene_vertices_36_02
};

NJS_CNK_MODEL mad_space_scene_model_126 = {
#include "assets/stg44D/mad_space_scene_model_126.inc"
    mad_space_scene_model_126_fields_0((Sint32*)&mad_space_scene_vertices_36_02, mad_space_scene_polygons_36)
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



#include "assets/stg44D/fragment_collapse_tex.inc"

#include "common/fragment_collapse.h"

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST mad_space_scene_texture_list_41;
extern NJS_TEXLIST mad_space_scene_texture_list_42;
extern NJS_TEXLIST mad_space_scene_texture_list_43;
extern NJS_CNK_MODEL mad_space_scene_model_124;
extern NJS_CNK_MODEL mad_space_scene_model_125;
extern NJS_CNK_MODEL mad_space_scene_model_126;

NJS_TEXLIST *MadSpaceFragmentCollapseTexturesAndCollisionTextureListPointers[5] = { &FragmentCollapseTextures, &mad_space_scene_texture_list_41, &mad_space_scene_texture_list_42, &mad_space_scene_texture_list_43, NULL };

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg44D/F030_specs.inc"
    { F030_specs_fields_0(&mad_space_scene_texture_list_41, &mad_space_scene_model_124) },
    { F030_specs_fields_1(&mad_space_scene_texture_list_42, &mad_space_scene_model_125) },
    { F030_specs_fields_2(&mad_space_scene_texture_list_43, &mad_space_scene_model_126) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
    { 0x00000001u, &FragmentCollapseTextures, 0u, NULL },
    { 0x00000000u, &mad_space_scene_texture_list_41, 0u, NULL },
    { 0x00000000u, &mad_space_scene_texture_list_42, 0u, NULL },
    { 0x00000000u, &mad_space_scene_texture_list_43, 0u, NULL },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
