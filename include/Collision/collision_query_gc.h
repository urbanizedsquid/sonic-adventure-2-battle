#ifndef COLLISION_QUERY_GC_H
#define COLLISION_QUERY_GC_H
#include <sa2b_types.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <stddef.h>

typedef struct CollisionRayQuery {
    f32 radius;
    union {
        NJS_POINT3 pos;
        f32 positionCoordinates[3];
    };
    NJS_VECTOR direction;
    f32 distance;
    NJS_POINT3 hitpoint;
    xssunit contact;
} CollisionRayQuery;

/* Both real records begin with radius, position and direction. The candidate
 * builder fn_800D1020 reads only that 0x1C-byte prefix. Its ray view is used
 * only for that call; the surface solver uses the full CSTS view. */
typedef union CollisionQueryBuffer {
    CSTS surface;
    CollisionRayQuery ray;
} CollisionQueryBuffer;
size_assert(CollisionRayQuery,0x4C);
size_assert(CSTS,0x84);
size_assert(CollisionQueryBuffer,0x84);
static_assert(offsetof(CollisionQueryBuffer,surface)==0);
static_assert(offsetof(CollisionQueryBuffer,ray)==0);
static_assert(offsetof(CollisionRayQuery,radius)==0);
static_assert(offsetof(CollisionRayQuery,pos)==4);
static_assert(offsetof(CollisionRayQuery,positionCoordinates)==4);
static_assert(offsetof(CollisionRayQuery,direction)==0x10);
static_assert(offsetof(CollisionRayQuery,distance)==0x1C);
static_assert(offsetof(CollisionRayQuery,hitpoint)==0x20);
static_assert(offsetof(CollisionRayQuery,contact)==0x2C);
static_assert(offsetof(CSTS,radius)==0);
static_assert(offsetof(CSTS,campos)==4);
static_assert(offsetof(CSTS,spd)==0x10);
static_assert(offsetof(CSTS,tnorm)==0x1C);
static_assert(offsetof(CSTS,find_count)==0x28);
static_assert(offsetof(CSTS,selected_nmb)==0x2A);
static_assert(offsetof(CSTS,yt)==0x2C);
static_assert(offsetof(CSTS,yb)==0x30);
static_assert(offsetof(CSTS,angx)==0x34);
static_assert(offsetof(CSTS,angz)==0x38);
static_assert(offsetof(CSTS,normal)==0x3C);
static_assert(offsetof(CSTS,normal2)==0x48);
static_assert(offsetof(CSTS,onpoly)==0x54);
static_assert(offsetof(CSTS,pshbk)==0x60);
static_assert(offsetof(CSTS,anaspdh)==0x6C);
static_assert(offsetof(CSTS,anaspdv)==0x78);
#endif
