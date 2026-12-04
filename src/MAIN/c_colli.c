/** Task collision checks shape pairs each tick and publishes hit, damage, and player-target records. */
#include "assets/main/c_colli.inc"
#include <MAIN/c_colli_local.h>
#include <MAIN/c_colli_shapes_local.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/misc.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njdef.h>

/* Collision task slots by category. */
typedef struct {
    task *category0[16];
    task *category1[128];
    task *category4[256];
    task *category5[128];
    task *category6[128];
    task *category7[128];
    task *category8[256];
    task *category9[16];
} CCL_REGISTRATION_LISTS;
size_assert(CCL_REGISTRATION_LISTS, 0x1080);
typedef char ccl_category1[offsetof(CCL_REGISTRATION_LISTS, category1) == 0x40 ? 1 : -1];
typedef char ccl_category4[offsetof(CCL_REGISTRATION_LISTS, category4) == 0x240 ? 1 : -1];
typedef char ccl_category5[offsetof(CCL_REGISTRATION_LISTS, category5) == 0x640 ? 1 : -1];
typedef char ccl_category6[offsetof(CCL_REGISTRATION_LISTS, category6) == 0x840 ? 1 : -1];
typedef char ccl_category7[offsetof(CCL_REGISTRATION_LISTS, category7) == 0xA40 ? 1 : -1];
typedef char ccl_category8[offsetof(CCL_REGISTRATION_LISTS, category8) == 0xC40 ? 1 : -1];
typedef char ccl_category9[offsetof(CCL_REGISTRATION_LISTS, category9) == 0x1040 ? 1 : -1];
typedef char ccl_search_size[sizeof(CCL_SEARCH_STATE) == 0x10 ? 1 : -1];

/* Nearby-object searches include a terminating null-work entry. */
task *ccl_enemy_tasks[128];
task *ccl_enemy2_tasks[128];
CCL_GC_SEARCH_ENTRY ccl_player1_other_search_entries[657];
CCL_GC_SEARCH_ENTRY ccl_player1_id17_search_entries[257];
CCL_GC_SEARCH_ENTRY ccl_player2_other_search_entries[657];
CCL_GC_SEARCH_ENTRY ccl_player2_id17_search_entries[257];

static CCL_REGISTRATION_LISTS ccl_registration_lists;
CCL_SEARCH_STATE Search_801DF680;

const NJS_VECTOR personRectangleInitialContactNormal = {
    ASSET_ccl_check_person_rectangle_pair_z_offset_100};
const NJS_VECTOR ccl_check_person_cylinder2_pair_positive_y_axis = {
    ASSET_ccl_check_person_cylinder2_pair_positive_y_axis};
const NJS_VECTOR ccl_check_person_rectangle3_pair_origin = {
    ASSET_ccl_check_person_rectangle3_pair_origin};
const NJS_VECTOR personRectangle3InitialContactNormal = {
    ASSET_ccl_check_person_rectangle3_pair_z_offset_100};
const NJS_VECTOR sphereRectangleInitialContactNormal = {
    ASSET_ccl_check_sphere_rectangle_pair_z_offset_100};
const NJS_VECTOR cylinderRectangleInitialContactNormal = {
    ASSET_ccl_check_cylinder_rectangle_pair_z_offset_100};

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CclDebugVertex;

typedef struct {
    Uint16 header;
    Uint16 size;
    Uint32 diffuse;
    Uint32 ambient;
} CclDebugMaterialDA;

typedef struct {
    Uint16 header;
    Uint16 size;
    Uint32 diffuse;
    Uint32 ambient;
    Uint32 specular;
} CclDebugMaterialDAS;

/* A signed strip length selects winding; indices refer to this model's vlist. */
typedef struct {
    Sint16 length;
    Uint16 indices[3];
} CclDebugStrip3;
typedef struct {
    Sint16 length;
    Uint16 indices[4];
} CclDebugStrip4;
typedef struct {
    Sint16 length;
    Uint16 indices[5];
} CclDebugStrip5;
typedef struct {
    Sint16 length;
    Uint16 indices[6];
} CclDebugStrip6;
typedef struct {
    Sint16 length;
    Uint16 indices[7];
} CclDebugStrip7;
typedef struct {
    Sint16 length;
    Uint16 indices[8];
} CclDebugStrip8;
typedef struct {
    Sint16 length;
    Uint16 indices[9];
} CclDebugStrip9;
typedef struct {
    Sint16 length;
    Uint16 indices[10];
} CclDebugStrip10;
typedef struct {
    Sint16 length;
    Uint16 indices[11];
} CclDebugStrip11;
typedef struct {
    Sint16 length;
    Uint16 indices[12];
} CclDebugStrip12;
typedef struct {
    Sint16 length;
    Uint16 indices[13];
} CclDebugStrip13;
typedef struct {
    Sint16 length;
    Uint16 indices[14];
} CclDebugStrip14;
typedef struct {
    Sint16 length;
    Uint16 indices[15];
} CclDebugStrip15;
typedef struct {
    Sint16 length;
    Uint16 indices[16];
} CclDebugStrip16;
typedef struct {
    Sint16 length;
    Uint16 indices[18];
} CclDebugStrip18;
typedef struct {
    Sint16 length;
    Uint16 indices[22];
} CclDebugStrip22;
typedef struct {
    Sint16 length;
    Uint16 indices[54];
} CclDebugStrip54;

typedef struct {
    CclDebugMaterialDAS material;
    Uint16 strip_header;
    Uint16 strip_size;
    Uint16 strip_count;
    CclDebugStrip3 strip0;
    CclDebugStrip5 strip1;
    CclDebugStrip6 strip2;
    CclDebugStrip8 strip3;
    CclDebugStrip10 strip4;
    CclDebugStrip5 strip5;
    CclDebugStrip12 strip6;
    CclDebugStrip14 strip7;
    CclDebugStrip16 strip8;
    CclDebugStrip3 strip9;
    CclDebugStrip5 strip10;
    CclDebugStrip7 strip11;
    CclDebugStrip4 strip12;
    CclDebugStrip9 strip13;
    CclDebugStrip11 strip14;
    CclDebugStrip13 strip15;
    CclDebugStrip15 strip16;
    CclDebugStrip18 strip17;
    CclDebugStrip54 strip18;
    Uint16 end;
} CclDebugPolygonsA;

typedef struct {
    CclDebugMaterialDA material;
    Uint16 strip_header;
    Uint16 strip_size;
    Uint16 strip_count;
    CclDebugStrip22 strip0;
    CclDebugStrip22 strip1;
    CclDebugStrip3 strip2;
    CclDebugStrip22 strip3;
    CclDebugStrip5 strip4;
    CclDebugStrip5 strip5;
    CclDebugStrip5 strip6;
    Uint16 end;
} CclDebugPolygonsB;

typedef struct {
    CclDebugMaterialDA material;
    Uint16 strip_header;
    Uint16 strip_size;
    Uint16 strip_count;
    CclDebugStrip22 strip0;
    Uint16 end;
} CclDebugPolygonsC;

typedef struct {
    Uint32 header;
    Uint32 offset_and_count;
    CclDebugVertex vertices[92];
    Uint32 end;
} CclDebugVertices92;

typedef struct {
    Uint32 header;
    Uint32 offset_and_count;
    CclDebugVertex vertices[41];
    Uint32 end;
} CclDebugVertices41;

typedef struct {
    Uint32 header;
    Uint32 offset_and_count;
    CclDebugVertex vertices[20];
    Uint32 end;
} CclDebugVertices20;

/* These checks state actual protocol layout, not requested storage padding. */
static_assert(sizeof(CclDebugVertex) == 24);
static_assert(sizeof(NJS_CNK_MODEL) == 24);
static_assert(sizeof(NJS_CNK_OBJECT) == 56);
static_assert(sizeof(CclDebugPolygonsA) == 500);
static_assert(sizeof(CclDebugPolygonsB) == 204);
static_assert(sizeof(CclDebugPolygonsC) == 68);
static_assert(offsetof(CclDebugVertices92, vertices) == 8);
static_assert(sizeof(CclDebugVertices92) == 2220);
static_assert(offsetof(CclDebugVertices41, vertices) == 8);
static_assert(sizeof(CclDebugVertices41) == 996);
static_assert(offsetof(CclDebugVertices20, vertices) == 8);
static_assert(sizeof(CclDebugVertices20) == 492);

/* Mesh A polygon stream; two trailing bytes come from natural 4-byte alignment. */
static CclDebugPolygonsA cclDebugMeshAPolygons ATTRIBUTE_ALIGN(8) = {ASSET_cclDebugMeshAPolygons};

/* Mesh A: each record is an editable position and normal. */
static CclDebugVertices92 cclDebugMeshAVertices ATTRIBUTE_ALIGN(4) = {ASSET_cclDebugMeshAVertices};

/* Ninja exposes vlist/plist as word-stream pointers. These casts hand the
 * complete typed protocol object to that API; they do not alias C fields. */
static NJS_CNK_MODEL cclDebugMeshAModel ATTRIBUTE_ALIGN(4) = {(Sint32 *)&cclDebugMeshAVertices,
                                                              (Sint16 *)&cclDebugMeshAPolygons,
                                                              {0.0f, 0.0f, -0.0f},
                                                              13.8003931f};

static NJS_CNK_OBJECT cclDebugMeshAObject ATTRIBUTE_ALIGN(4) = {
    NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL | NJD_EVAL_BREAK,
    &cclDebugMeshAModel,
    {0.0f, 0.0f, 0.0f},
    {0, 0, 0},
    {1.0f, 1.0f, 1.0f},
    NULL,
    NULL,
    0.0f};

/* Mesh B polygon stream; two trailing bytes come from natural 4-byte alignment. */
static CclDebugPolygonsB cclDebugMeshBPolygons ATTRIBUTE_ALIGN(4) = {ASSET_cclDebugMeshBPolygons};

/* Mesh B: each record is an editable position and normal. */
static CclDebugVertices41 cclDebugMeshBVertices ATTRIBUTE_ALIGN(4) = {ASSET_cclDebugMeshBVertices};

/* Ninja exposes vlist/plist as word-stream pointers. These casts hand the
 * complete typed protocol object to that API; they do not alias C fields. */
static NJS_CNK_MODEL cclDebugMeshBModel ATTRIBUTE_ALIGN(4) = {(Sint32 *)&cclDebugMeshBVertices,
                                                              (Sint16 *)&cclDebugMeshBPolygons,
                                                              {0.0f, 5.0f, 0.0f},
                                                              13.8003922f};

static NJS_CNK_OBJECT cclDebugMeshBObject ATTRIBUTE_ALIGN(4) = {
    NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL | NJD_EVAL_BREAK,
    &cclDebugMeshBModel,
    {0.0f, 0.0f, 0.0f},
    {0, 0, 0},
    {1.0f, 1.0f, 1.0f},
    NULL,
    NULL,
    0.0f};

/* Mesh C polygon stream; two trailing bytes come from natural 4-byte alignment. */
static CclDebugPolygonsC cclDebugMeshCPolygons ATTRIBUTE_ALIGN(4) = {ASSET_cclDebugMeshCPolygons};

/* Mesh C: each record is an editable position and normal. */
static CclDebugVertices20 cclDebugMeshCVertices ATTRIBUTE_ALIGN(4) = {ASSET_cclDebugMeshCVertices};

/* Ninja exposes vlist/plist as word-stream pointers. These casts hand the
 * complete typed protocol object to that API; they do not alias C fields. */
static NJS_CNK_MODEL cclDebugMeshCModel ATTRIBUTE_ALIGN(4) = {(Sint32 *)&cclDebugMeshCVertices,
                                                              (Sint16 *)&cclDebugMeshCPolygons,
                                                              {0.0f, 0.0f, 0.0f},
                                                              13.8003922f};

static NJS_CNK_OBJECT cclDebugMeshCObject ATTRIBUTE_ALIGN(4) = {
    NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL | NJD_EVAL_BREAK,
    &cclDebugMeshCModel,
    {0.0f, 0.0f, 0.0f},
    {0, 0, 0},
    {1.0f, 1.0f, 1.0f},
    NULL,
    NULL,
    0.0f};

/* CID_PLAYER through CID_CHAO (0..9). Alignment gaps are not extra IDs. */
static Sint8 collisionOtherPushMasks[10] ATTRIBUTE_ALIGN(4) = {ASSET_collisionOtherPushMasks};
static Sint8 collisionSelfPushMasks[10] ATTRIBUTE_ALIGN(4) = {ASSET_collisionSelfPushMasks};
static Sint8 collisionDamageMasks[10] ATTRIBUTE_ALIGN(4) = {ASSET_collisionDamageMasks};
static Uint32 collisionPairAttributeMasks[10] ATTRIBUTE_ALIGN(4) = {
    ASSET_collisionPairAttributeMasks};

f32 atan2f(f32 y, f32 x);

static inline f32 sqrtf(f32 value)
{
    static const f64 half = 0.5;
    static const f64 three = 3.0;
    volatile f32 result;

    if (value > 0.0f) {
        f64 estimate = __frsqrte((f64)value);
        estimate = half * estimate * (three - estimate * estimate * value);
        estimate = half * estimate * (three - estimate * estimate * value);
        estimate = half * estimate * (three - estimate * estimate * value);
        result = (f32)(value * estimate);
        return result;
    }
    return value;
}

u32 CCL_GetOffsetAxisMode(void)
{
    return ccl_offset_axis_mode;
}

void CCL_SetOffsetAxisMode(u32 mode)
{
    ccl_offset_axis_mode = mode;
}


s32 CCL_GetTargetListCount(s32 which)
{
    switch (which) {
    case 0:
        return collisionTargetListZeroCount;
    case 1:
        return collisionTargetListOneCount;
    }
    return -1;
}

void CCL_SetInfoCenter(task *tp, s32 index, const NJS_POINT3 *position)
{
    if (tp && tp->twp && tp->twp->cwp)
        tp->twp->cwp->info[index].center = *position;
}

CCL_INFO *CCL_GetInfo(task *tp, s32 index)
{
    taskwk *work;
    colliwk *collision;
    if (!tp)
        return NULL;
    work = tp->twp;
    if (!work)
        return NULL;
    collision = work->cwp;
    if (!collision)
        return NULL;
    return &collision->info[index];
}

void CCL_Disable(task *tp, s32 index)
{
    if (tp && tp->twp && tp->twp->cwp)
        tp->twp->cwp->info[index].attr |= 0x10;
}

void CCL_Enable(task *tp, s32 index)
{
    if (tp && tp->twp && tp->twp->cwp)
        tp->twp->cwp->info[index].attr &= ~0x10u;
}


#pragma push
#pragma dont_inline on
s32 CCL_GetId(task *tp)
{
    taskwk *work;
    colliwk *collision;
    if (!tp)
        return -1;
    work = tp->twp;
    if (!work)
        return -1;
    collision = work->cwp;
    if (!collision)
        return -1;
    return collision->id;
}
#pragma pop

static inline f32 CclPointX(const NJS_POINT3 *point)
{
    return point->x;
}
/** Returns the nearest recorded contact of the requested shape kind within the supplied horizontal angle range. */
task *CCL_FindNearestHitKindInAngle(task *tp, Angle angle, s32 range, s16 kind)
{
    taskwk *work = tp->twp;
    colliwk *collision = work->cwp;
    CCL_HIT_INFO *hit, *end = &collision->hit_info[16];
    task *nearest = NULL;
    NJS_POINT3 *position = &work->pos;
    f64 angleScale;
    f32 distance = 1000000.0f;
    angleScale = 10430.38043493439;
    for (hit = collision->hit_info; hit < end; ++hit) {
        task *other = hit->hit_tp;
        taskwk *other_work;
        NJS_POINT3 *other_position;
        f32 candidate_distance;
        if (!other)
            break;
        other_work = other->twp;
        if ((u8)other_work->cwp->info[hit->hit_num].kind != kind)
            continue;
        other_position = &other_work->pos;
        if (range < DiffAngle(angle, (Angle)(angleScale *
                                             atan2f(CclPointX(other_position) - CclPointX(position),
                                                    other_work->pos.z - position->z))))
            continue;
        candidate_distance = njDistanceP2P(position, other_position);
        if (candidate_distance < distance) {
            distance = candidate_distance;
            nearest = hit->hit_tp;
        }
    }
    return nearest;
}
/** Returns the nearest Chao among the task's recorded contacts within the horizontal angle range. */
task *CCL_FindNearestChaoHitInAngle(task *tp, Angle angle, s32 range)
{
    taskwk *work = tp->twp;
    colliwk *collision = work->cwp;
    CCL_HIT_INFO *hit, *end = &collision->hit_info[16];
    task *nearest = NULL;
    NJS_POINT3 *position = &work->pos;
    f64 angleScale;
    f32 distance = 1000000.0f;
    angleScale = 10430.38043493439;
    for (hit = collision->hit_info; hit < end; ++hit) {
        task *other = hit->hit_tp;
        taskwk *other_work;
        NJS_POINT3 *other_position;
        f32 candidate_distance;
        if (!other)
            break;
        other_work = other->twp;
        if (other_work->cwp->id != CID_CHAO)
            continue;
        other_position = &other_work->pos;
        if (range < DiffAngle(angle, (Angle)(angleScale *
                                             atan2f(CclPointX(other_position) - CclPointX(position),
                                                    other_work->pos.z - position->z))))
            continue;
        candidate_distance = njDistanceP2P(position, other_position);
        if (candidate_distance < distance) {
            distance = candidate_distance;
            nearest = hit->hit_tp;
        }
    }
    return nearest;
}

u32 CCL_GetDefensePower(task *tp, s32 index)
{
    const s8 *damage = &tp->twp->cwp->info[index].damage;
    return ((u8)*damage >> 2) & 3;
}

void CCL_SetDefensePower(task *tp, s32 index, u32 value)
{
    CCL_INFO *info = &tp->twp->cwp->info[index];
    info->damage = ((u8)info->damage & ~0xCu) | ((value << 2) & 0xC);
}

u32 CCL_GetAttackPower(task *tp, s32 index)
{
    const s8 *damage = &tp->twp->cwp->info[index].damage;
    return (u8)*damage & 3;
}

void CCL_SetAttackPower(task *tp, s32 index, u32 value)
{
    CCL_INFO *info = &tp->twp->cwp->info[index];
    info->damage = ((u8)info->damage & ~3u) | (value & 3);
}
/** Returns an occupied hit slot, or NULL for an empty slot or missing collision work. */
CCL_HIT_INFO *CCL_GetHitInfo(task *tp, s32 index)
{
    taskwk *work;
    colliwk *collision;
    CCL_HIT_INFO *hit;
    if (index < 0)
        return NULL;
    if (index > 15)
        return NULL;
    if (!tp)
        return NULL;
    work = tp->twp;
    if (!work)
        return NULL;
    collision = work->cwp;
    if (!collision)
        return NULL;
    hit = &collision->hit_info[index];
    if (hit->hit_tp)
        return hit;
    return NULL;
}

BOOL CCL_HasDamageFlag(task *tp)
{
    taskwk *work;
    colliwk *collision;
    if (!tp)
        return FALSE;
    work = tp->twp;
    if (!work)
        return FALSE;
    collision = work->cwp;
    if (collision && (collision->flag & 0x20))
        return TRUE;
    return FALSE;
}

/* Read the roster through its containing registration record. */
#define CCL_TASK_LIST_AT(address, offset) ((task **)((address) + (offset)))

static inline s32 CclReadCursor(const s32 *cursor)
{
    return *cursor;
}

static inline s32 CclHitNumber(const CCL_HIT_INFO *hit)
{
    return hit->hit_num;
}

static inline f32 CclShapeRadius(const CCL_INFO *info)
{
    return info->a;
}

/** Resumes the incoming-attack scan using the shared cursor for this task and query. */

