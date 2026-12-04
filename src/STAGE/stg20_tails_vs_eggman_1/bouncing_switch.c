#include "assets/boss_bigfootD/sikake_01_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);
extern char shared_sikake_01_models_sikake_01_128_text[14];
extern NJS_TEXNAME shared_sikake_01_models_texture_names[1];
#include <common/bouncing_switch.h>
extern Sint16 shared_sikake_01_models_signed_halfwords_4[96];
extern CnkNormalStream9 shared_sikake_01_models_vertex_commands_1;

extern Sint16 shared_sikake_01_models_signed_halfwords_5[616];
extern CnkNormalStream50 shared_sikake_01_models_vertex_commands_2;

extern Sint16 shared_sikake_01_models_signed_halfwords_6[224];
extern CnkNormalStream24 shared_sikake_01_models_vertex_commands_3;

/* string. */
char shared_sikake_01_models_sikake_01_128_text[14] __attribute__((aligned(4))) = "sikake_01_128";

/* texture_names. */
NJS_TEXNAME shared_sikake_01_models_texture_names[1] = {
#include "assets/boss_bigfootD/shared_sikake_01_models_texture_names.inc"
    { shared_sikake_01_models_texture_names_fields_0(shared_sikake_01_models_sikake_01_128_text) },
};

/* texture_list. */
NJS_TEXLIST bouncingSwitchDrawTextureList = {
#include "assets/boss_bigfootD/shared_ginja_model_and_particle_settings_texture_lists_copy.inc"
    shared_ginja_model_and_particle_settings_texture_lists_copy_fields_0(shared_sikake_01_models_texture_names)
};

/* chunk_polygons. */
Sint16 shared_sikake_01_models_signed_halfwords_4[96] = {
ASSET_shared_sikake_01_models_signed_halfwords_4
};

/* chunk_vertices. */
CnkNormalStream9 shared_sikake_01_models_vertex_commands_1 = {
ASSET_shared_sikake_01_models_vertex_commands_1
};

/* model. */
NJS_CNK_MODEL bouncingSwitchCachedDetailModel = {
#include "assets/boss_bigfootD/shared_ginja_model_and_particle_settings_chunk_models_copy.inc"
    shared_ginja_model_and_particle_settings_chunk_models_copy_fields_0((Sint32*)&shared_sikake_01_models_vertex_commands_1, shared_sikake_01_models_signed_halfwords_4)
};

/* chunk_polygons. */
Sint16 shared_sikake_01_models_signed_halfwords_5[616] = {
ASSET_shared_sikake_01_models_signed_halfwords_5
};

/* chunk_vertices. */
CnkNormalStream50 shared_sikake_01_models_vertex_commands_2 = {
ASSET_shared_sikake_01_models_vertex_commands_2
};

/* model. */
NJS_CNK_MODEL BouncingSwitchPulsingChunkModel = {
#include "assets/boss_bigfootD/shared_pressure_switch_chunk_models_copy_1.inc"
    shared_pressure_switch_chunk_models_copy_1_fields_0((Sint32*)&shared_sikake_01_models_vertex_commands_2, shared_sikake_01_models_signed_halfwords_5)
};

/* chunk_polygons. */
Sint16 shared_sikake_01_models_signed_halfwords_6[224] = {
ASSET_shared_sikake_01_models_signed_halfwords_6
};

/* chunk_vertices. */
CnkNormalStream24 shared_sikake_01_models_vertex_commands_3 = {
ASSET_shared_sikake_01_models_vertex_commands_3
};

/* model. */
NJS_CNK_MODEL BouncingSwitchBaseChunkModel = {
#include "assets/boss_bigfootD/shared_pressure_switch_chunk_models_copy_2.inc"
    shared_pressure_switch_chunk_models_copy_2_fields_0((Sint32*)&shared_sikake_01_models_vertex_commands_3, shared_sikake_01_models_signed_halfwords_6)
};

/** Pressure switches react to players and movable weights, then drive a stage switch using the placement's press mode. */
#include <common/bouncing_switch_state_callbacks.h>


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <common/bouncing_switch_initialize.h>

