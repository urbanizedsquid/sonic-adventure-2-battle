#ifndef MAIN_POLYGON_COLLISION_LOCAL_H
#define MAIN_POLYGON_COLLISION_LOCAL_H
#include <samt/core.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/land.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcollision.h>
#include <stddef.h>
#include <MAIN/ninja_debug_text_local.h>
#include <MAIN/ninja_vertex_draw_local.h>

typedef struct CollisionFace {
    struct CollisionFace *next;
    struct CollisionFace *previous;
    union {
        NJS_POINT3 center;
        f32 centerCoordinates[3];
    };
    f32 radius_squared;
    NJS_POINT3 vertex[3];
    u32 flags;
} CollisionFace;

typedef struct CollisionObject {
    struct CollisionObject *next;
    /* A predecessor pointer or the negated address of the list head. */
    s32 previous_link;
    NJS_OBJECT *object;
    u32 attributes;
    CollisionFace *faces, *last_face;
    s32 face_count;
    CollisionFace **candidates;
    u32 candidate_capacity;
    s32 candidate_count;
    f32 horizontal_extent;
    f32 vertical_extent;
    NJS_POINT3 center;
    u32 boundsTailWord;
} CollisionObject;

#include <Collision/collision_query_gc.h>

#include <MAIN/collision_query_records.h>

typedef struct CollisionContact {
    u32 header; /* Preserved by the Original payload stores. */
    CollisionFace face;
    CollisionQueryResult result;
} CollisionContact;

typedef struct CollisionBucket {
    CollisionFace *first;
    CollisionFace *last;
} CollisionBucket;

enum { COLLISION_BUCKET_COUNT = 128 };

typedef union CollisionBucketTable {
    CollisionBucket buckets[COLLISION_BUCKET_COUNT];
    CollisionFace *links[2 * COLLISION_BUCKET_COUNT];
} CollisionBucketTable;

enum { CAMERA_MESH_VERTEX_CAPACITY = 1024 };
typedef struct CameraMeshCursor {
    s32 type;
    s32 count;
    s16 *indices;
    NJS_MODEL *model;
    NJS_POINT3 vertices[CAMERA_MESH_VERTEX_CAPACITY];
} CameraMeshCursor;

/* The GameCube meshset omits the PC SDK's final extension pointer. */
typedef struct MeshsetGc {
    u16 type_matId;
    u16 nbMesh;
    s16 *meshes;
    u32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} MeshsetGc;
typedef struct GcModel {
    NJS_POINT3 *points;
    NJS_POINT3 *normals;
    s32 nbPoint;
    MeshsetGc *meshsets;
    NJS_MATERIAL *mats;
    u16 nbMeshset;
    u16 nbMat;
    NJS_POINT3 center;
    f32 radius;
} GcModel;

extern CollisionObject collisionObjectPool[192];
extern CollisionFace collisionFaces[8192];
extern CollisionFace *collisionSweepCandidateFaces[192];
extern CollisionContact collisionContacts[128];
extern NJS_POINT3 collisionDebugTrianglePoints[3];
extern NJS_MATRIX collisionSavedMatrix;
extern NJS_POINT3 collisionTriangle[3];
extern CollisionTriangleCacheRecord collisionTriangleCache[128];
extern CollisionQueryResult collisionQueryResults[128];
extern CollisionBucketTable collisionFaceBuckets;
extern CollisionObject *collisionFreeObjects, *collisionActiveObjects;
extern CollisionFace *collisionFreeFaces;
extern NJS_OBJECT *cachedLandCollisionObject;
extern OBJ_LANDCOLL *land_manager_collision_entries;
extern s16 landCollisionCandidateCount;
extern s32 sphereSweepInsideHitCount;
extern s32 sphereSweepSampleAdvanceCount;
extern s32 sphereSweepTriangleTestCount;
extern s32 landCollisionPoolCursor;
extern s32 polygon_collision_find_count;
extern f32 polygon_collision_vertical_extent;
extern f32 polygon_collision_horizontal_extent;
extern f32 collisionBucketCenterZ;
extern NJS_POINT3COL sweep_sphere_against_land_object_points;
extern NJS_MATRIX nj_unit_matrix;

void CollectNearbyLandCollision(void);
void CollectLandCollisionInRadius(f32, f32, f32, f32);
f32 PointOffsetInnerProduct(const NJS_POINT3 *, const NJS_POINT3 *, const NJS_POINT3 *);
f32 njDistanceP2L(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);
void gjRotateCurrentMatrixZ(Angle);
void gjRotateCurrentMatrixY(Angle);
void gjRotateCurrentMatrixX(Angle);
void gjScaleCurrentMatrix(const f32 *);
void gjCalcCurrentMatrixPoint(const NJS_POINT3 *, NJS_POINT3 *);
void gjSetCurrentMatrixIdentity(void);
f32 asinf(f32);
f32 acosf(f32);
f32 atan2f(f32, f32);

