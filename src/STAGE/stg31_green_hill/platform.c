/** Green Hill platform placements, with moving and rider-triggered variants. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/game_state.h>
#include <MAIN/player_common_local.h>
#include <MAIN/late_model_draw_local.h>
#include <OBJECT/gc_mobile_land_api.h>

size_assert(NJS_OBJECT, 0x38);
static_assert(offsetof(forcewk, pos_spd) == 0x10);
#define PLATFORM_LAND(tp) ((NJS_OBJECT *)(tp)->mwp)

extern NJS_OBJECT green_hill_hill_texture_subset_object_02;
extern GJS_OBJECT green_hill_hill_texture_subset_object_01;
extern NJS_TEXLIST green_hill_hill_texture_subset_texture_list;
void ObjectAshibaChildExec(task *);
void ObjectAshibaChildDest(task *);
void UpdateAshibaChildMotion(task *);
void ObjectAshibaChildDisp(task *);
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
inline f32 fabsf(f32);

void ObjectAshiba(task *tp)
{
    if (!CheckRangeOut(tp) && !tp->ctp)
        CreateChildTask(6, ObjectAshibaChildExec, tp);
}

void ObjectAshibaChildExec(task *tp)
{
    taskwk *twp;
    NJS_OBJECT *object;
    unsigned int flags;
    taskwk *parent;
    twp = tp->twp;
    tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
    if (tp->mwp) {
        tp->disp = ObjectAshibaChildDisp;
        tp->exec = UpdateAshibaChildMotion;
        tp->dest = ObjectAshibaChildDest;
        twp->mode = 0;
        parent = tp->ptp->twp;
        *PLATFORM_LAND(tp) = green_hill_hill_texture_subset_object_02;
        object = PLATFORM_LAND(tp);
        object->evalflags &= ~3u;
        object->ang.z = 0;
        object->ang.x = 0;
        object->ang.y = twp->ang.y;
        object->pos.x = twp->pos.x;
        object->pos.y = twp->pos.y;
        object->pos.z = twp->pos.z;
        flags = (((unsigned int)parent->scl.x & 3u) != 2) ? 0x08000000u : 0;
        flags |= 1u;
        {
            float range = 15.0f + object->model->r;
            if (!(range > 200.0f)) {
                if (range > 100.0f) {
                    flags |= 0x20000000u;
                } else if (range > 30.0f) {
                    flags |= 0x40000000u;
                } else {
                    flags |= 0x60000000u;
                }
            }
        }
        LandAddMobileEntry(flags, tp, object);
    }
}

void ObjectAshibaChildDest(task *tp)
#define MOBILE_LAND_WORK_HAS_MODEL PLATFORM_LAND(tp)->model
#define MOBILE_LAND_WORK_OBJECT tp->mwp
{
    if (MOBILE_LAND_WORK_HAS_MODEL)
        LandRemoveMobileEntry(tp, MOBILE_LAND_WORK_OBJECT);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
#undef MOBILE_LAND_WORK_OBJECT
#undef MOBILE_LAND_WORK_HAS_MODEL

/** Moves the platform in its placed pattern and carries riders with the collision surface. */
void UpdateAshibaChildMotion(task *tp)
{
    taskwk *twp;
    taskwk *parent;
    NJS_POINT3 previous;
    NJS_VECTOR verticalOffset;
    NJS_VECTOR horizontalOffset;
    float speed;
    twp = tp->twp;
    parent = tp->ptp->twp;
    previous = twp->pos;
    switch ((unsigned int)parent->scl.x & 3) {
    case 0:
        speed = parent->scl.y;
        if (speed > 0)
            speed += 0.1f;
        else
            speed -= 0.1f;
        if (speed > 0.0f) {
            int period;
            int phase;
            int halfPeriod = (int)((10.0f + fabsf(parent->scl.z)) / speed);
            phase = sa2GameState.stageFrameCount % (period = halfPeriod * 2);
            if (phase >= halfPeriod) {
                verticalOffset.x = speed * (period - phase);
                verticalOffset.y = 0.0f;
                verticalOffset.z = 0.0f;
            } else {
                verticalOffset.x = phase * speed;
                verticalOffset.y = 0.0f;
                verticalOffset.z = 0.0f;
            }
        } else {
            int period;
            int phase;
            int halfPeriod = (int)((10.0f + fabsf(parent->scl.z)) / -speed);
            period = halfPeriod * 2;
            phase = period - (unsigned int)sa2GameState.stageFrameCount % period;
            if (phase >= halfPeriod) {
                verticalOffset.x = speed * (period - phase);
                verticalOffset.y = 0.0f;
                verticalOffset.z = 0.0f;
            } else {
                verticalOffset.x = phase * speed;
                verticalOffset.y = 0.0f;
                verticalOffset.z = 0.0f;
            }
        }
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&parent->pos);
        njRotateY(0, parent->ang.y);
        njCalcPoint(0, &verticalOffset, &twp->pos);
        njPopMatrixEx();
        twp->ang.y = parent->ang.y;
        break;
    case 1:
        speed = parent->scl.y;
        if (speed > 0)
            speed += 0.1f;
        else
            speed -= 0.1f;
        if (speed > 0.0f) {
            int period;
            int phase;
            int halfPeriod = (int)((10.0f + fabsf(parent->scl.z)) / speed);
            phase = sa2GameState.stageFrameCount % (period = halfPeriod * 2);
            if (phase >= halfPeriod) {
                horizontalOffset.x = speed * (period - phase);
                horizontalOffset.y = 0.0f;
                horizontalOffset.z = 0.0f;
            } else {
                horizontalOffset.x = phase * speed;
                horizontalOffset.y = 0.0f;
                horizontalOffset.z = 0.0f;
            }
        } else {
            int period;
            int phase;
            int halfPeriod = (int)((10.0f + fabsf(parent->scl.z)) / -speed);
            period = halfPeriod * 2;
            phase = period - (unsigned int)sa2GameState.stageFrameCount % period;
            if (phase >= halfPeriod) {
                horizontalOffset.x = speed * (period - phase);
                horizontalOffset.y = 0.0f;
                horizontalOffset.z = 0.0f;
            } else {
                horizontalOffset.x = phase * speed;
                horizontalOffset.y = 0.0f;
                horizontalOffset.z = 0.0f;
            }
        }
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&parent->pos);
        njRotateY(0, parent->ang.y);
        njCalcPoint(0, &horizontalOffset, &twp->pos);
        njPopMatrixEx();
        twp->ang.y = parent->ang.y;
        break;
    case 3:
        if (twp->wtimer) {
            if (twp->wtimer > 60) {
                twp->pos.y -= 0.8f;
                if (twp->pos.y < parent->pos.y - 200.0f)
                    parent->smode = 1;
            } else
                ++twp->wtimer;
        } else if (IsPlayerOnMobileLandTask(0, tp)) {
            twp->wtimer = 1;
        } else {
            twp->pos = parent->pos;
            twp->ang.y = parent->ang.y;
        }
        break;
    default:
        twp->pos = parent->pos;
        twp->ang.y = parent->ang.y;
        break;
    }
    if (PLATFORM_LAND(tp)->model) {
        tp->fwp->pos_spd.x = twp->pos.x - previous.x;
        tp->fwp->pos_spd.y = twp->pos.y - previous.y;
        tp->fwp->pos_spd.z = twp->pos.z - previous.z;
        PLATFORM_LAND(tp)->pos.x = twp->pos.x;
        PLATFORM_LAND(tp)->pos.y = twp->pos.y;
        PLATFORM_LAND(tp)->pos.z = twp->pos.z;
        if (EitherPlayerWithinSphere(&twp->pos, 30.0f + PLATFORM_LAND(tp)->model->r))
            twp->flag |= 0x100;
        else
            twp->flag &= ~0x100;
    }
}

