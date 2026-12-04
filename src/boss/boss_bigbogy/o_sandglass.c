#include "assets/boss_bigbogyD/model_resource.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[176];
    Uint32 end;
} CnkNormalStream176;
size_assert(CnkNormalStream176, 4236);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[41];
    Uint32 end;
} CnkNormalStream41;
size_assert(CnkNormalStream41, 996);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);
extern char king_boom_boo_mh0063_label[7];
extern char king_boom_boo_se_ac_kbb_mlt_text[14];
extern char king_boom_boo_dz_kankyou128_label_2[14];
extern char king_boom_boo_dz_sandglass_body128_label_2[21];
extern char king_boom_boo_dz_sandglass_edge32_label_2[20];
extern NJS_TEXNAME king_boom_boo_model_resources_texture_list_1_names[3];
extern NJS_TEXLIST king_boom_boo_model_resources_texture_list_1;
extern Sint16 king_boom_boo_model_resources_chunk_model_1_polygon_list[918];
extern CnkNormalStream176 king_boom_boo_model_resources_vertex_list_1;
extern NJS_CNK_MODEL king_boom_boo_model_resources_chunk_model_1;
extern NJS_TEXNAME king_boom_boo_model_resources_texture_list_2_names[3];
extern NJS_TEXLIST king_boom_boo_model_resources_texture_list_2;
extern Sint16 king_boom_boo_model_resources_chunk_model_2_polygon_list[114];
extern CnkNormalStream44 king_boom_boo_model_resources_vertex_list_2;
extern NJS_CNK_MODEL king_boom_boo_model_resources_chunk_model_2;
extern char king_boom_boo_dz_sandglass_buttan128_label_2[23];
extern NJS_TEXNAME king_boom_boo_model_resources_texture_list_3_names[2];
extern NJS_TEXLIST king_boom_boo_model_resources_texture_list_3;
extern Sint16 king_boom_boo_model_resources_chunk_object_model_polygon_list[374];
extern CnkNormalStream41 king_boom_boo_model_resources_vertex_list_3;
extern NJS_CNK_MODEL king_boom_boo_model_resources_chunk_object_model;
extern NJS_CNK_OBJECT king_boom_boo_model_resources_chunk_object;
extern NJS_MDATA3 king_boom_boo_model_resources_motion_tracks_1[1];
extern NJS_MOTION king_boom_boo_model_resources_motions_1;
extern NJS_VECTOR king_boom_boo_model_resources_vectors_1[41];
extern NJS_VECTOR king_boom_boo_model_resources_vectors_2[41];
extern NJS_VECTOR king_boom_boo_model_resources_vectors_3[41];

char king_boom_boo_mh0063_label[7] __attribute__((aligned(4))) = "mh0063";

char king_boom_boo_se_ac_kbb_mlt_text[14] __attribute__((aligned(4))) = "se_ac_kbb.mlt";

char king_boom_boo_dz_kankyou128_label_2[14] __attribute__((aligned(4))) = "dz_kankyou128";

char king_boom_boo_dz_sandglass_body128_label_2[21] __attribute__((aligned(4))) =
    "dz_sandglass_body128";

char king_boom_boo_dz_sandglass_edge32_label_2[20] __attribute__((aligned(4))) =
    "dz_sandglass_edge32";

NJS_TEXNAME king_boom_boo_model_resources_texture_list_1_names[3] = {
    {king_boom_boo_dz_kankyou128_label_2, 0x0u, 0x0u},
    {king_boom_boo_dz_sandglass_body128_label_2, 0x0u, 0x0u},
    {king_boom_boo_dz_sandglass_edge32_label_2, 0x0u, 0x0u}};

NJS_TEXLIST king_boom_boo_model_resources_texture_list_1 = {
    king_boom_boo_model_resources_texture_list_1_names, 3};

Sint16 king_boom_boo_model_resources_chunk_model_1_polygon_list[918] = {
    ASSET_king_boom_boo_model_resources_chunk_model_1_polygon_list};

CnkNormalStream176 king_boom_boo_model_resources_vertex_list_1 = {
    ASSET_king_boom_boo_model_resources_vertex_list_1};

NJS_CNK_MODEL king_boom_boo_model_resources_chunk_model_1 = {
#include "assets/boss_bigbogyD/boom_boo_model_resources_chunk_model_1.inc"
    boom_boo_model_resources_chunk_model_1_fields_0(
        (Sint32 *)&king_boom_boo_model_resources_vertex_list_1,
        king_boom_boo_model_resources_chunk_model_1_polygon_list)};

NJS_TEXNAME king_boom_boo_model_resources_texture_list_2_names[3] = {
    {king_boom_boo_dz_kankyou128_label_2, 0x0u, 0x0u},
    {king_boom_boo_dz_sandglass_body128_label_2, 0x0u, 0x0u},
    {king_boom_boo_dz_sandglass_edge32_label_2, 0x0u, 0x0u}};

NJS_TEXLIST king_boom_boo_model_resources_texture_list_2 = {
    king_boom_boo_model_resources_texture_list_2_names, 3};

Sint16 king_boom_boo_model_resources_chunk_model_2_polygon_list[114] = {
    ASSET_king_boom_boo_model_resources_chunk_model_2_polygon_list};

CnkNormalStream44 king_boom_boo_model_resources_vertex_list_2 = {
    ASSET_king_boom_boo_model_resources_vertex_list_2};

NJS_CNK_MODEL king_boom_boo_model_resources_chunk_model_2 = {
#include "assets/boss_bigbogyD/boom_boo_model_resources_chunk_model_2.inc"
    boom_boo_model_resources_chunk_model_2_fields_0(
        (Sint32 *)&king_boom_boo_model_resources_vertex_list_2,
        king_boom_boo_model_resources_chunk_model_2_polygon_list)};

char king_boom_boo_dz_sandglass_buttan128_label_2[23] __attribute__((aligned(4))) =
    "dz_sandglass_buttan128";

NJS_TEXNAME king_boom_boo_model_resources_texture_list_3_names[2] = {
    {king_boom_boo_dz_sandglass_body128_label_2, 0x0u, 0x0u},
    {king_boom_boo_dz_sandglass_buttan128_label_2, 0x0u, 0x0u}};

