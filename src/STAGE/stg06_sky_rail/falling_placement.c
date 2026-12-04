#include "assets/stg06D/falling_placement_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO OpacityChunkCollision[1] = {
ASSET_OpacityChunkCollision
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char sky_rail_sikake_46_128_label_2[14] __attribute__((aligned(4))) = "sikake_46_128";

#include "assets/stg06D/falling_placement.inc"
#include "assets/stg24D/falling_placement_runtime_records.inc"

#include <common/falling_placement.h>

/* Advance a falling placement, keep its child anchored to the start position,
   emit a landing effect, and periodically cache the floor height for its shadow. */
extern CCL_INFO sky_rail_falling_placement_collision_shapes[1];
s32 CheckRangeOut(task *tp);
void ChunkModelDisplay(task *tp);
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar sky_rail_falling_placement_aligned_scalar_records;
void FallingPlacementDestroy(task *);
void FallingPlacementUpdate(task *);

#define FallingPlacementDustSpeed sky_rail_falling_placement_aligned_scalar_records.value
void ObjectSolidbox(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        int zero = 0;
        tp->disp = ChunkModelDisplay;
        tp->exec = FallingPlacementUpdate;
        tp->dest = FallingPlacementDestroy;
        work->smode = zero;
        tp->awp_value = -1000000.0f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_Init(tp, sky_rail_falling_placement_collision_shapes, 1, 4);
        RegisterStackedObject(tp);
        work->ang.x = zero;
        work->ang.z = zero;
    }
}

void FallingPlacementDestroy(task *tp)
{
    UnregisterStackedObject(tp);
    tp->awp = NULL;
}

void FallingPlacementUpdate(task *tp)
{
    struct {
        taskwk *parent;
        taskwk *child;
    } pair;

    pair.parent = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (pair.parent->scl.y > 0.0f) {
            f32 delta = pair.parent->scl.z;
            if (pair.parent->scl.y < -delta)
                delta = -pair.parent->scl.y;
            pair.parent->pos.y += delta;
            pair.parent->scl.y += delta;
            pair.parent->scl.z = 0.99f * pair.parent->scl.z - 0.08f;
            if (!tp->ctp)
                CreateObjectCollisionChildTask(tp, NULL, NULL, sky_rail_falling_placement_collision_shapes, 1, 0);
            if (tp->ctp) {
                pair.child = tp->ctp->twp;
                pair.child->pos.x = pair.parent->pos.x;
                pair.child->pos.z = pair.parent->pos.z;
                pair.child->pos.y = pair.parent->pos.y - pair.parent->scl.y;
            }
        } else if (tp->ctp) {
            FreeTaskC(tp);
        }
        if (pair.parent->scl.y <= 0.0f && pair.parent->scl.z != 0.0f) {
            pair.parent->scl.y = 0.0f;
            pair.parent->scl.z = 0.0f;
            if (fabsf(pair.parent->pos.y - tp->awp_value) < 5.0f)
                EmitRectangularDust(&pair.parent->pos, 10.0f, 10.0f, &pair.parent->ang,
                                    8.0f, 1.2f, FallingPlacementDustSpeed);
        }
        if (-1000000.0f == tp->awp_value && !(pair.parent->wtimer & 31)) {
            Angle3 angles;
            angles.x = 0;
            angles.y = pair.parent->ang.y;
            angles.z = 0;
            tp->awp_value = GetShadowPos(pair.parent->pos.x, 5.0f + pair.parent->pos.y,
                                         pair.parent->pos.z, &angles);
        }
        CCL_Entry(tp);
        ++pair.parent->wtimer;
    }
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <MAIN/ninja_chunk_motion_local.h>
extern NJS_CNK_MODEL ChunkDisplayModel;
size_assert(NJS_CNK_MODEL, 24);

extern NJS_TEXLIST ChunkDisplayTextures;
size_assert(NJS_TEXLIST, 8);

void ChunkModelDisplay(task *task)
{
    taskwk *work = task->twp;
    njSetTexture(&ChunkDisplayTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    njCnkDrawDirectModel(&ChunkDisplayModel);
    OffControl3D(0x2400);
    njPopMatrixEx();
}
#undef FallingPlacementDestroy
#undef FallingPlacementUpdate
#undef FallingPlacementDustSpeed

/* Its final four bytes are unreferenced original zero storage; the union owns
   the original eight-byte extent and alignment without altering object bytes. */
const AlignedScalar sky_rail_falling_placement_aligned_scalar_records = {
ASSET_sky_rail_falling_placement_aligned_scalar_records
};

/* Keep the Stage06 bindings for the shared provider. */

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

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_normal_stream8.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern char sky_rail_sikake_46_128_label_2[14];
extern char shared_falling_placement_sikake_47_128_text[14];
extern NJS_TEXNAME shared_falling_placement_texture_names[2];
extern NJS_TEXLIST ChunkDisplayTextures;
extern Sint16 shared_falling_placement_signed_halfwords[84];
extern CnkNormalStream8 shared_falling_placement_cnk_normal_stream8_records;
extern NJS_CNK_MODEL ChunkDisplayModel;

char shared_falling_placement_sikake_47_128_text[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME shared_falling_placement_texture_names[2] = {
#include "assets/stg06D/shared_falling_placement_texture_names.inc"
    { shared_falling_placement_texture_names_fields_0(sky_rail_sikake_46_128_label_2) },
    { shared_falling_placement_texture_names_fields_1(shared_falling_placement_sikake_47_128_text) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg06D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(shared_falling_placement_texture_names)
};

Sint16 shared_falling_placement_signed_halfwords[84] = {
ASSET_shared_falling_placement_signed_halfwords
};

CnkNormalStream8 shared_falling_placement_cnk_normal_stream8_records = {
ASSET_shared_falling_placement_cnk_normal_stream8_records
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg06D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32 *)&shared_falling_placement_cnk_normal_stream8_records, shared_falling_placement_signed_halfwords)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

NJS_TEXLIST *sky_rail_falling_placement_texture_lists[2] = {
#include "assets/stg06D/sky_rail_falling_placement_texture_lists.inc"
    sky_rail_falling_placement_texture_lists_fields_0(&ChunkDisplayTextures),
};

CCL_INFO sky_rail_falling_placement_collision_shapes[1] = {
ASSET_sky_rail_falling_placement_collision_shapes
};
