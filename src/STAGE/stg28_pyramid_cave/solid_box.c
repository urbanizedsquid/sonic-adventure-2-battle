#include "assets/stg28D/solid_box.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

/* Canonical particle interfaces; legacy caller layouts remain unchanged. */
struct njpt3;
struct njang3;
struct GC_DUST_PARTICLE;
void EmitRectangularDust(const struct njpt3 *, float, float, const struct njang3 *, float, float,
                         float);
/* Advance a falling placement, keep its child anchored to the start position,
   emit a landing effect, and periodically cache the floor height for its shadow. */
extern CCL_INFO pyramid_cave_texture_and_transform_motions_collision_shapes[1];
s32 CheckRangeOut(task *tp);
f32 fabsf(f32);
f32 GetShadowPos(f32 x, f32 y, f32 z, Angle3 *angle);
void SolidBoxDisplay(task *tp);
s32 RegisterStackedObject(task *tp);
void UnregisterStackedObject(task *tp);
task *CreateObjectCollisionChildTask(task *parent, NJS_TEXLIST *textures, void *model,
                                     CCL_INFO *info, s32 count, s32 flags);
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar pyramid_cave_solid_box_aligned_scalar_records;
void SolidBoxDestroy(task *);
void SolidBoxExec(task *);
void FallingPlacementInitialize(struct task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        int zero = 0;
        tp->disp = SolidBoxDisplay;
        tp->exec = SolidBoxExec;
        tp->dest = SolidBoxDestroy;
        work->smode = zero;
        tp->awp_value = -1000000.0f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_Init(tp, pyramid_cave_texture_and_transform_motions_collision_shapes, 1, 4);
        RegisterStackedObject(tp);
        work->ang.x = zero;
        work->ang.z = zero;
    }
}

void SolidBoxDestroy(task *tp)
{
    UnregisterStackedObject( tp );
     tp -> awp  =  0 ;
}

    void SolidBoxExec(task *tp)
{
    unsigned char unusedFrame[8];
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (work->scl.y > 0.0f) {
            float delta = work->scl.z;
            if (work->scl.y < -delta)
                delta = -work->scl.y;
            work->pos.y += delta;
            work->scl.y += delta;
            work->scl.z = 0.99f * work->scl.z - 0.08f;
            if (!tp->ctp)
                CreateObjectCollisionChildTask(
                    tp, 0, 0, pyramid_cave_texture_and_transform_motions_collision_shapes, 1, 0);
            if (tp->ctp) {
                taskwk *child = tp->ctp->twp;
                child->pos.x = work->pos.x;
                child->pos.z = work->pos.z;
                child->pos.y = work->pos.y - work->scl.y;
            }
        } else if (tp->ctp)
            FreeTaskC(tp);
        if (work->scl.y <= 0.0f && work->scl.z != 0.0f) {
            work->scl.y = 0.0f;
            work->scl.z = 0.0f;
            if (fabsf(work->pos.y - tp->awp_value) < 5.0f)
                EmitRectangularDust(&work->pos, 10.0f, 10.0f, &work->ang, 8.0f, 1.2f,
                                    pyramid_cave_solid_box_aligned_scalar_records.value);
        }
        if (-1000000.0f == tp->awp_value && !(work->wtimer & 31)) {
            Angle3 angle;
            angle.x = 0;
            angle.y = work->ang.y;
            angle.z = 0;
            tp->awp_value = GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z, &angle);
        }
        CCL_Entry(tp);
        ++work->wtimer;
    }
}
/* Its final four bytes are unreferenced original zero storage; the union owns
   the original eight-byte extent and alignment without altering object bytes. */
const AlignedScalar pyramid_cave_solid_box_aligned_scalar_records = {
    ASSET_pyramid_cave_solid_box_aligned_scalar_records};

#include <MAIN/ninja_ginja_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST pyramid_cave_texture_and_transform_motions_texture_list;
extern GJS_MODEL pyramid_cave_texture_and_transform_motions_geometry_model;

void SolidBoxDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&pyramid_cave_texture_and_transform_motions_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(&pyramid_cave_texture_and_transform_motions_geometry_model);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

#include "assets/stg28D/solid_box_materials.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/particle_gc_phase_local.h>

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

