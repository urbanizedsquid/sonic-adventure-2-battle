/** Gate panel models and collision variants shared by Final Rush and Final Chase. */
#include <STAGE/stg40_final_chase_contact_runtime_private.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/shinobi/sg_maloc.h>

size_assert(NJS_OBJECT, 0x38);

enum MobileLandRadiusClass {
    MobileRadiusOver200 = 0,
    MobileRadiusOver100 = 0x20000000,
    MobileRadiusOver30 = 0x40000000,
    MobileRadiusUpTo30 = 0x60000000
};

extern NJS_OBJECT final_chase_model_object_11;
extern NJS_OBJECT *final_chase_model_object_table_02[4];
s32 CheckRangeOut(task *tp);
void ObjectFrstageDisp(task *tp);
void ObjectFrstageExec(task *tp);
void ObjectFrstageDest(task *tp);

void ObjectFrstage(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;
    task *child;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;

    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
        if (tp->mwp) {
            tp->disp = ObjectFrstageDisp;
            tp->exec = ObjectFrstageExec;
            tp->dest = ObjectFrstageDest;
            work->mode = 0;

            *(NJS_OBJECT *)tp->mwp = final_chase_model_object_11;
            object = (NJS_OBJECT *)tp->mwp;
            object->child = NULL;
            object->sibling = NULL;
            object->evalflags &= ~(NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG);
            object->evalflags |= NJD_EVAL_BREAK;
            object->ang.z = 0;
            object->ang.x = 0;
            object->ang.y = work->ang.y;
            object->pos.x = work->pos.x;
            object->pos.y = work->pos.y;
            object->pos.z = work->pos.z;

            flags = 1;
            radius = 15.0f + object->model->r;
            if (radius > 200.0f)
                flags |= MobileRadiusOver200;
            else if (radius > 100.0f)
                flags |= MobileRadiusOver100;
            else if (radius > 30.0f)
                flags |= MobileRadiusOver30;
            else
                flags |= MobileRadiusUpTo30;
            LandAddMobileEntry(flags, tp, object);

            /* Each nibble of the placement angle enables one child. */
            for (i = 0; i < 4; ++i) {
                if ((work->ang.x >> (i * 4)) & 15) {
                    child = MobileCreateChild(tp, NULL, NULL, NULL, 0, final_chase_model_object_table_02[i], 0);
                    if (child) {
                        child->twp->pos = work->pos;
                        child->twp->ang.y = work->ang.y + final_chase_model_object_table_02[i]->ang.y;
                    }
                }
            }
        }
    }
}

void ObjectFrstageDest(task *tp)
{
    taskwk *work = tp->twp; // The mobile variant destructor snapshots task work before testing the collision model.

    if (((NJS_OBJECT *)tp->mwp)->model)
        LandRemoveMobileEntry(tp, (NJS_OBJECT *)tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}



#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <set.h>


extern NJS_TEXLIST final_chase_model_texture_list;
extern GJS_OBJECT final_chase_model_object_06;
extern GJS_OBJECT final_chase_model_object_05;
extern GJS_OBJECT *final_chase_model_object_table_01[4];
extern u32 final_chase_gate_color_a;
extern u32 final_chase_gate_color_b;

s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);


void ObjectFrstageExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (EitherPlayerWithinSphere(&work->pos, 80.0f))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}


