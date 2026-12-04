/** A bouncing Sky Rail object that reacts to player contact and can knock the player back. */
#include "assets/stg06D/miu_scenery_attachmen.inc"
#include "assets/stg06D/miu_scenery_models_51.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255


char sky_rail_miu128_loco001_label_2[15] __attribute__((aligned(4))) = "miu128_loco001";

char sky_rail_miu64_mo004_label_2[12] __attribute__((aligned(4))) = "miu64_mo004";

char sky_rail_miu64_mo005_label_1[12] __attribute__((aligned(4))) = "miu64_mo005";

char sky_rail_miu64_mo006_label_1[12] __attribute__((aligned(4))) = "miu64_mo006";

NJS_TEXNAME sky_rail_miu_scenery_models_texture_list_1_names[4] = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_texture_list_1_names.inc"
    { sky_rail_miu_scenery_models_51fc0_texture_list_1_names_fields_0(sky_rail_miu128_loco001_label_2) },
    { sky_rail_miu_scenery_models_51fc0_texture_list_1_names_fields_1(sky_rail_miu64_mo004_label_2) },
    { sky_rail_miu_scenery_models_51fc0_texture_list_1_names_fields_2(sky_rail_miu64_mo005_label_1) },
    { sky_rail_miu_scenery_models_51fc0_texture_list_1_names_fields_3(sky_rail_miu64_mo006_label_1) },
};

NJS_TEXLIST sky_rail_miu_scenery_models_texture_list_1 = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_texture_list_1.inc"
    sky_rail_miu_scenery_models_51fc0_texture_list_1_fields_0(sky_rail_miu_scenery_models_texture_list_1_names)
};

NJS_POINT3 sky_rail_miu_scenery_models_geometry_object_1_model_vertex_attribute_0_points[22] = {
ASSET_lbl_6_data_5202C
};

NJS_VECTOR sky_rail_miu_scenery_models_vectors_1[22] = {
ASSET_sky_rail_miu_scenery_models_vectors_1
};

NJS_TEX sky_rail_miu_scenery_models_geometry_object_1_model_vertex_attribute_2_texcoords[50] = {
ASSET_lbl_6_data_5223C
};

GJS_ARRAY sky_rail_miu_scenery_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg06D/sky_rail_miu/scenery_models_51fc0_geometry_object_1_model_vertex_arrays.inc"
    scenery_models_51fc0_geometry_object_1_model_vertex_arrays_fields_0(sky_rail_miu_scenery_models_geometry_object_1_model_vertex_attribute_0_points, sky_rail_miu_scenery_models_vectors_1, sky_rail_miu_scenery_models_geometry_object_1_model_vertex_attribute_2_texcoords),
};

GJS_MATERIAL sky_rail_miu_scenery_models_geometry_object_1_model_opaque_meshes_0_materials[10] = {
ASSET_lbl_6_data_52344
};

GJS_MATERIAL sky_rail_miu_scenery_models_geometry_object_1_model_opaque_meshes_1_materials[1] = {
ASSET_lbl_6_data_52394
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 sky_rail_miu_scenery_models_geometry_object_1_model_opaque_meshes_0_display_list[64] __attribute__((aligned(32))) = {
ASSET_lbl_6_data_523A0
};

Uint8 sky_rail_miu_scenery_models_geometry_object_1_model_opaque_meshes_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_lbl_6_data_523E0
};

GJS_MESHSET sky_rail_miu_scenery_models_geometry_object_1_model_opaque_meshes[2] = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_geometry_meshes_1.inc"
    { sky_rail_miu_scenery_models_51fc0_geometry_meshes_1_fields_0(sky_rail_miu_scenery_models_geometry_object_1_model_opaque_meshes_0_materials, sky_rail_miu_scenery_models_geometry_object_1_model_opaque_meshes_0_display_list) },
    { sky_rail_miu_scenery_models_51fc0_geometry_meshes_1_fields_1(sky_rail_miu_scenery_models_geometry_object_1_model_opaque_meshes_1_materials, sky_rail_miu_scenery_models_geometry_object_1_model_opaque_meshes_1_display_list) },
};

