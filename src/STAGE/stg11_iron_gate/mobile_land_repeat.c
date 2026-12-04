/* Keep the Stage11 bindings for the shared provider. */
#include "assets/stg10D/mobile_land_models.inc"
#include "assets/stg34D/mobile_land_models.inc"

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
    Uint16 opaqueHalfwordBeforeEntries;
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
    Uint32 opaqueWordBeforeTextures;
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
#include <OBJECT/chunk_geometry.h>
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
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern Sint16 iron_gate_cannons_core_knuckles_scene_polygons[238];
extern CnkNormalStream28 white_jungle_model_animation_static_model_vertex_list;
extern NJS_CNK_MODEL ModelAnimationStaticModel;
extern NJS_MATERIAL MobileLandTemplateModelMaterials[4];
extern Sint16 MobileLandTemplateMeshset0Indices[58];
extern Sint16 MobileLandTemplateMeshset1Indices[6];
extern Sint16 MobileLandTemplateMeshset2Indices[14];
extern Sint16 MobileLandTemplateMeshset3Indices[6];
extern NJS_TEX MobileLandTemplateMeshset0Texcoords[46];
extern NJS_TEX MobileLandTemplateMeshset1Texcoords[4];
extern NJS_TEX MobileLandTemplateMeshset2Texcoords[10];
extern NJS_TEX MobileLandTemplateMeshset3Texcoords[4];
extern NJS_MESHSET_GC24 MobileLandTemplateModelMeshsets[4];
extern NJS_POINT3 MobileLandTemplateModelPositions[26];
extern NJS_VECTOR MobileLandTemplateModelNormals[26];
extern NJS_MODEL MobileLandTemplateModel;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL MobileLandChildModelMaterials[1];
extern Sint16 MobileLandChildMeshset0Indices[16];
extern NJS_TEX MobileLandChildMeshset0Texcoords[12];
extern NJS_MESHSET_GC24 MobileLandChildModelMeshsets[1];
extern NJS_POINT3 MobileLandChildModelPositions[8];
extern NJS_VECTOR MobileLandChildModelNormals[8];
extern NJS_MODEL MobileLandChildModel;

CnkNormalStream28 white_jungle_model_animation_static_model_vertex_list = {
ASSET_lbl_4_data_78CC0
};

NJS_CNK_MODEL ModelAnimationStaticModel = {
#include "assets/stg10D/ModelAnimationStaticModel.inc"
    ModelAnimationStaticModel_fields_0((Sint32*)&white_jungle_model_animation_static_model_vertex_list, iron_gate_cannons_core_knuckles_scene_polygons)
};

NJS_MATERIAL MobileLandTemplateModelMaterials[4] = {
ASSET_shared_scenery_texture_and_model_resources_ninja_materials_copy_1
};

Sint16 MobileLandTemplateMeshset0Indices[58] = {
ASSET_shared_scenery_texture_and_model_resources_indices_copy_1
};

Sint16 MobileLandTemplateMeshset1Indices[6] = {
ASSET_shared_scenery_texture_and_model_resources_indices_copy_2
};

Sint16 MobileLandTemplateMeshset2Indices[14] = {
ASSET_shared_scenery_texture_and_model_resources_indices_copy_3
};

Sint16 MobileLandTemplateMeshset3Indices[6] = {
ASSET_shared_scenery_texture_and_model_resources_indices_copy_4
};

NJS_TEX MobileLandTemplateMeshset0Texcoords[46] = {
ASSET_shared_scenery_texture_and_model_resources_texcoords_copy_1
};

NJS_TEX MobileLandTemplateMeshset1Texcoords[4] = {
ASSET_shared_scenery_texture_and_model_resources_texcoords_copy_2
};

NJS_TEX MobileLandTemplateMeshset2Texcoords[10] = {
ASSET_shared_scenery_texture_and_model_resources_texcoords_copy_3
};

NJS_TEX MobileLandTemplateMeshset3Texcoords[4] = {
ASSET_shared_scenery_texture_and_model_resources_texcoords_copy_4
};

NJS_MESHSET_GC24 MobileLandTemplateModelMeshsets[4] = {
#include "assets/stg10D/shared_scenery_texture_and_model_resources_mesh_sets_copy_1.inc"
    { shared_scenery_texture_and_model_resources_mesh_sets_copy_1_fields_0(MobileLandTemplateMeshset0Indices, NULL, NULL, NULL, MobileLandTemplateMeshset0Texcoords) },
    { shared_scenery_texture_and_model_resources_mesh_sets_copy_1_fields_1(MobileLandTemplateMeshset1Indices, NULL, NULL, NULL, MobileLandTemplateMeshset1Texcoords) },
    { shared_scenery_texture_and_model_resources_mesh_sets_copy_1_fields_2(MobileLandTemplateMeshset2Indices, NULL, NULL, NULL, MobileLandTemplateMeshset2Texcoords) },
    { shared_scenery_texture_and_model_resources_mesh_sets_copy_1_fields_3(MobileLandTemplateMeshset3Indices, NULL, NULL, NULL, MobileLandTemplateMeshset3Texcoords) },
};

