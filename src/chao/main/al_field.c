#include "assets/ChaoMain/al_field.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <include/chao/shared/al_runtime_api.h>
#include <include/chao/shared/al_field.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/c_colli.h>
#include <set.h>
#include <stl/stddef.h>

#define FIELD_DEBUG_PRIMARY_DEPTH 20.0f
#define FIELD_DEBUG_SECONDARY_DEPTH -3.0f
#define FIELD_DEBUG_MODEL_DEPTH 7.0f
extern const char AL_FieldExecutorTaskName[];
extern const f32 FieldDebugTintAlpha;

extern const char al_field_tree_text[];
extern const char al_field_glide_text[];
extern const char al_field_jump_text[];
extern const char al_field_lake_text[];
extern const char al_field_karimono_text[];
extern const char al_field_kowai_text[];
extern const char al_field_goal_text[];
extern const char al_field_enable_turn_text[];
extern const char al_field_along_lane_text[];
extern const char al_field_remember_pos_text[];
extern const char al_field_think_pos_text[];
extern const char al_field_parallel_text[];
extern const char al_field_goal_banzai_text[];
extern const char al_field_pathcolli_text[];
extern const char al_field_polycolli_text[];
extern const char al_field_eachcolli_text[];
extern const CCL_INFO alFieldCollisionTemplate;
extern const f32 chao_field_extent_padding;
extern NJS_CNK_OBJECT *fieldDebugObjects[];
extern NJS_CNK_OBJECT fieldDebugSphereObject;
CCL_INFO *CCL_GetInfo(task *tp, s32 index);
void CCL_CalcRangeFromWork(colliwk *collision);
void constant_material_set(f32, f32, f32, f32);
void line_draw_points(const NJS_POINT3 *start, const NJS_POINT3 *end);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);
void saCnkDrawObject(NJS_CNK_OBJECT *object);
void SaveControl3D(void);
void LoadControl3D(void);
void OnControl3D(u32 flags);
void OffControl3D(u32 flags);

/* The field template also supplies the base collision descriptor for stage triggers. */
FIELD_COLLISION_TEMPLATE field_collision_template = {
    {0, 3, 112, 12, 0, {0.0f, 0.0f, 0.0f}, 40.0f, 30.0f, FIELD_DEBUG_PRIMARY_DEPTH, 0.0f, 0, 0, 0},
    {
        al_field_tree_text, al_field_glide_text, al_field_jump_text, al_field_lake_text,
        al_field_karimono_text, al_field_kowai_text, al_field_goal_text, al_field_enable_turn_text,
        al_field_along_lane_text, al_field_remember_pos_text, al_field_think_pos_text, al_field_parallel_text,
        al_field_goal_banzai_text, al_field_pathcolli_text, al_field_polycolli_text, al_field_eachcolli_text,
    },
    {
        178, 179, 180, 181, 182, 183, 184, 185,
        186, 187, 188, 189, 190, 191, 192, 193,
    },
    16,
};
CCL_INFO al_oriented_field_exec_collision_shapes = {
ASSET_al_oriented_field_exec_collision_shapes
};
CCL_INFO al_object_field_exec_collision_shapes = {
ASSET_al_object_field_exec_collision_shapes
};

typedef char field_info_size[sizeof(CCL_INFO) == 0x30 ? 1 : -1];
typedef char field_collision_info[offsetof(colliwk, info) == 0x0C ? 1 : -1];
typedef char field_info_radius[offsetof(CCL_INFO, a) == 0x14 ? 1 : -1];
typedef char field_info_angle[offsetof(CCL_INFO, angx) == 0x24 ? 1 : -1];
typedef char field_template_kinds[offsetof(FIELD_COLLISION_TEMPLATE, kinds) == 0x70 ? 1 : -1];
typedef char field_template_count[offsetof(FIELD_COLLISION_TEMPLATE, kindCount) == 0x80 ? 1 : -1];
typedef char field_template_size[sizeof(FIELD_COLLISION_TEMPLATE) == 0x84 ? 1 : -1];
typedef char field_parent_pointer[offsetof(chaowk, pAnytask) == 0x40 ? 1 : -1];
typedef char field_debug_switch[offsetof(CHAO_GLOBAL, DispField) == 0x10 ? 1 : -1];

