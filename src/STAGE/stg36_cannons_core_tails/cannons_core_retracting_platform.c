/** Tails's Cannon's Core retracting carrier platform and shutter placement. */
#include "assets/stg36D/cannons_core_retracting_platform_materials.inc"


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
typedef struct MiuBasicMeshset {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} MiuBasicMeshset;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[77];
    Uint32 end;
} CnkDiffuseStream77;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(MiuBasicMeshset) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream48[(sizeof(CnkDiffuseStream48) == 780) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream28[(sizeof(CnkDiffuseStream28) == 460) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream77[(sizeof(CnkDiffuseStream77) == 1244) ? 1 : -1];
extern char cannons_core_tails_miu_chunk_models_miu128_cg005_name[13];
extern char cannons_core_tails_miu_chunk_models_miu128_cg009_name[13];
extern char cannons_core_tails_miu_chunk_models_miu128_cg016_name[13];
extern char cannons_core_tails_miu_chunk_models_miu128_cg017_name[13];
extern char cannons_core_tails_miu_chunk_models_miu256_cg001_name[13];
extern char cannons_core_tails_miu_chunk_models_miu64_cg003_name[12];
extern char cannons_core_tails_miu_chunk_models_miu64_cg005_name[12];
extern char cannons_core_tails_miu_chunk_models_miu64_cg006_name[12];
extern char cannons_core_tails_miu_chunk_models_miu64_cg007_name[12];
extern char cannons_core_tails_miu_chunk_models_miu64_cg009_name[12];
extern char cannons_core_tails_miu_chunk_models_miu64_cg020_name[12];
extern char cannons_core_tails_miu_chunk_models_miu64_cg021_name[12];
extern char cannons_core_tails_miu_chunk_models_miu64_ee001_name[12];
extern NJS_TEXNAME cannons_core_tails_miu_chunk_models_texture_names[13];
#include <STAGE/stg36_cannons_core_tails/stage_runtime_private.h>
extern Sint16 cannons_core_tails_miu_chunk_models_01_model_polygon_commands[244];
extern CnkDiffuseStream48 cannons_core_tails_miu_chunk_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_tails_miu_chunk_models_01_model;

extern Sint16 cannons_core_tails_miu_chunk_models_02_model_polygon_commands[168];
extern CnkDiffuseStream28 cannons_core_tails_miu_chunk_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_tails_miu_chunk_models_02_model;

extern Sint16 cannons_core_tails_miu_chunk_models_03_model_polygon_commands[244];
extern CnkDiffuseStream48 cannons_core_tails_miu_chunk_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_tails_miu_chunk_models_03_model;

extern Sint16 cannons_core_tails_miu_chunk_models_model_04_polygon_commands[414];
extern CnkDiffuseStream77 cannons_core_tails_miu_chunk_models_vertex_commands_04;

extern NJS_MATERIAL cannons_core_tails_miu_chunk_models_ninja_materials[1];
extern Sint16 cannons_core_tails_miu_chunk_models_04_model_mesh_sets_polygon_indices[50];
extern MiuBasicMeshset cannons_core_tails_miu_chunk_models_04_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_tails_miu_chunk_models_points[16];
extern NJS_VECTOR cannons_core_tails_miu_chunk_models_vectors[16];
extern NJS_MODEL cannons_core_tails_miu_chunk_models_04_model;

char cannons_core_tails_miu_chunk_models_miu128_cg005_name[13] __attribute__((aligned(4))) = "miu128_cg005";

char cannons_core_tails_miu_chunk_models_miu128_cg009_name[13] __attribute__((aligned(4))) = "miu128_cg009";

char cannons_core_tails_miu_chunk_models_miu128_cg016_name[13] __attribute__((aligned(4))) = "miu128_cg016";

char cannons_core_tails_miu_chunk_models_miu128_cg017_name[13] __attribute__((aligned(4))) = "miu128_cg017";

char cannons_core_tails_miu_chunk_models_miu256_cg001_name[13] __attribute__((aligned(4))) = "miu256_cg001";

char cannons_core_tails_miu_chunk_models_miu64_cg003_name[12] __attribute__((aligned(4))) = "miu64_cg003";

char cannons_core_tails_miu_chunk_models_miu64_cg005_name[12] __attribute__((aligned(4))) = "miu64_cg005";

char cannons_core_tails_miu_chunk_models_miu64_cg006_name[12] __attribute__((aligned(4))) = "miu64_cg006";

char cannons_core_tails_miu_chunk_models_miu64_cg007_name[12] __attribute__((aligned(4))) = "miu64_cg007";

char cannons_core_tails_miu_chunk_models_miu64_cg009_name[12] __attribute__((aligned(4))) = "miu64_cg009";

char cannons_core_tails_miu_chunk_models_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

char cannons_core_tails_miu_chunk_models_miu64_cg021_name[12] __attribute__((aligned(4))) = "miu64_cg021";

char cannons_core_tails_miu_chunk_models_miu64_ee001_name[12] __attribute__((aligned(4))) = "miu64_ee001";

NJS_TEXNAME cannons_core_tails_miu_chunk_models_texture_names[13] = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_models_texture_names.inc"
    { cannons_core_tails_miu_chunk_models_texture_names_fields_0(cannons_core_tails_miu_chunk_models_miu128_cg005_name) },
    { cannons_core_tails_miu_chunk_models_texture_names_fields_1(cannons_core_tails_miu_chunk_models_miu128_cg009_name) },
    { cannons_core_tails_miu_chunk_models_texture_names_fields_2(cannons_core_tails_miu_chunk_models_miu128_cg016_name) },
    { cannons_core_tails_miu_chunk_models_texture_names_fields_3(cannons_core_tails_miu_chunk_models_miu128_cg017_name) },
    { cannons_core_tails_miu_chunk_models_texture_names_fields_4(cannons_core_tails_miu_chunk_models_miu256_cg001_name) },
    { cannons_core_tails_miu_chunk_models_texture_names_fields_5(cannons_core_tails_miu_chunk_models_miu64_cg003_name) },
    { cannons_core_tails_miu_chunk_models_texture_names_fields_6(cannons_core_tails_miu_chunk_models_miu64_cg005_name) },
    { cannons_core_tails_miu_chunk_models_texture_names_fields_7(cannons_core_tails_miu_chunk_models_miu64_cg006_name) },
    { cannons_core_tails_miu_chunk_models_texture_names_fields_8(cannons_core_tails_miu_chunk_models_miu64_cg007_name) },
    { cannons_core_tails_miu_chunk_models_texture_names_fields_9(cannons_core_tails_miu_chunk_models_miu64_cg009_name) },
    { cannons_core_tails_miu_chunk_models_texture_names_fields_10(cannons_core_tails_miu_chunk_models_miu64_cg020_name) },
    { cannons_core_tails_miu_chunk_models_texture_names_fields_11(cannons_core_tails_miu_chunk_models_miu64_cg021_name) },
    { cannons_core_tails_miu_chunk_models_texture_names_fields_12(cannons_core_tails_miu_chunk_models_miu64_ee001_name) },
};

NJS_TEXLIST cannons_core_tails_miu_chunk_models_texture_list = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_models_texture_list.inc"
    cannons_core_tails_miu_chunk_models_texture_list_fields_0(cannons_core_tails_miu_chunk_models_texture_names)
};