NJS_POINT3 MobileLandTemplateModelPositions[26] = {
ASSET_shared_scenery_texture_and_model_resources_points_copy_1
};

NJS_VECTOR MobileLandTemplateModelNormals[26] = {
ASSET_shared_scenery_texture_and_model_resources_vectors_copy_1
};

NJS_MODEL MobileLandTemplateModel = {
#include "assets/stg34D/shared/scenery_texture_and_model_resources_ninja_models_copy_1.inc"
    scenery_texture_and_model_resources_ninja_models_copy_1_fields_0(MobileLandTemplateModelPositions, MobileLandTemplateModelNormals, (NJS_MESHSET*)&MobileLandTemplateModelMeshsets, MobileLandTemplateModelMaterials)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg10D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&MobileLandTemplateModel, NULL, NULL)
};

NJS_MATERIAL MobileLandChildModelMaterials[1] = {
ASSET_shared_scenery_texture_and_model_resources_ninja_materials_copy_2
};

Sint16 MobileLandChildMeshset0Indices[16] = {
ASSET_shared_scenery_texture_and_model_resources_indices_copy_5
};

NJS_TEX MobileLandChildMeshset0Texcoords[12] = {
ASSET_shared_scenery_texture_and_model_resources_texcoords_copy_5
};

NJS_MESHSET_GC24 MobileLandChildModelMeshsets[1] = {
#include "assets/stg10D/shared_scenery_texture_and_model_resources_mesh_sets_copy_2.inc"
    { shared_scenery_texture_and_model_resources_mesh_sets_copy_2_fields_0(MobileLandChildMeshset0Indices, NULL, NULL, NULL, MobileLandChildMeshset0Texcoords) },
};

NJS_POINT3 MobileLandChildModelPositions[8] = {
ASSET_shared_scenery_texture_and_model_resources_points_copy_2
};

NJS_VECTOR MobileLandChildModelNormals[8] = {
ASSET_shared_scenery_texture_and_model_resources_vectors_copy_2
};

NJS_MODEL MobileLandChildModel = {
#include "assets/stg34D/shared/scenery_texture_and_model_resources_ninja_models_copy_2.inc"
    scenery_texture_and_model_resources_ninja_models_copy_2_fields_0(MobileLandChildModelPositions, MobileLandChildModelNormals, (NJS_MESHSET*)&MobileLandChildModelMeshsets, MobileLandChildModelMaterials)
};

extern NJS_MODEL MobileLandChildModel;
extern NJS_OBJECT MobileLandChild;

NJS_OBJECT MobileLandChild = {
#include "assets/stg10D/MobileLandChild.inc"
    MobileLandChild_fields_0(&MobileLandChildModel, NULL, NULL)
};

#include "assets/boss_bigbogyD/mobile_land_repeat.inc"