CCL_HIT_INFO *CCL_GetIncomingAttackHit(task *tp)
{
    s32 index;
    void **query;
    s32 *cursor;
    taskwk *work;
    colliwk *collision;
    CCL_HIT_INFO *hit, *end;
    if (Search_801DF680.pTask != tp) {
        Search_801DF680.pTask = tp;
        Search_801DF680.FuncAddr = 0;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    if (*(query = &Search_801DF680.FuncAddr) != (void *)CCL_GetIncomingAttackHit) {
        *query = (void *)CCL_GetIncomingAttackHit;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    cursor = &Search_801DF680.CurrNum;
    Search_801DF680.CurrNum = (s32)((u32)Search_801DF680.CurrNum + 1u);
    if (Search_801DF680.CurrNum > 16)
        *cursor = 16;
    index = CclReadCursor(cursor);
    if (!tp)
        return NULL;
    work = tp->twp;
    if (!work)
        return NULL;
    collision = work->cwp;
    if (!collision)
        return NULL;
    if (!(collision->flag & 2))
        return NULL;
    end = &collision->hit_info[16];
    for (hit = &collision->hit_info[index]; hit < end; ++hit, ++index) {
        if (hit->hit_num == -1)
            return NULL;
        if ((hit->flag & 2) && hit->hit_tp) {
            *cursor = index;
            return hit;
        }
    }
    return NULL;
}

task *CCL_GetIncomingAttackTask(task *tp, s32 reserved)
{
    CCL_HIT_INFO *hit = CCL_GetIncomingAttackHit(tp);
    return hit ? hit->hit_tp : NULL;
}
/** Resumes the outgoing-attack scan using the shared cursor for this task and query. */
CCL_HIT_INFO *CCL_GetOutgoingAttackHit(task *tp)
{
    s32 index;
    void **query;
    s32 *cursor;
    taskwk *work;
    colliwk *collision;
    CCL_HIT_INFO *hit, *end;
    if (Search_801DF680.pTask != tp) {
        Search_801DF680.pTask = tp;
        Search_801DF680.FuncAddr = 0;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    if (*(query = &Search_801DF680.FuncAddr) != (void *)CCL_GetOutgoingAttackHit) {
        *query = (void *)CCL_GetOutgoingAttackHit;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    cursor = &Search_801DF680.CurrNum;
    Search_801DF680.CurrNum = (s32)((u32)Search_801DF680.CurrNum + 1u);
    if (Search_801DF680.CurrNum > 16)
        *cursor = 16;
    index = CclReadCursor(cursor);
    if (!tp)
        return NULL;
    work = tp->twp;
    if (!work)
        return NULL;
    collision = work->cwp;
    if (!collision)
        return NULL;
    if (!(collision->flag & 8))
        return NULL;
    end = &collision->hit_info[16];
    for (hit = &collision->hit_info[index]; hit < end; ++hit, ++index) {
        if (hit->hit_num == -1)
            return NULL;
        if ((hit->flag & 1) && hit->hit_tp) {
            *cursor = index;
            return hit;
        }
    }
    return NULL;
}

task *CCL_GetOutgoingAttackTask(task *tp, s32 reserved)
{
    CCL_HIT_INFO *hit = CCL_GetOutgoingAttackHit(tp);
    return hit ? hit->hit_tp : NULL;
}
/** Continues the hit scan for a kind, optionally restricting it to one of this task's shapes. */
CCL_HIT_INFO *CCL_GetHitKindWithNum(task *tp, s32 info_index, u8 kind)
{
    void **query;
    s32 *cursor;
    taskwk *work;
    colliwk *collision;
    CCL_HIT_INFO *hit, *end;
    s32 index;
    if (Search_801DF680.pTask != tp) {
        Search_801DF680.pTask = tp;
        Search_801DF680.FuncAddr = 0;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    if (*(query = &Search_801DF680.FuncAddr) != (void *)CCL_GetHitKindWithNum) {
        *query = (void *)CCL_GetHitKindWithNum;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    cursor = &Search_801DF680.CurrNum;
    Search_801DF680.CurrNum = (s32)((u32)Search_801DF680.CurrNum + 1u);
    if (Search_801DF680.CurrNum > 16)
        *cursor = 16;
    index = *cursor;
    if (!tp)
        return NULL;
    work = tp->twp;
    if (!work)
        return NULL;
    collision = work->cwp;
    if (collision) {
        hit = &collision->hit_info[*cursor];
        end = &collision->hit_info[16];
        for (; hit < end; ++hit, ++index) {
            s32 hit_number = CclHitNumber(hit);
            if (hit_number == -1)
                break;
            if (hit->my_num == info_index) {
                task *other = hit->hit_tp;
                if (other) {
                    taskwk *other_work = other->twp;
                    if (other_work) {
                        colliwk *other_collision = other_work->cwp;
                        if (other_collision && kind == (u8)other_collision->info[hit_number].kind) {
                            *cursor = index;
                            return hit;
                        }
                    }
                }
            }
        }
    }
    return NULL;
}

task *CCL_IsHitKindWithNum2(task *tp, s32 info_index, u8 kind)
{
    CCL_HIT_INFO *hit = CCL_GetHitKindWithNum(tp, info_index, kind);
    return hit ? hit->hit_tp : NULL;
}

CCL_HIT_INFO *CCL_IsHitPlayerWithNumEx(task *tp, s32 info_index)
{
    void **query;
    s32 *cursor;
    taskwk *work;
    colliwk *collision;
    s32 index;
    CCL_HIT_INFO *hit, *end;
    if (Search_801DF680.pTask != tp) {
        Search_801DF680.pTask = tp;
        Search_801DF680.FuncAddr = 0;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    if (*(query = &Search_801DF680.FuncAddr) != (void *)CCL_IsHitPlayerWithNumEx) {
        *query = (void *)CCL_IsHitPlayerWithNumEx;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    cursor = &Search_801DF680.CurrNum;
    *cursor = (s32)((u32)*cursor + 1u);
    if (*cursor > 16)
        *cursor = 16;
    index = *cursor;
    if (!tp)
        return NULL;
    work = tp->twp;
    if (!work)
        return NULL;
    collision = work->cwp;
    if (collision) {
        hit = &collision->hit_info[*cursor];
        end = &collision->hit_info[16];
        for (; hit < end; ++hit, ++index) {
            if (hit->hit_num == -1)
                break;
            if (hit->my_num == info_index) {
                s32 category;
                task *other = hit->hit_tp;
                if (!other)
                    category = -1;
                else {
                    taskwk *other_work = other->twp;
                    if (!other_work)
                        category = -1;
                    else {
                        colliwk *other_collision = other_work->cwp;
                        if (!other_collision)
                            category = -1;
                        else
                            category = other_collision->id;
                    }
                }
                if (category == 0) {
                    *cursor = index;
                    return hit;
                }
            }
        }
    }
    return NULL;
}

task *CCL_GetHitPlayerTaskWithNum(task *tp, s32 info_index)
{
    CCL_HIT_INFO *hit = CCL_IsHitPlayerWithNumEx(tp, info_index);
    return hit ? hit->hit_tp : NULL;
}

/** Continues the shared hit scan for a shape kind and returns its hit record. */
CCL_HIT_INFO *CCL_IsHitKindExInternal(task *tp, u8 kind)
{
    s32 index = CCL_AdvanceSearchCursor(tp, (void *)CCL_IsHitKindExInternal, kind);
    taskwk *work;
    colliwk *collision;
    CCL_HIT_INFO *hit, *end;
    if (!tp)
        return NULL;
    work = tp->twp;
    if (!work)
        return NULL;
    collision = work->cwp;
    if (!collision)
        return NULL;
    if (!(collision->flag & 1))
        return NULL;
    end = &collision->hit_info[16];
    for (hit = &collision->hit_info[index]; hit < end; ++hit, ++index) {
        s8 hitNumber = hit->hit_num;
        task *other = hit->hit_tp;
        taskwk *other_work;
        colliwk *other_collision;
        if (hitNumber == -1)
            return NULL;
        if (!other)
            continue;
        other_work = other->twp;
        if (!other_work)
            continue;
        other_collision = other_work->cwp;
        if (!other_collision)
            continue;
        if ((u8)other_collision->info[hitNumber].kind == kind) {
            Search_801DF680.CurrNum = index;
            return hit;
        }
    }
    return NULL;
}

task *CCL_SearchHitKindTask(task *tp, u8 kind)
{
    CCL_HIT_INFO *hit = CCL_IsHitKindExInternal(tp, kind);
    return hit ? hit->hit_tp : NULL;
}

CCL_HIT_INFO *CCL_GetObjectHit(task *tp)
{
    void **query;
    s32 *cursor;
    taskwk *work;
    colliwk *collision;
    s32 index;
    CCL_HIT_INFO *hit, *end;
    if (Search_801DF680.pTask != tp) {
        Search_801DF680.pTask = tp;
        Search_801DF680.FuncAddr = 0;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    if (*(query = &Search_801DF680.FuncAddr) != (void *)CCL_GetObjectHit) {
        *query = (void *)CCL_GetObjectHit;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    cursor = &Search_801DF680.CurrNum;
    *cursor = (s32)((u32)*cursor + 1u);
    if (*cursor > 16)
        *cursor = 16;
    index = *cursor;
    if (!tp)
        return NULL;
    work = tp->twp;
    if (!work)
        return NULL;
    collision = work->cwp;
    if (collision) {
        hit = &collision->hit_info[*cursor];
        end = &collision->hit_info[16];
        for (; hit < end; ++hit, ++index) {
            s32 category;
            task *other;
            if (hit->hit_num == -1)
                break;
            other = hit->hit_tp;
            if (!other)
                category = -1;
            else {
                taskwk *other_work = other->twp;
                if (!other_work)
                    category = -1;
                else {
                    colliwk *other_collision = other_work->cwp;
                    if (!other_collision)
                        category = -1;
                    else
                        category = other_collision->id;
                }
            }
            if ((u32)(category - 4) <= 1u) {
                *cursor = index;
                return hit;
            }
        }
    }
    return NULL;
}

task *CCL_GetObjectHitTask(task *tp)
{
    CCL_HIT_INFO *hit = CCL_GetObjectHit(tp);
    return hit ? hit->hit_tp : NULL;
}

CCL_HIT_INFO *CCL_GetEnemyHit(task *tp)
{
    void **query;
    s32 *cursor;
    taskwk *work;
    colliwk *collision;
    s32 index;
    CCL_HIT_INFO *hit, *end;
    if (Search_801DF680.pTask != tp) {
        Search_801DF680.pTask = tp;
        Search_801DF680.FuncAddr = 0;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    if (*(query = &Search_801DF680.FuncAddr) != (void *)CCL_GetEnemyHit) {
        *query = (void *)CCL_GetEnemyHit;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    cursor = &Search_801DF680.CurrNum;
    *cursor = (s32)((u32)*cursor + 1u);
    if (*cursor > 16)
        *cursor = 16;
    index = *cursor;
    if (!tp)
        return NULL;
    work = tp->twp;
    if (!work)
        return NULL;
    collision = work->cwp;
    if (collision) {
        hit = &collision->hit_info[*cursor];
        end = &collision->hit_info[16];
        for (; hit < end; ++hit, ++index) {
            s32 category;
            task *other;
            if (hit->hit_num == -1)
                break;
            other = hit->hit_tp;
            if (!other)
                category = -1;
            else {
                taskwk *other_work = other->twp;
                if (!other_work)
                    category = -1;
                else {
                    colliwk *other_collision = other_work->cwp;
                    if (!other_collision)
                        category = -1;
                    else
                        category = other_collision->id;
                }
            }
            if ((u32)(category - 2) <= 1u) {
                *cursor = index;
                return hit;
            }
        }
    }
    return NULL;
}

task *CCL_GetEnemyHitTask(task *tp)
{
    CCL_HIT_INFO *hit = CCL_GetEnemyHit(tp);
    return hit ? hit->hit_tp : NULL;
}

CCL_HIT_INFO *CCL_GetBulletHit(task *tp)
{
    void **query;
    s32 *cursor;
    taskwk *work;
    colliwk *collision;
    s32 index;
    CCL_HIT_INFO *hit, *end;
    if (Search_801DF680.pTask != tp) {
        Search_801DF680.pTask = tp;
        Search_801DF680.FuncAddr = 0;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    if (*(query = &Search_801DF680.FuncAddr) != (void *)CCL_GetBulletHit) {
        *query = (void *)CCL_GetBulletHit;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    cursor = &Search_801DF680.CurrNum;
    *cursor = (s32)((u32)*cursor + 1u);
    if (*cursor > 16)
        *cursor = 16;
    index = *cursor;
    if (!tp)
        return NULL;
    work = tp->twp;
    if (!work)
        return NULL;
    collision = work->cwp;
    if (collision) {
        hit = &collision->hit_info[*cursor];
        end = &collision->hit_info[16];
        for (; hit < end; ++hit, ++index) {
            s32 category;
            task *other;
            if (hit->hit_num == -1)
                break;
            other = hit->hit_tp;
            if (!other)
                category = -1;
            else {
                taskwk *other_work = other->twp;
                if (!other_work)
                    category = -1;
                else {
                    colliwk *other_collision = other_work->cwp;
                    if (!other_collision)
                        category = -1;
                    else
                        category = other_collision->id;
                }
            }
            if (category == 1) {
                *cursor = index;
                return hit;
            }
        }
    }
    return NULL;
}

task *CCL_GetBulletHitTask(task *tp)
{
    CCL_HIT_INFO *hit = CCL_GetBulletHit(tp);
    return hit ? hit->hit_tp : NULL;
}

CCL_HIT_INFO *CCL_IsHitPlayerEx(task *tp)
{
    void **query;
    s32 *cursor;
    taskwk *work;
    colliwk *collision;
    s32 index;
    CCL_HIT_INFO *hit, *end;
    if (Search_801DF680.pTask != tp) {
        Search_801DF680.pTask = tp;
        Search_801DF680.FuncAddr = 0;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    if (*(query = &Search_801DF680.FuncAddr) != (void *)CCL_IsHitPlayerEx) {
        *query = (void *)CCL_IsHitPlayerEx;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    cursor = &Search_801DF680.CurrNum;
    *cursor = (s32)((u32)*cursor + 1u);
    if (*cursor > 16)
        *cursor = 16;
    index = *cursor;
    if (!tp)
        return NULL;
    work = tp->twp;
    if (!work)
        return NULL;
    collision = work->cwp;
    if (collision) {
        hit = &collision->hit_info[*cursor];
        end = &collision->hit_info[16];
        for (; hit < end; ++hit, ++index) {
            s32 category;
            task *other;
            if (hit->hit_num == -1)
                break;
            other = hit->hit_tp;
            if (!other)
                category = -1;
            else {
                taskwk *other_work = other->twp;
                if (!other_work)
                    category = -1;
                else {
                    colliwk *other_collision = other_work->cwp;
                    if (!other_collision)
                        category = -1;
                    else
                        category = other_collision->id;
                }
            }
            if (category == 0) {
                *cursor = index;
                return hit;
            }
        }
    }
    return NULL;
}

task *CCL_IsHitPlayer(task *tp)
{
    CCL_HIT_INFO *hit = CCL_IsHitPlayerEx(tp);
    return hit ? hit->hit_tp : NULL;
}


BOOL CCL_HasHit(task *tp)
{
    taskwk *work;
    colliwk *collision;
    if (!tp)
        return FALSE;
    work = tp->twp;
    if (!work)
        return FALSE;
    collision = work->cwp;
    if (collision && (collision->flag & 1))
        return TRUE;
    return FALSE;
}

BOOL CCL_IsPushed(const task *tp)
{
    taskwk *work;
    colliwk *collision;
    if (!tp)
        return FALSE;
    work = tp->twp;
    if (!work)
        return FALSE;
    collision = work->cwp;
    if (collision && (collision->flag & 0x10))
        return TRUE;
    return FALSE;
}

s32 CCL_GetHitCount(task *tp)
{
    taskwk *work;
    colliwk *collision;
    if (!tp)
        return 0;
    work = tp->twp;
    if (!work)
        return 0;
    collision = work->cwp;
    if (collision)
        return collision->nbHit;
    /* Original leaves the incoming task address in the return register here. */
    return (s32)tp;
}
/** Releases collision work and frees the shape array only when the task owns it. */
void CCL_FreeWork(task *tp)
{
    taskwk *work;
    colliwk *collision;
    if (!tp)
        return;
    work = tp->twp;
    if (!work)
        return;
    collision = work->cwp;
    if (!collision)
        return;
    if ((collision->flag & 0x8000) && collision->info) {
        syFree(collision->info);
        collision->info = NULL;
    }
    syFree(collision);
    tp->twp->cwp = NULL;
}
/** Copies the contact normal when the previous collision pass recorded one. */
BOOL CCL_GetContactNormal(taskwk *work, NJS_POINT3 *normal)
{
    colliwk *collision = work->cwp;
    NJS_POINT3 *source = &collision->normal;
    if (!(collision->flag & 4))
        return FALSE;
    normal->x = source->x;
    normal->y = source->y;
    normal->z = source->z;
    return TRUE;
}
/** Overrides the distance used to reject distant task pairs before shape tests. */
void CCL_SetRange(task *tp, f32 range)
{
    colliwk *collision;
    /* Original only initializes this pointer when both task pointers exist. */
    if (tp && tp->twp)
        collision = tp->twp->cwp;
    if (collision)
        collision->colli_range = range;
}

void CCL_CalcRangeFromWork(colliwk *work)
{
    CCL_CalcRange(work->mytask);
}


static inline void CCL_CheckFollowingPlayers(task **player, task **playerEnd)
{
    task **peer = player + 1;

    while (peer < playerEnd) {
        CheckCollision(*player, *peer);
        ++peer;
    }
}

static inline void CCL_CheckRegisteredPlayers(task *(*playerList)[16])
{
    u32 lastPlayerAddress;
    task **playersEnd;
    task **player;
    task **other;
    task **categoryEnd;
    CCL_REGISTRATION_LISTS *context = (CCL_REGISTRATION_LISTS *)playerList;
    u8 *storage = (u8 *)context;

    player = context->category0;
    /* Keep the last slot as an address so an empty list never forms a before-start pointer. */
    lastPlayerAddress = (u32)*playerList + (gPlayerCollisionListCount - 1U) * sizeof(task *);
    while ((u32)player < lastPlayerAddress) {
        CCL_CheckFollowingPlayers(player, context->category0 + gPlayerCollisionListCount);
        ++player;
    }

    player = context->category0;
    playersEnd = (task **)(storage + offsetof(CCL_REGISTRATION_LISTS, category0));
    playersEnd = (task **)((u8 *)playersEnd + gPlayerCollisionListCount * (s32)sizeof(task *));

/* Each category count is sampled again for each registered player. */
#define CCL_CHECK_REGISTERED_CATEGORY(list, count) \
    do { \
        other = (list); \
        categoryEnd = (list); \
        categoryEnd = (task **)((u8 *)categoryEnd + (count) * (s32)sizeof(task *)); \
        while (other < categoryEnd) { \
            CheckCollision(*player, *other); \
            ++other; \
        } \
    } while (0)

    while (player < playersEnd) {
        CCL_CHECK_REGISTERED_CATEGORY(ccl_enemy_tasks, ccl_enemy_task_count);
        CCL_CHECK_REGISTERED_CATEGORY(ccl_enemy2_tasks, ccl_enemy2_task_count);
        CCL_CHECK_REGISTERED_CATEGORY(context->category4, ccl_category4_count);
        CCL_CHECK_REGISTERED_CATEGORY(context->category5, ccl_category5_count);
        CCL_CHECK_REGISTERED_CATEGORY(context->category6, ccl_category6_count);
        CCL_CHECK_REGISTERED_CATEGORY(context->category7, ccl_category7_count);
        CCL_CHECK_REGISTERED_CATEGORY(context->category8, ccl_category8_count);
        CCL_CHECK_REGISTERED_CATEGORY(context->category9, gChaoCollisionListCount);
        ++player;
    }

#undef CCL_CHECK_REGISTERED_CATEGORY
}
/** Derives a broad-phase range from the shapes attached to the task. */
void CCL_CalcRange(task *tp)
{
    CCL_INFO *info;
    CCL_INFO *infoEnd;
    CCL_INFO *infoBegin;
    colliwk *collision;
    f32 a;
    f32 b;
    f32 c;
    f32 centerRange;
    f32 range;
    f32 maximumRange;
    taskwk *work;

    /* Supported callers supply task+twp; retail only returns for a loaded NULL cwp. */
    maximumRange = (0.0f);
    if (tp != NULL && (work = tp->twp) != NULL) {
        collision = work->cwp;
        if (collision == NULL)
            return;
    }
    infoBegin = collision->info;
    info = infoBegin;
    infoEnd = &infoBegin[collision->nbInfo];
    while (info < infoEnd) {
        a = info->a;
        b = info->b;
        c = info->c;
        centerRange = njScalor(&info->center);
        switch (info->form) {
        case 0:
            range = centerRange + a;
            break;
        case 6:
            range = centerRange + (a + b);
            break;
        case 1:
        case 2:
            range = centerRange + sqrtf(a * a + b * b);
            break;
        default:
            range = centerRange + sqrtf(c * c + (a * a + b * b));
            break;
        }
        if (range > maximumRange)
            maximumRange = range;
        ++info;
    }
    collision->colli_range = (1.01f) * maximumRange;
    if (maximumRange < (0.1f)) {
        collision->colli_range = (25.0f);
    }
}
/* Compare byte addresses for last-slot bounds when a list may be empty. */
#define CCL_SET_LIST_BOUND(end, list, slots) \
    do { \
        (end) = (list); \
        (end) = (task **)((u32)(end) + (slots) * (s32)sizeof(task *)); \
    } while (0)

#define CCL_REGISTRATION_BOUND(end, storage, category, slots) \
    do { \
        (end) = (task **)((storage) + offsetof(CCL_REGISTRATION_LISTS, category)); \
        (end) = (task **)((u32)(end) + (slots) * (s32)sizeof(task *)); \
    } while (0)
/** Tests the tick's registered task pairs, rebuilds target searches, and empties the registration lists. */
void RunObjectCollisions(void)
{
    task **first;
    task **last;
    task **second;
    task **secondEnd;
    CCL_REGISTRATION_LISTS *context = &ccl_registration_lists;
    u32 storage = (u32)context;

    Search_801DF680.pTask = NULL;
    Search_801DF680.FuncAddr = NULL;
    Search_801DF680.CurrNum = -1;
    Search_801DF680.Kind = -1;
    ccl_player1_other_search_count = 0;
    ccl_player1_id17_search_count = 0;
    ccl_player2_other_search_count = 0;
    ccl_player2_id17_search_count = 0;
    ccl_player2_id17_search_entries[0].work = ccl_player2_other_search_entries[0].work =
        ccl_player1_id17_search_entries[0].work = ccl_player1_other_search_entries[0].work = NULL;
    njPushMatrixEx();
    RunPlayerCollision();
    RunProjectileCollisionn();
    RunChaoCollision();
    RunSecondaryEnemyCollision();

    first = context->category4;
    CCL_REGISTRATION_BOUND(last, storage, category4, ccl_category4_count);
    while (first < last) {
        second = context->category5;
        CCL_REGISTRATION_BOUND(secondEnd, storage, category5, ccl_category5_count);
        while (second < secondEnd) {
            CheckCollision(*first, *second);
            ++second;
        }
        ++first;
    }

    first = context->category5;
    /* The empty-list bound is before category5, within the registration context. */
    CCL_REGISTRATION_BOUND(last, storage, category5, ((s32)ccl_category5_count - 1));
    while ((u8 *)first < (u8 *)last) {
        second = first + 1;
        CCL_REGISTRATION_BOUND(secondEnd, storage, category5, ccl_category5_count);
        while (second < secondEnd) {
            CheckCollision(*first, *second);
            ++second;
        }
        ++first;
    }

    njPopMatrixEx();
    gPlayerCollisionListCount = 0;
    gProjectileCollisionListCount = 0;
    collisionTargetListZeroCount = ccl_enemy_task_count;
    collisionTargetListOneCount = ccl_enemy2_task_count;
    ccl_enemy_task_count = 0;
    ccl_enemy2_task_count = 0;
    ccl_category4_count = 0;
    ccl_category5_count = 0;
    ccl_category6_count = 0;
    ccl_category7_count = 0;
    ccl_category8_count = 0;
    gChaoCollisionListCount = 0;
}

void ClearCollisionLists(void)
{
    Search_801DF680.pTask = 0;
    Search_801DF680.FuncAddr = 0;
    Search_801DF680.CurrNum = -1;
    Search_801DF680.Kind = -1;
    ccl_player1_other_search_count = 0;
    ccl_player1_id17_search_count = 0;
    ccl_player2_other_search_count = 0;
    ccl_player2_id17_search_count = 0;
    ccl_player2_id17_search_entries[0].work = ccl_player2_other_search_entries[0].work =
        ccl_player1_id17_search_entries[0].work = ccl_player1_other_search_entries[0].work = 0;
    gPlayerCollisionListCount = 0;
    gProjectileCollisionListCount = 0;
    collisionTargetListZeroCount = ccl_enemy_task_count;
    collisionTargetListOneCount = ccl_enemy2_task_count;
    ccl_enemy_task_count = 0;
    ccl_enemy2_task_count = 0;
    ccl_category4_count = 0;
    ccl_category5_count = 0;
    ccl_category6_count = 0;
    ccl_category7_count = 0;
    ccl_category8_count = 0;
    gChaoCollisionListCount = 0;
    ccl_offset_axis_mode = 3;
}

/** Advances the shared hit cursor and resets it when the task, query, or kind no longer matches. */
s32 CCL_AdvanceSearchCursor(task *tp, void *function, s32 kind)
{
    void **currentFunction;
    s32 *currentKind;
    s32 *currentIndex;
    s32 previousKind;
    if (Search_801DF680.pTask != tp) {
        Search_801DF680.pTask = tp;
        Search_801DF680.FuncAddr = NULL;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    if (*(currentFunction = &Search_801DF680.FuncAddr) != function) {
        *currentFunction = function;
        Search_801DF680.Kind = -1;
        Search_801DF680.CurrNum = -1;
    }
    /* Original resets Kind to -1, rather than recording the requested kind. */
    previousKind = *(currentKind = &Search_801DF680.Kind);
    if (previousKind != kind) {
        *currentKind = -1;
        Search_801DF680.CurrNum = -1;
    }
    ++*(currentIndex = &Search_801DF680.CurrNum);
    if (*currentIndex > 16)
        *currentIndex = 16;
    return *currentIndex;
}

void CCL_ClearSearch(void)
{
    CCL_SEARCH_STATE *search = &Search_801DF680;

    search->pTask = NULL;
    Search_801DF680.FuncAddr = NULL;
    Search_801DF680.CurrNum = -1;
    search->Kind = -1;
}

void RunSecondaryEnemyCollision(void)
{
    task **first;
    task **firstEnd;
    task **peer;
    task **peerEnd;
    task **second;
    task **secondEnd;
    task **wallEnd;
    CCL_REGISTRATION_LISTS *context = &ccl_registration_lists;
    u32 storage = (u32)context;

    CCL_SET_LIST_BOUND(firstEnd, ccl_enemy2_tasks, ((s32)ccl_enemy2_task_count - 1));
    first = ccl_enemy2_tasks;
    /* With no registrations, compare the address before the first slot. */
    while ((u32)first < (u32)firstEnd) {
        peer = first + 1;
        CCL_SET_LIST_BOUND(peerEnd, ccl_enemy2_tasks, ccl_enemy2_task_count);
        while (peer < peerEnd) {
            CheckCollision(*first, *peer);
            ++peer;
        }
        ++first;
    }
    first = ccl_enemy2_tasks;
    CCL_SET_LIST_BOUND(firstEnd, ccl_enemy2_tasks, ccl_enemy2_task_count);
    while (first < firstEnd) {
        second = context->category4;
        CCL_REGISTRATION_BOUND(secondEnd, storage, category4, ccl_category4_count);
        while (second < secondEnd) {
            CheckCollision(*first, *second);
            ++second;
        }
        second = context->category5;
        CCL_REGISTRATION_BOUND(peerEnd, storage, category5, ccl_category5_count);
        while (second < peerEnd) {
            CheckCollision(*first, *second);
            ++second;
        }
        second = context->category8;
        /* The retail wall pass walks the list without testing a pair. */
        CCL_REGISTRATION_BOUND(wallEnd, storage, category8, ccl_category8_count);
        while (second < wallEnd) {
            ++second;
        }
        ++first;
    }
}

void RunChaoCollision(void)
{
    task **self;
    task **firstEnd;
    task **peer;
    task **peerEnd;
    task **first;
    task **second;
    task **secondEnd;
    task **wall;
    task **wallEnd;
    CCL_REGISTRATION_LISTS *context = &ccl_registration_lists;
    u32 storage = (u32)context;

    self = context->category9;
    CCL_REGISTRATION_BOUND(firstEnd, storage, category9, ((s32)gChaoCollisionListCount - 1));
    /* With no registrations, compare the address before the first slot. */
    while ((u32)self < (u32)firstEnd) {
        peer = self + 1;
        CCL_REGISTRATION_BOUND(peerEnd, storage, category9, gChaoCollisionListCount);
        while (peer < peerEnd) {
            CheckCollision(*self, *peer);
            ++peer;
        }
        ++self;
    }
    first = context->category9;
    CCL_REGISTRATION_BOUND(firstEnd, storage, category9, gChaoCollisionListCount);
    while (first < firstEnd) {
        second = ccl_enemy_tasks;
        CCL_SET_LIST_BOUND(secondEnd, ccl_enemy_tasks, ccl_enemy_task_count);
        while (second < secondEnd) {
            CheckCollision(*first, *second);
            ++second;
        }
        second = ccl_enemy2_tasks;
        CCL_SET_LIST_BOUND(peerEnd, ccl_enemy2_tasks, ccl_enemy2_task_count);
        while (second < peerEnd) {
            CheckCollision(*first, *second);
            ++second;
        }
        second = context->category4;
        CCL_REGISTRATION_BOUND(peerEnd, storage, category4, ccl_category4_count);
        while (second < peerEnd) {
            CheckCollision(*first, *second);
            ++second;
        }
        second = context->category5;
        CCL_REGISTRATION_BOUND(peerEnd, storage, category5, ccl_category5_count);
        while (second < peerEnd) {
            CheckCollision(*first, *second);
            ++second;
        }
        second = context->category6;
        CCL_REGISTRATION_BOUND(peerEnd, storage, category6, ccl_category6_count);
        while (second < peerEnd) {
            CheckCollision(*first, *second);
            ++second;
        }
        second = context->category7;
        CCL_REGISTRATION_BOUND(peerEnd, storage, category7, ccl_category7_count);
        while (second < peerEnd) {
            CheckCollision(*first, *second);
            ++second;
        }
        wall = context->category8;
        /* The retail wall pass walks the list without testing a pair. */
        CCL_REGISTRATION_BOUND(wallEnd, storage, category8, ccl_category8_count);
        while (wall < wallEnd) {
            ++wall;
        }
        ++first;
    }
}

void RunProjectileCollisionn(void)
{
    task **bullet;
    task **bulletEnd;
    task **player;
    task **limit;
    task **other;
    u32 context = (u32)&ccl_registration_lists;
    u32 storage = (u32)&ccl_registration_lists;

    bullet = CCL_TASK_LIST_AT(context, offsetof(CCL_REGISTRATION_LISTS, category1));
    CCL_REGISTRATION_BOUND(bulletEnd, (u8 *)&ccl_registration_lists, category1,
                           gProjectileCollisionListCount);
    while (bullet < bulletEnd) {
        /* Reload Player's bound once per Bullet entry. */
        player = CCL_TASK_LIST_AT(context, offsetof(CCL_REGISTRATION_LISTS, category0));
        CCL_REGISTRATION_BOUND(limit, storage, category0, gPlayerCollisionListCount);
        while (player < limit) {
            CheckCollision(*bullet, *player);
            ++player;
        }
        /* Reload Enemy's bound once per Bullet entry. */
        other = ccl_enemy_tasks;
        CCL_SET_LIST_BOUND(limit, ccl_enemy_tasks, ccl_enemy_task_count);
        while (other < limit) {
            CheckCollision(*bullet, *other);
            ++other;
        }
        /* Reload Enemy2's bound once per Bullet entry. */
        other = ccl_enemy2_tasks;
        CCL_SET_LIST_BOUND(limit, ccl_enemy2_tasks, ccl_enemy2_task_count);
        while (other < limit) {
            CheckCollision(*bullet, *other);
            ++other;
        }
        /* Reload Object's bound once per Bullet entry. */
        other = CCL_TASK_LIST_AT(context, offsetof(CCL_REGISTRATION_LISTS, category4));
        CCL_REGISTRATION_BOUND(limit, storage, category4, ccl_category4_count);
        while (other < limit) {
            CheckCollision(*bullet, *other);
            ++other;
        }
        /* Reload Object2's bound once per Bullet entry. */
        other = CCL_TASK_LIST_AT(context, offsetof(CCL_REGISTRATION_LISTS, category5));
        CCL_REGISTRATION_BOUND(limit, storage, category5, ccl_category5_count);
        while (other < limit) {
            CheckCollision(*bullet, *other);
            ++other;
        }
        /* Reload Chao's bound once per Bullet entry. */
        other = CCL_TASK_LIST_AT(context, offsetof(CCL_REGISTRATION_LISTS, category9));
        CCL_REGISTRATION_BOUND(limit, storage, category9, gChaoCollisionListCount);
        while (other < limit) {
            CheckCollision(*bullet, *other);
            ++other;
        }
        ++bullet;
    }
}

#undef CCL_SET_LIST_BOUND
void RunPlayerCollision(void)
{
    CCL_CheckRegisteredPlayers(&ccl_registration_lists.category0);
}

typedef struct {
    colliwk *first;
    colliwk *second;
} CclPairCollisionWork;
size_assert(CclPairCollisionWork, 8);
/** Checks the pair's broad-phase distance and offers it to target search even if the shapes are too far apart to hit. */
static inline s32 CCL_CheckPairRange(task *first, task *second, CclPairCollisionWork *pair)
{
    taskwk *secondWork;
    taskwk *firstWork;
    s32 withinRange;
    f32 distance;
    f32 sumRange;
    f32 firstRange;
    f32 secondRange;

    withinRange = 0L;
    firstWork = first->twp;
    secondWork = second->twp;
    pair->first = firstWork->cwp;
    pair->second = secondWork->cwp;
    firstRange = pair->first->colli_range;
    secondRange = pair->second->colli_range;
    distance = CollisionSquaredDistance(&firstWork->pos, &secondWork->pos);
    sumRange = firstRange + secondRange;
    if (distance < sumRange * sumRange) {
        withinRange = 1L;
    }
    CCL_AppendPlayerTargetCandidate(firstWork, secondWork, distance);
    return withinRange;
}
/** Rejects distant pairs, then checks enabled shape pairs allowed by both category masks. */
void CheckCollision(task *first, task *second)
{
    CCL_INFO *firstInfo;
    CCL_INFO *firstEnd;
    CCL_INFO *secondInfo;
    CCL_INFO *secondEnd;
    colliwk *currentSecondCollision;
    Uint32 secondAttr;
    s32 masked;
    CclPairCollisionWork pair;

    if (!CCL_CheckPairRange(first, second, &pair)) {
        return;
    }

    firstInfo = pair.first->info;
    firstEnd = firstInfo + pair.first->nbInfo;
    while (firstInfo < firstEnd) {
        secondInfo = pair.second->info;
        secondEnd = secondInfo + pair.second->nbInfo;
        while (secondInfo < secondEnd) {
            secondAttr = secondInfo->attr;
            currentSecondCollision = second->twp->cwp;
            if (secondAttr & collisionPairAttributeMasks[first->twp->cwp->id]) {
                masked = 1L;
            } else if (firstInfo->attr & collisionPairAttributeMasks[currentSecondCollision->id]) {
                masked = 1L;
            } else {
                masked = 0L;
            }
            if ((masked == 0L) && !(firstInfo->attr & 0x10UL) && !(secondAttr & 0x10UL)) {
                CCL_CheckShapePair(first, firstInfo, second, secondInfo);
            }
            ++secondInfo;
        }
        ++firstInfo;
    }
}
/** Chooses the contact routine for the shape pair and orders its arguments for that routine. */
void CCL_CheckShapePair(task *taskA, CCL_INFO *infoA, task *taskB, CCL_INFO *infoB)
{
    switch (infoA->form) {
    case 7:
        switch (infoB->form) {
        case 0:
            CCL_CheckSpherePair(taskA, infoA, taskB, infoB);
            break;
        case 7:
            CCL_CheckPersonPair(taskA, infoA, taskB, infoB);
            break;
        case 1:
            if ((u8)infoB->push & 1)
                CCL_CheckPersonPushCylinderPair(taskA, infoA, taskB, infoB);
            else
                CCL_CheckSphereCylinderPair(taskA, infoA, taskB, infoB);
            break;
        case 3:
            if ((u8)infoB->push & 1)
                CCL_CheckPersonRectanglePair(taskA, infoA, taskB, infoB);
            else
                CCL_CheckPersonRectanglePair(taskA, infoA, taskB, infoB);
            break;
        case 2:
            CCL_CheckPersonCylinder2Pair(taskA, infoA, taskB, infoB);
            break;
        case 4:
            CCL_CheckPersonRectangle2Pair(taskA, infoA, taskB, infoB);
            break;
        case 5:
            CCL_CheckPersonRectangle3Pair(taskA, infoA, taskB, infoB);
            break;
        case 6:
            CCL_CheckSphereCapsulePair(taskA, infoA, taskB, infoB);
            break;
        case 9:
            CCL_CheckPersonWallPlanePair(taskA, infoA, taskB, infoB);
            break;
        default:
            break;
        }
        break;
    case 0:
        switch (infoB->form) {
        case 0:
            CCL_CheckSpherePair(taskA, infoA, taskB, infoB);
            break;
        case 1:
            CCL_CheckSphereCylinderPair(taskA, infoA, taskB, infoB);
            break;
        case 3:
            CCL_CheckSphereRectanglePair(taskA, infoA, taskB, infoB);
            break;
        case 2:
            CCL_CheckSphereCylinder2Pair(taskA, infoA, taskB, infoB);
            break;
        case 6:
            CCL_CheckSphereCapsulePair(taskA, infoA, taskB, infoB);
            break;
        default:
            break;
        }
        break;
    case 1:
        switch (infoB->form) {
        case 0:
            CCL_CheckSphereCylinderPair(taskB, infoB, taskA, infoA);
            break;
        case 1:
            CCL_CheckCylinderPair(taskA, infoA, taskB, infoB);
            break;
        case 3:
            CCL_CheckCylinderRectanglePair(taskA, infoA, taskB, infoB);
            break;
        case 6:
        default:
            break;
        }
        break;
    case 3:
        switch (infoB->form) {
        case 0:
            CCL_CheckSphereRectanglePair(taskB, infoB, taskA, infoA);
            break;
        case 1:
        case 3:
        case 6:
        default:
            break;
        }
        break;
    case 2:
        switch (infoB->form) {
        case 0:
            CCL_CheckSphereCylinder2Pair(taskB, infoB, taskA, infoA);
            break;
        default:
            break;
        }
        break;
    case 8:
        switch (infoB->form) {
        case 7:
            CCL_CheckLineSpherePair(taskA, infoA, taskB, infoB);
            break;
        case 0:
            CCL_CheckLineSpherePair(taskA, infoA, taskB, infoB);
            break;
        case 1:
        case 3:
        default:
            break;
        }
        break;
    default:
        break;
    }
}
/** Tests a line shape against a sphere using the movement segment as well as its endpoints. */
void CCL_CheckLineSpherePair(task *taskA, CCL_INFO *infoA, task *taskB, CCL_INFO *infoB)
{
    NJS_POINT3 current;
    NJS_POINT3 centerB;
    NJS_POINT3 prior;
    f32 radiusA;
    f32 radiusB;
    f32 radiusSum;
    f32 distance;
    taskwk *workA;
    taskwk *workB;
    radiusA = CclShapeRadius(infoA);
    radiusB = CclShapeRadius(infoB);
    workA = taskA->twp;
    workB = taskB->twp;
    if (infoA->attr & 0x40000000) {
        prior.x = infoA->center.x;
        prior.y = infoA->center.y;
        prior.z = infoA->center.z;
    } else {
        prior.x = 0.001f + workA->pos.x;
        prior.y = workA->pos.y;
        prior.z = workA->pos.z;
        infoA->attr |= 0x40000000;
    }
    current.x = workA->pos.x;
    current.y = workA->pos.y;
    current.z = workA->pos.z;
    {
        NJS_LINE movement;
        NJS_POINT3 closest;
        NJS_VECTOR currentDifference;
        NJS_VECTOR priorDifference;

        CCL_CalcShapeCenterInPairMatrix(workB, infoB, &centerB);
        movement.px = current.x;
        movement.py = current.y;
        movement.pz = current.z;
        movement.vx = current.x - prior.x;
        movement.vy = current.y - prior.y;
        movement.vz = current.z - prior.z;
        distance = njDistanceP2L(&centerB, &movement, &closest);
        radiusSum = radiusA + radiusB;
        currentDifference.x = current.x - closest.x;
        currentDifference.y = current.y - closest.y;
        currentDifference.z = current.z - closest.z;
        priorDifference.x = prior.x - closest.x;
        priorDifference.y = prior.y - closest.y;
        priorDifference.z = prior.z - closest.z;
        if (distance < radiusSum) {
            if (njInnerProduct(&currentDifference, &priorDifference) < 0.0f) {
                CCL_RecordPairHit(taskA, infoA, taskB, infoB);
                CCL_ApplyPairDamage(taskA, infoA, taskB, infoB);
                return;
            }
            if (njDistanceP2P(&current, &centerB) < radiusSum) {
                CCL_RecordPairHit(taskA, infoA, taskB, infoB);
                CCL_ApplyPairDamage(taskA, infoA, taskB, infoB);
                return;
            }
            if (njDistanceP2P(&prior, &centerB) < radiusSum) {
                CCL_RecordPairHit(taskA, infoA, taskB, infoB);
                CCL_ApplyPairDamage(taskA, infoA, taskB, infoB);
            }
        }
    }
}

static inline void CCL_GetPairWork(task *first, taskwk **firstWork, colliwk **firstCollision,
                                   task *second, taskwk **secondWork, colliwk **secondCollision)
{
    *firstWork = first->twp;
    *secondWork = second->twp;
    *firstCollision = first->twp->cwp;
    *secondCollision = second->twp->cwp;
}
/** Handles top, underside, and side contact between a cylinder and a rotated box. */
void CCL_CheckCylinderRectanglePair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB)
{
    struct {
        f32 x;
        f32 z;
    } horizontalSize;
    colliwk *collisionA;
    colliwk *collisionB;
    taskwk *workA;
    taskwk *workB;
    NJS_POINT3 centerA;
    NJS_POINT3 centerB;
    NJS_POINT3 localSeparation;
    NJS_POINT3 separation;
    NJS_POINT3 normal;
    NJS_POINT3 clipped;
    f32 radiusA;
    f32 topA;
    f32 bottomA;
    f32 topB;
    f32 bottomB;
    f32 extentX;
    f32 extentZ;
    f32 halfHeightA;
    f32 halfHeightB;
    CCL_HIT_INFO *upperHit;
    CCL_HIT_INFO *lowerHit;
    f32 upperX;
    f32 lowerX;
    f32 sideX;
    s32 contactFace;
    s32 insideUpper;
    s32 insideLower;
    s32 insideSide;
    s32 pushUpper;
    s32 pushLower;
    s32 pushSide;
    task *upperTask;
    task *lowerTask;

    CCL_GetPairWork(first, &workA, &collisionA, second, &workB, &collisionB);
    {
        const CCL_INFO *box = shapeB;
        halfHeightA = shapeA->b;
        halfHeightB = box->b;
        radiusA = shapeA->a;
        horizontalSize.x = box->a;
        extentX = radiusA + horizontalSize.x;
        extentZ = radiusA + (horizontalSize.z = box->c);
    }
    CCL_CalcShapeCenterInPairMatrix(workA, shapeA, &centerA);
    CCL_CalcRotatedShapeCenter(workB, shapeB, &centerB);
    topA = centerA.y + halfHeightA;
    separation.x = centerA.x - centerB.x;
    bottomA = centerA.y - halfHeightA;
    topB = centerB.y + halfHeightB;
    separation.y = centerA.y - centerB.y;
    bottomB = centerB.y - halfHeightB;
    separation.z = centerA.z - centerB.z;
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, (Angle)(0U - ((u32)workB->ang.y + (u32)shapeB->angy)));
    njCalcVector(NULL, &separation, &localSeparation);
    njPopMatrixEx();
    if ((bottomA < topB) && (topB < __fmadds(0.6f, bottomA, 0.4f * topA))) {
        upperX = localSeparation.x;
        if ((-extentX < upperX) && (upperX < extentX) && (-extentZ < localSeparation.z) &&
            (localSeparation.z < extentZ)) {
            insideUpper = 1;
        } else {
            insideUpper = 0;
        }
        if (insideUpper != 0) {
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            collisionA->flag |= 8;
            collisionB->flag |= 2;
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushUpper = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    pushUpper = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushUpper = 0;
                } else {
                    collisionA->flag |= 0x10;
                    pushUpper = 1;
                }
            }
            if (pushUpper) {
                if ((u16)collisionA->id == 0) {
                    upperHit = CCL_GetObjectHit(first);
                    if (upperHit != NULL) {
                        upperTask = upperHit->hit_tp;
                    } else {
                        upperTask = NULL;
                    }
                    if (upperTask != NULL) {
                        workA->flag |= 0x20;
                    }
                }
                workB->flag |= 0x10;
                workA->pos.y += (topB - 0.01f) - bottomA;
            }
            CCL_SetLastPairHitFlags(first, shapeA, second, shapeB);
        }
    } else if ((topA > bottomB) && ((2.0f + bottomB) > topA)) {
        lowerX = localSeparation.x;
        if ((-extentX < lowerX) && (lowerX < extentX) && (-extentZ < localSeparation.z) &&
            (localSeparation.z < extentZ)) {
            insideLower = 1;
        } else {
            insideLower = 0;
        }
        if (insideLower != 0) {
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            collisionA->flag |= 2;
            collisionB->flag |= 8;
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushLower = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    pushLower = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushLower = 0;
                } else {
                    collisionA->flag |= 0x10;
                    pushLower = 1;
                }
            }
            if (pushLower) {
                if ((u16)collisionA->id == 0) {
                    lowerHit = CCL_GetObjectHit(first);
                    if (lowerHit != NULL) {
                        lowerTask = lowerHit->hit_tp;
                    } else {
                        lowerTask = NULL;
                    }
                    if (lowerTask != NULL) {
                        workA->flag |= 0x10;
                    }
                }
                workB->flag |= 0x20;
                workA->pos.y += (0.01f + bottomB) - topA;
            }
        }
    } else if ((topA > bottomB) && (topB > bottomA)) {
        s32 contact;
        sideX = localSeparation.x;
        contact = 0;
        normal = cylinderRectangleInitialContactNormal;
        clipped = localSeparation;
        if ((-extentX < sideX) && (sideX < extentX) && (-extentZ < localSeparation.z) &&
            (localSeparation.z < extentZ)) {
            insideSide = 1;
        } else {
            insideSide = 0;
        }
        if (insideSide != 0) {
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            collisionA->flag |= 4;
            contact = 1;
            collisionB->flag |= 4;
            contactFace = CCL_GetRectangleContactFace(&localSeparation, extentX, extentZ);
            switch (contactFace) {
            case 0:
                clipped.x = 0.001f - extentX;
                clipped.y = localSeparation.y;
                clipped.z = localSeparation.z;
                normal.x = 1.0f;
                normal.y = 0.0f;
                normal.z = 0.0f;
                break;
            case 1:
                clipped.x = extentX - 0.001f;
                clipped.y = localSeparation.y;
                clipped.z = localSeparation.z;
                normal.x = -1.0f;
                normal.y = 0.0f;
                normal.z = 0.0f;
                break;
            case 2:
                clipped.z = 0.001f - extentZ;
                clipped.y = localSeparation.y;
                clipped.x = localSeparation.x;
                normal.x = 0.0f;
                normal.y = 0.0f;
                normal.z = 1.0f;
                break;
            case 3:
                clipped.z = extentZ - 0.001f;
                clipped.y = localSeparation.y;
                clipped.x = localSeparation.x;
                normal.x = 0.0f;
                normal.y = 0.0f;
                normal.z = -1.0f;
                break;
            }
        }
        if (contact != 0) {
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushSide = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    pushSide = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushSide = 0;
                } else {
                    collisionA->flag |= 0x10;
                    pushSide = 1;
                }
            }
            if (pushSide) {
                njPushMatrix(&nj_unit_matrix);
                njRotateY(NULL, (Angle)((u32)workB->ang.y + (u32)shapeB->angy));
                njCalcVector(NULL, &clipped, &localSeparation);
                njCalcVector(NULL, &normal, &collisionA->normal);
                njPopMatrixEx();
                workA->pos.x = localSeparation.x + centerB.x;
                workA->pos.z = localSeparation.z + centerB.z;
            }
        }
    }
}

static inline s32 CCL_CheckSpherePush(colliwk *collision, CCL_INFO *shape, colliwk *other,
                                      CCL_INFO *otherShape)
{
    u16 id = collision->id;
    u16 otherId = other->id;
    u8 push = (u8)shape->push;
    u8 otherPush = (u8)otherShape->push;

    collision->flag |= 1;
    if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
        return 0;
    }
    if ((shape->attr & 0x4000) && (otherShape->attr & 0x4000) && ((u8)otherShape->damage & 0x10)) {
        return 0;
    }
    if (push & (s8)collisionSelfPushMasks[otherId]) {
        return 0;
    }
    collision->flag |= 0x10;
    return 1;
}
/** Records overlap and applies vertical or lateral push according to where the cylinders meet. */
f32 CCL_CheckCylinderPair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB)
{
    taskwk *workA;
    taskwk *workB;
    colliwk *collisionA;
    colliwk *collisionB;
    f32 radiusA;
    f32 radiusB;
    f32 halfHeightA;
    f32 halfHeightB;
    NJS_POINT3 centerA;
    NJS_POINT3 centerB;
    CCL_HIT_INFO *upperHit;
    CCL_HIT_INFO *lowerHit;
    f32 dz;
    f32 sumRadius;
    f32 distanceSquared;
    f32 dx;
    NJS_VECTOR normal;

    f32 centerHeightA;
    f32 centerHeightB;
    f32 upperA;
    f32 lowerA;
    f32 upperB;
    f32 lowerB;
    workB = second->twp;
    workA = first->twp;
    collisionB = workB->cwp;
    collisionA = workA->cwp;
    radiusA = shapeA->a;
    halfHeightA = shapeA->b;
    radiusB = shapeB->a;
    halfHeightB = shapeB->b;
    CCL_CalcPairShapeCenter(workA, shapeA, &centerA);
    CCL_CalcPairShapeCenter(workB, shapeB, &centerB);
    sumRadius = radiusA + radiusB;
    centerHeightA = centerA.y;
    upperA = centerHeightA + halfHeightA;
    lowerA = centerHeightA - halfHeightA;
    centerHeightB = centerB.y;
    upperB = centerHeightB + halfHeightB;
    lowerB = centerHeightB - halfHeightB;
    dx = centerA.x - centerB.x;
    dz = centerA.z - centerB.z;
    dx *= dx;
    dz *= dz;
    distanceSquared = dx + dz;
    if (distanceSquared < (sumRadius * sumRadius)) {
        if ((lowerA < upperB) && ((0.7f * upperB + 0.3f * lowerB) < lowerA)) {
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            collisionA->flag |= 8;
            collisionB->flag |= 2;
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            if (CCL_CheckSpherePush(collisionA, shapeA, collisionB, shapeB)) {
                if ((u16)collisionA->id == 0) {
                    upperHit = CCL_GetObjectHit(first);
                    if ((upperHit ? upperHit->hit_tp : NULL) != NULL) {
                        workA->flag |= 0x20;
                    }
                }
                workB->flag |= 0x10;
                workA->pos.y += (upperB - 0.001f) - lowerA;
            }
            CCL_SetLastPairHitFlags(first, shapeA, second, shapeB);
        } else if ((lowerB < upperA) && ((0.7f * upperA + 0.3f * lowerA) < lowerB)) {
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            collisionA->flag |= 2;
            collisionB->flag |= 8;
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            if (CCL_CheckSpherePush(collisionB, shapeB, collisionA, shapeA)) {
                if ((u16)collisionA->id == 0) {
                    lowerHit = CCL_GetObjectHit(first);
                    if ((lowerHit ? lowerHit->hit_tp : NULL) != NULL) {
                        workA->flag |= 0x10;
                    }
                }
                workB->flag |= 0x20;
                workB->pos.y += (0.001f + upperA) - lowerB;
            }
        } else if ((lowerA < upperB) && (upperA > lowerB)) {
            f32 penetration;
            f32 pushX;
            f32 pushY;
            f32 pushZ;
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            normal.x = centerA.x - centerB.x;
            normal.y = 0.0f;
            normal.z = centerA.z - centerB.z;
            penetration = sumRadius - sqrtf(distanceSquared);
            if (njScalor(&normal) == 0.0f) {
                normal.y = 0.0f;
                normal.x = 0.0f;
                normal.z = 0.1f;
            } else {
                njUnitVector(&normal);
            }
            penetration *= 0.45f;
            pushX = normal.x * penetration;
            pushY = normal.y * penetration;
            pushZ = normal.z * penetration;
            collisionA->flag |= 4;
            collisionB->flag |= 4;
            collisionA->normal.x = normal.x;
            collisionA->normal.z = normal.z;
            if (CCL_CheckSpherePush(collisionA, shapeA, collisionB, shapeB)) {
                workA->pos.x += pushX;
                workA->pos.y += pushY;
                workA->pos.z += pushZ;
            }
            if (CCL_CheckSpherePush(collisionB, shapeB, collisionA, shapeA)) {
                workB->pos.x -= normal.x;
                workB->pos.y -= normal.y;
                workB->pos.z -= normal.z;
            }
        }
    }
    // DEV: The cylinder response falls through without assigning a floating result, and its only caller discards f1.
}

static inline void CCL_ReadCapsuleDimensions(const CCL_INFO *sphere, const CCL_INFO *capsule,
                                             f32 *sphereRadius, f32 *capRadius, f32 *halfLength)
{
    *sphereRadius = sphere->a;
    *capRadius = capsule->a;
    *halfLength = capsule->b;
}
/** Tests the capsule body and rounded ends and pushes overlapped shapes apart when allowed. */
f32 CCL_CheckSphereCapsulePair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB)
{
    taskwk *workA;
    taskwk *workB;
    colliwk *collisionA;
    colliwk *collisionB;
    NJS_VECTOR centerA;
    NJS_VECTOR centerB;
    NJS_VECTOR upperEnd;
    NJS_VECTOR lowerEnd;
    NJS_VECTOR axis;
    f32 axisDistance;
    f32 closestX;
    NJS_LINE axisLine;
    NJS_VECTOR closestPoint;
    NJS_VECTOR fromUpperEnd;
    NJS_VECTOR fromLowerEnd;

    f32 penetration;
    f32 x;
    f32 y;
    f32 z;
    f32 radiusSum;
    s32 pushA;
    s32 pushB;
    s32 pushUpper;
    s32 pushLower;

    workB = second->twp;
    workA = first->twp;
    collisionB = workB->cwp;
    collisionA = workA->cwp;
    /* The three dimension values are reused for the squared endpoint offsets below. */
    CCL_ReadCapsuleDimensions(shapeA, shapeB, &x, &y, &z);
    CCL_CalcShapeCenterInPairMatrix(workA, shapeA, &centerA);
    CCL_CalcShapeAxis(workB, shapeB, &axis);
    CCL_CalcPairShapeCenter(workB, shapeB, &centerB);
    upperEnd.x = centerB.x + (z * axis.x);
    upperEnd.y = centerB.y + (z * axis.y);
    upperEnd.z = centerB.z + (z * axis.z);
    lowerEnd.x = centerB.x - (z * axis.x);
    lowerEnd.y = centerB.y - (z * axis.y);
    lowerEnd.z = centerB.z - (z * axis.z);
    axisLine.px = lowerEnd.x;
    axisLine.py = lowerEnd.y;
    axisLine.pz = lowerEnd.z;
    axisLine.vx = axis.x;
    axisLine.vy = axis.y;
    axisLine.vz = axis.z;
    axisDistance = njDistanceP2L(&centerA, &axisLine, &closestPoint);
    closestX = closestPoint.x;
    radiusSum = x + y;
    fromUpperEnd.x = upperEnd.x - closestX;
    fromUpperEnd.y = upperEnd.y - closestPoint.y;
    fromUpperEnd.z = upperEnd.z - closestPoint.z;
    fromLowerEnd.x = lowerEnd.x - closestX;
    fromLowerEnd.y = lowerEnd.y - closestPoint.y;
    fromLowerEnd.z = lowerEnd.z - closestPoint.z;
    if (axisDistance < radiusSum) {
        if (njInnerProduct(&fromUpperEnd, &fromLowerEnd) < 0.0f) {
            NJS_VECTOR normal;

            CCL_RecordPairHit(first, shapeA, second, shapeB);
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            collisionB->flag |= 4;
            normal.x = centerA.x - closestPoint.x;
            normal.y = centerA.y - closestPoint.y;
            normal.z = centerA.z - closestPoint.z;
            penetration = (radiusSum - axisDistance) - 0.1f;
            if (0.0f == njScalor(&normal)) {
                normal.y = 0.0f;
                normal.x = 0.0f;
                normal.z = 0.1f;
            } else {
                njUnitVector(&normal);
            }
            normal.x *= penetration;
            normal.y *= penetration;
            normal.z *= penetration;
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushA = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    pushA = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushA = 0;
                } else {
                    collisionA->flag |= 0x10;
                    pushA = 1;
                }
            }
            if (pushA) {
                workA->pos.x += normal.x;
                workA->pos.y += normal.y;
                workA->pos.z += normal.z;
            }
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionB->id;
                otherId = collisionA->id;
                push = (u8)shapeB->push;
                otherPush = (u8)shapeA->push;
                collisionB->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushB = 0;
                } else if ((shapeB->attr & 0x4000) && (shapeA->attr & 0x4000) &&
                           ((u8)shapeA->damage & 0x10)) {
                    pushB = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushB = 0;
                } else {
                    collisionB->flag |= 0x10;
                    pushB = 1;
                }
            }
            if (pushB) {
                workB->pos.x -= normal.x;
                workB->pos.y -= normal.y;
                workB->pos.z -= normal.z;
            }
        } else {
            f32 capDistance;

            f32 radiusSquared;

            x = (centerA.x - upperEnd.x) * (centerA.x - upperEnd.x);
            y = (centerA.y - upperEnd.y) * (centerA.y - upperEnd.y);
            z = (centerA.z - upperEnd.z) * (centerA.z - upperEnd.z);
            if ((capDistance = z + (x + y)) < (radiusSquared = radiusSum * radiusSum)) {
                CCL_RecordPairHit(first, shapeA, second, shapeB);
                CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                {
                    u16 id;
                    u8 otherPush;
                    u8 push;
                    u16 otherId;
                    id = collisionA->id;
                    otherId = collisionB->id;
                    push = (u8)shapeA->push;
                    otherPush = (u8)shapeB->push;
                    collisionA->flag |= 1;
                    if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                        pushUpper = 0;
                    } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                               ((u8)shapeB->damage & 0x10)) {
                        pushUpper = 0;
                    } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                        pushUpper = 0;
                    } else {
                        collisionA->flag |= 0x10;
                        pushUpper = 1;
                    }
                }
                if (pushUpper) {
                    NJS_VECTOR upperCorrection;

                    upperCorrection.x = centerA.x - upperEnd.x;
                    upperCorrection.y = centerA.y - upperEnd.y;
                    upperCorrection.z = centerA.z - upperEnd.z;
                    penetration = (radiusSum - sqrtf(capDistance)) - 0.1f;
                    if (0.0f == njScalor(&upperCorrection)) {
                        upperCorrection.y = 0.0f;
                        upperCorrection.x = 0.0f;
                        upperCorrection.z = 0.1f;
                    } else {
                        njUnitVector(&upperCorrection);
                    }
                    collisionB->flag |= 2;
                    upperCorrection.x *= penetration;
                    upperCorrection.y *= penetration;
                    upperCorrection.z *= penetration;
                    workA->pos.x += upperCorrection.x;
                    workA->pos.y += upperCorrection.y;
                    workA->pos.z += upperCorrection.z;
                }
            } else {

                x = (centerA.x - lowerEnd.x) * (centerA.x - lowerEnd.x);
                y = (centerA.y - lowerEnd.y) * (centerA.y - lowerEnd.y);
                z = (centerA.z - lowerEnd.z) * (centerA.z - lowerEnd.z);
                if ((capDistance = z + (x + y)) < radiusSquared) {
                    CCL_RecordPairHit(first, shapeA, second, shapeB);
                    CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                    {
                        u16 id;
                        u8 otherPush;
                        u8 push;
                        u16 otherId;
                        id = collisionA->id;
                        otherId = collisionB->id;
                        push = (u8)shapeA->push;
                        otherPush = (u8)shapeB->push;
                        collisionA->flag |= 1;
                        if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                            pushLower = 0;
                        } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                                   ((u8)shapeB->damage & 0x10)) {
                            pushLower = 0;
                        } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                            pushLower = 0;
                        } else {
                            collisionA->flag |= 0x10;
                            pushLower = 1;
                        }
                    }
                    if (pushLower) {
                        NJS_VECTOR lowerCorrection;

                        lowerCorrection.x = centerA.x - lowerEnd.x;
                        lowerCorrection.y = centerA.y - lowerEnd.y;
                        lowerCorrection.z = centerA.z - lowerEnd.z;
                        capDistance = sqrtf(capDistance);
                        penetration = (radiusSum - capDistance) - 0.1f;
                        if (0.0f == njScalor(&lowerCorrection)) {
                            lowerCorrection.y = 0.0f;
                            lowerCorrection.x = 0.0f;
                            lowerCorrection.z = 0.1f;
                        } else {
                            njUnitVector(&lowerCorrection);
                        }
                        collisionB->flag |= 8;
                        lowerCorrection.x *= penetration;
                        lowerCorrection.y *= penetration;
                        lowerCorrection.z *= penetration;
                        workA->pos.x += lowerCorrection.x;
                        workA->pos.y += lowerCorrection.y;
                        workA->pos.z += lowerCorrection.z;
                    }
                }
            }
        }
    }
    return axisDistance;
}