void BouncingSwitchAllocate(task *tp);
    void BouncingSwitchDestroy(task *tp);
    void BouncingSwitchDisplay(task *tp);
    void BouncingSwitchInitialize(task *tp)
    {
        taskwk *work = tp->twp;

        tp->dest = BouncingSwitchDestroy;
        tp->disp = BouncingSwitchDisplay;
        BouncingSwitchAllocate(tp);
        work->mode = 1;
    }

#include <common/bouncing_switch.h>


void BouncingSwitchAllocate(task *tp)
{
    taskwk *work = tp->twp; unsigned int kind; unsigned short switch_id;
    tp->awp = (anywk *)syCalloc(1, sizeof(BouncingSwitchState));
    kind = (unsigned int)work->scl.x; if ((unsigned int)work->scl.x > 4) kind = 4;
    BOUNCING_SWITCH_STATE(tp)->kind = (unsigned short)kind;
    switch_id = (unsigned short)(unsigned int)work->scl.y; if ((unsigned short)(unsigned int)work->scl.y >= 32) switch_id = 31;
    BOUNCING_SWITCH_STATE(tp)->switch_id = switch_id;
    work->btimer = 0; work->wtimer = 0; BOUNCING_SWITCH_STATE(tp)->triggered = 0; work->smode = 0; BOUNCING_SWITCH_STATE(tp)->phase = 0;
    BOUNCING_SWITCH_STATE(tp)->opaqueWordAfterSwitchId2 = 0; BOUNCING_SWITCH_STATE(tp)->opaqueWordAfterSwitchId3 = 0; BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition = 0; BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition2 = 0; BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition3 = 0;
    BOUNCING_SWITCH_STATE(tp)->position.x = 0.0f; BOUNCING_SWITCH_STATE(tp)->position.y = 0.0f; BOUNCING_SWITCH_STATE(tp)->position.z = 0.0f;
    BOUNCING_SWITCH_STATE(tp)->velocity.x = 0.0f; BOUNCING_SWITCH_STATE(tp)->velocity.y = 0.0f; BOUNCING_SWITCH_STATE(tp)->velocity.z = 0.0f;
}
/** Find a clear switch-head position, using extra vertical reach for contact from below. */
int CalcBouncingSwitchPush(NJS_VECTOR *start, float distance, NJS_VECTOR *end, NJS_VECTOR *result)
{
    float ax;
    float ay;
    float az;
    float bx;
    float by;
    float bz;
    float dx;
    float dy;
    float dz;
    float radius2;
    radius2 = distance * distance;
    ax = start->x;
    ay = start->y;
    az = start->z;
    bx = end->x;
    by = end->y;
    bz = end->z;
    dx = bx - ax;
    dy = by - ay;
    dz = bz - az;
    if (dy > 0.0f) {
        float square = dz * dz + (dx * dx + dy * dy);
        float length = sqrtf(square);
        if (square >= radius2 && 0.0f != square) {
            result->x = ax;
            result->y = ay;
            result->z = az;
        } else {
            float ratio = distance / length;
            result->x = bx + (-dx) * ratio;
            result->y = by + (-dy) * ratio;
            result->z = bz + (-dz) * ratio;
        }
    } else {
        float height = fabsf(dy);
        float length;
        if (height < 20.0f)
            dy = dx * dx + dz * dz;
        else {
            float excess = height - 20.0f;
            dy = dz * dz + (dx * dx + excess * excess);
        }
        length = sqrtf(dy);
        if (dy >= radius2 && 0.0f != dy) {
            result->x = ax;
            result->y = ay;
            result->z = az;
        } else {
            float ratio = distance / length;
            result->x = bx + (-dx) * ratio;
            result->y = ay;
            result->z = bz + (-dz) * ratio;
        }
    }
    return 1;
}
/** Combine pushes from players and registered weights, then damp the switch head back toward rest. */
void UpdateBouncingSwitchMotion(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR input, sum; struct { float length; } spring; float vx, vy, vz; float initial_x, initial_y, initial_z;
    NJS_VECTOR original; struct { float value; } speed_limit; struct { float value; } contact_average; int count, i;
    vx = (original.x = BOUNCING_SWITCH_STATE(tp)->velocity.x); vy = (original.y = BOUNCING_SWITCH_STATE(tp)->velocity.y); vz = (original.z = BOUNCING_SWITCH_STATE(tp)->velocity.z);
    initial_x = BOUNCING_SWITCH_STATE(tp)->position.x; initial_y = BOUNCING_SWITCH_STATE(tp)->position.y; initial_z = BOUNCING_SWITCH_STATE(tp)->position.z;
    initial_x += original.x; initial_y += original.y; initial_z += original.z;
    spring.length = sqrtf(initial_z * initial_z + (initial_x * initial_x + initial_y * initial_y));
    if (spring.length > 0.001f) { float force = (0.15f * (spring.length / 8.0f)) / spring.length; vx += (-initial_x) * force; vz += (-initial_z) * force; vy += (-initial_y) * force; }
    BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition2 = 0;
    if (spring.length < 1.0f && vz * vz + (vx * vx + vy * vy) < 0.25f) { BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition3 = 0; if (work->btimer) work->btimer--; }
    if (spring.length > 3.2f) { BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition3 = 1; BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition2 = 1; work->btimer = 10; }
    if (spring.length > 8.0f) { struct { float value; } scale; scale.value = 8.0f / spring.length; initial_x *= scale.value; initial_y *= scale.value; initial_z *= scale.value; }
    if (initial_y < -5.0f) initial_y = -5.0f;
    vx *= 0.95f; vy *= 0.95f; vz *= 0.95f;
    input.x = initial_x; input.y = 5.0f + initial_y; input.z = initial_z;
    count = 0; sum.x = 0.0f; sum.y = 0.0f; sum.z = 0.0f;
    { NJS_VECTOR delta, output;
        for (i = 0; i < 2 && playertwp[i]; i++) {
            NJS_VECTOR *player = &playertwp[i]->pos;
            delta.x = player->x - work->pos.x; delta.y = player->y - work->pos.y; delta.z = player->z - work->pos.z;
            if (CalcBouncingSwitchPush(&input, 8.0f, &delta, &output)) { count++; sum.x += output.x; sum.y += output.y; sum.z += output.z; }
        }
        { NJS_VECTOR **points; for (i = 0, points = PressureSwitchPositions; i < 16; i++, points++) {
                NJS_VECTOR *point = *points;
                if (point) { delta.x = point->x - work->pos.x; delta.y = point->y - work->pos.y; delta.z = point->z - work->pos.z;
                    if (CalcBouncingSwitchPush(&input, 12.0f, &delta, &output)) { count++; sum.x += output.x; sum.y += output.y; sum.z += output.z; }
                }
            }
        }
    }
    if (count > 1) { contact_average.value = 1.0f / count; sum.x *= contact_average.value; sum.y *= contact_average.value; sum.z *= contact_average.value; }
 else if (count == 0) sum = input;
    original.x = sum.x; original.y = sum.y - 5.0f; original.z = sum.z;
    vx += 0.2f * (sum.x - input.x); vy += 0.2f * (sum.y - input.y); vz += 0.2f * (sum.z - input.z);
    spring.length = sqrtf(vz * vz + (vx * vx + vy * vy));
    if (spring.length > 25.0f) { speed_limit.value = 25.0f / spring.length; vx *= speed_limit.value; vz *= speed_limit.value; vy *= speed_limit.value; }
    BOUNCING_SWITCH_STATE(tp)->position.x = sum.x; BOUNCING_SWITCH_STATE(tp)->position.y = original.y; BOUNCING_SWITCH_STATE(tp)->position.z = original.z;
    BOUNCING_SWITCH_STATE(tp)->velocity.x = vx; BOUNCING_SWITCH_STATE(tp)->velocity.y = vy; BOUNCING_SWITCH_STATE(tp)->velocity.z = vz;
    { float square = sum.x * sum.x + original.z * original.z; float radius = sqrtf(square);
        if (radius >= 8.0f) { struct { float value; } scale; scale.value = 8.0f / radius; original.x *= scale.value; original.z *= scale.value; radius = 8.0f; }
        if (0.0f != square) BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition = -(int)(10430.38043493439 * atan2f(original.x, sqrtf(65.6100082f - original.x * original.x)));
        BOUNCING_SWITCH_STATE(tp)->opaqueWordAfterSwitchId2 = (int)(10430.38043493439 * atan2f(original.z, sqrtf(65.6100082f - radius * radius)));
    }
}
/** Apply the configured press mode after resolving the switch head's motion. */
void BouncingSwitchUpdateState(task *tp)
{
    UpdateBouncingSwitchMotion(tp);
    switch (BOUNCING_SWITCH_STATE(tp)->kind) { case 0: UpdateBouncingSwitchToggle(tp); break; case 1: UpdateBouncingSwitchHeld(tp); break; case 2: UpdateBouncingSwitchTimed(tp); break; case 3: UpdateBouncingSwitchLatch(tp); break; default: UpdateBouncingSwitchToggle(tp); break; }
    FadeBouncingSwitchDisplay(tp);
}

