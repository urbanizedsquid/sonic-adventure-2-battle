/** Railside scenery and moving model variants with proximity-based collision. */
#include <STAGE/stg06_sky_rail/mobile_assets_context.h>
#include <common/land_model_work.h>
#include <samt/sonic/njctrl.h>

void ObjectRailobjcl(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        tp->disp = RailObjCDisp;
        tp->exec = RailObjCExec;
        tp->dest = RailObjCDest;
        work->smode = 0;
        tp->fwp = (forcewk *)&sky_rail_ginja_geometry_texture_list_1;
        tp->mwp = (motionwk *)&sky_rail_ginja_geometry_object_2;
        work->wtimer = (u16)(s32)(182.04444885253906f * (360.0f * (3.0517578125e-05f * (f32)rand())));
        CCL_Init(tp, &sky_rail_ginja_geometry_collision_shapes_1, 1, 4);
    }
}

void ObjectRailobjcr(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        tp->disp = RailObjCDisp;
        tp->exec = RailObjCExec;
        tp->dest = RailObjCDest;
        work->smode = 0;
        tp->fwp = (forcewk *)&sky_rail_ginja_geometry_texture_list_2;
        tp->mwp = (motionwk *)&sky_rail_ginja_geometry_object_4;
        work->wtimer = (u16)(s32)(182.04444885253906f * (360.0f * (3.0517578125e-05f * (f32)rand())));
        CCL_Init(tp, &sky_rail_ginja_geometry_collision_shapes_2, 1, 4);
    }
}

void RailObjCDest(task *tp)
{
    taskwk *work = tp->twp;
    tp->mwp = NULL;
    tp->fwp = NULL;
}

void RailObjCExec(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        if ((s8)sa2GameState.timeStopMask == 0) work->wtimer += sky_rail_ginja_geometry_signed_words;
        CCL_Entry(tp);
    }
}

void RailObjCDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = (GJS_OBJECT *)tp->mwp;
    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    if (object->ang[1] != 0) njRotateY(NULL, object->ang[1]);
    late_DrawModel(object->model);
    object = object->child;
    njTranslateV(NULL, &object->pos);
    njRotateY(NULL, object->ang[1]);
    njRotateX(NULL, (Angle)(182.04444885253906f * (sky_rail_mobile_land_pitch_amplitude_degrees * njSin((Angle)work->wtimer))));
    late_DrawModel(object->model);
    njPopMatrix(1);
}


void ObjectMotool(task *tp)
{
    taskwk *work = tp->twp;
    RailMovingModelInit(tp, &sky_rail_ginja_geometry_texture_list_3, &sky_rail_ginja_geometry_object_6, &sky_rail_ginja_geometry_object, 1, 0, &sky_rail_ginja_geometry_collision_shapes_3, 1);
}


void ObjectRailobjbr(task *tp)
{
    taskwk *work = tp->twp;
    RailMovingModelInit(tp, &sky_rail_ginja_geometry_texture_list_5, &sky_rail_ginja_geometry_object_14, NULL, 1, 0, &sky_rail_ginja_geometry_collision_shapes_4, 1);
}


void ObjectRailobjbl(task *tp)
{
    taskwk *work = tp->twp;
    RailMovingModelInit(tp, &sky_rail_ginja_geometry_texture_list_4, &sky_rail_ginja_geometry_object_10, NULL, 1, 0, &sky_rail_ginja_geometry_collision_shapes_5, 1);
}



void RailMovingModelInit(task *tp, NJS_TEXLIST *textures, GJS_OBJECT *render_object,
                         const NJS_OBJECT *collision_object, s32 clipped, u32 flags,
                         CCL_INFO *collision, s32 count)
{
    taskwk *work = tp->twp;
    MobileAssetWork *state;
    f32 radius;
    u32 mobile_flags;
    if ((s8)work->smode == 0 && CheckRangeOut(tp) != 0) return;
    tp->mwp = (motionwk *)syCalloc(1, sizeof(MobileAssetWork));
    if (tp->mwp == 0) return;
    ((MobileAssetWork *)tp->mwp)->render_object = render_object;
    ((MobileAssetWork *)tp->mwp)->textures = textures;
    if (((MobileAssetWork *)tp->mwp)->render_object != 0) {
        if (clipped != 0) tp->disp = RailMovingModelDispRotateX;
        else tp->disp = RailMovingModelDispRotateZ;
    }
    tp->exec = RailMovingModelExec;
    tp->dest = RailMovingModelDestructor;
    if (collision_object != 0) {
        state = (MobileAssetWork *)tp->mwp;
        state->object = *collision_object;
        state->object.evalflags &= ~3;
        state->object.ang.y = work->ang.y;
        state->object.ang.z = work->ang.z;
        state->object.ang.x = work->ang.x;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njCalcPoint(NULL, &state->object.pos, &state->object.pos);
        njPopMatrix(1);
        mobile_flags = flags | 1;
        radius = 15.0f + state->object.model->r;
        if (radius > 20.0f)
            mobile_flags |= LAND_LARGE_RADIUS_CLASS;
        else if (radius > 10.0f)
            mobile_flags |= LAND_MEDIUM_RADIUS_CLASS;
        else if (radius > 3.0f)
            mobile_flags |= LAND_SMALL_RADIUS_CLASS;
        else
            mobile_flags |= LAND_MINIMUM_RADIUS_CLASS;
        LandAddMobileEntry(mobile_flags, tp, &state->object);
        if (collision != 0) CCL_Init(tp, collision, count, 4);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &state->object.pos);
        njRotateZ(NULL, work->ang.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njCalcPoint(NULL, &state->object.model->center, &((MobileAssetWork *)tp->mwp)->center);
        njPopMatrix(1);
    }
}