/** Resolves contact on a rotated box's top, underside, or horizontal boundary. */
void CCL_CheckSphereRectanglePair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB)
{
    colliwk *collisionA;
    colliwk *collisionB;
    taskwk *workA;
    taskwk *workB;
    NJS_POINT3 centerA;
    NJS_POINT3 centerB;
    NJS_POINT3 localSeparation;
    NJS_POINT3 positionOffset;
    NJS_POINT3 separation;
    NJS_POINT3 normal;
    NJS_POINT3 clipped;
    f32 topA;
    f32 bottomA;
    f32 topB;
    f32 bottomB;
    f32 extentX;
    f32 extentZ;
    f32 radiusA;
    f32 halfHeightB;
    f32 widthB;
    f32 depthB;
    CCL_HIT_INFO *upperHit;
    CCL_HIT_INFO *lowerHit;
    f32 upperX;
    f32 lowerX;
    f32 sideX;
    s32 contactFace;
    s32 insideUpper;
    s32 insideLower;
    s32 insideSide;
    s32 pushUpper;
    s32 pushLower;
    s32 pushSide;
    task *upperTask;
    task *lowerTask;

    CCL_GetPairWork(first, &workA, &collisionA, second, &workB, &collisionB);
    {
        const CCL_INFO *box = shapeB;
        halfHeightB = box->b;
        radiusA = shapeA->a;
        widthB = box->a;
        extentX = radiusA + widthB;
        extentZ = radiusA + (depthB = box->c);
    }
    CCL_CalcShapeCenterInPairMatrix(workA, shapeA, &centerA);
    CCL_CalcRotatedShapeCenter(workB, shapeB, &centerB);
    positionOffset = workA->pos;
    njSubVector(&positionOffset, &centerA);
    topA = centerA.y + radiusA;
    separation.x = centerA.x - centerB.x;
    bottomA = centerA.y - radiusA;
    topB = centerB.y + halfHeightB;
    separation.y = centerA.y - centerB.y;
    bottomB = centerB.y - halfHeightB;
    separation.z = centerA.z - centerB.z;
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, (Angle)(0U - ((u32)workB->ang.y + (u32)shapeB->angy)));
    njCalcVector(NULL, &separation, &localSeparation);
    njPopMatrixEx();
    if ((bottomA < topB) && (topB < __fmadds(0.6f, bottomA, 0.4f * topA))) {
        upperX = localSeparation.x;
        if ((-extentX < upperX) && (upperX < extentX) && (-extentZ < localSeparation.z) &&
            (localSeparation.z < extentZ)) {
            insideUpper = 1;
        } else {
            insideUpper = 0;
        }
        if (insideUpper != 0) {
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            collisionA->flag |= 8;
            collisionB->flag |= 2;
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushUpper = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    pushUpper = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushUpper = 0;
                } else {
                    collisionA->flag |= 0x10;
                    pushUpper = 1;
                }
            }
            if (pushUpper) {
                if ((u16)collisionA->id == 0) {
                    upperHit = CCL_GetObjectHit(first);
                    if (upperHit != NULL) {
                        upperTask = upperHit->hit_tp;
                    } else {
                        upperTask = NULL;
                    }
                    if (upperTask != NULL) {
                        workA->flag |= 0x20;
                    }
                }
                workB->flag |= 0x10;
                workA->pos.y += (topB - 0.01f) - bottomA;
            }
            CCL_SetLastPairHitFlags(first, shapeA, second, shapeB);
        }
    } else if ((topA > bottomB) && ((2.0f + bottomB) > topA)) {
        lowerX = localSeparation.x;
        if ((-extentX < lowerX) && (lowerX < extentX) && (-extentZ < localSeparation.z) &&
            (localSeparation.z < extentZ)) {
            insideLower = 1;
        } else {
            insideLower = 0;
        }
        if (insideLower != 0) {
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            collisionA->flag |= 2;
            collisionB->flag |= 8;
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushLower = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    pushLower = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushLower = 0;
                } else {
                    collisionA->flag |= 0x10;
                    pushLower = 1;
                }
            }
            if (pushLower) {
                if ((u16)collisionA->id == 0) {
                    lowerHit = CCL_GetObjectHit(first);
                    if (lowerHit != NULL) {
                        lowerTask = lowerHit->hit_tp;
                    } else {
                        lowerTask = NULL;
                    }
                    if (lowerTask != NULL) {
                        workA->flag |= 0x10;
                    }
                }
                workB->flag |= 0x20;
                workA->pos.y += (0.01f + bottomB) - topA;
            }
        }
    } else if ((topA > bottomB) && (topB > bottomA)) {
        s32 contact;
        sideX = localSeparation.x;
        contact = 0;
        normal = sphereRectangleInitialContactNormal;
        clipped = localSeparation;
        if ((-extentX < sideX) && (sideX < extentX) && (-extentZ < localSeparation.z) &&
            (localSeparation.z < extentZ)) {
            insideSide = 1;
        } else {
            insideSide = 0;
        }
        if (insideSide != 0) {
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            collisionA->flag |= 4;
            contact = 1;
            collisionB->flag |= 4;
            contactFace = CCL_GetRectangleContactFace(&localSeparation, extentX, extentZ);
            switch (contactFace) {
            case 0:
                clipped.x = 0.001f - extentX;
                clipped.y = localSeparation.y;
                clipped.z = localSeparation.z;
                normal.x = 1.0f;
                normal.y = 0.0f;
                normal.z = 0.0f;
                break;
            case 1:
                clipped.x = extentX - 0.001f;
                clipped.y = localSeparation.y;
                clipped.z = localSeparation.z;
                normal.x = -1.0f;
                normal.y = 0.0f;
                normal.z = 0.0f;
                break;
            case 2:
                clipped.z = 0.001f - extentZ;
                clipped.y = localSeparation.y;
                clipped.x = localSeparation.x;
                normal.x = 0.0f;
                normal.y = 0.0f;
                normal.z = 1.0f;
                break;
            case 3:
                clipped.z = extentZ - 0.001f;
                clipped.y = localSeparation.y;
                clipped.x = localSeparation.x;
                normal.x = 0.0f;
                normal.y = 0.0f;
                normal.z = -1.0f;
                break;
            }
        }
        if (contact != 0) {
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushSide = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    pushSide = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushSide = 0;
                } else {
                    collisionA->flag |= 0x10;
                    pushSide = 1;
                }
            }
            if (pushSide) {
                njPushMatrix(&nj_unit_matrix);
                njRotateY(NULL, (Angle)((u32)workB->ang.y + (u32)shapeB->angy));
                njCalcVector(NULL, &clipped, &localSeparation);
                njCalcVector(NULL, &normal, &collisionA->normal);
                njPopMatrixEx();
                workA->pos.x = centerB.x + (positionOffset.x + localSeparation.x);
                workA->pos.z = centerB.z + (positionOffset.z + localSeparation.z);
            }
        }
    }
}
/** Separates contacts on the tilted cylinder's side from contacts near either end. */
f32 CCL_CheckSphereCylinder2Pair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB)
{
    taskwk *workA;
    taskwk *workB;
    colliwk *collisionA;
    colliwk *collisionB;
    NJS_VECTOR centerA;
    NJS_VECTOR centerB;
    NJS_VECTOR upperEnd;
    NJS_VECTOR lowerEnd;
    NJS_VECTOR axis;
    f32 axisDistance;
    f32 closestX;
    NJS_LINE axisLine;
    NJS_VECTOR closestPoint;
    NJS_VECTOR fromUpperEnd;
    NJS_VECTOR fromLowerEnd;
    f32 capDistance;
    f32 halfLength;
    f32 penetration;
    f32 radiusSquared;
    f32 radiusA;
    f32 radiusB;
    f32 radiusSum;
    s32 pushA;
    s32 pushB;
    s32 pushUpper;
    s32 pushLower;

    workB = second->twp;
    workA = first->twp;
    collisionB = workB->cwp;
    collisionA = workA->cwp;
    radiusA = shapeA->a;
    radiusB = shapeB->a;
    halfLength = shapeB->b;
    CCL_CalcShapeCenterInPairMatrix(workA, shapeA, &centerA);
    CCL_CalcShapeAxis(workB, shapeB, &axis);
    CCL_CalcPairShapeCenter(workB, shapeB, &centerB);
    upperEnd.x = centerB.x + (halfLength * axis.x);
    upperEnd.y = centerB.y + (halfLength * axis.y);
    upperEnd.z = centerB.z + (halfLength * axis.z);
    lowerEnd.x = centerB.x - (halfLength * axis.x);
    lowerEnd.y = centerB.y - (halfLength * axis.y);
    lowerEnd.z = centerB.z - (halfLength * axis.z);
    axisLine.px = lowerEnd.x;
    axisLine.py = lowerEnd.y;
    axisLine.pz = lowerEnd.z;
    axisLine.vx = axis.x;
    axisLine.vy = axis.y;
    axisLine.vz = axis.z;
    axisDistance = njDistanceP2L(&centerA, &axisLine, &closestPoint);
    closestX = closestPoint.x;
    radiusSum = radiusA + radiusB;
    fromUpperEnd.x = upperEnd.x - closestX;
    fromUpperEnd.y = upperEnd.y - closestPoint.y;
    fromUpperEnd.z = upperEnd.z - closestPoint.z;
    fromLowerEnd.x = lowerEnd.x - closestX;
    fromLowerEnd.y = lowerEnd.y - closestPoint.y;
    fromLowerEnd.z = lowerEnd.z - closestPoint.z;
    if (axisDistance < radiusSum) {
        if (njInnerProduct(&fromUpperEnd, &fromLowerEnd) < 0.0f) {
            NJS_VECTOR normal;

            CCL_RecordPairHit(first, shapeA, second, shapeB);
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            collisionB->flag |= 4;
            normal.x = centerA.x - closestPoint.x;
            normal.y = centerA.y - closestPoint.y;
            normal.z = centerA.z - closestPoint.z;
            penetration = (radiusSum - axisDistance) - 0.1f;
            if (0.0f == njScalor(&normal)) {
                normal.y = 0.0f;
                normal.x = 0.0f;
                normal.z = 0.1f;
            } else {
                njUnitVector(&normal);
            }
            normal.x *= penetration;
            normal.y *= penetration;
            normal.z *= penetration;
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushA = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    pushA = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushA = 0;
                } else {
                    collisionA->flag |= 0x10;
                    pushA = 1;
                }
            }
            if (pushA) {
                workA->pos.x += normal.x;
                workA->pos.y += normal.y;
                workA->pos.z += normal.z;
            }
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionB->id;
                otherId = collisionA->id;
                push = (u8)shapeB->push;
                otherPush = (u8)shapeA->push;
                collisionB->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushB = 0;
                } else if ((shapeB->attr & 0x4000) && (shapeA->attr & 0x4000) &&
                           ((u8)shapeA->damage & 0x10)) {
                    pushB = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushB = 0;
                } else {
                    collisionB->flag |= 0x10;
                    pushB = 1;
                }
            }
            if (pushB) {
                workB->pos.x -= normal.x;
                workB->pos.y -= normal.y;
                workB->pos.z -= normal.z;
            }
        } else {
            capDistance = njScalor2(&fromUpperEnd);
            radiusSquared = radiusA * radiusA;
            if (capDistance < radiusSquared) {
                CCL_RecordPairHit(first, shapeA, second, shapeB);
                CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                {
                    u16 id;
                    u8 otherPush;
                    u8 push;
                    u16 otherId;
                    id = collisionA->id;
                    otherId = collisionB->id;
                    push = (u8)shapeA->push;
                    otherPush = (u8)shapeB->push;
                    collisionA->flag |= 1;
                    if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                        pushUpper = 0;
                    } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                               ((u8)shapeB->damage & 0x10)) {
                        pushUpper = 0;
                    } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                        pushUpper = 0;
                    } else {
                        collisionA->flag |= 0x10;
                        pushUpper = 1;
                    }
                }
                if (pushUpper) {
                    NJS_VECTOR upperCorrection;

                    upperCorrection.x = -fromUpperEnd.x;
                    upperCorrection.y = -fromUpperEnd.y;
                    upperCorrection.z = -fromUpperEnd.z;
                    penetration = (radiusA - sqrtf(capDistance)) - 0.1f;
                    if (0.0f == njScalor(&upperCorrection)) {
                        upperCorrection.y = 0.0f;
                        upperCorrection.x = 0.0f;
                        upperCorrection.z = 0.1f;
                    } else {
                        njUnitVector(&upperCorrection);
                    }
                    collisionB->flag |= 2;
                    upperCorrection.x *= penetration;
                    upperCorrection.y *= penetration;
                    upperCorrection.z *= penetration;
                    workA->pos.x += upperCorrection.x;
                    workA->pos.y += upperCorrection.y;
                    workA->pos.z += upperCorrection.z;
                }
            } else {
                capDistance = njScalor2(&fromLowerEnd);
                if (capDistance < radiusSquared) {
                    CCL_RecordPairHit(first, shapeA, second, shapeB);
                    CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                    {
                        u16 id;
                        u8 otherPush;
                        u8 push;
                        u16 otherId;
                        id = collisionA->id;
                        otherId = collisionB->id;
                        push = (u8)shapeA->push;
                        otherPush = (u8)shapeB->push;
                        collisionA->flag |= 1;
                        if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                            pushLower = 0;
                        } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                                   ((u8)shapeB->damage & 0x10)) {
                            pushLower = 0;
                        } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                            pushLower = 0;
                        } else {
                            collisionA->flag |= 0x10;
                            pushLower = 1;
                        }
                    }
                    if (pushLower) {
                        NJS_VECTOR lowerCorrection;

                        lowerCorrection.x = -fromLowerEnd.x;
                        lowerCorrection.y = -fromLowerEnd.y;
                        lowerCorrection.z = -fromLowerEnd.z;
                        capDistance = sqrtf(capDistance);
                        penetration = (radiusA - capDistance) - 0.1f;
                        if (0.0f == njScalor(&lowerCorrection)) {
                            lowerCorrection.y = 0.0f;
                            lowerCorrection.x = 0.0f;
                            lowerCorrection.z = 0.1f;
                        } else {
                            njUnitVector(&lowerCorrection);
                        }
                        collisionB->flag |= 8;
                        lowerCorrection.x *= penetration;
                        lowerCorrection.y *= penetration;
                        lowerCorrection.z *= penetration;
                        workA->pos.x += lowerCorrection.x;
                        workA->pos.y += lowerCorrection.y;
                        workA->pos.z += lowerCorrection.z;
                    }
                }
            }
        }
    }
    return axisDistance;
}

