#include <include/boss/boss_golem/parts_private.h>
#include <common/reuse_task_gc.h>
#include <stddef.h>

extern void (*egg_golem_arm_action_settings_task_callbacks_1[])(task *);
extern void (*egg_golem_arm_action_settings_task_callbacks_2[])(task *);
extern const f32 egg_golem_arm_lifecycle_float_zero;
void DispatchGolemArmState(task *object);

size_assert(GolemArm92, 0x5C);
static_assert(offsetof(GolemArm92, state) == 0x0);
static_assert(offsetof(GolemArm92, previous) == 0x4);
static_assert(offsetof(GolemArm92, ticks) == 0x8);
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
static_assert(offsetof(task, ptp) == 0x8);

void GolemArmExec(task *object)
{
    DispatchGolemArmState(object);
}

void InitializeGolemArmState(task *object, int state)
{
    ARM(object)->state = state;
    ARM(object)->previous = -1;
    ARM(object)->ticks = 0;
    egg_golem_arm_action_settings_task_callbacks_1[ARM(object)->state](object);
}

void DispatchGolemArmState(task *object)
{
    if (ARM(object)->previous != -1) {
        ARM(object)->state = ARM(object)->previous;
        ARM(object)->previous = -1;
        ARM(object)->ticks = 0;
        egg_golem_arm_action_settings_task_callbacks_1[ARM(object)->state](object);
    }
    egg_golem_arm_action_settings_task_callbacks_2[ARM(object)->state](object);
    ++ARM(object)->ticks;
}

void RequestGolemArmState(task *object, Sint32 next)
{
    object->awp->work.sl[1] = next;
}

void GolemArmPlatformBeginReturn(task *object)
{
}