void ObjectFrstageDisp(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;

    njSetTexture(&final_chase_model_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    OnControl3D(0x2400);
    late_DrawModel(final_chase_model_object_06.model);
    OffControl3D(0x2400);
    late_DrawModelColor(final_chase_model_object_05.model, InterpolatePackedColors(final_chase_gate_color_a, final_chase_gate_color_b,
                                                                 0.5f * (1.0f + njSin(sa2GameState.stageFrameCount * 0x300))));
    for (i = 0; i < 4; ++i) {
        if ((work->ang.x >> (i * 4)) & 15) {
            njRotateY(NULL, final_chase_model_object_table_01[i]->ang[1]);
            late_DrawModel(final_chase_model_object_table_01[i]->model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
    }
    njPopMatrix(2);
}


#include "assets/stg40D/model_resources.inc"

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
extern char final_chase_model_miu128_fr001_name[13];
extern char final_chase_model_miu256_fc002_name[13];
extern char final_chase_model_miu32_fc001_name[12];
extern char final_chase_model_miu64_fc001_name[12];
extern char final_chase_model_miu64_fc002_name[12];
extern char final_chase_model_miu64_fc005_name[12];
extern char final_chase_model_miu64_fr004_name[12];
extern char final_chase_model_miu64_fr012_name[12];
extern char final_chase_model_space128_5_name[11];
extern NJS_TEXNAME final_chase_model_texture_names[9];
extern NJS_TEXLIST final_chase_model_texture_list;
extern NJS_POINT3 final_chase_model_positions_01[84];
extern Uint32 final_chase_model_01_vertex_arrays_colors_01[84];
extern NJS_TEX final_chase_model_uvs_01[88];
extern GJS_ARRAY final_chase_model_01_vertex_arrays[4];
extern GJS_MATERIAL final_chase_model_materials_01[10];
extern GJS_MATERIAL final_chase_model_materials_02[1];
extern GJS_MATERIAL final_chase_model_materials_03[1];
extern GJS_MATERIAL final_chase_model_materials_04[1];
extern Uint8 final_chase_model_01_opaque_mesh_sets_display_list[96];
extern Uint8 final_chase_model_01_opaque_mesh_sets_display_list_01[128];
extern Uint8 final_chase_model_01_opaque_mesh_sets_display_list_02[64];
extern Uint8 final_chase_model_01_opaque_mesh_sets_display_list_03[32];
extern Uint8 final_chase_model_01_opaque_mesh_sets_display_list_04[128];
extern GJS_MESHSET final_chase_model_01_opaque_mesh_sets[5];
extern GJS_MATERIAL final_chase_model_materials_05[10];
extern Uint8 final_chase_model_01_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET final_chase_model_01_transparent_mesh_sets[1];
extern GJS_MODEL final_chase_model_01_model;
extern GJS_OBJECT final_chase_model_object_01;
extern NJS_POINT3 final_chase_model_positions_02[84];
extern Uint32 final_chase_model_02_vertex_arrays_colors_01[84];
extern NJS_TEX final_chase_model_uvs_02[88];
extern GJS_ARRAY final_chase_model_02_vertex_arrays[4];
extern GJS_MATERIAL final_chase_model_materials_06[10];
extern GJS_MATERIAL final_chase_model_materials_07[1];
extern GJS_MATERIAL final_chase_model_materials_08[1];
extern GJS_MATERIAL final_chase_model_materials_09[1];
extern Uint8 final_chase_model_02_opaque_mesh_sets_display_list[96];
extern Uint8 final_chase_model_02_opaque_mesh_sets_display_list_01[128];
extern Uint8 final_chase_model_02_opaque_mesh_sets_display_list_02[64];
extern Uint8 final_chase_model_02_opaque_mesh_sets_display_list_03[32];
extern Uint8 final_chase_model_02_opaque_mesh_sets_display_list_04[128];
extern GJS_MESHSET final_chase_model_02_opaque_mesh_sets[5];
extern GJS_MATERIAL final_chase_model_materials_10[10];
extern Uint8 final_chase_model_02_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET final_chase_model_02_transparent_mesh_sets[1];
extern GJS_MODEL final_chase_model_02_model;
extern GJS_OBJECT final_chase_model_object_02;
extern NJS_POINT3 final_chase_model_positions_03[83];
extern Uint32 final_chase_model_03_vertex_arrays_colors_01[83];
extern NJS_TEX final_chase_model_uvs_03[88];
extern GJS_ARRAY final_chase_model_03_vertex_arrays[4];
extern GJS_MATERIAL final_chase_model_materials_11[10];
extern GJS_MATERIAL final_chase_model_materials_12[1];
extern GJS_MATERIAL final_chase_model_materials_13[1];
extern GJS_MATERIAL final_chase_model_materials_14[1];
extern Uint8 final_chase_model_03_opaque_mesh_sets_display_list[96];
extern Uint8 final_chase_model_03_opaque_mesh_sets_display_list_01[128];
extern Uint8 final_chase_model_03_opaque_mesh_sets_display_list_02[64];
extern Uint8 final_chase_model_03_opaque_mesh_sets_display_list_03[32];
extern Uint8 final_chase_model_03_opaque_mesh_sets_display_list_04[128];
extern GJS_MESHSET final_chase_model_03_opaque_mesh_sets[5];
extern GJS_MATERIAL final_chase_model_materials_15[10];
extern Uint8 final_chase_model_03_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET final_chase_model_03_transparent_mesh_sets[1];
extern GJS_MODEL final_chase_model_03_model;
extern GJS_OBJECT final_chase_model_object_03;
extern NJS_POINT3 final_chase_model_positions_04[84];
extern Uint32 final_chase_model_04_vertex_arrays_colors_01[84];
extern NJS_TEX final_chase_model_uvs_04[88];
extern GJS_ARRAY final_chase_model_04_vertex_arrays[4];
extern GJS_MATERIAL final_chase_model_materials_16[10];
extern GJS_MATERIAL final_chase_model_materials_17[1];
extern GJS_MATERIAL final_chase_model_materials_18[1];
extern GJS_MATERIAL final_chase_model_materials_19[1];
extern Uint8 final_chase_model_04_opaque_mesh_sets_display_list[96];
extern Uint8 final_chase_model_04_opaque_mesh_sets_display_list_01[128];
extern Uint8 final_chase_model_04_opaque_mesh_sets_display_list_02[64];
extern Uint8 final_chase_model_04_opaque_mesh_sets_display_list_03[32];
extern Uint8 final_chase_model_04_opaque_mesh_sets_display_list_04[128];
extern GJS_MESHSET final_chase_model_04_opaque_mesh_sets[5];
extern GJS_MATERIAL final_chase_model_materials_20[10];
extern Uint8 final_chase_model_04_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET final_chase_model_04_transparent_mesh_sets[1];
extern GJS_MODEL final_chase_model_04_model;
extern GJS_OBJECT final_chase_model_object_04;
extern NJS_POINT3 final_chase_model_positions_05[16];
extern Uint32 final_chase_model_05_vertex_arrays_colors_01[16];
extern NJS_TEX final_chase_model_uvs_05[18];
extern GJS_ARRAY final_chase_model_05_vertex_arrays[4];
extern GJS_MATERIAL final_chase_model_materials_21[10];
extern Uint8 final_chase_model_05_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET final_chase_model_05_opaque_mesh_sets[1];
extern GJS_MODEL final_chase_model_05_model;
extern GJS_OBJECT final_chase_model_object_05;
extern NJS_POINT3 final_chase_model_positions_06[72];
extern Uint32 final_chase_model_06_vertex_arrays_colors_01[72];
extern NJS_TEX final_chase_model_uvs_06[96];
extern GJS_ARRAY final_chase_model_06_vertex_arrays[4];
extern GJS_MATERIAL final_chase_model_materials_22[10];
extern GJS_MATERIAL final_chase_model_materials_23[1];
extern GJS_MATERIAL final_chase_model_materials_24[1];
extern GJS_MATERIAL final_chase_model_materials_25[1];
extern Uint8 final_chase_model_06_opaque_mesh_sets_display_list[96];
extern Uint8 final_chase_model_06_opaque_mesh_sets_display_list_01[96];
extern Uint8 final_chase_model_06_opaque_mesh_sets_display_list_02[128];
extern Uint8 final_chase_model_06_opaque_mesh_sets_display_list_03[128];
extern GJS_MESHSET final_chase_model_06_opaque_mesh_sets[4];
extern GJS_MODEL final_chase_model_06_model;
extern GJS_OBJECT final_chase_model_object_06;
extern NJS_MATERIAL final_chase_model_07_materials[1];
extern Sint16 final_chase_model_07_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 final_chase_model_07_model_mesh_sets[1];
extern NJS_POINT3 final_chase_model_07_positions[8];
extern NJS_VECTOR final_chase_model_07_normals[8];
extern NJS_MODEL final_chase_model_07_model;
extern NJS_OBJECT final_chase_model_object_07;
extern NJS_MATERIAL final_chase_model_08_materials[1];
extern Sint16 final_chase_model_08_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 final_chase_model_08_model_mesh_sets[1];
extern NJS_POINT3 final_chase_model_08_positions[8];
extern NJS_VECTOR final_chase_model_08_normals[8];
extern NJS_MODEL final_chase_model_08_model;
extern NJS_OBJECT final_chase_model_object_08;
extern NJS_MATERIAL final_chase_model_09_materials[1];
extern Sint16 final_chase_model_09_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 final_chase_model_09_model_mesh_sets[1];
extern NJS_POINT3 final_chase_model_09_positions[8];
extern NJS_VECTOR final_chase_model_09_normals[8];
extern NJS_MODEL final_chase_model_09_model;
extern NJS_OBJECT final_chase_model_object_09;
extern NJS_MATERIAL final_chase_model_10_materials[1];
extern Sint16 final_chase_model_10_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 final_chase_model_10_model_mesh_sets[1];
extern NJS_POINT3 final_chase_model_10_positions[8];
extern NJS_VECTOR final_chase_model_10_normals[8];
extern NJS_MODEL final_chase_model_10_model;
extern NJS_OBJECT final_chase_model_object_10;
extern NJS_MATERIAL final_chase_model_11_materials[1];
extern Sint16 final_chase_model_11_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 final_chase_model_11_model_mesh_sets[1];
extern NJS_POINT3 final_chase_model_11_positions[8];
extern NJS_VECTOR final_chase_model_11_normals[8];
extern NJS_MODEL final_chase_model_11_model;
extern NJS_OBJECT final_chase_model_object_11;

char final_chase_model_miu128_fr001_name[13] __attribute__((aligned(4))) = "miu128_fr001";

char final_chase_model_miu256_fc002_name[13] __attribute__((aligned(4))) = "miu256_fc002";

char final_chase_model_miu32_fc001_name[12] __attribute__((aligned(4))) = "miu32_fc001";

char final_chase_model_miu64_fc001_name[12] __attribute__((aligned(4))) = "miu64_fc001";

char final_chase_model_miu64_fc002_name[12] __attribute__((aligned(4))) = "miu64_fc002";

char final_chase_model_miu64_fc005_name[12] __attribute__((aligned(4))) = "miu64_fc005";

char final_chase_model_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

char final_chase_model_miu64_fr012_name[12] __attribute__((aligned(4))) = "miu64_fr012";

char final_chase_model_space128_5_name[11] __attribute__((aligned(4))) = "space128_5";

NJS_TEXNAME final_chase_model_texture_names[9] = {
#include "assets/stg40D/final_chase_model_texture_names.inc"
    { final_chase_model_texture_names_fields_0(final_chase_model_miu128_fr001_name) },
    { final_chase_model_texture_names_fields_1(final_chase_model_miu256_fc002_name) },
    { final_chase_model_texture_names_fields_2(final_chase_model_miu32_fc001_name) },
    { final_chase_model_texture_names_fields_3(final_chase_model_miu64_fc001_name) },
    { final_chase_model_texture_names_fields_4(final_chase_model_miu64_fc002_name) },
    { final_chase_model_texture_names_fields_5(final_chase_model_miu64_fc005_name) },
    { final_chase_model_texture_names_fields_6(final_chase_model_miu64_fr004_name) },
    { final_chase_model_texture_names_fields_7(final_chase_model_miu64_fr012_name) },
    { final_chase_model_texture_names_fields_8(final_chase_model_space128_5_name) },
};

NJS_TEXLIST final_chase_model_texture_list = {
#include "assets/stg40D/final_chase_model_texture_list.inc"
    final_chase_model_texture_list_fields_0(final_chase_model_texture_names)
};

NJS_POINT3 final_chase_model_positions_01[84] = {
ASSET_final_chase_model_positions_01
};

Uint32 final_chase_model_01_vertex_arrays_colors_01[84] = {
ASSET_final_chase_model_01_vertex_arrays_colors_01
};

NJS_TEX final_chase_model_uvs_01[88] = {
ASSET_final_chase_model_uvs_01
};

GJS_ARRAY final_chase_model_01_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_model_01_vertex_arrays.inc"
    { final_chase_model_01_vertex_arrays_fields_0(final_chase_model_positions_01) },
    { final_chase_model_01_vertex_arrays_fields_1(final_chase_model_01_vertex_arrays_colors_01) },
    { final_chase_model_01_vertex_arrays_fields_2(final_chase_model_uvs_01) },
    { final_chase_model_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_model_materials_01[10] = {
ASSET_final_chase_model_materials_01
};

GJS_MATERIAL final_chase_model_materials_02[1] = {
ASSET_final_chase_model_materials_02
};

GJS_MATERIAL final_chase_model_materials_03[1] = {
ASSET_final_chase_model_materials_03
};

GJS_MATERIAL final_chase_model_materials_04[1] = {
ASSET_final_chase_model_materials_04
};

Uint8 final_chase_model_01_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_final_chase_model_01_opaque_mesh_sets_display_list
};

Uint8 final_chase_model_01_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_final_chase_model_01_opaque_mesh_sets_display_list_01
};

Uint8 final_chase_model_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_final_chase_model_01_opaque_mesh_sets_display_list_02
};

Uint8 final_chase_model_01_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_final_chase_model_01_opaque_mesh_sets_display_list_03
};