GJS_MODEL sky_rail_miu_scenery_models_geometry_object_1_model = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_geometry_object_1_model.inc"
    sky_rail_miu_scenery_models_51fc0_geometry_object_1_model_fields_0(sky_rail_miu_scenery_models_geometry_object_1_model_vertex_arrays, NULL, sky_rail_miu_scenery_models_geometry_object_1_model_opaque_meshes, NULL)
};

GJS_OBJECT sky_rail_miu_scenery_models_geometry_object_1 = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_geometry_object_1.inc"
    sky_rail_miu_scenery_models_51fc0_geometry_object_1_fields_0(&sky_rail_miu_scenery_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 sky_rail_miu_scenery_models_geometry_object_2_model_vertex_attribute_0_points[30] = {
ASSET_lbl_6_data_524DC
};

NJS_VECTOR sky_rail_miu_scenery_models_vectors_2[30] = {
ASSET_sky_rail_miu_scenery_models_vectors_2
};

NJS_TEX sky_rail_miu_scenery_models_geometry_object_2_model_vertex_attribute_2_texcoords[70] = {
ASSET_lbl_6_data_527AC
};

GJS_ARRAY sky_rail_miu_scenery_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg06D/sky_rail_miu/scenery_models_51fc0_geometry_object_2_model_vertex_arrays.inc"
    scenery_models_51fc0_geometry_object_2_model_vertex_arrays_fields_0(sky_rail_miu_scenery_models_geometry_object_2_model_vertex_attribute_0_points, sky_rail_miu_scenery_models_vectors_2, sky_rail_miu_scenery_models_geometry_object_2_model_vertex_attribute_2_texcoords),
};

GJS_MATERIAL sky_rail_miu_scenery_models_geometry_object_2_model_opaque_meshes_0_materials[10] = {
ASSET_lbl_6_data_52904
};

GJS_MATERIAL sky_rail_miu_scenery_models_geometry_object_2_model_opaque_meshes_1_materials[1] = {
ASSET_lbl_6_data_52954
};

Uint8 sky_rail_miu_scenery_models_geometry_object_2_model_opaque_meshes_0_display_list[128] __attribute__((aligned(32))) = {
ASSET_lbl_6_data_52960
};

Uint8 sky_rail_miu_scenery_models_geometry_object_2_model_opaque_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_lbl_6_data_529E0
};

GJS_MESHSET sky_rail_miu_scenery_models_geometry_object_2_model_opaque_meshes[2] = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_geometry_meshes_2.inc"
    { sky_rail_miu_scenery_models_51fc0_geometry_meshes_2_fields_0(sky_rail_miu_scenery_models_geometry_object_2_model_opaque_meshes_0_materials, sky_rail_miu_scenery_models_geometry_object_2_model_opaque_meshes_0_display_list) },
    { sky_rail_miu_scenery_models_51fc0_geometry_meshes_2_fields_1(sky_rail_miu_scenery_models_geometry_object_2_model_opaque_meshes_1_materials, sky_rail_miu_scenery_models_geometry_object_2_model_opaque_meshes_1_display_list) },
};

GJS_MODEL sky_rail_miu_scenery_models_geometry_object_2_model = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_geometry_object_2_model.inc"
    sky_rail_miu_scenery_models_51fc0_geometry_object_2_model_fields_0(sky_rail_miu_scenery_models_geometry_object_2_model_vertex_arrays, NULL, sky_rail_miu_scenery_models_geometry_object_2_model_opaque_meshes, NULL)
};

GJS_OBJECT sky_rail_miu_scenery_models_geometry_object_2 = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_geometry_object_2.inc"
    sky_rail_miu_scenery_models_51fc0_geometry_object_2_fields_0(&sky_rail_miu_scenery_models_geometry_object_2_model, NULL, &sky_rail_miu_scenery_models_geometry_object_1)
};

NJS_POINT3 sky_rail_miu_scenery_models_geometry_object_3_model_vertex_attribute_0_points[44] = {
ASSET_lbl_6_data_52AFC
};

NJS_VECTOR sky_rail_miu_scenery_models_vectors_3[44] = {
ASSET_sky_rail_miu_scenery_models_vectors_3
};

NJS_TEX sky_rail_miu_scenery_models_geometry_object_3_model_vertex_attribute_2_texcoords[96] = {
ASSET_lbl_6_data_52F1C
};