void GolemArmPlatformReturn(task *tp)
{
    if (egg_golem_golem->health > egg_golem_arm_lifecycle_float_zero) {
        if (egg_golem_golem->jointsActive != 6) {
            ARM(tp)->scaleX += ARM(tp)->position.z * ARM(tp)->scaleY;
            ARM(tp)->lowerBound += ARM(tp)->position.z * ARM(tp)->upperBound;
        }
        if (ARM(tp)->scaleX <= ARM(tp)->scaleY) {
            ARM(tp)->scaleX = ARM(tp)->scaleY;
            ARM(tp)->lowerBound = ARM(tp)->upperBound;
            RequestGolemArmState(tp, 1);
        }
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <include/boss/boss_golem/arm_work.h>
#include <samt/sonic/player.h>
int GolemPlayerInsideTrackingRadius(task *);
void RequestGolemArmState(task *, Sint32);

/* Original empty task callback: its argument has no observable use. */
void GolemArmPlatformBeginRiderWait(task *task) { }

void GolemArmPlatformWaitForRider(task *tp)
{
    if (GolemPlayerInsideTrackingRadius(tp) && playertwp[0] && (playertwp[0]->flag & 1) &&
        playerpwp[0] && playerpwp[0]->mlotp && playerpwp[0]->mlotp->twp &&
        playerpwp[0]->mlotp->twp->id == ARM(tp)->id)
        RequestGolemArmState(tp, 2);
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <include/boss/boss_golem/arm_work.h>
#include <include/boss/boss_golem/boss252_owner.h>

extern s32 egg_golem_arm_action_settings_signed_words_1;
s8 SoundStartOwnedFor(u32, const task *, s32, s16, s32);
void RequestGolemArmState(task *, Sint32);

/* Original empty task callback: its argument has no observable use. */
void GolemArmPlatformBeginExtension(task *task) { }

void GolemArmPlatformExtend(task *tp)
{
    SoundStartOwnedFor(7, tp, 0, (s16)egg_golem_arm_action_settings_signed_words_1, 15);
    if (egg_golem_golem->jointsActive != 6) {
        f32 rate = ARM(tp)->position.y + egg_golem_golem->health * ARM(tp)->position.x;
        ARM(tp)->scaleX += rate * -ARM(tp)->scaleY;
        ARM(tp)->lowerBound += rate * -ARM(tp)->upperBound;
    }
    if (ARM(tp)->scaleX >= ARM(tp)->depth) {
        ARM(tp)->scaleX = ARM(tp)->depth;
        ARM(tp)->lowerBound = ARM(tp)->upperBound * (ARM(tp)->depth / ARM(tp)->scaleY);
        RequestGolemArmState(tp, 3);
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <include/boss/boss_golem/arm_work.h>
extern s32 egg_golem_arm_action_settings_signed_words_2;
int GolemPlayerInsideTrackingRadius(task *);
void RequestGolemArmState(task *, Sint32);

/* Original empty task callback: its argument has no observable use. */
void GolemArmPlatformBeginResetWait(task *task) { }

void GolemArmPlatformWaitForReset(task *tp)
{
    if (!GolemPlayerInsideTrackingRadius(tp) && ARM(tp)->ticks > egg_golem_arm_action_settings_signed_words_2)
        RequestGolemArmState(tp, 0);
}

#include <include/boss/boss_golem/arm_work.h>
#include <include/boss/boss_golem/boss252_owner.h>
#include <include/boss/boss_golem/parts_private.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/njctrl.h>

extern task *egg_golem_golem_arm_state_task[3];
extern f32 golemArmEndpointOffsetY;
extern f32 golemArmEndpointOffsetZ;
extern f32 egg_golem_arm_action_settings_parameters[3];
extern NJS_MATRIX egg_golem_golem_arm_state_matrix_1[3];
extern NJS_MATRIX egg_golem_golem_arm_state_matrix_2[3];
extern const f32 egg_golem_arm_lifecycle_float_zero;
extern const f32 egg_golem_arm_lifecycle_parameters[2];

void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void ClearShadowTextureState(void);
void SaveControl3D(void);
void SaveConstantAttr(void);

void constant_material_set(f32, f32, f32, f32);
void LoadConstantAttr(void);
void LoadControl3D(void);

void GolemDrawArmPlatformModel(task *tp, NJS_CNK_OBJECT *object, GJS_OBJECT *draw, f32 x, f32 z,
                               f32 alpha, NJS_POINT3 *position, Angle3 *angles, s32 enabled)
{
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslate(NULL, x, egg_golem_arm_lifecycle_float_zero, z);
    if (enabled) {
        SelectShadowTextures(255, position, egg_golem_arm_lifecycle_parameters[0]);
        gjSetTexMtx(position, angles);
    }
    gjDrawModel(draw->model);
    if (enabled)
        ClearShadowTextureState();
    if (ARM(tp)->active && !ARM(tp)->mode && egg_golem_golem->health > egg_golem_arm_lifecycle_float_zero) {
        NJS_CNK_OBJECT *child = object->child;
        njPushMatrixEx();
        njTranslate(NULL, child->pos.x, child->pos.y, child->pos.z);
        njRotateXYZ(NULL, child->ang.x, child->ang.y, child->ang.z);
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x8810);
        gjSetChunkBlendFlags(0x900);
        gjSetRenderControlMask(255, 0xB00);
        constant_material_set(alpha, alpha, alpha, alpha);
        njCnkCacheDrawModel(child->model);
        constant_material_set(egg_golem_arm_lifecycle_float_zero, egg_golem_arm_lifecycle_float_zero, egg_golem_arm_lifecycle_float_zero, egg_golem_arm_lifecycle_float_zero);
        LoadConstantAttr();
        LoadControl3D();
        njPopMatrixEx();
    }
    njPopMatrixEx();
    OffControl3D(0x2400);
}

void GolemGetArmEndpoint(void *object, NJS_POINT3 *out)
{
    NJS_CNK_OBJECT *child;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    child = ((NJS_CNK_OBJECT *)object)->child;
    njTranslate(NULL, child->pos.x, child->pos.y, child->pos.z);
    njTranslate(NULL, egg_golem_arm_lifecycle_float_zero, golemArmEndpointOffsetY, golemArmEndpointOffsetZ);
    njGetTranslation(NULL, out);
    njPopMatrixEx();
}

void GolemUpdateArmPlatformTransforms(void)
{
    s32 i;
    for (i = 0; i < 3; i++) {
        njPushMatrixEx();
        njTranslate(NULL, ARM(egg_golem_golem_arm_state_task[i])->lowerBound, egg_golem_arm_lifecycle_float_zero,
                    ARM(egg_golem_golem_arm_state_task[i])->scaleX);
        GolemUpdateMobileJoint(egg_golem_golem_arm_state_task[i], egg_golem_golem_arm_state_task[i]->mwp,
                   &egg_golem_golem_arm_state_matrix_2[i], egg_golem_arm_action_settings_parameters[i], &egg_golem_golem_arm_state_matrix_1[i]);
        njPopMatrixEx();
    }
}

#include "assets/Boss_GolemD/arena_models_vertex_streams.inc"
#include "assets/Boss_GolemD/arena_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[7];
    Uint32 end;
} CnkDiffuseStream7;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[27];
    Uint32 end;
} CnkDiffuseStream27;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[14];
    Uint32 end;
} CnkDiffuseStream14;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream9[(sizeof(CnkDiffuseStream9) == 156) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream7[(sizeof(CnkDiffuseStream7) == 124) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream6[(sizeof(CnkDiffuseStream6) == 108) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream13[(sizeof(CnkDiffuseStream13) == 220) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream27[(sizeof(CnkDiffuseStream27) == 444) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream18[(sizeof(CnkDiffuseStream18) == 300) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16) == 268) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream10[(sizeof(CnkDiffuseStream10) == 172) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream21[(sizeof(CnkDiffuseStream21) == 348) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream17[(sizeof(CnkDiffuseStream17) == 284) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream14[(sizeof(CnkDiffuseStream14) == 236) ? 1 : -1];
extern char egg_golem_kd_bs1_kabe1_label_2[13];
extern char egg_golem_kd_bs1_kabe2_label_2[13];
extern char egg_golem_kd_bs1_kabe3_label_2[13];
extern char egg_golem_kd_bs1_kabe4_label_2[13];
extern GJS_ARRAY egg_golem_arena_wall_positions_and_colors_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_arena_wall_positions_and_colors_geometry_materials_1[10];
extern GJS_MATERIAL egg_golem_arena_wall_positions_and_colors_geometry_materials_2[1];
extern GJS_MATERIAL egg_golem_arena_wall_positions_and_colors_geometry_materials_3[1];
extern GJS_MATERIAL egg_golem_arena_wall_positions_and_colors_geometry_materials_4[1];
extern Uint8 egg_golem_arena_models_geometry_meshes_1_1_display_list[160];
extern Uint8 egg_golem_arena_models_geometry_meshes_1_2_display_list[128];
extern Uint8 egg_golem_arena_models_geometry_meshes_1_3_display_list[160];
extern Uint8 egg_golem_arena_models_geometry_meshes_1_4_display_list[96];
extern Uint8 egg_golem_arena_models_geometry_meshes_1_5_display_list[384];
extern GJS_MESHSET egg_golem_arena_models_geometry_meshes_1[5];
extern GJS_MODEL egg_golem_arena_models_geometry_object_1_model;
extern GJS_OBJECT egg_golem_arena_models_geometry_object_1;
extern char egg_golem_nc_kyo_isi01_label_2[13];
extern NJS_TEXNAME egg_golem_arena_models_texture_list_1_names[3];
extern NJS_TEXLIST egg_golem_arena_models_texture_list_1;
extern NJS_POINT3 egg_golem_arena_models_vertex_arrays_1_components[138];
extern Uint32 egg_golem_arena_models_vertex_arrays_2_components[138];
extern NJS_TEX egg_golem_arena_models_vertex_arrays_3_components[204];
extern GJS_ARRAY egg_golem_arena_models_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_arena_models_geometry_meshes_2_1_materials[10];
extern GJS_MATERIAL egg_golem_arena_models_geometry_meshes_2_2_materials[1];
extern GJS_MATERIAL egg_golem_arena_models_geometry_meshes_2_3_materials[1];
extern Uint8 egg_golem_arena_models_geometry_meshes_2_1_display_list[320];
extern Uint8 egg_golem_arena_models_geometry_meshes_2_2_display_list[128];
extern Uint8 egg_golem_arena_models_geometry_meshes_2_3_display_list[384];
extern GJS_MESHSET egg_golem_arena_models_geometry_meshes_2[3];
extern GJS_MODEL egg_golem_arena_models_geometry_object_2_model;
extern GJS_OBJECT egg_golem_arena_models_geometry_object_2;
extern NJS_MATERIAL egg_golem_arena_models_ninja_materials_1[1];
extern Sint16 egg_golem_arena_models_object_1_model_meshes_1_indices[116];
extern NJS_MESHSET_GC24 egg_golem_arena_models_object_1_model_meshes[1];
extern NJS_POINT3 egg_golem_arena_models_object_1_model_points[36];
extern NJS_VECTOR egg_golem_arena_models_object_1_model_normals[36];
extern NJS_MODEL egg_golem_arena_models_object_1_model;
extern NJS_OBJECT egg_golem_arena_models_object_1;
extern NJS_MATERIAL egg_golem_arena_models_ninja_materials_2[1];
extern Sint16 egg_golem_arena_models_object_2_model_meshes_1_indices[14];
extern NJS_MESHSET_GC24 egg_golem_arena_models_object_2_model_meshes[1];
extern NJS_POINT3 egg_golem_arena_models_object_2_model_points[12];
extern NJS_VECTOR egg_golem_arena_models_object_2_model_normals[12];
extern NJS_MODEL egg_golem_arena_models_object_2_model;
extern NJS_OBJECT egg_golem_arena_models_object_2;
extern char egg_golem_kd_bs1_kabe7_label_2[13];
extern NJS_TEXNAME egg_golem_arena_models_texture_list_2_names[5];
extern NJS_TEXLIST egg_golem_arena_models_texture_list_2;
extern Sint16 egg_golem_arena_models_chunk_object_1_model_polygons[64];
extern CnkDiffuseStream9 egg_golem_arena_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_1;
extern Sint16 egg_golem_arena_models_chunk_object_2_model_polygons[78];
extern CnkDiffuseStream9 egg_golem_arena_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_2;
extern Sint16 egg_golem_arena_models_chunk_object_3_model_polygons[64];
extern CnkDiffuseStream7 egg_golem_arena_models_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_3_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_3;
extern Sint16 egg_golem_arena_models_chunk_object_4_model_polygons[62];
extern CnkDiffuseStream6 egg_golem_arena_models_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_4_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_4;
extern Sint16 egg_golem_arena_models_chunk_object_5_model_polygons[156];
extern CnkDiffuseStream26 egg_golem_arena_models_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_5_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_5;
extern Sint16 egg_golem_arena_models_chunk_object_6_model_polygons[64];
extern CnkDiffuseStream9 egg_golem_arena_models_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_6_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_6;
extern Sint16 egg_golem_arena_models_chunk_object_7_model_polygons[76];
extern CnkDiffuseStream8 egg_golem_arena_models_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_7_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_7;
extern Sint16 egg_golem_arena_models_chunk_object_8_model_polygons[122];
extern CnkDiffuseStream12 egg_golem_arena_models_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_8_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_8;
extern Sint16 egg_golem_arena_models_chunk_object_9_model_polygons[116];
extern CnkDiffuseStream13 egg_golem_arena_models_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_9_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_9;
extern Sint16 egg_golem_arena_models_chunk_object_10_model_polygons[94];
extern CnkDiffuseStream12 egg_golem_arena_models_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_10_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_10;
extern Sint16 egg_golem_arena_models_chunk_object_11_model_polygons[160];
extern CnkDiffuseStream27 egg_golem_arena_models_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_11_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_11;
extern Sint16 egg_golem_arena_models_chunk_object_12_model_polygons[108];
extern CnkDiffuseStream12 egg_golem_arena_models_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_12_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_12;
extern Sint16 egg_golem_arena_models_chunk_object_13_model_polygons[122];
extern CnkDiffuseStream9 egg_golem_arena_models_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_13_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_13;
extern Sint16 egg_golem_arena_models_chunk_object_14_model_polygons[126];
extern CnkDiffuseStream18 egg_golem_arena_models_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_14_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_14;
extern Sint16 egg_golem_arena_models_chunk_object_15_model_polygons[112];
extern CnkDiffuseStream13 egg_golem_arena_models_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_15_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_15;
extern Sint16 egg_golem_arena_models_chunk_object_16_model_polygons[70];
extern CnkDiffuseStream7 egg_golem_arena_models_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_16_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_16;
extern Sint16 egg_golem_arena_models_chunk_object_17_model_polygons[146];
extern CnkDiffuseStream16 egg_golem_arena_models_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_17_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_17;
extern Sint16 egg_golem_arena_models_chunk_object_18_model_polygons[70];
extern CnkDiffuseStream8 egg_golem_arena_models_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_18_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_18;
extern Sint16 egg_golem_arena_models_chunk_object_19_model_polygons[98];
extern CnkDiffuseStream10 egg_golem_arena_models_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_19_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_19;
extern Sint16 egg_golem_arena_models_chunk_object_20_model_polygons[128];
extern CnkDiffuseStream21 egg_golem_arena_models_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_20_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_20;
extern Sint16 egg_golem_arena_models_chunk_object_21_model_polygons[90];
extern CnkDiffuseStream8 egg_golem_arena_models_chunk_object_21_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_21_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_21;
extern Sint16 egg_golem_arena_models_chunk_object_22_model_polygons[88];
extern CnkDiffuseStream9 egg_golem_arena_models_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_22_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_22;
extern Sint16 egg_golem_arena_models_chunk_object_23_model_polygons[88];
extern CnkDiffuseStream8 egg_golem_arena_models_chunk_object_23_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_23_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_23;
extern Sint16 egg_golem_arena_models_chunk_object_24_model_polygons[152];
extern CnkDiffuseStream17 egg_golem_arena_models_chunk_object_24_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_24_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_24;
extern Sint16 egg_golem_arena_models_chunk_object_25_model_polygons[112];
extern CnkDiffuseStream14 egg_golem_arena_models_chunk_object_25_model_vertices;
extern NJS_CNK_MODEL egg_golem_arena_models_chunk_object_25_model;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_25;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_26;
extern NJS_MKEY_A egg_golem_arena_models_angle_keys[53];
extern NJS_MDATA2 egg_golem_arena_models_motion_tracks[1];
extern NJS_MOTION egg_golem_arena_models_motion;

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 egg_golem_arena_models_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_egg_golem_arena_models_geometry_meshes_1_1_display_list
};

Uint8 egg_golem_arena_models_geometry_meshes_1_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_egg_golem_arena_models_geometry_meshes_1_2_display_list
};

Uint8 egg_golem_arena_models_geometry_meshes_1_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_egg_golem_arena_models_geometry_meshes_1_3_display_list
};

Uint8 egg_golem_arena_models_geometry_meshes_1_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_arena_models_geometry_meshes_1_4_display_list
};

Uint8 egg_golem_arena_models_geometry_meshes_1_5_display_list[384] __attribute__((aligned(32))) = {
ASSET_egg_golem_arena_models_geometry_meshes_1_5_display_list
};

GJS_MESHSET egg_golem_arena_models_geometry_meshes_1[5] = {
#include "assets/Boss_GolemD/egg_golem_arena_models_geometry_meshes_1.inc"
    { egg_golem_arena_models_geometry_meshes_1_fields_0(egg_golem_arena_wall_positions_and_colors_geometry_materials_1, egg_golem_arena_models_geometry_meshes_1_1_display_list) },
    { egg_golem_arena_models_geometry_meshes_1_fields_1(egg_golem_arena_wall_positions_and_colors_geometry_materials_2, egg_golem_arena_models_geometry_meshes_1_2_display_list) },
    { egg_golem_arena_models_geometry_meshes_1_fields_2(NULL, egg_golem_arena_models_geometry_meshes_1_3_display_list) },
    { egg_golem_arena_models_geometry_meshes_1_fields_3(egg_golem_arena_wall_positions_and_colors_geometry_materials_3, egg_golem_arena_models_geometry_meshes_1_4_display_list) },
    { egg_golem_arena_models_geometry_meshes_1_fields_4(egg_golem_arena_wall_positions_and_colors_geometry_materials_4, egg_golem_arena_models_geometry_meshes_1_5_display_list) },
};

GJS_MODEL egg_golem_arena_models_geometry_object_1_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_geometry_object_1_model.inc"
    egg_golem_arena_models_geometry_object_1_model_fields_0(egg_golem_arena_wall_positions_and_colors_vertex_arrays, NULL, egg_golem_arena_models_geometry_meshes_1, NULL)
};

GJS_OBJECT egg_golem_arena_models_geometry_object_1 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_geometry_object_1.inc"
    egg_golem_arena_models_geometry_object_1_fields_0(&egg_golem_arena_models_geometry_object_1_model, NULL, NULL)
};

char egg_golem_nc_kyo_isi01_label_2[13] __attribute__((aligned(4))) = "nc_kyo_isi01";

NJS_TEXNAME egg_golem_arena_models_texture_list_1_names[3] = {
#include "assets/Boss_GolemD/egg_golem_arena_models_texture_list_1_names.inc"
    { egg_golem_arena_models_texture_list_1_names_fields_0(egg_golem_kd_bs1_kabe2_label_2) },
    { egg_golem_arena_models_texture_list_1_names_fields_1(egg_golem_kd_bs1_kabe3_label_2) },
    { egg_golem_arena_models_texture_list_1_names_fields_2(egg_golem_nc_kyo_isi01_label_2) },
};

NJS_TEXLIST egg_golem_arena_models_texture_list_1 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_texture_list_1.inc"
    egg_golem_arena_models_texture_list_1_fields_0(egg_golem_arena_models_texture_list_1_names)
};

NJS_POINT3 egg_golem_arena_models_vertex_arrays_1_components[138] = {
ASSET_egg_golem_arena_models_vertex_arrays_1_components
};

Uint32 egg_golem_arena_models_vertex_arrays_2_components[138] = {
ASSET_egg_golem_arena_models_vertex_arrays_2_components
};

NJS_TEX egg_golem_arena_models_vertex_arrays_3_components[204] = {
ASSET_egg_golem_arena_models_vertex_arrays_3_components
};

GJS_ARRAY egg_golem_arena_models_vertex_arrays[4] = {
#include "assets/Boss_GolemD/egg_golem_arena_models_vertex_arrays.inc"
    { egg_golem_arena_models_vertex_arrays_fields_0(egg_golem_arena_models_vertex_arrays_1_components) },
    { egg_golem_arena_models_vertex_arrays_fields_1(egg_golem_arena_models_vertex_arrays_2_components) },
    { egg_golem_arena_models_vertex_arrays_fields_2(egg_golem_arena_models_vertex_arrays_3_components) },
    { egg_golem_arena_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_arena_models_geometry_meshes_2_1_materials[10] = {
ASSET_egg_golem_arena_models_geometry_meshes_2_1_materials
};

GJS_MATERIAL egg_golem_arena_models_geometry_meshes_2_2_materials[1] = {
ASSET_egg_golem_arena_models_geometry_meshes_2_2_materials
};

GJS_MATERIAL egg_golem_arena_models_geometry_meshes_2_3_materials[1] = {
ASSET_egg_golem_arena_models_geometry_meshes_2_3_materials
};

Uint8 egg_golem_arena_models_geometry_meshes_2_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_egg_golem_arena_models_geometry_meshes_2_1_display_list
};

Uint8 egg_golem_arena_models_geometry_meshes_2_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_egg_golem_arena_models_geometry_meshes_2_2_display_list
};

Uint8 egg_golem_arena_models_geometry_meshes_2_3_display_list[384] __attribute__((aligned(32))) = {
ASSET_egg_golem_arena_models_geometry_meshes_2_3_display_list
};

GJS_MESHSET egg_golem_arena_models_geometry_meshes_2[3] = {
#include "assets/Boss_GolemD/egg_golem_arena_models_geometry_meshes_2.inc"
    { egg_golem_arena_models_geometry_meshes_2_fields_0(egg_golem_arena_models_geometry_meshes_2_1_materials, egg_golem_arena_models_geometry_meshes_2_1_display_list) },
    { egg_golem_arena_models_geometry_meshes_2_fields_1(egg_golem_arena_models_geometry_meshes_2_2_materials, egg_golem_arena_models_geometry_meshes_2_2_display_list) },
    { egg_golem_arena_models_geometry_meshes_2_fields_2(egg_golem_arena_models_geometry_meshes_2_3_materials, egg_golem_arena_models_geometry_meshes_2_3_display_list) },
};

GJS_MODEL egg_golem_arena_models_geometry_object_2_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_geometry_object_2_model.inc"
    egg_golem_arena_models_geometry_object_2_model_fields_0(egg_golem_arena_models_vertex_arrays, NULL, egg_golem_arena_models_geometry_meshes_2, NULL)
};