size_assert(CollisionFace, 0x40);
static_assert(offsetof(CollisionFace,centerCoordinates)==0x08);
size_assert(CollisionObject, 0x40);
size_assert(CollisionRayQuery, 0x4C);
size_assert(CollisionContact, 0x9C);
size_assert(CollisionBucket, 8);
size_assert(CollisionBucketTable, 0x400);
size_assert(CameraMeshCursor, 0x3010);
size_assert(MeshsetGc, 0x18);
size_assert(GcModel, 0x28);
size_assert(CSTS, 0x84);
size_assert(xssunit, 0x20);
size_assert(zxsdwstr, 0x4C);
size_assert(xyyzzxsdwstr, 0xCC);
size_assert(NJS_MATERIAL, 0x14);
typedef char collision_record_offsets[(offsetof(CollisionFace, center) == 8 &&
    offsetof(CollisionFace, radius_squared) == 0x14 &&
    offsetof(CollisionFace, vertex) == 0x18 && offsetof(CollisionFace, flags) == 0x3C &&
    offsetof(CollisionObject, faces) == 0x10 && offsetof(CollisionObject, candidates) == 0x1C &&
    offsetof(CollisionObject, center) == 0x30 &&
    offsetof(CollisionRayQuery, contact) == 0x2C &&
    offsetof(CollisionContact, face) == 4 && offsetof(CollisionContact, result) == 0x44) ? 1 : -1];
typedef char collision_geometry_offsets[(sizeof(NJS_MATRIX) == 0x30 &&
    offsetof(CameraMeshCursor, vertices) == 0x10 &&
    offsetof(NJS_MODEL, points) == offsetof(GcModel, points) &&
    offsetof(NJS_MODEL, meshsets) == offsetof(GcModel, meshsets) &&
    offsetof(NJS_MODEL, center) == offsetof(GcModel, center) &&
    offsetof(Sa2GameState, demoStateBytes) + 2 == 3) ? 1 : -1];
void ReleaseLandCollisionObject(void *object);
s32 QueryObjectVerticalHits(zxsdwstr *query, NJS_OBJECT *object);
f32 collision_segment_distance(const NJS_POINT3* point, const NJS_POINT3* start,
               const NJS_POINT3* end, NJS_POINT3* closest);
f32 CollisionLengthSquared3(const NJS_VECTOR *a, const NJS_VECTOR *b);
s32 CastLandCollisionRay(CollisionRayQuery *query);
s32 SweepSphereAgainstLandObject(CSTS *query, NJS_OBJECT *object, u32 attributes, s32 sphere_test);
s32 QueryCachedLandAxisHits(xyyzzxsdwstr *query, NJS_OBJECT *object, u32 attributes);
s32 QueryCachedLandVerticalHits(zxsdwstr *query, NJS_OBJECT *object, s32 attributes);
s32 RefreshLandCollisionCache(void);
s32 InitializeLandCollisionPools(void);
s32 CollectCollisionSweepCandidates(CollisionRayQuery *query);
NJS_OBJECT *AddCollisionObjectTreeToCache(NJS_OBJECT *object, u32 attributes, CollisionObject *record);
s32 AddCollisionMeshToCache(NJS_OBJECT *object, u32 attributes, CollisionObject *record);
s32 ReadCollisionCachePolygon(CameraMeshCursor *cursor);
s32 ReadTranslatedShadowMeshPolygon(CameraMeshCursor *cursor,NJS_OBJECT *object);
s32 ReadIdentityShadowMeshPolygon(CameraMeshCursor *cursor);
s32 ReadTransformedShadowMeshPolygon(CameraMeshCursor *cursor);
CollisionFace *JoinCollisionFaceBuckets(CollisionObject *group);
CollisionFace *AllocateBucketedCollisionFace(f32 z);
void ClearCollisionFaceBuckets(void);
f32 CollisionSquaredDistance(const NJS_VECTOR *a, const NJS_VECTOR *b);
f32 SqMag(f32 x,f32 y,f32 z);
void ReleaseCollisionObject(CollisionObject *object);
CollisionObject *AllocateCollisionObject(void);
void InitializeCollisionObjectPool(CollisionObject *node,s32 count);
void InitializeCollisionFacePool(CollisionFace *node,s32 count);
#endif