GJS_ARRAY sky_rail_miu_scenery_models_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg06D/sky_rail_miu/scenery_models_51fc0_geometry_object_3_model_vertex_arrays.inc"
    scenery_models_51fc0_geometry_object_3_model_vertex_arrays_fields_0(sky_rail_miu_scenery_models_geometry_object_3_model_vertex_attribute_0_points, sky_rail_miu_scenery_models_vectors_3, sky_rail_miu_scenery_models_geometry_object_3_model_vertex_attribute_2_texcoords),
};

GJS_MATERIAL sky_rail_miu_scenery_models_geometry_object_3_model_opaque_meshes_0_materials[10] = {
ASSET_lbl_6_data_530DC
};

GJS_MATERIAL sky_rail_miu_scenery_models_geometry_object_3_model_opaque_meshes_1_materials[1] = {
ASSET_lbl_6_data_5312C
};

Uint8 sky_rail_miu_scenery_models_geometry_object_3_model_opaque_meshes_0_display_list[192] __attribute__((aligned(32))) = {
ASSET_lbl_6_data_53140
};

Uint8 sky_rail_miu_scenery_models_geometry_object_3_model_opaque_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_lbl_6_data_53200
};

GJS_MESHSET sky_rail_miu_scenery_models_geometry_object_3_model_opaque_meshes[2] = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_geometry_meshes_3.inc"
    { sky_rail_miu_scenery_models_51fc0_geometry_meshes_3_fields_0(sky_rail_miu_scenery_models_geometry_object_3_model_opaque_meshes_0_materials, sky_rail_miu_scenery_models_geometry_object_3_model_opaque_meshes_0_display_list) },
    { sky_rail_miu_scenery_models_51fc0_geometry_meshes_3_fields_1(sky_rail_miu_scenery_models_geometry_object_3_model_opaque_meshes_1_materials, sky_rail_miu_scenery_models_geometry_object_3_model_opaque_meshes_1_display_list) },
};

GJS_MODEL sky_rail_miu_scenery_models_geometry_object_3_model = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_geometry_object_3_model.inc"
    sky_rail_miu_scenery_models_51fc0_geometry_object_3_model_fields_0(sky_rail_miu_scenery_models_geometry_object_3_model_vertex_arrays, NULL, sky_rail_miu_scenery_models_geometry_object_3_model_opaque_meshes, NULL)
};

GJS_OBJECT sky_rail_miu_scenery_models_geometry_object_3 = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_geometry_object_3.inc"
    sky_rail_miu_scenery_models_51fc0_geometry_object_3_fields_0(&sky_rail_miu_scenery_models_geometry_object_3_model, &sky_rail_miu_scenery_models_geometry_object_2, NULL)
};

char sky_rail_miu32_mo001_label_1[12] __attribute__((aligned(4))) = "miu32_mo001";

NJS_TEXNAME sky_rail_miu_scenery_models_texture_list_2_names[1] = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_texture_list_2_names.inc"
    { sky_rail_miu_scenery_models_51fc0_texture_list_2_names_fields_0(sky_rail_miu32_mo001_label_1) },
};

NJS_TEXLIST sky_rail_miu_scenery_models_texture_list_2 = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_texture_list_2.inc"
    sky_rail_miu_scenery_models_51fc0_texture_list_2_fields_0(sky_rail_miu_scenery_models_texture_list_2_names)
};

NJS_POINT3 sky_rail_miu_scenery_models_geometry_object_4_model_vertex_attribute_0_points[32] = {
ASSET_lbl_6_data_5333C
};

NJS_VECTOR sky_rail_miu_scenery_models_vectors_4[32] = {
ASSET_sky_rail_miu_scenery_models_vectors_4
};

NJS_TEX sky_rail_miu_scenery_models_geometry_object_4_model_vertex_attribute_2_texcoords[32] = {
ASSET_lbl_6_data_5363C
};

GJS_ARRAY sky_rail_miu_scenery_models_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg06D/sky_rail_miu/scenery_models_51fc0_geometry_object_4_model_vertex_arrays.inc"
    scenery_models_51fc0_geometry_object_4_model_vertex_arrays_fields_0(sky_rail_miu_scenery_models_geometry_object_4_model_vertex_attribute_0_points, sky_rail_miu_scenery_models_vectors_4, sky_rail_miu_scenery_models_geometry_object_4_model_vertex_attribute_2_texcoords),
};

