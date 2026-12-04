/** Lost Colony bridge sections with intact riding collision and a target-triggered collapse. */
typedef struct Vec3 {
    float x, y, z;
}
Vec3;
typedef struct Angle3 {
    int x, y, z;
}
Angle3;
typedef struct Model {
    char prefix[20];
    Vec3 center;
    float opaqueFloatBeforeRadius, radius;
}
Model;
typedef struct Object Object;
struct Object {
    unsigned flags;
    Model *model;
    Vec3 position;
    Angle3 angle;
    Vec3 scale;
    Object *child, *sibling;
    float radius;
};
typedef struct Motion {
    Object object;
    Vec3 offset, velocity;
    Angle3 angle, spin;
}
Motion;
typedef struct Work {
    signed char mode, kind, id, index;
    short flags, timer;
    Angle3 angle;
    Vec3 position, scale;
}
Work;
typedef struct Task Task;
struct Task {
    Task *next, *prev, *parent, *child;
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *), (*delayed)(Task *);
    char rest[20];
    Work *work;
    Motion *motion;
};
extern Object lost_colony_miu_stage_prop_variants_object_3;
extern Model LostColonyFogBaseModel;
extern char LostColonyFogBaseTextures[], LostColonyFogOverlayTextures[], LostColonyFogOverlayModel[];
extern Vec3 lost_colony_fog_prop_settings_vec3_records;
extern float lostcolony_miu_prop_models_float_value, lost_colony_bridge_fragment_random_spin_range_degrees, lost_colony_object_bridge_dyna_exec_float_two;
extern int CheckRangeOut(Task *), PlacementTargetRegistryCount(int), rand(void), EitherPlayerWithinSphere(Vec3 *, float);
extern void *syCalloc(int, int);
extern Task *CreatePlayerLightRegionChild(Task *);
extern void syFree(void *), LandRemoveMobileEntry(Task *, Object *), LandAddMobileEntry(unsigned, Task *), CreateMobileLandChild(Task *, int, int, int, int, Object *, int, unsigned), DrawLostColonyFogBracket(Task *), njPushMatrixEx(void), njPopMatrixEx(void), njUnitMatrix(void *), njTranslateEx(Vec3 *), njRotateY(void *, int), njCalcPoint(void *, Vec3 *, Vec3 *), njCalcVector(void *, Vec3 *, Vec3 *), CreateAnimatedEnemyParticle(Vec3 *, Vec3 *, float), FreeTaskC(Task *), OnControl3D(unsigned), OffControl3D(unsigned), njSetTexture(void *), njTranslate(void *, float, float, float), njRotateX(void *, int), njRotateZ(void *, int), late_DrawModel(void *), njDisableFog(void), gjSetFog(void), njEnableFog(void);
void ObjectBridgeDynaDest(Task *);
void ObjectBridgeDynaExec(Task *);
void ObjectBridgeDynaDisp(Task *);
void ObjectBridgeDest(Task *);
void ObjectBridgeExec(Task *);
void ObjectBridgeDyna(Task *t) {
    Work *w = t->work;
    if (!CheckRangeOut(t)) {
        t->motion = syCalloc(1, sizeof(Motion));
        if (t->motion) {
            Object *o;
            unsigned flags;
            float radius;
            t->display = ObjectBridgeDynaDisp;
            t->exec = ObjectBridgeDynaExec;
            t->destroy = ObjectBridgeDynaDest;
            w->mode = 0;
            t->motion->object = lost_colony_miu_stage_prop_variants_object_3;
            o = &t->motion->object;
            o->flags &= ~3;
            o->flags |= 0x10;
            o->child = 0;
            o->sibling = 0;
            o->angle.z = 0;
            o->angle.x = 0;
            o->angle.y = w->angle.y;
            o->position.x = w->position.x;
            o->position.y = w->position.y;
            o->position.z = w->position.z;
            flags = 1;
            radius = 15.0f + o->model->radius;
            if (radius > 200.0f) {
            }
            else if (radius > 100.0f) flags |= 0x20000000;
            else if (radius > 30.0f) flags |= 0x40000000;
            else flags |= 0x60000000;
            LandAddMobileEntry(flags, t);
            CreatePlayerLightRegionChild(t);
            if (t->child) {
                Vec3 p = w->position;
                CreateMobileLandChild(t->child, 0, 0, 0, 0, &lost_colony_miu_stage_prop_variants_object_3, 0, 0x400000);
                CreateMobileLandChild(t->child, 0, 0, 0, 0, lost_colony_miu_stage_prop_variants_object_3.sibling, 0, 0x400000);
                p.y += 5.0f;
                t->child->work->position = p;
            }
        }
    }
}
void ObjectBridgeDynaDest(Task *t)
#define BRIDGE_DESTROY_MODEL t->motion->object.model
#define BRIDGE_DESTROY_COLLISION &t->motion->object
#define BRIDGE_DESTROY_MOTION t->motion
{
    if ( BRIDGE_DESTROY_MODEL)
        LandRemoveMobileEntry(t, BRIDGE_DESTROY_COLLISION);
    syFree( BRIDGE_DESTROY_MOTION);
     BRIDGE_DESTROY_MOTION =  0 ;
}
#undef BRIDGE_DESTROY_MOTION
#undef BRIDGE_DESTROY_COLLISION
#undef BRIDGE_DESTROY_MODEL
#define RANDOM (0.000030517578125f*rand())
/** Drops and spins the bridge once its last linked target is gone. */
void ObjectBridgeDynaExec(Task *t) {
    Work *w = t->work;
    if (!CheckRangeOut(t)) {
        if (!PlacementTargetRegistryCount(w->angle.x & 255)) {
            if (w->mode == 0) {
                Vec3 position, velocity;
                velocity.x = 0.0f;
                velocity.y = 2.5f;
                velocity.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(0);
                njTranslateEx(&w->position);
                njRotateY(0, w->angle.y);
                njCalcPoint(0, &LostColonyFogBaseModel.center, &position);
                njCalcVector(0, &velocity, &velocity);
                njPopMatrixEx();
                CreateAnimatedEnemyParticle(&position, &velocity, 18.0f);
                t->motion->velocity.x = velocity.x + lost_colony_object_bridge_dyna_exec_float_two * (RANDOM - 0.5f);
                t->motion->velocity.y = velocity.y + lost_colony_object_bridge_dyna_exec_float_two * (RANDOM - 0.5f);
                t->motion->velocity.z = velocity.z + lost_colony_object_bridge_dyna_exec_float_two * (RANDOM - 0.5f);
                t->motion->spin.x = 182.04445f * (lost_colony_bridge_fragment_random_spin_range_degrees * (RANDOM - 0.5f));
                t->motion->spin.y = 182.04445f * (0.5f * (lost_colony_bridge_fragment_random_spin_range_degrees * (RANDOM - 0.5f)));
                t->motion->spin.z = 182.04445f * (lost_colony_bridge_fragment_random_spin_range_degrees * (RANDOM - 0.5f));
                if (t->child) FreeTaskC(t->child);
            }
            w->mode = 1;
        }
        if (w->mode == 1) {
            float *p, *v;
            int *angle;
            t->motion->angle.x += t->motion->spin.x;
            t->motion->angle.y += t->motion->spin.y;
            t->motion->angle.z += t->motion->spin.z;
            p = &t->motion->offset.x;
            v = &t->motion->velocity.x;
            *p++ += *v++;
            *p++ += *v++;
            *p += *v;
            angle = &t->motion->spin.x;
            {
                float spin = (short)(*angle & 0xFFFF);
                spin *= 0.995f;
                *angle = (short)spin;
            }
            angle = &t->motion->spin.y;
            {
                float spin = (short)(*angle & 0xFFFF);
                spin *= 0.995f;
                *angle = (short)spin;
            }
            angle = &t->motion->spin.z;
            {
                float spin = (short)(*angle & 0xFFFF);
                spin *= 0.995f;
                *angle = (short)spin;
            }
            t->motion->velocity.x *= 0.995f;
            p = &t->motion->velocity.y;
            *p = 0.995f * *p - lostcolony_miu_prop_models_float_value;
            t->motion->velocity.z *= 0.995f;
            if (t->motion->velocity.y < -10000.0f) w->mode = 2;
            w->flags &= ~0x100;
        }
        else {
            if (w->mode == 0 && EitherPlayerWithinSphere(&w->position, 100.0f)) w->flags |= 0x100;
            else w->flags &= ~0x100;
            t->motion->offset = lost_colony_fog_prop_settings_vec3_records;
            t->motion->velocity = lost_colony_fog_prop_settings_vec3_records;
            t->motion->angle.x = 0;
            t->motion->angle.y = 0;
            t->motion->angle.z = 0;
            t->motion->spin.x = 0;
            t->motion->spin.y = 0;
            t->motion->spin.z = 0;
            w->mode = 0;
        }
        if (t->child) {
            Vec3 p = w->position;
            p.y += 5.0f;
            t->child->work->position = p;
        }
    }
}
void ObjectBridgeDynaDisp(Task *t)
#define BRIDGE_FOG_TEXTURES(texture) (texture)
/** Draws the bridge deck and turns it about its center while the deck falls. */
{
    Work *w = t->work;
    OnControl3D(0x2400);
    if (w->mode != 2) {
        njSetTexture(BRIDGE_FOG_TEXTURES(LostColonyFogBaseTextures));
        njPushMatrixEx();
        njTranslateEx(&w->position);
        njRotateY(0, w->angle.y);
        if (w->mode == 1) {
            njTranslateEx(&t->motion->offset);
            njTranslate(0, LostColonyFogBaseModel.center.x, LostColonyFogBaseModel.center.y, LostColonyFogBaseModel.center.z);
            njRotateX(0, t->motion->angle.x);
            njRotateZ(0, t->motion->angle.z);
            njTranslate(0, -LostColonyFogBaseModel.center.x, -LostColonyFogBaseModel.center.y, -LostColonyFogBaseModel.center.z);
        }
        late_DrawModel(&LostColonyFogBaseModel);
        njSetTexture(BRIDGE_FOG_TEXTURES(LostColonyFogOverlayTextures));
        njDisableFog();
        gjSetFog();
        late_DrawModel(LostColonyFogOverlayModel);
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
    }
    OffControl3D(0x2400);
}