char pyramid_cave_sikake_46_128e_label_1[15] __attribute__((aligned(4))) = "sikake_46_128e";

char pyramid_cave_sikake_47_128e_label_1[15] __attribute__((aligned(4))) = "sikake_47_128e";

NJS_TEXNAME pyramid_cave_texture_and_transform_motions_texture_list_names[2] = {
    {pyramid_cave_sikake_46_128e_label_1, 0x0u, 0x0u},
    {pyramid_cave_sikake_47_128e_label_1, 0x0u, 0x0u}};

NJS_TEXLIST pyramid_cave_texture_and_transform_motions_texture_list = {
#include "assets/stg28D/pyramid_cave_texture_and_transform_motions_texture_list.inc"
    pyramid_cave_texture_and_transform_motions_texture_list_fields_0(
        pyramid_cave_texture_and_transform_motions_texture_list_names)};

NJS_POINT3 pyramid_cave_texture_and_transform_motions_points[8] = {
    ASSET_pyramid_cave_texture_and_transform_motions_points};

NJS_VECTOR pyramid_cave_texture_and_transform_motions_vectors[8] = {
    ASSET_pyramid_cave_texture_and_transform_motions_vectors};

NJS_TEX pyramid_cave_texture_and_transform_motions_textures[20] = {
    ASSET_pyramid_cave_texture_and_transform_motions_textures};

GJS_ARRAY pyramid_cave_texture_and_transform_motions_geometry_model_vertex_arrays[4] = {
#include "assets/stg28D/pyramid_cave/texture_and_transform_motions_geometry_model_vertex_arrays.inc"
    texture_and_transform_motions_geometry_model_vertex_arrays_fields_0(
        pyramid_cave_texture_and_transform_motions_points,
        pyramid_cave_texture_and_transform_motions_vectors,
        pyramid_cave_texture_and_transform_motions_textures),
};

GJS_MATERIAL pyramid_cave_texture_and_transform_motions_geometry_materials_1[10] = {
    ASSET_pyramid_cave_texture_and_transform_motions_geometry_materials_1};

GJS_MATERIAL pyramid_cave_texture_and_transform_motions_geometry_materials_2[1] = {
    ASSET_pyramid_cave_texture_and_transform_motions_geometry_materials_2};

Uint8 pyramid_cave_texture_and_transform_motions_geometry_meshes_1_display_list[32]
    __attribute__((aligned(32))) = {
        ASSET_pyramid_cave_texture_and_transform_motions_geometry_meshes_1_display_list};

Uint8 pyramid_cave_texture_and_transform_motions_geometry_meshes_2_display_list[96]
    __attribute__((aligned(32))) = {
        ASSET_pyramid_cave_texture_and_transform_motions_geometry_meshes_2_display_list};

GJS_MESHSET pyramid_cave_texture_and_transform_motions_geometry_meshes[2] = {
#include "assets/stg28D/pyramid_cave_texture_and_transform_motions_geometry_meshes.inc"
    {pyramid_cave_texture_and_transform_motions_geometry_meshes_fields_0(
        pyramid_cave_texture_and_transform_motions_geometry_materials_1,
        pyramid_cave_texture_and_transform_motions_geometry_meshes_1_display_list)},
    {pyramid_cave_texture_and_transform_motions_geometry_meshes_fields_1(
        pyramid_cave_texture_and_transform_motions_geometry_materials_2,
        pyramid_cave_texture_and_transform_motions_geometry_meshes_2_display_list)},
};

GJS_MODEL pyramid_cave_texture_and_transform_motions_geometry_model = {
#include "assets/stg28D/pyramid_cave_texture_and_transform_motions_geometry_model.inc"
    pyramid_cave_texture_and_transform_motions_geometry_model_fields_0(
        pyramid_cave_texture_and_transform_motions_geometry_model_vertex_arrays, NULL,
        pyramid_cave_texture_and_transform_motions_geometry_meshes, NULL)};

NJS_TEXLIST *pyramid_cave_texture_and_transform_motions_texture_lists[2] = {
    &pyramid_cave_texture_and_transform_motions_texture_list, NULL};

CCL_INFO pyramid_cave_texture_and_transform_motions_collision_shapes[1] = {
    ASSET_pyramid_cave_texture_and_transform_motions_collision_shapes};
