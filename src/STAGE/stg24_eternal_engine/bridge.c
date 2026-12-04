/** Eternal Engine bridge sections that lose their support when linked targets are destroyed. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <include/STAGE/stg24_eternal_engine/contact_runtime_private.h>
#include <MAIN/particle_emitters_local.h>
#include <OBJECT/gc_mobile_land_api.h>

typedef union BridgeVector {
    NJS_VECTOR point;
    f32 component[3];
} BridgeVector;

typedef struct BridgeWork {
    GC_LAUNCH_OBJECT land;
    BridgeVector offset;
    BridgeVector velocity;
    Angle3 angle;
    Angle3 spin;
} BridgeWork;
size_assert(BridgeWork, 0x68);
static_assert(offsetof(BridgeWork, spin) == 0x5c);
#define BRIDGE(tp) ((BridgeWork *)(tp)->mwp)
#define RANDOM_OFFSET() ((1.0f / 32768.0f) * (f32)rand() - 0.5f)

extern GC_LAUNCH_OBJECT eternal_engine_et64_mixed_models_object_3;
extern GJS_MODEL eternal_engine_et64_mixed_models_geometry_model;
extern NJS_TEXLIST eternal_engine_et64_mixed_models_texture_list;
extern NJS_VECTOR eternal_engine_bridge_runtime_data_vectors;
extern f32 eternalengine_et64_mixed_models_float_value;
extern f32 eternal_engine_bridge_debris_spin_range_degrees;
extern f32 eternal_engine_object_bridge_dyna_exec_float_two;
int PlacementTargetRegistryCount(int);
void ObjectBridgeDynaDest(task *);
void ObjectBridgeDynaExec(task *);
void ObjectBridgeDynaDisp(task *);
void ObjectBridgeDest(task *);
void ObjectBridgeExec(task *);
void ObjectBridgeDisp(task *);

void ObjectBridgeDyna(task *tp)
{
    taskwk *twp = tp->twp;
    GC_LAUNCH_OBJECT *land;
    u32 flags;
    GC_LAUNCH_OBJECT **child;
    f32 radius;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(BridgeWork));
    if (tp->mwp) {
        tp->disp = ObjectBridgeDynaDisp;
        tp->exec = ObjectBridgeDynaExec;
        tp->dest = ObjectBridgeDynaDest;
        twp->mode = 0;
        BRIDGE(tp)->land = eternal_engine_et64_mixed_models_object_3;
        land = &BRIDGE(tp)->land;
        land->evalflags &= ~3U;
        land->evalflags |= 16;
        land->child = NULL;
        land->sibling = NULL;
        land->ang[2] = 0;
        land->ang[0] = 0;
        land->ang[1] = twp->ang.y;
        land->pos.x = twp->pos.x;
        land->pos.y = twp->pos.y;
        land->pos.z = twp->pos.z;
        flags = 1;
        radius = 15.0f + land->model->radius;
        if (!(radius > 200.0f)) {
            if (radius > 100.0f)
                flags |= 0x20000000;
            else if (radius > 30.0f)
                flags |= 0x40000000;
            else
                flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, land);
        CreateMobileLandChild(tp, NULL, NULL, NULL, 0,
                              *(child = &eternal_engine_et64_mixed_models_object_3.child), 0,
                              0x00400000);
        CreateMobileLandChild(tp, NULL, NULL, NULL, 0, (*child)->sibling, 0, 0x00400000);
    }
}

void ObjectBridgeDynaDest(task *task)
#define BRIDGE_DESTROY_MODEL BRIDGE ( task )-> land .model
#define BRIDGE_DESTROY_COLLISION task ->mwp
#define BRIDGE_DESTROY_MOTION task ->mwp
{
    if ( BRIDGE_DESTROY_MODEL)
        LandRemoveMobileEntry(task, BRIDGE_DESTROY_COLLISION);
    syFree( BRIDGE_DESTROY_MOTION);
     BRIDGE_DESTROY_MOTION =  NULL ;
}
#undef BRIDGE_DESTROY_MOTION
#undef BRIDGE_DESTROY_COLLISION
#undef BRIDGE_DESTROY_MODEL

/** Throws the bridge section loose when no targets remain in its assigned group. */
void ObjectBridgeDynaExec(task *tp)
{
    NJS_VECTOR position;
    NJS_VECTOR launchVelocity;
    taskwk *twp;
    f32 *offset;
    f32 *velocity;
    f32 spin;

    twp = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        if (PlacementTargetRegistryCount((u8)twp->ang.x) == 0) {
            if ((s8)twp->mode == 0) {
                launchVelocity.x = 0.0f;
                launchVelocity.y = 2.5f;
                launchVelocity.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&twp->pos);
                njRotateY(NULL, twp->ang.y);
                njCalcPoint(NULL, &eternal_engine_et64_mixed_models_geometry_model.center,
                            &position);
                njCalcVector(NULL, &launchVelocity, &launchVelocity);
                njPopMatrixEx();
                CreateAnimatedEnemyParticle(&position, &launchVelocity, 18.0f);
                BRIDGE(tp)->velocity.point.x =
                    launchVelocity.x +
                    (eternal_engine_object_bridge_dyna_exec_float_two * RANDOM_OFFSET());
                BRIDGE(tp)->velocity.point.y =
                    launchVelocity.y +
                    (eternal_engine_object_bridge_dyna_exec_float_two * RANDOM_OFFSET());
                BRIDGE(tp)->velocity.point.z =
                    launchVelocity.z +
                    (eternal_engine_object_bridge_dyna_exec_float_two * RANDOM_OFFSET());
                BRIDGE(tp)->spin.x =
                    (s32)(182.04445f *
                          (eternal_engine_bridge_debris_spin_range_degrees * RANDOM_OFFSET()));
                BRIDGE(tp)->spin.y =
                    (s32)(182.04445f * (0.5f * (eternal_engine_bridge_debris_spin_range_degrees *
                                                RANDOM_OFFSET())));
                BRIDGE(tp)->spin.z =
                    (s32)(182.04445f *
                          (eternal_engine_bridge_debris_spin_range_degrees * RANDOM_OFFSET()));
                SE_Call(8, NULL, 0, 0);
            }
            twp->mode = 1;
        }
        if ((s8)twp->mode == 1) {
            BRIDGE(tp)->angle.x += BRIDGE(tp)->spin.x;
            BRIDGE(tp)->angle.y += BRIDGE(tp)->spin.y;
            BRIDGE(tp)->angle.z += BRIDGE(tp)->spin.z;

            offset = BRIDGE(tp)->offset.component;
            velocity = BRIDGE(tp)->velocity.component;
            *offset++ += *velocity++;
            *offset++ += *velocity++;
            *offset += *velocity;
            spin = (s16)(u16)BRIDGE(tp)->spin.x;
            spin *= 0.995f;
            BRIDGE(tp)->spin.x = (s16)spin;
            spin = (s16)(u16)BRIDGE(tp)->spin.y;
            spin *= 0.995f;
            BRIDGE(tp)->spin.y = (s16)spin;
            spin = (s16)(u16)BRIDGE(tp)->spin.z;
            spin *= 0.995f;
            BRIDGE(tp)->spin.z = (s16)spin;
            BRIDGE(tp)->velocity.point.x *= 0.995f;
            BRIDGE(tp)->velocity.point.y = (0.995f * BRIDGE(tp)->velocity.point.y) -
                                           eternalengine_et64_mixed_models_float_value;
            BRIDGE(tp)->velocity.point.z *= 0.995f;
            if (BRIDGE(tp)->velocity.point.y < -10000.0f) {
                twp->mode = 2;
            }
            twp->flag &= ~0x100;
            return;
        }
        if (((s8)twp->mode == 0) && (EitherPlayerWithinSphere(&twp->pos, 100.0f) != 0)) {
            twp->flag |= 0x100;
        } else {
            twp->flag &= ~0x100;
        }

        BRIDGE(tp)->offset.point = eternal_engine_bridge_runtime_data_vectors;
        BRIDGE(tp)->velocity.point = eternal_engine_bridge_runtime_data_vectors;
        BRIDGE(tp)->angle.x = 0;
        BRIDGE(tp)->angle.y = 0;
        BRIDGE(tp)->angle.z = 0;
        BRIDGE(tp)->spin.x = 0;
        BRIDGE(tp)->spin.y = 0;
        BRIDGE(tp)->spin.z = 0;
        twp->mode = 0;
    }
}

