/** Rideable launch pads for the walker rematch. */
#include "assets/stg29D/mobile_land_repeat.inc"


/* Keep Prison Lane's symbols for the shared moving platforms. */

/* The mobile land models share the Crazy Gadget mesh and material data. */
#include "assets/stg05D/mobile_land_models.inc"
#include "assets/stg15D/mobile_land_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

size_assert(NJS_MATERIAL, 20);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[4];
} ModelAnimationUvStrip;
size_assert(ModelAnimationUvStrip, 20);

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    ModelAnimationUvStrip strips[3];
} ModelAnimationUvProgram;
size_assert(ModelAnimationUvProgram, 64);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
size_assert(CnkNormalStream28, 684);

ModelAnimationUvProgram eggman_tails_2_mobile_land_models_resource_payload_1 = {
ASSET_shared_mobile_land_models_resource_payload_1
};

ChunkMaterialAnimationGC ModelAnimationMaterials = {
    2, 60, 1, NULL,
    (const ChunkAnimationKeys *)&eggman_tails_2_mobile_land_models_resource_payload_1,
    NULL, NULL, NULL, 0, 0,
};

char eggman_tails_2_sikake_06_64_label_3[13] __attribute__((aligned(4))) = "sikake_06_64";
char eggman_tails_2_sikake_08_64_label_3[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME eggman_tails_2_mobile_land_models_resource_payload_2[2] = {
    { eggman_tails_2_sikake_06_64_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { eggman_tails_2_sikake_08_64_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST ModelAnimationStaticTextures = { eggman_tails_2_mobile_land_models_resource_payload_2, 2 };

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;
size_assert(ChunkTexVertex, 6);

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip9;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip10;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture15;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip2;
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture21;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
    } strips2;
    Uint16 end;
} eggman_tails_2_mobile_land_models_resource_payload_3 = {
ASSET_shared_mobile_land_models_resource_payload_3
};
static_assert(sizeof(eggman_tails_2_mobile_land_models_resource_payload_3) == 476);

CnkNormalStream28 eggman_tails_2_mobile_land_models_resource_payload_4 = {
ASSET_crazy_gadget_mobile_land_models_vertex_commands
};

NJS_CNK_MODEL ModelAnimationStaticModel = {
#include "assets/stg05D/ModelAnimationStaticModel.inc"
    ModelAnimationStaticModel_fields_0((Sint32*)&eggman_tails_2_mobile_land_models_resource_payload_4, (Sint16 *)&eggman_tails_2_mobile_land_models_resource_payload_3)
};

NJS_MATERIAL eggman_tails_2_mobile_land_models_resource_payload_5[4] = {
ASSET_crazy_gadget_mobile_land_models_ninja_materials_1
};

Sint16 eggman_tails_2_mobile_land_models_resource_payload_6[58] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_1
};

Sint16 eggman_tails_2_mobile_land_models_resource_payload_7[6] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_2
};

Sint16 eggman_tails_2_mobile_land_models_resource_payload_8[14] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_3
};

Sint16 eggman_tails_2_mobile_land_models_resource_payload_9[6] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_4
};

NJS_TEX eggman_tails_2_mobile_land_models_resource_payload_10[46] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_1
};

NJS_TEX eggman_tails_2_mobile_land_models_resource_payload_11[4] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_2
};

NJS_TEX eggman_tails_2_mobile_land_models_resource_payload_12[10] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_3
};

NJS_TEX eggman_tails_2_mobile_land_models_resource_payload_13[4] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_4
};

