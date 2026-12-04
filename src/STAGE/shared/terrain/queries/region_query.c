/** Combines the responses of registered stage regions at a queried position. */


#include <common/omochao_dialogue_and_collision.h>
typedef StageHitRegionResult RegionQueryResult;
typedef NJS_POINT3 RegionQueryPoint;
#define REGION_QUERY_NORMAL(result) ((result)->normal)
#define REGION_QUERY_VELOCITY(result) ((result)->velocity)
#define REGION_QUERY_COMPONENTS(result) ((result)->normalComponents)
static_assert(OFFSET_OF(RegionQueryResult, normalComponents) == 4);
static_assert(OFFSET_OF(RegionQueryResult, normal) == 4);
static_assert(OFFSET_OF(RegionQueryResult, velocity) == 0x10);
#include <samt/ninja/njmath.h>

/* Consumed prefix of the linked records retained by their original owners. */
typedef struct RegionQueryNode RegionQueryNode;
struct RegionQueryNode {
    u8 taskPrefix[0x38];
    void (*callback)(RegionQueryNode *, RegionQueryPoint *, RegionQueryResult *);
    u8 forceWorkSlot[4];
    RegionQueryNode *next;
};
size_assert(RegionQueryNode, 0x44);
size_assert(RegionQueryResult, 0x1C);
size_assert(NJS_VECTOR, 12);
static_assert(OFFSET_OF(NJS_VECTOR, y) == 4);
static_assert(OFFSET_OF(NJS_VECTOR, z) == 8);
static_assert(OFFSET_OF(RegionQueryNode, callback) == 0x38);
static_assert(OFFSET_OF(RegionQueryNode, next) == 0x40);
static_assert(OFFSET_OF(RegionQueryResult, flags) == 0);
extern RegionQueryNode *RegionQueryHead;

void QueryStageHitRegion(NJS_POINT3 *input, StageHitRegionResult *result)
{
    RegionQueryNode *node;
    result->flags = 0;
    REGION_QUERY_VELOCITY(result).x = 0.0f;
    REGION_QUERY_VELOCITY(result).y = 0.0f;
    REGION_QUERY_VELOCITY(result).z = 0.0f;
    REGION_QUERY_NORMAL(result) = REGION_QUERY_VELOCITY(result);
    for (node = RegionQueryHead; node; node = node->next) node->callback(node, input, result);
    if (result->flags & 1) {
        float magnitude = njScalor(&REGION_QUERY_NORMAL(result));
        if (magnitude > 0.0001f) {
            float factor = 1.0f / magnitude;
            /* This component view is an actual three-float array. */
            f32 *component = REGION_QUERY_COMPONENTS(result);
            (*component++) *= factor;
            (*component++) *= factor;
            *component *= factor;
        }
    }
}

#undef REGION_QUERY_COMPONENTS
#undef REGION_QUERY_NORMAL
#undef REGION_QUERY_VELOCITY





struct RegionQueryNode;

struct RegionQueryNode *RegionQueryHead;
