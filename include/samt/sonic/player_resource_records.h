#ifndef H_SAMT_PLAYER_RESOURCE_RECORDS
#define H_SAMT_PLAYER_RESOURCE_RECORDS
/* The existing SDK records, shared without importing unrelated player globals.
 * Scalar spellings match current types.h on each supported compiler branch.
 * Pointee tags are the actual Ninja cnkobj/njmot tags. */
struct cnkobj;
struct njmot;
typedef struct playerobj {
#if defined(_MSC_VER)
    signed __int32 idx;
#else
    signed long idx;
#endif
    struct cnkobj *obj;
} playerobj;
typedef struct playermot {
    signed short idx;
    signed short num;
    struct njmot *mot;
} playermot;
#endif