GJS_OBJECT egg_golem_arena_models_geometry_object_2 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_geometry_object_2.inc"
    egg_golem_arena_models_geometry_object_2_fields_0(&egg_golem_arena_models_geometry_object_2_model, NULL, NULL)
};

NJS_MATERIAL egg_golem_arena_models_ninja_materials_1[1] = {
ASSET_egg_golem_arena_models_ninja_materials_1
};

Sint16 egg_golem_arena_models_object_1_model_meshes_1_indices[116] = {
ASSET_egg_golem_arena_models_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_golem_arena_models_object_1_model_meshes[1] = {
#include "assets/Boss_GolemD/egg_golem_arena_models_object_1_model_meshes.inc"
    { egg_golem_arena_models_object_1_model_meshes_fields_0(egg_golem_arena_models_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_golem_arena_models_object_1_model_points[36] = {
ASSET_egg_golem_arena_models_object_1_model_points
};

NJS_VECTOR egg_golem_arena_models_object_1_model_normals[36] = {
ASSET_egg_golem_arena_models_object_1_model_normals
};

NJS_MODEL egg_golem_arena_models_object_1_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_object_1_model.inc"
    egg_golem_arena_models_object_1_model_fields_0(egg_golem_arena_models_object_1_model_points, egg_golem_arena_models_object_1_model_normals, (NJS_MESHSET*)&egg_golem_arena_models_object_1_model_meshes, egg_golem_arena_models_ninja_materials_1)
};

NJS_OBJECT egg_golem_arena_models_object_1 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_object_1.inc"
    egg_golem_arena_models_object_1_fields_0(&egg_golem_arena_models_object_1_model, NULL, NULL)
};

NJS_MATERIAL egg_golem_arena_models_ninja_materials_2[1] = {
ASSET_egg_golem_arena_models_ninja_materials_2
};

Sint16 egg_golem_arena_models_object_2_model_meshes_1_indices[14] = {
ASSET_egg_golem_arena_models_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_golem_arena_models_object_2_model_meshes[1] = {
#include "assets/Boss_GolemD/egg_golem_arena_models_object_2_model_meshes.inc"
    { egg_golem_arena_models_object_2_model_meshes_fields_0(egg_golem_arena_models_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_golem_arena_models_object_2_model_points[12] = {
ASSET_egg_golem_arena_models_object_2_model_points
};

NJS_VECTOR egg_golem_arena_models_object_2_model_normals[12] = {
ASSET_egg_golem_arena_models_object_2_model_normals
};

NJS_MODEL egg_golem_arena_models_object_2_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_object_2_model.inc"
    egg_golem_arena_models_object_2_model_fields_0(egg_golem_arena_models_object_2_model_points, egg_golem_arena_models_object_2_model_normals, (NJS_MESHSET*)&egg_golem_arena_models_object_2_model_meshes, egg_golem_arena_models_ninja_materials_2)
};

NJS_OBJECT egg_golem_arena_models_object_2 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_object_2.inc"
    egg_golem_arena_models_object_2_fields_0(&egg_golem_arena_models_object_2_model, NULL, NULL)
};

char egg_golem_kd_bs1_kabe7_label_2[13] __attribute__((aligned(4))) = "kd_bs1_kabe7";

NJS_TEXNAME egg_golem_arena_models_texture_list_2_names[5] = {
#include "assets/Boss_GolemD/egg_golem_arena_models_texture_list_2_names.inc"
    { egg_golem_arena_models_texture_list_2_names_fields_0(egg_golem_kd_bs1_kabe1_label_2) },
    { egg_golem_arena_models_texture_list_2_names_fields_1(egg_golem_kd_bs1_kabe2_label_2) },
    { egg_golem_arena_models_texture_list_2_names_fields_2(egg_golem_kd_bs1_kabe3_label_2) },
    { egg_golem_arena_models_texture_list_2_names_fields_3(egg_golem_kd_bs1_kabe4_label_2) },
    { egg_golem_arena_models_texture_list_2_names_fields_4(egg_golem_kd_bs1_kabe7_label_2) },
};

NJS_TEXLIST egg_golem_arena_models_texture_list_2 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_texture_list_2.inc"
    egg_golem_arena_models_texture_list_2_fields_0(egg_golem_arena_models_texture_list_2_names)
};

Sint16 egg_golem_arena_models_chunk_object_1_model_polygons[64] = {
ASSET_egg_golem_arena_models_chunk_object_1_model_polygons
};

CnkDiffuseStream9 egg_golem_arena_models_chunk_object_1_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_1_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_1_model.inc"
    egg_golem_arena_models_chunk_object_1_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_1_model_vertices, egg_golem_arena_models_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_1 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_1.inc"
    egg_golem_arena_models_chunk_object_1_fields_0(&egg_golem_arena_models_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_golem_arena_models_chunk_object_2_model_polygons[78] = {
ASSET_egg_golem_arena_models_chunk_object_2_model_polygons
};

CnkDiffuseStream9 egg_golem_arena_models_chunk_object_2_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_2_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_2_model.inc"
    egg_golem_arena_models_chunk_object_2_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_2_model_vertices, egg_golem_arena_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_2 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_2.inc"
    egg_golem_arena_models_chunk_object_2_fields_0(&egg_golem_arena_models_chunk_object_2_model, NULL, &egg_golem_arena_models_chunk_object_1)
};

Sint16 egg_golem_arena_models_chunk_object_3_model_polygons[64] = {
ASSET_egg_golem_arena_models_chunk_object_3_model_polygons
};

CnkDiffuseStream7 egg_golem_arena_models_chunk_object_3_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_3_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_3_model.inc"
    egg_golem_arena_models_chunk_object_3_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_3_model_vertices, egg_golem_arena_models_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_3 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_3.inc"
    egg_golem_arena_models_chunk_object_3_fields_0(&egg_golem_arena_models_chunk_object_3_model, NULL, &egg_golem_arena_models_chunk_object_2)
};

Sint16 egg_golem_arena_models_chunk_object_4_model_polygons[62] = {
ASSET_egg_golem_arena_models_chunk_object_4_model_polygons
};

CnkDiffuseStream6 egg_golem_arena_models_chunk_object_4_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_4_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_4_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_4_model.inc"
    egg_golem_arena_models_chunk_object_4_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_4_model_vertices, egg_golem_arena_models_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_4 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_4.inc"
    egg_golem_arena_models_chunk_object_4_fields_0(&egg_golem_arena_models_chunk_object_4_model, NULL, &egg_golem_arena_models_chunk_object_3)
};

Sint16 egg_golem_arena_models_chunk_object_5_model_polygons[156] = {
ASSET_egg_golem_arena_models_chunk_object_5_model_polygons
};

CnkDiffuseStream26 egg_golem_arena_models_chunk_object_5_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_5_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_5_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_5_model.inc"
    egg_golem_arena_models_chunk_object_5_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_5_model_vertices, egg_golem_arena_models_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_5 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_5.inc"
    egg_golem_arena_models_chunk_object_5_fields_0(&egg_golem_arena_models_chunk_object_5_model, NULL, &egg_golem_arena_models_chunk_object_4)
};