GJS_MATERIAL sky_rail_miu_scenery_models_geometry_object_4_model_transparent_meshes_0_materials[10] = {
ASSET_lbl_6_data_536FC
};

Uint8 sky_rail_miu_scenery_models_geometry_object_4_model_transparent_meshes_0_display_list[160] __attribute__((aligned(32))) = {
ASSET_lbl_6_data_53760
};

GJS_MESHSET sky_rail_miu_scenery_models_geometry_object_4_model_transparent_meshes[1] = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_geometry_meshes_4.inc"
    { sky_rail_miu_scenery_models_51fc0_geometry_meshes_4_fields_0(sky_rail_miu_scenery_models_geometry_object_4_model_transparent_meshes_0_materials, sky_rail_miu_scenery_models_geometry_object_4_model_transparent_meshes_0_display_list) },
};

GJS_MODEL sky_rail_miu_scenery_models_geometry_object_4_model = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_geometry_object_4_model.inc"
    sky_rail_miu_scenery_models_51fc0_geometry_object_4_model_fields_0(sky_rail_miu_scenery_models_geometry_object_4_model_vertex_arrays, NULL, NULL, sky_rail_miu_scenery_models_geometry_object_4_model_transparent_meshes)
};

GJS_OBJECT sky_rail_miu_scenery_models_geometry_object_4 = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_geometry_object_4.inc"
    sky_rail_miu_scenery_models_51fc0_geometry_object_4_fields_0(&sky_rail_miu_scenery_models_geometry_object_4_model, NULL, NULL)
};

NJS_TEXNAME sky_rail_miu_scenery_models_texture_names_3[1] = {
#include "assets/stg06D/sky_rail_miu_scenery_models_51fc0_texture_names_3.inc"
    { sky_rail_miu_scenery_models_51fc0_texture_names_3_fields_0(sky_rail_miu32_mo001_label_1) },
};

/* Keep the Stage06 bindings for the shared provider. */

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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_TEXNAME sky_rail_miu_scenery_models_texture_names_3[1];
extern NJS_TEXLIST sky_rail_single_texture_list_texture_lists_1;

NJS_TEXLIST sky_rail_single_texture_list_texture_lists_1 = { sky_rail_miu_scenery_models_texture_names_3, 1 };


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2


NJS_POINT3 sky_rail_miu_scenery_attachment_points[24] = {
ASSET_sky_rail_miu_scenery_attachment_points
};

NJS_VECTOR sky_rail_miu_scenery_attachment_vectors[24] = {
ASSET_sky_rail_miu_scenery_attachment_vectors
};

NJS_TEX sky_rail_miu_scenery_attachment_textures[24] = {
ASSET_sky_rail_miu_scenery_attachment_textures
};

GJS_ARRAY sky_rail_miu_scenery_attachment_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg06D/sky_rail/miu_scenery_attachment_geometry_object_model_vertex_arrays.inc"
    miu_scenery_attachment_geometry_object_model_vertex_arrays_fields_0(sky_rail_miu_scenery_attachment_points, sky_rail_miu_scenery_attachment_vectors, sky_rail_miu_scenery_attachment_textures),
};

GJS_MATERIAL sky_rail_miu_scenery_attachment_geometry_materials[10] = {
ASSET_sky_rail_miu_scenery_attachment_geometry_materials
};

Uint8 sky_rail_miu_scenery_attachment_geometry_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_attachment_geometry_meshes_1_display_list
};

GJS_MESHSET sky_rail_miu_scenery_attachment_geometry_meshes[1] = {
#include "assets/stg06D/sky_rail_miu_scenery_attachment_geometry_meshes.inc"
    { sky_rail_miu_scenery_attachment_geometry_meshes_fields_0(sky_rail_miu_scenery_attachment_geometry_materials, sky_rail_miu_scenery_attachment_geometry_meshes_1_display_list) },
};

GJS_MODEL sky_rail_miu_scenery_attachment_geometry_object_model = {
#include "assets/stg06D/sky_rail_miu_scenery_attachment_geometry_object_model.inc"
    sky_rail_miu_scenery_attachment_geometry_object_model_fields_0(sky_rail_miu_scenery_attachment_geometry_object_model_vertex_arrays, NULL, NULL, sky_rail_miu_scenery_attachment_geometry_meshes)
};