#undef BRIDGE_FOG_TEXTURES

void ObjectBridge(Task *t) {
    Work *w = t->work;
    if (!CheckRangeOut(t)) {
        t->motion = syCalloc(1, sizeof(Motion));
        if (t->motion) {
            Object *o;
            unsigned flags;
            float radius;
            t->display = DrawLostColonyFogBracket;
            t->exec = ObjectBridgeExec;
            t->destroy = ObjectBridgeDest;
            w->mode = 0;
            t->motion->object = lost_colony_miu_stage_prop_variants_object_3;
            o = &t->motion->object;
            o->flags &= ~3;
            o->flags |= 0x10;
            o->child = 0;
            o->sibling = 0;
            o->angle.z = 0;
            o->angle.x = 0;
            o->angle.y = w->angle.y;
            o->position.x = w->position.x;
            o->position.y = w->position.y;
            o->position.z = w->position.z;
            flags = 1;
            radius = 15.0f + o->model->radius;
            if (radius > 200.0f) {
            }
            else if (radius > 100.0f) flags |= 0x20000000;
            else if (radius > 30.0f) flags |= 0x40000000;
            else flags |= 0x60000000;
            LandAddMobileEntry(flags, t);
            CreatePlayerLightRegionChild(t);
            if (t->child) {
                Vec3 p = w->position;
                CreateMobileLandChild(t->child, 0, 0, 0, 0, &lost_colony_miu_stage_prop_variants_object_3, 0, 0x400000);
                CreateMobileLandChild(t->child, 0, 0, 0, 0, lost_colony_miu_stage_prop_variants_object_3.sibling, 0, 0x400000);
                p.y += 5.0f;
                t->child->work->position = p;
            }
        }
    }
}
void ObjectBridgeDest(Task *t)
{
    if (t->motion->object.model) LandRemoveMobileEntry(t, &t->motion->object);
    syFree(t->motion);
    t->motion = 0;
}
void ObjectBridgeExec(Task *t)
{
    Work *w = t->work;
    if (!CheckRangeOut(t)) {
        if (EitherPlayerWithinSphere(&w->position, 100.0f)) w->flags |= 0x100;
        else w->flags &= ~0x100;
    }
}