NJS_TEXLIST king_boom_boo_model_resources_texture_list_3 = {
    king_boom_boo_model_resources_texture_list_3_names, 2};

Sint16 king_boom_boo_model_resources_chunk_object_model_polygon_list[374] = {
    ASSET_king_boom_boo_model_resources_chunk_object_model_polygon_list};

CnkNormalStream41 king_boom_boo_model_resources_vertex_list_3 = {
    ASSET_king_boom_boo_model_resources_vertex_list_3};

NJS_CNK_MODEL king_boom_boo_model_resources_chunk_object_model = {
#include "assets/boss_bigbogyD/boo_model_resources_chunk_object_model.inc"
    boo_model_resources_chunk_object_model_fields_0(
        (Sint32 *)&king_boom_boo_model_resources_vertex_list_3,
        king_boom_boo_model_resources_chunk_object_model_polygon_list)};

NJS_CNK_OBJECT king_boom_boo_model_resources_chunk_object = {
#include "assets/boss_bigbogyD/boom_boo_model_resources_chunk_object.inc"
    boom_boo_model_resources_chunk_object_fields_0(
        &king_boom_boo_model_resources_chunk_object_model, NULL, NULL)};

NJS_MDATA3 king_boom_boo_model_resources_motion_tracks_1[1] = {{{NULL, NULL, NULL}, {0u, 0u, 0u}}};

NJS_MOTION king_boom_boo_model_resources_motions_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_model_resources_motions_1.inc"
    king_boom_boo_model_resources_motions_1_fields_0(
        king_boom_boo_model_resources_motion_tracks_1)};

NJS_VECTOR king_boom_boo_model_resources_vectors_1[41] = {
    ASSET_king_boom_boo_model_resources_vectors_1};

NJS_VECTOR king_boom_boo_model_resources_vectors_2[41] = {
    ASSET_king_boom_boo_model_resources_vectors_2};

NJS_VECTOR king_boom_boo_model_resources_vectors_3[41] = {
    ASSET_king_boom_boo_model_resources_vectors_3};

NJS_MKEY_P king_boom_boo_model_resources_point_keys[3] = {
#include "assets/boss_bigbogyD/king_boom_boo_model_resources_point_keys.inc"
    {king_boom_boo_model_resources_point_keys_fields_0(king_boom_boo_model_resources_vectors_1)},
    {king_boom_boo_model_resources_point_keys_fields_1(king_boom_boo_model_resources_vectors_2)},
    {king_boom_boo_model_resources_point_keys_fields_2(king_boom_boo_model_resources_vectors_3)},
};

NJS_MDATA2 king_boom_boo_model_resources_motion_tracks_2[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_model_resources_motion_tracks_2.inc"
    {king_boom_boo_model_resources_motion_tracks_2_fields_0(
        king_boom_boo_model_resources_point_keys, NULL)},
};

NJS_MOTION king_boom_boo_model_resources_motions_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_model_resources_motions_2.inc"
    king_boom_boo_model_resources_motions_2_fields_0(
        king_boom_boo_model_resources_motion_tracks_2)};

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

char king_boom_boo_dz_sandglass_sand64_label_2[20] __attribute__((aligned(4))) =
    "dz_sandglass_sand64";

NJS_TEXNAME king_boom_boo_boss_head_texture_names_texture_list_names[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_head_texture_names_texture_list_names.inc"
    {king_boom_boo_boss_head_texture_names_texture_list_names_fields_0(
        king_boom_boo_dz_sandglass_sand64_label_2)},
};

NJS_TEXLIST king_boom_boo_boss_head_texture_names_texture_list = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_head_texture_names_texture_list.inc"
    king_boom_boo_boss_head_texture_names_texture_list_fields_0(
        king_boom_boo_boss_head_texture_names_texture_list_names)};

#include <include/boss/boss_bigbogy/shape_context.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/rumble_api.h>
#include <samt/sonic/sound.h>

task *CCL_IsHitPlayer(task *);
void UnregisterBogySandglass(task *);
void PlayBogySandglassHitSound(const void *);
void SpringStartSound(const void *owner);
s32 CanPlayerHitBogySandglass(task *);
s32 ShouldStopPlayerAtBogySandglass(task *);
void SetPlayerAcceleration(s32, f32, f32, f32);
extern NJS_TEXLIST king_boom_boo_boss_head_texture_names_texture_list;
extern NJS_TEXLIST king_boom_boo_boss_shape_motion_texture_list;
extern NJS_CNK_OBJECT king_boom_boo_head_linked_models_chunk_object;
extern NJS_CNK_OBJECT king_boom_boo_head_chunk_models_chunk_object;
extern NJS_CNK_OBJECT king_boom_boo_chunk_vertex_motion_chunk_object;
extern NJS_MOTION king_boom_boo_boss_head_position_motion_1;
extern NJS_MOTION king_boom_boo_boss_head_position_motion_2;
extern NJS_MOTION king_boom_boo_head_chunk_models_motion;
extern NJS_MOTION king_boom_boo_chunk_vertex_motion_1;
extern NJS_MOTION king_boom_boo_chunk_vertex_motion_2;
extern NJS_MOTION king_boom_boo_boss_shape_motion;
extern NJS_CNK_MODEL king_boom_boo_boss_morph_base_model_chunk_model;
extern f32 kingBoomBooSandglassSandAlpha;
extern f32 kingBoomBooSandglassCountdownScale;
extern s32 king_boom_boo_sandglass_and_contact_settings_signed_words_1;
extern s32 king_boom_boo_sandglass_and_contact_settings_signed_words_2;
extern s32 king_boom_boo_sandglass_and_contact_settings_signed_words_3;

extern task **king_boom_boo_actor_task_registry_task;
extern s32 king_boom_boo_o_sandglass_signed_words;