Sint16 egg_golem_arena_models_chunk_object_6_model_polygons[64] = {
ASSET_egg_golem_arena_models_chunk_object_6_model_polygons
};

CnkDiffuseStream9 egg_golem_arena_models_chunk_object_6_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_6_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_6_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_6_model.inc"
    egg_golem_arena_models_chunk_object_6_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_6_model_vertices, egg_golem_arena_models_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_6 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_6.inc"
    egg_golem_arena_models_chunk_object_6_fields_0(&egg_golem_arena_models_chunk_object_6_model, NULL, &egg_golem_arena_models_chunk_object_5)
};

Sint16 egg_golem_arena_models_chunk_object_7_model_polygons[76] = {
ASSET_egg_golem_arena_models_chunk_object_7_model_polygons
};

CnkDiffuseStream8 egg_golem_arena_models_chunk_object_7_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_7_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_7_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_7_model.inc"
    egg_golem_arena_models_chunk_object_7_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_7_model_vertices, egg_golem_arena_models_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_7 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_7.inc"
    egg_golem_arena_models_chunk_object_7_fields_0(&egg_golem_arena_models_chunk_object_7_model, NULL, &egg_golem_arena_models_chunk_object_6)
};

Sint16 egg_golem_arena_models_chunk_object_8_model_polygons[122] = {
ASSET_egg_golem_arena_models_chunk_object_8_model_polygons
};

CnkDiffuseStream12 egg_golem_arena_models_chunk_object_8_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_8_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_8_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_8_model.inc"
    egg_golem_arena_models_chunk_object_8_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_8_model_vertices, egg_golem_arena_models_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_8 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_8.inc"
    egg_golem_arena_models_chunk_object_8_fields_0(&egg_golem_arena_models_chunk_object_8_model, NULL, &egg_golem_arena_models_chunk_object_7)
};

Sint16 egg_golem_arena_models_chunk_object_9_model_polygons[116] = {
ASSET_egg_golem_arena_models_chunk_object_9_model_polygons
};

CnkDiffuseStream13 egg_golem_arena_models_chunk_object_9_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_9_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_9_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_9_model.inc"
    egg_golem_arena_models_chunk_object_9_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_9_model_vertices, egg_golem_arena_models_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_9 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_9.inc"
    egg_golem_arena_models_chunk_object_9_fields_0(&egg_golem_arena_models_chunk_object_9_model, NULL, &egg_golem_arena_models_chunk_object_8)
};

Sint16 egg_golem_arena_models_chunk_object_10_model_polygons[94] = {
ASSET_egg_golem_arena_models_chunk_object_10_model_polygons
};

CnkDiffuseStream12 egg_golem_arena_models_chunk_object_10_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_10_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_10_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_10_model.inc"
    egg_golem_arena_models_chunk_object_10_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_10_model_vertices, egg_golem_arena_models_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_10 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_10.inc"
    egg_golem_arena_models_chunk_object_10_fields_0(&egg_golem_arena_models_chunk_object_10_model, NULL, &egg_golem_arena_models_chunk_object_9)
};

Sint16 egg_golem_arena_models_chunk_object_11_model_polygons[160] = {
ASSET_egg_golem_arena_models_chunk_object_11_model_polygons
};

CnkDiffuseStream27 egg_golem_arena_models_chunk_object_11_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_11_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_11_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_11_model.inc"
    egg_golem_arena_models_chunk_object_11_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_11_model_vertices, egg_golem_arena_models_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_11 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_11.inc"
    egg_golem_arena_models_chunk_object_11_fields_0(&egg_golem_arena_models_chunk_object_11_model, NULL, &egg_golem_arena_models_chunk_object_10)
};

Sint16 egg_golem_arena_models_chunk_object_12_model_polygons[108] = {
ASSET_egg_golem_arena_models_chunk_object_12_model_polygons
};

CnkDiffuseStream12 egg_golem_arena_models_chunk_object_12_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_12_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_12_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_12_model.inc"
    egg_golem_arena_models_chunk_object_12_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_12_model_vertices, egg_golem_arena_models_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_12 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_12.inc"
    egg_golem_arena_models_chunk_object_12_fields_0(&egg_golem_arena_models_chunk_object_12_model, NULL, &egg_golem_arena_models_chunk_object_11)
};

Sint16 egg_golem_arena_models_chunk_object_13_model_polygons[122] = {
ASSET_egg_golem_arena_models_chunk_object_13_model_polygons
};

CnkDiffuseStream9 egg_golem_arena_models_chunk_object_13_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_13_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_13_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_13_model.inc"
    egg_golem_arena_models_chunk_object_13_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_13_model_vertices, egg_golem_arena_models_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_13 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_13.inc"
    egg_golem_arena_models_chunk_object_13_fields_0(&egg_golem_arena_models_chunk_object_13_model, NULL, &egg_golem_arena_models_chunk_object_12)
};

Sint16 egg_golem_arena_models_chunk_object_14_model_polygons[126] = {
ASSET_egg_golem_arena_models_chunk_object_14_model_polygons
};

CnkDiffuseStream18 egg_golem_arena_models_chunk_object_14_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_14_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_14_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_14_model.inc"
    egg_golem_arena_models_chunk_object_14_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_14_model_vertices, egg_golem_arena_models_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_14 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_14.inc"
    egg_golem_arena_models_chunk_object_14_fields_0(&egg_golem_arena_models_chunk_object_14_model, NULL, &egg_golem_arena_models_chunk_object_13)
};

Sint16 egg_golem_arena_models_chunk_object_15_model_polygons[112] = {
ASSET_egg_golem_arena_models_chunk_object_15_model_polygons
};

CnkDiffuseStream13 egg_golem_arena_models_chunk_object_15_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_15_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_15_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_15_model.inc"
    egg_golem_arena_models_chunk_object_15_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_15_model_vertices, egg_golem_arena_models_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_15 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_15.inc"
    egg_golem_arena_models_chunk_object_15_fields_0(&egg_golem_arena_models_chunk_object_15_model, NULL, &egg_golem_arena_models_chunk_object_14)
};

Sint16 egg_golem_arena_models_chunk_object_16_model_polygons[70] = {
ASSET_egg_golem_arena_models_chunk_object_16_model_polygons
};

CnkDiffuseStream7 egg_golem_arena_models_chunk_object_16_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_16_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_16_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_16_model.inc"
    egg_golem_arena_models_chunk_object_16_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_16_model_vertices, egg_golem_arena_models_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_16 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_16.inc"
    egg_golem_arena_models_chunk_object_16_fields_0(&egg_golem_arena_models_chunk_object_16_model, NULL, &egg_golem_arena_models_chunk_object_15)
};

Sint16 egg_golem_arena_models_chunk_object_17_model_polygons[146] = {
ASSET_egg_golem_arena_models_chunk_object_17_model_polygons
};

CnkDiffuseStream16 egg_golem_arena_models_chunk_object_17_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_17_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_17_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_17_model.inc"
    egg_golem_arena_models_chunk_object_17_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_17_model_vertices, egg_golem_arena_models_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_17 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_17.inc"
    egg_golem_arena_models_chunk_object_17_fields_0(&egg_golem_arena_models_chunk_object_17_model, NULL, &egg_golem_arena_models_chunk_object_16)
};

Sint16 egg_golem_arena_models_chunk_object_18_model_polygons[70] = {
ASSET_egg_golem_arena_models_chunk_object_18_model_polygons
};

CnkDiffuseStream8 egg_golem_arena_models_chunk_object_18_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_18_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_18_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_18_model.inc"
    egg_golem_arena_models_chunk_object_18_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_18_model_vertices, egg_golem_arena_models_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_18 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_18.inc"
    egg_golem_arena_models_chunk_object_18_fields_0(&egg_golem_arena_models_chunk_object_18_model, NULL, &egg_golem_arena_models_chunk_object_17)
};

Sint16 egg_golem_arena_models_chunk_object_19_model_polygons[98] = {
ASSET_egg_golem_arena_models_chunk_object_19_model_polygons
};

CnkDiffuseStream10 egg_golem_arena_models_chunk_object_19_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_19_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_19_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_19_model.inc"
    egg_golem_arena_models_chunk_object_19_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_19_model_vertices, egg_golem_arena_models_chunk_object_19_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_19 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_19.inc"
    egg_golem_arena_models_chunk_object_19_fields_0(&egg_golem_arena_models_chunk_object_19_model, NULL, &egg_golem_arena_models_chunk_object_18)
};