/** Distinguishes top, underside, and side contact against an upright cylinder. */
f32 CCL_CheckSphereCylinderPair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB)
{
    taskwk *workA;
    taskwk *workB;
    colliwk *collisionA;
    colliwk *collisionB;
    f32 radiusA;
    f32 radiusB;
    f32 halfHeightB;
    f32 lowerA;
    NJS_POINT3 centerA;
    f32 sumRadius;
    f32 distanceSquared;
    f32 upperB;
    f32 penetration;
    f32 lowerB;
    NJS_POINT3 centerB;
    CCL_HIT_INFO *upperHit;
    CCL_HIT_INFO *lowerHit;
    f32 dz;
    f32 dx;
    f32 centerHeightA;
    f32 centerHeightB;
    f32 upperA;
    f32 distance;
    NJS_VECTOR normal;

    workB = second->twp;
    workA = first->twp;
    collisionB = workB->cwp;
    collisionA = workA->cwp;
    radiusA = shapeA->a;
    radiusB = shapeB->a;
    halfHeightB = shapeB->b;
    CCL_CalcShapeCenterInPairMatrix(workA, shapeA, &centerA);
    CCL_CalcPairShapeCenter(workB, shapeB, &centerB);
    sumRadius = radiusA + radiusB;
    centerHeightA = centerA.y;
    upperA = centerHeightA + radiusA;
    lowerA = centerHeightA - radiusA;
    centerHeightB = centerB.y;
    upperB = centerHeightB + halfHeightB;
    lowerB = centerHeightB - halfHeightB;
    dx = centerA.x - centerB.x;
    dz = centerA.z - centerB.z;
    dx *= dx;
    dz *= dz;
    distanceSquared = dx + dz;
    if (distanceSquared < (sumRadius * sumRadius)) {
        if ((lowerA < upperB) && ((0.8f * upperB + 0.2f * lowerB) < lowerA)) {
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            collisionA->flag |= 8;
            collisionB->flag |= 2;
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            if (CCL_CheckSpherePush(collisionA, shapeA, collisionB, shapeB)) {
                if ((u16)collisionA->id == 0) {
                    upperHit = CCL_GetObjectHit(first);
                    if ((upperHit ? upperHit->hit_tp : NULL) != NULL) {
                        workA->flag |= 0x20;
                    }
                }
                workB->flag |= 0x10;
                workA->pos.y += upperB - lowerA;
            }
            CCL_SetLastPairHitFlags(first, shapeA, second, shapeB);
        } else if ((lowerB < upperA) && ((0.8f * upperA + 0.2f * lowerA) < lowerB)) {
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            collisionA->flag |= 2;
            collisionB->flag |= 8;
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            if (CCL_CheckSpherePush(collisionB, shapeB, collisionA, shapeA)) {
                if ((u16)collisionA->id == 0) {
                    lowerHit = CCL_GetObjectHit(first);
                    if ((lowerHit ? lowerHit->hit_tp : NULL) != NULL) {
                        workA->flag |= 0x10;
                    }
                }
                workB->flag |= 0x20;
                workB->pos.y += upperA - lowerB;
            }
        } else if ((lowerA < upperB) && (upperA > lowerB)) {
            f32 pushX;
            f32 pushY;
            f32 pushZ;
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            normal.x = centerA.x - centerB.x;
            normal.y = 0.0f;
            normal.z = centerA.z - centerB.z;
            distance = sqrtf(distanceSquared);
            penetration = sumRadius - distance;
            if (njScalor(&normal) == 0.0f) {
                normal.y = 0.0f;
                normal.x = 0.0f;
                normal.z = 0.1f;
            } else {
                njUnitVector(&normal);
            }
            penetration *= 0.45f;
            pushX = normal.x * penetration;
            pushY = normal.y * penetration;
            pushZ = normal.z * penetration;
            collisionA->flag |= 4;
            collisionB->flag |= 4;
            collisionA->normal.x = normal.x;
            collisionA->normal.z = normal.z;
            if (CCL_CheckSpherePush(collisionA, shapeA, collisionB, shapeB)) {
                workA->pos.x += pushX;
                workA->pos.y += pushY;
                workA->pos.z += pushZ;
            }
            if (CCL_CheckSpherePush(collisionB, shapeB, collisionA, shapeA)) {
                workB->pos.x -= normal.x;
                workB->pos.y -= normal.y;
                workB->pos.z -= normal.z;
            }
        }
    }
    // DEV: The sphere-cylinder response falls through without assigning a floating result, and the dispatcher discards f1 at all three call sites.
}