task *CreateBogySandglass(const NJS_POINT3 *position, Angle heading, u8 id, s32 scale)
{
    task *created =
        CreateElementalTask(3, 2, ObjectSandglassExec, king_boom_boo_object_sandglass_exec_text);
    if (created == NULL)
        return NULL;
    if (InitBogySandglassWork(created) == NULL)
        return NULL;
    created->disp = DrawBogySandglass;
    created->disp_dely = DrawBogySandglassDelayed;
    created->dest = DestroyBogySandglass;
    created->twp->pos = *position;
    created->twp->ang.y = heading;
    created->twp->ang.z = id;
    RegisterBogySandglass(created);
    created->twp->scl.x = (f32)scale;
    created->twp->mode = 4;
    BIGBOGY_PROP(created)->pending = -1;
    BIGBOGY_PROP(created)->floor = -40.0f;
    BIGBOGY_PROP(created)->progress = 1.0f;
    BIGBOGY_PROP(created)->progress_speed = 0.0f;
    BIGBOGY_PROP(created)->translucent = 1;
    return created;
}

void InitBogySandglass(task *t)
{
    taskwk *w = t->twp;
    if (CheckRangeOut(t))
        return;
    if (InitBogySandglassWork(t)) {
        t->disp = DrawBogySandglass;
        t->disp_dely = DrawBogySandglassDelayed;
        t->exec = ObjectSandglassExec;
        t->dest = DestroyBogySandglass;
        RegisterBogySandglass(t);
        t->twp->mode = 0;
        ((BigBogyPropFullWork *)t->awp)->pending = -1;
        ((BigBogyPropFullWork *)t->awp)->floor = w->pos.y;
        ((BigBogyPropFullWork *)t->awp)->progress = 1.0f;
        ((BigBogyPropFullWork *)t->awp)->progress_speed = 0.0f;
        ((BigBogyPropFullWork *)t->awp)->translucent = 0;
    }
}

void DestroyBogySandglass(task *tp)
{
    UnregisterBogySandglass(tp);
    FreeBogySandglassWork(tp);
}

void ObjectSandglassExec(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyPropFullWork *aux;
    f32 height;
    if (tp->ocp == NULL || CheckRangeOut(tp) == 0) {
        ApplyBogySandglassPendingMode(tp);
        king_boom_boo_boss_morph_base_model_task_callbacks[(s8)tp->twp->mode](tp);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        aux = (BigBogyPropFullWork *)tp->awp;
        aux->offset = 4.0f * aux->progress;
        ((BigBogyPropFullWork *)tp->awp)->offset += ((BigBogyPropFullWork *)tp->awp)->height1C;
        height = 10.0f + work->pos.y + BIGBOGY_PROP(tp)->offset;
        njTranslate(NULL, work->pos.x, height, work->pos.z);
        njRotateY(NULL, work->ang.y + ((BigBogyPropFullWork *)tp->awp)->yaw);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, -((BigBogyPropFullWork *)tp->awp)->yaw);
        njGetMatrix(((BigBogyPropFullWork *)tp->awp)->matrix);
        njPopMatrixEx();
    }
}

void DrawBogySandglass(task *tp)
{
    njPushMatrixEx();
    njMultiMatrix(0, BIGBOGY_PROP(tp)->matrix);
    DrawBogySandglassSolidFrame(tp);
    OnControl3D(0x2400);
    DrawBogySandglassGlass(tp);
    OffControl3D(0x2400);
    DrawBogySandglassSand(tp);
    njPopMatrixEx();
    if (BIGBOGY_PROP(tp)->translucent && tp->twp->mode == 4)
        return;
    if (tp->twp->mode == 1 || tp->twp->mode == 2)
        BogySandglassPostDrawAlt(tp);
    else
        BogySandglassPostDraw(tp);
}

void DrawBogySandglassDelayed(task *t)
{
    njPushMatrixEx();
    njMultiMatrix(0, (NJS_MATRIX *)((BigBogyPropFullWork *)t->awp)->matrix);
    DrawBogySandglassBody(t);
    njPopMatrixEx();
}

BigBogyPropFullWork *InitBogySandglassWork(task *tp)
{
    taskwk *work = tp->twp;
    task *first;
    task *second;
    NJS_MATRIX *matrix = MAlloc(sizeof(NJS_MATRIX));
    BigBogyPropFullWork *aux;
    if (matrix == NULL)
        return NULL;
    tp->awp = MAlloc(sizeof(BigBogyPropFullWork));
    if (tp->awp == NULL) {
        syFree(matrix);
        return NULL;
    }
    first = CreateChildTask(2, InitBogySandglassHitCollision, tp);
    if (first == NULL) {
        syFree(matrix);
        if (tp->awp != NULL) {
            syFree(tp->awp);
            tp->awp = NULL;
        }
        return NULL;
    }
    second = CreateChildTask(2, InitBogySandglassPlayerCollision, tp);
    if (second == NULL) {
        syFree(matrix);
        if (tp->awp != NULL) {
            syFree(tp->awp);
            tp->awp = NULL;
        }
        DestroyTask(first);
        return NULL;
    }
    ((BigBogyPropFullWork *)tp->awp)->timer = 0;
    ((BigBogyPropFullWork *)tp->awp)->countdown = 0;
    ((BigBogyPropFullWork *)tp->awp)->child34 = first;
    ((BigBogyPropFullWork *)tp->awp)->child38 = second;
    ((BigBogyPropFullWork *)tp->awp)->matrix = matrix;
    ((BigBogyPropFullWork *)tp->awp)->opaqueBeforeYaw = 0;
    ((BigBogyPropFullWork *)tp->awp)->height18 = 0.0f;
    ((BigBogyPropFullWork *)tp->awp)->height1C = 0.0f;
    ((BigBogyPropFullWork *)tp->awp)->velocity18 = 0.0f;
    ((BigBogyPropFullWork *)tp->awp)->velocity1C = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslate(NULL, work->pos.x, 10.0f + work->pos.y, work->pos.z);
    // DEV: original bug - both rotations read yaw from newly allocated work before initializing it.
    njRotateY(NULL, work->ang.y + ((BigBogyPropFullWork *)tp->awp)->yaw);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, -((BigBogyPropFullWork *)tp->awp)->yaw);
    njGetMatrix(((BigBogyPropFullWork *)tp->awp)->matrix);
    njPopMatrixEx();
    aux = (BigBogyPropFullWork *)tp->awp;
    return aux;
}

