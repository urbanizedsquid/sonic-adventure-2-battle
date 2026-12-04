#include <samt/core.h>
#include <MAIN/angle_matrix_api.h>
#include <MAIN/path_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>

extern PATH_TAG *final_chase_ginja_geometry_path_pointers[3];

s32 CheckRangeOut(task *tp);
void path_rail_init(task *tp);
void PathActorDraw(task *tp);
void ObjectGlindrbExec(task *tp);
void ObjectGlindrbDest(task *tp);

PATH_TAG *CreateTransformedPath(const NJS_POINT3 *position, const NJS_ANGLE3 *angle,
                                const PATH_TAG *original)
{
    PATH_TAG *path = NULL;
    ShortAnglePathPoint *points = NULL;
    const ShortAnglePathPoint *source = original->tblhead;
    s32 i;
    Angle x;
    Angle y;
    Angle z;

    path = syCalloc(1, sizeof(*path));
    points = syCalloc(original->points, sizeof(*points));
    if (path && points) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(position);
        njRotateEx(angle, 0);
        njPushMatrixEx();
        for (i = 0; i < original->points; ++i) {
            njRotateZ(NULL, source[i].angleZ);
            njRotateX(NULL, source[i].angleX);
            GetMatrixAnglesZXY(&x, &y, &z);
            points[i].angleX = (s16)x;
            points[i].angleZ = (s16)z;
            points[i].length = source[i].length;
            njPopMatrixEx();
            njPushMatrixEx();
            njCalcPoint(NULL, &source[i].position, &points[i].position);
        }
        njPopMatrix(2);
        *path = *original;
        path->totallen = original->totallen;
        path->tblhead = points;
        return path;
    }

    if (path)
        syFree(path);
    if (points)
        syFree(points);
    return NULL;
}

void FreeTransformedPath(PATH_TAG *path)
{
    syFree(path->tblhead);
    syFree(path);
}


/** Fits a shared grind rail to the placed object and gives its trigger a world-space path. */
void ObjectGlindrb(task *tp)
{
    taskwk *work = tp->twp;
    task *child;
    PathTriggerWork *trigger;

    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectGlindrbExec;
        tp->disp = PathActorDraw;
        tp->dest = ObjectGlindrbDest;
        if ((tp->awp = (anywk *)CreateTransformedPath(&work->pos, &work->ang,
                                                      final_chase_ginja_geometry_path_pointers[(u32)work->scl.x % 3]))) {
            child = CreateChildTask(IM_NONE, path_rail_init, tp);
            if (child) {
                trigger = syCalloc(1, sizeof(*trigger));
                if (trigger == NULL) {
                    DestroyTask(child);
                } else {
                    child->awp = (anywk *)trigger;
                    trigger->path = (PATH_TAG *)tp->awp;
                }
            }
        }
    }
}

void ObjectGlindrbDest(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->awp)
        FreeTransformedPath((PATH_TAG *)tp->awp);
    tp->awp = NULL;
}

// DEV: Retain the original independent model and texture selections and draw order.
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST *final_chase_ginja_geometry_texture_list_table[4];
extern s32 final_chase_ginja_geometry_signed_word;
extern u32 final_chase_ginja_geometry_unsigned_word;
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <set.h>

extern GJS_OBJECT *final_chase_ginja_geometry_object_table[3];

void late_DrawModel(GJS_MODEL *model);
void late_DrawModelUV(GJS_MODEL *model, s16 uOffset, s16 vOffset);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);

void PathActorDraw(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = final_chase_ginja_geometry_object_table[(u32)work->scl.x % 3];

    njSetTexture(final_chase_ginja_geometry_texture_list_table[(u32)work->scl.x % 3]);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    late_DrawModel(object->model);
    object = object->child;
    late_DrawModelUV(object->model, (sa2GameState.stageFrameCount * (s32)work->scl.y) & 511, 0);
    object = object->sibling;
    late_DrawModelColor(object->model,
                        InterpolatePackedColors(final_chase_ginja_geometry_signed_word, final_chase_ginja_geometry_unsigned_word, 0.5f * (1.0f + njSin(work->wtimer))));
    njPopMatrixEx();
}