typedef union {
    NJS_VECTOR point;
    f32 component[3];
} CclSphereNormal;
size_assert(CclSphereNormal, 12);
/** Returns squared center distance and applies horizontal separation when overlapping shapes allow push. */
f32 CCL_CheckSpherePair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB)
{
    const f32 *component;
    f32 radiusA;
    f32 combinedRadius;
    f32 radiusB;
    f32 penetration;
    f32 pushX;
    f32 pushY;
    f32 pushZ;
    f32 distanceSquared;
    playerwk **playerA;
    playerwk **playerB;
    s32 indexA;
    s32 indexB;
    s32 pushAllowedA;
    s32 pushAllowedB;
    taskwk *workA;
    taskwk *workB;
    NJS_POINT3 centerA;
    NJS_POINT3 centerB;
    CclSphereNormal normal;

    workA = first->twp;
    workB = second->twp;
    radiusA = shapeA->a;
    radiusB = shapeB->a;
    CCL_CalcShapeCenterInPairMatrix(workA, shapeA, &centerA);
    CCL_CalcShapeCenterInPairMatrix(workB, shapeB, &centerB);
    distanceSquared = CollisionSquaredDistance(&centerA, &centerB);
    combinedRadius = radiusA + radiusB;
    if (distanceSquared < (combinedRadius * combinedRadius)) {
        colliwk *collisionA;
        colliwk *collisionB;

        CCL_RecordPairHit(first, shapeA, second, shapeB);
        CCL_ApplyPairDamage(first, shapeA, second, shapeB);
        normal.point.x = centerA.x - centerB.x;
        normal.point.y = 0.0f;
        normal.point.z = centerA.z - centerB.z;
        penetration = combinedRadius - sqrtf(distanceSquared);
        if (0.0f == njScalor(&normal.point)) {
            normal.point.y = 0.0f;
            normal.point.x = 0.0f;
            normal.point.z = 0.1f;
        } else {
            njUnitVector(&normal.point);
        }

        component = normal.component;
        penetration *= 0.49f;
        pushX = *component++ * penetration;
        pushY = *component++ * penetration;
        pushZ = *component++ * penetration;

        collisionA = workA->cwp;
        collisionB = workB->cwp;
        collisionA->normal.x = normal.point.x;
        collisionA->normal.z = normal.point.z;
        pushAllowedA = CCL_CheckSpherePush(collisionA, shapeA, collisionB, shapeB);
        if (pushAllowedA != 0) {
            indexA = IsThisTaskPlayer(first);
            if ((first->ptp == NULL) && (indexA >= 0)) {
                playerA = &playerpwp[indexA];
                (*playerA)->eff.x = pushX;
                (*playerA)->eff.y = pushY;
                (*playerA)->eff.z = pushZ;
            } else {
                workA->pos.x += pushX;
                workA->pos.y += pushY;
                workA->pos.z += pushZ;
            }
        }
        pushAllowedB = CCL_CheckSpherePush(collisionB, shapeB, collisionA, shapeA);
        if (pushAllowedB != 0) {
            indexB = IsThisTaskPlayer(second);
            if ((second->ptp == NULL) && (indexB >= 0)) {
                playerB = &playerpwp[indexB];
                (*playerB)->eff.x = -pushX;
                (*playerB)->eff.y = -pushY;
                (*playerB)->eff.z = -pushZ;
            } else {
                workB->pos.x -= pushX;
                workB->pos.y -= pushY;
                workB->pos.z -= pushZ;
            }
        }
    }
    return distanceSquared;
}

typedef struct {
    f32 x;
    f32 z;
} CclHorizontalExtent;
size_assert(CclHorizontalExtent, 8);

typedef struct {
    f32 toMin;
    f32 toMax;
} CclFaceOffsets;
size_assert(CclFaceOffsets, 8);

typedef struct {
    CclHorizontalExtent upper;
    CclHorizontalExtent lower;
} CclCapExtents;
size_assert(CclCapExtents, 16);

typedef struct {
    u16 first;
    u16 second;
} CclContactFlags;
size_assert(CclContactFlags, 4);

static inline void CCL_SetPairContactFlags(colliwk *first, colliwk *second, CclContactFlags *flags,
                                           u16 firstMask, u16 secondMask)
{
    flags->first = first->flag;
    flags->first |= firstMask;
    first->flag = flags->first;
    flags->second = second->flag;
    flags->second |= secondMask;
    second->flag = flags->second;
}
/** Uses the player's earlier pose to resolve contact against a box with three-axis rotation. */
void CCL_CheckPersonRectangle3Pair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB)
{
    NJS_VECTOR travel;
    CclHorizontalExtent minFace;
    CclFaceOffsets xOffset;
    CclCapExtents capBounds;
    taskwk *workA;
    taskwk *workB;
    colliwk *collisionA;
    colliwk *collisionB;
    f32 boxCenterZ;
    f32 tangentSlope;
    f32 halfHeight;
    f32 boxHeight;
    f32 boxDepth;
    f32 boxWidth;
    f32 extentZ;
    f32 extentX;
    f32 sideRadius;
    f32 capRadius;
    s32 axisSign;
    s32 contact;
    NJS_POINT3 previousLocal;
    NJS_POINT3 correction;
    NJS_POINT3 currentCenter;
    NJS_POINT3 currentLocal;
    NJS_POINT3 previousCenter;
    CclContactFlags responseFlags;
    NJS_POINT3 normal;
    NJS_POINT3 previousPosition;
    NJS_POINT2 boxCenterXY;
    CCL_HIT_INFO *upperHit;
    CCL_HIT_INFO *lowerHit;
    f32 minXHitZ;
    f32 maxXHitZ;
    f32 minZHitX;
    f32 maxZHitX;
    f32 toMaxZ;
    f32 toMinZ;
    f32 bottomY;
    s32 face;
    s32 insideUpper;
    s32 insideLower;
    s32 previousInside;
    s32 currentInside;
    s32 pushUpper;
    s32 pushLower;
    s32 pushSide;
    task *upperPartner;
    task *lowerPartner;
    taskwk *previousWork;

    contact = 0;
    workA = first->twp;
    workB = second->twp;
    collisionA = workA->cwp;
    collisionB = workB->cwp;
    boxWidth = shapeB->a;
    boxHeight = shapeB->b;
    boxDepth = shapeB->c;
    correction = ccl_check_person_rectangle3_pair_origin;
    normal = personRectangle3InitialContactNormal;
    switch (CCL_GetId(first)) {
    case 0:
        GetPlayerTransformHistory(IsThisTaskPlayer(first), 1, &previousPosition, 0);
        break;
    default:
        previousWork = first->twp;
        previousPosition = previousWork->pos;
    }
    CCL_OffsetCenterAlongAxis(&previousPosition, shapeA, &previousCenter);
    CCL_OffsetCenterAlongAxis(&workA->pos, shapeA, &currentCenter);
    if (shapeB->attr & 0x20) {
        boxCenterXY.x = shapeB->center.x;
        boxCenterXY.y = shapeB->center.y;
        boxCenterZ = shapeB->center.z;
    } else {
        boxCenterXY.x = workB->pos.x + shapeB->center.x;
        boxCenterXY.y = workB->pos.y + shapeB->center.y;
        boxCenterZ = workB->pos.z + shapeB->center.z;
    }
    sideRadius = shapeA->a;
    halfHeight = shapeA->b;
    capRadius = shapeA->c;
    switch ((s32)ccl_offset_axis_mode) {
    case 0:
        axisSign = 1;
        currentLocal.x = currentCenter.z - boxCenterZ;
        currentLocal.y = currentCenter.x - boxCenterXY.x;
        currentLocal.z = currentCenter.y - boxCenterXY.y;
        currentLocal.y *= -1.0f;
        previousLocal.x = previousCenter.z - boxCenterZ;
        previousLocal.y = previousCenter.x - boxCenterXY.x;
        previousLocal.z = previousCenter.y - boxCenterXY.y;
        previousLocal.y *= -1.0f;
        boxWidth = shapeB->c;
        boxHeight = shapeB->a;
        boxDepth = shapeB->b;
        break;
    case 1:
        axisSign = -1;
        currentLocal.x = currentCenter.z - boxCenterZ;
        currentLocal.y = currentCenter.x - boxCenterXY.x;
        currentLocal.z = currentCenter.y - boxCenterXY.y;
        previousLocal.x = previousCenter.z - boxCenterZ;
        previousLocal.y = previousCenter.x - boxCenterXY.x;
        previousLocal.z = previousCenter.y - boxCenterXY.y;
        boxWidth = shapeB->c;
        boxHeight = shapeB->a;
        boxDepth = shapeB->b;
        break;
    case 2:
        axisSign = 1;
        currentLocal.x = currentCenter.x - boxCenterXY.x;
        currentLocal.y = currentCenter.y - boxCenterXY.y;
        currentLocal.z = currentCenter.z - boxCenterZ;
        currentLocal.y *= -1.0f;
        previousLocal.x = previousCenter.x - boxCenterXY.x;
        previousLocal.y = previousCenter.y - boxCenterXY.y;
        previousLocal.z = previousCenter.z - boxCenterZ;
        previousLocal.y *= -1.0f;
        boxWidth = shapeB->a;
        boxHeight = shapeB->b;
        boxDepth = shapeB->c;
        break;
    case 3:
        axisSign = -1;
        currentLocal.x = currentCenter.x - boxCenterXY.x;
        currentLocal.y = currentCenter.y - boxCenterXY.y;
        currentLocal.z = currentCenter.z - boxCenterZ;
        previousLocal.x = previousCenter.x - boxCenterXY.x;
        previousLocal.y = previousCenter.y - boxCenterXY.y;
        previousLocal.z = previousCenter.z - boxCenterZ;
        boxWidth = shapeB->a;
        boxHeight = shapeB->b;
        boxDepth = shapeB->c;
        break;
    case 4:
        axisSign = 1;
        currentLocal.x = currentCenter.y - boxCenterXY.y;
        currentLocal.y = currentCenter.z - boxCenterZ;
        currentLocal.z = currentCenter.x - boxCenterXY.x;
        currentLocal.y *= -1.0f;
        previousLocal.x = previousCenter.y - boxCenterXY.y;
        previousLocal.y = previousCenter.z - boxCenterZ;
        previousLocal.z = previousCenter.x - boxCenterXY.x;
        previousLocal.y *= -1.0f;
        boxWidth = shapeB->b;
        boxHeight = shapeB->c;
        boxDepth = shapeB->a;
        break;
    case 5:
        axisSign = -1;
        currentLocal.x = currentCenter.y - boxCenterXY.y;
        currentLocal.y = currentCenter.z - boxCenterZ;
        currentLocal.z = currentCenter.x - boxCenterXY.x;
        previousLocal.x = previousCenter.y - boxCenterXY.y;
        previousLocal.y = previousCenter.z - boxCenterZ;
        previousLocal.z = previousCenter.x - boxCenterXY.x;
        boxWidth = shapeB->b;
        boxHeight = shapeB->c;
        boxDepth = shapeB->a;
        break;
    }
    bottomY = currentLocal.y - halfHeight;
    if ((bottomY < boxHeight) &&
        ((boxHeight < ((0.6f * bottomY) + (0.4f * (currentLocal.y + halfHeight)))) ||
         (((previousLocal.y - halfHeight) > (boxHeight - 0.1f)) &&
          (currentLocal.y < previousLocal.y)))) {
        capBounds.upper.x = capRadius + boxWidth;
        if ((-capBounds.upper.x < currentLocal.x) && (currentLocal.x < capBounds.upper.x) &&
            (capBounds.upper.z = capRadius + boxDepth, (-capBounds.upper.z < currentLocal.z)) &&
            (currentLocal.z < capBounds.upper.z)) {
            insideUpper = 1;
        } else {
            insideUpper = 0;
        }
        if (insideUpper != 0) {
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            CCL_SetPairContactFlags(collisionA, collisionB, &responseFlags, 8, 2);
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushUpper = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    pushUpper = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushUpper = 0;
                } else {
                    collisionA->flag |= 0x10;
                    pushUpper = 1;
                }
            }
            if (pushUpper != 0) {
                if ((u16)collisionA->id == 0) {
                    upperHit = CCL_GetObjectHit(first);
                    if (upperHit != NULL) {
                        upperPartner = upperHit->hit_tp;
                    } else {
                        upperPartner = NULL;
                    }
                    if (upperPartner != NULL) {
                        workA->flag |= 0x20;
                    }
                }
                contact = 1;
                workB->flag |= 0x10;
                correction.y = ((halfHeight + boxHeight) - 0.001f) - currentLocal.y;
            }
            CCL_SetLastPairHitFlags(first, shapeA, second, shapeB);
        }
    } else {
        if (((currentLocal.y + halfHeight) > -boxHeight) &&
            ((2.0f - boxHeight) > (currentLocal.y + halfHeight))) {
            capBounds.lower.x = sideRadius + boxWidth;
            if ((-capBounds.lower.x < currentLocal.x) && (currentLocal.x < capBounds.lower.x) &&
                (capBounds.lower.z = sideRadius + boxDepth,
                 (-capBounds.lower.z < currentLocal.z)) &&
                (currentLocal.z < capBounds.lower.z)) {
                insideLower = 1;
            } else {
                insideLower = 0;
            }
            if (insideLower != 0) {
                CCL_RecordPairHit(first, shapeA, second, shapeB);
                CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                CCL_SetPairContactFlags(collisionA, collisionB, &responseFlags, 2, 8);
                {
                    u16 id;
                    u8 otherPush;
                    u8 push;
                    u16 otherId;
                    id = collisionA->id;
                    otherId = collisionB->id;
                    push = (u8)shapeA->push;
                    otherPush = (u8)shapeB->push;
                    collisionA->flag |= 1;
                    if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                        pushLower = 0;
                    } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                               ((u8)shapeB->damage & 0x10)) {
                        pushLower = 0;
                    } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                        pushLower = 0;
                    } else {
                        collisionA->flag |= 0x10;
                        pushLower = 1;
                    }
                }
                if (pushLower != 0) {
                    if ((u16)collisionA->id == 0) {
                        lowerHit = CCL_GetObjectHit(first);
                        if (lowerHit != NULL) {
                            lowerPartner = lowerHit->hit_tp;
                        } else {
                            lowerPartner = NULL;
                        }
                        if (lowerPartner != NULL) {
                            workA->flag |= 0x10;
                        }
                    }
                    contact = 1;
                    workB->flag |= 0x20;
                    correction.y = (-halfHeight - boxHeight) - currentLocal.y;
                }
            }
        } else if (((currentLocal.y + halfHeight) > -boxHeight) && (boxHeight > bottomY)) {
            extentX = sideRadius + boxWidth;
            extentZ = sideRadius + boxDepth;
            travel.x = currentLocal.x - previousLocal.x;
            travel.y = currentLocal.y - previousLocal.y;
            travel.z = currentLocal.z - previousLocal.z;
            if ((-extentX < previousLocal.x) && (previousLocal.x < extentX) &&
                (-extentZ < previousLocal.z) && (previousLocal.z < extentZ)) {
                previousInside = 1;
            } else {
                previousInside = 0;
            }
            if (previousInside != 0) {
                if ((-extentX < currentLocal.x) && (currentLocal.x < extentX) &&
                    (-extentZ < currentLocal.z) && (currentLocal.z < extentZ)) {
                    currentInside = 1;
                } else {
                    currentInside = 0;
                }
                if (currentInside != 0) {
                    CCL_RecordPairHit(first, shapeA, second, shapeB);
                    CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                    collisionA->flag |= 4;
                    contact = 1;
                    collisionB->flag |= 4;
                    face = CCL_GetRectangleContactFace(&previousLocal, extentX, extentZ);
                    switch (face) {
                    case 0:
                        correction.x = (0.001f - extentX) - currentLocal.x;
                        if (shapeB->attr & 0x10000) {
                            correction.y = previousLocal.y - currentLocal.y;
                            correction.z = previousLocal.z - currentLocal.z;
                        }
                        normal.x = -1.0f;
                        normal.y = 0.0f;
                        normal.z = 0.0f;
                        break;
                    case 1:
                        correction.x = (extentX - 0.001f) - currentLocal.x;
                        if (shapeB->attr & 0x10000) {
                            correction.y = previousLocal.y - currentLocal.y;
                            correction.z = previousLocal.z - currentLocal.z;
                        }
                        normal.x = 1.0f;
                        normal.y = 0.0f;
                        normal.z = 0.0f;
                        break;
                    case 2:
                        correction.z = (0.001f - extentZ) - currentLocal.z;
                        if (shapeB->attr & 0x10000) {
                            correction.y = previousLocal.y - currentLocal.y;
                            correction.x = previousLocal.x - currentLocal.x;
                        }
                        normal.x = 0.0f;
                        normal.y = 0.0f;
                        normal.z = -1.0f;
                        break;
                    case 3:
                        correction.z = (extentZ - 0.001f) - currentLocal.z;
                        if (shapeB->attr & 0x10000) {
                            correction.y = previousLocal.y - currentLocal.y;
                            correction.x = previousLocal.x - currentLocal.x;
                        }
                        normal.x = 0.0f;
                        normal.y = 0.0f;
                        normal.z = 1.0f;
                        break;
                    }
                }
            } else {
                if (travel.x >= 0.0f) {
                    minFace.x = -(sideRadius + boxWidth);
                    if ((previousLocal.x <= minFace.x) && (minFace.x <= currentLocal.x)) {
                        xOffset.toMin = minFace.x - previousLocal.x;
                        tangentSlope = travel.z / travel.x;
                        minXHitZ = (tangentSlope * xOffset.toMin) + previousLocal.z;
                        if ((-extentZ <= minXHitZ) && (minXHitZ <= extentZ)) {
                            correction.x = (0.001f + minFace.x) - currentLocal.x;
                            if (shapeB->attr & 0x10000) {
                                xOffset.toMin = minFace.x - previousLocal.x;
                                correction.y =
                                    __fmadds(travel.y / travel.x, xOffset.toMin, previousLocal.y) -
                                    currentLocal.y;
                                correction.z = minXHitZ - currentLocal.z;
                            }
                            CCL_RecordPairHit(first, shapeA, second, shapeB);
                            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                            contact = 1;
                            CCL_SetPairContactFlags(collisionA, collisionB, &responseFlags, 4, 4);
                            normal.x = -1.0f;
                            normal.y = 0.0f;
                            normal.z = 0.0f;
                        }
                    }
                } else if ((previousLocal.x >= (sideRadius + boxWidth)) &&
                           ((sideRadius + boxWidth) >= currentLocal.x)) {
                    xOffset.toMax = (sideRadius + boxWidth) - previousLocal.x;
                    tangentSlope = travel.z / travel.x;
                    maxXHitZ = (tangentSlope * xOffset.toMax) + previousLocal.z;
                    if ((-extentZ <= maxXHitZ) && (maxXHitZ <= extentZ)) {
                        correction.x = ((sideRadius + boxWidth) - 0.001f) - currentLocal.x;
                        if (shapeB->attr & 0x10000) {
                            xOffset.toMax = (sideRadius + boxWidth) - previousLocal.x;
                            correction.y =
                                __fmadds(travel.y / travel.x, xOffset.toMax, previousLocal.y) -
                                currentLocal.y;
                            correction.z = maxXHitZ - currentLocal.z;
                        }
                        CCL_RecordPairHit(first, shapeA, second, shapeB);
                        CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                        contact = 1;
                        CCL_SetPairContactFlags(collisionA, collisionB, &responseFlags, 4, 4);
                        normal.x = 1.0f;
                        normal.y = 0.0f;
                        normal.z = 0.0f;
                    }
                }
                if (travel.z >= 0.0f) {
                    minFace.z = -extentZ;
                    if ((previousLocal.z <= minFace.z) && (minFace.z <= currentLocal.z)) {
                        toMinZ = minFace.z - previousLocal.z;
                        minZHitX = __fmadds(travel.x / travel.z, toMinZ, previousLocal.x);
                        if ((-extentX <= minZHitX) && (minZHitX <= extentX)) {
                            correction.z = (0.001f + minFace.z) - currentLocal.z;
                            if (shapeB->attr & 0x10000) {
                                correction.y =
                                    (__fmadds(travel.y / travel.z, toMinZ, previousLocal.y)) -
                                    currentLocal.y;
                                correction.x = minZHitX - currentLocal.x;
                            }
                            CCL_RecordPairHit(first, shapeA, second, shapeB);
                            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                            contact = 1;
                            CCL_SetPairContactFlags(collisionA, collisionB, &responseFlags, 4, 4);
                            normal.x = 0.0f;
                            normal.y = 0.0f;
                            normal.z = -1.0f;
                        }
                    }
                } else if ((previousLocal.z >= extentZ) && (extentZ >= currentLocal.z)) {
                    toMaxZ = extentZ - previousLocal.z;
                    maxZHitX = __fmadds(travel.x / travel.z, toMaxZ, previousLocal.x);
                    if ((-extentX <= maxZHitX) && (maxZHitX <= extentX)) {
                        correction.z = (extentZ - 0.001f) - currentLocal.z;
                        if (shapeB->attr & 0x10000) {
                            correction.y =
                                (__fmadds(travel.y / travel.z, toMaxZ, previousLocal.y)) -
                                currentLocal.y;
                            correction.x = maxZHitX - currentLocal.x;
                        }
                        CCL_RecordPairHit(first, shapeA, second, shapeB);
                        CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                        contact = 1;
                        CCL_SetPairContactFlags(collisionA, collisionB, &responseFlags, 4, 4);
                        normal.x = 0.0f;
                        normal.y = 0.0f;
                        normal.z = 1.0f;
                    }
                }
            }
        }
    }
    if (contact != 0) {
        {
            u16 id;
            u8 otherPush;
            u8 push;
            u16 otherId;
            id = collisionA->id;
            otherId = collisionB->id;
            push = (u8)shapeA->push;
            otherPush = (u8)shapeB->push;
            collisionA->flag |= 1;
            if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                pushSide = 0;
            } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                       ((u8)shapeB->damage & 0x10)) {
                pushSide = 0;
            } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                pushSide = 0;
            } else {
                collisionA->flag |= 0x10;
                pushSide = 1;
            }
        }
        if (pushSide != 0) {
            if (axisSign > 0) {
                correction.y *= -1.0f;
            }
            switch ((s32)ccl_offset_axis_mode) {
            case 0:
                workA->pos.x += correction.y;
                workA->pos.y += correction.z;
                workA->pos.z += correction.x;
                collisionA->normal.x = normal.y;
                collisionA->normal.y = normal.z;
                collisionA->normal.z = normal.x;
                break;
            case 1:
                workA->pos.x += correction.y;
                workA->pos.y += correction.z;
                workA->pos.z += correction.x;
                collisionA->normal.x = normal.y;
                collisionA->normal.y = normal.z;
                collisionA->normal.z = normal.x;
                break;
            case 2:
                workA->pos.x += correction.x;
                workA->pos.y += correction.y;
                workA->pos.z += correction.z;
                collisionA->normal.x = normal.x;
                collisionA->normal.y = normal.y;
                collisionA->normal.z = normal.z;
                break;
            case 3:
                workA->pos.x += correction.x;
                workA->pos.y += correction.y;
                workA->pos.z += correction.z;
                collisionA->normal.x = normal.x;
                collisionA->normal.y = normal.y;
                collisionA->normal.z = normal.z;
                break;
            case 4:
                workA->pos.x += correction.z;
                workA->pos.y += correction.x;
                workA->pos.z += correction.y;
                collisionA->normal.x = normal.z;
                collisionA->normal.y = normal.x;
                collisionA->normal.z = normal.y;
                break;
            case 5:
                workA->pos.x += correction.z;
                workA->pos.y += correction.x;
                workA->pos.z += correction.y;
                collisionA->normal.x = normal.z;
                collisionA->normal.y = normal.x;
                collisionA->normal.z = normal.y;
                break;
            }
            switch (CCL_GetId(first)) {
            case 0:
                SetPlayerTransformHistory(IsThisTaskPlayer(first), 0, &workA->pos, 0);
                break;
            default:
                break;
            }
        }
    }
}