void FreeBogySandglassWork(task *t)
{
    if (t->awp) {
        if (((BigBogyPropFullWork *)t->awp)->matrix)
            syFree(((BigBogyPropFullWork *)t->awp)->matrix);
        if (((BigBogyPropFullWork *)t->awp)->child34)
            FreeTask(((BigBogyPropFullWork *)t->awp)->child34);
        if (((BigBogyPropFullWork *)t->awp)->child38)
            FreeTask(((BigBogyPropFullWork *)t->awp)->child38);
        if (t->awp) {
            syFree(t->awp);
            t->awp = 0;
        }
    }
}

void InitBogySandglassHitCollision(task *t)
{
    t->exec = UpdateBogySandglassHitCollision;
    CCL_Init(t, &king_boom_boo_boss_morph_base_model_collision_shapes_2, 1, 4);
}

void UpdateBogySandglassHitCollision(task *tp)
{
    task *parent = tp->ptp;
    colliwk *collision = tp->twp->cwp;
    BigBogyPropFullWork *aux;
    f32 *progress;
    f32 *velocity;
    u16 flags;
    task *hit;
    tp->twp->pos = parent->twp->pos;
    tp->twp->ang = parent->twp->ang;
    aux = BIGBOGY_PROP(parent);
    aux->height18 += aux->velocity18;
    aux = BIGBOGY_PROP(parent);
    velocity = &aux->velocity18;
    *velocity = 0.82f * *velocity - 0.63f * aux->height18;
    aux = BIGBOGY_PROP(parent);
    aux->height1C += aux->velocity1C;
    aux = BIGBOGY_PROP(parent);
    velocity = &aux->velocity1C;
    *velocity = 0.82f * *velocity - 0.63f * aux->height1C;
    aux = BIGBOGY_PROP(parent);
    aux->progress += aux->progress_speed;
    aux = BIGBOGY_PROP(parent);
    progress = &aux->progress;
    if (*progress < 0.0) {
        *progress = 0.0f;
        BIGBOGY_PROP(parent)->progress_speed = 0.0f;
    }
    aux = BIGBOGY_PROP(parent);
    progress = &aux->progress;
    if (*progress > 1.0f) {
        *progress = 1.0f;
        BIGBOGY_PROP(parent)->progress_speed = 0.0f;
    }
    if (BIGBOGY_PROP(parent)->translucent == 0 && (s8)parent->twp->mode == 0) {
        tp->twp->cwp->flag |= 0x40;
        flags = collision->flag;
        if (flags & 1) {
            collision->flag = flags & ~1;
            PlayBogySandglassHitSound(parent);
            SetBogySandglassMode(parent, 1);
            parent->mwp->spd.y = 2.0f;
            parent->mwp->ang_spd.x = -0x800;
            hit = collision->hit_cwp->mytask;
            if (hit == playertp[0] || hit == playertp[1]) {
                SE_Call(0x1000, NULL, 0, 0);
                SetSpringVelocityP(IsThisTaskPlayer(collision->hit_cwp->mytask), 0.0f, 2.0f, 0.0f);
                SetPlayerRumble(IsThisTaskPlayer(collision->hit_cwp->mytask), 4, 15, 0);
            }
            BIGBOGY_PROP(parent)->height18 = -0.57f;
            BIGBOGY_PROP(parent)->height1C = 0.57f;
            BIGBOGY_PROP(parent)->progress_speed = -0.1f;
        }
    } else {
        tp->twp->pos.y -= 10.0f;
        tp->twp->cwp->flag &= ~0x40;
    }
    CCL_Entry(tp);
}

void InitBogySandglassPlayerCollision(task *t)
{
    t->exec = UpdateBogySandglassPlayerCollision;
    CCL_Init(t, &king_boom_boo_boss_morph_base_model_collision_shapes_1, 1, 4);
}

void UpdateBogySandglassPlayerCollision(task *tp)
{
    task *parent = tp->ptp;
    taskwk *work = parent->twp;
    motionwk *movement = parent->mwp;
    task *player;
    s8 mode;
    tp->twp->pos = work->pos;
    tp->twp->ang = parent->twp->ang;
    tp->twp->pos.y += BIGBOGY_PROP(parent)->offset;
    if (BIGBOGY_PROP(parent)->translucent == 0 && (s8)parent->twp->mode == 0 &&
        (tp->twp->cwp->flag & 1) != 0) {
        player = CCL_IsHitPlayer(tp);
        if (player != NULL && CanPlayerHitBogySandglass(player) != 0) {
            if (ShouldStopPlayerAtBogySandglass(player) != 0) {
                SetInputP(IsThisTaskPlayer(player), 15, 0);
                SetVelocityP(IsThisTaskPlayer(player), 0.0f, 0.0f, 0.0f);
                SetPlayerAcceleration(IsThisTaskPlayer(player), 0.0f, 0.0f, 0.0f);
            }
            PlayBogySandglassHitSound(parent);
            SetBogySandglassMode(parent, 1);
            BIGBOGY_PROP(parent)->yaw = AngleDelta(
                work->ang.y, MOV_CalcPlayerAngle(parent, IsThisTaskPlayer(player)) ^ 0x8000);
            GolemPolarPosition(work->ang.y + BIGBOGY_PROP(parent)->yaw, 0.5f, &movement->spd.x,
                               &movement->spd.z);
            movement->spd.y = 1.5f;
            movement->ang_spd.x = -0x800;
            movement->ang_spd.y = 0;
            movement->ang_spd.z = 0;
            BIGBOGY_PROP(parent)->progress_speed = -0.1f;
        }
    }
    // DEV: original bug - when translucent, collision entry requires the same mode to equal both 0 and 3.
    if (BIGBOGY_PROP(parent)->translucent == 0 ||
        ((mode = (s8)parent->twp->mode) == 0 && mode == 3))
        CCL_Entry(tp);
}

void ResetBogySandglassTimer(task *t)
{  BIGBOGY_PROP ( t )-> timer  = 0; }