Sint16 cannons_core_tails_miu_chunk_models_01_model_polygon_commands[244] = {
ASSET_cannons_core_tails_miu_chunk_models_01_model_polygon_commands
};

CnkDiffuseStream48 cannons_core_tails_miu_chunk_models_vertex_commands_01 = {
ASSET_cannons_core_tails_miu_chunk_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_miu_chunk_models_01_model = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_models_01_model.inc"
    cannons_core_tails_miu_chunk_models_01_model_fields_0((Sint32*)&cannons_core_tails_miu_chunk_models_vertex_commands_01, cannons_core_tails_miu_chunk_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_miu_chunk_models_object_01 = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_models_object_01.inc"
    cannons_core_tails_miu_chunk_models_object_01_fields_0(&cannons_core_tails_miu_chunk_models_01_model, NULL, NULL)
};

Sint16 cannons_core_tails_miu_chunk_models_02_model_polygon_commands[168] = {
ASSET_cannons_core_tails_miu_chunk_models_02_model_polygon_commands
};

CnkDiffuseStream28 cannons_core_tails_miu_chunk_models_vertex_commands_02 = {
ASSET_cannons_core_tails_miu_chunk_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_miu_chunk_models_02_model = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_models_02_model.inc"
    cannons_core_tails_miu_chunk_models_02_model_fields_0((Sint32*)&cannons_core_tails_miu_chunk_models_vertex_commands_02, cannons_core_tails_miu_chunk_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_miu_chunk_models_object_02 = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_models_object_02.inc"
    cannons_core_tails_miu_chunk_models_object_02_fields_0(&cannons_core_tails_miu_chunk_models_02_model, NULL, &cannons_core_tails_miu_chunk_models_object_01)
};

Sint16 cannons_core_tails_miu_chunk_models_03_model_polygon_commands[244] = {
ASSET_cannons_core_tails_miu_chunk_models_03_model_polygon_commands
};

CnkDiffuseStream48 cannons_core_tails_miu_chunk_models_vertex_commands_03 = {
ASSET_cannons_core_tails_miu_chunk_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_tails_miu_chunk_models_03_model = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_models_03_model.inc"
    cannons_core_tails_miu_chunk_models_03_model_fields_0((Sint32*)&cannons_core_tails_miu_chunk_models_vertex_commands_03, cannons_core_tails_miu_chunk_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_miu_chunk_models_object_03 = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_models_object_03.inc"
    cannons_core_tails_miu_chunk_models_object_03_fields_0(&cannons_core_tails_miu_chunk_models_03_model, NULL, &cannons_core_tails_miu_chunk_models_object_02)
};

Sint16 cannons_core_tails_miu_chunk_models_model_04_polygon_commands[414] = {
ASSET_cannons_core_tails_miu_chunk_models_model_04_polygon_commands
};

CnkDiffuseStream77 cannons_core_tails_miu_chunk_models_vertex_commands_04 = {
ASSET_cannons_core_tails_miu_chunk_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_tails_miu_chunk_models_model_04 = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_models_model_04.inc"
    cannons_core_tails_miu_chunk_models_model_04_fields_0((Sint32*)&cannons_core_tails_miu_chunk_models_vertex_commands_04, cannons_core_tails_miu_chunk_models_model_04_polygon_commands)
};

NJS_MATERIAL cannons_core_tails_miu_chunk_models_ninja_materials[1] = {
ASSET_cannons_core_tails_miu_chunk_models_ninja_materials
};

Sint16 cannons_core_tails_miu_chunk_models_04_model_mesh_sets_polygon_indices[50] = {
ASSET_cannons_core_tails_miu_chunk_models_04_model_mesh_sets_polygon_indices
};

MiuBasicMeshset cannons_core_tails_miu_chunk_models_04_model_mesh_sets[1] = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_models_04_model_mesh_sets.inc"
    { cannons_core_tails_miu_chunk_models_04_model_mesh_sets_fields_0(cannons_core_tails_miu_chunk_models_04_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_tails_miu_chunk_models_points[16] = {
ASSET_cannons_core_tails_miu_chunk_models_points
};

NJS_VECTOR cannons_core_tails_miu_chunk_models_vectors[16] = {
ASSET_cannons_core_tails_miu_chunk_models_vectors
};

NJS_MODEL cannons_core_tails_miu_chunk_models_04_model = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_models_04_model.inc"
    cannons_core_tails_miu_chunk_models_04_model_fields_0(cannons_core_tails_miu_chunk_models_points, cannons_core_tails_miu_chunk_models_vectors, (NJS_MESHSET*)&cannons_core_tails_miu_chunk_models_04_model_mesh_sets, cannons_core_tails_miu_chunk_models_ninja_materials)
};

NJS_OBJECT cannons_core_tails_miu_chunk_models_object_04 = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_models_object_04.inc"
    cannons_core_tails_miu_chunk_models_object_04_fields_0(&cannons_core_tails_miu_chunk_models_04_model, NULL, NULL)
};

NJS_TEXLIST *cannons_core_tails_miu_chunk_models_texture_list_table[2] = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_models_texture_list_table.inc"
    cannons_core_tails_miu_chunk_models_texture_list_table_fields_0(&cannons_core_tails_miu_chunk_models_texture_list),
};

#include "assets/stg36D/cannons_core_retracting_platform.inc"

#include <include/STAGE/stg36_cannons_core_tails/stage_runtime_private.h>

void ObjectLaststep(task *t)
{
    taskwk *w = t->twp;
    NJS_POINT3 point;
    NJS_OBJECT *o;
    u32 flags;
    task *child;
    if (CheckRangeOut(t))
        return;
    t->mwp = syCalloc(1, sizeof(RetractPlatformWork));
    if (t->mwp)
  {
        t->disp = ObjectLaststepDisp;
        t->exec = ObjectLaststepExec;
        t->dest = ObjectLaststepDest;
        w->mode = 0;
        ((RetractPlatformWork *)t->mwp)->initialPosition = w->pos;
        if (w->scl.x < 0.1f)
            ((RetractPlatformWork *)t->mwp)->orbitCenter = w->pos;
        else
    {
            point.x = w->scl.x;
            point.y = 0.0f;
            point.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateEx(&w->pos);
            njRotateY(0, w->ang.z);
            njCalcPoint(0, &point, &point);
            njPopMatrixEx();
            ((RetractPlatformWork *)t->mwp)->orbitCenter = point;
        }
        ((RetractPlatformWork *)t->mwp)->bobOffset = 0.0f;
        ((RetractPlatformWork *)t->mwp)->bobAngle = 0;
        ((RetractPlatformWork *)t->mwp)->orbitAngle = 0;
        ((RetractPlatformWork *)t->mwp)->land = cannons_core_tails_miu_chunk_models_object_04;
        o = &((RetractPlatformWork *)t->mwp)->land;
        o->evalflags &= ~3;
        o->ang.z = 0;
        o->ang.x = 0;
        o->ang.y = w->ang.y;
        o->pos.x = w->pos.x;
        o->pos.y = w->pos.y;
        o->pos.z = w->pos.z;
        flags = 0x08000001;
        {
            f32 radius = 15.0f + o->model->r;
            if (radius > 200.0f)
      {
            }
      else
        if (radius > 100.0f)
                flags |= 0x20000000;
            else
        if (radius > 30.0f)
                flags |= 0x40000000;
            else
                flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, t, o);
        child = CreateObjectCollisionChildTask(t, 0, 0, &CannonsCoreTailsCannonsCoreRetractingPlatformCollisionShapes, 1, 0);
        if (child)
    {
            child->twp->ang.x = 0;
            child->twp->ang.z = 0;
        }
    }
}



void ObjectLaststepDest(task *tp)
#define MOBILE_LAND_WORK_HAS_MODEL ((RetractPlatformWork *)tp->mwp)->land.model
#define MOBILE_LAND_WORK_OBJECT &((RetractPlatformWork *)tp->mwp)->land
{
    if (MOBILE_LAND_WORK_HAS_MODEL)
        LandRemoveMobileEntry(tp, MOBILE_LAND_WORK_OBJECT);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
#undef MOBILE_LAND_WORK_OBJECT
#undef MOBILE_LAND_WORK_HAS_MODEL

/** Keeps Tails on the carrier during its timed sequence before releasing movement control. */
void ObjectLaststepExec(task *tp) {
    taskwk *work;
    s32 *retractCounter;
    s32 *soundCounter;
    RetractPlatformWork *platform;
    RetractPlatformWork *platformForChild;
    f32 turnStep;
    s32 motionSettings;
    s32 idleTicks;
    s32 motionMode;
    Bool canTrigger;
    task *contactChild;
    task *child;
    task *attachedChild;
    taskwk *contactWork;
    s32 captureState;
    u8 triggerState;

    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        NJS_VECTOR previousPosition;
        f32 previousBob;
        canTrigger = IsPlayerOnMobileLandTask(0, tp) ||
                     ((child = tp->ctp) && CCL_IsHitPlayer(child));
        captureState = work->smode;
        if ((captureState & 6) != 0) {
            canTrigger = 0;
        }
        if ((captureState & 4) != 0) {
            if (PLATFORM_WORK(tp)->captureTicks > 0x78) {
                work->smode &= ~4;
                SetPlayerPositionWithHistory(0, work->pos.x, 3.0f + work->pos.y + PLATFORM_WORK(tp)->bobOffset, work->pos.z);
                SetInputP(0, 0xF, 0);
                SetPlayerPositionWithHistory(0, work->pos.x, 3.0f + work->pos.y + PLATFORM_WORK(tp)->bobOffset, work->pos.z);
            } else {
                NJS_VECTOR playerPosition;
                SetInputP(0, 9, 0);
                {
                    const NJS_VECTOR *position = &work->pos;
                    playerPosition = *position;
                }
                playerPosition.y += 1.0f + PLATFORM_WORK(tp)->bobOffset;
                playerPosition.x += 0.35f * (playertwp[0]->pos.x - playerPosition.x);
                playerPosition.y += 0.35f * (playertwp[0]->pos.y - playerPosition.y);
                playerPosition.z += 0.35f * (playertwp[0]->pos.z - playerPosition.z);
                turnStep = (f32)(s16)((u32)((0x8000 - (work->ang.y + 0xC000)) - playertwp[0]->ang.y) & 0xFFFFU);
                turnStep *= 0.35f;
                SetPlayerPositionWithHistory(0, playerPosition.x, playerPosition.y, playerPosition.z);
                playertwp[0]->ang.y += (s16)turnStep;
            }
            if (PLATFORM_WORK(tp)->openingTicks == 0x3C) {
                SE_Call(0x10, NULL, 0, (s16)CannonsCoreTailsCannonsCoreRetractingPlatformSignedWord_01);
            }
            retractCounter = &PLATFORM_WORK(tp)->openingTicks;
            if (*retractCounter < 0x41) {
                ++*retractCounter;
            }
        } else {
            retractCounter = &PLATFORM_WORK(tp)->openingTicks;
            if (*retractCounter != 0) {
                --*retractCounter;
            }
        }
        previousPosition = work->pos;
        motionSettings = work->ang.x;
        motionMode = (motionSettings & 0xF) % 6;
        switch (motionMode) {
        case 0:
            break;
        case 3: {
            Angle orbitRotation;
            NJS_VECTOR orbitPoint;
            f32 orbitSpeed;
            f32 orbitDelay;
            s32 orbitHalfPeriod;
            s32 orbitPhase;
            s32 orbitReturnPhase;
            f32 orbitProgress;
            orbitSpeed = (f32)(360.0 * ((f64)(0.1f + work->scl.y) / (3.14 * (f64)(2.0f * work->scl.x))));
            if (orbitSpeed < 0.1f) {
                orbitSpeed = 0.1f;
            }
            orbitHalfPeriod = (s32)((90.0f / orbitSpeed) + (f32)(s32)(orbitDelay = 0.1f + work->scl.z));
            orbitPhase = sa2GameState.stageFrameCount % (orbitHalfPeriod * 2);
            if (orbitPhase < orbitHalfPeriod) {
                if (orbitPhase < (s32)orbitDelay) {
                    orbitProgress = 0.0f;
                } else {
                    orbitProgress = (f32)(orbitPhase - (s32)orbitDelay) / (f32)(orbitHalfPeriod - (s32)orbitDelay);
                }
            } else {
                orbitReturnPhase = orbitPhase - orbitHalfPeriod;
                if (orbitReturnPhase < (s32)orbitDelay) {
                    orbitProgress = 1.0f;
                } else {
                    orbitProgress = 1.0f - ((f32)(orbitReturnPhase - (s32)orbitDelay) / (f32)(orbitHalfPeriod - (s32)orbitDelay));
                }
            }
            if (orbitProgress < 0.0f) {
                orbitProgress = 0.0f;
            }
            if (orbitProgress > 1.0f) {
                orbitProgress = 1.0f;
            }
            PLATFORM_WORK(tp)->orbitAngle = (s32)(182.04445f * (90.0f * orbitProgress));
            orbitPoint.x = work->scl.x;
            orbitPoint.y = 0.0f;
            orbitPoint.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&PLATFORM_WORK(tp)->orbitCenter);
            njRotateY(NULL, work->ang.z + (orbitRotation = PLATFORM_WORK(tp)->orbitAngle + 0x8000));
            njCalcPoint(NULL, &orbitPoint, &work->pos);
            njPopMatrixEx();
            break;
        }
        case 1: {
            f32 verticalSpeed;
            f32 clampedVerticalSpeed;
            f32 verticalDelay;
            s32 verticalHalfPeriod;
            f32 verticalDistance;
            s32 verticalPhase;
            s32 verticalReturnPhase;
            f32 verticalProgress;
            verticalSpeed = 0.1f + work->scl.y;
            clampedVerticalSpeed = verticalSpeed;
            if (verticalSpeed < 0.01f) {
                clampedVerticalSpeed = 0.01f;
            }
            verticalDelay = 0.1f + work->scl.z;
            verticalHalfPeriod = (s32)((f32)(s32)verticalDelay + ((verticalDistance = work->scl.x) / clampedVerticalSpeed));
            verticalPhase = sa2GameState.stageFrameCount % (verticalHalfPeriod * 2);
            if (verticalPhase < verticalHalfPeriod) {
                if (verticalPhase < (s32)verticalDelay) {
                    verticalProgress = 0.0f;
                } else {
                    verticalProgress = (f32)(verticalPhase - (s32)verticalDelay) / (f32)(verticalHalfPeriod - (s32)verticalDelay);
                }
            } else {
                verticalReturnPhase = verticalPhase - verticalHalfPeriod;
                if (verticalReturnPhase < (s32)verticalDelay) {
                    verticalProgress = 1.0f;
                } else {
                    verticalProgress = 1.0f - ((f32)(verticalReturnPhase - (s32)verticalDelay) / (f32)(verticalHalfPeriod - (s32)verticalDelay));
                }
            }
            if (verticalProgress < 0.0f) {
                verticalProgress = 0.0f;
            }
            if (verticalProgress > 1.0f) {
                verticalProgress = 1.0f;
            }
            work->pos.y = PLATFORM_WORK(tp)->initialPosition.y + (verticalProgress * verticalDistance);
            break;
        }
        case 2: {
            f32 travelSpeed;
            f32 clampedTravelSpeed;
            f32 travelDelay;
            s32 travelHalfPeriod;
            s32 travelPhase;
            s32 travelReturnPhase;
            f32 travelProgress;
            NJS_VECTOR travelPoint;
            travelSpeed = 0.1f + work->scl.y;
            clampedTravelSpeed = travelSpeed;
            if (travelSpeed < 0.01f) {
                clampedTravelSpeed = 0.01f;
            }
            travelDelay = 0.1f + work->scl.z;
            travelHalfPeriod = (s32)((f32)(s32)travelDelay + (work->scl.x / clampedTravelSpeed));
            travelPhase = sa2GameState.stageFrameCount % (travelHalfPeriod * 2);
            if (travelPhase < travelHalfPeriod) {
                if (travelPhase < (s32)travelDelay) {
                    travelProgress = 0.0f;
                } else {
                    travelProgress = (f32)(travelPhase - (s32)travelDelay) / (f32)(travelHalfPeriod - (s32)travelDelay);
                }
            } else {
                travelReturnPhase = travelPhase - travelHalfPeriod;
                if (travelReturnPhase < (s32)travelDelay) {
                    travelProgress = 1.0f;
                } else {
                    travelProgress = 1.0f - ((f32)(travelReturnPhase - (s32)travelDelay) / (f32)(travelHalfPeriod - (s32)travelDelay));
                }
            }
            if (travelProgress < 0.0f) {
                travelProgress = 0.0f;
            }
            if (travelProgress > 1.0f) {
                travelProgress = 1.0f;
            }
            PLATFORM_WORK(tp)->travelFraction = travelProgress;
            travelPoint.x = PLATFORM_WORK(tp)->travelFraction * work->scl.x;
            travelPoint.y = 0.0f;
            travelPoint.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&PLATFORM_WORK(tp)->initialPosition);
            njRotateY(NULL, work->ang.z);
            njCalcPoint(NULL, &travelPoint, &work->pos);
            njPopMatrixEx();
            break;
        }
        case 4: {
            s32 liftState;
            s32 loweringTicks;
            s32 raisingTicks;
            liftState = work->smode;
            if ((liftState & 1) != 0) {
                if ((liftState & 2) != 0) {
                    loweringTicks = PLATFORM_WORK(tp)->openingTicks;
                    if ((loweringTicks == 0) || (loweringTicks >= 0x1E)) {
                        work->pos.y -= 0.1f + work->scl.y;
                    }
                    if (work->pos.y < PLATFORM_WORK(tp)->initialPosition.y) {
                        work->pos.y = PLATFORM_WORK(tp)->initialPosition.y;
                        work->smode &= ~2;
                        work->smode &= ~1;
                    }
                } else if ((tp->work.l > 0x1E) && ((canTrigger != 0) || (EitherPlayerWithinSphere(&PLATFORM_WORK(tp)->initialPosition, 2.0f * (10.0f + (10.0f * (f32)(s32)(((u32)motionSettings >> 8U) & 0xFFU)))) != 0))) {
                    work->smode |= 2;
                }
            } else if ((liftState & 2) != 0) {
                raisingTicks = PLATFORM_WORK(tp)->openingTicks;
                if ((raisingTicks == 0) || (raisingTicks >= 0x1E)) {
                    work->pos.y += 0.1f + work->scl.y;
                }
                if (work->pos.y > PLATFORM_WORK(tp)->initialPosition.y + work->scl.x) {
                    work->pos.y = PLATFORM_WORK(tp)->initialPosition.y + work->scl.x;
                    work->smode &= ~2;
                    work->smode |= 1;
                }
            } else if ((canTrigger != 0) && (tp->work.l > 0x1E)) {
                work->smode |= 2;
            }
            break;
        }
        case 5: {
            s32 lowerState;
            s32 returnTicks;
            s32 outwardTicks;
            lowerState = work->smode;
            if ((lowerState & 1) != 0) {
                if ((lowerState & 2) != 0) {
                    returnTicks = PLATFORM_WORK(tp)->openingTicks;
                    if ((returnTicks == 0) || (returnTicks >= 0x1E)) {
                        work->pos.y += 0.1f + work->scl.y;
                    }
                    if (work->pos.y > PLATFORM_WORK(tp)->initialPosition.y) {
                        work->pos.y = PLATFORM_WORK(tp)->initialPosition.y;
                        work->smode &= ~2;
                        work->smode &= ~1;
                    }
                } else if ((tp->work.l > 0x1E) && ((canTrigger != 0) || (EitherPlayerWithinSphere(&PLATFORM_WORK(tp)->initialPosition, 2.0f * (10.0f + (10.0f * (f32)(s32)(((u32)motionSettings >> 8U) & 0xFFU)))) != 0))) {
                    work->smode |= 2;
                }
            } else if ((lowerState & 2) != 0) {
                outwardTicks = PLATFORM_WORK(tp)->openingTicks;
                if ((outwardTicks == 0) || (outwardTicks >= 0x1E)) {
                    work->pos.y -= 0.1f + work->scl.y;
                }
                if (work->pos.y < PLATFORM_WORK(tp)->initialPosition.y - work->scl.x) {
                    work->pos.y = PLATFORM_WORK(tp)->initialPosition.y - work->scl.x;
                    work->smode &= ~2;
                    work->smode |= 1;
                }
            } else if ((canTrigger != 0) && (tp->work.l > 0x1E)) {
                work->smode |= 2;
            }
            break;
        }
        }
        if ((work->smode & 4) != 0) {
            tp->work.l = 0;
            soundCounter = &PLATFORM_WORK(tp)->captureTicks;
            if (*soundCounter < 0x40) {
                ++*soundCounter;
            }
            if ((work->smode & 2) == 0) {
                PLATFORM_WORK(tp)->captureTicks = 0x7F;
            }
        } else {
            PLATFORM_WORK(tp)->captureTicks = 0;
            if (canTrigger != 0) {
                tp->work.l = 0;
                triggerState = work->smode;
                if (((s8)triggerState & 2) != 0) {
                    work->smode = triggerState | 4;
                    SetInputP(0, 9, 0);
                }
            } else {
                idleTicks = tp->work.l;
                if (idleTicks < 0x7D) {
                    tp->work.l = idleTicks + 1;
                }
            }
        }
        previousBob = PLATFORM_WORK(tp)->bobOffset;
        previousPosition.y += previousBob;
        PLATFORM_WORK(tp)->bobAngle = CannonsCoreTailsCannonsCoreRetractingPlatformSignedWord_02 * (sa2GameState.stageFrameCount + (s32)njScalor(&PLATFORM_WORK(tp)->initialPosition));
        PLATFORM_WORK(tp)->bobOffset = CannonsCoreTailsCannonsCoreRetractingPlatformFloatValue * njSin(PLATFORM_WORK(tp)->bobAngle);
        if (tp->fwp != NULL) {
            NJS_VECTOR displacement;
            f32 *component = &displacement.x;
            const f32 *position = &work->pos.x;
            const f32 *previous = &previousPosition.x;
            *component++ = *position++ - *previous++;
            *component++ = *position++ - *previous++;
            *component = *position - *previous;
            displacement.y += PLATFORM_WORK(tp)->bobOffset;
            if (playertwp[0] != NULL) {
                tp->fwp[0].pos_spd = displacement;
            }
            if (playertwp[1] != NULL) {
                tp->fwp[1].pos_spd = displacement;
            }
        }
        PLATFORM_WORK(tp)->land.pos.x = work->pos.x;
        platform = PLATFORM_WORK(tp);
        platform->land.pos.y = work->pos.y + platform->bobOffset;
        PLATFORM_WORK(tp)->land.pos.z = work->pos.z;
        if (EitherPlayerWithinSphere(&PLATFORM_WORK(tp)->land.pos, 80.0f) != 0) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
        attachedChild = tp->ctp;
        if (attachedChild != NULL) {
            NJS_VECTOR childPosition;
            childPosition = work->pos;
            childPosition.y += 5.0f;
            attachedChild->twp->pos = childPosition;
            contactChild = tp->ctp;
            if (contactChild != NULL) {
                platformForChild = PLATFORM_WORK(tp);
                contactWork = contactChild->twp;
                contactWork->pos = platformForChild->land.pos;
                tp->ctp->twp->ang.y = work->ang.y;
            }
        }
    }
}



