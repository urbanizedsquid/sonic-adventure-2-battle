#ifndef MAIN_PATH_LOCAL_H
#define MAIN_PATH_LOCAL_H
#include <sa2b_types.h>
#include <stddef.h>
#include <samt/sonic/task.h>
#include <samt/sonic/path.h>
#include <samt/ninja/njmath.h>

typedef struct ShortAnglePathPoint {
    short angleX;
    short angleZ;
    float length;
    NJS_POINT3 position;
} ShortAnglePathPoint;

typedef struct VectorPathPoint {
    NJS_VECTOR normal;
    float length;
    NJS_POINT3 position;
} VectorPathPoint;

typedef union PathPair {
    NJS_POINT3 point[2];
    ShortAnglePathPoint shortPoint[2];
    VectorPathPoint longPoint[2];
} PathPair;

#include <MAIN/path_sample.h>

#include <MAIN/path_trigger_work.h>

#define PATH_ASSERT(name, condition) typedef char path_##name[(condition) ? 1 : -1]
PATH_ASSERT(header, sizeof(PATH_TAG) == 16);
PATH_ASSERT(header_type, offsetof(PATH_TAG, pathtype) == 0);
PATH_ASSERT(header_count, offsetof(PATH_TAG, points) == 2);
PATH_ASSERT(header_length, offsetof(PATH_TAG, totallen) == 4);
PATH_ASSERT(header_points, offsetof(PATH_TAG, tblhead) == 8);
PATH_ASSERT(header_task, offsetof(PATH_TAG, pathtask) == 12);
PATH_ASSERT(short_point, sizeof(ShortAnglePathPoint) == 20);
PATH_ASSERT(short_length, offsetof(ShortAnglePathPoint, length) == 4);
PATH_ASSERT(short_position, offsetof(ShortAnglePathPoint, position) == 8);
PATH_ASSERT(canonical_table, sizeof(PATH_TABLE) == 20);
PATH_ASSERT(normal_point, sizeof(VectorPathPoint) == 28);
PATH_ASSERT(normal_length, offsetof(VectorPathPoint, length) == 12);
PATH_ASSERT(normal_position, offsetof(VectorPathPoint, position) == 16);
PATH_ASSERT(pair, sizeof(PathPair) == 56);
PATH_ASSERT(sample, sizeof(PathSample) == 0x44);
PATH_ASSERT(sample_distance, offsetof(PathSample, distance) == 0x10);
PATH_ASSERT(sample_position, offsetof(PathSample, position) == 0x14);
PATH_ASSERT(sample_start_normal, offsetof(PathSample, startNormal) == 0x20);
PATH_ASSERT(sample_normal, offsetof(PathSample, normal) == 0x2C);
PATH_ASSERT(sample_tangent, offsetof(PathSample, tangent) == 0x38);
PATH_ASSERT(trigger_work, sizeof(PathTriggerWork) == 0x3C);
PATH_ASSERT(trigger_path, offsetof(PathTriggerWork, path) == 0x38);
PATH_ASSERT(task_any_work, offsetof(task, awp) == 0x40);
PATH_ASSERT(task_destructor, offsetof(task, dest) == 0x18);
#undef PATH_ASSERT

extern const float path_float_zero;
extern const float path_get_sample_float_one;
extern const char path_managepath_text[];
extern task *pathManagerTask;
Angle SubAngle(Angle, Angle);
float WrapFloatPeriod(float, float);
float asinf(float);
float atan2f(float, float);
float collision_segment_distance(const NJS_POINT3 *, const NJS_POINT3 *, const NJS_POINT3 *, NJS_POINT3 *);
task *CreatePathTriggerTask(task_exec);
float path_find_nearest(PATH_TAG *, NJS_POINT3 *, NJS_POINT3 *, float *);
int path_point_distance(PATH_TAG *, unsigned, float *);
int path_segment_at(PATH_TAG *, float, int *);
int path_get_sample(PATH_TAG *, PathSample *);
void segment_ends(PATH_TAG *, int, void *);
void path_point_pos(PATH_TAG *, int, NJS_POINT3 *);
void ManagePath_Destroy(task *);
void ManagePath(task *);
int path_create_manager(PATH_TAG **);
#endif