void UpdateBogySandglassFlip(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *movement = tp->mwp;
    f32 floor;
    f32 current_height;
    f32 angular_speed;
    f32 angular_decay;

    movement->spd.y -= 0.08f;
    movement->spd.y *= 0.997f;
    angular_speed = (f32)movement->ang_spd.x;
    angular_decay = 0.95f;
    movement->ang_spd.x = (s32)(angular_speed * angular_decay);
    work->pos.y += movement->spd.y;
    work->ang.x += movement->ang_spd.x;
    if (work->ang.x < -0x8000) {
        work->ang.x = 0;
        movement->ang_spd.x = 0;
    }
    current_height = work->pos.y;
    if (current_height < (floor = BIGBOGY_PROP(tp)->floor)) {
        work->pos.y = floor;
        movement->spd.y = 0.0f;
        work->ang.x = 0;
        work->ang.y = 0;
        BIGBOGY_PROP(tp)->yaw = 0;
        BIGBOGY_PROP(tp)->timer = 0;
        BIGBOGY_PROP(tp)->height1C = -0.285f;
        SetBogySandglassMode(tp, 3);
    }
}

void MoveBogySandglassInFlight(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *movement = tp->mwp;
    f32 floor;
    f32 current_height;
    f32 angular_speed;
    f32 angular_decay;
    movement->spd.y -= 0.08f;
    movement->spd.x *= 0.997f;
    movement->spd.y *= 0.997f;
    movement->spd.z *= 0.997f;
    angular_speed = (f32)movement->ang_spd.x;
    angular_decay = 0.95f;
    movement->ang_spd.x = (s32)(angular_speed * angular_decay);
    work->pos.x += movement->spd.x;
    work->pos.y += movement->spd.y;
    work->pos.z += movement->spd.z;
    work->ang.x += movement->ang_spd.x;
    if (work->ang.x < -0x8000) {
        work->ang.x = 0;
        movement->ang_spd.x = 0;
    }
    current_height = work->pos.y;
    if (current_height < (floor = BIGBOGY_PROP(tp)->floor)) {
        work->pos.y = floor;
        movement->spd.x = 0.0f;
        movement->spd.y = 0.0f;
        movement->spd.z = 0.0f;
        work->ang.x = 0;
        work->ang.y = 0;
        BIGBOGY_PROP(tp)->yaw = 0;
        BIGBOGY_PROP(tp)->timer = 0;
        BIGBOGY_PROP(tp)->height1C = -0.285f;
        BIGBOGY_PROP(tp)->countdown = 0;
        if (BIGBOGY_PROP(tp)->translucent != 0)
            SpringStartSound(tp);
        SetBogySandglassMode(tp, 3);
    }
}

void RunBogySandglassTimer(task *tp)
{
    BigBogyPropFullWork *aux = (BigBogyPropFullWork *)tp->awp;
    s32 count;
    count = --aux->countdown;
    if (count <= 0) {
        PlayBogySandglassTickSound(tp);
        SetBogySandglassTickInterval(tp);
    }
    ((BigBogyPropFullWork *)tp->awp)->height18 = -2.0f;
    aux = (BigBogyPropFullWork *)tp->awp;
    count = ++aux->timer;
    if ((f32)count >= tp->twp->scl.x) {
        SetBogySandglassMode(tp, 0);
        ((BigBogyPropFullWork *)tp->awp)->progress_speed = 0.200000003f;
        ((BigBogyPropFullWork *)tp->awp)->height18 = 0.569999993f;
        ((BigBogyPropFullWork *)tp->awp)->height1C = 0.569999993f;
    }
}

void BogySandglassFollowIdle(task *tp)
{
    (void)tp;
}

void DrawBogySandglassSolidFrame(task *t)
{
    njSetTexture(&king_boom_boo_model_resources_texture_list_1);
    if (!((BigBogyPropFullWork *)t->awp)->translucent ||
        ((s8)t->twp->mode != 0 && (s8)t->twp->mode != 3))
        njCnkCacheDrawModel(&king_boom_boo_model_resources_chunk_model_1);
}

void DrawBogySandglassBody(task *tp)
{
    njSetTexture(&king_boom_boo_model_resources_texture_list_1);
    if (((BigBogyPropFullWork *)tp->awp)->translucent != 0 &&
        ((s8)tp->twp->mode == 0 || (s8)tp->twp->mode == 3)) {
        DrawBigBogyTintedModel(&king_boom_boo_model_resources_chunk_model_1,
                               king_boom_boo_boss_morph_base_model_float_half, 1.0f, 1.0f, 1.0f);
        DrawBigBogyTintedModel(&king_boom_boo_model_resources_chunk_model_2,
                               king_boom_boo_boss_morph_base_model_float_half, 1.0f, 1.0f, 1.0f);
        return;
    }
    njCnkCacheDrawModel(&king_boom_boo_model_resources_chunk_model_2);
}

void DrawBogySandglassGlass(task *tp)
{
    if (((BigBogyPropFullWork *)tp->awp)->translucent != 0 &&
        ((s8)tp->twp->mode == 0 || (s8)tp->twp->mode == 3)) {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(0xFF, 0x800);
        constant_material_set(king_boom_boo_boss_morph_base_model_float_half, 1.0f, 1.0f, 1.0f);
    } else if ((s8)tp->twp->mode != 0) {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x10);
        constant_material_set(1.0f, 0.670000017f, 0.670000017f, 0.670000017f);
    }
    njSetTexture(&king_boom_boo_model_resources_texture_list_3);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, ((BigBogyPropFullWork *)tp->awp)->height18, 0.0f);
    njCnkDrawCachedShapeMotion(&king_boom_boo_model_resources_chunk_object,
                               &king_boom_boo_model_resources_motions_1,
                               &king_boom_boo_model_resources_motions_2,
                               (1.0f - BIGBOGY_PROP(tp)->progress) *
                                   ((f32)king_boom_boo_model_resources_motions_2.nbFrame - 1.0f));
    njPopMatrixEx();
    njPushMatrixEx();
    njRotateX(NULL, 0x8000);
    njTranslate(NULL, 0.0f, ((BigBogyPropFullWork *)tp->awp)->height1C, 0.0f);
    njCnkDrawCachedShapeMotion(&king_boom_boo_model_resources_chunk_object,
                               &king_boom_boo_model_resources_motions_1,
                               &king_boom_boo_model_resources_motions_2,
                               (1.0f - BIGBOGY_PROP(tp)->progress) *
                                   ((f32)king_boom_boo_model_resources_motions_2.nbFrame - 1.0f));
    njPopMatrixEx();
    if ((((BigBogyPropFullWork *)tp->awp)->translucent != 0 &&
         ((s8)tp->twp->mode == 0 || (s8)tp->twp->mode == 3)) ||
        (s8)tp->twp->mode != 0) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
}