Uint8 final_chase_model_01_opaque_mesh_sets_display_list_04[128] __attribute__((aligned(32))) = {
ASSET_final_chase_model_01_opaque_mesh_sets_display_list_04
};

GJS_MESHSET final_chase_model_01_opaque_mesh_sets[5] = {
#include "assets/stg40D/final_chase_model_01_opaque_mesh_sets.inc"
    { final_chase_model_01_opaque_mesh_sets_fields_0(final_chase_model_materials_01, final_chase_model_01_opaque_mesh_sets_display_list) },
    { final_chase_model_01_opaque_mesh_sets_fields_1(final_chase_model_materials_02, final_chase_model_01_opaque_mesh_sets_display_list_01) },
    { final_chase_model_01_opaque_mesh_sets_fields_2(final_chase_model_materials_03, final_chase_model_01_opaque_mesh_sets_display_list_02) },
    { final_chase_model_01_opaque_mesh_sets_fields_3(NULL, final_chase_model_01_opaque_mesh_sets_display_list_03) },
    { final_chase_model_01_opaque_mesh_sets_fields_4(final_chase_model_materials_04, final_chase_model_01_opaque_mesh_sets_display_list_04) },
};

GJS_MATERIAL final_chase_model_materials_05[10] = {
ASSET_final_chase_model_materials_05
};

