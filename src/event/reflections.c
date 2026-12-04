#include <event/playback_private.h>
#include <samt/ninja/njsystem.h>
#include <MAIN/chunk_shadow_api.h>
#include <MAIN/constant_material_api.h>

enum { EVENT_REFLECTION_LIMIT = 32 };

typedef struct EventReflectionQuad {
    NJS_POINT3 point[4];
} EventReflectionQuad;

struct EventGeometry {
    s32 count;
    s32 opacity[EVENT_REFLECTION_LIMIT];
    EventReflectionQuad *quads;
};

size_assert(EventReflectionQuad, 0x30);
size_assert(struct EventGeometry, 0x88);
static_assert(offsetof(struct EventGeometry, opacity) == 4);
static_assert(offsetof(struct EventGeometry, quads) == 0x84);

s32 EventReflectionsSignedWordStorage;
NJS_VECTOR EventReflectionsVectors[EVENT_REFLECTION_LIMIT];
NJS_POINT3 EventReflectionsPositions[EVENT_REFLECTION_LIMIT];

void njStartChunkMotion(NJS_MOTION *motion, f32 frame);
void vector_subtract(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
void vector_add(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
f32 njDistanceP2PL(const NJS_POINT3 *, const NJS_PLANE *, NJS_POINT3 *);
void njMirror(NJS_MATRIX *, const NJS_PLANE *);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);
void njCnkDrawDirectShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);
void SaveConstantAttr(void);
void SaveControl3D(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void SetConstantAttrBits(u32, u32);
void OffConstantAttr(u32, u32);
void BeginEventOpacityBlend(s32 opacity);
void EndEventOpacityBlend(void);

int SampleEventMotionPosition(NJS_MOTION *motion, s32 frame, NJS_POINT3 *position)
{
    if (motion == NULL)
        return 0;

    if (frame >= motion->nbFrame)
        frame = motion->nbFrame - 1;

    if (((NJS_MDATA1 *)motion->mdata)->p[0] != NULL) {
        njPushMatrix(NULL);
        njStartChunkMotion(motion, (f32)frame);
        njGetMotionFloat3(&position->x);
        njPopMatrix(1);
        return 1;
    }

    position->x = 0.0f;
    position->y = 0.0f;
    position->z = 0.0f;
    return 0;
}

void DrawEventModelType9(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame)
{
}

#define REFLECTION_QUAD(i) (event_playback_buffer_addresses_event_package_pointer->geometry->quads[(i)])

void InitEventReflectionPlanes(void)
{
    NJS_VECTOR edge2;
    NJS_VECTOR edge1;
    int i;

    for (i = 0; i < event_playback_buffer_addresses_event_package_pointer->geometry->count; i++) {
        EventReflectionsPositions[i].x = (REFLECTION_QUAD(i).point[0].x + REFLECTION_QUAD(i).point[1].x +
             REFLECTION_QUAD(i).point[2].x + REFLECTION_QUAD(i).point[3].x) / 4.0f;
        EventReflectionsPositions[i].y = (REFLECTION_QUAD(i).point[0].y + REFLECTION_QUAD(i).point[1].y +
             REFLECTION_QUAD(i).point[2].y + REFLECTION_QUAD(i).point[3].y) / 4.0f;
        EventReflectionsPositions[i].z = (REFLECTION_QUAD(i).point[0].z + REFLECTION_QUAD(i).point[1].z +
             REFLECTION_QUAD(i).point[2].z + REFLECTION_QUAD(i).point[3].z) / 4.0f;
        vector_subtract(&REFLECTION_QUAD(i).point[1], &REFLECTION_QUAD(i).point[0], &edge1);
        vector_subtract(&REFLECTION_QUAD(i).point[2], &REFLECTION_QUAD(i).point[0], &edge2);
        njOuterProduct(&edge1, &edge2, &EventReflectionsVectors[i]);
        njUnitVector(&EventReflectionsVectors[i]);
    }
    EventReflectionsSignedWordStorage = 0;
}

void DrawEventModelReflection(int mode, int scene, int index)
{
    NJS_POINT3 position;
    NJS_POINT3 cameraToObject;
    NJS_POINT3 cameraToCenter;
    NJS_PLANE mirror;
    NJS_POINT3 projected;
    NJS_POINT3 reflected;
    NJS_VECTOR offset;
    int i;

#define MODEL (event_playback_control_state_event_entry_pointer[scene].models[index])
    if (MODEL.flags & 0x80) {
        if (MODEL.motion != NULL) {
            if (!SampleEventMotionPosition(MODEL.motion, (int)event_playback_lifecycle_state_float_value_4, &position))
                position = MODEL.position;
        } else {
            position = MODEL.position;
        }

        for (i = 0; i < event_playback_buffer_addresses_event_package_pointer->geometry->count; i++) {
            vector_subtract(&position, (const NJS_POINT3 *)&ninjaMotionCamera.px, &cameraToObject);
            vector_subtract(&EventReflectionsPositions[i], (const NJS_POINT3 *)&ninjaMotionCamera.px, &cameraToCenter);
            mirror.px = REFLECTION_QUAD(i).point[0].x;
            mirror.py = REFLECTION_QUAD(i).point[0].y;
            mirror.pz = REFLECTION_QUAD(i).point[0].z;
            mirror.vx = -EventReflectionsVectors[i].x;
            mirror.vy = -EventReflectionsVectors[i].y;
            mirror.vz = -EventReflectionsVectors[i].z;
            njDistanceP2PL(&position, &mirror, &projected);
            vector_subtract(&projected, &position, &offset);
            vector_add(&offset, &projected, &reflected);

            njPushMatrix(NULL);
            njMirror(NULL, &mirror);
            BeginEventOpacityBlend(event_playback_buffer_addresses_event_package_pointer->geometry->opacity[i]);
            OnControl3D(NJD_CONTROL_3D_MIRROR_MODEL);
            switch (mode) {
            case 1:
            case 5:
                if (MODEL.flags & 1)
                    njCnkDrawCachedObject(MODEL.object);
                else
                    njCnkDrawDirectObject(MODEL.object);
                break;
            case 2:
            case 6:
                if (MODEL.flags & 1)
                    njCnkDrawCachedMotion(MODEL.object, MODEL.motion, event_playback_lifecycle_state_float_value_4);
                else
                    njCnkDrawDirectMotion(MODEL.object, MODEL.motion, event_playback_lifecycle_state_float_value_4);
                break;
            case 3:
            case 7:
                if (MODEL.flags & 1)
                    njCnkDrawCachedShapeMotion(MODEL.object, MODEL.motion, MODEL.shape, event_playback_lifecycle_state_float_value_4);
                else
                    njCnkDrawDirectShapeMotion(MODEL.object, MODEL.motion, MODEL.shape, event_playback_lifecycle_state_float_value_4);
                break;
            case 8:
                njCnkDrawModifierObject(MODEL.object);
                break;
            case 9:
                DrawEventModelType9(MODEL.object, MODEL.motion, event_playback_lifecycle_state_float_value_4);
                break;
            }
            OffControl3D(NJD_CONTROL_3D_MIRROR_MODEL);
            EndEventOpacityBlend();
            njPopMatrix(1);
        }
    }
#undef MODEL
#undef REFLECTION_QUAD
}

void BeginEventOpacityBlend(s32 opacity)
{
    __njColorBlendingMode(NJD_COLOR_SRC, NJD_COLOR_BLENDING_SRCALPHA);
    __njColorBlendingMode(NJD_COLOR_DST, NJD_COLOR_BLENDING_INVSRCALPHA);
    SaveConstantAttr();
    SaveControl3D();
    OnControl3D(NJD_CONTROL_3D_CNK_CONSTANT_ATTR);
    OffControl3D(NJD_CONTROL_3D_CONSTANT_ATTR);
    SetConstantAttrBits(0, 0x800);
    OffConstantAttr(0, 0x7700);
    constant_material_set((f32)opacity / 100.0f - 1.0f, 0.0f, 0.0f, 0.0f);
}

void EndEventOpacityBlend(void)
{
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
}