Sint16 egg_golem_arena_models_chunk_object_20_model_polygons[128] = {
ASSET_egg_golem_arena_models_chunk_object_20_model_polygons
};

CnkDiffuseStream21 egg_golem_arena_models_chunk_object_20_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_20_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_20_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_20_model.inc"
    egg_golem_arena_models_chunk_object_20_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_20_model_vertices, egg_golem_arena_models_chunk_object_20_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_20 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_20.inc"
    egg_golem_arena_models_chunk_object_20_fields_0(&egg_golem_arena_models_chunk_object_20_model, NULL, &egg_golem_arena_models_chunk_object_19)
};

Sint16 egg_golem_arena_models_chunk_object_21_model_polygons[90] = {
ASSET_egg_golem_arena_models_chunk_object_21_model_polygons
};

CnkDiffuseStream8 egg_golem_arena_models_chunk_object_21_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_21_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_21_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_21_model.inc"
    egg_golem_arena_models_chunk_object_21_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_21_model_vertices, egg_golem_arena_models_chunk_object_21_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_21 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_21.inc"
    egg_golem_arena_models_chunk_object_21_fields_0(&egg_golem_arena_models_chunk_object_21_model, NULL, &egg_golem_arena_models_chunk_object_20)
};

Sint16 egg_golem_arena_models_chunk_object_22_model_polygons[88] = {
ASSET_egg_golem_arena_models_chunk_object_22_model_polygons
};

CnkDiffuseStream9 egg_golem_arena_models_chunk_object_22_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_22_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_22_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_22_model.inc"
    egg_golem_arena_models_chunk_object_22_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_22_model_vertices, egg_golem_arena_models_chunk_object_22_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_22 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_22.inc"
    egg_golem_arena_models_chunk_object_22_fields_0(&egg_golem_arena_models_chunk_object_22_model, NULL, &egg_golem_arena_models_chunk_object_21)
};

Sint16 egg_golem_arena_models_chunk_object_23_model_polygons[88] = {
ASSET_egg_golem_arena_models_chunk_object_23_model_polygons
};

CnkDiffuseStream8 egg_golem_arena_models_chunk_object_23_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_23_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_23_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_23_model.inc"
    egg_golem_arena_models_chunk_object_23_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_23_model_vertices, egg_golem_arena_models_chunk_object_23_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_23 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_23.inc"
    egg_golem_arena_models_chunk_object_23_fields_0(&egg_golem_arena_models_chunk_object_23_model, NULL, &egg_golem_arena_models_chunk_object_22)
};

Sint16 egg_golem_arena_models_chunk_object_24_model_polygons[152] = {
ASSET_egg_golem_arena_models_chunk_object_24_model_polygons
};

CnkDiffuseStream17 egg_golem_arena_models_chunk_object_24_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_24_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_24_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_24_model.inc"
    egg_golem_arena_models_chunk_object_24_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_24_model_vertices, egg_golem_arena_models_chunk_object_24_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_24 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_24.inc"
    egg_golem_arena_models_chunk_object_24_fields_0(&egg_golem_arena_models_chunk_object_24_model, NULL, &egg_golem_arena_models_chunk_object_23)
};

Sint16 egg_golem_arena_models_chunk_object_25_model_polygons[112] = {
ASSET_egg_golem_arena_models_chunk_object_25_model_polygons
};

CnkDiffuseStream14 egg_golem_arena_models_chunk_object_25_model_vertices = {
ASSET_egg_golem_arena_models_chunk_object_25_model_vertices
};

NJS_CNK_MODEL egg_golem_arena_models_chunk_object_25_model = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_25_model.inc"
    egg_golem_arena_models_chunk_object_25_model_fields_0((Sint32*)&egg_golem_arena_models_chunk_object_25_model_vertices, egg_golem_arena_models_chunk_object_25_model_polygons)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_25 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_25.inc"
    egg_golem_arena_models_chunk_object_25_fields_0(&egg_golem_arena_models_chunk_object_25_model, NULL, &egg_golem_arena_models_chunk_object_24)
};

NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_26 = {
#include "assets/Boss_GolemD/egg_golem_arena_models_chunk_object_26.inc"
    egg_golem_arena_models_chunk_object_26_fields_0(NULL, &egg_golem_arena_models_chunk_object_25, NULL)
};

NJS_MKEY_A egg_golem_arena_models_angle_keys[53] = {
ASSET_egg_golem_arena_models_angle_keys
};

NJS_MDATA2 egg_golem_arena_models_motion_tracks[1] = {
#include "assets/Boss_GolemD/egg_golem_arena_models_motion_tracks.inc"
    { egg_golem_arena_models_motion_tracks_fields_0(NULL, egg_golem_arena_models_angle_keys) },
};

NJS_MOTION egg_golem_arena_models_motion = {
#include "assets/Boss_GolemD/egg_golem_arena_models_motion.inc"
    egg_golem_arena_models_motion_fields_0(egg_golem_arena_models_motion_tracks)
};

#include <sa2b_types.h>
#include <samt/sonic/task.h>


#include "assets/Boss_GolemD/arm_callbacks.inc"

#include <common/spring_player_platform.h>

extern NJS_TEXLIST egg_golem_arena_wall_positions_and_colors_texture_list;
extern NJS_TEXLIST egg_golem_arena_models_texture_list_1;
extern NJS_TEXLIST egg_golem_arena_models_texture_list_2;

void AshibaIdle(task *);
void UpdateAshibaShake(task *);
void UpdateAshibaFall(task *);
void FinishAshibaFall(task *);
void BrokenAshibaIdle(task *);
void RaiseAshiba(task *);
void EnableAshiba(task *);

NJS_TEXLIST *egg_golem_ashiba_platform_settings_texture_lists[4] = {
#include "assets/Boss_GolemD/egg_golem_ashiba_platform_settings_texture_lists.inc"
    egg_golem_ashiba_platform_settings_texture_lists_fields_0(&egg_golem_arena_wall_positions_and_colors_texture_list, &egg_golem_arena_models_texture_list_1, &egg_golem_arena_models_texture_list_2),
};

s32 egg_golem_ashiba_lift_ticks =
ASSET_egg_golem_ashiba_lift_ticks
;
s32 egg_golem_ashiba_impact_sound =
ASSET_egg_golem_ashiba_impact_sound
;

SPRING_PLATFORM_MODEL egg_golem_ashiba_cached_models[2] = {
#include "assets/Boss_GolemD/egg_golem_ashiba_cached_models.inc"
    { egg_golem_ashiba_cached_models_fields_0(&egg_golem_arena_wall_positions_and_colors_texture_list, NULL) },
    { egg_golem_ashiba_cached_models_fields_1(&egg_golem_arena_models_texture_list_1, NULL) },
};

void (*egg_golem_ashiba_modes[7])(task *) = {
    AshibaIdle, UpdateAshibaShake, UpdateAshibaFall, FinishAshibaFall, BrokenAshibaIdle, RaiseAshiba, EnableAshiba,
};

char egg_golem_object_ashiba_exec_text[] = {
ASSET_egg_golem_object_ashiba_exec_text
};

f32 eggGolemSonicPlatformKickX =
ASSET_lbl_87_data_C3790
;
f32 egg_golem_start_ashiba_shake_float_one =
ASSET_egg_golem_start_ashiba_shake_float_one
;
f32 eggGolemSonicPlatformKickZ =
ASSET_lbl_87_data_C3798
;
s32 egg_golem_ashiba_spin_x =
ASSET_egg_golem_ashiba_spin_x
;
s32 egg_golem_ashiba_spin_z =
ASSET_egg_golem_ashiba_spin_z
;
s32 egg_golem_ashiba_shake_time =
ASSET_egg_golem_ashiba_shake_time
;
f32 eggGolemSonicPlatformDamping =
ASSET_lbl_87_data_C37A8
;
f32 eggGolemSonicPlatformSpring =
ASSET_lbl_87_data_C37AC
;
f32 eggGolemSonicPlatformImpactStrength =
ASSET_lbl_87_data_C37B0
;
s32 egg_golem_ashiba_impact_time =
ASSET_egg_golem_ashiba_impact_time
;
f32 arm_callbacks_parts_spin_damping =
ASSET_lbl_87_data_C37B8
;
s32 egg_golem_parts_spin =
ASSET_egg_golem_parts_spin
;
s32 egg_golem_parts_lifetime =
ASSET_egg_golem_parts_lifetime
;
f32 arm_callbacks_parts_fade =
ASSET_lbl_87_data_C37C4
;
f32 arm_callbacks_parts_speed =
ASSET_lbl_87_data_C37C8
;
f32 eggGolemSonicPlatformFragmentSize =
ASSET_lbl_87_data_C37CC
;
f32 eggGolemSonicPlatformFragmentChance =
ASSET_lbl_87_data_C37D0
;
f32 eggGolemSonicPlatformFragmentTrailSize =
ASSET_lbl_87_data_C37D4
;



#include <MAIN/camera_shake_api.h>
#include <include/boss/boss_golem/pillar_work.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/control3d_local.h>
#include <MAIN/late_model_draw_local.h>
#include <MAIN/ninja_ginja_draw_local.h>
#include <MAIN/sound_voice_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <common/spring_player_platform.h>
#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <stddef.h>
#include <stdlib.h>

size_assert(motionwk, 64);

typedef struct AshibaFragment {
    NJS_CNK_MODEL *model;
    NJS_TEXLIST *texture;
    s32 active;
    NJS_POINT3 pos;
    Angle3 angle;
    NJS_VECTOR scale;
    NJS_VECTOR velocity;
    Angle3 spin;
    s32 age;
    s32 lifetime;
    s32 fade;
    s32 emit;
} AshibaFragment;
size_assert(AshibaFragment, 88);
static_assert(offsetof(AshibaFragment, velocity) == 0x30);
static_assert(offsetof(AshibaFragment, fade) == 0x50);