#include "assets/stg40D/ginja_geometry.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char final_chase_ginja_geometry_miu32_fc002_name[12];
extern char final_chase_ginja_geometry_miu32_fr002_name[12];
extern char final_chase_ginja_geometry_miu64_fr001_name[12];
extern char final_chase_ginja_geometry_miu64_fr004_name[12];
extern char final_chase_ginja_geometry_miu64_fr011_name[12];
extern NJS_TEXNAME final_chase_ginja_geometry_01_texture_names[5];
extern NJS_TEXLIST final_chase_ginja_geometry_texture_list_01;
extern NJS_POINT3 final_chase_ginja_geometry_positions_01[24];
extern Uint32 final_chase_ginja_geometry_01_vertex_arrays_colors_01[24];
extern NJS_TEX final_chase_ginja_geometry_uvs_01[24];
extern GJS_ARRAY final_chase_ginja_geometry_01_vertex_arrays[4];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_01[10];
extern Uint8 final_chase_ginja_geometry_01_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET final_chase_ginja_geometry_01_opaque_mesh_sets[1];
extern GJS_MODEL final_chase_ginja_geometry_01_model;
extern GJS_OBJECT final_chase_ginja_geometry_object_01;
extern NJS_POINT3 final_chase_ginja_geometry_positions_02[12];
extern Uint32 final_chase_ginja_geometry_02_vertex_arrays_colors_01[12];
extern NJS_TEX final_chase_ginja_geometry_uvs_02[16];
extern GJS_ARRAY final_chase_ginja_geometry_02_vertex_arrays[4];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_02[10];
extern Uint8 final_chase_ginja_geometry_02_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET final_chase_ginja_geometry_02_opaque_mesh_sets[1];
extern GJS_MODEL final_chase_ginja_geometry_02_model;
extern GJS_OBJECT final_chase_ginja_geometry_object_02;
extern NJS_POINT3 final_chase_ginja_geometry_positions_03[136];
extern Uint32 final_chase_ginja_geometry_03_vertex_arrays_colors_01[136];
extern NJS_TEX final_chase_ginja_geometry_uvs_03[194];
extern GJS_ARRAY final_chase_ginja_geometry_03_vertex_arrays[4];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_03[10];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_04[1];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_05[1];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_06[1];
extern Uint8 final_chase_ginja_geometry_03_opaque_mesh_sets_display_list[64];
extern Uint8 final_chase_ginja_geometry_03_opaque_mesh_sets_display_list_01[224];
extern Uint8 final_chase_ginja_geometry_03_opaque_mesh_sets_display_list_02[416];
extern Uint8 final_chase_ginja_geometry_03_opaque_mesh_sets_display_list_03[96];
extern GJS_MESHSET final_chase_ginja_geometry_03_opaque_mesh_sets[4];
extern GJS_MODEL final_chase_ginja_geometry_03_model;
extern GJS_OBJECT final_chase_ginja_geometry_object_03;
extern NJS_TEXNAME final_chase_ginja_geometry_02_texture_names[5];
extern NJS_TEXLIST final_chase_ginja_geometry_texture_list_02;
extern NJS_POINT3 final_chase_ginja_geometry_positions_04[24];
extern Uint32 final_chase_ginja_geometry_04_vertex_arrays_colors_01[24];
extern NJS_TEX final_chase_ginja_geometry_uvs_04[24];
extern GJS_ARRAY final_chase_ginja_geometry_04_vertex_arrays[4];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_07[10];
extern Uint8 final_chase_ginja_geometry_04_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET final_chase_ginja_geometry_04_opaque_mesh_sets[1];
extern GJS_MODEL final_chase_ginja_geometry_04_model;
extern GJS_OBJECT final_chase_ginja_geometry_object_04;
extern NJS_POINT3 final_chase_ginja_geometry_positions_05[12];
extern Uint32 final_chase_ginja_geometry_05_vertex_arrays_colors_01[12];
extern NJS_TEX final_chase_ginja_geometry_uvs_05[16];
extern GJS_ARRAY final_chase_ginja_geometry_05_vertex_arrays[4];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_08[10];
extern Uint8 final_chase_ginja_geometry_05_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET final_chase_ginja_geometry_05_opaque_mesh_sets[1];
extern GJS_MODEL final_chase_ginja_geometry_05_model;
extern GJS_OBJECT final_chase_ginja_geometry_object_05;
extern NJS_POINT3 final_chase_ginja_geometry_positions_06[136];
extern Uint32 final_chase_ginja_geometry_06_vertex_arrays_colors_01[136];
extern NJS_TEX final_chase_ginja_geometry_uvs_06[194];
extern GJS_ARRAY final_chase_ginja_geometry_06_vertex_arrays[4];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_09[10];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_10[1];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_11[1];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_12[1];
extern Uint8 final_chase_ginja_geometry_06_opaque_mesh_sets_display_list[64];
extern Uint8 final_chase_ginja_geometry_06_opaque_mesh_sets_display_list_01[224];
extern Uint8 final_chase_ginja_geometry_06_opaque_mesh_sets_display_list_02[416];
extern Uint8 final_chase_ginja_geometry_06_opaque_mesh_sets_display_list_03[96];
extern GJS_MESHSET final_chase_ginja_geometry_06_opaque_mesh_sets[4];
extern GJS_MODEL final_chase_ginja_geometry_06_model;
extern GJS_OBJECT final_chase_ginja_geometry_object_06;
extern NJS_TEXNAME final_chase_ginja_geometry_03_texture_names[5];
extern NJS_TEXLIST final_chase_ginja_geometry_texture_list_03;
extern NJS_POINT3 final_chase_ginja_geometry_positions_07[36];
extern Uint32 final_chase_ginja_geometry_07_vertex_arrays_colors_01[36];
extern NJS_TEX final_chase_ginja_geometry_uvs_07[36];
extern GJS_ARRAY final_chase_ginja_geometry_07_vertex_arrays[4];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_13[10];
extern Uint8 final_chase_ginja_geometry_07_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET final_chase_ginja_geometry_07_opaque_mesh_sets[1];
extern GJS_MODEL final_chase_ginja_geometry_07_model;
extern GJS_OBJECT final_chase_ginja_geometry_object_07;
extern NJS_POINT3 final_chase_ginja_geometry_positions_08[12];
extern Uint32 final_chase_ginja_geometry_08_vertex_arrays_colors_01[12];
extern NJS_TEX final_chase_ginja_geometry_uvs_08[16];
extern GJS_ARRAY final_chase_ginja_geometry_08_vertex_arrays[4];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_14[10];
extern Uint8 final_chase_ginja_geometry_08_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET final_chase_ginja_geometry_08_opaque_mesh_sets[1];
extern GJS_MODEL final_chase_ginja_geometry_08_model;
extern GJS_OBJECT final_chase_ginja_geometry_object_08;
extern NJS_POINT3 final_chase_ginja_geometry_positions_09[194];
extern Uint32 final_chase_ginja_geometry_09_vertex_arrays_colors_01[194];
extern NJS_TEX final_chase_ginja_geometry_uvs_09[274];
extern GJS_ARRAY final_chase_ginja_geometry_09_vertex_arrays[4];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_15[10];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_16[1];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_17[1];
extern GJS_MATERIAL final_chase_ginja_geometry_materials_18[2];
extern Uint8 final_chase_ginja_geometry_09_opaque_mesh_sets_display_list[64];
extern Uint8 final_chase_ginja_geometry_09_opaque_mesh_sets_display_list_01[352];
extern Uint8 final_chase_ginja_geometry_09_opaque_mesh_sets_display_list_02[640];
extern Uint8 final_chase_ginja_geometry_09_opaque_mesh_sets_display_list_03[128];
extern GJS_MESHSET final_chase_ginja_geometry_09_opaque_mesh_sets[4];
extern GJS_MODEL final_chase_ginja_geometry_09_model;
extern GJS_OBJECT final_chase_ginja_geometry_object_09;