Uint8 final_chase_model_01_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_chase_model_01_transparent_mesh_sets_display_list
};

GJS_MESHSET final_chase_model_01_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_model_01_transparent_mesh_sets.inc"
    { final_chase_model_01_transparent_mesh_sets_fields_0(final_chase_model_materials_05, final_chase_model_01_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_chase_model_01_model = {
#include "assets/stg40D/final_chase_model_01_model.inc"
    final_chase_model_01_model_fields_0(final_chase_model_01_vertex_arrays, NULL, final_chase_model_01_opaque_mesh_sets, final_chase_model_01_transparent_mesh_sets)
};

GJS_OBJECT final_chase_model_object_01 = {
#include "assets/stg40D/final_chase_model_object_01.inc"
    final_chase_model_object_01_fields_0(&final_chase_model_01_model, NULL, NULL)
};

NJS_POINT3 final_chase_model_positions_02[84] = {
ASSET_final_chase_model_positions_02
};

Uint32 final_chase_model_02_vertex_arrays_colors_01[84] = {
ASSET_final_chase_model_02_vertex_arrays_colors_01
};

NJS_TEX final_chase_model_uvs_02[88] = {
ASSET_final_chase_model_uvs_02
};

GJS_ARRAY final_chase_model_02_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_model_02_vertex_arrays.inc"
    { final_chase_model_02_vertex_arrays_fields_0(final_chase_model_positions_02) },
    { final_chase_model_02_vertex_arrays_fields_1(final_chase_model_02_vertex_arrays_colors_01) },
    { final_chase_model_02_vertex_arrays_fields_2(final_chase_model_uvs_02) },
    { final_chase_model_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_model_materials_06[10] = {
ASSET_final_chase_model_materials_06
};

GJS_MATERIAL final_chase_model_materials_07[1] = {
ASSET_final_chase_model_materials_07
};

GJS_MATERIAL final_chase_model_materials_08[1] = {
ASSET_final_chase_model_materials_08
};

GJS_MATERIAL final_chase_model_materials_09[1] = {
ASSET_final_chase_model_materials_09
};

Uint8 final_chase_model_02_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_final_chase_model_02_opaque_mesh_sets_display_list
};

Uint8 final_chase_model_02_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_final_chase_model_02_opaque_mesh_sets_display_list_01
};

Uint8 final_chase_model_02_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_final_chase_model_02_opaque_mesh_sets_display_list_02
};

Uint8 final_chase_model_02_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_final_chase_model_02_opaque_mesh_sets_display_list_03
};