extern task *egg_golem_platform_state_task[12];
extern f32 eggGolemSonicPlatformFloor;
extern f32 eggGolemSonicPlatformKickX;
extern f32 egg_golem_start_ashiba_shake_float_one;
extern f32 eggGolemSonicPlatformKickZ;
extern s32 egg_golem_ashiba_spin_x;
extern s32 egg_golem_ashiba_spin_y;
extern s32 egg_golem_ashiba_spin_z;
extern s32 egg_golem_ashiba_lift_ticks;
extern NJS_MOTION egg_golem_arena_models_motion;
extern void (*egg_golem_ashiba_modes[])(task *);
extern NJS_OBJECT egg_golem_arena_models_object_2;
extern NJS_OBJECT egg_golem_arena_models_object_1;
extern char egg_golem_object_ashiba_exec_text[];
extern f32 eggGolemSonicPlatformDamping;
extern f32 eggGolemSonicPlatformSpring;
extern f32 eggGolemSonicPlatformImpactStrength;
extern s32 egg_golem_ashiba_shake_time;
extern s32 egg_golem_ashiba_impact_time;
extern s32 egg_golem_ashiba_impact_sound;
extern NJS_TEXLIST egg_golem_arena_wall_positions_and_colors_texture_list;
extern NJS_TEXLIST egg_golem_arena_models_texture_list_1;
extern GJS_OBJECT egg_golem_arena_models_geometry_object_1;
extern GJS_OBJECT egg_golem_arena_models_geometry_object_2;
extern GJS_MODEL egg_golem_arena_models_geometry_object_1_model;
extern GJS_MODEL egg_golem_arena_models_geometry_object_2_model;
extern SPRING_PLATFORM_MODEL egg_golem_ashiba_cached_models[2];
extern s32 egg_golem_ashiba_clip_mode;
extern NJS_CNK_OBJECT egg_golem_arena_models_chunk_object_26;
extern NJS_TEXLIST egg_golem_arena_models_texture_list_2;
extern s32 egg_golem_parts_spin;
extern s32 egg_golem_parts_lifetime;
extern f32 arm_callbacks_parts_fade;
extern f32 arm_callbacks_parts_speed;
extern f32 eggGolemSonicPlatformFragmentSize;
extern f32 eggGolemSonicPlatformFragmentChance;
extern f32 eggGolemSonicPlatformFragmentTrailSize;
extern f32 arm_callbacks_parts_spin_damping;
extern char egg_golem_ashiba_broken_parts_exec_text[];

void *MAlloc(u32 size);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void GolemPolarPosition(int angle, f32 radius, f32 *x, f32 *z);
void SpawnStageDebrisDust(NJS_POINT3 *, NJS_VECTOR *, f32, f32);
void RotateStageVectorXZ(f32, f32, int, NJS_POINT3 *);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
void SaveControl3D(void);
void LoadControl3D(void);
void AttachAshibaCollision(task *tp);
void DestroyAshiba(task *tp);
void ObjectAshibaExec(task *tp);
void DrawAshiba(task *tp);
void BreakablePropApplyMode(task *tp);
void SetCollisionMode(task *tp, s32 mode);
void UpdateAshibaChild(task *tp);
void ReleaseTaskMobileLandObject(task *tp);
void SpawnAshibaParts(task *owner);
void AshibaBrokenPartsExec_Destroy(task *tp);
void AshibaBrokenPartsExec(task *tp);
void AshibaBrokenPartsExec_Display(task *tp);

#define ASHIBA_RANDOM_UNIT() ((1.0f / 32768.0f) * (f32)rand())
#define ASHIBA_RANDOM_FACTOR() (0.9f + 0.2f * ASHIBA_RANDOM_UNIT())
// Place twelve platforms around the arena at radius 210 and attach their collision objects.
void CreateAshibaPlatforms(void)
{
    f32 x;
    f32 z;
    int i;
    int angle = 0;

    for (i = 0; i < 12; ++i) {
        egg_golem_platform_state_task[i] = CreateElementalTask(6, 2, ObjectAshibaExec, egg_golem_object_ashiba_exec_text);
        egg_golem_platform_state_task[i]->disp = DrawAshiba;
        egg_golem_platform_state_task[i]->dest = DestroyAshiba;
        egg_golem_platform_state_task[i]->work.l = i;
        egg_golem_platform_state_task[i]->mwp = MAlloc(sizeof(motionwk));
        GolemPolarPosition(angle, 210.0f, &x, &z);
        egg_golem_platform_state_task[i]->twp->pos.x = x;
        egg_golem_platform_state_task[i]->twp->pos.y = eggGolemSonicPlatformFloor;
        egg_golem_platform_state_task[i]->twp->pos.z = z;
        egg_golem_platform_state_task[i]->twp->ang.x = 0;
        egg_golem_platform_state_task[i]->twp->ang.y = angle;
        egg_golem_platform_state_task[i]->twp->ang.z = 0;
        egg_golem_platform_state_task[i]->twp->mode = 0;
        egg_golem_platform_state_task[i]->twp->smode = -1;
        egg_golem_platform_state_task[i]->twp->scl.y = 0.0f;
        egg_golem_platform_state_task[i]->twp->scl.x = eggGolemSonicPlatformFloor;
        egg_golem_platform_state_task[i]->twp->golemPillar.phase = 0;
        egg_golem_platform_state_task[i]->mwp->work.l = 1;
        egg_golem_platform_state_task[i]->mwp->frict = 1.0f;
        if (i % 3 == 0)
            angle += 5462;
        else
            angle += 5461;
        AttachAshibaCollision(egg_golem_platform_state_task[i]);
    }
}
// Start platforms 2 and 10 in the broken phase.
void DisableStartingPlatforms(void)
{
    egg_golem_platform_state_task[2]->mwp->work.l = 0;
    egg_golem_platform_state_task[2]->mwp->frict = 0.0f;
    egg_golem_platform_state_task[2]->twp->golemPillar.phase = 3;
    SetCollisionMode(egg_golem_platform_state_task[2], 4);
    egg_golem_platform_state_task[10]->mwp->work.l = 0;
    egg_golem_platform_state_task[10]->mwp->frict = 0.0f;
    egg_golem_platform_state_task[10]->twp->golemPillar.phase = 3;
    SetCollisionMode(egg_golem_platform_state_task[10], 4);
}
// Register separate mobile collision objects for the platform base and its child.
void AttachAshibaCollision(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object = LandAllocMobileObject();
    task *child = CreateChildTask(2, UpdateAshibaChild, tp);

    if (child) {
        taskwk *childWork;
        NJS_OBJECT *base;

        child->dest = ReleaseTaskMobileLandObject;
        childWork = child->twp;
        childWork->pos = work->pos;
        childWork->ang = work->ang;
        child->awp = (anywk *)object;
        *object = egg_golem_arena_models_object_2;
        object->evalflags &= ~3u;
        object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
        object->ang.x = childWork->ang.x;
        object->ang.y = childWork->ang.y;
        object->ang.z = childWork->ang.z;
        object->pos.x = childWork->pos.x;
        object->pos.y = childWork->pos.y;
        object->pos.z = childWork->pos.z;
        LandAddMobileEntry(0x28400001, child, object);

        base = LandAllocMobileObject();
        tp->awp = (anywk *)base;
        *base = egg_golem_arena_models_object_1;
        base->evalflags &= ~3u;
        base->scl[0] = base->scl[1] = base->scl[2] = 1.0f;
        base->ang.x = work->ang.x;
        base->ang.y = work->ang.y;
        base->ang.z = work->ang.z;
        base->pos.x = work->pos.x;
        base->pos.y = work->pos.y;
        base->pos.z = work->pos.z;
        LandAddMobileEntry(0x28000001, tp, base);
    }
}
// Remove the base collision, release motion work and clear the platform's slot.
void DestroyAshiba(task *tp)
{
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
    egg_golem_platform_state_task[tp->work.l] = NULL;
}
// Run the selected platform mode, move its collider and test for either player within 97 units.
void ObjectAshibaExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *collision;

    BreakablePropApplyMode(tp);
    egg_golem_ashiba_modes[tp->twp->mode](tp);
    collision = (NJS_OBJECT *)tp->awp;
    collision->pos.x = work->pos.x;
    collision->pos.y = work->pos.y;
    collision->pos.z = work->pos.z;
    if (tp->mwp->work.l && EitherPlayerWithinSphere(&collision->pos, 97.0f))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;
}
// Choose the platform model by index parity and use the clipped or shadow-textured draw path.
void DrawAshiba(task *tp)
{
    taskwk *work = tp->twp;
    Angle3 angle;

    if ((s8)work->mode != 4) {
        OnControl3D(0x2400);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        angle.x = angle.z = 0;
        angle.y = work->ang.y;
        if ((s8)tp->twp->mode == 1) {
            njTranslateEx(&tp->mwp->spd);
            njRotateZ(NULL, (Angle)(tp->mwp->spd.y * tp->mwp->ang_spd.z));
            njRotateY(NULL, (Angle)(tp->mwp->spd.y * tp->mwp->ang_spd.y));
            njRotateX(NULL, (Angle)(tp->mwp->spd.y * tp->mwp->ang_spd.x));
        }
        if ((s8)tp->twp->mode == 2 || (s8)tp->twp->mode == 3) {
            if (tp->work.l % 2 == 0) {
                njSetTexture(&egg_golem_arena_wall_positions_and_colors_texture_list);
                SelectShadowTextures(255, &work->pos, 87.0f);
                gjSetTexMtx(&work->pos, &angle);
                gjDrawModelMotion(&egg_golem_arena_models_geometry_object_1, &egg_golem_arena_models_motion, tp->mwp->accel);
                ClearShadowTextureState();
            } else {
                njSetTexture(&egg_golem_arena_models_texture_list_1);
                SelectShadowTextures(255, &work->pos, 87.0f);
                gjSetTexMtx(&work->pos, &angle);
                gjDrawModelMotion(&egg_golem_arena_models_geometry_object_2, &egg_golem_arena_models_motion, tp->mwp->accel);
                ClearShadowTextureState();
            }
        } else if ((s8)tp->twp->mode != 6) {
            if (tp->work.l % 2 == 0) {
                njSetTexture(&egg_golem_arena_wall_positions_and_colors_texture_list);
                if (egg_golem_ashiba_clip_mode) {
                    ds_DrawModelClip(egg_golem_ashiba_cached_models[0].model);
                } else {
                    SelectShadowTextures(255, &work->pos, 87.0f);
                    gjSetTexMtx(&work->pos, &angle);
                    gjDrawModel(&egg_golem_arena_models_geometry_object_1_model);
                    ClearShadowTextureState();
                }
            } else {
                njSetTexture(&egg_golem_arena_models_texture_list_1);
                if (egg_golem_ashiba_clip_mode) {
                    ds_DrawModelClip(egg_golem_ashiba_cached_models[1].model);
                } else {
                    SelectShadowTextures(255, &work->pos, 87.0f);
                    gjSetTexMtx(&work->pos, &angle);
                    gjDrawModel(&egg_golem_arena_models_geometry_object_2_model);
                    ClearShadowTextureState();
                }
            }
        }
        njPopMatrixEx();
        OffControl3D(0x2400);
    }
}
// Consume the pending mode and restore the -1 sentinel.
void BreakablePropApplyMode(task *tp)
{
    taskwk * work  = tp->twp;
    if ( work ->smode != -1) {
         work ->mode =  work ->smode;
        tp->twp->smode = -1;
    }
}