GJS_OBJECT sky_rail_miu_scenery_attachment_geometry_object = {
#include "assets/stg06D/sky_rail_miu_scenery_attachment_geometry_object.inc"
    sky_rail_miu_scenery_attachment_geometry_object_fields_0(&sky_rail_miu_scenery_attachment_geometry_object_model, NULL, NULL)
};

extern NJS_TEXLIST sky_rail_miu_scenery_models_texture_list_1;
extern NJS_TEXLIST sky_rail_single_texture_list_texture_lists_1;
extern NJS_TEXLIST sky_rail_miu_scenery_models_texture_list_2;
extern NJS_TEXLIST sky_rail_dust_textures_texture_lists;

NJS_TEXLIST *sky_rail_miu_scenery_attachment_texture_lists[5] = {
#include "assets/stg06D/sky_rail_miu_scenery_attachment_texture_lists.inc"
    sky_rail_miu_scenery_attachment_texture_lists_fields_0(&sky_rail_miu_scenery_models_texture_list_1, &sky_rail_single_texture_list_texture_lists_1, &sky_rail_miu_scenery_models_texture_list_2, &sky_rail_dust_textures_texture_lists),
};

f32 sky_rail_pnp_impact_velocity_scale =
ASSET_lbl_6_data_53CA0
;
f32 sky_rail_pnp_impact_impulse_scale =
ASSET_lbl_6_data_53CA4
;

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

CCL_INFO sky_rail_pnp_collision_collision_shapes[5] = {
    { 11, 0, 112, 0, 0x00000000u, { 0.0f, -8.0f, 0.0f }, 8.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 11, 6, 119, 0, 0x00000000u, { 0.0f, -16.4400005f, 0.0f }, 6.0f, 10.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 11, 3, 119, 0, 0x00000000u, { 0.0f, -16.0f, 0.0f }, 7.0f, 6.5f, 1.0f, 0.0f, 0, 0, 0 },
    { 11, 3, 119, 0, 0x00000000u, { 0.0f, -16.0f, 0.0f }, 7.0f, 6.5f, 1.0f, 0.0f, 0, 0, 0 },
    { 11, 3, 119, 0, 0x00000000u, { 0.0f, -16.0f, 0.0f }, 7.0f, 6.5f, 1.0f, 0.0f, 0, 0, 0 },
};

#include <stddef.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/game_state.h>

typedef struct {
    Angle rotation;
    f32 oscillation;
    f32 originY;
    f32 velocity;
    f32 launchImpulse;
} PnpWork;

#define PNP_WORK(tp) ((PnpWork *)(tp)->mwp)

size_assert(PnpWork, 0x14);
static_assert(offsetof(PnpWork, originY) == 8);
extern NJS_TEXLIST sky_rail_miu_scenery_models_texture_list_1;
extern NJS_TEXLIST sky_rail_miu_scenery_models_texture_list_2;
extern NJS_TEXLIST sky_rail_single_texture_list_texture_lists_1;
extern GJS_OBJECT sky_rail_miu_scenery_models_geometry_object_3;
extern GJS_OBJECT sky_rail_miu_scenery_models_geometry_object_4;
extern GJS_OBJECT sky_rail_miu_scenery_attachment_geometry_object;
extern f32 sky_rail_pnp_impact_velocity_scale;
extern f32 sky_rail_pnp_impact_impulse_scale;
extern CCL_INFO sky_rail_pnp_collision_collision_shapes[5];

void ObjectPnpDest(task *);
void ObjectPnpExec(task *);
void ObjectPnpDisp(task *);
void ObjectPnpDispSort(task *);
void CCL_CalcRangeFromWork(colliwk *);
void SetPlayerRumble(s32, s32, s32, s32);
void SetPlayerPositionWithHistory(s32, f32, f32, f32);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void EmitRadialPhaseDust(const NJS_POINT3 *, f32, f32, s32);
void EmitRotatingDustBurst(const NJS_POINT3 *, f32, f32, s32);
void gjDrawModel(const GJS_MODEL *);
void late_DrawModel(GJS_MODEL *);
void gjSetFog(void);
void njEnableFog(void);
void njDisableFog(void);
float atan2f(float, float);
inline float fabsf(float);