void DrawBogySandglassSand(task *tp)
{
    taskwk *work = tp->twp;
    f32 frame;
    f32 scale;
    f32 remaining;
    if ((s8)work->mode == 2 || (s8)work->mode == 1) {
        Angle3 *rotation;
        Angle angle = (rotation = &work->ang)->x;
        if (angle == 0) {
            frame = (f32)king_boom_boo_boss_shape_motion.nbFrame - 1.0f;
        } else {
            frame = (f32)king_boom_boo_boss_shape_motion.nbFrame * (fabsf((f32)angle) / 32768.0f);
        }
        njSetTexture(&king_boom_boo_boss_head_texture_names_texture_list);
        njPushMatrixEx();
        if (tp->twp->ang.x != 0) {
            njRotateX(NULL, 0x8000);
            njRotateY(NULL, -0x4000 - BIGBOGY_PROP(tp)->yaw);
        }
        njCnkDrawCachedShapeMotion(&king_boom_boo_chunk_vertex_motion_chunk_object,
                                   &king_boom_boo_chunk_vertex_motion_2,
                                   &king_boom_boo_boss_shape_motion, frame);
        njPopMatrixEx();
        return;
    }
    if ((s8)work->mode == 0) {
        frame = (f32)(king_boom_boo_chunk_vertex_motion_1.nbFrame - 1);
    } else if (work->scl.x == 0.0f) {
        frame = 0.0f;
    } else {
        frame = 59.0f * ((f32)BIGBOGY_PROP(tp)->timer / work->scl.x);
    }
    if (BIGBOGY_PROP(tp)->translucent != 0 && ((s8)work->mode == 0 || (s8)work->mode == 3)) {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(0xFF, 0x800);
        constant_material_set(kingBoomBooSandglassSandAlpha, 1.0f,
                              1.0f, 1.0f);
    }
    njSetTexture(&king_boom_boo_boss_head_texture_names_texture_list);
    if ((s8)tp->twp->mode != 0)
        njCnkDrawCachedShapeMotion(&king_boom_boo_head_linked_models_chunk_object,
                                   &king_boom_boo_boss_head_position_motion_1,
                                   &king_boom_boo_boss_head_position_motion_2, frame);
    njCnkDrawCachedShapeMotion(&king_boom_boo_head_chunk_models_chunk_object,
                               &king_boom_boo_head_chunk_models_motion,
                               &king_boom_boo_chunk_vertex_motion_1, frame);
    if (BIGBOGY_PROP(tp)->translucent != 0 && ((s8)tp->twp->mode == 0 || (s8)tp->twp->mode == 3)) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    if ((s8)tp->twp->mode == 3) {
        njSetTexture(&king_boom_boo_boss_shape_motion_texture_list);
        if (frame < (f32)king_boom_boo_sandglass_and_contact_settings_signed_words_1)
            scale = frame / (f32)king_boom_boo_sandglass_and_contact_settings_signed_words_1;
        else {
            remaining = (f32)king_boom_boo_chunk_vertex_motion_1.nbFrame - frame;
            if (remaining < (f32)king_boom_boo_sandglass_and_contact_settings_signed_words_1)
                scale =
                    remaining / (f32)king_boom_boo_sandglass_and_contact_settings_signed_words_1;
            else
                scale = 1.0f;
        }
        if (1.0f == scale) {
            njCnkCacheDrawModel(&king_boom_boo_boss_morph_base_model_chunk_model);
            return;
        }
        njScale(NULL, scale, 1.0f, scale);
        njCnkCacheDrawModel(&king_boom_boo_boss_morph_base_model_chunk_model);
    }
}

void BogySandglassPostDrawAlt(task *tp)
{
}

void SetBogySandglassTickInterval(task *tp)
{
    f32 height = tp->twp->scl.x;
    BigBogyPropFullWork *prop;
    s32 available_ticks;
    s32 remaining;
    s32 minimum;
    f32 scale;

    available_ticks = (s32)(height - (f32)(prop = BIGBOGY_PROP(tp))->timer);
    remaining = available_ticks + king_boom_boo_sandglass_and_contact_settings_signed_words_2;
    if ((f32)remaining >
        (f32)(minimum = king_boom_boo_sandglass_and_contact_settings_signed_words_3) *
            (scale = kingBoomBooSandglassCountdownScale)) {
        prop->countdown = (s32)((f32)remaining * scale) + 1;
    } else {
        prop->countdown = minimum;
    }
}

void ApplyBogySandglassPendingMode(task *tp)
{
    if (BIGBOGY_PROP(tp)->pending != -1) {
        tp->twp->mode = (s8)BIGBOGY_PROP(tp)->pending;
        BIGBOGY_PROP(tp)->pending = -1;
    }
}

void SetBogySandglassMode(task *tp, int mode)
{
    BIGBOGY_PROP(tp)->pending = mode;
}

task **RegisterBogySandglass(task *tp)
{
    int i;
    task **slots;

    if (!king_boom_boo_actor_task_registry_task) {
        king_boom_boo_actor_task_registry_task = syCalloc(32, sizeof(task *));
        // DEV: original bug - the registry clears the slots even if syCalloc fails.
        for (i = 0; i < 32; ++i)
            king_boom_boo_actor_task_registry_task[i] = NULL;
    }
    if ((slots = king_boom_boo_actor_task_registry_task) && tp) {
        for (i = 0; i < 32; ++i) {
            if (!slots[i]) {
                ++king_boom_boo_o_sandglass_signed_words;
                slots[i] = tp;
                return &king_boom_boo_actor_task_registry_task[i];
            }
        }
    }
    if (king_boom_boo_o_sandglass_signed_words == 0 && slots) {
        syFree(slots);
        king_boom_boo_actor_task_registry_task = NULL;
    }
    return NULL;
}