void AL_FieldExecutor(task *tp)
{
    taskwk *work = tp->twp;
    if (work->smode) {
        if (work->wtimer == 0) {
            DestroyTask(tp);
            return;
        }
        --work->wtimer;
    }
    CCL_Entry(tp);
}

void AL_FieldDisplayer(task *tp)
{
    taskwk *work = tp->twp;
    f32 radius = work->scl.x;
    if (ChaoGlobal.DispField) {
        SaveControl3D();
        OnControl3D(0x10);
        OffControl3D(0x200);
        constant_material_set(FieldDebugTintAlpha, 0.0f,
                    0.0f, 1.0f);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njScale(NULL, radius, radius, radius);
        saCnkDrawObject(&fieldDebugSphereObject);
        njPopMatrixEx();
        constant_material_set(1.0f, 1.0f,
                    1.0f, 1.0f);
        LoadControl3D();
    }
}

void AL_FieldDestructor(task *tp)
{
}

void AL_ChildFieldDestructor(task *tp)
{
    if (tp->ptp) GET_CHAOWK(tp->ptp)->pAnytask = NULL;
}

void AL_FieldSetLifetime(task *tp, s32 lifetime)
{
    taskwk *work = tp->twp;
    if (lifetime > 0) {
        work->smode = 1;
        work->wtimer = lifetime;
    } else {
        work->smode = 0;
    }
}

task *AL_AllFieldCreateT(u8 kind, const NJS_POINT3 *position, f32 radius, s32 lifetime)
{
    return AL_AllFieldCreateTT(kind, position, radius, 0, lifetime);
}

task *AL_AllFieldCreateTT(u8 kind, const NJS_POINT3 *position, f32 radius, s32 parameter, s32 lifetime)
{
    task *field = CreateElementalTask(IM_TWK, LEV_2, AL_FieldExecutor, AL_FieldExecutorTaskName);
    CCL_INFO *info;
    taskwk *work;
    field->disp = AL_FieldDisplayer;
    field->dest = AL_FieldDestructor;
    CCL_Init(field, (CCL_INFO *)&alFieldCollisionTemplate, 1, CID_ENEMY2);
    info = CCL_GetInfo(field, 0);
    info->kind = kind;
    info->a = radius;
    work = field->twp;
    work->pos = *position;
    work->scl.x = radius;
    AL_FieldSetLifetime(field, lifetime);
    work->ang.x = parameter;
    return field;
}

task *AL_ChildFieldCreateT(task *parent, u8 kind, const NJS_POINT3 *position, f32 radius, s32 lifetime)
{
    task *field = CreateChildTask(IM_TWK, AL_FieldExecutor, parent);
    CCL_INFO *info;
    taskwk *work;
    field->disp = AL_FieldDisplayer;
    field->dest = AL_ChildFieldDestructor;
    CCL_Init(field, (CCL_INFO *)&alFieldCollisionTemplate, 1, CID_ENEMY2);
    info = CCL_GetInfo(field, 0);
    info->kind = kind;
    info->a = radius;
    work = field->twp;
    work->pos = *position;
    work->scl.x = radius;
    AL_FieldSetLifetime(field, lifetime);
    GET_CHAOWK(parent)->pAnytask = field;
    return field;
}