#include <common/mobile_land_repeat.h>
// Place the mobile collision model and choose its registration flags from the model radius.
void MobileLandInit(task *task)
{
    taskwk *work = task->twp;
    NJS_OBJECT *object;
    float radius;
    unsigned int attributes;

    work->mode = 1;
    object = LandAllocMobileObject();
    task->awp = (anywk *)object;
    *object = MobileLandTemplate;
    object->evalflags &= ~3;
    object->scl[0] = 1.0f;
    object->scl[1] = 1.0f;
    object->scl[2] = 1.0f;
    object->ang.x = work->ang.x;
    object->ang.y = work->ang.y;
    object->ang.z = work->ang.z;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    object->model = MobileLandTemplate.model;
    object->child = &MobileLandChild;
    object->sibling = 0;
    radius = 32.0f + object->model->r;
    attributes = 0x101;
    if (radius > 200.0f) {
    } else if (radius > 100.0f)
        attributes |= 0x20000000;
    else if (radius > 30.0f)
        attributes |= 0x40000000;
    else
        attributes |= 0x60000000;
    LandAddMobileEntry(attributes, task, object);
    MOBILE_COUNTER(task)[0] = 0;
    MOBILE_COUNTER(task)[1] = 0;
}
// Launch the player using the placement velocity and select the launch routine by the signed duration.
void MobileLandLaunch(task *tp, int player)
{
    taskwk *work = tp->twp;
    int duration;
    Angle3 angles;
    NJS_VECTOR velocity;
    u8 stackPadding[12]; // stack padding

    duration = (int)ceilf(work->scl.y);
    velocity.x = work->scl.x;
    velocity.y = 3.2f + work->scl.z;
    velocity.z = MobileLandZero;
    angles.x = 0;
    angles.y = work->ang.y + 0x8000; // Launch facing half a turn from the placement yaw.
    angles.z = 0;
    if (duration < 0)
        SetPlayerLaunchVelocityAndRotation(player, &velocity, &angles, -duration);
    else
        StartPlayerLaunchWithRotation(player, &velocity, &angles, duration);
    SE_RestartAtPointForFrames(0x1003, tp, 1, 0, 120, &tp->twp->pos);
    if (((s8 *)&tp->mwp)[player] == 20)
        SetPlayerRumble(player, 4, 15, 0);
}
// Track the platform transform and repeat the launch for each player while its counter runs.
void MobileLandUpdate(task *task)
{
    taskwk *work = task->twp;
    NJS_OBJECT *object = MOBILE_OBJECT(task);

    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    object->ang.x = work->ang.x;
    object->ang.y = work->ang.y;
    object->ang.z = work->ang.z;
    if (EitherPlayerWithinSphere(&work->pos, 32.0f + object->model->r)) {
        signed char *second;
        work->flag |= 0x100;
        if (MOBILE_COUNTER(task)[0] <= 0) {
            if (playertwp[0] && (playertwp[0]->flag & 3) && playerpwp[0]->mlotp == task) {
                MOBILE_COUNTER(task)[0] = 20;
                MobileLandLaunch(task, 0);
            }
        } else {
            MobileLandLaunch(task, 0);
            --MOBILE_COUNTER(task)[0];
        }
        second = &MOBILE_COUNTER(task)[1];
        if (*second <= 0) {
            if (playertwp[1] && (playertwp[1]->flag & 3) && playerpwp[1]->mlotp == task) {
                *second = 20;
                MobileLandLaunch(task, 1);
            }
        } else {
            MobileLandLaunch(task, 1);
            --*second;
        }
    } else {
        work->flag &= ~0x100;
        MOBILE_COUNTER(task)[0] = 0;
        MOBILE_COUNTER(task)[1] = 0;
    }
}

/* Only the observed float is defined; no unused second word or alignment union. */
const f32 MobileLandZero =
ASSET_MobileLandZero
;

#include "common/point_in_oriented_box.h"

#include <common/bunchin.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <MAIN/scene_draw_api.h>
#include <include/MAIN/chunk_texture_animation.h>

/* These are the SDK records consumed by the model and material APIs. */
extern NJS_TEXLIST shared_mobile_land_model_texture_lists;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_CNK_MODEL ModelAnimationStaticModel;
extern NJS_CNK_MODEL ModelAnimationAnimatedModel;
extern ChunkMaterialAnimationGC shared_mobile_land_model_chunk_material_animation;
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(Sa2GameState, 0xF0);
size_assert(NJS_VECTOR, 0x0C);
size_assert(NJS_TEXLIST, 8);
static_assert(OFFSET_OF(task, twp) == 0x34);
static_assert(OFFSET_OF(task, mwp) == 0x38);
static_assert(OFFSET_OF(task, awp) == 0x40);
static_assert(OFFSET_OF(taskwk, ang.x) == 8);
static_assert(OFFSET_OF(taskwk, ang.y) == 0x0C);
static_assert(OFFSET_OF(taskwk, ang.z) == 0x10);
static_assert(OFFSET_OF(taskwk, pos) == 0x14);
static_assert(OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
static_assert(OFFSET_OF(NJS_VECTOR, x) == 0);
static_assert(OFFSET_OF(NJS_VECTOR, y) == 4);
static_assert(OFFSET_OF(NJS_VECTOR, z) == 8);

void ModelAnimationDraw(task *task)
/** Draws a placed prop and advances the material animation on its moving part. */
{
    taskwk * work  = task->twp;
    njPushMatrix(0);
    njTranslateV(0, & work ->pos);
    njRotateZ(0,  work ->ang.z);
    njRotateY(0,  work ->ang.y);
    njRotateX(0,  work ->ang.x);
    njSetTexture(& shared_mobile_land_model_texture_lists );
    njCnkDrawDirectModel(& ModelAnimationStaticModel );
    njSetTexture(& ModelAnimationAnimatedTextures );
    AnimateChunkMaterial(& ModelAnimationAnimatedModel , & shared_mobile_land_model_chunk_material_animation ,
                         sa2GameState.stageFrameCount);
    njCnkDrawDirectModel(& ModelAnimationAnimatedModel );
    njPopMatrix(1);
}


void ModelAnimationRelease(task *task)
{
    LandRemoveMobileEntry( task ,  task ->awp);
    LandFreeMobileObject( task ->awp);
     task ->awp = 0;
     task ->mwp = 0;
}