void UnregisterBogySandglass(task *tp)
{
    task **slots;
    s32 i;

    if ((slots = king_boom_boo_actor_task_registry_task) != NULL) {
        for (i = 0; i < 32; ++i) {
            if (slots[i] == tp) {
                --king_boom_boo_o_sandglass_signed_words;
                slots[i] = NULL;
                break;
            }
        }
    }
    if (king_boom_boo_o_sandglass_signed_words == 0 && king_boom_boo_actor_task_registry_task) {
        syFree(king_boom_boo_actor_task_registry_task);
        king_boom_boo_actor_task_registry_task = NULL;
    }
}

task *FindBogySandglass(s32 identifier)
{
    task **slot;
    taskwk *work;
    s32 i;
    task *tp;

    if ((slot = king_boom_boo_actor_task_registry_task) != NULL) {
        for (i = 0; i < 32; ++slot, ++i) {
            tp = *slot;
            if (tp && (work = tp->twp) != NULL && (work->ang.z & 0xFF) == identifier)
                return tp;
        }
    }
    return NULL;
}

s32 IsBogySandglassRunning(s32 identifier)
{
    task *tp = FindBogySandglass(identifier);
    if (!tp)
        return 0;
    return tp->twp->mode == 3;
}

#include <samt/core.h>
#include <samt/sonic/task.h>

s32 king_boom_boo_o_sandglass_signed_words;
task **king_boom_boo_actor_task_registry_task;

#include "assets/boss_bigbogyD/head_linked_mo.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);
extern Sint16 king_boom_boo_head_linked_models_chunk_object_model_polygon_list[66];
extern CnkNormalStream6 king_boom_boo_head_linked_models_vertex_list;
extern NJS_CNK_MODEL king_boom_boo_head_linked_models_chunk_object_model;
extern NJS_CNK_OBJECT king_boom_boo_head_linked_models_chunk_object;

Sint16 king_boom_boo_head_linked_models_chunk_object_model_polygon_list[66] = {
    ASSET_king_boom_boo_head_linked_models_chunk_object_model_polygon_list};

CnkNormalStream6 king_boom_boo_head_linked_models_vertex_list = {
    ASSET_king_boom_boo_head_linked_models_vertex_list};

NJS_CNK_MODEL king_boom_boo_head_linked_models_chunk_object_model = {
#include "assets/boss_bigbogyD/king_boom_boo_head_linked_models_chunk_object_model.inc"
    king_boom_boo_head_linked_models_chunk_object_model_fields_0(
        (Sint32 *)&king_boom_boo_head_linked_models_vertex_list,
        king_boom_boo_head_linked_models_chunk_object_model_polygon_list)};

NJS_CNK_OBJECT king_boom_boo_head_linked_models_chunk_object = {
#include "assets/boss_bigbogyD/king_boom_boo_head_linked_models_chunk_object.inc"
    king_boom_boo_head_linked_models_chunk_object_fields_0(
        &king_boom_boo_head_linked_models_chunk_object_model, NULL, NULL)};

#include "assets/boss_bigbogyD/boss_head_posi.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

NJS_MKEY_F king_boom_boo_boss_head_position_motion_1_node_0_scale_keys[60] = {
    ASSET_king_boom_boo_boss_head_position_motion_1_node_0_scale_keys};

NJS_MDATA3 king_boom_boo_boss_head_position_motion_1_tracks[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_head_position_motion_1_tracks.inc"
    {king_boom_boo_boss_head_position_motion_1_tracks_fields_0(
        NULL, NULL, king_boom_boo_boss_head_position_motion_1_node_0_scale_keys)},
};

NJS_MOTION king_boom_boo_boss_head_position_motion_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_head_position_motion_1.inc"
    king_boom_boo_boss_head_position_motion_1_fields_0(
        king_boom_boo_boss_head_position_motion_1_tracks)};

extern NJS_MDATA2 king_boom_boo_boss_head_position_motion_2_tracks[1];
extern NJS_MOTION king_boom_boo_boss_head_position_motion_2;

NJS_MDATA2 king_boom_boo_boss_head_position_motion_2_tracks[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_head_position_motion_2_tracks.inc"
    {king_boom_boo_boss_head_position_motion_2_tracks_fields_0(NULL, NULL)},
};

NJS_MOTION king_boom_boo_boss_head_position_motion_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_head_position_motion_2.inc"
    king_boom_boo_boss_head_position_motion_2_fields_0(
        king_boom_boo_boss_head_position_motion_2_tracks)};

#include "assets/boss_bigbogyD/head_chunk_mod.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

#include "OBJECT/chunk_normal_stream11.h"

extern Sint16 king_boom_boo_head_chunk_models_chunk_object_model_polygon_list[128];
extern CnkNormalStream11 king_boom_boo_head_chunk_models_vertex_list;
extern NJS_CNK_MODEL king_boom_boo_head_chunk_models_chunk_object_model;
extern NJS_CNK_OBJECT king_boom_boo_head_chunk_models_chunk_object;

Sint16 king_boom_boo_head_chunk_models_chunk_object_model_polygon_list[128] = {
    ASSET_king_boom_boo_head_chunk_models_chunk_object_model_polygon_list};

CnkNormalStream11 king_boom_boo_head_chunk_models_vertex_list = {
    ASSET_king_boom_boo_head_chunk_models_vertex_list};

NJS_CNK_MODEL king_boom_boo_head_chunk_models_chunk_object_model = {
#include "assets/boss_bigbogyD/king_boom_boo_head_chunk_models_chunk_object_model.inc"
    king_boom_boo_head_chunk_models_chunk_object_model_fields_0(
        (Sint32 *)&king_boom_boo_head_chunk_models_vertex_list,
        king_boom_boo_head_chunk_models_chunk_object_model_polygon_list)};