typedef struct {
    Angle angle;
} CclWallYaw;
size_assert(CclWallYaw, 4);

static inline void CCL_RotateSweepVector(Angle angle, const NJS_POINT3 *separation,
                                         NJS_POINT3 *transformed, NJS_POINT3 *local)
{
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, angle);
    njCalcVector(NULL, separation, transformed);
    njPopMatrix(1);
    local->x = transformed->x;
    local->y = transformed->y;
    local->z = transformed->z;
}

static inline void CCL_ProjectWallSweepPosition(Angle angle, const NJS_POINT3 *centerB,
                                                const NJS_POINT3 *current,
                                                NJS_POINT3 *localPosition)
{
    NJS_POINT3 separation;
    NJS_POINT3 transformed;
    separation.x = current->x - centerB->x;
    separation.y = current->y - centerB->y;
    separation.z = current->z - centerB->z;
    CCL_RotateSweepVector(angle, &separation, &transformed, localPosition);
}

static inline void CCL_RestoreWallSweepPosition(const CclWallYaw *inverseRotation,
                                                const NJS_POINT3 *centerB,
                                                NJS_POINT3 *localPosition)
{
    NJS_POINT3 revised;
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, (Angle)(0U - (u32)inverseRotation->angle));
    njCalcVector(NULL, localPosition, &revised);
    njPopMatrixEx();
    localPosition->x = revised.x + centerB->x;
    localPosition->y = revised.y + centerB->y;
    localPosition->z = revised.z + centerB->z;
}
/** Sweeps the player's previous-to-current movement against a wall and restores clearance on its near side. */
f32 CCL_CheckPersonWallPlanePair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB)
{
    CclWallYaw inverseRotation;
    NJS_VECTOR delta;
    NJS_POINT3 centerB;
    CclWallYaw rotation;
    NJS_VECTOR step;
    f32 axisX;
    f32 axisY;
    f32 axisZ;
    f32 measuredLength;
    f32 movementLength;
    NJS_POINT3 previousPosition;
    NJS_VECTOR current;
    NJS_POINT3 localPosition;
    f32 radiusA;
    f32 extentX;
    f32 halfHeightA;
    f32 extentY;
    f32 depth;
    f32 nearZ;
    taskwk *workB;
    taskwk *workA;
    colliwk *collisionA;
    s32 steps;
    u32 attributes;

    workA = first->twp;
    workB = second->twp;
    collisionA = workA->cwp;
    radiusA = shapeA->a;
    extentX = shapeB->a;
    halfHeightA = shapeA->b;
    extentY = shapeB->b;
    depth = shapeB->c;
    GetPlayerTransformHistory(IsThisTaskPlayer(collisionA->mytask), 1, &previousPosition, 0);
    attributes = shapeB->attr;
    delta.x = workA->pos.x - previousPosition.x;
    delta.y = workA->pos.y - previousPosition.y;
    delta.z = workA->pos.z - previousPosition.z;
    if ((attributes & 0x20) || (attributes & 0x8000)) {
        rotation.angle = shapeB->angy;
    } else {
        rotation.angle = (Angle)((u32)workB->ang.y + (u32)shapeB->angy);
    }
    axisX = delta.x;
    axisY = delta.y;
    axisZ = delta.z;
    measuredLength =
        (movementLength = sqrtf(__fmadds(axisZ, axisZ, __fmadds(axisX, axisX, axisY * axisY))));
    if (movementLength > 0.0f) {
        delta.x = axisX / measuredLength;
        delta.y = axisY / measuredLength;
        delta.z = axisZ / measuredLength;
        delta.x *= 2.5f;
        delta.y *= 2.5f;
        delta.z *= 2.5f;
        step.x = delta.x;
        step.y = delta.y;
        step.z = delta.z;
    } else {
        delta.x = 0.0f;
        movementLength = 0.01f;
        delta.y = 0.0f;
        delta.z = 0.0f;
        step.x = delta.x;
        step.y = delta.y;
        step.z = delta.z;
    }
    steps = (s32)ceilf(movementLength / 2.5f);
    current.x = previousPosition.x;
    current.y = previousPosition.y + halfHeightA;
    current.z = previousPosition.z;
    CCL_CalcRotatedShapeCenter(workB, shapeB, &centerB);
    inverseRotation.angle = (Angle)(0U - (u32)rotation.angle);
    while (steps >= 0) {
        --steps;
        if (steps > 0) {
            current.x += step.x;
            current.y += step.y;
            current.z += step.z;
        } else {
            current.x = workA->pos.x;
            current.y = workA->pos.y + halfHeightA;
            current.z = workA->pos.z;
        }
        CCL_ProjectWallSweepPosition(rotation.angle = inverseRotation.angle, &centerB, &current,
                                     &localPosition);
        if (((localPosition.y + halfHeightA) > -extentY) &&
            ((localPosition.y - halfHeightA) < extentY) &&
            ((localPosition.x + radiusA) > -extentX) && ((localPosition.x - radiusA) < extentX)) {
            nearZ = localPosition.z - radiusA;
            if (nearZ < depth) {
                if (nearZ >= 0.0f) {
                    continue;
                }
            }
            if (!(nearZ < 0.0f)) {
                continue;
            }
            if (!(localPosition.z > -30.0f)) {
                continue;
            }
            localPosition.z = 0.1f + radiusA;
            CCL_RestoreWallSweepPosition(&inverseRotation, &centerB, &localPosition);
            localPosition.y -= halfHeightA;
            workA->pos.x = localPosition.x;
            workA->pos.z = localPosition.z;
            SetPlayerTransformHistory(IsThisTaskPlayer(collisionA->mytask), 0, &workA->pos, 0);
            goto hit;
        }
    }
    return movementLength;
hit:
    // DEV: The hit path leaves f1 unspecified; only sweep exhaustion returns the movement length.
    ;
}

typedef struct {
    s32 quadrant;
    Angle yaw;
    Angle roll;
} CCL_BoxRotation;

static inline void CCL_SampleInBoxSpace(f32 px, f32 py, f32 pz, const NJS_POINT3 *center,
                                        Angle inverseYaw, NJS_POINT3 *local)
{
    NJS_POINT3 separation;
    NJS_POINT3 yawPosition;
    separation.x = px - center->x;
    separation.y = py - center->y;
    separation.z = pz - center->z;
    CCL_RotateSweepVector(inverseYaw, &separation, &yawPosition, local);
}

static inline void CCL_GetBoxRotation(const taskwk *workB, const CCL_INFO *shapeB,
                                      CCL_BoxRotation *rotation)
{
    if ((shapeB->attr & 0x20) || (shapeB->attr & 0x8000)) {
        rotation->yaw = shapeB->angy;
        rotation->roll = shapeB->angz;
    } else {
        rotation->yaw = (Angle)((u32)workB->ang.y + (u32)shapeB->angy);
        rotation->roll = shapeB->angz;
    }
}
/** Samples the player's movement through the rotated box's space to catch contacts between frames. */
f32 CCL_CheckPersonRectangle2Pair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB)
{
    f32 floorPenetration;
    f32 negativeHalfHeight;
    f32 lowerSide;
    f32 leftEdgeX;
    NJS_POINT3 centerB;
    CCL_BoxRotation orientation;
    f32 movementLength;
    f32 measuredLength;
    f32 axisX;
    f32 axisY;
    f32 axisZ;
    NJS_POINT3 previousPosition;
    f32 upperSide;
    CCL_HIT_INFO *floorHit;
    CCL_HIT_INFO *ceilingHit;
    taskwk *workA;
    taskwk *workB;
    colliwk *collisionA;
    colliwk *collisionB;
    s32 steps;
    f32 floorMinX;
    f32 floorMaxX;
    f32 floorMinZ;
    f32 wallMinX;
    f32 wallMaxY;
    f32 wallMinY;
    f32 floorMaxZ;
    f32 floorDepth;
    f32 boxDepth;
    f32 wallMinZ;
    f32 wallMaxZ;
    f32 wallMaxX;
    f32 radius;
    f32 faceThickness;
    f32 faceMargin;
    f32 edgeZ;
    NJS_POINT3 localPosition;
    NJS_POINT3 lowerEdge;
    NJS_POINT3 upperEdge;
    NJS_POINT3 edgePoint;
    NJS_POINT3 rollPosition;
    f32 playerTop;
    f32 floorY;
    f32 playerBottom;
    f32 ceilingY;
    f32 rightEdgeX;
    NJS_POINT3 correction;
    f32 wallX;
    f32 halfHeight;
    f32 sideX;
    f32 weightedZ;
    f32 diagonal;
    f32 weightedX;
    f32 boxHalfWidth;
    f32 boxHalfHeight;
    f32 sampleX;
    f32 sampleY;
    f32 sampleZ;
    f64 rollRadians;
    task *ceilingPartner;

    workA = first->twp;
    radius = shapeA->a;
    workB = second->twp;
    collisionA = workA->cwp;
    collisionB = workB->cwp;
    boxHalfWidth = shapeB->a;
    halfHeight = shapeA->b;
    boxHalfHeight = shapeB->b;
    faceMargin = shapeA->c;
    boxDepth = shapeB->c;
    GetPlayerTransformHistory(IsThisTaskPlayer(collisionA->mytask), 1, &previousPosition, 0);
    axisX = workA->pos.x - previousPosition.x;
    axisY = workA->pos.y - previousPosition.y;
    axisZ = workA->pos.z - previousPosition.z;
    measuredLength = (movementLength = sqrtf(axisZ * axisZ + (axisX * axisX + axisY * axisY)));
    if (movementLength > 0.0f) {
        axisX = axisX / measuredLength;
        axisY = axisY / measuredLength;
        axisZ = axisZ / measuredLength;
        axisX *= 2.5f;
        axisY *= 2.5f;
        axisZ *= 2.5f;
    } else {
        axisX = 0.0f;
        movementLength = 0.01f;
        axisY = 0.0f;
        axisZ = 0.0f;
    }
    steps = (s32)ceilf(movementLength / 2.5f);
    sampleX = previousPosition.x;
    sampleY = previousPosition.y + halfHeight;
    sampleZ = previousPosition.z;
    CCL_CalcRotatedShapeCenter(workB, shapeB, &centerB);
    CCL_GetBoxRotation(workB, shapeB, &orientation);
    orientation.quadrant = (u16)((u32)orientation.roll + 0x2000U);
    if ((0x4000 <= orientation.quadrant) && (orientation.quadrant < 0x8000)) {
        boxHalfWidth = shapeB->b;
        boxHalfHeight = shapeB->a;
        orientation.roll = (Angle)((u32)orientation.roll - 0x4000U);
    } else if ((0x8000 <= orientation.quadrant) && (orientation.quadrant < 0xC000)) {
        orientation.roll = (Angle)((u32)orientation.roll - 0x8000U);
    } else if ((0xC000 <= orientation.quadrant) && (orientation.quadrant <= 0xFFFF)) {
        boxHalfWidth = shapeB->b;
        boxHalfHeight = shapeB->a;
        orientation.roll = (Angle)((u32)orientation.roll - 0xC000U);
    }
    negativeHalfHeight = -boxHalfHeight;
    rollRadians = NJM_ANG_RAD((f64)orientation.roll);
    floorDepth = boxDepth;
    floorDepth += faceMargin;
    floorMaxZ = floorDepth;
    lowerSide = negativeHalfHeight - radius;
    upperSide = boxHalfHeight;
    upperSide += radius;
    leftEdgeX = -boxHalfWidth;
    rightEdgeX = boxHalfWidth;
    wallMaxZ = boxDepth + radius;
    wallMinZ = -wallMaxZ;
    floorMinX = leftEdgeX - faceMargin;
    floorMaxX = rightEdgeX + faceMargin;
    floorMinZ = -floorDepth;
    wallMaxX = rightEdgeX + radius;
    wallMinX = leftEdgeX - radius;
    wallMaxY = upperSide - 4.0f;
    wallMinY = 2.0f + lowerSide;
    edgeZ = 0.0f;
    faceThickness = 3.0f;
    while (steps > 0) {
        --steps;
        if (steps > 0) {
            sampleX += axisX;
            sampleY += axisY;
            sampleZ += axisZ;
        } else {
            sampleX = workA->pos.x;
            sampleY = workA->pos.y + halfHeight;
            sampleZ = workA->pos.z;
        }
        CCL_SampleInBoxSpace(sampleX, sampleY, sampleZ, &centerB,
                             (Angle)(0U - (u32)orientation.yaw), &localPosition);
        if ((wallMinZ < localPosition.z) && (localPosition.z < wallMaxZ)) {
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(NULL, orientation.roll);
            edgePoint.x = floorMinX;
            edgePoint.y = boxHalfHeight;
            edgePoint.z = edgeZ;
            njCalcPoint(NULL, &edgePoint, &lowerEdge);
            edgePoint.x = floorMaxX;
            edgePoint.y = boxHalfHeight;
            edgePoint.z = edgeZ;
            njCalcPoint(NULL, &edgePoint, &upperEdge);
            njPopMatrix(1);
            playerTop = localPosition.y + halfHeight;
            playerBottom = localPosition.y - halfHeight;
            floorY = (tanf((f32)rollRadians) * (localPosition.x - lowerEdge.x)) + lowerEdge.y;
            ceilingY = (localPosition.x + lowerEdge.x) * tanf((f32)rollRadians) - lowerEdge.y;
            if ((floorMinZ < localPosition.z) && (localPosition.z < floorMaxZ) &&
                (lowerEdge.x < localPosition.x) && (localPosition.x < upperEdge.x) &&
                ((floorY - faceThickness) < playerBottom) && (playerBottom <= floorY)) {
                CCL_RecordPairHit(first, shapeA, second, shapeB);
                CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                workB->flag |= 0x10;
                collisionA->flag |= 8;
                collisionB->flag |= 2;
                if (CCL_CheckSpherePush(collisionA, shapeA, collisionB, shapeB)) {
                    floorPenetration = floorY - playerBottom;
                    workA->pos.y += floorPenetration - 0.001f;
                    workA->ang.x = 0;
                    workA->ang.z = 0;
                    workA->flag &= 0xFFFFFFF7;
                    if ((u16)collisionA->id == 0) {
                        floorHit = CCL_GetObjectHit(first);
                        if ((floorHit ? floorHit->hit_tp : NULL) != NULL) {
                            workA->flag |= 0x20;
                        }
                    }
                }
                CCL_SetLastPairHitFlags(first, shapeA, second, shapeB);
                SetPlayerTransformHistory(IsThisTaskPlayer(collisionA->mytask), 0, &workA->pos, 0);
                break;
            }
            if ((-upperEdge.x < localPosition.x) && (localPosition.x < -lowerEdge.x) &&
                (ceilingY <= playerTop) && (playerTop <= (faceThickness + ceilingY))) {
                CCL_RecordPairHit(first, shapeA, second, shapeB);
                CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                workB->flag |= 0x20;
                collisionA->flag |= 2;
                collisionB->flag |= 8;
                if (CCL_CheckSpherePush(collisionA, shapeA, collisionB, shapeB)) {
                    if (!(workA->flag & 1)) {
                        workA->pos.y += (ceilingY - localPosition.y) - halfHeight;
                    }
                    workA->flag &= 0xFFFFFFF7;
                    if ((u16)collisionA->id == 0) {
                        ceilingHit = CCL_GetObjectHit(first);
                        if (ceilingHit != NULL) {
                            ceilingPartner = ceilingHit->hit_tp;
                        } else {
                            ceilingPartner = NULL;
                        }
                        if (ceilingPartner != NULL) {
                            workA->flag |= 0x10;
                        }
                    }
                }
                SetPlayerTransformHistory(IsThisTaskPlayer(collisionA->mytask), 0, &workA->pos, 0);
                break;
            }
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(NULL, (Angle)(0U - (u32)orientation.roll));
            njCalcVector(NULL, &localPosition, &rollPosition);
            njPopMatrix(1);
            wallX = rollPosition.x;
            if ((wallMinX < wallX) && (wallX < wallMaxX) && (rollPosition.y < wallMaxY) &&
                (rollPosition.y > wallMinY)) {
                CCL_RecordPairHit(first, shapeA, second, shapeB);
                CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                collisionA->flag |= 4;
                collisionB->flag |= 4;
                if (CCL_CheckSpherePush(collisionA, shapeA, collisionB, shapeB)) {
                    weightedZ = rollPosition.z * wallMaxX;
                    sideX = rollPosition.x;
                    weightedX = sideX * wallMaxZ;
                    diagonal = weightedZ + weightedX;
                    if ((weightedZ - weightedX) > 0.0f) {
                        if (diagonal > 0.0f) {
                            correction.x = 0.0f;
                            correction.y = 0.0f;
                            correction.z = (0.999f * wallMaxZ) - rollPosition.z;
                        } else {
                            correction.x = (0.999f * -wallMaxX) - sideX;
                            correction.y = 0.0f;
                            correction.z = 0.0f;
                        }
                    } else if (diagonal < 0.0f) {
                        correction.x = 0.0f;
                        correction.y = 0.0f;
                        correction.z = (0.999f * wallMinZ) - rollPosition.z;
                    } else {
                        correction.x = (0.999f * wallMaxX) - sideX;
                        correction.y = 0.0f;
                        correction.z = 0.0f;
                    }
                    njPushMatrix(&nj_unit_matrix);
                    njRotateZ(NULL, orientation.roll);
                    njRotateY(NULL, orientation.yaw);
                    njCalcVector(NULL, &correction, &localPosition);
                    njPopMatrix(1);
                    workA->pos.x += 0.3f * localPosition.x;
                    if (!(workA->flag & 1)) {
                        workA->pos.y += 0.3f * localPosition.y;
                    }
                    workA->pos.z += 0.3f * localPosition.z;
                    if (njScalor(&localPosition) > 0.0f) {
                        collisionA->normal = localPosition;
                        njUnitVector(&collisionA->normal);
                    }
                }
                SetPlayerTransformHistory(IsThisTaskPlayer(collisionA->mytask), 0, &workA->pos, 0);
                break;
            }
            continue;
        }
    }
    // DEV: The rolled-box response falls through without assigning a floating result, and its dispatcher discards f1.
}


/** Checks the player's hull against a tilted cylinder and handles body and end contacts separately. */
f32 CCL_CheckPersonCylinder2Pair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB)
{
    taskwk *workA;
    taskwk *workB;
    colliwk *collisionA;
    colliwk *collisionB;
    NJS_VECTOR centerA;
    NJS_VECTOR centerB;
    NJS_VECTOR upperEnd;
    NJS_VECTOR lowerEnd;
    NJS_VECTOR axis;
    f32 halfLength;
    f32 radiusSum;
    f32 axisDistance;
    f32 dy;
    f32 dx;
    f32 dz;
    NJS_LINE axisLine;
    NJS_VECTOR closestPoint;
    NJS_VECTOR fromUpperEnd;
    NJS_VECTOR fromLowerEnd;
    f32 heightA;
    f32 heightB;
    f32 radiusA;
    f32 radiusB;
    f32 endRadius;
    CCL_HIT_INFO *hit;
    task *partner;
    s32 pushA;
    s32 pushB;
    s32 pushEnd;
    f32 centerDistanceSquared;

    workB = second->twp;
    workA = first->twp;
    collisionB = workB->cwp;
    collisionA = workA->cwp;
    radiusA = shapeA->a;
    radiusB = shapeB->a;
    heightA = shapeA->b;
    heightB = shapeB->b;
    endRadius = shapeA->c;
    CCL_CalcShapeWorldCenter(workA, shapeA, &centerA);
    CCL_CalcShapeAxis(workB, shapeB, &axis);
    CCL_CalcPairShapeCenter(workB, shapeB, &centerB);
    halfLength = heightA + heightB;
    upperEnd.x = centerB.x + (axis.x * halfLength);
    upperEnd.y = centerB.y + (axis.y * halfLength);
    upperEnd.z = centerB.z + (axis.z * halfLength);
    lowerEnd.x = centerB.x - (axis.x * halfLength);
    lowerEnd.y = centerB.y - (axis.y * halfLength);
    lowerEnd.z = centerB.z - (axis.z * halfLength);
    axisLine.px = lowerEnd.x;
    axisLine.py = lowerEnd.y;
    axisLine.pz = lowerEnd.z;
    axisLine.vx = axis.x;
    axisLine.vy = axis.y;
    axisLine.vz = axis.z;
    axisDistance = njDistanceP2L(&centerA, &axisLine, &closestPoint);
    fromUpperEnd.x = upperEnd.x - closestPoint.x;
    fromUpperEnd.y = upperEnd.y - closestPoint.y;
    fromUpperEnd.z = upperEnd.z - closestPoint.z;
    fromLowerEnd.x = lowerEnd.x - closestPoint.x;
    fromLowerEnd.y = lowerEnd.y - closestPoint.y;
    fromLowerEnd.z = lowerEnd.z - closestPoint.z;
    if ((axisDistance < (radiusSum = radiusA + radiusB)) &&
        (njInnerProduct(&fromUpperEnd, &fromLowerEnd) < 0.0f)) {
        f32 innerLength;

        dx = centerB.x - closestPoint.x;
        dy = centerB.y - closestPoint.y;
        dz = centerB.z - closestPoint.z;
        upperEnd.x = dx * dx;
        upperEnd.y = dy * dy;
        dz *= dz;
        centerDistanceSquared = dz;
        centerDistanceSquared += upperEnd.x + upperEnd.y;
        CCL_RecordPairHit(first, shapeA, second, shapeB);
        CCL_ApplyPairDamage(first, shapeA, second, shapeB);
        collisionB->flag |= 4;
        innerLength = halfLength - 3.0f;
        if (centerDistanceSquared < (innerLength * innerLength)) {
            NJS_VECTOR normal;
            f32 penetration;
            normal.x = centerA.x - closestPoint.x;
            normal.y = centerA.y - closestPoint.y;
            normal.z = centerA.z - closestPoint.z;
            penetration = (radiusSum - axisDistance) - 0.1f;
            if (0.0f == njScalor(&normal)) {
                normal.y = 0.0f;
                normal.x = 0.0f;
                normal.z = 0.1f;
            } else {
                njUnitVector(&normal);
            }
            normal.x *= penetration;
            normal.y *= penetration;
            normal.z *= penetration;
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushA = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    pushA = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushA = 0;
                } else {
                    collisionA->flag |= 0x10;
                    pushA = 1;
                }
            }
            if (pushA != 0) {
                workA->pos.x += normal.x;
                workA->pos.y += normal.y;
                workA->pos.z += normal.z;
            }
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionB->id;
                otherId = collisionA->id;
                push = (u8)shapeB->push;
                otherPush = (u8)shapeA->push;
                collisionB->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushB = 0;
                } else if ((shapeB->attr & 0x4000) && (shapeA->attr & 0x4000) &&
                           ((u8)shapeA->damage & 0x10)) {
                    pushB = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushB = 0;
                } else {
                    collisionB->flag |= 0x10;
                    pushB = 1;
                }
            }
            if (pushB != 0) {
                workB->pos.x -= normal.x;
                workB->pos.y -= normal.y;
                workB->pos.z -= normal.z;
            }
        } else if (axisDistance < (endRadius + radiusB)) {
            NJS_VECTOR radialCorrection;
            NJS_VECTOR originNormal;
            originNormal = ccl_check_person_cylinder2_pair_positive_y_axis;
            radialCorrection = closestPoint;
            njSubVector(&radialCorrection, &centerB);
            if (0.0f == njScalor(&radialCorrection)) {
                radialCorrection.y = 0.0f;
                radialCorrection.x = 0.0f;
                radialCorrection.z = 0.1f;
            } else {
                njUnitVector(&radialCorrection);
            }
            if ((f64)njInnerProduct(&originNormal, &radialCorrection) > 0.65) {
                if ((u16)collisionA->id == 0) {
                    hit = CCL_GetObjectHit(first);
                    if (hit != NULL) {
                        partner = hit->hit_tp;
                    } else {
                        partner = NULL;
                    }
                    if (partner != NULL) {
                        workA->flag |= 0x20;
                    }
                }
                workB->flag |= 0x10;
                collisionA->flag |= 8;
                collisionB->flag |= 2;
            }
            radialCorrection.x *= halfLength - sqrtf(centerDistanceSquared);
            radialCorrection.y *= halfLength - sqrtf(centerDistanceSquared);
            radialCorrection.z *= halfLength - sqrtf(centerDistanceSquared);
            CCL_SetLastPairHitFlags(first, shapeA, second, shapeB);
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushEnd = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    pushEnd = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushEnd = 0;
                } else {
                    collisionA->flag |= 0x10;
                    pushEnd = 1;
                }
            }
            if (pushEnd != 0) {
                njAddVector(&workA->pos, &radialCorrection);
                workA->flag &= 0xFFFFFFF7;
            }
        }
    }
    return axisDistance;
}