void RailMovingModelDestructor(task *tp)
{
    taskwk *work = tp->twp;
    if (((MobileAssetWork *)tp->mwp)->object.model != 0)
        LandRemoveMobileEntry(tp, &((MobileAssetWork *)tp->mwp)->object);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

/** Updates nearby collision and advances the model's rotation unless time is stopped. */
void RailMovingModelExec(task *tp)
{
    taskwk *work = tp->twp;
    MobileAssetWork *state;
    if ((s8)work->smode != 0 || CheckRangeOut(tp) == 0) {
        if (((MobileAssetWork *)tp->mwp)->object.model != 0) {
            state = (MobileAssetWork *)tp->mwp;
            if (EitherPlayerWithinSphere(&((MobileAssetWork *)tp->mwp)->center, 15.0f + state->object.model->r) != 0) work->flag |= 0x100;
            else work->flag &= ~0x100;
        }
        if (work->cwp)
            CCL_Entry(tp);
        if ((s8)sa2GameState.timeStopMask == 0) work->wtimer += (s32)(182.04444885253906f * work->scl.x);
    }
}

void RailMovingModelDispRotateX(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *part = ((MobileAssetWork *)tp->mwp)->render_object;

    njSetTexture(((MobileAssetWork *)tp->mwp)->textures);
    OnControl3D(0x2400);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(part->model);

    njPushMatrixEx();
    part = part->child;
    if (part) {
        do {
            njTranslateEx(&part->pos);
            njRotateX(NULL, work->wtimer);
            njRotateY(NULL, part->ang[1]);
            late_DrawModel(part->model);
            njPopMatrixEx();
            njPushMatrixEx();
            part = part->sibling;
        } while (part);
    }
    njPopMatrix(2);
    OffControl3D(0x2400);
}

void RailMovingModelDispRotateZ(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *part = ((MobileAssetWork *)tp->mwp)->render_object;

    njSetTexture(((MobileAssetWork *)tp->mwp)->textures);
    OnControl3D(0x2400);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(part->model);

    njPushMatrixEx();
    part = part->child;
    if (part) {
        do {
            njTranslateEx(&part->pos);
            njRotateZ(NULL, work->wtimer);
            njRotateY(NULL, part->ang[1]);
            late_DrawModel(part->model);
            njPopMatrixEx();
            njPushMatrixEx();
            part = part->sibling;
        } while (part);
    }
    njPopMatrix(2);
    OffControl3D(0x2400);
}

#include "assets/stg06D/ginja_geometry_collisions.inc"

#include "assets/stg06D/ginja_geometry.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char sky_rail_miu128_loco002_label_3[15];
extern char sky_rail_miu64_loco002_label_2[14];
extern char sky_rail_miu64_ms004_label_3[12];
extern char sky_rail_miu64_ms010_label_1[12];
extern NJS_TEXNAME sky_rail_ginja_geometry_texture_list_1_names[4];
extern NJS_TEXLIST sky_rail_ginja_geometry_texture_list_1;
extern NJS_POINT3 sky_rail_ginja_geometry_points_1[16];
extern Uint32 sky_rail_ginja_geometry_object_1_model_vertex_arrays_2_components[16];
extern NJS_TEX sky_rail_ginja_geometry_textures_1[16];
extern GJS_ARRAY sky_rail_ginja_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_1[10];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_2[1];
extern Uint8 sky_rail_ginja_geometry_meshes_1_1_display_list[32];
extern Uint8 sky_rail_ginja_geometry_meshes_1_2_display_list[64];
extern GJS_MESHSET sky_rail_ginja_geometry_meshes_1[2];
extern GJS_MODEL sky_rail_ginja_geometry_object_1_model;
extern GJS_OBJECT sky_rail_ginja_geometry_object_1;
extern NJS_POINT3 sky_rail_ginja_geometry_points_2[94];
extern Uint32 sky_rail_ginja_geometry_object_2_model_vertex_arrays_2_components[94];
extern NJS_TEX sky_rail_ginja_geometry_textures_2[130];
extern GJS_ARRAY sky_rail_ginja_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_3[10];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_4[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_5[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_6[1];
extern Uint8 sky_rail_ginja_geometry_meshes_2_1_display_list[96];
extern Uint8 sky_rail_ginja_geometry_meshes_2_2_display_list[224];
extern Uint8 sky_rail_ginja_geometry_meshes_2_3_display_list[192];
extern Uint8 sky_rail_ginja_geometry_meshes_2_4_display_list[96];
extern GJS_MESHSET sky_rail_ginja_geometry_meshes_2[4];
extern GJS_MODEL sky_rail_ginja_geometry_object_2_model;
extern GJS_OBJECT sky_rail_ginja_geometry_object_2;
extern NJS_TEXNAME sky_rail_ginja_geometry_texture_list_2_names[4];
extern NJS_TEXLIST sky_rail_ginja_geometry_texture_list_2;
extern NJS_POINT3 sky_rail_ginja_geometry_points_3[16];
extern Uint32 sky_rail_ginja_geometry_object_3_model_vertex_arrays_2_components[16];
extern NJS_TEX sky_rail_ginja_geometry_textures_3[16];
extern GJS_ARRAY sky_rail_ginja_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_7[10];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_8[1];
extern Uint8 sky_rail_ginja_geometry_meshes_3_1_display_list[32];
extern Uint8 sky_rail_ginja_geometry_meshes_3_2_display_list[64];
extern GJS_MESHSET sky_rail_ginja_geometry_meshes_3[2];
extern GJS_MODEL sky_rail_ginja_geometry_object_3_model;
extern GJS_OBJECT sky_rail_ginja_geometry_object_3;
extern NJS_POINT3 sky_rail_ginja_geometry_points_4[97];
extern Uint32 sky_rail_ginja_geometry_object_4_model_vertex_arrays_2_components[97];
extern NJS_TEX sky_rail_ginja_geometry_textures_4[130];
extern GJS_ARRAY sky_rail_ginja_geometry_object_4_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_9[10];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_10[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_11[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_12[1];
extern Uint8 sky_rail_ginja_geometry_meshes_4_1_display_list[96];
extern Uint8 sky_rail_ginja_geometry_meshes_4_2_display_list[224];
extern Uint8 sky_rail_ginja_geometry_meshes_4_3_display_list[192];
extern Uint8 sky_rail_ginja_geometry_meshes_4_4_display_list[96];
extern GJS_MESHSET sky_rail_ginja_geometry_meshes_4[4];
extern GJS_MODEL sky_rail_ginja_geometry_object_4_model;
extern GJS_OBJECT sky_rail_ginja_geometry_object_4;
extern char sky_rail_miu64_mo011_label_2[12];
extern char sky_rail_miu64_ms001_label_2[12];
extern char sky_rail_miu64_ms002_label_2[12];
extern char sky_rail_miu64_ms003_label_2[12];
extern char sky_rail_pum64_4_label_3[8];
extern NJS_TEXNAME sky_rail_ginja_geometry_texture_list_3_names[7];
extern NJS_TEXLIST sky_rail_ginja_geometry_texture_list_3;
extern NJS_POINT3 sky_rail_ginja_geometry_points_5[117];
extern Uint32 sky_rail_ginja_geometry_object_5_model_vertex_arrays_2_components[117];
extern NJS_TEX sky_rail_ginja_geometry_textures_5[143];
extern GJS_ARRAY sky_rail_ginja_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_13[10];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_14[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_15[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_16[1];
extern Uint8 sky_rail_ginja_geometry_meshes_5_1_display_list[224];
extern Uint8 sky_rail_ginja_geometry_meshes_5_2_display_list[160];
extern Uint8 sky_rail_ginja_geometry_meshes_5_3_display_list[96];
extern Uint8 sky_rail_ginja_geometry_meshes_5_4_display_list[64];
extern GJS_MESHSET sky_rail_ginja_geometry_meshes_5[4];
extern GJS_MODEL sky_rail_ginja_geometry_object_5_model;
extern GJS_OBJECT sky_rail_ginja_geometry_object_5;
extern NJS_POINT3 sky_rail_ginja_geometry_points_6[99];
extern Uint32 sky_rail_ginja_geometry_object_6_model_vertex_arrays_2_components[99];
extern NJS_TEX sky_rail_ginja_geometry_textures_6[114];
extern GJS_ARRAY sky_rail_ginja_geometry_object_6_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_17[10];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_18[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_19[2];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_20[2];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_21[1];
extern Uint8 sky_rail_ginja_geometry_meshes_6_1_display_list[64];
extern Uint8 sky_rail_ginja_geometry_meshes_6_2_display_list[160];
extern Uint8 sky_rail_ginja_geometry_meshes_6_3_display_list[64];
extern Uint8 sky_rail_ginja_geometry_meshes_6_4_display_list[160];
extern Uint8 sky_rail_ginja_geometry_meshes_6_5_display_list[192];
extern GJS_MESHSET sky_rail_ginja_geometry_meshes_6[5];
extern GJS_MODEL sky_rail_ginja_geometry_object_6_model;
extern GJS_OBJECT sky_rail_ginja_geometry_object_6;
extern NJS_MATERIAL sky_rail_ginja_geometry_materials[1];
extern Sint16 sky_rail_ginja_geometry_object_model_meshes_1_indices[14];
extern NJS_MESHSET_GC24 sky_rail_ginja_geometry_object_model_meshes[1];
extern NJS_POINT3 sky_rail_ginja_geometry_points_7[12];
extern NJS_VECTOR sky_rail_ginja_geometry_vectors[12];
extern NJS_MODEL sky_rail_ginja_geometry_object_model;
extern NJS_OBJECT sky_rail_ginja_geometry_object;
extern char sky_rail_miu64_ms006_label_2[12];
extern char sky_rail_miu64_ms008_label_1[12];
extern char sky_rail_pum128_13_label_3[10];
extern NJS_TEXNAME sky_rail_ginja_geometry_texture_list_4_names[6];
extern NJS_TEXLIST sky_rail_ginja_geometry_texture_list_4;
extern NJS_POINT3 sky_rail_ginja_geometry_points_8[8];
extern Uint32 sky_rail_ginja_geometry_object_7_model_vertex_arrays_2_components[8];
extern NJS_TEX sky_rail_ginja_geometry_textures_7[8];
extern GJS_ARRAY sky_rail_ginja_geometry_object_7_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_22[10];
extern Uint8 sky_rail_ginja_geometry_meshes_7_1_display_list[64];
extern GJS_MESHSET sky_rail_ginja_geometry_meshes_7[1];
extern GJS_MODEL sky_rail_ginja_geometry_object_7_model;
extern GJS_OBJECT sky_rail_ginja_geometry_object_7;
extern NJS_POINT3 sky_rail_ginja_geometry_points_9[8];
extern Uint32 sky_rail_ginja_geometry_object_8_model_vertex_arrays_2_components[8];
extern NJS_TEX sky_rail_ginja_geometry_textures_8[8];
extern GJS_ARRAY sky_rail_ginja_geometry_object_8_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_23[10];
extern Uint8 sky_rail_ginja_geometry_meshes_8_1_display_list[64];
extern GJS_MESHSET sky_rail_ginja_geometry_meshes_8[1];
extern GJS_MODEL sky_rail_ginja_geometry_object_8_model;
extern GJS_OBJECT sky_rail_ginja_geometry_object_8;
extern NJS_POINT3 sky_rail_ginja_geometry_points_10[8];
extern Uint32 sky_rail_ginja_geometry_object_9_model_vertex_arrays_2_components[8];
extern NJS_TEX sky_rail_ginja_geometry_textures_9[8];
extern GJS_ARRAY sky_rail_ginja_geometry_object_9_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_24[10];
extern Uint8 sky_rail_ginja_geometry_meshes_9_1_display_list[64];
extern GJS_MESHSET sky_rail_ginja_geometry_meshes_9[1];
extern GJS_MODEL sky_rail_ginja_geometry_object_9_model;
extern GJS_OBJECT sky_rail_ginja_geometry_object_9;
extern NJS_POINT3 sky_rail_ginja_geometry_points_11[101];
extern Uint32 sky_rail_ginja_geometry_object_10_model_vertex_arrays_2_components[101];
extern NJS_TEX sky_rail_ginja_geometry_textures_10[108];
extern GJS_ARRAY sky_rail_ginja_geometry_object_10_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_25[10];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_26[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_27[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_28[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_29[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_30[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_31[1];
extern Uint8 sky_rail_ginja_geometry_meshes_10_1_display_list[32];
extern Uint8 sky_rail_ginja_geometry_meshes_10_2_display_list[32];
extern Uint8 sky_rail_ginja_geometry_meshes_10_3_display_list[160];
extern Uint8 sky_rail_ginja_geometry_meshes_10_4_display_list[64];
extern Uint8 sky_rail_ginja_geometry_meshes_10_5_display_list[64];
extern Uint8 sky_rail_ginja_geometry_meshes_10_6_display_list[96];
extern Uint8 sky_rail_ginja_geometry_meshes_10_7_display_list[128];
extern GJS_MESHSET sky_rail_ginja_geometry_meshes_10[7];
extern GJS_MODEL sky_rail_ginja_geometry_object_10_model;
extern GJS_OBJECT sky_rail_ginja_geometry_object_10;
extern NJS_TEXNAME sky_rail_ginja_geometry_texture_list_5_names[6];
extern NJS_TEXLIST sky_rail_ginja_geometry_texture_list_5;
extern NJS_POINT3 sky_rail_ginja_geometry_points_12[8];
extern Uint32 sky_rail_ginja_geometry_object_11_model_vertex_arrays_2_components[8];
extern NJS_TEX sky_rail_ginja_geometry_textures_11[8];
extern GJS_ARRAY sky_rail_ginja_geometry_object_11_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_32[10];
extern Uint8 sky_rail_ginja_geometry_meshes_11_1_display_list[64];
extern GJS_MESHSET sky_rail_ginja_geometry_meshes_11[1];
extern GJS_MODEL sky_rail_ginja_geometry_object_11_model;
extern GJS_OBJECT sky_rail_ginja_geometry_object_11;
extern NJS_POINT3 sky_rail_ginja_geometry_points_13[8];
extern Uint32 sky_rail_ginja_geometry_object_12_model_vertex_arrays_2_components[8];
extern NJS_TEX sky_rail_ginja_geometry_textures_12[8];
extern GJS_ARRAY sky_rail_ginja_geometry_object_12_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_33[10];
extern Uint8 sky_rail_ginja_geometry_meshes_12_1_display_list[64];
extern GJS_MESHSET sky_rail_ginja_geometry_meshes_12[1];
extern GJS_MODEL sky_rail_ginja_geometry_object_12_model;
extern GJS_OBJECT sky_rail_ginja_geometry_object_12;
extern NJS_POINT3 sky_rail_ginja_geometry_points_14[4];
extern Uint32 sky_rail_ginja_geometry_object_13_model_vertex_arrays_2_components[4];
extern NJS_TEX sky_rail_ginja_geometry_textures_13[4];
extern GJS_ARRAY sky_rail_ginja_geometry_object_13_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_34[10];
extern Uint8 sky_rail_ginja_geometry_meshes_13_1_display_list[32];
extern GJS_MESHSET sky_rail_ginja_geometry_meshes_13[1];
extern GJS_MODEL sky_rail_ginja_geometry_object_13_model;
extern GJS_OBJECT sky_rail_ginja_geometry_object_13;
extern NJS_POINT3 sky_rail_ginja_geometry_points_15[101];
extern Uint32 sky_rail_ginja_geometry_object_14_model_vertex_arrays_2_components[101];
extern NJS_TEX sky_rail_ginja_geometry_textures_14[108];
extern GJS_ARRAY sky_rail_ginja_geometry_object_14_model_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_35[10];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_36[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_37[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_38[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_39[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_40[1];
extern GJS_MATERIAL sky_rail_ginja_geometry_materials_41[1];
extern Uint8 sky_rail_ginja_geometry_meshes_14_1_display_list[96];
extern Uint8 sky_rail_ginja_geometry_meshes_14_2_display_list[32];
extern Uint8 sky_rail_ginja_geometry_meshes_14_3_display_list[128];
extern Uint8 sky_rail_ginja_geometry_meshes_14_4_display_list[160];
extern Uint8 sky_rail_ginja_geometry_meshes_14_5_display_list[64];
extern Uint8 sky_rail_ginja_geometry_meshes_14_6_display_list[32];
extern Uint8 sky_rail_ginja_geometry_meshes_14_7_display_list[64];
extern GJS_MESHSET sky_rail_ginja_geometry_meshes_14[7];
extern GJS_MODEL sky_rail_ginja_geometry_object_14_model;
extern GJS_OBJECT sky_rail_ginja_geometry_object_14;

char sky_rail_miu128_loco002_label_3[15] __attribute__((aligned(4))) = "miu128_loco002";

char sky_rail_miu64_loco002_label_2[14] __attribute__((aligned(4))) = "miu64_loco002";

char sky_rail_miu64_ms004_label_3[12] __attribute__((aligned(4))) = "miu64_ms004";

char sky_rail_miu64_ms010_label_1[12] __attribute__((aligned(4))) = "miu64_ms010";

NJS_TEXNAME sky_rail_ginja_geometry_texture_list_1_names[4] = { { sky_rail_miu128_loco002_label_3, 0x0u, 0x0u }, { sky_rail_miu64_loco002_label_2, 0x0u, 0x0u }, { sky_rail_miu64_ms004_label_3, 0x0u, 0x0u }, { sky_rail_miu64_ms010_label_1, 0x0u, 0x0u } };

NJS_TEXLIST sky_rail_ginja_geometry_texture_list_1 = { sky_rail_ginja_geometry_texture_list_1_names, 4 };

NJS_POINT3 sky_rail_ginja_geometry_points_1[16] = {
ASSET_sky_rail_ginja_geometry_points_1
};

Uint32 sky_rail_ginja_geometry_object_1_model_vertex_arrays_2_components[16] = {
ASSET_sky_rail_ginja_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_ginja_geometry_textures_1[16] = {
ASSET_sky_rail_ginja_geometry_textures_1
};

GJS_ARRAY sky_rail_ginja_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg06D/ginja_geometry_object_1_model_vertex_arrays.inc"
    { ginja_geometry_object_1_model_vertex_arrays_fields_0(sky_rail_ginja_geometry_points_1) },
    { ginja_geometry_object_1_model_vertex_arrays_fields_1(sky_rail_ginja_geometry_object_1_model_vertex_arrays_2_components) },
    { ginja_geometry_object_1_model_vertex_arrays_fields_2(sky_rail_ginja_geometry_textures_1) },
    { ginja_geometry_object_1_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_1[10] = {
ASSET_sky_rail_ginja_geometry_materials_1
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_2[1] = {
ASSET_sky_rail_ginja_geometry_materials_2
};

Uint8 sky_rail_ginja_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_1_1_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_1_2_display_list
};

GJS_MESHSET sky_rail_ginja_geometry_meshes_1[2] = {
#include "assets/stg06D/sky_rail_ginja_geometry_meshes_1.inc"
    { sky_rail_ginja_geometry_meshes_1_fields_0(sky_rail_ginja_geometry_materials_1, sky_rail_ginja_geometry_meshes_1_1_display_list) },
    { sky_rail_ginja_geometry_meshes_1_fields_1(sky_rail_ginja_geometry_materials_2, sky_rail_ginja_geometry_meshes_1_2_display_list) },
};

GJS_MODEL sky_rail_ginja_geometry_object_1_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_1_model.inc"
    sky_rail_ginja_geometry_object_1_model_fields_0(sky_rail_ginja_geometry_object_1_model_vertex_arrays, NULL, sky_rail_ginja_geometry_meshes_1, NULL)
};

GJS_OBJECT sky_rail_ginja_geometry_object_1 = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_1.inc"
    sky_rail_ginja_geometry_object_1_fields_0(&sky_rail_ginja_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 sky_rail_ginja_geometry_points_2[94] = {
ASSET_sky_rail_ginja_geometry_points_2
};

Uint32 sky_rail_ginja_geometry_object_2_model_vertex_arrays_2_components[94] = {
ASSET_sky_rail_ginja_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_ginja_geometry_textures_2[130] = {
ASSET_sky_rail_ginja_geometry_textures_2
};

GJS_ARRAY sky_rail_ginja_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg06D/ginja_geometry_object_2_model_vertex_arrays.inc"
    { ginja_geometry_object_2_model_vertex_arrays_fields_0(sky_rail_ginja_geometry_points_2) },
    { ginja_geometry_object_2_model_vertex_arrays_fields_1(sky_rail_ginja_geometry_object_2_model_vertex_arrays_2_components) },
    { ginja_geometry_object_2_model_vertex_arrays_fields_2(sky_rail_ginja_geometry_textures_2) },
    { ginja_geometry_object_2_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_3[10] = {
ASSET_sky_rail_ginja_geometry_materials_3
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_4[1] = {
ASSET_sky_rail_ginja_geometry_materials_4
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_5[1] = {
ASSET_sky_rail_ginja_geometry_materials_5
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_6[1] = {
ASSET_sky_rail_ginja_geometry_materials_6
};

Uint8 sky_rail_ginja_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_2_1_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_2_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_2_2_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_2_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_2_3_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_2_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_2_4_display_list
};

GJS_MESHSET sky_rail_ginja_geometry_meshes_2[4] = {
#include "assets/stg06D/sky_rail_ginja_geometry_meshes_2.inc"
    { sky_rail_ginja_geometry_meshes_2_fields_0(sky_rail_ginja_geometry_materials_3, sky_rail_ginja_geometry_meshes_2_1_display_list) },
    { sky_rail_ginja_geometry_meshes_2_fields_1(sky_rail_ginja_geometry_materials_4, sky_rail_ginja_geometry_meshes_2_2_display_list) },
    { sky_rail_ginja_geometry_meshes_2_fields_2(sky_rail_ginja_geometry_materials_5, sky_rail_ginja_geometry_meshes_2_3_display_list) },
    { sky_rail_ginja_geometry_meshes_2_fields_3(sky_rail_ginja_geometry_materials_6, sky_rail_ginja_geometry_meshes_2_4_display_list) },
};

GJS_MODEL sky_rail_ginja_geometry_object_2_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_2_model.inc"
    sky_rail_ginja_geometry_object_2_model_fields_0(sky_rail_ginja_geometry_object_2_model_vertex_arrays, NULL, sky_rail_ginja_geometry_meshes_2, NULL)
};

GJS_OBJECT sky_rail_ginja_geometry_object_2 = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_2.inc"
    sky_rail_ginja_geometry_object_2_fields_0(&sky_rail_ginja_geometry_object_2_model, &sky_rail_ginja_geometry_object_1, NULL)
};

NJS_TEXNAME sky_rail_ginja_geometry_texture_list_2_names[4] = { { sky_rail_miu128_loco002_label_3, 0x0u, 0x0u }, { sky_rail_miu64_loco002_label_2, 0x0u, 0x0u }, { sky_rail_miu64_ms004_label_3, 0x0u, 0x0u }, { sky_rail_miu64_ms010_label_1, 0x0u, 0x0u } };

NJS_TEXLIST sky_rail_ginja_geometry_texture_list_2 = { sky_rail_ginja_geometry_texture_list_2_names, 4 };

NJS_POINT3 sky_rail_ginja_geometry_points_3[16] = {
ASSET_sky_rail_ginja_geometry_points_3
};

Uint32 sky_rail_ginja_geometry_object_3_model_vertex_arrays_2_components[16] = {
ASSET_sky_rail_ginja_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_ginja_geometry_textures_3[16] = {
ASSET_sky_rail_ginja_geometry_textures_3
};

GJS_ARRAY sky_rail_ginja_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg06D/ginja_geometry_object_3_model_vertex_arrays.inc"
    { ginja_geometry_object_3_model_vertex_arrays_fields_0(sky_rail_ginja_geometry_points_3) },
    { ginja_geometry_object_3_model_vertex_arrays_fields_1(sky_rail_ginja_geometry_object_3_model_vertex_arrays_2_components) },
    { ginja_geometry_object_3_model_vertex_arrays_fields_2(sky_rail_ginja_geometry_textures_3) },
    { ginja_geometry_object_3_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_7[10] = {
ASSET_sky_rail_ginja_geometry_materials_7
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_8[1] = {
ASSET_sky_rail_ginja_geometry_materials_8
};

Uint8 sky_rail_ginja_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_3_1_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_3_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_3_2_display_list
};

GJS_MESHSET sky_rail_ginja_geometry_meshes_3[2] = {
#include "assets/stg06D/sky_rail_ginja_geometry_meshes_3.inc"
    { sky_rail_ginja_geometry_meshes_3_fields_0(sky_rail_ginja_geometry_materials_7, sky_rail_ginja_geometry_meshes_3_1_display_list) },
    { sky_rail_ginja_geometry_meshes_3_fields_1(sky_rail_ginja_geometry_materials_8, sky_rail_ginja_geometry_meshes_3_2_display_list) },
};

GJS_MODEL sky_rail_ginja_geometry_object_3_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_3_model.inc"
    sky_rail_ginja_geometry_object_3_model_fields_0(sky_rail_ginja_geometry_object_3_model_vertex_arrays, NULL, sky_rail_ginja_geometry_meshes_3, NULL)
};

GJS_OBJECT sky_rail_ginja_geometry_object_3 = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_3.inc"
    sky_rail_ginja_geometry_object_3_fields_0(&sky_rail_ginja_geometry_object_3_model, NULL, NULL)
};

NJS_POINT3 sky_rail_ginja_geometry_points_4[97] = {
ASSET_sky_rail_ginja_geometry_points_4
};

Uint32 sky_rail_ginja_geometry_object_4_model_vertex_arrays_2_components[97] = {
ASSET_sky_rail_ginja_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_ginja_geometry_textures_4[130] = {
ASSET_sky_rail_ginja_geometry_textures_4
};

GJS_ARRAY sky_rail_ginja_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg06D/ginja_geometry_object_4_model_vertex_arrays.inc"
    { ginja_geometry_object_4_model_vertex_arrays_fields_0(sky_rail_ginja_geometry_points_4) },
    { ginja_geometry_object_4_model_vertex_arrays_fields_1(sky_rail_ginja_geometry_object_4_model_vertex_arrays_2_components) },
    { ginja_geometry_object_4_model_vertex_arrays_fields_2(sky_rail_ginja_geometry_textures_4) },
    { ginja_geometry_object_4_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_9[10] = {
ASSET_sky_rail_ginja_geometry_materials_9
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_10[1] = {
ASSET_sky_rail_ginja_geometry_materials_10
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_11[1] = {
ASSET_sky_rail_ginja_geometry_materials_11
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_12[1] = {
ASSET_sky_rail_ginja_geometry_materials_12
};

Uint8 sky_rail_ginja_geometry_meshes_4_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_4_1_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_4_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_4_2_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_4_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_4_3_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_4_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_4_4_display_list
};

GJS_MESHSET sky_rail_ginja_geometry_meshes_4[4] = {
#include "assets/stg06D/sky_rail_ginja_geometry_meshes_4.inc"
    { sky_rail_ginja_geometry_meshes_4_fields_0(sky_rail_ginja_geometry_materials_9, sky_rail_ginja_geometry_meshes_4_1_display_list) },
    { sky_rail_ginja_geometry_meshes_4_fields_1(sky_rail_ginja_geometry_materials_10, sky_rail_ginja_geometry_meshes_4_2_display_list) },
    { sky_rail_ginja_geometry_meshes_4_fields_2(sky_rail_ginja_geometry_materials_11, sky_rail_ginja_geometry_meshes_4_3_display_list) },
    { sky_rail_ginja_geometry_meshes_4_fields_3(sky_rail_ginja_geometry_materials_12, sky_rail_ginja_geometry_meshes_4_4_display_list) },
};

GJS_MODEL sky_rail_ginja_geometry_object_4_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_4_model.inc"
    sky_rail_ginja_geometry_object_4_model_fields_0(sky_rail_ginja_geometry_object_4_model_vertex_arrays, NULL, sky_rail_ginja_geometry_meshes_4, NULL)
};

GJS_OBJECT sky_rail_ginja_geometry_object_4 = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_4.inc"
    sky_rail_ginja_geometry_object_4_fields_0(&sky_rail_ginja_geometry_object_4_model, &sky_rail_ginja_geometry_object_3, NULL)
};

char sky_rail_miu64_mo011_label_2[12] __attribute__((aligned(4))) = "miu64_mo011";

char sky_rail_miu64_ms001_label_2[12] __attribute__((aligned(4))) = "miu64_ms001";

char sky_rail_miu64_ms002_label_2[12] __attribute__((aligned(4))) = "miu64_ms002";

char sky_rail_miu64_ms003_label_2[12] __attribute__((aligned(4))) = "miu64_ms003";

char sky_rail_pum64_4_label_3[8] __attribute__((aligned(4))) = "pum64_4";

NJS_TEXNAME sky_rail_ginja_geometry_texture_list_3_names[7] = {
    { sky_rail_miu128_loco002_label_3, 0x0u, 0x0u },
    { sky_rail_miu64_mo011_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms001_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms002_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms003_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms004_label_3, 0x0u, 0x0u },
    { sky_rail_pum64_4_label_3, 0x0u, 0x0u }
};

NJS_TEXLIST sky_rail_ginja_geometry_texture_list_3 = { sky_rail_ginja_geometry_texture_list_3_names, 7 };

NJS_POINT3 sky_rail_ginja_geometry_points_5[117] = {
ASSET_sky_rail_ginja_geometry_points_5
};

Uint32 sky_rail_ginja_geometry_object_5_model_vertex_arrays_2_components[117] = {
ASSET_sky_rail_ginja_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_ginja_geometry_textures_5[143] = {
ASSET_sky_rail_ginja_geometry_textures_5
};

GJS_ARRAY sky_rail_ginja_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg06D/ginja_geometry_object_5_model_vertex_arrays.inc"
    { ginja_geometry_object_5_model_vertex_arrays_fields_0(sky_rail_ginja_geometry_points_5) },
    { ginja_geometry_object_5_model_vertex_arrays_fields_1(sky_rail_ginja_geometry_object_5_model_vertex_arrays_2_components) },
    { ginja_geometry_object_5_model_vertex_arrays_fields_2(sky_rail_ginja_geometry_textures_5) },
    { ginja_geometry_object_5_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_13[10] = {
ASSET_sky_rail_ginja_geometry_materials_13
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_14[1] = {
ASSET_sky_rail_ginja_geometry_materials_14
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_15[1] = {
ASSET_sky_rail_ginja_geometry_materials_15
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_16[1] = {
ASSET_sky_rail_ginja_geometry_materials_16
};

Uint8 sky_rail_ginja_geometry_meshes_5_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_5_1_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_5_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_5_2_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_5_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_5_3_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_5_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_5_4_display_list
};

GJS_MESHSET sky_rail_ginja_geometry_meshes_5[4] = {
#include "assets/stg06D/sky_rail_ginja_geometry_meshes_5.inc"
    { sky_rail_ginja_geometry_meshes_5_fields_0(sky_rail_ginja_geometry_materials_13, sky_rail_ginja_geometry_meshes_5_1_display_list) },
    { sky_rail_ginja_geometry_meshes_5_fields_1(sky_rail_ginja_geometry_materials_14, sky_rail_ginja_geometry_meshes_5_2_display_list) },
    { sky_rail_ginja_geometry_meshes_5_fields_2(sky_rail_ginja_geometry_materials_15, sky_rail_ginja_geometry_meshes_5_3_display_list) },
    { sky_rail_ginja_geometry_meshes_5_fields_3(sky_rail_ginja_geometry_materials_16, sky_rail_ginja_geometry_meshes_5_4_display_list) },
};

GJS_MODEL sky_rail_ginja_geometry_object_5_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_5_model.inc"
    sky_rail_ginja_geometry_object_5_model_fields_0(sky_rail_ginja_geometry_object_5_model_vertex_arrays, NULL, sky_rail_ginja_geometry_meshes_5, NULL)
};

GJS_OBJECT sky_rail_ginja_geometry_object_5 = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_5.inc"
    sky_rail_ginja_geometry_object_5_fields_0(&sky_rail_ginja_geometry_object_5_model, NULL, NULL)
};

NJS_POINT3 sky_rail_ginja_geometry_points_6[99] = {
ASSET_sky_rail_ginja_geometry_points_6
};

Uint32 sky_rail_ginja_geometry_object_6_model_vertex_arrays_2_components[99] = {
ASSET_sky_rail_ginja_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_ginja_geometry_textures_6[114] = {
ASSET_sky_rail_ginja_geometry_textures_6
};

GJS_ARRAY sky_rail_ginja_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg06D/ginja_geometry_object_6_model_vertex_arrays.inc"
    { ginja_geometry_object_6_model_vertex_arrays_fields_0(sky_rail_ginja_geometry_points_6) },
    { ginja_geometry_object_6_model_vertex_arrays_fields_1(sky_rail_ginja_geometry_object_6_model_vertex_arrays_2_components) },
    { ginja_geometry_object_6_model_vertex_arrays_fields_2(sky_rail_ginja_geometry_textures_6) },
    { ginja_geometry_object_6_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_17[10] = {
ASSET_sky_rail_ginja_geometry_materials_17
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_18[1] = {
ASSET_sky_rail_ginja_geometry_materials_18
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_19[2] = {
ASSET_sky_rail_ginja_geometry_materials_19
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_20[2] = {
ASSET_sky_rail_ginja_geometry_materials_20
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_21[1] = {
ASSET_sky_rail_ginja_geometry_materials_21
};

Uint8 sky_rail_ginja_geometry_meshes_6_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_6_1_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_6_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_6_2_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_6_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_6_3_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_6_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_6_4_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_6_5_display_list[192] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_6_5_display_list
};

GJS_MESHSET sky_rail_ginja_geometry_meshes_6[5] = {
#include "assets/stg06D/sky_rail_ginja_geometry_meshes_6.inc"
    { sky_rail_ginja_geometry_meshes_6_fields_0(sky_rail_ginja_geometry_materials_17, sky_rail_ginja_geometry_meshes_6_1_display_list) },
    { sky_rail_ginja_geometry_meshes_6_fields_1(sky_rail_ginja_geometry_materials_18, sky_rail_ginja_geometry_meshes_6_2_display_list) },
    { sky_rail_ginja_geometry_meshes_6_fields_2(sky_rail_ginja_geometry_materials_19, sky_rail_ginja_geometry_meshes_6_3_display_list) },
    { sky_rail_ginja_geometry_meshes_6_fields_3(sky_rail_ginja_geometry_materials_20, sky_rail_ginja_geometry_meshes_6_4_display_list) },
    { sky_rail_ginja_geometry_meshes_6_fields_4(sky_rail_ginja_geometry_materials_21, sky_rail_ginja_geometry_meshes_6_5_display_list) },
};

GJS_MODEL sky_rail_ginja_geometry_object_6_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_6_model.inc"
    sky_rail_ginja_geometry_object_6_model_fields_0(sky_rail_ginja_geometry_object_6_model_vertex_arrays, NULL, sky_rail_ginja_geometry_meshes_6, NULL)
};

GJS_OBJECT sky_rail_ginja_geometry_object_6 = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_6.inc"
    sky_rail_ginja_geometry_object_6_fields_0(&sky_rail_ginja_geometry_object_6_model, &sky_rail_ginja_geometry_object_5, NULL)
};

NJS_MATERIAL sky_rail_ginja_geometry_materials[1] = {
ASSET_sky_rail_ginja_geometry_materials
};

Sint16 sky_rail_ginja_geometry_object_model_meshes_1_indices[14] = {
ASSET_sky_rail_ginja_geometry_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 sky_rail_ginja_geometry_object_model_meshes[1] = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_model_meshes.inc"
    { sky_rail_ginja_geometry_object_model_meshes_fields_0(sky_rail_ginja_geometry_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sky_rail_ginja_geometry_points_7[12] = {
ASSET_sky_rail_ginja_geometry_points_7
};

NJS_VECTOR sky_rail_ginja_geometry_vectors[12] = {
ASSET_sky_rail_ginja_geometry_vectors
};

NJS_MODEL sky_rail_ginja_geometry_object_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_model.inc"
    sky_rail_ginja_geometry_object_model_fields_0(sky_rail_ginja_geometry_points_7, sky_rail_ginja_geometry_vectors, (NJS_MESHSET*)&sky_rail_ginja_geometry_object_model_meshes, sky_rail_ginja_geometry_materials)
};

NJS_OBJECT sky_rail_ginja_geometry_object = {
#include "assets/stg06D/sky_rail_ginja_geometry_object.inc"
    sky_rail_ginja_geometry_object_fields_0(&sky_rail_ginja_geometry_object_model, NULL, NULL)
};

char sky_rail_miu64_ms006_label_2[12] __attribute__((aligned(4))) = "miu64_ms006";

char sky_rail_miu64_ms008_label_1[12] __attribute__((aligned(4))) = "miu64_ms008";

char sky_rail_pum128_13_label_3[10] __attribute__((aligned(4))) = "pum128_13";

NJS_TEXNAME sky_rail_ginja_geometry_texture_list_4_names[6] = {
    { sky_rail_miu64_loco002_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms002_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms006_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms008_label_1, 0x0u, 0x0u },
    { sky_rail_pum128_13_label_3, 0x0u, 0x0u },
    { sky_rail_pum64_4_label_3, 0x0u, 0x0u }
};

NJS_TEXLIST sky_rail_ginja_geometry_texture_list_4 = { sky_rail_ginja_geometry_texture_list_4_names, 6 };

NJS_POINT3 sky_rail_ginja_geometry_points_8[8] = {
ASSET_sky_rail_ginja_geometry_points_8
};

Uint32 sky_rail_ginja_geometry_object_7_model_vertex_arrays_2_components[8] = {
ASSET_sky_rail_ginja_geometry_object_7_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_ginja_geometry_textures_7[8] = {
ASSET_sky_rail_ginja_geometry_textures_7
};

GJS_ARRAY sky_rail_ginja_geometry_object_7_model_vertex_arrays[4] = {
#include "assets/stg06D/ginja_geometry_object_7_model_vertex_arrays.inc"
    { ginja_geometry_object_7_model_vertex_arrays_fields_0(sky_rail_ginja_geometry_points_8) },
    { ginja_geometry_object_7_model_vertex_arrays_fields_1(sky_rail_ginja_geometry_object_7_model_vertex_arrays_2_components) },
    { ginja_geometry_object_7_model_vertex_arrays_fields_2(sky_rail_ginja_geometry_textures_7) },
    { ginja_geometry_object_7_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_22[10] = {
ASSET_sky_rail_ginja_geometry_materials_22
};

Uint8 sky_rail_ginja_geometry_meshes_7_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_7_1_display_list
};

GJS_MESHSET sky_rail_ginja_geometry_meshes_7[1] = {
#include "assets/stg06D/sky_rail_ginja_geometry_meshes_7.inc"
    { sky_rail_ginja_geometry_meshes_7_fields_0(sky_rail_ginja_geometry_materials_22, sky_rail_ginja_geometry_meshes_7_1_display_list) },
};

GJS_MODEL sky_rail_ginja_geometry_object_7_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_7_model.inc"
    sky_rail_ginja_geometry_object_7_model_fields_0(sky_rail_ginja_geometry_object_7_model_vertex_arrays, NULL, sky_rail_ginja_geometry_meshes_7, NULL)
};

GJS_OBJECT sky_rail_ginja_geometry_object_7 = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_7.inc"
    sky_rail_ginja_geometry_object_7_fields_0(&sky_rail_ginja_geometry_object_7_model, NULL, NULL)
};

NJS_POINT3 sky_rail_ginja_geometry_points_9[8] = {
ASSET_sky_rail_ginja_geometry_points_9
};

Uint32 sky_rail_ginja_geometry_object_8_model_vertex_arrays_2_components[8] = {
ASSET_sky_rail_ginja_geometry_object_8_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_ginja_geometry_textures_8[8] = {
ASSET_sky_rail_ginja_geometry_textures_8
};

GJS_ARRAY sky_rail_ginja_geometry_object_8_model_vertex_arrays[4] = {
#include "assets/stg06D/ginja_geometry_object_8_model_vertex_arrays.inc"
    { ginja_geometry_object_8_model_vertex_arrays_fields_0(sky_rail_ginja_geometry_points_9) },
    { ginja_geometry_object_8_model_vertex_arrays_fields_1(sky_rail_ginja_geometry_object_8_model_vertex_arrays_2_components) },
    { ginja_geometry_object_8_model_vertex_arrays_fields_2(sky_rail_ginja_geometry_textures_8) },
    { ginja_geometry_object_8_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_23[10] = {
ASSET_sky_rail_ginja_geometry_materials_23
};

Uint8 sky_rail_ginja_geometry_meshes_8_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_8_1_display_list
};

GJS_MESHSET sky_rail_ginja_geometry_meshes_8[1] = {
#include "assets/stg06D/sky_rail_ginja_geometry_meshes_8.inc"
    { sky_rail_ginja_geometry_meshes_8_fields_0(sky_rail_ginja_geometry_materials_23, sky_rail_ginja_geometry_meshes_8_1_display_list) },
};

GJS_MODEL sky_rail_ginja_geometry_object_8_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_8_model.inc"
    sky_rail_ginja_geometry_object_8_model_fields_0(sky_rail_ginja_geometry_object_8_model_vertex_arrays, NULL, sky_rail_ginja_geometry_meshes_8, NULL)
};

GJS_OBJECT sky_rail_ginja_geometry_object_8 = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_8.inc"
    sky_rail_ginja_geometry_object_8_fields_0(&sky_rail_ginja_geometry_object_8_model, NULL, &sky_rail_ginja_geometry_object_7)
};

NJS_POINT3 sky_rail_ginja_geometry_points_10[8] = {
ASSET_sky_rail_ginja_geometry_points_10
};

Uint32 sky_rail_ginja_geometry_object_9_model_vertex_arrays_2_components[8] = {
ASSET_sky_rail_ginja_geometry_object_9_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_ginja_geometry_textures_9[8] = {
ASSET_sky_rail_ginja_geometry_textures_9
};

GJS_ARRAY sky_rail_ginja_geometry_object_9_model_vertex_arrays[4] = {
#include "assets/stg06D/ginja_geometry_object_9_model_vertex_arrays.inc"
    { ginja_geometry_object_9_model_vertex_arrays_fields_0(sky_rail_ginja_geometry_points_10) },
    { ginja_geometry_object_9_model_vertex_arrays_fields_1(sky_rail_ginja_geometry_object_9_model_vertex_arrays_2_components) },
    { ginja_geometry_object_9_model_vertex_arrays_fields_2(sky_rail_ginja_geometry_textures_9) },
    { ginja_geometry_object_9_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_24[10] = {
ASSET_sky_rail_ginja_geometry_materials_24
};

Uint8 sky_rail_ginja_geometry_meshes_9_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_9_1_display_list
};

GJS_MESHSET sky_rail_ginja_geometry_meshes_9[1] = {
#include "assets/stg06D/sky_rail_ginja_geometry_meshes_9.inc"
    { sky_rail_ginja_geometry_meshes_9_fields_0(sky_rail_ginja_geometry_materials_24, sky_rail_ginja_geometry_meshes_9_1_display_list) },
};

GJS_MODEL sky_rail_ginja_geometry_object_9_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_9_model.inc"
    sky_rail_ginja_geometry_object_9_model_fields_0(sky_rail_ginja_geometry_object_9_model_vertex_arrays, NULL, sky_rail_ginja_geometry_meshes_9, NULL)
};

GJS_OBJECT sky_rail_ginja_geometry_object_9 = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_9.inc"
    sky_rail_ginja_geometry_object_9_fields_0(&sky_rail_ginja_geometry_object_9_model, NULL, &sky_rail_ginja_geometry_object_8)
};

NJS_POINT3 sky_rail_ginja_geometry_points_11[101] = {
ASSET_sky_rail_ginja_geometry_points_11
};

Uint32 sky_rail_ginja_geometry_object_10_model_vertex_arrays_2_components[101] = {
ASSET_sky_rail_ginja_geometry_object_10_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_ginja_geometry_textures_10[108] = {
ASSET_sky_rail_ginja_geometry_textures_10
};

GJS_ARRAY sky_rail_ginja_geometry_object_10_model_vertex_arrays[4] = {
#include "assets/stg06D/ginja_geometry_object_10_model_vertex_arrays.inc"
    { ginja_geometry_object_10_model_vertex_arrays_fields_0(sky_rail_ginja_geometry_points_11) },
    { ginja_geometry_object_10_model_vertex_arrays_fields_1(sky_rail_ginja_geometry_object_10_model_vertex_arrays_2_components) },
    { ginja_geometry_object_10_model_vertex_arrays_fields_2(sky_rail_ginja_geometry_textures_10) },
    { ginja_geometry_object_10_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_25[10] = {
ASSET_sky_rail_ginja_geometry_materials_25
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_26[1] = {
ASSET_sky_rail_ginja_geometry_materials_26
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_27[1] = {
ASSET_sky_rail_ginja_geometry_materials_27
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_28[1] = {
ASSET_sky_rail_ginja_geometry_materials_28
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_29[1] = {
ASSET_sky_rail_ginja_geometry_materials_29
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_30[1] = {
ASSET_sky_rail_ginja_geometry_materials_30
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_31[1] = {
ASSET_sky_rail_ginja_geometry_materials_31
};

Uint8 sky_rail_ginja_geometry_meshes_10_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_10_1_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_10_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_10_2_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_10_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_10_3_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_10_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_10_4_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_10_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_10_5_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_10_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_10_6_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_10_7_display_list[128] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_10_7_display_list
};

GJS_MESHSET sky_rail_ginja_geometry_meshes_10[7] = {
#include "assets/stg06D/sky_rail_ginja_geometry_meshes_10.inc"
    { sky_rail_ginja_geometry_meshes_10_fields_0(sky_rail_ginja_geometry_materials_25, sky_rail_ginja_geometry_meshes_10_1_display_list) },
    { sky_rail_ginja_geometry_meshes_10_fields_1(sky_rail_ginja_geometry_materials_26, sky_rail_ginja_geometry_meshes_10_2_display_list) },
    { sky_rail_ginja_geometry_meshes_10_fields_2(sky_rail_ginja_geometry_materials_27, sky_rail_ginja_geometry_meshes_10_3_display_list) },
    { sky_rail_ginja_geometry_meshes_10_fields_3(sky_rail_ginja_geometry_materials_28, sky_rail_ginja_geometry_meshes_10_4_display_list) },
    { sky_rail_ginja_geometry_meshes_10_fields_4(sky_rail_ginja_geometry_materials_29, sky_rail_ginja_geometry_meshes_10_5_display_list) },
    { sky_rail_ginja_geometry_meshes_10_fields_5(sky_rail_ginja_geometry_materials_30, sky_rail_ginja_geometry_meshes_10_6_display_list) },
    { sky_rail_ginja_geometry_meshes_10_fields_6(sky_rail_ginja_geometry_materials_31, sky_rail_ginja_geometry_meshes_10_7_display_list) },
};

GJS_MODEL sky_rail_ginja_geometry_object_10_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_10_model.inc"
    sky_rail_ginja_geometry_object_10_model_fields_0(sky_rail_ginja_geometry_object_10_model_vertex_arrays, NULL, sky_rail_ginja_geometry_meshes_10, NULL)
};

GJS_OBJECT sky_rail_ginja_geometry_object_10 = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_10.inc"
    sky_rail_ginja_geometry_object_10_fields_0(&sky_rail_ginja_geometry_object_10_model, &sky_rail_ginja_geometry_object_9, NULL)
};

NJS_TEXNAME sky_rail_ginja_geometry_texture_list_5_names[6] = {
    { sky_rail_miu64_loco002_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms002_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms006_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms008_label_1, 0x0u, 0x0u },
    { sky_rail_pum128_13_label_3, 0x0u, 0x0u },
    { sky_rail_pum64_4_label_3, 0x0u, 0x0u }
};

NJS_TEXLIST sky_rail_ginja_geometry_texture_list_5 = { sky_rail_ginja_geometry_texture_list_5_names, 6 };

NJS_POINT3 sky_rail_ginja_geometry_points_12[8] = {
ASSET_sky_rail_ginja_geometry_points_12
};

Uint32 sky_rail_ginja_geometry_object_11_model_vertex_arrays_2_components[8] = {
ASSET_sky_rail_ginja_geometry_object_11_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_ginja_geometry_textures_11[8] = {
ASSET_sky_rail_ginja_geometry_textures_11
};

GJS_ARRAY sky_rail_ginja_geometry_object_11_model_vertex_arrays[4] = {
#include "assets/stg06D/ginja_geometry_object_11_model_vertex_arrays.inc"
    { ginja_geometry_object_11_model_vertex_arrays_fields_0(sky_rail_ginja_geometry_points_12) },
    { ginja_geometry_object_11_model_vertex_arrays_fields_1(sky_rail_ginja_geometry_object_11_model_vertex_arrays_2_components) },
    { ginja_geometry_object_11_model_vertex_arrays_fields_2(sky_rail_ginja_geometry_textures_11) },
    { ginja_geometry_object_11_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_32[10] = {
ASSET_sky_rail_ginja_geometry_materials_32
};

Uint8 sky_rail_ginja_geometry_meshes_11_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_11_1_display_list
};

GJS_MESHSET sky_rail_ginja_geometry_meshes_11[1] = {
#include "assets/stg06D/sky_rail_ginja_geometry_meshes_11.inc"
    { sky_rail_ginja_geometry_meshes_11_fields_0(sky_rail_ginja_geometry_materials_32, sky_rail_ginja_geometry_meshes_11_1_display_list) },
};

GJS_MODEL sky_rail_ginja_geometry_object_11_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_11_model.inc"
    sky_rail_ginja_geometry_object_11_model_fields_0(sky_rail_ginja_geometry_object_11_model_vertex_arrays, NULL, sky_rail_ginja_geometry_meshes_11, NULL)
};

GJS_OBJECT sky_rail_ginja_geometry_object_11 = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_11.inc"
    sky_rail_ginja_geometry_object_11_fields_0(&sky_rail_ginja_geometry_object_11_model, NULL, NULL)
};

NJS_POINT3 sky_rail_ginja_geometry_points_13[8] = {
ASSET_sky_rail_ginja_geometry_points_13
};

Uint32 sky_rail_ginja_geometry_object_12_model_vertex_arrays_2_components[8] = {
ASSET_sky_rail_ginja_geometry_object_12_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_ginja_geometry_textures_12[8] = {
ASSET_sky_rail_ginja_geometry_textures_12
};

GJS_ARRAY sky_rail_ginja_geometry_object_12_model_vertex_arrays[4] = {
#include "assets/stg06D/ginja_geometry_object_12_model_vertex_arrays.inc"
    { ginja_geometry_object_12_model_vertex_arrays_fields_0(sky_rail_ginja_geometry_points_13) },
    { ginja_geometry_object_12_model_vertex_arrays_fields_1(sky_rail_ginja_geometry_object_12_model_vertex_arrays_2_components) },
    { ginja_geometry_object_12_model_vertex_arrays_fields_2(sky_rail_ginja_geometry_textures_12) },
    { ginja_geometry_object_12_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_33[10] = {
ASSET_sky_rail_ginja_geometry_materials_33
};

Uint8 sky_rail_ginja_geometry_meshes_12_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_12_1_display_list
};

GJS_MESHSET sky_rail_ginja_geometry_meshes_12[1] = {
#include "assets/stg06D/sky_rail_ginja_geometry_meshes_12.inc"
    { sky_rail_ginja_geometry_meshes_12_fields_0(sky_rail_ginja_geometry_materials_33, sky_rail_ginja_geometry_meshes_12_1_display_list) },
};

GJS_MODEL sky_rail_ginja_geometry_object_12_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_12_model.inc"
    sky_rail_ginja_geometry_object_12_model_fields_0(sky_rail_ginja_geometry_object_12_model_vertex_arrays, NULL, sky_rail_ginja_geometry_meshes_12, NULL)
};

GJS_OBJECT sky_rail_ginja_geometry_object_12 = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_12.inc"
    sky_rail_ginja_geometry_object_12_fields_0(&sky_rail_ginja_geometry_object_12_model, NULL, &sky_rail_ginja_geometry_object_11)
};

NJS_POINT3 sky_rail_ginja_geometry_points_14[4] = {
ASSET_sky_rail_ginja_geometry_points_14
};

Uint32 sky_rail_ginja_geometry_object_13_model_vertex_arrays_2_components[4] = {
ASSET_sky_rail_ginja_geometry_object_13_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_ginja_geometry_textures_13[4] = {
ASSET_sky_rail_ginja_geometry_textures_13
};

GJS_ARRAY sky_rail_ginja_geometry_object_13_model_vertex_arrays[4] = {
#include "assets/stg06D/ginja_geometry_object_13_model_vertex_arrays.inc"
    { ginja_geometry_object_13_model_vertex_arrays_fields_0(sky_rail_ginja_geometry_points_14) },
    { ginja_geometry_object_13_model_vertex_arrays_fields_1(sky_rail_ginja_geometry_object_13_model_vertex_arrays_2_components) },
    { ginja_geometry_object_13_model_vertex_arrays_fields_2(sky_rail_ginja_geometry_textures_13) },
    { ginja_geometry_object_13_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_34[10] = {
ASSET_sky_rail_ginja_geometry_materials_34
};

Uint8 sky_rail_ginja_geometry_meshes_13_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_13_1_display_list
};

GJS_MESHSET sky_rail_ginja_geometry_meshes_13[1] = {
#include "assets/stg06D/sky_rail_ginja_geometry_meshes_13.inc"
    { sky_rail_ginja_geometry_meshes_13_fields_0(sky_rail_ginja_geometry_materials_34, sky_rail_ginja_geometry_meshes_13_1_display_list) },
};

GJS_MODEL sky_rail_ginja_geometry_object_13_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_13_model.inc"
    sky_rail_ginja_geometry_object_13_model_fields_0(sky_rail_ginja_geometry_object_13_model_vertex_arrays, NULL, sky_rail_ginja_geometry_meshes_13, NULL)
};

GJS_OBJECT sky_rail_ginja_geometry_object_13 = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_13.inc"
    sky_rail_ginja_geometry_object_13_fields_0(&sky_rail_ginja_geometry_object_13_model, NULL, &sky_rail_ginja_geometry_object_12)
};

NJS_POINT3 sky_rail_ginja_geometry_points_15[101] = {
ASSET_sky_rail_ginja_geometry_points_15
};

Uint32 sky_rail_ginja_geometry_object_14_model_vertex_arrays_2_components[101] = {
ASSET_sky_rail_ginja_geometry_object_14_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_ginja_geometry_textures_14[108] = {
ASSET_sky_rail_ginja_geometry_textures_14
};

GJS_ARRAY sky_rail_ginja_geometry_object_14_model_vertex_arrays[4] = {
#include "assets/stg06D/ginja_geometry_object_14_model_vertex_arrays.inc"
    { ginja_geometry_object_14_model_vertex_arrays_fields_0(sky_rail_ginja_geometry_points_15) },
    { ginja_geometry_object_14_model_vertex_arrays_fields_1(sky_rail_ginja_geometry_object_14_model_vertex_arrays_2_components) },
    { ginja_geometry_object_14_model_vertex_arrays_fields_2(sky_rail_ginja_geometry_textures_14) },
    { ginja_geometry_object_14_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_35[10] = {
ASSET_sky_rail_ginja_geometry_materials_35
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_36[1] = {
ASSET_sky_rail_ginja_geometry_materials_36
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_37[1] = {
ASSET_sky_rail_ginja_geometry_materials_37
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_38[1] = {
ASSET_sky_rail_ginja_geometry_materials_38
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_39[1] = {
ASSET_sky_rail_ginja_geometry_materials_39
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_40[1] = {
ASSET_sky_rail_ginja_geometry_materials_40
};

GJS_MATERIAL sky_rail_ginja_geometry_materials_41[1] = {
ASSET_sky_rail_ginja_geometry_materials_41
};

Uint8 sky_rail_ginja_geometry_meshes_14_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_14_1_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_14_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_14_2_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_14_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_14_3_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_14_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_14_4_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_14_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_14_5_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_14_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_14_6_display_list
};

Uint8 sky_rail_ginja_geometry_meshes_14_7_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_ginja_geometry_meshes_14_7_display_list
};

GJS_MESHSET sky_rail_ginja_geometry_meshes_14[7] = {
#include "assets/stg06D/sky_rail_ginja_geometry_meshes_14.inc"
    { sky_rail_ginja_geometry_meshes_14_fields_0(sky_rail_ginja_geometry_materials_35, sky_rail_ginja_geometry_meshes_14_1_display_list) },
    { sky_rail_ginja_geometry_meshes_14_fields_1(sky_rail_ginja_geometry_materials_36, sky_rail_ginja_geometry_meshes_14_2_display_list) },
    { sky_rail_ginja_geometry_meshes_14_fields_2(sky_rail_ginja_geometry_materials_37, sky_rail_ginja_geometry_meshes_14_3_display_list) },
    { sky_rail_ginja_geometry_meshes_14_fields_3(sky_rail_ginja_geometry_materials_38, sky_rail_ginja_geometry_meshes_14_4_display_list) },
    { sky_rail_ginja_geometry_meshes_14_fields_4(sky_rail_ginja_geometry_materials_39, sky_rail_ginja_geometry_meshes_14_5_display_list) },
    { sky_rail_ginja_geometry_meshes_14_fields_5(sky_rail_ginja_geometry_materials_40, sky_rail_ginja_geometry_meshes_14_6_display_list) },
    { sky_rail_ginja_geometry_meshes_14_fields_6(sky_rail_ginja_geometry_materials_41, sky_rail_ginja_geometry_meshes_14_7_display_list) },
};

GJS_MODEL sky_rail_ginja_geometry_object_14_model = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_14_model.inc"
    sky_rail_ginja_geometry_object_14_model_fields_0(sky_rail_ginja_geometry_object_14_model_vertex_arrays, NULL, sky_rail_ginja_geometry_meshes_14, NULL)
};

GJS_OBJECT sky_rail_ginja_geometry_object_14 = {
#include "assets/stg06D/sky_rail_ginja_geometry_object_14.inc"
    sky_rail_ginja_geometry_object_14_fields_0(&sky_rail_ginja_geometry_object_14_model, &sky_rail_ginja_geometry_object_13, NULL)
};


#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

NJS_TEXLIST *sky_rail_ginja_geometry_texture_lists[6] = {
#include "assets/stg06D/sky_rail_ginja_geometry_texture_lists.inc"
    sky_rail_ginja_geometry_texture_lists_fields_0(&sky_rail_ginja_geometry_texture_list_1, &sky_rail_ginja_geometry_texture_list_2, &sky_rail_ginja_geometry_texture_list_3, &sky_rail_ginja_geometry_texture_list_5, &sky_rail_ginja_geometry_texture_list_4),
};

CCL_INFO sky_rail_ginja_geometry_collision_shapes_1 = {
ASSET_sky_rail_ginja_geometry_collision_shapes_1
};

CCL_INFO sky_rail_ginja_geometry_collision_shapes_2 = {
ASSET_sky_rail_ginja_geometry_collision_shapes_2
};

s32 sky_rail_ginja_geometry_signed_words =
ASSET_sky_rail_ginja_geometry_signed_words
;
f32 sky_rail_mobile_land_pitch_amplitude_degrees =
ASSET_lbl_6_data_5E988
;

CCL_INFO sky_rail_ginja_geometry_collision_shapes_3 = {
ASSET_sky_rail_ginja_geometry_collision_shapes_3
};

CCL_INFO sky_rail_ginja_geometry_collision_shapes_4 = {
ASSET_sky_rail_ginja_geometry_collision_shapes_4
};

CCL_INFO sky_rail_ginja_geometry_collision_shapes_5 = {
ASSET_sky_rail_ginja_geometry_collision_shapes_5
};
