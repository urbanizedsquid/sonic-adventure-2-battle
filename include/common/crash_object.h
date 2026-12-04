#ifndef COMMON_CRASH_OBJECT_H
#define COMMON_CRASH_OBJECT_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <stddef.h>

/* The creator allocates exactly 0x11C; every stored region has Native users. */
typedef struct CrashObjectWork {
    NJS_VECTOR velocity;
    NJS_POINT3 surfaceOrigin;
    NJS_ANGLE3 surfaceOrientation;
    NJS_ANGLE3 angularVelocity;
    s32 updateCounter;
    xyyzzxsdwstr shadow;
    s32 skippedDisplays;
    NJS_TEXLIST *textures;
    GJS_OBJECT *object;
    GJS_MODEL *alternateModel;
    NJS_VECTOR extent;
} CrashObjectWork;
#define CRASH(tp) ((CrashObjectWork *)(tp)->mwp)
size_assert(CrashObjectWork, 0x11C);
size_assert(NJS_POINT3, 12);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
size_assert(xssunit, 0x20);
size_assert(xyyzzxsdwstr, 0xCC);
static_assert(offsetof(CrashObjectWork, surfaceOrientation) == 0x18);
static_assert(offsetof(CrashObjectWork, angularVelocity) == 0x24);
static_assert(offsetof(CrashObjectWork, updateCounter) == 0x30);
static_assert(offsetof(CrashObjectWork, shadow) == 0x34);
static_assert(offsetof(CrashObjectWork, skippedDisplays) == 0x100);
static_assert(offsetof(CrashObjectWork, textures) == 0x104);
static_assert(offsetof(CrashObjectWork, object) == 0x108);
static_assert(offsetof(CrashObjectWork, alternateModel) == 0x10C);
static_assert(offsetof(CrashObjectWork, extent) == 0x110);
static_assert(offsetof(GJS_MODEL, center) == 0x14);
static_assert(offsetof(GJS_MODEL, r) == 0x20);
extern f32 city_escape_crash_object_gravity;
extern f32 city_escape_crash_object_initial_spin_scale;
#ifdef CRASH_OBJECT_OWNS_DOWNTOWN_GEOMETRY
extern CCL_INFO city_escape_sphere_collision_collision_shapes[1];
#else
extern CCL_INFO city_escape_sphere_collision_collision_shapes;
#endif
extern char city_escape_object_crash_obj_exec_text[19];
extern NJS_VECTOR city_escape_crash_object_and_city_textures_vectors;
f32 sqrtf(f32);
f32 fabsf(f32);
f32 atan2f(f32, f32);
void CCL_CalcRange(task *);
void DeadOut(task *);
#ifdef CRASH_OBJECT_OWNS_DOWNTOWN_GEOMETRY
s32 CheckCityEscapeViewDepth(const NJS_POINT3 *, f32, f32 *);
#else
int CheckCityEscapeViewDepth(const NJS_POINT3 *, f32, f32 *);
#endif
void late_DrawModelColor(GJS_MODEL *, u32);
void ds_DrawModelClip(void *);
void late_DrawModel(GJS_MODEL *);
task *CrashObjectCreate(NJS_TEXLIST *, GJS_OBJECT *, const NJS_VECTOR *,
                 const NJS_POINT3 *, const NJS_ANGLE3 *, const NJS_VECTOR *, s32);
void CrashObjectUpdateSurface(task *);
void ObjectCrashObjExec(task *);
void ObjectCrashObjExec_Display(task *);
void CrashObjectDestroy(task *);
#endif