void ObjectLaststepDisp(task *tp) {
    taskwk *work = tp->twp;
    NJS_POINT3 first_open_position;
    NJS_POINT3 second_open_position;
    NJS_POINT3 first_rise_position;
    NJS_POINT3 second_rise_position;
    NJS_POINT3 position;
    s32 frame;
    const s32 *frame_count;

    njSetTexture(&cannons_core_tails_miu_chunk_models_texture_list);
    njPushMatrixEx();
    position = work->pos;
    position.y += ((RetractPlatformWork *)tp->mwp)->bobOffset;
    njTranslateEx(&position);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    njCnkDrawDirectModel(&cannons_core_tails_miu_chunk_models_model_04);
    njDisableFog();
    gjSetFog();
    njCnkDrawDirectModel(cannons_core_tails_miu_chunk_models_object_02.model);
    njEnableFog();
    gjSetFog();

    frame = *(frame_count = &((RetractPlatformWork *)tp->mwp)->openingTicks);
    if (frame > 0) {
        f32 frame_fraction = (f32)frame / 30.0f;
        f32 fraction = frame_fraction;

        if (frame_fraction > 2.0f) {
            fraction = 2.0f;
        }
        if (fraction > 1.0f) {
            f32 offset;

            fraction -= 1.0f;
            njPushMatrixEx();
            njTranslate(NULL,
                (first_open_position.x = cannons_core_tails_miu_chunk_models_object_03.pos.x + (offset = 6.25f * fraction)),
                (first_open_position.y = 4.0f + cannons_core_tails_miu_chunk_models_object_03.pos.y),
                (first_open_position.z = cannons_core_tails_miu_chunk_models_object_03.pos.z));
            njCnkDrawDirectModel(cannons_core_tails_miu_chunk_models_object_03.model);
            njPopMatrixEx();
            njTranslate(NULL,
                        (second_open_position.x = cannons_core_tails_miu_chunk_models_object_01.pos.x - offset),
                        (second_open_position.y = 4.0f + cannons_core_tails_miu_chunk_models_object_01.pos.y),
                        (second_open_position.z = cannons_core_tails_miu_chunk_models_object_01.pos.z));
            njCnkDrawDirectModel(cannons_core_tails_miu_chunk_models_object_01.model);
        } else {
            f32 offset;

            njPushMatrixEx();
            njTranslate(NULL,
                        (first_rise_position.x = cannons_core_tails_miu_chunk_models_object_03.pos.x),
                (first_rise_position.y = cannons_core_tails_miu_chunk_models_object_03.pos.y + (offset = 4.0f * fraction)),
                (first_rise_position.z = cannons_core_tails_miu_chunk_models_object_03.pos.z));
            njCnkDrawDirectModel(cannons_core_tails_miu_chunk_models_object_03.model);
            njPopMatrixEx();
            njTranslate(NULL,
                        (second_rise_position.x = cannons_core_tails_miu_chunk_models_object_01.pos.x),
                        (second_rise_position.y = cannons_core_tails_miu_chunk_models_object_01.pos.y + offset),
                        (second_rise_position.z = cannons_core_tails_miu_chunk_models_object_01.pos.z));
            njCnkDrawDirectModel(cannons_core_tails_miu_chunk_models_object_01.model);
        }
    }
    OffControl3D(0x2400);
    njPopMatrixEx();
}