inline float fabsf(float value)
{
    return  __fabsf ( value );
}


void ObjectAshibaChildDisp(task *tp)
{
    taskwk *twp = tp->twp;
    njSetTexture(&green_hill_hill_texture_subset_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    OnControl3D(0x2400);
    late_DrawModel(green_hill_hill_texture_subset_object_01.model);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

#include "assets/stg31D/rock_model_data.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX11(index0, index1) index0, index1
#define GX_INDEX111(index0, index1, index2) index0, index1, index2

extern NJS_TEXLIST GreenHillHillObjectTextureListTextureList;
extern NJS_TEXLIST GreenHillRockTextureListTextureList;
extern GJS_ARRAY green_hill_rock_model_01_model_vertex_components[4];
extern GJS_MATERIAL green_hill_rock_model_01_opaque_mesh_sets_mesh_materials[10];

Uint8 green_hill_rock_model_01_opaque_mesh_sets_display_list[416] __attribute__((aligned(32))) = {
ASSET_green_hill_rock_model_01_opaque_mesh_sets_display_list
};

GJS_MESHSET green_hill_rock_model_01_opaque_mesh_sets[1] = {
#include "assets/stg31D/green_hill_rock_model_01_opaque_mesh_sets.inc"
    { green_hill_rock_model_01_opaque_mesh_sets_fields_0(green_hill_rock_model_01_opaque_mesh_sets_mesh_materials, green_hill_rock_model_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL green_hill_rock_model_01_model = {
#include "assets/stg31D/green_hill_rock_model_01_model.inc"
    green_hill_rock_model_01_model_fields_0(green_hill_rock_model_01_model_vertex_components, NULL, green_hill_rock_model_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_rock_model_object_01 = {
#include "assets/stg31D/green_hill_rock_model_object_01.inc"
    green_hill_rock_model_object_01_fields_0(&green_hill_rock_model_01_model, NULL, NULL)
};

NJS_POINT3 green_hill_rock_model_positions_01[41] = {
ASSET_green_hill_rock_model_positions_01
};

Uint32 green_hill_rock_model_02_vertex_arrays_colors_01[41] = {
ASSET_green_hill_rock_model_02_vertex_arrays_colors_01
};

NJS_TEX green_hill_rock_model_uvs_01[61] = {
ASSET_green_hill_rock_model_uvs_01
};

GJS_ARRAY green_hill_rock_model_02_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_rock_model_02_vertex_arrays.inc"
    { green_hill_rock_model_02_vertex_arrays_fields_0(green_hill_rock_model_positions_01) },
    { green_hill_rock_model_02_vertex_arrays_fields_1(green_hill_rock_model_02_vertex_arrays_colors_01) },
    { green_hill_rock_model_02_vertex_arrays_fields_2(green_hill_rock_model_uvs_01) },
    { green_hill_rock_model_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_rock_model_materials_01[10] = {
ASSET_green_hill_rock_model_materials_01
};

Uint8 green_hill_rock_model_02_transparent_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_green_hill_rock_model_02_transparent_mesh_sets_display_list
};

GJS_MESHSET green_hill_rock_model_02_transparent_mesh_sets[1] = {
#include "assets/stg31D/green_hill_rock_model_02_transparent_mesh_sets.inc"
    { green_hill_rock_model_02_transparent_mesh_sets_fields_0(green_hill_rock_model_materials_01, green_hill_rock_model_02_transparent_mesh_sets_display_list) },
};

GJS_MODEL green_hill_rock_model_02_model = {
#include "assets/stg31D/green_hill_rock_model_02_model.inc"
    green_hill_rock_model_02_model_fields_0(green_hill_rock_model_02_vertex_arrays, NULL, NULL, green_hill_rock_model_02_transparent_mesh_sets)
};

GJS_OBJECT green_hill_rock_model_object_02 = {
#include "assets/stg31D/green_hill_rock_model_object_02.inc"
    green_hill_rock_model_object_02_fields_0(&green_hill_rock_model_02_model, NULL, NULL)
};

char green_hill_rock_model_totem_name[6] __attribute__((aligned(4))) = "totem";

NJS_TEXNAME green_hill_rock_model_01_texture_names[1] = {
#include "assets/stg31D/green_hill_rock_model_01_texture_names.inc"
    { green_hill_rock_model_01_texture_names_fields_0(green_hill_rock_model_totem_name) },
};

NJS_TEXLIST green_hill_rock_model_texture_list_01 = {
#include "assets/stg31D/green_hill_rock_model_texture_list_01.inc"
    green_hill_rock_model_texture_list_01_fields_0(green_hill_rock_model_01_texture_names)
};

NJS_POINT3 green_hill_rock_model_positions_02[43] = {
ASSET_green_hill_rock_model_positions_02
};

Uint32 green_hill_rock_model_03_vertex_arrays_colors_01[43] = {
ASSET_green_hill_rock_model_03_vertex_arrays_colors_01
};

NJS_TEX green_hill_rock_model_uvs_02[66] = {
ASSET_green_hill_rock_model_uvs_02
};

GJS_ARRAY green_hill_rock_model_03_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_rock_model_03_vertex_arrays.inc"
    { green_hill_rock_model_03_vertex_arrays_fields_0(green_hill_rock_model_positions_02) },
    { green_hill_rock_model_03_vertex_arrays_fields_1(green_hill_rock_model_03_vertex_arrays_colors_01) },
    { green_hill_rock_model_03_vertex_arrays_fields_2(green_hill_rock_model_uvs_02) },
    { green_hill_rock_model_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_rock_model_materials_02[10] = {
ASSET_green_hill_rock_model_materials_02
};

Uint8 green_hill_rock_model_03_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_green_hill_rock_model_03_opaque_mesh_sets_display_list
};

GJS_MESHSET green_hill_rock_model_03_opaque_mesh_sets[1] = {
#include "assets/stg31D/green_hill_rock_model_03_opaque_mesh_sets.inc"
    { green_hill_rock_model_03_opaque_mesh_sets_fields_0(green_hill_rock_model_materials_02, green_hill_rock_model_03_opaque_mesh_sets_display_list) },
};

GJS_MODEL green_hill_rock_model_03_model = {
#include "assets/stg31D/green_hill_rock_model_03_model.inc"
    green_hill_rock_model_03_model_fields_0(green_hill_rock_model_03_vertex_arrays, NULL, green_hill_rock_model_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_rock_model_object_03 = {
#include "assets/stg31D/green_hill_rock_model_object_03.inc"
    green_hill_rock_model_object_03_fields_0(&green_hill_rock_model_03_model, NULL, NULL)
};

NJS_TEXNAME green_hill_rock_model_02_texture_names[1] = {
#include "assets/stg31D/green_hill_rock_model_02_texture_names.inc"
    { green_hill_rock_model_02_texture_names_fields_0(green_hill_rock_model_totem_name) },
};

NJS_TEXLIST green_hill_rock_model_texture_list_02 = {
#include "assets/stg31D/green_hill_rock_model_texture_list_02.inc"
    green_hill_rock_model_texture_list_02_fields_0(green_hill_rock_model_02_texture_names)
};

NJS_POINT3 green_hill_rock_model_positions_03[23] = {
ASSET_green_hill_rock_model_positions_03
};

Uint32 green_hill_rock_model_04_vertex_arrays_colors_01[23] = {
ASSET_green_hill_rock_model_04_vertex_arrays_colors_01
};

NJS_TEX green_hill_rock_model_uvs_03[38] = {
ASSET_green_hill_rock_model_uvs_03
};

GJS_ARRAY green_hill_rock_model_04_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_rock_model_04_vertex_arrays.inc"
    { green_hill_rock_model_04_vertex_arrays_fields_0(green_hill_rock_model_positions_03) },
    { green_hill_rock_model_04_vertex_arrays_fields_1(green_hill_rock_model_04_vertex_arrays_colors_01) },
    { green_hill_rock_model_04_vertex_arrays_fields_2(green_hill_rock_model_uvs_03) },
    { green_hill_rock_model_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_rock_model_materials_03[10] = {
ASSET_green_hill_rock_model_materials_03
};

Uint8 green_hill_rock_model_04_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_green_hill_rock_model_04_opaque_mesh_sets_display_list
};

GJS_MESHSET green_hill_rock_model_04_opaque_mesh_sets[1] = {
#include "assets/stg31D/green_hill_rock_model_04_opaque_mesh_sets.inc"
    { green_hill_rock_model_04_opaque_mesh_sets_fields_0(green_hill_rock_model_materials_03, green_hill_rock_model_04_opaque_mesh_sets_display_list) },
};

GJS_MODEL green_hill_rock_model_04_model = {
#include "assets/stg31D/green_hill_rock_model_04_model.inc"
    green_hill_rock_model_04_model_fields_0(green_hill_rock_model_04_vertex_arrays, NULL, green_hill_rock_model_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_rock_model_object_04 = {
#include "assets/stg31D/green_hill_rock_model_object_04.inc"
    green_hill_rock_model_object_04_fields_0(&green_hill_rock_model_04_model, NULL, NULL)
};

NJS_TEXLIST *green_hill_rock_model_texture_list_table[] = {
#include "assets/stg31D/green_hill_rock_model_texture_list_table.inc"
    green_hill_rock_model_texture_list_table_fields_0(&GreenHillHillObjectTextureListTextureList, &GreenHillRockTextureListTextureList, &green_hill_rock_model_texture_list_01, &green_hill_rock_model_texture_list_02),
};