char final_chase_ginja_geometry_miu32_fc002_name[12] __attribute__((aligned(4))) = "miu32_fc002";

char final_chase_ginja_geometry_miu32_fr002_name[12] __attribute__((aligned(4))) = "miu32_fr002";

char final_chase_ginja_geometry_miu64_fr001_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char final_chase_ginja_geometry_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

char final_chase_ginja_geometry_miu64_fr011_name[12] __attribute__((aligned(4))) = "miu64_fr011";

NJS_TEXNAME final_chase_ginja_geometry_01_texture_names[5] = {
#include "assets/stg40D/final_chase_ginja_geometry_01_texture_names.inc"
    { final_chase_ginja_geometry_01_texture_names_fields_0(final_chase_ginja_geometry_miu32_fc002_name) },
    { final_chase_ginja_geometry_01_texture_names_fields_1(final_chase_ginja_geometry_miu32_fr002_name) },
    { final_chase_ginja_geometry_01_texture_names_fields_2(final_chase_ginja_geometry_miu64_fr001_name) },
    { final_chase_ginja_geometry_01_texture_names_fields_3(final_chase_ginja_geometry_miu64_fr004_name) },
    { final_chase_ginja_geometry_01_texture_names_fields_4(final_chase_ginja_geometry_miu64_fr011_name) },
};

NJS_TEXLIST final_chase_ginja_geometry_texture_list_01 = {
#include "assets/stg40D/final_chase_ginja_geometry_texture_list_01.inc"
    final_chase_ginja_geometry_texture_list_01_fields_0(final_chase_ginja_geometry_01_texture_names)
};

NJS_POINT3 final_chase_ginja_geometry_positions_01[24] = {
ASSET_final_chase_ginja_geometry_positions_01
};