void ObjectShutter(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, 0x28);
    if (!tp->mwp)
        return;
    tp->disp = ObjectShutterDisp;
    tp->disp_dely = ObjectShutterDispDely;
    tp->exec = ObjectShutterExec;
    tp->dest = ObjectShutterDest;
    CCL_Init(tp, cannons_core_tails_collision_shape_secondary_collision_shapes, 2, 4);
    twp->mode = 0;
}



void ObjectShutterDest(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  0 ;
}

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

s32 CannonsCoreTailsCannonsCoreRetractingPlatformSignedWord_01 =
ASSET_CannonsCoreTailsCannonsCoreRetractingPlatformSignedWord_01
;

size_assert(CCL_INFO, 0x30);
CCL_INFO CannonsCoreTailsCannonsCoreRetractingPlatformCollisionShapes = {
ASSET_CannonsCoreTailsCannonsCoreRetractingPlatformCollisionShapes
};

s32 CannonsCoreTailsCannonsCoreRetractingPlatformSignedWord_02 =
ASSET_CannonsCoreTailsCannonsCoreRetractingPlatformSignedWord_02
;
f32 CannonsCoreTailsCannonsCoreRetractingPlatformFloatValue =
ASSET_CannonsCoreTailsCannonsCoreRetractingPlatformFloatValue
;