Uint8 final_chase_model_02_opaque_mesh_sets_display_list_04[128] __attribute__((aligned(32))) = {
ASSET_final_chase_model_02_opaque_mesh_sets_display_list_04
};

GJS_MESHSET final_chase_model_02_opaque_mesh_sets[5] = {
#include "assets/stg40D/final_chase_model_02_opaque_mesh_sets.inc"
    { final_chase_model_02_opaque_mesh_sets_fields_0(final_chase_model_materials_06, final_chase_model_02_opaque_mesh_sets_display_list) },
    { final_chase_model_02_opaque_mesh_sets_fields_1(final_chase_model_materials_07, final_chase_model_02_opaque_mesh_sets_display_list_01) },
    { final_chase_model_02_opaque_mesh_sets_fields_2(final_chase_model_materials_08, final_chase_model_02_opaque_mesh_sets_display_list_02) },
    { final_chase_model_02_opaque_mesh_sets_fields_3(NULL, final_chase_model_02_opaque_mesh_sets_display_list_03) },
    { final_chase_model_02_opaque_mesh_sets_fields_4(final_chase_model_materials_09, final_chase_model_02_opaque_mesh_sets_display_list_04) },
};

GJS_MATERIAL final_chase_model_materials_10[10] = {
ASSET_final_chase_model_materials_10
};

Uint8 final_chase_model_02_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_chase_model_02_transparent_mesh_sets_display_list
};

GJS_MESHSET final_chase_model_02_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_model_02_transparent_mesh_sets.inc"
    { final_chase_model_02_transparent_mesh_sets_fields_0(final_chase_model_materials_10, final_chase_model_02_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_chase_model_02_model = {
#include "assets/stg40D/final_chase_model_02_model.inc"
    final_chase_model_02_model_fields_0(final_chase_model_02_vertex_arrays, NULL, final_chase_model_02_opaque_mesh_sets, final_chase_model_02_transparent_mesh_sets)
};

GJS_OBJECT final_chase_model_object_02 = {
#include "assets/stg40D/final_chase_model_object_02.inc"
    final_chase_model_object_02_fields_0(&final_chase_model_02_model, NULL, &final_chase_model_object_01)
};

NJS_POINT3 final_chase_model_positions_03[83] = {
ASSET_final_chase_model_positions_03
};

Uint32 final_chase_model_03_vertex_arrays_colors_01[83] = {
ASSET_final_chase_model_03_vertex_arrays_colors_01
};

NJS_TEX final_chase_model_uvs_03[88] = {
ASSET_final_chase_model_uvs_03
};

GJS_ARRAY final_chase_model_03_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_model_03_vertex_arrays.inc"
    { final_chase_model_03_vertex_arrays_fields_0(final_chase_model_positions_03) },
    { final_chase_model_03_vertex_arrays_fields_1(final_chase_model_03_vertex_arrays_colors_01) },
    { final_chase_model_03_vertex_arrays_fields_2(final_chase_model_uvs_03) },
    { final_chase_model_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_model_materials_11[10] = {
ASSET_final_chase_model_materials_11
};

GJS_MATERIAL final_chase_model_materials_12[1] = {
ASSET_final_chase_model_materials_12
};

GJS_MATERIAL final_chase_model_materials_13[1] = {
ASSET_final_chase_model_materials_13
};

GJS_MATERIAL final_chase_model_materials_14[1] = {
ASSET_final_chase_model_materials_14
};

Uint8 final_chase_model_03_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_final_chase_model_03_opaque_mesh_sets_display_list
};

Uint8 final_chase_model_03_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_final_chase_model_03_opaque_mesh_sets_display_list_01
};

Uint8 final_chase_model_03_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_final_chase_model_03_opaque_mesh_sets_display_list_02
};

Uint8 final_chase_model_03_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_final_chase_model_03_opaque_mesh_sets_display_list_03
};

Uint8 final_chase_model_03_opaque_mesh_sets_display_list_04[128] __attribute__((aligned(32))) = {
ASSET_final_chase_model_03_opaque_mesh_sets_display_list_04
};

GJS_MESHSET final_chase_model_03_opaque_mesh_sets[5] = {
#include "assets/stg40D/final_chase_model_03_opaque_mesh_sets.inc"
    { final_chase_model_03_opaque_mesh_sets_fields_0(final_chase_model_materials_11, final_chase_model_03_opaque_mesh_sets_display_list) },
    { final_chase_model_03_opaque_mesh_sets_fields_1(final_chase_model_materials_12, final_chase_model_03_opaque_mesh_sets_display_list_01) },
    { final_chase_model_03_opaque_mesh_sets_fields_2(final_chase_model_materials_13, final_chase_model_03_opaque_mesh_sets_display_list_02) },
    { final_chase_model_03_opaque_mesh_sets_fields_3(NULL, final_chase_model_03_opaque_mesh_sets_display_list_03) },
    { final_chase_model_03_opaque_mesh_sets_fields_4(final_chase_model_materials_14, final_chase_model_03_opaque_mesh_sets_display_list_04) },
};

GJS_MATERIAL final_chase_model_materials_15[10] = {
ASSET_final_chase_model_materials_15
};

Uint8 final_chase_model_03_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_chase_model_03_transparent_mesh_sets_display_list
};