static inline void CCL_GetHorizontalDistanceSquared(f32 dz, f32 dx, f32 *distanceSquared)
{
    dz *= dz;
    dx *= dx;
    *distanceSquared = dx + dz;
}

static inline void CCL_GetSweepTravel(const NJS_POINT3 *before, const NJS_POINT3 *after,
                                      NJS_VECTOR *out)
{
    out->x = after->x;
    out->x -= before->x;
    out->y = after->y;
    out->y -= before->y;
    out->z = after->z;
    out->z -= before->z;
}

static inline void CCL_ProjectSweepCoordinate(f32 *coordinate, f32 offset, f32 slope)
{
    *coordinate += slope * offset;
}

f32 CCL_CheckPersonRectanglePair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB)
{
    NJS_POINT3 centerA;
    NJS_POINT3 centerB;
    NJS_POINT3 localSeparation;
    NJS_POINT3 localPrevious;
    NJS_POINT3 separation;
    NJS_POINT3 previous;
    NJS_POINT3 revisedPosition;
    f32 topA;
    f32 bottomA;
    f32 topB;
    f32 bottomB;
    f32 travelX;
    f32 travelY;
    f32 travelZ;
    taskwk *workA;
    colliwk *collisionA;
    colliwk *collisionB;
    taskwk *workB;
    f32 horizontalDistance2;
    f32 dz;
    f32 dx;
    f32 radiusA;
    f32 radiusB;
    f32 extentZB;
    f32 halfHeightA;
    f32 halfHeightB;
    f32 secondaryExtentA;
    f32 extentXSum;
    f32 extentZSum;
    f32 leftBound;
    CCL_HIT_INFO *upperHit;
    CCL_HIT_INFO *lowerHit;
    f32 landingY;
    f32 upperExtentX;
    f32 upperExtentZ;
    f32 lowerExtentZ;
    f32 currentX;
    f32 minXHitZ;
    f32 maxXHitZ;
    f32 upperX;
    f32 lowerExtentX;
    f32 previousX;
    f32 toMinX;
    f32 toMaxX;
    f32 minZ;
    f32 maxZ;
    f32 lowerX;
    f32 minZHitX;
    f32 maxZHitX;
    f32 yA;
    f32 yB;
    f32 toMinZ;
    f32 toMaxZ;
    f32 minX;
    f32 maxX;
    s32 playerIndex;
    s32 contactFace;
    s32 insideUpper;
    s32 insideLower;
    s32 previousInside;
    s32 currentInside;
    s32 sideContact;
    s32 pushUpper;
    s32 pushLower;
    s32 pushSide;
    task *upperPartner;
    task *lowerPartner;

    workA = first->twp;
    workB = second->twp;
    collisionA = first->twp->cwp;
    collisionB = second->twp->cwp;
    radiusA = shapeA->a;
    radiusB = shapeB->a;
    extentZB = shapeB->c;
    extentXSum = radiusA + radiusB;
    extentZSum = radiusA + extentZB;
    halfHeightA = shapeA->b;
    halfHeightB = shapeB->b;
    secondaryExtentA = shapeA->c;
    CCL_OffsetCenterAlongAxis(&workA->pos, shapeA, &centerA);
    CCL_CalcPairShapeCenter(workB, shapeB, &centerB);
    yA = centerA.y;
    yB = centerB.y;
    dx = centerA.x - centerB.x;
    dz = centerA.z - centerB.z;
    CCL_GetHorizontalDistanceSquared(dz, dx, &horizontalDistance2);
    separation.x = dx;
    separation.y = yA - yB;
    topA = yA + halfHeightA;
    bottomA = yA - halfHeightA;
    separation.z = dz;
    topB = yB + halfHeightB;
    bottomB = yB - halfHeightB;
    switch (CCL_GetId(first)) {
    case 0:
        GetPlayerTransformHistory(IsThisTaskPlayer(first), 1, &previous, 0);
        break;
    default:
        previous = first->twp->pos;
    }
    previous.x -= centerB.x;
    previous.y = (previous.y + halfHeightA) - centerB.y;
    previous.z -= centerB.z;
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, (Angle)(0U - ((u32)workB->ang.y + (u32)shapeB->angy)));
    njCalcVector(NULL, &separation, &localSeparation);
    njCalcVector(NULL, &previous, &localPrevious);
    njPopMatrixEx();
    if ((bottomA < topB) && ((topB < __fmadds(0.6f, bottomA, 0.4f * topA)) ||
                             ((localPrevious.y > ((halfHeightA + halfHeightB) - 0.1f)) &&
                              ((localSeparation.y - localPrevious.y) < 0.0f)))) {
        upperExtentX = secondaryExtentA + radiusB;
        if ((-upperExtentX < (upperX = localSeparation.x)) && (upperX < upperExtentX) &&
            (upperExtentZ = secondaryExtentA + extentZB, (-upperExtentZ < localSeparation.z)) &&
            (localSeparation.z < upperExtentZ)) {
            insideUpper = 1;
        } else {
            insideUpper = 0;
        }
        if (insideUpper != 0) {
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            collisionA->flag |= 8;
            collisionB->flag |= 2;
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushUpper = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    pushUpper = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushUpper = 0;
                } else {
                    collisionA->flag |= 0x10;
                    pushUpper = 1;
                }
            }
            if (pushUpper != 0) {
                if ((u16)collisionA->id == 0) {
                    upperHit = CCL_GetObjectHit(first);
                    if (upperHit != NULL) {
                        upperPartner = upperHit->hit_tp;
                    } else {
                        upperPartner = NULL;
                    }
                    if (upperPartner != NULL) {
                        workA->flag |= 0x20;
                    }
                }
                workB->flag |= 0x10;
                revisedPosition.x = workA->pos.x;
                landingY = (workA->pos.y + topB) - 0.01f;
                landingY -= bottomA;
                revisedPosition.y = landingY;
                revisedPosition.z = workA->pos.z;
                workA->pos.y = revisedPosition.y;
                switch (CCL_GetId(first)) {
                case 0:
                    SetPlayerTransformHistory(IsThisTaskPlayer(first), 0, &revisedPosition, 0);
                    break;
                default:
                    break;
                }
                workA->ang.x = 0;
                workA->ang.z = 0;
            }
            CCL_SetLastPairHitFlags(first, shapeA, second, shapeB);
        }
    } else if ((topA > bottomB) && ((2.0f + bottomB) > topA)) {
        lowerExtentX = 0.99f * extentXSum;
        if ((-lowerExtentX < (lowerX = localSeparation.x)) && (lowerX < lowerExtentX) &&
            (lowerExtentZ = 0.99f * extentZSum, (-lowerExtentZ < localSeparation.z)) &&
            (localSeparation.z < lowerExtentZ)) {
            insideLower = 1;
        } else {
            insideLower = 0;
        }
        if (insideLower != 0) {
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            collisionA->flag |= 2;
            collisionB->flag |= 8;
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushLower = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    pushLower = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushLower = 0;
                } else {
                    collisionA->flag |= 0x10;
                    pushLower = 1;
                }
            }
            if (pushLower != 0) {
                if ((u16)collisionA->id == 0) {
                    lowerHit = CCL_GetObjectHit(first);
                    if (lowerHit != NULL) {
                        lowerPartner = lowerHit->hit_tp;
                    } else {
                        lowerPartner = NULL;
                    }
                    if (lowerPartner != NULL) {
                        workA->flag |= 0x10;
                    }
                }
                workB->flag |= 0x20;
                playerIndex = IsThisTaskPlayer(first);
                if (playerIndex >= 0) {
                    playerpwp[playerIndex]->eff.y = (0.01f + bottomB) - topA;
                }
            }
            CCL_SetLastPairHitFlags(second, shapeB, first, shapeA);
        }
    } else if ((topA > bottomB) && (topB > bottomA)) {

        NJS_VECTOR sideTravel;
        NJS_VECTOR normal;
        NJS_POINT3 clipped;
        leftBound = -extentXSum;
        sideContact = 0;
        previousX = localPrevious.x;
        normal = personRectangleInitialContactNormal;
        currentX = localSeparation.x;
        clipped = localSeparation;
        CCL_GetSweepTravel(&localPrevious, &localSeparation, &sideTravel);
        travelX = sideTravel.x;
        travelY = sideTravel.y;
        travelZ = sideTravel.z;
        if ((leftBound < previousX) && (previousX < extentXSum) &&
            (-extentZSum < localPrevious.z) && (localPrevious.z < extentZSum)) {
            previousInside = 1;
        } else {
            previousInside = 0;
        }
        if (previousInside != 0) {
            if ((leftBound < currentX) && (currentX < extentXSum) &&
                (-extentZSum < localSeparation.z) && (localSeparation.z < extentZSum)) {
                currentInside = 1;
            } else {
                currentInside = 0;
            }
            if (currentInside != 0) {
                CCL_RecordPairHit(first, shapeA, second, shapeB);
                CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                collisionA->flag |= 4;
                sideContact = 1;
                collisionB->flag |= 4;
                contactFace = CCL_GetRectangleContactFace(&localPrevious, extentXSum, extentZSum);
                switch (contactFace) {
                case 0:
                    clipped.x = 0.001f - extentXSum;
                    if (shapeB->attr & 0x10000) {
                        clipped.y = localPrevious.y;
                        clipped.z = localPrevious.z;
                    } else {
                        clipped.y = localSeparation.y;
                        clipped.z = localSeparation.z;
                    }
                    normal.x = -1.0f;
                    normal.y = 0.0f;
                    normal.z = 0.0f;
                    break;
                case 1:
                    clipped.x = extentXSum - 0.001f;
                    if (shapeB->attr & 0x10000) {
                        clipped.y = localPrevious.y;
                        clipped.z = localPrevious.z;
                    } else {
                        clipped.y = localSeparation.y;
                        clipped.z = localSeparation.z;
                    }
                    normal.x = 1.0f;
                    normal.y = 0.0f;
                    normal.z = 0.0f;
                    break;
                case 2:
                    clipped.z = 0.001f - extentZSum;
                    if (shapeB->attr & 0x10000) {
                        clipped.y = localPrevious.y;
                        clipped.x = localPrevious.x;
                    } else {
                        clipped.y = localSeparation.y;
                        clipped.x = localSeparation.x;
                    }
                    normal.x = 0.0f;
                    normal.y = 0.0f;
                    normal.z = -1.0f;
                    break;
                case 3:
                    clipped.z = extentZSum - 0.001f;
                    if (shapeB->attr & 0x10000) {
                        clipped.y = localPrevious.y;
                        clipped.x = localPrevious.x;
                    } else {
                        clipped.y = localSeparation.y;
                        clipped.x = localSeparation.x;
                    }
                    normal.x = 0.0f;
                    normal.y = 0.0f;
                    normal.z = 1.0f;
                    break;
                }
            }
        } else {
            if (travelX >= 0.0f) {
                minX = -(radiusA + radiusB);
                if ((previousX <= minX) && (minX <= currentX)) {
                    toMinX = minX - previousX;
                    minXHitZ = localPrevious.z;
                    CCL_ProjectSweepCoordinate(&minXHitZ, toMinX, travelZ / travelX);
                    if ((-extentZSum <= minXHitZ) && (minXHitZ <= extentZSum)) {
                        clipped.x = 0.001f + minX;
                        if (shapeB->attr & 0x10000) {
                            clipped.y = __fmadds(travelY / travelX, toMinX, localPrevious.y);
                            clipped.z = minXHitZ;
                        } else {
                            clipped.y = localSeparation.y;
                            clipped.z = localSeparation.z;
                        }
                        CCL_RecordPairHit(first, shapeA, second, shapeB);
                        CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                        sideContact = 1;
                        collisionA->flag |= 4;
                        collisionB->flag |= 4;
                        normal.x = -1.0f;
                        normal.y = 0.0f;
                        normal.z = 0.0f;
                    }
                }
            } else {
                maxX = radiusA + radiusB;
                if ((previousX >= maxX) && (maxX >= currentX)) {
                    toMaxX = maxX - previousX;
                    maxXHitZ = localPrevious.z;
                    CCL_ProjectSweepCoordinate(&maxXHitZ, toMaxX, travelZ / travelX);
                    if ((-extentZSum <= maxXHitZ) && (maxXHitZ <= extentZSum)) {
                        clipped.x = maxX - 0.001f;
                        if (shapeB->attr & 0x10000) {
                            clipped.y = __fmadds(travelY / travelX, toMaxX, localPrevious.y);
                            clipped.z = maxXHitZ;
                        } else {
                            clipped.y = localSeparation.y;
                            clipped.z = localSeparation.z;
                        }
                        CCL_RecordPairHit(first, shapeA, second, shapeB);
                        CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                        sideContact = 1;
                        collisionA->flag |= 4;
                        collisionB->flag |= 4;
                        normal.x = 1.0f;
                        normal.y = 0.0f;
                        normal.z = 0.0f;
                    }
                }
            }
            if (travelZ >= 0.0f) {
                minZ = -(radiusA + extentZB);
                if ((localPrevious.z <= minZ) && (minZ <= localSeparation.z)) {
                    toMinZ = minZ - localPrevious.z;
                    minZHitX = __fmadds(travelX / travelZ, toMinZ, localPrevious.x);
                    if ((leftBound <= minZHitX) && (minZHitX <= extentXSum)) {
                        clipped.z = 0.001f + minZ;
                        if (shapeB->attr & 0x10000) {
                            clipped.y = __fmadds(travelY / travelZ, toMinZ, localPrevious.y);
                            clipped.x = minZHitX;
                        } else {
                            clipped.y = localSeparation.y;
                            clipped.x = localSeparation.x;
                        }
                        CCL_RecordPairHit(first, shapeA, second, shapeB);
                        CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                        sideContact = 1;
                        collisionA->flag |= 4;
                        collisionB->flag |= 4;
                        normal.x = 0.0f;
                        normal.y = 0.0f;
                        normal.z = -1.0f;
                    }
                }
            } else {
                maxZ = radiusA + extentZB;
                if ((localPrevious.z >= maxZ) && (maxZ >= localSeparation.z)) {
                    toMaxZ = maxZ - localPrevious.z;
                    maxZHitX = __fmadds(travelX / travelZ, toMaxZ, localPrevious.x);
                    if ((leftBound <= maxZHitX) && (maxZHitX <= extentXSum)) {
                        clipped.z = maxZ - 0.001f;
                        if (shapeB->attr & 0x10000) {
                            clipped.y = __fmadds(travelY / travelZ, toMaxZ, localPrevious.y);
                            clipped.x = maxZHitX;
                        } else {
                            clipped.y = localSeparation.y;
                            clipped.x = localSeparation.x;
                        }
                        CCL_RecordPairHit(first, shapeA, second, shapeB);
                        CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                        sideContact = 1;
                        collisionA->flag |= 4;
                        collisionB->flag |= 4;
                        normal.x = 0.0f;
                        normal.y = 0.0f;
                        normal.z = 1.0f;
                    }
                }
            }
        }
        if (sideContact != 0) {
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    pushSide = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    pushSide = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    pushSide = 0;
                } else {
                    collisionA->flag |= 0x10;
                    pushSide = 1;
                }
            }
            if (pushSide != 0) {
                njPushMatrix(&nj_unit_matrix);
                njRotateY(NULL, (Angle)((u32)workB->ang.y + (u32)shapeB->angy));
                njCalcVector(NULL, &clipped, &localSeparation);
                njCalcVector(NULL, &normal, &collisionA->normal);
                njPopMatrixEx();
                workA->pos.x = localSeparation.x + centerB.x;
                workA->pos.y = (localSeparation.y + centerB.y) - halfHeightA;
                workA->pos.z = localSeparation.z + centerB.z;
                switch (CCL_GetId(first)) {
                case 0:
                    SetPlayerTransformHistory(IsThisTaskPlayer(first), 0, &workA->pos, 0);
                    break;
                default:
                    break;
                }
            }
        }
    }
    return horizontalDistance2;
}



s32 CCL_GetRectangleContactFace(NJS_POINT3 *point, f32 extentX, f32 extentZ)
{
    f32 innerBound;
    f32 innerBoundZ;
    f32 outerBound;
    f32 outerBoundZ;

    if (extentX > extentZ) {
        outerBound = (point->x + extentX) - extentZ;
        if ((-outerBound > point->z) && (point->z > outerBound)) {
            return 0;
        }
        innerBound = extentZ + (point->x - extentX);
        if ((-innerBound < point->z) && (point->z < innerBound)) {
            return 1;
        }
        if (point->z < (0.0f)) {
            return 2;
        }
        return 3;
    }
    outerBoundZ = (point->z + extentZ) - extentX;
    if ((-outerBoundZ > point->x) && (point->x > outerBoundZ)) {
        return 2;
    }
    innerBoundZ = extentX + (point->z - extentZ);
    if ((-innerBoundZ < point->x) && (point->x < innerBoundZ)) {
        return 3;
    }
    if (point->x < (0.0f)) {
        return 0;
    }
    return 1;
}
/** Resolves upper, lower, and side contacts with a cylinder that can push the player. */
f32 CCL_CheckPersonPushCylinderPair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB)
{
    taskwk *workA;
    colliwk *collisionA;
    colliwk *collisionB;
    taskwk *workB;
    f32 dz;
    f32 upperRadius;
    f32 combinedRadius;
    f32 dx;
    f32 sideDisplacement;
    f32 sideGap;
    f32 horizontalDistance2;
    f32 topA;
    f32 bottomA;
    f32 topB;
    f32 bottomB;
    f32 radiusA;
    f32 radiusB;
    f32 halfHeightA;
    f32 halfHeightB;
    f32 secondaryExtentA;
    f32 pushX;
    f32 pushZ;
    NJS_POINT3 centerA;
    NJS_POINT3 centerB;
    NJS_VECTOR normal;
    CCL_HIT_INFO *upperHit;
    CCL_HIT_INFO *lowerHit;
    s32 pushUpper;
    s32 pushLower;
    s32 pushSide;
    task *upperPartner;
    task *lowerPartner;

    workA = first->twp;
    workB = second->twp;
    collisionA = first->twp->cwp;
    collisionB = second->twp->cwp;
    radiusA = shapeA->a;
    radiusB = shapeB->a;
    halfHeightA = shapeA->b;
    halfHeightB = shapeB->b;
    secondaryExtentA = shapeA->c;
    CCL_OffsetCenterAlongAxis(&workA->pos, shapeA, &centerA);
    CCL_CalcPairShapeCenter(workB, shapeB, &centerB);
    bottomA = centerA.y - halfHeightA;
    dx = centerA.x - centerB.x;
    topB = centerB.y + halfHeightB;
    dz = centerA.z - centerB.z;
    topA = centerA.y + halfHeightA;
    bottomB = centerB.y - halfHeightB;
    CCL_GetHorizontalDistanceSquared(dz, dx, &horizontalDistance2);
    if (bottomA < topB && topB < __fmadds(0.6f, bottomA, 0.4f * topA) &&
        (upperRadius = secondaryExtentA + radiusB,
         horizontalDistance2 < upperRadius * upperRadius)) {
        CCL_RecordPairHit(first, shapeA, second, shapeB);
        CCL_ApplyPairDamage(first, shapeA, second, shapeB);
        collisionA->flag |= 8;
        collisionB->flag |= 2;
        {
            u16 id;
            u8 otherPush;
            u8 push;
            u16 otherId;
            id = collisionA->id;
            otherId = collisionB->id;
            push = (u8)shapeA->push;
            otherPush = (u8)shapeB->push;
            collisionA->flag |= 1;
            if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                pushUpper = 0;
            } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                       ((u8)shapeB->damage & 0x10)) {
                pushUpper = 0;
            } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                pushUpper = 0;
            } else {
                collisionA->flag |= 0x10;
                pushUpper = 1;
            }
        }
        if (pushUpper) {
            if ((u16)collisionA->id == 0) {
                upperHit = CCL_GetObjectHit(first);
                if (upperHit != NULL) {
                    upperPartner = upperHit->hit_tp;
                } else {
                    upperPartner = NULL;
                }
                if (upperPartner != NULL) {
                    workA->flag |= 0x20;
                }
            }
            workB->flag |= 0x10;
            workA->pos.y += (topB - 0.01f) - bottomA;
            workA->ang.x = 0;
            workA->ang.z = 0;
        }
        CCL_SetLastPairHitFlags(first, shapeA, second, shapeB);
    } else {
        combinedRadius = radiusA + radiusB;
        if (horizontalDistance2 < (combinedRadius * combinedRadius)) {
            if ((topA > bottomB) && ((2.0f + bottomB) > topA)) {
                CCL_RecordPairHit(first, shapeA, second, shapeB);
                CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                collisionA->flag |= 2;
                collisionB->flag |= 8;
                {
                    u16 id;
                    u8 otherPush;
                    u8 push;
                    u16 otherId;
                    id = collisionA->id;
                    otherId = collisionB->id;
                    push = (u8)shapeA->push;
                    otherPush = (u8)shapeB->push;
                    collisionA->flag |= 1;
                    if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                        pushLower = 0;
                    } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                               ((u8)shapeB->damage & 0x10)) {
                        pushLower = 0;
                    } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                        pushLower = 0;
                    } else {
                        collisionA->flag |= 0x10;
                        pushLower = 1;
                    }
                }
                if (pushLower) {
                    if ((u16)collisionA->id == 0) {
                        lowerHit = CCL_GetObjectHit(first);
                        if (lowerHit != NULL) {
                            lowerPartner = lowerHit->hit_tp;
                        } else {
                            lowerPartner = NULL;
                        }
                        if (lowerPartner != NULL) {
                            workA->flag |= 0x10;
                        }
                    }
                    workB->flag |= 0x20;
                    workA->pos.y += (0.01f + bottomB) - topA;
                }
            } else if (bottomA < topB && bottomB < topA &&
                       __fmadds(0.6f, bottomA, 0.4f * topA) < topB) {
                CCL_RecordPairHit(first, shapeA, second, shapeB);
                CCL_ApplyPairDamage(first, shapeA, second, shapeB);
                collisionA->flag |= 4;
                collisionB->flag |= 4;
                normal.x = centerA.x - centerB.x;
                normal.y = 0.0f;
                normal.z = centerA.z - centerB.z;
                sideGap = njScalor(&normal) - shapeA->a;
                sideGap -= shapeB->a;
                if (sideGap < 0.0f) {
                    if (0.0f == njScalor(&normal)) {
                        normal.y = 0.0f;
                        normal.x = 0.0f;
                        normal.z = 0.1f;
                    } else {
                        njUnitVector(&normal);
                    }
                    sideDisplacement = -sideGap - 0.1f;
                    pushX = 0.5f * (normal.x * sideDisplacement);
                    pushZ = 0.5f * (normal.z * sideDisplacement);
                    collisionA->normal.x = normal.x;
                    collisionA->normal.z = normal.z;
                    {
                        u16 id;
                        u8 otherPush;
                        u8 push;
                        u16 otherId;
                        id = collisionA->id;
                        otherId = collisionB->id;
                        push = (u8)shapeA->push;
                        otherPush = (u8)shapeB->push;
                        collisionA->flag |= 1;
                        if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                            pushSide = 0;
                        } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                                   ((u8)shapeB->damage & 0x10)) {
                            pushSide = 0;
                        } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                            pushSide = 0;
                        } else {
                            collisionA->flag |= 0x10;
                            pushSide = 1;
                        }
                    }
                    if (pushSide) {
                        workA->pos.x += pushX;
                        workA->pos.z += pushZ;
                    }
                }
            }
        }
    }
    return horizontalDistance2;
}
/** Splits the push from two overlapping player shapes according to each player's movement. */
f32 CCL_CheckPersonPair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB)
{
    taskwk *workA;
    taskwk *workB;
    colliwk *collisionA;
    colliwk *collisionB;
    NJS_POINT3 centerA;
    NJS_POINT3 centerB;
    NJS_VECTOR normal;
    f32 distanceSquared;
    f32 radiusA;
    f32 combinedRadius;
    f32 secondImpulse;
    f32 firstShare;
    s32 secondPlayerIndex;
    s32 firstPlayerIndex;
    s32 pushPlayerA;
    s32 pushPlayerB;
    s32 allowPushA;
    s32 allowPushB;

    workB = second->twp;
    workA = first->twp;
    collisionB = workB->cwp;
    collisionA = workA->cwp;
    radiusA = shapeA->a;
    combinedRadius = shapeB->a;
    CCL_CalcShapeCenterInPairMatrix(workA, shapeA, &centerA);
    CCL_CalcShapeCenterInPairMatrix(workB, shapeB, &centerB);
    combinedRadius = radiusA + combinedRadius;
    {
        f32 penetration;
        f32 componentX;
        f32 componentY;
        f32 componentZ;
        componentX = (centerA.x - centerB.x) * (centerA.x - centerB.x);
        componentY = (centerA.y - centerB.y) * (centerA.y - centerB.y);
        componentZ = (centerA.z - centerB.z) * (centerA.z - centerB.z);
        distanceSquared = componentZ + (componentX + componentY);
        if (distanceSquared < (combinedRadius * combinedRadius)) {
            f32 speedA;
            f32 speedB;
            CCL_RecordPairHit(first, shapeA, second, shapeB);
            CCL_ApplyPairDamage(first, shapeA, second, shapeB);
            normal.x = centerA.x - centerB.x;
            normal.y = 0.0f;
            normal.z = centerA.z - centerB.z;
            penetration = combinedRadius - sqrtf(distanceSquared);
            if (njScalor(&normal) == 0.0f) {
                normal.y = 0.0f;
                normal.x = 0.0f;
                normal.z = 0.1f;
            } else {
                njUnitVector(&normal);
            }
            firstPlayerIndex = IsThisTaskPlayer(first);
            secondPlayerIndex = IsThisTaskPlayer(second);
            if (firstPlayerIndex >= 0 && secondPlayerIndex >= 0) {
                speedA = njScalor(&playerpwp[firstPlayerIndex]->spd);
                speedB = njScalor(&playerpwp[secondPlayerIndex]->spd);
                if (speedA == 0.0f && speedB == 0.0f) {
                    firstShare = 0.5f;
                } else {
                    firstShare = speedA / (speedA + speedB);
                    if (firstShare > 1.0f) {
                        firstShare = 1.0f;
                    }
                }
            } else {
                firstShare = 0.5f;
            }
            secondImpulse = penetration * (1.0f - firstShare);
            penetration *= firstShare;
            componentX = normal.x * penetration;
            componentY = normal.y * penetration;
            componentZ = normal.z * penetration;
            collisionA->normal.x = normal.x;
            collisionA->normal.z = normal.z;
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionA->id;
                otherId = collisionB->id;
                push = (u8)shapeA->push;
                otherPush = (u8)shapeB->push;
                collisionA->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    allowPushA = 0;
                } else if ((shapeA->attr & 0x4000) && (shapeB->attr & 0x4000) &&
                           ((u8)shapeB->damage & 0x10)) {
                    allowPushA = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    allowPushA = 0;
                } else {
                    collisionA->flag |= 0x10;
                    allowPushA = 1;
                }
            }
            if (allowPushA) {
                pushPlayerA = IsThisTaskPlayer(first);
                if (pushPlayerA >= 0) {
                    playerpwp[pushPlayerA]->eff.x = componentX;
                    playerpwp[pushPlayerA]->eff.y = componentY;
                    playerpwp[pushPlayerA]->eff.z = componentZ;
                }
            }
            {
                u16 id;
                u8 otherPush;
                u8 push;
                u16 otherId;
                id = collisionB->id;
                otherId = collisionA->id;
                push = (u8)shapeB->push;
                otherPush = (u8)shapeA->push;
                collisionB->flag |= 1;
                if (!(otherPush & (s8)collisionOtherPushMasks[id])) {
                    allowPushB = 0;
                } else if ((shapeB->attr & 0x4000) && (shapeA->attr & 0x4000) &&
                           ((u8)shapeA->damage & 0x10)) {
                    allowPushB = 0;
                } else if (push & (s8)collisionSelfPushMasks[otherId]) {
                    allowPushB = 0;
                } else {
                    collisionB->flag |= 0x10;
                    allowPushB = 1;
                }
            }
            if (allowPushB) {
                pushPlayerB = IsThisTaskPlayer(second);
                if (pushPlayerB >= 0) {
                    playerpwp[pushPlayerB]->eff.x = -normal.x * secondImpulse;
                    playerpwp[pushPlayerB]->eff.y = -normal.y * secondImpulse;
                    playerpwp[pushPlayerB]->eff.z = -normal.z * secondImpulse;
                }
            }
        }
    }
    return distanceSquared;
}