NJS_MESHSET_GC24 eggman_tails_2_mobile_land_models_resource_payload_14[4] = {
#include "assets/stg18D/gadget_mobile_land_models_basic_mesh_sets_1.inc"
    { gadget_mobile_land_models_basic_mesh_sets_1_fields_0(eggman_tails_2_mobile_land_models_resource_payload_6, NULL, NULL, NULL, eggman_tails_2_mobile_land_models_resource_payload_10) },
    { gadget_mobile_land_models_basic_mesh_sets_1_fields_1(eggman_tails_2_mobile_land_models_resource_payload_7, NULL, NULL, NULL, eggman_tails_2_mobile_land_models_resource_payload_11) },
    { gadget_mobile_land_models_basic_mesh_sets_1_fields_2(eggman_tails_2_mobile_land_models_resource_payload_8, NULL, NULL, NULL, eggman_tails_2_mobile_land_models_resource_payload_12) },
    { gadget_mobile_land_models_basic_mesh_sets_1_fields_3(eggman_tails_2_mobile_land_models_resource_payload_9, NULL, NULL, NULL, eggman_tails_2_mobile_land_models_resource_payload_13) },
};

NJS_POINT3 eggman_tails_2_mobile_land_models_resource_payload_15[26] = {
ASSET_crazy_gadget_mobile_land_models_points_1
};

NJS_VECTOR eggman_tails_2_mobile_land_models_resource_payload_16[26] = {
ASSET_crazy_gadget_mobile_land_models_vectors_1
};

NJS_MODEL eggman_tails_2_mobile_land_models_resource_payload_17 = {
#include "assets/stg18D/gadget_mobile_land_models_ninja_models_1.inc"
    gadget_mobile_land_models_ninja_models_1_fields_0(eggman_tails_2_mobile_land_models_resource_payload_15, eggman_tails_2_mobile_land_models_resource_payload_16, (NJS_MESHSET*)&eggman_tails_2_mobile_land_models_resource_payload_14, eggman_tails_2_mobile_land_models_resource_payload_5)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg05D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&eggman_tails_2_mobile_land_models_resource_payload_17, NULL, NULL)
};

NJS_MATERIAL eggman_tails_2_mobile_land_models_resource_payload_18[1] = {
ASSET_crazy_gadget_mobile_land_models_ninja_materials_2
};

Sint16 eggman_tails_2_mobile_land_models_resource_payload_19[16] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_5
};

NJS_TEX eggman_tails_2_mobile_land_models_resource_payload_20[12] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_5
};

NJS_MESHSET_GC24 eggman_tails_2_mobile_land_models_resource_payload_21[1] = {
#include "assets/stg18D/gadget_mobile_land_models_basic_mesh_sets_2.inc"
    { gadget_mobile_land_models_basic_mesh_sets_2_fields_0(eggman_tails_2_mobile_land_models_resource_payload_19, NULL, NULL, NULL, eggman_tails_2_mobile_land_models_resource_payload_20) },
};

NJS_POINT3 eggman_tails_2_mobile_land_models_resource_payload_22[8] = {
ASSET_crazy_gadget_mobile_land_models_points_2
};

NJS_VECTOR eggman_tails_2_mobile_land_models_resource_payload_23[8] = {
ASSET_crazy_gadget_mobile_land_models_vectors_2
};

NJS_MODEL eggman_tails_2_mobile_land_models_ninja_models = {
#include "assets/stg18D/gadget_mobile_land_models_ninja_models_2.inc"
    gadget_mobile_land_models_ninja_models_2_fields_0(eggman_tails_2_mobile_land_models_resource_payload_22, eggman_tails_2_mobile_land_models_resource_payload_23, (NJS_MESHSET*)&eggman_tails_2_mobile_land_models_resource_payload_21, eggman_tails_2_mobile_land_models_resource_payload_18)
};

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
/** Launches the rider away from the pad with the placed strength and control duration. */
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


extern NJS_MODEL eggman_tails_2_mobile_land_models_ninja_models;

NJS_OBJECT MobileLandChild = {
    NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL | NJD_EVAL_BREAK,
    &eggman_tails_2_mobile_land_models_ninja_models,
    {0.0f, 0.0f, 0.0f},
    {0, 0, 0},
    {1.0f, 1.0f, 1.0f},
    NULL,
    NULL,
    0.0f,
};