Uint32 final_chase_ginja_geometry_01_vertex_arrays_colors_01[24] = {
ASSET_final_chase_ginja_geometry_01_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_geometry_uvs_01[24] = {
ASSET_final_chase_ginja_geometry_uvs_01
};

GJS_ARRAY final_chase_ginja_geometry_01_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_geometry_01_vertex_arrays.inc"
    { final_chase_ginja_geometry_01_vertex_arrays_fields_0(final_chase_ginja_geometry_positions_01) },
    { final_chase_ginja_geometry_01_vertex_arrays_fields_1(final_chase_ginja_geometry_01_vertex_arrays_colors_01) },
    { final_chase_ginja_geometry_01_vertex_arrays_fields_2(final_chase_ginja_geometry_uvs_01) },
    { final_chase_ginja_geometry_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_geometry_materials_01[10] = {
ASSET_final_chase_ginja_geometry_materials_01
};

Uint8 final_chase_ginja_geometry_01_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_01_opaque_mesh_sets_display_list
};

GJS_MESHSET final_chase_ginja_geometry_01_opaque_mesh_sets[1] = {
#include "assets/stg40D/final_chase_ginja_geometry_01_opaque_mesh_sets.inc"
    { final_chase_ginja_geometry_01_opaque_mesh_sets_fields_0(final_chase_ginja_geometry_materials_01, final_chase_ginja_geometry_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL final_chase_ginja_geometry_01_model = {
#include "assets/stg40D/final_chase_ginja_geometry_01_model.inc"
    final_chase_ginja_geometry_01_model_fields_0(final_chase_ginja_geometry_01_vertex_arrays, NULL, final_chase_ginja_geometry_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_ginja_geometry_object_01 = {
#include "assets/stg40D/final_chase_ginja_geometry_object_01.inc"
    final_chase_ginja_geometry_object_01_fields_0(&final_chase_ginja_geometry_01_model, NULL, NULL)
};

NJS_POINT3 final_chase_ginja_geometry_positions_02[12] = {
ASSET_final_chase_ginja_geometry_positions_02
};

Uint32 final_chase_ginja_geometry_02_vertex_arrays_colors_01[12] = {
ASSET_final_chase_ginja_geometry_02_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_geometry_uvs_02[16] = {
ASSET_final_chase_ginja_geometry_uvs_02
};

GJS_ARRAY final_chase_ginja_geometry_02_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_geometry_02_vertex_arrays.inc"
    { final_chase_ginja_geometry_02_vertex_arrays_fields_0(final_chase_ginja_geometry_positions_02) },
    { final_chase_ginja_geometry_02_vertex_arrays_fields_1(final_chase_ginja_geometry_02_vertex_arrays_colors_01) },
    { final_chase_ginja_geometry_02_vertex_arrays_fields_2(final_chase_ginja_geometry_uvs_02) },
    { final_chase_ginja_geometry_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_geometry_materials_02[10] = {
ASSET_final_chase_ginja_geometry_materials_02
};

Uint8 final_chase_ginja_geometry_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_02_opaque_mesh_sets_display_list
};

GJS_MESHSET final_chase_ginja_geometry_02_opaque_mesh_sets[1] = {
#include "assets/stg40D/final_chase_ginja_geometry_02_opaque_mesh_sets.inc"
    { final_chase_ginja_geometry_02_opaque_mesh_sets_fields_0(final_chase_ginja_geometry_materials_02, final_chase_ginja_geometry_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL final_chase_ginja_geometry_02_model = {
#include "assets/stg40D/final_chase_ginja_geometry_02_model.inc"
    final_chase_ginja_geometry_02_model_fields_0(final_chase_ginja_geometry_02_vertex_arrays, NULL, final_chase_ginja_geometry_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_ginja_geometry_object_02 = {
#include "assets/stg40D/final_chase_ginja_geometry_object_02.inc"
    final_chase_ginja_geometry_object_02_fields_0(&final_chase_ginja_geometry_02_model, NULL, &final_chase_ginja_geometry_object_01)
};

NJS_POINT3 final_chase_ginja_geometry_positions_03[136] = {
ASSET_final_chase_ginja_geometry_positions_03
};

Uint32 final_chase_ginja_geometry_03_vertex_arrays_colors_01[136] = {
ASSET_final_chase_ginja_geometry_03_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_geometry_uvs_03[194] = {
ASSET_final_chase_ginja_geometry_uvs_03
};

GJS_ARRAY final_chase_ginja_geometry_03_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_geometry_03_vertex_arrays.inc"
    { final_chase_ginja_geometry_03_vertex_arrays_fields_0(final_chase_ginja_geometry_positions_03) },
    { final_chase_ginja_geometry_03_vertex_arrays_fields_1(final_chase_ginja_geometry_03_vertex_arrays_colors_01) },
    { final_chase_ginja_geometry_03_vertex_arrays_fields_2(final_chase_ginja_geometry_uvs_03) },
    { final_chase_ginja_geometry_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_geometry_materials_03[10] = {
ASSET_final_chase_ginja_geometry_materials_03
};

GJS_MATERIAL final_chase_ginja_geometry_materials_04[1] = {
ASSET_final_chase_ginja_geometry_materials_04
};

GJS_MATERIAL final_chase_ginja_geometry_materials_05[1] = {
ASSET_final_chase_ginja_geometry_materials_05
};

GJS_MATERIAL final_chase_ginja_geometry_materials_06[1] = {
ASSET_final_chase_ginja_geometry_materials_06
};

Uint8 final_chase_ginja_geometry_03_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_03_opaque_mesh_sets_display_list
};

Uint8 final_chase_ginja_geometry_03_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_03_opaque_mesh_sets_display_list_01
};

Uint8 final_chase_ginja_geometry_03_opaque_mesh_sets_display_list_02[416] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_03_opaque_mesh_sets_display_list_02
};

Uint8 final_chase_ginja_geometry_03_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_03_opaque_mesh_sets_display_list_03
};

GJS_MESHSET final_chase_ginja_geometry_03_opaque_mesh_sets[4] = {
#include "assets/stg40D/final_chase_ginja_geometry_03_opaque_mesh_sets.inc"
    { final_chase_ginja_geometry_03_opaque_mesh_sets_fields_0(final_chase_ginja_geometry_materials_03, final_chase_ginja_geometry_03_opaque_mesh_sets_display_list) },
    { final_chase_ginja_geometry_03_opaque_mesh_sets_fields_1(final_chase_ginja_geometry_materials_04, final_chase_ginja_geometry_03_opaque_mesh_sets_display_list_01) },
    { final_chase_ginja_geometry_03_opaque_mesh_sets_fields_2(final_chase_ginja_geometry_materials_05, final_chase_ginja_geometry_03_opaque_mesh_sets_display_list_02) },
    { final_chase_ginja_geometry_03_opaque_mesh_sets_fields_3(final_chase_ginja_geometry_materials_06, final_chase_ginja_geometry_03_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL final_chase_ginja_geometry_03_model = {
#include "assets/stg40D/final_chase_ginja_geometry_03_model.inc"
    final_chase_ginja_geometry_03_model_fields_0(final_chase_ginja_geometry_03_vertex_arrays, NULL, final_chase_ginja_geometry_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_ginja_geometry_object_03 = {
#include "assets/stg40D/final_chase_ginja_geometry_object_03.inc"
    final_chase_ginja_geometry_object_03_fields_0(&final_chase_ginja_geometry_03_model, &final_chase_ginja_geometry_object_02, NULL)
};

NJS_TEXNAME final_chase_ginja_geometry_02_texture_names[5] = {
#include "assets/stg40D/final_chase_ginja_geometry_02_texture_names.inc"
    { final_chase_ginja_geometry_02_texture_names_fields_0(final_chase_ginja_geometry_miu32_fc002_name) },
    { final_chase_ginja_geometry_02_texture_names_fields_1(final_chase_ginja_geometry_miu32_fr002_name) },
    { final_chase_ginja_geometry_02_texture_names_fields_2(final_chase_ginja_geometry_miu64_fr001_name) },
    { final_chase_ginja_geometry_02_texture_names_fields_3(final_chase_ginja_geometry_miu64_fr004_name) },
    { final_chase_ginja_geometry_02_texture_names_fields_4(final_chase_ginja_geometry_miu64_fr011_name) },
};

NJS_TEXLIST final_chase_ginja_geometry_texture_list_02 = {
#include "assets/stg40D/final_chase_ginja_geometry_texture_list_02.inc"
    final_chase_ginja_geometry_texture_list_02_fields_0(final_chase_ginja_geometry_02_texture_names)
};

NJS_POINT3 final_chase_ginja_geometry_positions_04[24] = {
ASSET_final_chase_ginja_geometry_positions_04
};

Uint32 final_chase_ginja_geometry_04_vertex_arrays_colors_01[24] = {
ASSET_final_chase_ginja_geometry_04_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_geometry_uvs_04[24] = {
ASSET_final_chase_ginja_geometry_uvs_04
};

GJS_ARRAY final_chase_ginja_geometry_04_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_geometry_04_vertex_arrays.inc"
    { final_chase_ginja_geometry_04_vertex_arrays_fields_0(final_chase_ginja_geometry_positions_04) },
    { final_chase_ginja_geometry_04_vertex_arrays_fields_1(final_chase_ginja_geometry_04_vertex_arrays_colors_01) },
    { final_chase_ginja_geometry_04_vertex_arrays_fields_2(final_chase_ginja_geometry_uvs_04) },
    { final_chase_ginja_geometry_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_geometry_materials_07[10] = {
ASSET_final_chase_ginja_geometry_materials_07
};

Uint8 final_chase_ginja_geometry_04_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_04_opaque_mesh_sets_display_list
};

GJS_MESHSET final_chase_ginja_geometry_04_opaque_mesh_sets[1] = {
#include "assets/stg40D/final_chase_ginja_geometry_04_opaque_mesh_sets.inc"
    { final_chase_ginja_geometry_04_opaque_mesh_sets_fields_0(final_chase_ginja_geometry_materials_07, final_chase_ginja_geometry_04_opaque_mesh_sets_display_list) },
};

GJS_MODEL final_chase_ginja_geometry_04_model = {
#include "assets/stg40D/final_chase_ginja_geometry_04_model.inc"
    final_chase_ginja_geometry_04_model_fields_0(final_chase_ginja_geometry_04_vertex_arrays, NULL, final_chase_ginja_geometry_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_ginja_geometry_object_04 = {
#include "assets/stg40D/final_chase_ginja_geometry_object_04.inc"
    final_chase_ginja_geometry_object_04_fields_0(&final_chase_ginja_geometry_04_model, NULL, NULL)
};

NJS_POINT3 final_chase_ginja_geometry_positions_05[12] = {
ASSET_final_chase_ginja_geometry_positions_05
};

Uint32 final_chase_ginja_geometry_05_vertex_arrays_colors_01[12] = {
ASSET_final_chase_ginja_geometry_05_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_geometry_uvs_05[16] = {
ASSET_final_chase_ginja_geometry_uvs_05
};

GJS_ARRAY final_chase_ginja_geometry_05_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_geometry_05_vertex_arrays.inc"
    { final_chase_ginja_geometry_05_vertex_arrays_fields_0(final_chase_ginja_geometry_positions_05) },
    { final_chase_ginja_geometry_05_vertex_arrays_fields_1(final_chase_ginja_geometry_05_vertex_arrays_colors_01) },
    { final_chase_ginja_geometry_05_vertex_arrays_fields_2(final_chase_ginja_geometry_uvs_05) },
    { final_chase_ginja_geometry_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_geometry_materials_08[10] = {
ASSET_final_chase_ginja_geometry_materials_08
};

Uint8 final_chase_ginja_geometry_05_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_05_opaque_mesh_sets_display_list
};

GJS_MESHSET final_chase_ginja_geometry_05_opaque_mesh_sets[1] = {
#include "assets/stg40D/final_chase_ginja_geometry_05_opaque_mesh_sets.inc"
    { final_chase_ginja_geometry_05_opaque_mesh_sets_fields_0(final_chase_ginja_geometry_materials_08, final_chase_ginja_geometry_05_opaque_mesh_sets_display_list) },
};

GJS_MODEL final_chase_ginja_geometry_05_model = {
#include "assets/stg40D/final_chase_ginja_geometry_05_model.inc"
    final_chase_ginja_geometry_05_model_fields_0(final_chase_ginja_geometry_05_vertex_arrays, NULL, final_chase_ginja_geometry_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_ginja_geometry_object_05 = {
#include "assets/stg40D/final_chase_ginja_geometry_object_05.inc"
    final_chase_ginja_geometry_object_05_fields_0(&final_chase_ginja_geometry_05_model, NULL, &final_chase_ginja_geometry_object_04)
};

NJS_POINT3 final_chase_ginja_geometry_positions_06[136] = {
ASSET_final_chase_ginja_geometry_positions_06
};

Uint32 final_chase_ginja_geometry_06_vertex_arrays_colors_01[136] = {
ASSET_final_chase_ginja_geometry_06_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_geometry_uvs_06[194] = {
ASSET_final_chase_ginja_geometry_uvs_06
};

GJS_ARRAY final_chase_ginja_geometry_06_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_geometry_06_vertex_arrays.inc"
    { final_chase_ginja_geometry_06_vertex_arrays_fields_0(final_chase_ginja_geometry_positions_06) },
    { final_chase_ginja_geometry_06_vertex_arrays_fields_1(final_chase_ginja_geometry_06_vertex_arrays_colors_01) },
    { final_chase_ginja_geometry_06_vertex_arrays_fields_2(final_chase_ginja_geometry_uvs_06) },
    { final_chase_ginja_geometry_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_geometry_materials_09[10] = {
ASSET_final_chase_ginja_geometry_materials_09
};

GJS_MATERIAL final_chase_ginja_geometry_materials_10[1] = {
ASSET_final_chase_ginja_geometry_materials_10
};

GJS_MATERIAL final_chase_ginja_geometry_materials_11[1] = {
ASSET_final_chase_ginja_geometry_materials_11
};

GJS_MATERIAL final_chase_ginja_geometry_materials_12[1] = {
ASSET_final_chase_ginja_geometry_materials_12
};

Uint8 final_chase_ginja_geometry_06_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_06_opaque_mesh_sets_display_list
};

Uint8 final_chase_ginja_geometry_06_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_06_opaque_mesh_sets_display_list_01
};

Uint8 final_chase_ginja_geometry_06_opaque_mesh_sets_display_list_02[416] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_06_opaque_mesh_sets_display_list_02
};

Uint8 final_chase_ginja_geometry_06_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_06_opaque_mesh_sets_display_list_03
};

GJS_MESHSET final_chase_ginja_geometry_06_opaque_mesh_sets[4] = {
#include "assets/stg40D/final_chase_ginja_geometry_06_opaque_mesh_sets.inc"
    { final_chase_ginja_geometry_06_opaque_mesh_sets_fields_0(final_chase_ginja_geometry_materials_09, final_chase_ginja_geometry_06_opaque_mesh_sets_display_list) },
    { final_chase_ginja_geometry_06_opaque_mesh_sets_fields_1(final_chase_ginja_geometry_materials_10, final_chase_ginja_geometry_06_opaque_mesh_sets_display_list_01) },
    { final_chase_ginja_geometry_06_opaque_mesh_sets_fields_2(final_chase_ginja_geometry_materials_11, final_chase_ginja_geometry_06_opaque_mesh_sets_display_list_02) },
    { final_chase_ginja_geometry_06_opaque_mesh_sets_fields_3(final_chase_ginja_geometry_materials_12, final_chase_ginja_geometry_06_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL final_chase_ginja_geometry_06_model = {
#include "assets/stg40D/final_chase_ginja_geometry_06_model.inc"
    final_chase_ginja_geometry_06_model_fields_0(final_chase_ginja_geometry_06_vertex_arrays, NULL, final_chase_ginja_geometry_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_ginja_geometry_object_06 = {
#include "assets/stg40D/final_chase_ginja_geometry_object_06.inc"
    final_chase_ginja_geometry_object_06_fields_0(&final_chase_ginja_geometry_06_model, &final_chase_ginja_geometry_object_05, NULL)
};

NJS_TEXNAME final_chase_ginja_geometry_03_texture_names[5] = {
#include "assets/stg40D/final_chase_ginja_geometry_03_texture_names.inc"
    { final_chase_ginja_geometry_03_texture_names_fields_0(final_chase_ginja_geometry_miu32_fc002_name) },
    { final_chase_ginja_geometry_03_texture_names_fields_1(final_chase_ginja_geometry_miu32_fr002_name) },
    { final_chase_ginja_geometry_03_texture_names_fields_2(final_chase_ginja_geometry_miu64_fr001_name) },
    { final_chase_ginja_geometry_03_texture_names_fields_3(final_chase_ginja_geometry_miu64_fr004_name) },
    { final_chase_ginja_geometry_03_texture_names_fields_4(final_chase_ginja_geometry_miu64_fr011_name) },
};

NJS_TEXLIST final_chase_ginja_geometry_texture_list_03 = {
#include "assets/stg40D/final_chase_ginja_geometry_texture_list_03.inc"
    final_chase_ginja_geometry_texture_list_03_fields_0(final_chase_ginja_geometry_03_texture_names)
};

NJS_POINT3 final_chase_ginja_geometry_positions_07[36] = {
ASSET_final_chase_ginja_geometry_positions_07
};

Uint32 final_chase_ginja_geometry_07_vertex_arrays_colors_01[36] = {
ASSET_final_chase_ginja_geometry_07_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_geometry_uvs_07[36] = {
ASSET_final_chase_ginja_geometry_uvs_07
};

GJS_ARRAY final_chase_ginja_geometry_07_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_geometry_07_vertex_arrays.inc"
    { final_chase_ginja_geometry_07_vertex_arrays_fields_0(final_chase_ginja_geometry_positions_07) },
    { final_chase_ginja_geometry_07_vertex_arrays_fields_1(final_chase_ginja_geometry_07_vertex_arrays_colors_01) },
    { final_chase_ginja_geometry_07_vertex_arrays_fields_2(final_chase_ginja_geometry_uvs_07) },
    { final_chase_ginja_geometry_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_geometry_materials_13[10] = {
ASSET_final_chase_ginja_geometry_materials_13
};

Uint8 final_chase_ginja_geometry_07_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_07_opaque_mesh_sets_display_list
};

GJS_MESHSET final_chase_ginja_geometry_07_opaque_mesh_sets[1] = {
#include "assets/stg40D/final_chase_ginja_geometry_07_opaque_mesh_sets.inc"
    { final_chase_ginja_geometry_07_opaque_mesh_sets_fields_0(final_chase_ginja_geometry_materials_13, final_chase_ginja_geometry_07_opaque_mesh_sets_display_list) },
};

GJS_MODEL final_chase_ginja_geometry_07_model = {
#include "assets/stg40D/final_chase_ginja_geometry_07_model.inc"
    final_chase_ginja_geometry_07_model_fields_0(final_chase_ginja_geometry_07_vertex_arrays, NULL, final_chase_ginja_geometry_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_ginja_geometry_object_07 = {
#include "assets/stg40D/final_chase_ginja_geometry_object_07.inc"
    final_chase_ginja_geometry_object_07_fields_0(&final_chase_ginja_geometry_07_model, NULL, NULL)
};

NJS_POINT3 final_chase_ginja_geometry_positions_08[12] = {
ASSET_final_chase_ginja_geometry_positions_08
};

Uint32 final_chase_ginja_geometry_08_vertex_arrays_colors_01[12] = {
ASSET_final_chase_ginja_geometry_08_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_geometry_uvs_08[16] = {
ASSET_final_chase_ginja_geometry_uvs_08
};

GJS_ARRAY final_chase_ginja_geometry_08_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_geometry_08_vertex_arrays.inc"
    { final_chase_ginja_geometry_08_vertex_arrays_fields_0(final_chase_ginja_geometry_positions_08) },
    { final_chase_ginja_geometry_08_vertex_arrays_fields_1(final_chase_ginja_geometry_08_vertex_arrays_colors_01) },
    { final_chase_ginja_geometry_08_vertex_arrays_fields_2(final_chase_ginja_geometry_uvs_08) },
    { final_chase_ginja_geometry_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_geometry_materials_14[10] = {
ASSET_final_chase_ginja_geometry_materials_14
};

Uint8 final_chase_ginja_geometry_08_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_08_opaque_mesh_sets_display_list
};

GJS_MESHSET final_chase_ginja_geometry_08_opaque_mesh_sets[1] = {
#include "assets/stg40D/final_chase_ginja_geometry_08_opaque_mesh_sets.inc"
    { final_chase_ginja_geometry_08_opaque_mesh_sets_fields_0(final_chase_ginja_geometry_materials_14, final_chase_ginja_geometry_08_opaque_mesh_sets_display_list) },
};

GJS_MODEL final_chase_ginja_geometry_08_model = {
#include "assets/stg40D/final_chase_ginja_geometry_08_model.inc"
    final_chase_ginja_geometry_08_model_fields_0(final_chase_ginja_geometry_08_vertex_arrays, NULL, final_chase_ginja_geometry_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_ginja_geometry_object_08 = {
#include "assets/stg40D/final_chase_ginja_geometry_object_08.inc"
    final_chase_ginja_geometry_object_08_fields_0(&final_chase_ginja_geometry_08_model, NULL, &final_chase_ginja_geometry_object_07)
};

NJS_POINT3 final_chase_ginja_geometry_positions_09[194] = {
ASSET_final_chase_ginja_geometry_positions_09
};

Uint32 final_chase_ginja_geometry_09_vertex_arrays_colors_01[194] = {
ASSET_final_chase_ginja_geometry_09_vertex_arrays_colors_01
};

NJS_TEX final_chase_ginja_geometry_uvs_09[274] = {
ASSET_final_chase_ginja_geometry_uvs_09
};

GJS_ARRAY final_chase_ginja_geometry_09_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_ginja_geometry_09_vertex_arrays.inc"
    { final_chase_ginja_geometry_09_vertex_arrays_fields_0(final_chase_ginja_geometry_positions_09) },
    { final_chase_ginja_geometry_09_vertex_arrays_fields_1(final_chase_ginja_geometry_09_vertex_arrays_colors_01) },
    { final_chase_ginja_geometry_09_vertex_arrays_fields_2(final_chase_ginja_geometry_uvs_09) },
    { final_chase_ginja_geometry_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ginja_geometry_materials_15[10] = {
ASSET_final_chase_ginja_geometry_materials_15
};

GJS_MATERIAL final_chase_ginja_geometry_materials_16[1] = {
ASSET_final_chase_ginja_geometry_materials_16
};

GJS_MATERIAL final_chase_ginja_geometry_materials_17[1] = {
ASSET_final_chase_ginja_geometry_materials_17
};

GJS_MATERIAL final_chase_ginja_geometry_materials_18[2] = {
ASSET_final_chase_ginja_geometry_materials_18
};

Uint8 final_chase_ginja_geometry_09_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_09_opaque_mesh_sets_display_list
};

Uint8 final_chase_ginja_geometry_09_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_09_opaque_mesh_sets_display_list_01
};

Uint8 final_chase_ginja_geometry_09_opaque_mesh_sets_display_list_02[640] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_09_opaque_mesh_sets_display_list_02
};

Uint8 final_chase_ginja_geometry_09_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_final_chase_ginja_geometry_09_opaque_mesh_sets_display_list_03
};

GJS_MESHSET final_chase_ginja_geometry_09_opaque_mesh_sets[4] = {
#include "assets/stg40D/final_chase_ginja_geometry_09_opaque_mesh_sets.inc"
    { final_chase_ginja_geometry_09_opaque_mesh_sets_fields_0(final_chase_ginja_geometry_materials_15, final_chase_ginja_geometry_09_opaque_mesh_sets_display_list) },
    { final_chase_ginja_geometry_09_opaque_mesh_sets_fields_1(final_chase_ginja_geometry_materials_16, final_chase_ginja_geometry_09_opaque_mesh_sets_display_list_01) },
    { final_chase_ginja_geometry_09_opaque_mesh_sets_fields_2(final_chase_ginja_geometry_materials_17, final_chase_ginja_geometry_09_opaque_mesh_sets_display_list_02) },
    { final_chase_ginja_geometry_09_opaque_mesh_sets_fields_3(final_chase_ginja_geometry_materials_18, final_chase_ginja_geometry_09_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL final_chase_ginja_geometry_09_model = {
#include "assets/stg40D/final_chase_ginja_geometry_09_model.inc"
    final_chase_ginja_geometry_09_model_fields_0(final_chase_ginja_geometry_09_vertex_arrays, NULL, final_chase_ginja_geometry_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_ginja_geometry_object_09 = {
#include "assets/stg40D/final_chase_ginja_geometry_object_09.inc"
    final_chase_ginja_geometry_object_09_fields_0(&final_chase_ginja_geometry_09_model, &final_chase_ginja_geometry_object_08, NULL)
};

#include "samt/sonic/path.h"

PATH_TABLE final_chase_ginja_geometry_path_table_01[2] = {
ASSET_final_chase_ginja_geometry_path_table_01
};

PATH_TAG final_chase_ginja_geometry_path_01 = {
#include "assets/stg40D/final_chase_ginja_geometry_path_01.inc"
    final_chase_ginja_geometry_path_01_fields_0(final_chase_ginja_geometry_path_table_01, NULL)
};

PATH_TABLE final_chase_ginja_geometry_path_table_02[2] = {
ASSET_final_chase_ginja_geometry_path_table_02
};

PATH_TAG final_chase_ginja_geometry_path_02 = {
#include "assets/stg40D/final_chase_ginja_geometry_path_02.inc"
    final_chase_ginja_geometry_path_02_fields_0(final_chase_ginja_geometry_path_table_02, NULL)
};

PATH_TABLE final_chase_ginja_geometry_path_table_03[2] = {
ASSET_final_chase_ginja_geometry_path_table_03
};

PATH_TAG final_chase_ginja_geometry_path_03 = {
#include "assets/stg40D/final_chase_ginja_geometry_path_03.inc"
    final_chase_ginja_geometry_path_03_fields_0(final_chase_ginja_geometry_path_table_03, NULL)
};

NJS_TEXLIST *final_chase_ginja_geometry_texture_list_table[4] = {
#include "assets/stg40D/final_chase_ginja_geometry_texture_list_table.inc"
    final_chase_ginja_geometry_texture_list_table_fields_0(&final_chase_ginja_geometry_texture_list_01, &final_chase_ginja_geometry_texture_list_02, &final_chase_ginja_geometry_texture_list_03),
};

GJS_OBJECT *final_chase_ginja_geometry_object_table[3] = { &final_chase_ginja_geometry_object_03, &final_chase_ginja_geometry_object_06, &final_chase_ginja_geometry_object_09 };

PATH_TAG *final_chase_ginja_geometry_path_pointers[3] = { &final_chase_ginja_geometry_path_01, &final_chase_ginja_geometry_path_02, &final_chase_ginja_geometry_path_03 };

s32 final_chase_ginja_geometry_signed_word =
ASSET_final_chase_ginja_geometry_signed_word
;

u32 final_chase_ginja_geometry_unsigned_word =
ASSET_final_chase_ginja_geometry_unsigned_word
;