void BouncingSwitchDisplay(task *tp)
{
    taskwk *work = tp->twp;
    float opacity;
    unsigned int color;

    njSetTexture(&bouncingSwitchDrawTextureList);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    njCnkDrawDirectModel(&BouncingSwitchBaseChunkModel);
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(544);
    OnControl3D(16);
    OnControl3D(2048);
    opacity = (float)(unsigned int)BOUNCING_SWITCH_STATE(tp)->phase / 256.0f;
    if (BOUNCING_SWITCH_STATE(tp)->kind == 2)
        opacity *= CapturePeriodicScalar(30, 15, 6);
    if (opacity > 0.5f) {
        gjSetRenderControlMask(255, 768);
        njDisableFog();
        gjSetFog();
    } else
        gjSetRenderControlMask(255, 512);
    color = InterpolatePackedColors(shared_bouncing_switch_unsigned_words_2, shared_bouncing_switch_unsigned_words_3,
                                    (float)(unsigned int)BOUNCING_SWITCH_STATE(tp)->phase / 256.0f);
    constant_material_set((float)(unsigned int)(color >> 24) / 255.0f,
                          (float)(unsigned int)((color >> 16) & 255) / 255.0f,
                          (float)(unsigned int)((color >> 8) & 255) / 255.0f,
                          (float)(unsigned int)(color & 255) / 255.0f);
    njCnkCacheDrawModel(&bouncingSwitchCachedDetailModel);
    njTranslate(0, 0.0f, BOUNCING_SWITCH_STATE(tp)->position.y, 0.0f);
    njRotateY(0, -work->ang.y);
    njRotateX(0, BOUNCING_SWITCH_STATE(tp)->opaqueWordAfterSwitchId2);
    njRotateZ(0, BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition);
    njScale(0,
            1.0f + 0.1f * njSin((int)((65536.0f / 360.0f) *
                                     (float)sa2GameState.stageFrameCount) * 5),
            1.0f + 0.04f * njCos((int)((65536.0f / 360.0f) *
                                      (float)sa2GameState.stageFrameCount) * 3),
            1.0f + 0.1f * njSin((int)((65536.0f / 360.0f) *
                                     (float)(sa2GameState.stageFrameCount + 30)) * 5));
    if (GetBouncingSwitchState(tp))
        njRotateY(0, (int)((65536.0f / 360.0f) *
                           (float)sa2GameState.stageFrameCount) * 2);
    color = InterpolatePackedColors(shared_bouncing_switch_unsigned_words_1, shared_bouncing_switch_unsigned_words_3, opacity);
    constant_material_set((float)(unsigned int)(color >> 24) / 255.0f,
                          (float)(unsigned int)((color >> 16) & 255) / 255.0f,
                          (float)(unsigned int)((color >> 8) & 255) / 255.0f,
                          (float)(unsigned int)(color & 255) / 255.0f);
    njCnkCacheDrawModel(&BouncingSwitchPulsingChunkModel);
    if (opacity > 0.5f) {
        njEnableFog();
        gjSetFog();
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njPopMatrix(1);
}

void BouncingSwitchDestroy(task *tp)
{ FreeBouncingSwitchWork(tp); }

void FreeBouncingSwitchWork(task *tp) { struct { task *owner; BouncingSwitchState *allocation; } release; release.owner = tp; release.allocation = BOUNCING_SWITCH_STATE(tp); syFree(release.allocation); release.owner->awp = 0; }
/** Flip the stage switch once on each new press. */
void UpdateBouncingSwitchToggle(task *tp)
{
    if (IsBouncingSwitchPressed(tp)) { if (!BOUNCING_SWITCH_STATE(tp)->triggered) SetBouncingSwitchState(tp, 1 - GetBouncingSwitchState(tp)); BOUNCING_SWITCH_STATE(tp)->triggered = 1; }
 else BOUNCING_SWITCH_STATE(tp)->triggered = 0;
    SetBouncingSwitchDisplayState(tp, GetBouncingSwitchState(tp));
}
/** Keep the stage switch enabled for the duration of the press. */
void UpdateBouncingSwitchHeld(task *tp)
{
    if (IsBouncingSwitchPressed(tp)) { SetBouncingSwitchState(tp, 1); SetBouncingSwitchDisplayState(tp, 1); }
 else { SetBouncingSwitchState(tp, 0); SetBouncingSwitchDisplayState(tp, 0); }
}

/** Refresh the active timer while pressed and flash faster as the switch approaches expiry. */
void UpdateBouncingSwitchTimed(task *tp)
{
    taskwk *work = tp->twp;
    if (HasBouncingSwitchTimerRequest(BOUNCING_SWITCH_STATE(tp)->switch_id)) {
        stageSwitchStateBits[BOUNCING_SWITCH_STATE(tp)->switch_id] &= ~2;
        if (GetBouncingSwitchState(tp) == 1) { SetBouncingSwitchDisplayState(tp, 1); SetBouncingSwitchTimer(work); SetBouncingSwitchFlashTimer(tp); }
  else { SetBouncingSwitchDisplayState(tp, 0); BOUNCING_SWITCH_STATE(tp)->timer = 0; }
    }
    if (IsBouncingSwitchPressed(tp)) { SetBouncingSwitchState(tp, 1); SetBouncingSwitchDisplayState(tp, 1); SetBouncingSwitchTimer(work); SetBouncingSwitchFlashTimer(tp); }
 else if (GetBouncingSwitchState(tp) == 1) {
        if (BOUNCING_SWITCH_STATE(tp)->timer) BOUNCING_SWITCH_STATE(tp)->timer--; else { SetBouncingSwitchDisplayState(tp, 1 - work->smode); SetBouncingSwitchFlashTimer(tp); }
        if (work->wtimer) { work->wtimer--; if (!work->wtimer) { SetBouncingSwitchState(tp, 0); SetBouncingSwitchDisplayState(tp, 0); } }
    } else SetBouncingSwitchDisplayState(tp, 0);
}

void SetBouncingSwitchTimer(taskwk *work)
{
    if (work->scl.z > 5.0f && work->scl.z < 30000.0f) work->wtimer = (unsigned short)work->scl.z; else work->wtimer = 5;
}
/** Shorten the blink interval as the timed switch approaches expiry. */
void SetBouncingSwitchFlashTimer(task *tp)
{
    taskwk *work = tp->twp; int remaining = work->wtimer - 40;
    if (remaining > 0) { if (work->smode) BOUNCING_SWITCH_STATE(tp)->timer = (int)(0.06f * remaining) + 1; else BOUNCING_SWITCH_STATE(tp)->timer = (int)(0.04f * remaining) + 1; }
 else BOUNCING_SWITCH_STATE(tp)->timer = 1;
}


#include "samt/core.h"

#include "samt/ninja/njcommon.h"

NJS_POINT3 *PressureSwitchPositions[16] = {NULL};

Uint32 shared_bouncing_switch_unsigned_words_1 = 0xFFB0B0BFu;

Uint32 shared_bouncing_switch_unsigned_words_2 = 0xFFFFFFFFu;

Uint32 shared_bouncing_switch_unsigned_words_3 = 0xFFEEEEDDu;