void SetCollisionMode(task *tp, s32 mode)
{
    tp->twp->smode = (s8)mode;
}

void AshibaIdle(task *tp) { }
// Set the initial kick and spin for the shake and restart its timer.
void StartAshibaShake(task *tp)
{
    tp->mwp->spd.x = 0.0f;
    tp->mwp->spd.y = 0.0f;
    tp->mwp->spd.z = 0.0f;
    tp->mwp->acc.x = eggGolemSonicPlatformKickX;
    tp->mwp->acc.y = egg_golem_start_ashiba_shake_float_one;
    tp->mwp->acc.z = eggGolemSonicPlatformKickZ;
    tp->mwp->ang_spd.x = egg_golem_ashiba_spin_x;
    tp->mwp->ang_spd.y = egg_golem_ashiba_spin_y;
    tp->mwp->ang_spd.z = egg_golem_ashiba_spin_z;
    tp->mwp->parameter_word = 0;
}
// Damp the shake on all three axes and start the fall when the shake timer expires.
void UpdateAshibaShake(task *tp)
{
    tp->mwp->spd.x += tp->mwp->acc.x;
    tp->mwp->spd.y += tp->mwp->acc.y;
    tp->mwp->spd.z += tp->mwp->acc.z;
    tp->mwp->acc.x = tp->mwp->acc.x * eggGolemSonicPlatformDamping - tp->mwp->spd.x * eggGolemSonicPlatformSpring;
    tp->mwp->acc.y = tp->mwp->acc.y * eggGolemSonicPlatformDamping - tp->mwp->spd.y * eggGolemSonicPlatformSpring;
    tp->mwp->acc.z = tp->mwp->acc.z * eggGolemSonicPlatformDamping - tp->mwp->spd.z * eggGolemSonicPlatformSpring;
    if ((s32)++tp->mwp->parameter_word > egg_golem_ashiba_shake_time) {
        SetCollisionMode(tp, 2);
        tp->mwp->spd.x = 0.0f;
        tp->mwp->spd.y = 0.0f;
        tp->mwp->spd.z = 0.0f;
        tp->mwp->acc.x = 0.0f;
        tp->mwp->acc.y = 0.0f;
        tp->mwp->acc.z = 0.0f;
        tp->mwp->parameter_word = 0;
        tp->mwp->accel = 0.0f;
        SE_Call(11, tp, 0, 0);
        SE_SetVoiceVolume(tp, -1, (s8)egg_golem_ashiba_impact_sound);
    }
}
// Drop to the target height and shake the camera in inverse proportion to the player's distance.
void UpdateAshibaFall(task *tp)
{
    taskwk *work = tp->twp;
    work->scl.y -= 0.08f;
    tp->twp->scl.y *= 0.997f;
    work->pos.y += tp->twp->scl.y;
    if (tp->mwp->accel < 36.0f)
        tp->mwp->accel += 1.0f;
    if (work->pos.y <= tp->twp->scl.x) {
        f32 distance = njDistanceP2P(&work->pos, &playertwp[0]->pos);
        StartCameraShake(0, eggGolemSonicPlatformImpactStrength / distance, egg_golem_ashiba_impact_time);
        tp->mwp->accel = 36.0f;
        work->pos.y = tp->twp->scl.x;
        tp->mwp->parameter_word = 0;
        SetCollisionMode(tp, 3);
    }
}
// Finish the landing animation before returning the platform to idle.
void FinishAshibaFall(task *tp)
{
    f32 *frame = &tp->mwp->accel;

    if (*frame < (f32)(egg_golem_arena_models_motion.nbFrame - 1)) {
        *frame += 1.0f;
    } else {
        SetCollisionMode(tp, 0);
        tp->mwp->spd.y = 0.0f;
        tp->mwp->acc.y = 0.0f;
    }
}

void BrokenAshibaIdle(task *tp) { }
// Move upward at the stored speed and stop at the target height.
void RaiseAshiba(task *tp)
{
    taskwk *work = tp->twp;

    work->pos.y += work->scl.y;
    tp->fwp->pos_spd.y = tp->twp->scl.y;
    if (work->pos.y >= tp->twp->scl.x) {
        work->pos.y = tp->twp->scl.x;
        tp->fwp->pos_spd.y = 0.0f;
        SetCollisionMode(tp, 0);
    }
}

void EnableAshiba(task *tp)
{
    // The retail enable callback sign-extends the flag byte before testing it.
    if (*(const s8 *)&sa2GameState.controllerAndMenuBytes[5]) {
        tp->mwp->frict = 1.0f;
        SetCollisionMode(tp, 0);
    }
}
// Spawn debris and switch even-numbered platforms to the broken phase.
void BreakEvenAshiba(int index)
{
    task *tp = egg_golem_platform_state_task[index];

    if (index % 2 == 0) {
        SpawnAshibaParts(tp);
        tp->mwp->work.l = 0;
        tp->mwp->frict = 0.0f;
        tp->twp->golemPillar.phase = 3;
        SetCollisionMode(tp, 4);
    }
}
// Shake the platform before lowering it and break eligible even-numbered platforms on a later hit.
void LowerAshiba(int index)
{
    task *tp = egg_golem_platform_state_task[index];

    if (tp) {
        tp->twp->scl.x = tp->twp->pos.y - 15.0f;
        tp->twp->scl.y = 0.0f;
        if (++tp->twp->golemPillar.phase == 3) {
            if (index % 2 == 0)
                BreakEvenAshiba(tp->work.l);
            else
                tp->twp->golemPillar.phase = 2;
        } else {
            StartAshibaShake(tp);
            SetCollisionMode(tp, 1);
        }
    }
}
// Set the rise speed to reach floor height in the configured number of ticks.
void LiftAshiba(s32 index)
{
    task *tp = egg_golem_platform_state_task[index];

    if (tp) {
        tp->twp->scl.x = eggGolemSonicPlatformFloor;
        tp->twp->scl.y = (tp->twp->scl.x - tp->twp->pos.y) / (f32)egg_golem_ashiba_lift_ticks;
        tp->twp->golemPillar.phase = 0;
        SetCollisionMode(tp, 5);
    }
}
// Move the platform back to the floor and queue its enable callback.
void ResetAshiba(int index)
{
    task *tp = egg_golem_platform_state_task[index];

    if (tp) {
        tp->twp->pos.y = eggGolemSonicPlatformFloor;
        tp->twp->scl.y = 0.0f;
        tp->twp->golemPillar.phase = 0;
        tp->mwp->frict = 0.0f;
        tp->mwp->work.l = 1;
        SetCollisionMode(tp, 6);
    }
}
// Raise platforms in phases one and two while leaving broken platforms in place.
void LiftLoweredPlatforms(void)
{
    int i;
    for (i = 0; i < 12; ++i) {
        switch (egg_golem_platform_state_task[i]->twp->golemPillar.phase) {
        case 1:
        case 2:
            LiftAshiba(i);
            break;
        case 3:
            break;
        }
    }
}
// Reset each platform that reached the broken phase.
void RestoreBrokenPlatforms(void)
{
    int i;
    for (i = 0; i < 12; ++i) {
        switch (egg_golem_platform_state_task[i]->twp->golemPillar.phase) {
        case 1:
        case 2:
            break;
        case 3:
            ResetAshiba(i);
            break;
        }
    }
}
// Report a missing platform as phase three.
int GetAshibaPhase(int index)
{
    task *tp = egg_golem_platform_state_task[index];
    if (!tp)
        return 3;
    return tp->twp->golemPillar.phase;
}

int GetLowestAshibaPhase(void)
{
    int minimum = 3;
    int i;
    for (i = 0; i < 12; ++i) {
        task *tp = egg_golem_platform_state_task[i];
        int phase;
        if (!tp)
            phase = 3;
        else
            phase = tp->twp->golemPillar.phase;
        if (phase < minimum)
            minimum = phase;
    }
    return minimum;
}