void AL_DrawFieldCollisionDebug(task *tp, u16 form)
{
    NJS_POINT3 axis;
    NJS_POINT3 start;
    NJS_POINT3 end;
    f32 extentX;
    f32 extentY;
    f32 extentZ;
    s32 segment;
    taskwk *work;
    work = tp->twp;
    extentX = chao_field_extent_padding + work->scl.x;
    extentY = chao_field_extent_padding + work->scl.y;
    extentZ = chao_field_extent_padding + work->scl.z;
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    switch (form) {
    case CI_FORM_SPHERE:
        njScale(NULL, extentX, extentX, extentX);
        njCnkDrawDirectObject(fieldDebugObjects[4]);
        break;
    case CI_FORM_CYLINDER:
        njScale(NULL, extentX, 2.0f * extentY, extentX);
        njCnkDrawDirectObject(fieldDebugObjects[2]);
        break;
    case CI_FORM_RECTANGLE:
        njScale(NULL, 2.0f * extentX, 2.0f * extentY, 2.0f * extentZ);
        njCnkDrawDirectObject(fieldDebugObjects[1]);
        break;
    case CI_FORM_RECTANGLE2:
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njScale(NULL, 2.0f * extentX, 2.0f * extentY, 2.0f * extentZ);
        njCnkDrawDirectObject(fieldDebugObjects[1]);
        break;
    case CI_FORM_WALL_PLANE:
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, chao_field_extent_padding);
        njScale(NULL, 1.0f, 1.0f, 1.0f);
        njCnkDrawDirectObject(fieldDebugObjects[1]);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, FIELD_DEBUG_PRIMARY_DEPTH);
        njRotateX(NULL, 0x2000);
        njTranslate(NULL, 0.0f, 0.0f, FIELD_DEBUG_SECONDARY_DEPTH);
        njScale(NULL, 1.0f, 1.0f, FIELD_DEBUG_MODEL_DEPTH);
        njCnkDrawDirectObject(fieldDebugObjects[1]);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, FIELD_DEBUG_PRIMARY_DEPTH);
        njRotateX(NULL, -0x2000);
        njTranslate(NULL, 0.0f, 0.0f, FIELD_DEBUG_SECONDARY_DEPTH);
        njScale(NULL, 1.0f, 1.0f, FIELD_DEBUG_MODEL_DEPTH);
        njCnkDrawDirectObject(fieldDebugObjects[1]);
        njPopMatrixEx();
        njScale(NULL, 2.0f * extentX, 2.0f * extentY, 1.0f);
        njCnkDrawDirectObject(fieldDebugObjects[1]);
        break;
    case CI_FORM_WALL_CIRCLE:
        axis.x = extentX;
        segment = 0;
        axis.y = 0.0f;
        axis.z = 0.0f;
        do {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, segment << 11);
            njCalcPoint(NULL, &axis, &start);
            njPopMatrixEx();
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, (segment + 1) << 0xB);
            njCalcPoint(NULL, &axis, &end);
            njPopMatrixEx();
            line_draw_points(&start, &end);
            segment += 1;
        }
        while (segment < 0x20);
        break;
    }
    njPopMatrixEx();
}

void CalcRange(taskwk *work)
{
    CCL_INFO *info = work->cwp->info;
    info->a = chao_field_extent_padding + work->scl.x;
    info->b = chao_field_extent_padding + work->scl.y;
    info->c = chao_field_extent_padding + work->scl.z;
    CCL_CalcRangeFromWork(work->cwp);
}

void AL_IndexedFieldKindExec(task *tp)
{
    taskwk *work;
    u8 mode;
    CCL_INFO *info = &field_collision_template.info;
    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        mode = (u8)work->mode;
        switch ((s8)mode) {
        case 0:
            CCL_Init(tp, info, 1, 3);
            CalcRange(work);
            info = CCL_GetInfo(tp, 0);
            info->kind = field_collision_template.kinds[(u16)work->ang.x % field_collision_template.kindCount];
            work->mode = 1;
            return;
        case 1:
            CCL_Entry(tp);
            return;
        default:
            work->mode = 0;
            break;
        }
    }
}