GJS_MESHSET final_chase_model_03_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_model_03_transparent_mesh_sets.inc"
    { final_chase_model_03_transparent_mesh_sets_fields_0(final_chase_model_materials_15, final_chase_model_03_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_chase_model_03_model = {
#include "assets/stg40D/final_chase_model_03_model.inc"
    final_chase_model_03_model_fields_0(final_chase_model_03_vertex_arrays, NULL, final_chase_model_03_opaque_mesh_sets, final_chase_model_03_transparent_mesh_sets)
};

GJS_OBJECT final_chase_model_object_03 = {
#include "assets/stg40D/final_chase_model_object_03.inc"
    final_chase_model_object_03_fields_0(&final_chase_model_03_model, NULL, &final_chase_model_object_02)
};

NJS_POINT3 final_chase_model_positions_04[84] = {
ASSET_final_chase_model_positions_04
};

Uint32 final_chase_model_04_vertex_arrays_colors_01[84] = {
ASSET_final_chase_model_04_vertex_arrays_colors_01
};

NJS_TEX final_chase_model_uvs_04[88] = {
ASSET_final_chase_model_uvs_04
};

GJS_ARRAY final_chase_model_04_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_model_04_vertex_arrays.inc"
    { final_chase_model_04_vertex_arrays_fields_0(final_chase_model_positions_04) },
    { final_chase_model_04_vertex_arrays_fields_1(final_chase_model_04_vertex_arrays_colors_01) },
    { final_chase_model_04_vertex_arrays_fields_2(final_chase_model_uvs_04) },
    { final_chase_model_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_model_materials_16[10] = {
ASSET_final_chase_model_materials_16
};

GJS_MATERIAL final_chase_model_materials_17[1] = {
ASSET_final_chase_model_materials_17
};

GJS_MATERIAL final_chase_model_materials_18[1] = {
ASSET_final_chase_model_materials_18
};

GJS_MATERIAL final_chase_model_materials_19[1] = {
ASSET_final_chase_model_materials_19
};

Uint8 final_chase_model_04_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_final_chase_model_04_opaque_mesh_sets_display_list
};

Uint8 final_chase_model_04_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_final_chase_model_04_opaque_mesh_sets_display_list_01
};

Uint8 final_chase_model_04_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_final_chase_model_04_opaque_mesh_sets_display_list_02
};

Uint8 final_chase_model_04_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_final_chase_model_04_opaque_mesh_sets_display_list_03
};

Uint8 final_chase_model_04_opaque_mesh_sets_display_list_04[128] __attribute__((aligned(32))) = {
ASSET_final_chase_model_04_opaque_mesh_sets_display_list_04
};

GJS_MESHSET final_chase_model_04_opaque_mesh_sets[5] = {
#include "assets/stg40D/final_chase_model_04_opaque_mesh_sets.inc"
    { final_chase_model_04_opaque_mesh_sets_fields_0(final_chase_model_materials_16, final_chase_model_04_opaque_mesh_sets_display_list) },
    { final_chase_model_04_opaque_mesh_sets_fields_1(final_chase_model_materials_17, final_chase_model_04_opaque_mesh_sets_display_list_01) },
    { final_chase_model_04_opaque_mesh_sets_fields_2(final_chase_model_materials_18, final_chase_model_04_opaque_mesh_sets_display_list_02) },
    { final_chase_model_04_opaque_mesh_sets_fields_3(NULL, final_chase_model_04_opaque_mesh_sets_display_list_03) },
    { final_chase_model_04_opaque_mesh_sets_fields_4(final_chase_model_materials_19, final_chase_model_04_opaque_mesh_sets_display_list_04) },
};

GJS_MATERIAL final_chase_model_materials_20[10] = {
ASSET_final_chase_model_materials_20
};

Uint8 final_chase_model_04_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_chase_model_04_transparent_mesh_sets_display_list
};