int CheckNeighboringPlatforms(int index)
{
    int minimum;
    int next;
    int phase;
    int previous;
    next = (index + 1) % 12;
    previous = (index + 11) % 12;
    minimum = 3;
    phase = 3;
    if (egg_golem_platform_state_task[next])
        phase = egg_golem_platform_state_task[next]->twp->golemPillar.phase;
    if (phase < minimum)
        minimum = phase;
    if (egg_golem_platform_state_task[index])
        phase = egg_golem_platform_state_task[index]->twp->golemPillar.phase;
    if (phase < minimum)
        minimum = phase;
    if (egg_golem_platform_state_task[previous])
        phase = egg_golem_platform_state_task[previous]->twp->golemPillar.phase;
    if (phase < minimum)
        minimum = phase;
    return minimum;
}
// Follow the parent platform and flag an enabled child when either player is within 85 units.
void UpdateAshibaChild(task *tp)
{
    task *parent = tp->ptp;
    taskwk *work = tp->twp;
    NJS_OBJECT *collision = (NJS_OBJECT *)tp->awp;
    work->pos = parent->twp->pos;
    collision->pos.x = work->pos.x;
    collision->pos.y = work->pos.y;
    collision->pos.z = work->pos.z;
    if (parent->mwp->work.l && EitherPlayerWithinSphere(&collision->pos, 85.0f))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;
}
// Unregister and release the child's mobile collision object.
void ReleaseTaskMobileLandObject(task *tp)
{
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
}
// Allocate 25 fragment slots and populate them from the platform's child models.
void SpawnAshibaParts(task *owner)
{
    taskwk *work = owner->twp;
    NJS_CNK_OBJECT *node = egg_golem_arena_models_chunk_object_26.child;
    task *tp;
    int i;
    AshibaFragment *part;
    struct {
        f32 velocityScale;
        f32 speed;
        f32 size;
    } emission;
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    NJS_POINT3 relative;

    tp = CreateElementalTask(2, 2, AshibaBrokenPartsExec, egg_golem_ashiba_broken_parts_exec_text);
    // The retail allocation-failure path still installs the callbacks after scheduling task deletion.
    if (!(tp->awp = syCalloc(25, sizeof(AshibaFragment))))
        FreeTask(tp);
    tp->disp = AshibaBrokenPartsExec_Display;
    tp->dest = AshibaBrokenPartsExec_Destroy;
    tp->work.l = 0;
    for (i = 0; i < 25; ++i) {
        part = (AshibaFragment *)tp->awp + i;
        if (!node) {
            part->active = 0;
        } else {
            RotateStageVectorXZ(node->pos.x, node->pos.z, work->ang.y, &relative);
            part->pos.x = work->pos.x + relative.x;
            part->pos.y = work->pos.y + node->pos.y;
            part->pos.z = work->pos.z + relative.z;
            part->angle.x = node->ang.x;
            part->angle.y = work->ang.y + node->ang.y;
            part->angle.z = node->ang.z;
            part->velocity.x = 0.0f;
            part->velocity.y = 0.0f;
            part->velocity.z = 0.0f;
            part->model = node->model;
            part->texture = &egg_golem_arena_models_texture_list_2;
            part->spin.x = (s32)((f32)egg_golem_parts_spin * ASHIBA_RANDOM_FACTOR());
            if (ASHIBA_RANDOM_UNIT() < 0.5f)
                part->spin.x = -part->spin.x;
            part->spin.y = (s32)((f32)egg_golem_parts_spin * ASHIBA_RANDOM_FACTOR());
            if (ASHIBA_RANDOM_UNIT() < 0.5f)
                part->spin.y = -part->spin.y;
            part->spin.z = (s32)((f32)egg_golem_parts_spin * ASHIBA_RANDOM_FACTOR());
            if (ASHIBA_RANDOM_UNIT() < 0.5f)
                part->spin.z = -part->spin.z;
            part->age = 0;
            part->lifetime = egg_golem_parts_lifetime;
            part->active = 1;
            part->emit = 1;
            part->fade = (s32)arm_callbacks_parts_fade;
            position = part->pos;
            // The retail spawner uses its incoming f31 for the three smoke velocity components without assigning it.
            velocity.x = emission.velocityScale * ASHIBA_RANDOM_FACTOR();
            velocity.y = emission.velocityScale * ASHIBA_RANDOM_FACTOR();
            velocity.z = emission.velocityScale * ASHIBA_RANDOM_FACTOR();
            emission.speed = arm_callbacks_parts_speed * ASHIBA_RANDOM_FACTOR();
            emission.size = eggGolemSonicPlatformFragmentSize * (0.8f + 0.4f * ASHIBA_RANDOM_UNIT());
            if (part->emit && ASHIBA_RANDOM_UNIT() < eggGolemSonicPlatformFragmentChance)
                SpawnStageDebrisDust(&position, &velocity, emission.speed, emission.size);
            ++tp->work.l;
            node = node->sibling;
        }
    }
}

void AshibaBrokenPartsExec_Destroy(task *tp)
{
    syFree(tp->awp);
    tp->awp =  NULL ;
}


void AshibaBrokenPartsExec(task *tp)
{
    s32 i;
    AshibaFragment *part;

    for (i = 0; i < 25; i++) {
        part = &((AshibaFragment *)tp->awp)[i];
        if (part->active) {
            part->pos.x += part->velocity.x;
            part->pos.y += part->velocity.y;
            part->pos.z += part->velocity.z;
            part->velocity.y -= 0.08f;
            part->velocity.x *= 0.997f;
            part->velocity.y *= 0.997f;
            part->velocity.z *= 0.997f;
            part->angle.x += part->spin.x;
            part->angle.y += part->spin.y;
            part->angle.z += part->spin.z;
            part->spin.x *= arm_callbacks_parts_spin_damping;
            part->spin.y *= arm_callbacks_parts_spin_damping;
            part->spin.z *= arm_callbacks_parts_spin_damping;
            if (part->emit && (1.0f / 32768.0f) * (f32)rand() < eggGolemSonicPlatformFragmentChance) {
                SpawnStageDebrisDust(&part->pos, &part->velocity, 0.0f,
                               0.9f * eggGolemSonicPlatformFragmentTrailSize + 0.2f * ((1.0f / 32768.0f) * (f32)rand()));
            }
            if (++part->age >= part->lifetime || part->pos.y < 0.0f) {
                part->active = 0;
                --tp->work.l;
            }
        }
    }
    if (tp->work.l <= 0)
        FreeTask(tp);
}

void AshibaBrokenPartsExec_Display(task *tp)
{
    int i;
    njSetTexture(((AshibaFragment *)tp->awp)->texture);
    for (i = 0; i < 25; i++) {
        AshibaFragment *part = &((AshibaFragment *)tp->awp)[i];
        if (part->active) {
            f32 phase = (f32)part->age / (f32)part->lifetime;
            f32 remaining = 1.0f - phase;
            int alpha;
            u8 gray;
            u32 color;

            if (phase < (f32)part->fade)
                alpha = 255;
            else
                alpha = (int)(255.0f * (remaining / (1.0f - (f32)part->fade)));
            gray = (u8)(int)(255.0f * remaining);
            color = ((u32)(u8)alpha << 24) | ((u32)gray << 16) | ((u32)gray << 8) | gray;
            njPushMatrixEx();
            njTranslateEx(&part->pos);
            njRotateXYZ(NULL, part->angle.x, part->angle.y, part->angle.z);
            SaveControl3D();
            SaveConstantAttr();
            OnControl3D(0x800);
            gjSetRenderControlMask(255, 0x800);
            DrawChunkModelColorMultiply(part->model, color);
            LoadConstantAttr();
            LoadControl3D();
            njPopMatrixEx();
        }
    }
}

char egg_golem_ashiba_broken_parts_exec_text[22] __attribute__((aligned(4))) =
    "AshibaBrokenPartsExec";

task *egg_golem_platform_state_task[12];
s32 egg_golem_ashiba_spin_y;
s32 egg_golem_ashiba_clip_mode;

#include <sa2b_types.h>
#include <samt/ninja/njmath.h>

void GolemPolarPosition(int angle, f32 distance, f32 *x, f32 *z)
{
    * x  =  distance  * njSin(angle);
    * z  =  distance  * njCos(angle);
}

#include <include/boss/boss_golem/render_api.h>




#include <sa2b_types.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);
void SelectShadowTextures(u32 alpha, const NJS_POINT3 *position, f32 radius);
void LoadShadowTextureMatrices(const NJS_MATRIX *matrix);
void ClearShadowTextureState(void);

void DrawPlatformModel(GJS_MODEL *model, const NJS_POINT3 *position,
                        const Angle3 *rotation, const NJS_VECTOR *scale, float range)
{
    f32 maximum = scale->x > scale->y ? scale->x : scale->y;
    f32 *radius;
    f32 savedRadius;
    NJS_MATRIX matrix;
    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
    savedRadius = *radius;
    *radius = savedRadius * maximum;
    gjScaleCurrentMatrix(scale);
    SelectShadowTextures(255, position, range * maximum);
    njUnitMatrix(&matrix);
    njTranslateV(&matrix, position);
    njRotateXYZ(&matrix, rotation->x, rotation->y, rotation->z);
    njScale(&matrix, scale->x, scale->y, scale->z);
    LoadShadowTextureMatrices(&matrix);
    gjDrawModel(model);
    ClearShadowTextureState();
    *radius = savedRadius;
}


#include <sa2b_types.h>
#include <common/stage_model_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);


void DrawPlatformBase(NJS_CNK_MODEL *model, const NJS_VECTOR *scale)
{
     f32  maximum = scale->x > scale->y ? scale->x : scale->y;
     f32  *radius;
     f32 original_radius ;
    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
     original_radius  = *radius;
    *radius =  original_radius  * maximum;
    gjScaleCurrentMatrix(scale);
     njCnkDrawDirectModel (model);
    *radius =  original_radius ;
}






















#include <sa2b_types.h>
#include <common/stage_model_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);

void DrawRingModel(NJS_CNK_MODEL *model, f32 scale)
{
    f32 *radius = &model->r;
    f32 original_radius = *radius;

    *radius = original_radius * scale;
    njScale(NULL, scale, scale, scale);
    njCnkCacheDrawModel(model);
    *radius = original_radius;
}



#include <MAIN/ninja_chunk_motion_local.h>

void GolemDrawScaledMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape,
                      f32 frame, const NJS_VECTOR *scale)
{
    f32 maximum = scale->x > scale->y ? scale->x : scale->y;
    f32 *radius;
    f32 savedRadius;

    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &object->model->r;
    savedRadius = *radius;
    *radius = savedRadius * maximum;
    gjScaleCurrentMatrix(scale);
    njCnkDrawDirectShapeMotion(object, motion, shape, frame);
    *radius = savedRadius;
}


int AngleDelta(int from, int to)
{
    return (s16)(((unsigned int)to - (unsigned int)from) & 0xFFFF);
}












NJS_MATRIX egg_golem_golem_arm_state_matrix_2[3];
NJS_MATRIX egg_golem_golem_arm_state_matrix_1[3];
task *egg_golem_golem_arm_state_task[3];
f32 golemArmEndpointOffsetY;