void AL_FieldUpdateCollisionSize(taskwk *work)
{
    CCL_INFO *info = work->cwp->info;
    info->a = chao_field_extent_padding + work->scl.x;
    info->b = chao_field_extent_padding + work->scl.y;
    info->c = chao_field_extent_padding + work->scl.z;
    info->angx = work->ang.x;
    info->angy = work->ang.y;
    info->angz = work->ang.z;
    CCL_CalcRangeFromWork(work->cwp);
}

void AL_OrientedFieldExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (work->mode) {
        case 0:
            CCL_Init(tp, &al_oriented_field_exec_collision_shapes, 1, CID_OBJECT);
            AL_FieldUpdateCollisionSize(work);
            work->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            work->mode = 0;
            break;
        }
    }
}

void AL_DrawFieldCollisionDebugBasic(task *tp, u16 form)
{
    NJS_POINT3 axis;
    NJS_POINT3 start;
    NJS_POINT3 end;
    f32 extentX;
    f32 extentY;
    f32 extentZ;
    s32 segment;
    taskwk *work;
    work = tp->twp;
    extentX = chao_field_extent_padding + work->scl.x;
    extentY = chao_field_extent_padding + work->scl.y;
    extentZ = chao_field_extent_padding + work->scl.z;
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    switch (form) {
    case CI_FORM_SPHERE:
        njScale(NULL, extentX, extentX, extentX);
        njCnkDrawDirectObject(fieldDebugObjects[4]);
        break;
    case CI_FORM_CYLINDER:
        njScale(NULL, extentX, 2.0f * extentY, extentX);
        njCnkDrawDirectObject(fieldDebugObjects[2]);
        break;
    case CI_FORM_RECTANGLE:
        njScale(NULL, 2.0f * extentX, 2.0f * extentY, 2.0f * extentZ);
        njCnkDrawDirectObject(fieldDebugObjects[1]);
        break;
    case CI_FORM_WALL_PLANE:
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, chao_field_extent_padding);
        njScale(NULL, 1.0f, 1.0f, 1.0f);
        njCnkDrawDirectObject(fieldDebugObjects[1]);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, FIELD_DEBUG_PRIMARY_DEPTH);
        njRotateX(NULL, 0x2000);
        njTranslate(NULL, 0.0f, 0.0f, FIELD_DEBUG_SECONDARY_DEPTH);
        njScale(NULL, 1.0f, 1.0f, FIELD_DEBUG_MODEL_DEPTH);
        njCnkDrawDirectObject(fieldDebugObjects[1]);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, FIELD_DEBUG_PRIMARY_DEPTH);
        njRotateX(NULL, -0x2000);
        njTranslate(NULL, 0.0f, 0.0f, FIELD_DEBUG_SECONDARY_DEPTH);
        njScale(NULL, 1.0f, 1.0f, FIELD_DEBUG_MODEL_DEPTH);
        njCnkDrawDirectObject(fieldDebugObjects[1]);
        njPopMatrixEx();
        njScale(NULL, 2.0f * extentX, 2.0f * extentY, 1.0f);
        njCnkDrawDirectObject(fieldDebugObjects[1]);
        break;
    case CI_FORM_WALL_CIRCLE:
        axis.x = extentX;
        segment = 0;
        axis.y = 0.0f;
        axis.z = 0.0f;
        do {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, segment << 11);
            njCalcPoint(NULL, &axis, &start);
            njPopMatrixEx();
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, (segment + 1) << 0xB);
            njCalcPoint(NULL, &axis, &end);
            njPopMatrixEx();
            line_draw_points(&start, &end);
            segment += 1;
        }
        while (segment < 0x20);
        break;
    }
    njPopMatrixEx();
}

s32 CheckRangeOut(task *tp);
CCL_INFO *CCL_GetInfo(task *tp, s32 index);
CCL_HIT_INFO *CCL_IsHitPlayerWithNumEx(task *tp, s32 index);
size_assert(CCL_HIT_INFO, 8);
static_assert(offsetof(CCL_HIT_INFO, hit_num) == 1);