void ObjectPnp(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(PnpWork));
    if (tp->mwp) {
        work->smode = 0;
        CCL_Init(tp, sky_rail_pnp_collision_collision_shapes, 5, 4);
        work->cwp->flag |= 0x40;
        tp->disp = ObjectPnpDisp;
        tp->disp_sort = ObjectPnpDispSort;
        tp->exec = ObjectPnpExec;
        PNP_WORK(tp)->originY = work->pos.y;
        work->pos.y += 19.0f;
        tp->twp->id = 9;
        tp->dest = ObjectPnpDest;
    }
}

void ObjectPnpDest(task *tp)
{
    taskwk *work = tp->twp;

    syFree(tp->mwp);
    tp->mwp = NULL;
}


/** Rebounds the player on contact and updates the object's motion and collision. */
void ObjectPnpExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR query;
    NJS_VECTOR velocity;
    NJS_VECTOR horizontal;
    NJS_VECTOR launch;
    NJS_VECTOR impact;
    NJS_VECTOR point;
    NJS_POINT3 *playerPosition;
    f32 horizontalSpeed;
    f32 rebound;
    f32 oldY;
    f32 speed;
    s32 player;
    s32 i;
    Angle angle;

    if (!sa2GameState.timeStopMask)
        tp->work.l = 0;
    if (work->cwp->flag & 1) {
        player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
        if (player >= 0) {
            query = work->pos;
            query.y -= 8.0f;
            if (!work->cwp->my_num ||
                (player = EitherPlayerWithinSphere(&query, 8.0f) - 1) >= 0) {
                SE_Call(0, NULL, 0, 0);
                tp->work.l = sa2GameState.timeStopMask;
                playerPosition = &playertwp[player]->pos;
                velocity = playertp[player]->mwp->spd;
                horizontal = velocity;
                horizontal.y = 0.0f;
                rebound = njScalor(&velocity);
                speed = rebound;
                horizontalSpeed = njScalor(&horizontal);
                if (speed > 2.0f) {
                    if (horizontalSpeed > 0.4f) {
                        horizontalSpeed = 0.4f / horizontalSpeed;
                        horizontal.x *= horizontalSpeed;
                        horizontal.z *= horizontalSpeed;
                    } else if (horizontalSpeed > 0.01f) {
                        horizontalSpeed = 0.2f / horizontalSpeed;
                        horizontal.x *= horizontalSpeed;
                        horizontal.z *= horizontalSpeed;
                    }
                }
                rebound *= 0.7f;
                PNP_WORK(tp)->oscillation = rebound;
                if (velocity.y < 0.0f) {
                    if (rebound < 1.0f)
                        rebound = 1.0f;
                    SetPlayerPositionWithHistory(player, playerPosition->x,
                                                 0.1f + playerPosition->y, playerPosition->z);
                    SetVelocityP(player, -horizontal.x, velocity.y < 0.0f ? 0.1f + rebound : 0.0f,
                                 -horizontal.z);
                    if (speed > 2.0f) {
                        Angle playerAngle;
                        playerAngle =
                            -(s32)(10430.38043493439 * atan2f(playerPosition->x - work->pos.x,
                                                              playerPosition->z - work->pos.z)) +
                            0xc000;
                        playertwp[player]->ang.y = playerAngle;
                    }
                    playerpwp[player]->nocontimer = 13;
                }
                PNP_WORK(tp)->velocity = sky_rail_pnp_impact_velocity_scale * fabsf(rebound);
                work->btimer = 23;
                PNP_WORK(tp)->launchImpulse =
                    (1.0f / 23.0f) * fabsf(rebound * sky_rail_pnp_impact_impulse_scale);
                launch = work->pos;
                launch.y += -9.0f;
                EmitRadialPhaseDust(&launch, 5.0f, 2.8f, 7);
                SetPlayerRumble(player, 4, 15, 0);
            } else {
                tp->work.l = sa2GameState.timeStopMask;
                if (work->cwp->flag & 2)
                    PNP_WORK(tp)->oscillation += 0.05f;
            }
        }
    }
    if ((tp->work.l || !sa2GameState.timeStopMask) && (u8)work->btimer) {
        --work->btimer;

        PNP_WORK(tp)->velocity += PNP_WORK(tp)->launchImpulse;
        if ((u8)work->btimer < 18)
            work->cwp->flag |= 0x40;
        else
            work->cwp->flag &= ~0x40;
        if ((u8)work->btimer == 10)
            SE_Call(1, NULL, 0, 0);
    }
    if (tp->work.l || !sa2GameState.timeStopMask) {
        oldY = work->pos.y;

        PNP_WORK(tp)->oscillation *= 0.98f;
        if ((u8)work->btimer == 0)
            PNP_WORK(tp)->velocity *= 0.99f;
        PNP_WORK(tp)->velocity -= 0.1f;
        work->pos.y += PNP_WORK(tp)->velocity;
        if (work->pos.y < 19.0f + PNP_WORK(tp)->originY) {
            PNP_WORK(tp)->velocity += 0.1f;
            if (fabsf(PNP_WORK(tp)->velocity) > 1.0f) {
                impact = work->pos;
                impact.y -= 22.0f;
                EmitRadialPhaseDust(&impact, 8.0f, 2.5f, 8);
                EmitRotatingDustBurst(&impact, 5.0f, 1.5f, 6);
                SE_Call(2, NULL, 0, 0);
            }

            if (PNP_WORK(tp)->velocity > 1.0f)
                PNP_WORK(tp)->velocity = 1.0f;
            if (PNP_WORK(tp)->velocity < -1.0f)
                PNP_WORK(tp)->velocity = -1.0f;
            PNP_WORK(tp)->velocity *= 0.97f;
            work->pos.y = 19.0f + PNP_WORK(tp)->originY;
        }
        if (work->pos.y > PNP_WORK(tp)->originY + (50.0f + work->scl.x))
            work->pos.y = PNP_WORK(tp)->originY + (50.0f + work->scl.x);
        oldY = work->pos.y - oldY;
        PNP_WORK(tp)->oscillation = 0.98f * PNP_WORK(tp)->oscillation + 0.02f * oldY;
        PNP_WORK(tp)->rotation +=
            (s32)(182.04444885253906 *
                  (360.0 * ((double)PNP_WORK(tp)->oscillation / (2.0 * 3.14 * 5.0))));
        angle = -PNP_WORK(tp)->rotation - 0x1555;
        for (i = 0; i < 3; ++i) {
            point.x = 9.0f;
            point.y = 0.0f;
            point.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, angle);
            njCalcPoint(NULL, &point, &point);
            njPopMatrix(1);
            work->cwp->info[i + 2].angy = angle;
            work->cwp->info[i + 2].center.x = point.x;
            work->cwp->info[i + 2].center.z = point.z;
            angle += 0x5555;
        }
    }
    CCL_CalcRangeFromWork(work->cwp);
    CCL_Entry(tp);
}

void ObjectPnpDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *node;
    f32 offset;
    njSetTexture(&sky_rail_miu_scenery_models_texture_list_1);
    node = &sky_rail_miu_scenery_models_geometry_object_3;
    njPushMatrixEx();
    njTranslate(NULL, work->pos.x, work->pos.y - 19.0f, work->pos.z);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(node->model);
    node = node->child;
    njPushMatrixEx();
    njTranslateV(NULL, &node->pos);
    njRotateY(NULL, -PNP_WORK(tp)->rotation);
    late_DrawModel(node->model);
    njPopMatrix(1);
    node = node->sibling;
    offset = (u8)work->btimer ? (-5.0f / 23.0f) * work->btimer : 0.0f;
    njTranslate(NULL, node->pos.x, node->pos.y + offset, node->pos.z);
    late_DrawModel(node->model);
    njPopMatrix(1);
}

void ObjectPnpDispSort(task *tp)
{
    taskwk *work = tp->twp;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njSetTexture(&sky_rail_miu_scenery_models_texture_list_2);
    njTranslate(NULL, work->pos.x, 0.01f + PNP_WORK(tp)->originY, work->pos.z);
    njRotateY(NULL, work->ang.y);
    gjDrawModel(sky_rail_miu_scenery_models_geometry_object_4.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&sky_rail_single_texture_list_texture_lists_1);
    njTranslate(NULL, work->pos.x, PNP_WORK(tp)->originY + (50.0f + work->scl.x), work->pos.z);
    njRotateY(NULL, work->ang.y);
    gjDrawModel(sky_rail_miu_scenery_attachment_geometry_object.model);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

inline float fabsf(float value)
{
    return  __fabsf ( value );
}