NJS_CNK_OBJECT king_boom_boo_head_chunk_models_chunk_object = {
#include "assets/boss_bigbogyD/king_boom_boo_head_chunk_models_chunk_object.inc"
    king_boom_boo_head_chunk_models_chunk_object_fields_0(
        &king_boom_boo_head_chunk_models_chunk_object_model, NULL, NULL)};

extern NJS_MDATA3 king_boom_boo_head_chunk_models_motion_tracks[1];
extern NJS_MOTION king_boom_boo_head_chunk_models_motion;

NJS_MDATA3 king_boom_boo_head_chunk_models_motion_tracks[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_head_chunk_models_motion_tracks.inc"
    {king_boom_boo_head_chunk_models_motion_tracks_fields_0(NULL, NULL, NULL)},
};

NJS_MOTION king_boom_boo_head_chunk_models_motion = {
#include "assets/boss_bigbogyD/king_boom_boo_head_chunk_models_motion.inc"
    king_boom_boo_head_chunk_models_motion_fields_0(king_boom_boo_head_chunk_models_motion_tracks)};


#include "assets/stg25D/chunk_vertex_motion.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_VECTOR king_boom_boo_chunk_vertex_motion_vectors_1[11];
extern NJS_VECTOR king_boom_boo_chunk_vertex_motion_vectors_2[11];
extern NJS_VECTOR king_boom_boo_chunk_vertex_motion_vectors_3[11];
extern NJS_MKEY_P king_boom_boo_chunk_vertex_motion_point_keys[3];
extern NJS_MDATA2 king_boom_boo_chunk_vertex_motion_1_tracks[1];
extern NJS_MOTION king_boom_boo_chunk_vertex_motion_1;

NJS_VECTOR king_boom_boo_chunk_vertex_motion_vectors_1[11] = {
ASSET_death_chamber_chunk_vertex_motion_vectors_1
};

NJS_VECTOR king_boom_boo_chunk_vertex_motion_vectors_2[11] = {
ASSET_death_chamber_chunk_vertex_motion_vectors_2
};

NJS_VECTOR king_boom_boo_chunk_vertex_motion_vectors_3[11] = {
ASSET_death_chamber_chunk_vertex_motion_vectors_3
};

NJS_MKEY_P king_boom_boo_chunk_vertex_motion_point_keys[3] = {
#include "assets/stg25D/death_chamber_chunk_vertex_motion_point_keys.inc"
    { death_chamber_chunk_vertex_motion_point_keys_fields_0(king_boom_boo_chunk_vertex_motion_vectors_1) },
    { death_chamber_chunk_vertex_motion_point_keys_fields_1(king_boom_boo_chunk_vertex_motion_vectors_2) },
    { death_chamber_chunk_vertex_motion_point_keys_fields_2(king_boom_boo_chunk_vertex_motion_vectors_3) },
};

NJS_MDATA2 king_boom_boo_chunk_vertex_motion_1_tracks[1] = {
#include "assets/stg25D/death_chamber_chunk_vertex_motion_1_tracks.inc"
    { death_chamber_chunk_vertex_motion_1_tracks_fields_0(king_boom_boo_chunk_vertex_motion_point_keys, NULL) },
};

NJS_MOTION king_boom_boo_chunk_vertex_motion_1 = {
#include "assets/stg25D/death_chamber_chunk_vertex_motion_1.inc"
    death_chamber_chunk_vertex_motion_1_fields_0(king_boom_boo_chunk_vertex_motion_1_tracks)
};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

#include <OBJECT/chunk_geometry.h>
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];

#include <OBJECT/chunk_normal_stream11.h>
typedef char CnkNormalStream11Layout[(
    sizeof(CnkNormalStream11) == 276 &&
    offsetof(CnkNormalStream11, header) == 0 &&
    offsetof(CnkNormalStream11, range) == 4 &&
    offsetof(CnkNormalStream11, vertices) == 8 &&
    offsetof(CnkNormalStream11, end) == 272
) ? 1 : -1];
extern Sint16 king_boom_boo_chunk_vertex_motion_chunk_object_model_polygon_list[144];
extern CnkNormalStream11 king_boom_boo_chunk_vertex_motion_vertex_list;
extern NJS_CNK_MODEL king_boom_boo_chunk_vertex_motion_chunk_object_model;
extern NJS_CNK_OBJECT king_boom_boo_chunk_vertex_motion_chunk_object;

Sint16 king_boom_boo_chunk_vertex_motion_chunk_object_model_polygon_list[144] = {
ASSET_death_chamber_chunk_vertex_motion_chunk_object_model_polygon_list
};

CnkNormalStream11 king_boom_boo_chunk_vertex_motion_vertex_list = {
ASSET_death_chamber_chunk_vertex_motion_vertex_list
};

NJS_CNK_MODEL king_boom_boo_chunk_vertex_motion_chunk_object_model = {
#include "assets/stg25D/death_chamber_chunk_vertex_motion_chunk_object_model.inc"
    death_chamber_chunk_vertex_motion_chunk_object_model_fields_0((Sint32*)&king_boom_boo_chunk_vertex_motion_vertex_list, king_boom_boo_chunk_vertex_motion_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_chunk_vertex_motion_chunk_object = {
#include "assets/stg25D/death_chamber_chunk_vertex_motion_chunk_object.inc"
    death_chamber_chunk_vertex_motion_chunk_object_fields_0(&king_boom_boo_chunk_vertex_motion_chunk_object_model, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

#include "samt/ninja/njmotion.h"

NJS_MDATA3 king_boom_boo_chunk_vertex_motion_2_tracks[1] = {
#include "assets/stg25D/death_chamber_chunk_vertex_motion_2_tracks.inc"
    { death_chamber_chunk_vertex_motion_2_tracks_fields_0(NULL, NULL, NULL) },
};

NJS_MOTION king_boom_boo_chunk_vertex_motion_2 = {
#include "assets/stg25D/death_chamber_chunk_vertex_motion_2.inc"
    death_chamber_chunk_vertex_motion_2_fields_0(king_boom_boo_chunk_vertex_motion_2_tracks)
};