/* Retail collision queries treat category identifiers as unsigned bytes. */
void AL_ObjectFieldExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (work->mode) {
        case 0:
            CCL_Init(tp, &al_object_field_exec_collision_shapes, 1, CID_OBJECT);
            CalcRange(work);
            work->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            work->mode = 0;
            break;
        }
    }
}

void AL_LobbyEntranceFieldExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (work->mode) {
        case 0:
            CCL_Init(tp, &field_collision_template.info, 1, CID_OBJECT);
            CalcRange(work);
            *(u8 *)&CCL_GetInfo(tp, 0)->kind = 205;
            work->mode = 1;
            break;
        case 1: {
            int noHit = 0;
            CCL_HIT_INFO *hit;
            for (;;) {
                hit = CCL_IsHitPlayerWithNumEx(tp, 0);
                if (hit) {
                    if (hit->hit_num == 0) {
                        AL_ChangeStage(CHAO_STG_LOBBY);
                        work->mode = 2;
                        break;
                    }
                } else {
                    noHit = 1;
                    break;
                }
            }
            if (noHit)
                CCL_Entry(tp);
            break;
        }
        case 2:
            break;
        default:
            work->mode = 0;
            break;
        }
    }
}

void AL_StadiumEntranceFieldExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (work->mode) {
        case 0:
            CCL_Init(tp, &field_collision_template.info, 1, CID_OBJECT);
            CalcRange(work);
            *(u8 *)&CCL_GetInfo(tp, 0)->kind = 205;
            work->mode = 1;
            break;
        case 1: {
            int noHit = 0;
            CCL_HIT_INFO *hit;
            for (;;) {
                hit = CCL_IsHitPlayerWithNumEx(tp, 0);
                if (hit) {
                    if (hit->hit_num == 0) {
                        AL_ChangeStage(CHAO_STG_STADIUM);
                        work->mode = 2;
                        break;
                    }
                } else {
                    noHit = 1;
                    break;
                }
            }
            if (noHit)
                CCL_Entry(tp);
            break;
        }
        case 2:
            break;
        default:
            work->mode = 0;
            break;
        }
    }
}

const CCL_INFO alFieldCollisionTemplate = {
ASSET_alFieldCollisionTemplate
};

const char al_field_tree_text[] ATTRIBUTE_ALIGN(4) = "TREE";
const char al_field_glide_text[] ATTRIBUTE_ALIGN(4) = "GLIDE";
const char al_field_jump_text[] ATTRIBUTE_ALIGN(4) = "JUMP";
const char al_field_lake_text[] ATTRIBUTE_ALIGN(4) = "LAKE";
const char al_field_karimono_text[] ATTRIBUTE_ALIGN(4) = "KARIMONO";
const char al_field_kowai_text[] ATTRIBUTE_ALIGN(4) = "KOWAI";
const char al_field_goal_text[] ATTRIBUTE_ALIGN(4) = "GOAL";
const char al_field_enable_turn_text[] ATTRIBUTE_ALIGN(4) = "ENABLE_TURN";
const char al_field_along_lane_text[] ATTRIBUTE_ALIGN(4) = "ALONG_LANE";
const char al_field_remember_pos_text[] ATTRIBUTE_ALIGN(4) = "REMEMBER_POS";
const char al_field_think_pos_text[] ATTRIBUTE_ALIGN(4) = "THINK_POS";
const char al_field_parallel_text[] ATTRIBUTE_ALIGN(4) = "PARALLEL";
const char al_field_goal_banzai_text[] ATTRIBUTE_ALIGN(4) = "GOAL_BANZAI";
const char al_field_pathcolli_text[] ATTRIBUTE_ALIGN(4) = "PATHCOLLI";
const char al_field_polycolli_text[] ATTRIBUTE_ALIGN(4) = "POLYCOLLI";
const char al_field_eachcolli_text[] ATTRIBUTE_ALIGN(4) = "EACHCOLLI";
const f32 chao_field_extent_padding =
ASSET_lbl_60_rodata_D74
;