void ObjectBridgeDynaDisp(task *tp)
{
    taskwk *twp;

    twp = tp->twp;
    if ((s8)twp->mode != 2) {
        njSetTexture(&eternal_engine_et64_mixed_models_texture_list);
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        if ((s8)twp->mode == 1) {
            njTranslateEx(&BRIDGE(tp)->offset.point);
            njTranslate(NULL, eternal_engine_et64_mixed_models_geometry_model.center.x,
                        eternal_engine_et64_mixed_models_geometry_model.center.y,
                        eternal_engine_et64_mixed_models_geometry_model.center.z);
            njRotateX(NULL, BRIDGE(tp)->angle.x);
            njRotateZ(NULL, BRIDGE(tp)->angle.z);
            njTranslate(NULL, -eternal_engine_et64_mixed_models_geometry_model.center.x,
                        -eternal_engine_et64_mixed_models_geometry_model.center.y,
                        -eternal_engine_et64_mixed_models_geometry_model.center.z);
        }
        OnControl3D(0x2400U);
        late_DrawModel(&eternal_engine_et64_mixed_models_geometry_model);
        OffControl3D(0x2400U);
        njPopMatrixEx();
    }
}

void ObjectBridge(task *tp)
{
    taskwk *twp = tp->twp;
    GC_LAUNCH_OBJECT *land;
    u32 flags;
    GC_LAUNCH_OBJECT **child;
    f32 radius;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(BridgeWork));
    if (tp->mwp) {
        tp->disp = ObjectBridgeDisp;
        tp->exec = ObjectBridgeExec;
        tp->dest = ObjectBridgeDest;
        twp->mode = 0;
        BRIDGE(tp)->land = eternal_engine_et64_mixed_models_object_3;
        land = &BRIDGE(tp)->land;
        land->evalflags &= ~3U;
        land->evalflags |= 16;
        land->child = NULL;
        land->sibling = NULL;
        land->ang[2] = 0;
        land->ang[0] = 0;
        land->ang[1] = twp->ang.y;
        land->pos.x = twp->pos.x;
        land->pos.y = twp->pos.y;
        land->pos.z = twp->pos.z;
        flags = 1;
        radius = 15.0f + land->model->radius;
        if (!(radius > 200.0f)) {
            if (radius > 100.0f)
                flags |= 0x20000000;
            else if (radius > 30.0f)
                flags |= 0x40000000;
            else
                flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, land);
        CreateMobileLandChild(tp, NULL, NULL, NULL, 0,
                              *(child = &eternal_engine_et64_mixed_models_object_3.child), 0,
                              0x00400000);
        CreateMobileLandChild(tp, NULL, NULL, NULL, 0, (*child)->sibling, 0, 0x00400000);
    }
}

void ObjectBridgeDest(task *task)
#define BRIDGE_DESTROY_MODEL BRIDGE ( task )-> land .model
#define BRIDGE_DESTROY_COLLISION task ->mwp
#define BRIDGE_DESTROY_MOTION task ->mwp
{
    if ( BRIDGE_DESTROY_MODEL)
        LandRemoveMobileEntry(task, BRIDGE_DESTROY_COLLISION);
    syFree( BRIDGE_DESTROY_MOTION);
     BRIDGE_DESTROY_MOTION =  NULL ;
}
#undef BRIDGE_DESTROY_MOTION
#undef BRIDGE_DESTROY_COLLISION
#undef BRIDGE_DESTROY_MODEL

void ObjectBridgeExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (EitherPlayerWithinSphere(&twp->pos, 100.0f))
            twp->flag |= 0x100;
        else
            twp->flag &= ~0x100;
    }
}

void ObjectBridgeDisp(task *tp)
{
    taskwk *twp = tp->twp;
    njSetTexture(&eternal_engine_et64_mixed_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    OnControl3D(0x2400);
    late_DrawModel(&eternal_engine_et64_mixed_models_geometry_model);
    OffControl3D(0x2400);
    njPopMatrixEx();
}