GJS_MESHSET final_chase_model_04_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_model_04_transparent_mesh_sets.inc"
    { final_chase_model_04_transparent_mesh_sets_fields_0(final_chase_model_materials_20, final_chase_model_04_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_chase_model_04_model = {
#include "assets/stg40D/final_chase_model_04_model.inc"
    final_chase_model_04_model_fields_0(final_chase_model_04_vertex_arrays, NULL, final_chase_model_04_opaque_mesh_sets, final_chase_model_04_transparent_mesh_sets)
};

GJS_OBJECT final_chase_model_object_04 = {
#include "assets/stg40D/final_chase_model_object_04.inc"
    final_chase_model_object_04_fields_0(&final_chase_model_04_model, NULL, &final_chase_model_object_03)
};

NJS_POINT3 final_chase_model_positions_05[16] = {
ASSET_final_chase_model_positions_05
};

Uint32 final_chase_model_05_vertex_arrays_colors_01[16] = {
ASSET_final_chase_model_05_vertex_arrays_colors_01
};

NJS_TEX final_chase_model_uvs_05[18] = {
ASSET_final_chase_model_uvs_05
};

GJS_ARRAY final_chase_model_05_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_model_05_vertex_arrays.inc"
    { final_chase_model_05_vertex_arrays_fields_0(final_chase_model_positions_05) },
    { final_chase_model_05_vertex_arrays_fields_1(final_chase_model_05_vertex_arrays_colors_01) },
    { final_chase_model_05_vertex_arrays_fields_2(final_chase_model_uvs_05) },
    { final_chase_model_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_model_materials_21[10] = {
ASSET_final_chase_model_materials_21
};

Uint8 final_chase_model_05_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_final_chase_model_05_opaque_mesh_sets_display_list
};

GJS_MESHSET final_chase_model_05_opaque_mesh_sets[1] = {
#include "assets/stg40D/final_chase_model_05_opaque_mesh_sets.inc"
    { final_chase_model_05_opaque_mesh_sets_fields_0(final_chase_model_materials_21, final_chase_model_05_opaque_mesh_sets_display_list) },
};

GJS_MODEL final_chase_model_05_model = {
#include "assets/stg40D/final_chase_model_05_model.inc"
    final_chase_model_05_model_fields_0(final_chase_model_05_vertex_arrays, NULL, final_chase_model_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_model_object_05 = {
#include "assets/stg40D/final_chase_model_object_05.inc"
    final_chase_model_object_05_fields_0(&final_chase_model_05_model, NULL, &final_chase_model_object_04)
};

NJS_POINT3 final_chase_model_positions_06[72] = {
ASSET_final_chase_model_positions_06
};

Uint32 final_chase_model_06_vertex_arrays_colors_01[72] = {
ASSET_final_chase_model_06_vertex_arrays_colors_01
};

NJS_TEX final_chase_model_uvs_06[96] = {
ASSET_final_chase_model_uvs_06
};

GJS_ARRAY final_chase_model_06_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_model_06_vertex_arrays.inc"
    { final_chase_model_06_vertex_arrays_fields_0(final_chase_model_positions_06) },
    { final_chase_model_06_vertex_arrays_fields_1(final_chase_model_06_vertex_arrays_colors_01) },
    { final_chase_model_06_vertex_arrays_fields_2(final_chase_model_uvs_06) },
    { final_chase_model_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_model_materials_22[10] = {
ASSET_final_chase_model_materials_22
};

GJS_MATERIAL final_chase_model_materials_23[1] = {
ASSET_final_chase_model_materials_23
};

GJS_MATERIAL final_chase_model_materials_24[1] = {
ASSET_final_chase_model_materials_24
};

GJS_MATERIAL final_chase_model_materials_25[1] = {
ASSET_final_chase_model_materials_25
};

Uint8 final_chase_model_06_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_final_chase_model_06_opaque_mesh_sets_display_list
};

Uint8 final_chase_model_06_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_final_chase_model_06_opaque_mesh_sets_display_list_01
};

Uint8 final_chase_model_06_opaque_mesh_sets_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_final_chase_model_06_opaque_mesh_sets_display_list_02
};

Uint8 final_chase_model_06_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_final_chase_model_06_opaque_mesh_sets_display_list_03
};

GJS_MESHSET final_chase_model_06_opaque_mesh_sets[4] = {
#include "assets/stg40D/final_chase_model_06_opaque_mesh_sets.inc"
    { final_chase_model_06_opaque_mesh_sets_fields_0(final_chase_model_materials_22, final_chase_model_06_opaque_mesh_sets_display_list) },
    { final_chase_model_06_opaque_mesh_sets_fields_1(final_chase_model_materials_23, final_chase_model_06_opaque_mesh_sets_display_list_01) },
    { final_chase_model_06_opaque_mesh_sets_fields_2(final_chase_model_materials_24, final_chase_model_06_opaque_mesh_sets_display_list_02) },
    { final_chase_model_06_opaque_mesh_sets_fields_3(final_chase_model_materials_25, final_chase_model_06_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL final_chase_model_06_model = {
#include "assets/stg40D/final_chase_model_06_model.inc"
    final_chase_model_06_model_fields_0(final_chase_model_06_vertex_arrays, NULL, final_chase_model_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_model_object_06 = {
#include "assets/stg40D/final_chase_model_object_06.inc"
    final_chase_model_object_06_fields_0(&final_chase_model_06_model, &final_chase_model_object_05, NULL)
};

NJS_MATERIAL final_chase_model_07_materials[1] = {
ASSET_final_chase_model_07_materials
};

Sint16 final_chase_model_07_model_mesh_sets_polygon_indices[16] = {
ASSET_final_chase_model_07_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 final_chase_model_07_model_mesh_sets[1] = {
#include "assets/stg40D/final_chase_model_07_model_mesh_sets.inc"
    { final_chase_model_07_model_mesh_sets_fields_0(final_chase_model_07_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_chase_model_07_positions[8] = {
ASSET_final_chase_model_07_positions
};

NJS_VECTOR final_chase_model_07_normals[8] = {
ASSET_final_chase_model_07_normals
};

NJS_MODEL final_chase_model_07_model = {
#include "assets/stg40D/final_chase_model_07_model.inc"
    final_chase_model_07_model_fields_0(final_chase_model_07_positions, final_chase_model_07_normals, (NJS_MESHSET*)&final_chase_model_07_model_mesh_sets, final_chase_model_07_materials)
};

NJS_OBJECT final_chase_model_object_07 = {
#include "assets/stg40D/final_chase_model_object_07.inc"
    final_chase_model_object_07_fields_0(&final_chase_model_07_model, NULL, NULL)
};

NJS_MATERIAL final_chase_model_08_materials[1] = {
ASSET_final_chase_model_08_materials
};

Sint16 final_chase_model_08_model_mesh_sets_polygon_indices[16] = {
ASSET_final_chase_model_08_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 final_chase_model_08_model_mesh_sets[1] = {
#include "assets/stg40D/final_chase_model_08_model_mesh_sets.inc"
    { final_chase_model_08_model_mesh_sets_fields_0(final_chase_model_08_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_chase_model_08_positions[8] = {
ASSET_final_chase_model_08_positions
};

NJS_VECTOR final_chase_model_08_normals[8] = {
ASSET_final_chase_model_08_normals
};

NJS_MODEL final_chase_model_08_model = {
#include "assets/stg40D/final_chase_model_08_model.inc"
    final_chase_model_08_model_fields_0(final_chase_model_08_positions, final_chase_model_08_normals, (NJS_MESHSET*)&final_chase_model_08_model_mesh_sets, final_chase_model_08_materials)
};

NJS_OBJECT final_chase_model_object_08 = {
#include "assets/stg40D/final_chase_model_object_08.inc"
    final_chase_model_object_08_fields_0(&final_chase_model_08_model, NULL, &final_chase_model_object_07)
};

NJS_MATERIAL final_chase_model_09_materials[1] = {
ASSET_final_chase_model_09_materials
};

Sint16 final_chase_model_09_model_mesh_sets_polygon_indices[16] = {
ASSET_final_chase_model_09_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 final_chase_model_09_model_mesh_sets[1] = {
#include "assets/stg40D/final_chase_model_09_model_mesh_sets.inc"
    { final_chase_model_09_model_mesh_sets_fields_0(final_chase_model_09_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_chase_model_09_positions[8] = {
ASSET_final_chase_model_09_positions
};

NJS_VECTOR final_chase_model_09_normals[8] = {
ASSET_final_chase_model_09_normals
};

NJS_MODEL final_chase_model_09_model = {
#include "assets/stg40D/final_chase_model_09_model.inc"
    final_chase_model_09_model_fields_0(final_chase_model_09_positions, final_chase_model_09_normals, (NJS_MESHSET*)&final_chase_model_09_model_mesh_sets, final_chase_model_09_materials)
};

NJS_OBJECT final_chase_model_object_09 = {
#include "assets/stg40D/final_chase_model_object_09.inc"
    final_chase_model_object_09_fields_0(&final_chase_model_09_model, NULL, &final_chase_model_object_08)
};

NJS_MATERIAL final_chase_model_10_materials[1] = {
ASSET_final_chase_model_10_materials
};

Sint16 final_chase_model_10_model_mesh_sets_polygon_indices[16] = {
ASSET_final_chase_model_10_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 final_chase_model_10_model_mesh_sets[1] = {
#include "assets/stg40D/final_chase_model_10_model_mesh_sets.inc"
    { final_chase_model_10_model_mesh_sets_fields_0(final_chase_model_10_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_chase_model_10_positions[8] = {
ASSET_final_chase_model_10_positions
};

NJS_VECTOR final_chase_model_10_normals[8] = {
ASSET_final_chase_model_10_normals
};

NJS_MODEL final_chase_model_10_model = {
#include "assets/stg40D/final_chase_model_10_model.inc"
    final_chase_model_10_model_fields_0(final_chase_model_10_positions, final_chase_model_10_normals, (NJS_MESHSET*)&final_chase_model_10_model_mesh_sets, final_chase_model_10_materials)
};

NJS_OBJECT final_chase_model_object_10 = {
#include "assets/stg40D/final_chase_model_object_10.inc"
    final_chase_model_object_10_fields_0(&final_chase_model_10_model, NULL, &final_chase_model_object_09)
};

NJS_MATERIAL final_chase_model_11_materials[1] = {
ASSET_final_chase_model_11_materials
};

Sint16 final_chase_model_11_model_mesh_sets_polygon_indices[22] = {
ASSET_final_chase_model_11_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 final_chase_model_11_model_mesh_sets[1] = {
#include "assets/stg40D/final_chase_model_11_model_mesh_sets.inc"
    { final_chase_model_11_model_mesh_sets_fields_0(final_chase_model_11_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_chase_model_11_positions[8] = {
ASSET_final_chase_model_11_positions
};

NJS_VECTOR final_chase_model_11_normals[8] = {
ASSET_final_chase_model_11_normals
};

NJS_MODEL final_chase_model_11_model = {
#include "assets/stg40D/final_chase_model_11_model.inc"
    final_chase_model_11_model_fields_0(final_chase_model_11_positions, final_chase_model_11_normals, (NJS_MESHSET*)&final_chase_model_11_model_mesh_sets, final_chase_model_11_materials)
};

NJS_OBJECT final_chase_model_object_11 = {
#include "assets/stg40D/final_chase_model_object_11.inc"
    final_chase_model_object_11_fields_0(&final_chase_model_11_model, &final_chase_model_object_10, NULL)
};

NJS_TEXLIST *final_chase_model_texture_list_table[2] = {
#include "assets/stg40D/final_chase_model_texture_list_table.inc"
    final_chase_model_texture_list_table_fields_0(&final_chase_model_texture_list),
};

GJS_OBJECT *final_chase_model_object_table_01[4] = { &final_chase_model_object_04, &final_chase_model_object_03, &final_chase_model_object_02, &final_chase_model_object_01 };

NJS_OBJECT *final_chase_model_object_table_02[4] = { &final_chase_model_object_10, &final_chase_model_object_09, &final_chase_model_object_08, &final_chase_model_object_07 };

u32 final_chase_gate_color_a =
ASSET_lbl_40_data_5E60C
;

u32 final_chase_gate_color_b =
ASSET_lbl_40_data_5E610
;
