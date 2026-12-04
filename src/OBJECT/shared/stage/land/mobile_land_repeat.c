
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <common/mobile_land_repeat.h>

int32_t CheckRangeOut(task *tp);

void ModelAnimationDisplay(task *tp);
void ModelAnimationRelease(task *tp);
// Initialize or update the mobile land according to the actor mode.
void MobileLandActorUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        switch ((s8)work->mode) {
        case 0:
            tp->disp = ModelAnimationDisplay;
            tp->dest = ModelAnimationRelease;
            MobileLandInit(tp);
            break;
        case 1:
            MobileLandUpdate(tp);
            break;
        default:
            work->mode = 0;
            break;
        }
    }
}

/* Flying Dog uses the shared mobile land bank and its native bindings. */
#include "assets/stg00D/mobile_land_models_materials.inc"
#include "assets/stg00D/mobile_land_models.inc"
#include "assets/stg00D/mobile_land_models_vertex_streams.inc"
#include "assets/stg00D/uv_program_and_info.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include "include/MAIN/chunk_texture_animation.h"
#include <samt/sonic/land.h>
#define __cdecl
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvFirstStrip;
typedef char AssertMobileLandUvFirstStripSize[(sizeof(MobileLandUvFirstStrip) == 20) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvSecondStrip;
typedef char AssertMobileLandUvSecondStripSize[(sizeof(MobileLandUvSecondStrip) == 20) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvThirdStrip;
typedef char AssertMobileLandUvThirdStripSize[(sizeof(MobileLandUvThirdStrip) == 20) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    MobileLandUvFirstStrip strip0;
    MobileLandUvSecondStrip strip1;
    MobileLandUvThirdStrip strip2;
} MobileLandThreeStripUvProgram;
typedef char AssertMobileLandThreeStripUvProgramSize[(sizeof(MobileLandThreeStripUvProgram) == 64) ? 1 : -1];

extern char flying_dog_sikake_07_64_label[13];
extern NJS_TEXNAME flying_dog_mobile_land_models_texture_names_1[1];
extern NJS_TEXLIST mobileLandDiffuseTextureList;
extern Sint16 flying_dog_mobile_land_models_resource_payload_1[52];
extern CnkDiffuseStream8 flying_dog_mobile_land_models_vertex_commands_1;
extern NJS_CNK_MODEL bunchinAnimatedDiffuseModel;
extern MobileLandThreeStripUvProgram flying_dog_mobile_land_models_resource_payload_2;
extern ChunkMaterialAnimationGC shared_mobile_land_model_uv_animation;
extern char flying_dog_sikake_06_64_label_2[13];
extern char flying_dog_sikake_08_64_label[13];
extern NJS_TEXNAME flying_dog_mobile_land_models_texture_names_2[2];
extern NJS_TEXLIST mobileLandStaticAnimationTextureList;
extern Sint16 flying_dog_mobile_land_models_resource_payload_3[238];
extern CnkNormalStream28 flying_dog_mobile_land_models_vertex_commands_2;
extern NJS_CNK_MODEL bunchinStaticChunkModel;
extern NJS_MATERIAL flying_dog_mobile_land_models_ninja_materials_1[4];
extern Sint16 flying_dog_mobile_land_models_indices_1[58];
extern Sint16 flying_dog_mobile_land_models_indices_2[6];
extern Sint16 flying_dog_mobile_land_models_indices_3[14];
extern Sint16 flying_dog_mobile_land_models_indices_4[6];
extern NJS_TEX flying_dog_mobile_land_models_texcoords_1[46];
extern NJS_TEX flying_dog_mobile_land_models_texcoords_2[4];
extern NJS_TEX flying_dog_mobile_land_models_texcoords_3[10];
extern NJS_TEX flying_dog_mobile_land_models_texcoords_4[4];
extern NJS_MESHSET_GC24 flying_dog_mobile_land_models_model_1_meshes[4];
extern NJS_POINT3 flying_dog_mobile_land_models_points_1[26];
extern NJS_VECTOR flying_dog_mobile_land_models_normals_1[26];
extern NJS_MODEL flying_dog_mobile_land_models_model_1;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL flying_dog_mobile_land_models_ninja_materials_2[1];
extern Sint16 flying_dog_mobile_land_models_indices_5[16];
extern NJS_TEX flying_dog_mobile_land_models_texcoords_5[12];
extern NJS_MESHSET_GC24 flying_dog_mobile_land_models_model_2_meshes[1];
extern NJS_POINT3 flying_dog_mobile_land_models_points_2[8];
extern NJS_VECTOR flying_dog_mobile_land_models_normals_2[8];
extern NJS_MODEL flying_dog_mobile_land_models_ninja_models;

char flying_dog_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";

NJS_TEXNAME flying_dog_mobile_land_models_texture_names_1[1] = {
#include "assets/stg00D/basic_test_mobile_land_models_texture_names_1.inc"
    { basic_test_mobile_land_models_texture_names_1_fields_0(flying_dog_sikake_07_64_label) },
};

NJS_TEXLIST mobileLandDiffuseTextureList = {
#include "assets/stg00D/shared_diffuse_geometry_texture_list.inc"
    shared_diffuse_geometry_texture_list_fields_0(flying_dog_mobile_land_models_texture_names_1)
};

Sint16 flying_dog_mobile_land_models_resource_payload_1[52] = {
ASSET_basic_test_mobile_land_models_signed_halfwords_1
};

CnkDiffuseStream8 flying_dog_mobile_land_models_vertex_commands_1 = {
ASSET_basic_test_mobile_land_models_vertex_commands_1
};

NJS_CNK_MODEL bunchinAnimatedDiffuseModel = {
#include "assets/stg00D/shared_diffuse_geometry_chunk_models.inc"
    shared_diffuse_geometry_chunk_models_fields_0((Sint32*)&flying_dog_mobile_land_models_vertex_commands_1, flying_dog_mobile_land_models_resource_payload_1)
};

MobileLandThreeStripUvProgram flying_dog_mobile_land_models_resource_payload_2 = {
ASSET_basic_test_mobile_land_models_uvattribute_program_records
};

ChunkMaterialAnimationGC shared_mobile_land_model_uv_animation = {
#include "assets/stg00D/shared_uv_program_and_info_resource_payload.inc"
    shared_uv_program_and_info_resource_payload_fields_0(NULL, (const ChunkAnimationKeys *)&flying_dog_mobile_land_models_resource_payload_2, NULL, NULL, NULL)
};

char flying_dog_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";

char flying_dog_sikake_08_64_label[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME flying_dog_mobile_land_models_texture_names_2[2] = {
#include "assets/stg00D/basic_test_mobile_land_models_texture_names_2.inc"
    { basic_test_mobile_land_models_texture_names_2_fields_0(flying_dog_sikake_06_64_label_2) },
    { basic_test_mobile_land_models_texture_names_2_fields_1(flying_dog_sikake_08_64_label) },
};

NJS_TEXLIST mobileLandStaticAnimationTextureList = {
#include "assets/stg00D/shared_uv_program_and_info_texture_list.inc"
    shared_uv_program_and_info_texture_list_fields_0(flying_dog_mobile_land_models_texture_names_2)
};

Sint16 flying_dog_mobile_land_models_resource_payload_3[238] = {
ASSET_basic_test_mobile_land_models_signed_halfwords_2
};

CnkNormalStream28 flying_dog_mobile_land_models_vertex_commands_2 = {
ASSET_basic_test_mobile_land_models_vertex_commands_2
};

NJS_CNK_MODEL bunchinStaticChunkModel = {
#include "assets/stg00D/shared_basic_chunk_geometry_chunk_models.inc"
    shared_basic_chunk_geometry_chunk_models_fields_0((Sint32*)&flying_dog_mobile_land_models_vertex_commands_2, flying_dog_mobile_land_models_resource_payload_3)
};

NJS_MATERIAL flying_dog_mobile_land_models_ninja_materials_1[4] = {
ASSET_basic_test_mobile_land_models_ninja_materials_1
};

Sint16 flying_dog_mobile_land_models_indices_1[58] = {
ASSET_basic_test_mobile_land_models_indices_1
};

Sint16 flying_dog_mobile_land_models_indices_2[6] = {
ASSET_basic_test_mobile_land_models_indices_2
};

Sint16 flying_dog_mobile_land_models_indices_3[14] = {
ASSET_basic_test_mobile_land_models_indices_3
};

Sint16 flying_dog_mobile_land_models_indices_4[6] = {
ASSET_basic_test_mobile_land_models_indices_4
};

NJS_TEX flying_dog_mobile_land_models_texcoords_1[46] = {
ASSET_basic_test_mobile_land_models_texcoords_1
};

NJS_TEX flying_dog_mobile_land_models_texcoords_2[4] = {
ASSET_basic_test_mobile_land_models_texcoords_2
};

NJS_TEX flying_dog_mobile_land_models_texcoords_3[10] = {
ASSET_basic_test_mobile_land_models_texcoords_3
};

NJS_TEX flying_dog_mobile_land_models_texcoords_4[4] = {
ASSET_basic_test_mobile_land_models_texcoords_4
};

NJS_MESHSET_GC24 flying_dog_mobile_land_models_model_1_meshes[4] = {
#include "assets/stg00D/basic_test_mobile_land_models_model_1_meshes.inc"
    { basic_test_mobile_land_models_model_1_meshes_fields_0(flying_dog_mobile_land_models_indices_1, NULL, NULL, NULL, flying_dog_mobile_land_models_texcoords_1) },
    { basic_test_mobile_land_models_model_1_meshes_fields_1(flying_dog_mobile_land_models_indices_2, NULL, NULL, NULL, flying_dog_mobile_land_models_texcoords_2) },
    { basic_test_mobile_land_models_model_1_meshes_fields_2(flying_dog_mobile_land_models_indices_3, NULL, NULL, NULL, flying_dog_mobile_land_models_texcoords_3) },
    { basic_test_mobile_land_models_model_1_meshes_fields_3(flying_dog_mobile_land_models_indices_4, NULL, NULL, NULL, flying_dog_mobile_land_models_texcoords_4) },
};

NJS_POINT3 flying_dog_mobile_land_models_points_1[26] = {
ASSET_basic_test_mobile_land_models_points_1
};

NJS_VECTOR flying_dog_mobile_land_models_normals_1[26] = {
ASSET_basic_test_mobile_land_models_normals_1
};

NJS_MODEL flying_dog_mobile_land_models_model_1 = {
#include "assets/stg00D/basic_test_mobile_land_models_model_1.inc"
    basic_test_mobile_land_models_model_1_fields_0(flying_dog_mobile_land_models_points_1, flying_dog_mobile_land_models_normals_1, (NJS_MESHSET*)&flying_dog_mobile_land_models_model_1_meshes, flying_dog_mobile_land_models_ninja_materials_1)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg00D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&flying_dog_mobile_land_models_model_1, NULL, NULL)
};

NJS_MATERIAL flying_dog_mobile_land_models_ninja_materials_2[1] = {
ASSET_basic_test_mobile_land_models_ninja_materials_2
};

Sint16 flying_dog_mobile_land_models_indices_5[16] = {
ASSET_basic_test_mobile_land_models_indices_5
};

NJS_TEX flying_dog_mobile_land_models_texcoords_5[12] = {
ASSET_basic_test_mobile_land_models_texcoords_5
};

NJS_MESHSET_GC24 flying_dog_mobile_land_models_model_2_meshes[1] = {
#include "assets/stg00D/basic_test_mobile_land_models_model_2_meshes.inc"
    { basic_test_mobile_land_models_model_2_meshes_fields_0(flying_dog_mobile_land_models_indices_5, NULL, NULL, NULL, flying_dog_mobile_land_models_texcoords_5) },
};

NJS_POINT3 flying_dog_mobile_land_models_points_2[8] = {
ASSET_basic_test_mobile_land_models_points_2
};

NJS_VECTOR flying_dog_mobile_land_models_normals_2[8] = {
ASSET_basic_test_mobile_land_models_normals_2
};

NJS_MODEL flying_dog_mobile_land_models_ninja_models = {
#include "assets/stg00D/basic_test_mobile_land_models_model_2.inc"
    basic_test_mobile_land_models_model_2_fields_0(flying_dog_mobile_land_models_points_2, flying_dog_mobile_land_models_normals_2, (NJS_MESHSET*)&flying_dog_mobile_land_models_model_2_meshes, flying_dog_mobile_land_models_ninja_materials_2)
};

/* Fixed three-strip resource implements the canonical variable-length stream. */
static_assert(offsetof(MobileLandThreeStripUvProgram, stripnum) == offsetof(ChunkAnimationKeys, stripCount));
static_assert(offsetof(MobileLandThreeStripUvProgram, stride) == offsetof(ChunkAnimationKeys, frameCount));
static_assert(offsetof(MobileLandThreeStripUvProgram, strip0) == offsetof(ChunkAnimationKeys, records));
size_assert(MobileLandThreeStripUvProgram, 64);
static_assert(offsetof(MobileLandUvFirstStrip, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(MobileLandUvFirstStrip, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(MobileLandUvFirstStrip, frames) == offsetof(ChunkUVStrip, keys));
size_assert(MobileLandUvFirstStrip, 20);
static_assert(offsetof(MobileLandUvSecondStrip, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(MobileLandUvSecondStrip, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(MobileLandUvSecondStrip, frames) == offsetof(ChunkUVStrip, keys));
size_assert(MobileLandUvSecondStrip, 20);
static_assert(offsetof(MobileLandUvThirdStrip, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(MobileLandUvThirdStrip, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(MobileLandUvThirdStrip, frames) == offsetof(ChunkUVStrip, keys));
size_assert(MobileLandUvThirdStrip, 20);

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

#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

extern NJS_MODEL flying_dog_mobile_land_models_ninja_models;
extern NJS_OBJECT MobileLandChild;

NJS_OBJECT MobileLandChild = {
#include "assets/boss_fdogD/MobileLandChild.inc"
    MobileLandChild_fields_0(&flying_dog_mobile_land_models_ninja_models, NULL, NULL)
};