void CCL_CalcShapeAxis(taskwk *work, CCL_INFO *info, NJS_VECTOR *output)
{
    NJS_VECTOR axis;
    axis.x = (0.0f);
    axis.y = (1.0f);
    axis.z = (0.0f);
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(&work->pos);
    if (info->attr & 0x200) {
        if (!(info->attr & 0x20) && !(info->attr & 0x8000)) {
            njRotateY(0, work->ang.y);
            njRotateZ(0, work->ang.z);
            njRotateX(0, work->ang.x);
        }
        njRotateY(0, info->angy);
        njRotateZ(0, info->angz);
        njRotateX(0, info->angx);
    } else {
        if (!(info->attr & 0x20) && !(info->attr & 0x8000)) {
            njRotateZ(0, work->ang.z);
            njRotateX(0, work->ang.x);
            njRotateY(0, work->ang.y);
        }
        njRotateZ(0, info->angz);
        njRotateX(0, info->angx);
        njRotateY(0, info->angy);
    }
    njCalcVector(0, &axis, output);
    njPopMatrixEx();
}

void CCL_CalcRotatedShapeCenter(taskwk *work, CCL_INFO *info, NJS_POINT3 *output)
{
    if (info->attr & 0x20) {
        {
            output->x = info->center.x;
            output->y = info->center.y;
            output->z = info->center.z;
        }
        return;
    }
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(&work->pos);
    if (!(info->attr & 0x8000)) {
        if (info->attr & 0x200) {
            njRotateY(NULL, work->ang.y);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
        } else {
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, work->ang.y);
        }
    }
    njCalcPoint(0, &info->center, output);
    njPopMatrixEx();
}

void CCL_CalcPairShapeCenter(taskwk *work, CCL_INFO *info, NJS_POINT3 *output)
{
    if (info->attr & 0x20) {
        {
            output->x = info->center.x;
            output->y = info->center.y;
            output->z = info->center.z;
        }
        return;
    }
    if (!(info->attr & 0x8000)) {
        njPushUnitMatrix();
        njTranslateEx(&work->pos);
        {
            if (info->attr & 0x200) {
                njRotateY(NULL, work->ang.y);
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
            } else {
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
                njRotateY(NULL, work->ang.y);
            }
        }
        njCalcPoint(0, &info->center, output);
        njPopMatrixEx();
    } else {
        const f32 *world = work->posComponent;
        const f32 *center = info->centerComponent;
        f32 originX;
        f32 originY;
        f32 originZ;
        f32 offsetX;
        f32 offsetY;
        f32 offsetZ;

        originX = *world++;
        originY = *world++;
        originZ = *world;

        offsetX = *center++;
        offsetY = *center++;
        originX += offsetX;
        originY += offsetY;
        offsetZ = *center++;
        originZ += offsetZ;

        output->z = originZ;
        output->y = originY;
        output->x = originX;
    }
}

void CCL_CalcShapeCenterInPairMatrix(taskwk *work, CCL_INFO *info, NJS_POINT3 *output)
{
    if (info->attr & 0x20) {
        {
            output->x = info->center.x;
            output->y = info->center.y;
            output->z = info->center.z;
        }
        return;
    }
    if (!(info->attr & 0x8000)) {
        njUnitMatrix(0);
        njTranslateEx(&work->pos);
        {
            if (info->attr & 0x200) {
                njRotateY(NULL, work->ang.y);
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
            } else {
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
                njRotateY(NULL, work->ang.y);
            }
        }
        njCalcPoint(0, &info->center, output);
        njPopMatrixEx();
        njPushMatrixEx();
    } else {
        const f32 *world = work->posComponent;
        const f32 *center = info->centerComponent;
        f32 originX;
        f32 originY;
        f32 originZ;
        f32 offsetX;
        f32 offsetY;
        f32 offsetZ;

        originX = *world++;
        originY = *world++;
        originZ = *world;

        offsetX = *center++;
        offsetY = *center++;
        originX += offsetX;
        originY += offsetY;
        offsetZ = *center++;
        originZ += offsetZ;

        output->z = originZ;
        output->y = originY;
        output->x = originX;
    }
}

void CCL_CalcShapeWorldCenter(taskwk *work, CCL_INFO *info, NJS_POINT3 *output)
{
    if (info->attr & 0x20) {
        {
            output->x = info->center.x;
            output->y = info->center.y;
            output->z = info->center.z;
        }
        return;
    }
    if (!(info->attr & 0x8000)) {
        njPushUnitMatrix();
        njTranslateEx(&work->pos);
        {
            if (info->attr & 0x200) {
                njRotateY(NULL, work->ang.y);
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
            } else {
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
                njRotateY(NULL, work->ang.y);
            }
        }
        njCalcPoint(0, &info->center, output);
        njPopMatrixEx();
    } else {
        const f32 *world = work->posComponent;
        const f32 *center = info->centerComponent;
        f32 originX;
        f32 originY;
        f32 originZ;
        f32 offsetX;
        f32 offsetY;
        f32 offsetZ;

        originX = *world++;
        originY = *world++;
        originZ = *world;

        offsetX = *center++;
        offsetY = *center++;
        originX += offsetX;
        originY += offsetY;
        offsetZ = *center++;
        originZ += offsetZ;

        output->z = originZ;
        output->y = originY;
        output->x = originX;
    }
}

void CCL_OffsetCenterAlongAxis(NJS_POINT3 *input, CCL_INFO *info, NJS_POINT3 *output)
{
    switch (ccl_offset_axis_mode) {
    case 0:
        output->x = input->x - info->b;
        output->y = input->y;
        output->z = input->z;
        break;
    case 1:
        output->x = input->x + info->b;
        output->y = input->y;
        output->z = input->z;
        break;
    case 2:
        output->x = input->x;
        output->y = input->y - info->b;
        output->z = input->z;
        break;
    case 3:
        output->x = input->x;
        output->y = input->y + info->b;
        output->z = input->z;
        break;
    case 4:
        output->x = input->x;
        output->y = input->y;
        output->z = input->z - info->b;
        break;
    case 5:
        output->x = input->x;
        output->y = input->y;
        output->z = input->z + info->b;
        break;
    }
}
/** Marks the latest recorded contact for each participant when its shape allows that hit direction. */
void CCL_SetLastPairHitFlags(task *first, CCL_INFO *a, task *second, CCL_INFO *b)
{
    colliwk *ca = first->twp->cwp, *cb = second->twp->cwp;
    CCL_HIT_INFO *hit;
    if ((s16)ca->nbHit < 1)
        return;
    if (!(a->attr & 8) && !(b->attr & 4)) {
        hit = &ca->hit_info[ca->nbHit - 1];
        if (hit->hit_tp == second && ca->info + hit->my_num == a && cb->info + hit->hit_num == b)
            hit->flag |= 1;
    }
    if ((s16)cb->nbHit < 1)
        return;
    if (!(a->attr & 4) && !(b->attr & 8)) {
        hit = &cb->hit_info[cb->nbHit - 1];
        if (hit->hit_tp == first && cb->info + hit->my_num == b && ca->info + hit->hit_num == a)
            hit->flag |= 2;
    }
}
/** Updates the last-contact fields and appends to each eligible task's bounded hit list. */
void CCL_RecordPairHit(task *first, CCL_INFO *a, task *second, CCL_INFO *b)
{
    colliwk *ca = first->twp->cwp, *cb = second->twp->cwp;
    CCL_INFO *info;
    CCL_HIT_INFO *hit;
    CCL_HIT_INFO *end;
    s32 ia;
    s32 ib;
    ia = 0;
    for (info = ca->info; info < a; ++info)
        ++ia;
    ib = 0;
    for (info = cb->info; info < b; ++info)
        ++ib;
    if (!(a->attr & 8) && !(b->attr & 4)) {
        end = ca->hit_info + 16;
        ca->flag |= 1;
        for (hit = ca->hit_info; hit < end; ++hit) {
            if (hit->hit_num == -1) {
                ca->nbHit = (s16)(ca->nbHit + 1);
                hit->my_num = (s8)ia;
                hit->hit_num = (s8)ib;
                hit->hit_tp = second;
                break;
            }
        }
        ca->hit_cwp = cb;
        ca->hit_num = (s16)ib;
        ca->my_num = (s16)ia;
    }
    if (!(b->attr & 8) && !(a->attr & 4)) {
        end = cb->hit_info + 16;
        cb->flag |= 1;
        for (hit = cb->hit_info; hit < end; ++hit) {
            if (hit->hit_num == -1) {
                cb->nbHit = (s16)(cb->nbHit + 1);
                hit->my_num = (s8)ib;
                hit->hit_num = (s8)ia;
                hit->hit_tp = first;
                break;
            }
        }
        cb->hit_cwp = ca;
        cb->hit_num = (s16)ia;
        cb->my_num = (s16)ib;
    }
}
/** Marks either participant damaged when the opposing attack beats its defense and passes the category mask. */
void CCL_ApplyPairDamage(task *first, CCL_INFO *a, task *second, CCL_INFO *b)
{
    u32 attack;
    taskwk *second_work = second->twp;
    taskwk *first_work = first->twp;
    colliwk *first_collision = first_work->cwp;
    colliwk *second_collision = second_work->cwp;
    u32 defense = ((u8)b->damage >> 2) & 3;
    u32 damage = (u8)a->damage;
    u16 id = second_collision->id;
    attack = damage & 3;
    if ((b->attr & 0x400) && attack > defense && (damage & collisionDamageMasks[id])) {
        second_collision->flag |= 0x20;
        b->damage = (s8)((u8)b->damage | 0x10);
        second->twp->flag |= 4;
    }
    {
        u32 attack;
        u32 defense;
        u32 damage;
        u16 id;
        defense = ((u8)a->damage >> 2) & 3;
        damage = (u8)b->damage;
        id = first_collision->id;
        attack = damage & 3;
        if ((a->attr & 0x400) && attack > defense && (damage & collisionDamageMasks[id])) {
            first_collision->flag |= 0x20;
            a->damage = (s8)((u8)a->damage | 0x10);
            first->twp->flag |= 4;
        }
    }
}

size_assert(taskwk, 0x30);
static_assert(offsetof(taskwk, mode) == 0);
static_assert(offsetof(taskwk, flag) == 4);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, collisionSearchWrite.work) == offsetof(CCL_GC_SEARCH_ENTRY, work));
static_assert(offsetof(taskwk, collisionSearchWrite.distance) ==
              offsetof(CCL_GC_SEARCH_ENTRY, distance));
static_assert(offsetof(taskwk, collisionSearchWrite.terminator) == sizeof(CCL_GC_SEARCH_ENTRY));
static_assert(sizeof(((taskwk *)0)->collisionSearchWrite) == 12);

static inline void CclReserveSearchEntry(CCL_GC_SEARCH_ENTRY (*list)[], u16 *count,
                                         unsigned char **destination)
{
    unsigned char *bytes = (unsigned char *)list;

    *destination = bytes + *count * sizeof(CCL_GC_SEARCH_ENTRY);
    ++*count;
}
/** Adds nearby eligible targets to the player search lists even when the task shapes do not touch. */
void CCL_AppendPlayerTargetCandidate(taskwk *first, taskwk *second, f32 distance)
{
    // DEV: Retail keeps the first task-work address as the destination when neither player slot matches.
    unsigned char *destination = (unsigned char *)&first->collisionSearchWrite;
    /* Compute the destination before publishing the new count. Each list
       retains one extra entry for the null work-pointer terminator. */

    if (distance >= 10000.0f)
        return;
    if (first->cwp->id != CID_PLAYER)
        return;
    if (!(second->cwp->flag & 0x40))
        return;
    if (first == playertwp[0]) {
        if (second->id == 0x11) {
            if (ccl_player1_id17_search_count >= 256)
                return;
            CclReserveSearchEntry(&ccl_player1_id17_search_entries, &ccl_player1_id17_search_count,
                                  &destination);
        } else {
            if (ccl_player1_other_search_count >= 656)
                return;
            CclReserveSearchEntry(&ccl_player1_other_search_entries,
                                  &ccl_player1_other_search_count, &destination);
        }
    } else if (first == playertwp[1]) {
        if (second->id == 0x11) {
            if (ccl_player2_id17_search_count >= 256)
                return;
            CclReserveSearchEntry(&ccl_player2_id17_search_entries, &ccl_player2_id17_search_count,
                                  &destination);
        } else {
            if (ccl_player2_other_search_count >= 656)
                return;
            CclReserveSearchEntry(&ccl_player2_other_search_entries,
                                  &ccl_player2_other_search_count, &destination);
        }
    }

    // DEV: Retail writes a candidate, its distance and a null terminator over the task-work prefix when neither player slot matches.
    *(taskwk **)destination = second;
    *(f32 *)(destination + offsetof(CCL_GC_SEARCH_ENTRY, distance)) = distance;
    *(taskwk **)(destination + sizeof(CCL_GC_SEARCH_ENTRY)) = NULL;
}
/** Clears old hits and registers the task in its collision category for the next pass. */
s32 CCL_Entry(task *tp)
{
    CCL_REGISTRATION_LISTS *context = &ccl_registration_lists;
    colliwk *collision = tp->twp->cwp;
    if (!collision)
        return 0;
    if (collision->mytask->exec == DestroyTask)
        return 0;
    CCL_ClearInfo(tp);
    switch (collision->id) {
    case CID_PLAYER:
        if (gPlayerCollisionListCount >= 16)
            break;
        context->category0[gPlayerCollisionListCount] = tp;
        ++gPlayerCollisionListCount;
        return 1;
    case CID_BULLET:
        if (gProjectileCollisionListCount >= 128)
            break;
        context->category1[gProjectileCollisionListCount] = tp;
        ++gProjectileCollisionListCount;
        return 1;
    case CID_ENEMY:
        if (ccl_enemy_task_count >= 128)
            break;
        ccl_enemy_tasks[ccl_enemy_task_count] = tp;
        ++ccl_enemy_task_count;
        return 1;
    case CID_ENEMY2:
        if (ccl_enemy2_task_count >= 128)
            break;
        ccl_enemy2_tasks[ccl_enemy2_task_count] = tp;
        ++ccl_enemy2_task_count;
        return 1;
    case CID_OBJECT:
        if (ccl_category4_count >= 256)
            break;
        context->category4[ccl_category4_count] = tp;
        ++ccl_category4_count;
        return 1;
    case CID_OBJECT2:
        if (ccl_category5_count >= 128)
            break;
        context->category5[ccl_category5_count] = tp;
        ++ccl_category5_count;
        return 1;
    case CID_ITEM:
        if (ccl_category6_count >= 128)
            break;
        context->category6[ccl_category6_count] = tp;
        ++ccl_category6_count;
        return 1;
    case CID_ITEM2:
        if (ccl_category7_count >= 128)
            break;
        context->category7[ccl_category7_count] = tp;
        ++ccl_category7_count;
        return 1;
    case CID_WALL:
        if (ccl_category8_count >= 256)
            break;
        context->category8[ccl_category8_count] = tp;
        ++ccl_category8_count;
        return 1;
    case CID_CHAO:
        if (gChaoCollisionListCount >= 16)
            break;
        context->category9[gChaoCollisionListCount] = tp;
        ++gChaoCollisionListCount;
        return 1;
    }
    return 0;
}
/** Clears the last hit, per-shape damage flags, and all sixteen stored hit records. */
void CCL_ClearInfo(task *tp)
{
    colliwk *collision = tp->twp->cwp;
    CCL_INFO *info = collision->info;
    u16 count = collision->nbInfo;
    CCL_HIT_INFO *hit = collision->hit_info;
    CCL_HIT_INFO *end = &collision->hit_info[16];
    collision->nbHit = 0;
    collision->flag &= ~0x3F;
    collision->my_num = -1;
    collision->hit_num = -1;
    collision->hit_cwp = NULL;
    while (count-- != 0) {
        info->damage &= ~0x10;
        ++info;
    }
    while (hit != end) {
        hit->flag &= ~3;
        hit->my_num = -1;
        hit->hit_num = -1;
        hit->hit_tp = NULL;
        ++hit;
    }
}
/** Attaches collision work that borrows the caller's shape array. */
BOOL CCL_InitShare(task *tp, CCL_INFO *info, s32 count, u8 id)
{
    colliwk *collision;
    if (!tp->twp)
        return FALSE;
    collision = syCalloc(1, sizeof(colliwk));
    if (!collision)
        return FALSE;
    collision->info = info;
    collision->flag &= ~0x8000;
    if ((u8)(id - 2) <= 1 || id == CID_ITEM2)
        collision->flag |= 0x40;
    collision->id = id;
    collision->nbInfo = count;
    tp->twp->cwp = collision;
    collision->mytask = tp;
    CCL_ClearInfo(tp);
    CCL_CalcRange(tp);
    return TRUE;
}
/** Attaches collision work with a private copy of the task's shape data. */
BOOL CCL_Init(task *tp, CCL_INFO *info, s32 count, u8 id)
{
    colliwk *collision;
    CCL_INFO *owned_info;
    if (!tp->twp)
        return FALSE;
    collision = syCalloc(1, sizeof(colliwk));
    if (!collision)
        return FALSE;
    owned_info = syCalloc(count, sizeof(CCL_INFO));
    if (!owned_info) {
        // DEV: original bug: Failed collision-info allocation leaks the new work and frees the previous work if present.
        // The original cleanup keeps the redundant task checks.
        if (tp && tp->twp) {
            collision = tp->twp->cwp;
            if (collision) {
                if ((collision->flag & 0x8000) && collision->info) {
                    syFree(collision->info);
                    collision->info = NULL;
                }
                syFree(collision);
                tp->twp->cwp = NULL;
            }
        }
        return FALSE;
    }
    njMemCopy(owned_info, info, count * sizeof(CCL_INFO));
    collision->info = owned_info;
    collision->flag |= 0x8000;
    if ((u8)(id - 2) <= 1 || id == CID_ITEM2)
        collision->flag |= 0x40;
    collision->id = id;
    collision->nbInfo = count;
    tp->twp->cwp = collision;
    collision->mytask = tp;
    CCL_ClearInfo(tp);
    CCL_CalcRange(tp);
    return TRUE;
}

u16 ccl_enemy_task_count;
u16 ccl_enemy2_task_count;
u16 collisionTargetListZeroCount;
u16 collisionTargetListOneCount;
u16 ccl_player1_other_search_count;
u16 ccl_player1_id17_search_count;
u16 ccl_player2_other_search_count;
u16 ccl_player2_id17_search_count;
u32 ccl_offset_axis_mode;
u16 gChaoCollisionListCount;
u16 ccl_category8_count;
u16 ccl_category7_count;
u16 ccl_category6_count;
u16 ccl_category5_count;
u16 ccl_category4_count;
u16 gProjectileCollisionListCount;
u16 gPlayerCollisionListCount;
