/* Stage 7 model collision registration and transformed bounding center. */
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>

typedef struct MiinfoWork {
    NJS_OBJECT object;
    NJS_POINT3 center;
} MiinfoWork;

size_assert(MiinfoWork, 0x44);
#define MIINFO_WORK(tp) ((MiinfoWork *)(tp)->mwp)

extern NJS_OBJECT shared_miu_loco002_models_objects;
extern int CheckRangeOut(task *);
extern int EitherPlayerWithinSphere(NJS_POINT3 *, float);
void ObjectMiinfoDisp(task *);
void ObjectMiinfoDest(task *);
void ObjectMiinfoExec(task *);
void ObjectMiinfo(task *t) {
    taskwk *w = t->twp;
    if (!CheckRangeOut(t)) {
        t->mwp = syCalloc(1, sizeof(MiinfoWork));
        if (MIINFO_WORK(t)) {
            NJS_OBJECT *o;
            unsigned flags;
            float radius;
            t->disp = ObjectMiinfoDisp;
            t->dest = ObjectMiinfoDest;
            t->exec = ObjectMiinfoExec;
            o = &MIINFO_WORK(t)->object;
            *o = shared_miu_loco002_models_objects;
            o->evalflags &= ~3;
            o->ang.y = w->ang.y;
            o->ang.z = w->ang.z;
            o->ang.x = w->ang.x;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &w->pos);
            njRotateZ(0, w->ang.z);
            njRotateY(0, w->ang.y);
            njRotateX(0, w->ang.x);
            njCalcPoint(0, &o->pos, &o->pos);
            njPopMatrix(1);
            flags = 0x81;
            radius = 15.0f + o->model->r;
            if (radius > 20.0f) {
            }
            else if (radius > 10.0f) flags |= 0x20000000;
            else if (radius > 3.0f) flags |= 0x40000000;
            else flags |= 0x60000000;
            LandAddMobileEntry(flags, t, o);
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &o->pos);
            njRotateZ(0, w->ang.z);
            njRotateY(0, w->ang.y);
            njRotateX(0, w->ang.x);
            njCalcPoint(0, &o->model->center, &MIINFO_WORK(t)->center);
            njPopMatrix(1);
        }
    }
}

void ObjectMiinfoDest(task *t) {
    if (MIINFO_WORK(t)->object.model) LandRemoveMobileEntry(t, MIINFO_WORK(t));
    syFree(MIINFO_WORK(t));
    t->mwp = NULL;
}

void ObjectMiinfoExec(task *t) {
    taskwk *w = t->twp;
    if (!CheckRangeOut(t)) {
        if (MIINFO_WORK(t)->object.model) {
            if (EitherPlayerWithinSphere(&MIINFO_WORK(t)->center, 15.0f + MIINFO_WORK(t)->object.model->r)) w->flag |= 0x100;
            else w->flag &= ~0x100;
        }
        w->wtimer++;
    }
}
#include <MAIN/ninja_chunk_motion_local.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njchunk/njcnk_tiny.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_CNK_OBJECT aquatic_mine_2p_mine_loco_models_object_02;
extern NJS_TEXLIST aquatic_mine_2p_mine_loco_models_texture_list_02;
extern NJS_TEXLIST aquatic_mine_2p_mine_loco_models_texture_list_01;
extern GJS_OBJECT aquatic_mine_2p_mine_loco_models_object_01;
f32 fabsf(f32);

// The diffuse/ambient chunk uses six halfwords, followed by the texture command and its value.
enum { TEXTURE_WORD = 7 };

void ObjectMiinfoDisp(task *tp)
{
    taskwk *work = tp->twp;
    s16 previous;

    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);

    previous = aquatic_mine_2p_mine_loco_models_object_02.model->plist[TEXTURE_WORD];
    aquatic_mine_2p_mine_loco_models_object_02.model->plist[TEXTURE_WORD] =
        (previous & NJD_FFM_MASK) | ((s16)fabsf(work->scl.x) % 3);
    njSetTexture(&aquatic_mine_2p_mine_loco_models_texture_list_02);
    njCnkDrawDirectModel(aquatic_mine_2p_mine_loco_models_object_02.model);
    njSetTexture(&aquatic_mine_2p_mine_loco_models_texture_list_01);
    gjDrawModel(aquatic_mine_2p_mine_loco_models_object_01.model);
    njPopMatrix(1);
}

#include "assets/stg49D/mine_loco_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
size_assert(CnkDiffuseStream8, 140);

/* Mine loco Ginja models and texture lists. */
char aquatic_mine_2p_mine_loco_models_miu128_loco002_texture_name[15] __attribute__((aligned(4))) = "miu128_loco002";

char aquatic_mine_2p_mine_loco_models_pum128_17_texture_name[10] __attribute__((aligned(4))) = "pum128_17";

char aquatic_mine_2p_mine_loco_models_pum128_19_texture_name[10] __attribute__((aligned(4))) = "pum128_19";

char aquatic_mine_2p_mine_loco_models_pum128_22_texture_name[10] __attribute__((aligned(4))) = "pum128_22";

NJS_TEXNAME aquatic_mine_2p_mine_loco_models_texture_descriptors_01[4] = {
#include "assets/stg49D/aquatic_mine_2p_mine_loco_models_texture_descriptors_01.inc"
    { aquatic_mine_2p_mine_loco_models_texture_descriptors_01_fields_0(aquatic_mine_2p_mine_loco_models_miu128_loco002_texture_name) },
    { aquatic_mine_2p_mine_loco_models_texture_descriptors_01_fields_1(aquatic_mine_2p_mine_loco_models_pum128_17_texture_name) },
    { aquatic_mine_2p_mine_loco_models_texture_descriptors_01_fields_2(aquatic_mine_2p_mine_loco_models_pum128_19_texture_name) },
    { aquatic_mine_2p_mine_loco_models_texture_descriptors_01_fields_3(aquatic_mine_2p_mine_loco_models_pum128_22_texture_name) },
};

NJS_TEXLIST aquatic_mine_2p_mine_loco_models_texture_list_01 = {
#include "assets/stg49D/aquatic_mine_2p_mine_loco_models_texture_list_01.inc"
    aquatic_mine_2p_mine_loco_models_texture_list_01_fields_0(aquatic_mine_2p_mine_loco_models_texture_descriptors_01)
};

NJS_POINT3 aquatic_mine_2p_mine_loco_models_positions_01[73] = {
ASSET_aquatic_mine_2p_mine_loco_models_positions_01
};

Uint32 aquatic_mine_2p_mine_loco_models_colors_01[73] = {
ASSET_aquatic_mine_2p_mine_loco_models_colors_01
};

NJS_TEX aquatic_mine_2p_mine_loco_models_uvs_02[82] = {
ASSET_aquatic_mine_2p_mine_loco_models_uvs_02
};

GJS_ARRAY aquatic_mine_2p_mine_loco_models_vertex_components[4] = {
#include "assets/stg49D/aquatic_mine_2p_mine_loco_models_vertex_components.inc"
    { aquatic_mine_2p_mine_loco_models_vertex_components_fields_0(aquatic_mine_2p_mine_loco_models_positions_01) },
    { aquatic_mine_2p_mine_loco_models_vertex_components_fields_1(aquatic_mine_2p_mine_loco_models_colors_01) },
    { aquatic_mine_2p_mine_loco_models_vertex_components_fields_2(aquatic_mine_2p_mine_loco_models_uvs_02) },
    { aquatic_mine_2p_mine_loco_models_vertex_components_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_mine_loco_models_mesh_materials[10] = {
ASSET_aquatic_mine_2p_mine_loco_models_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_mine_loco_models_mesh_materials_01[1] = {
ASSET_aquatic_mine_2p_mine_loco_models_mesh_materials_01
};

GJS_MATERIAL aquatic_mine_2p_mine_loco_models_mesh_materials_02[1] = {
ASSET_aquatic_mine_2p_mine_loco_models_mesh_materials_02
};

GJS_MATERIAL aquatic_mine_2p_mine_loco_models_mesh_materials_03[1] = {
ASSET_aquatic_mine_2p_mine_loco_models_mesh_materials_03
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 aquatic_mine_2p_mine_loco_models_display_list[224] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_loco_models_display_list
};

Uint8 aquatic_mine_2p_mine_loco_models_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_loco_models_display_list_01
};

Uint8 aquatic_mine_2p_mine_loco_models_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_loco_models_display_list_02
};

Uint8 aquatic_mine_2p_mine_loco_models_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_loco_models_display_list_03
};

GJS_MESHSET aquatic_mine_2p_mine_loco_models_opaque_mesh_sets[4] = {
#include "assets/stg49D/aquatic_mine_2p_mine_loco_models_opaque_mesh_sets.inc"
    { aquatic_mine_2p_mine_loco_models_opaque_mesh_sets_fields_0(aquatic_mine_2p_mine_loco_models_mesh_materials, aquatic_mine_2p_mine_loco_models_display_list) },
    { aquatic_mine_2p_mine_loco_models_opaque_mesh_sets_fields_1(aquatic_mine_2p_mine_loco_models_mesh_materials_01, aquatic_mine_2p_mine_loco_models_display_list_01) },
    { aquatic_mine_2p_mine_loco_models_opaque_mesh_sets_fields_2(aquatic_mine_2p_mine_loco_models_mesh_materials_02, aquatic_mine_2p_mine_loco_models_display_list_02) },
    { aquatic_mine_2p_mine_loco_models_opaque_mesh_sets_fields_3(aquatic_mine_2p_mine_loco_models_mesh_materials_03, aquatic_mine_2p_mine_loco_models_display_list_03) },
};

GJS_MODEL aquatic_mine_2p_mine_loco_models_01_model = {
#include "assets/stg49D/aquatic_mine_2p_mine_loco_models_01_model.inc"
    aquatic_mine_2p_mine_loco_models_01_model_fields_0(aquatic_mine_2p_mine_loco_models_vertex_components, NULL, aquatic_mine_2p_mine_loco_models_opaque_mesh_sets, NULL)
};

GJS_OBJECT aquatic_mine_2p_mine_loco_models_object_01 = {
#include "assets/stg49D/aquatic_mine_2p_mine_loco_models_object_01.inc"
    aquatic_mine_2p_mine_loco_models_object_01_fields_0(&aquatic_mine_2p_mine_loco_models_01_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_mine_loco_models_materials[1] = {
ASSET_aquatic_mine_2p_mine_loco_models_materials
};

Sint16 aquatic_mine_2p_mine_loco_models_mesh_sets_polygon_indices[26] = {
ASSET_aquatic_mine_2p_mine_loco_models_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_mine_loco_models_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_mine_loco_models_mesh_sets.inc"
    { aquatic_mine_2p_mine_loco_models_mesh_sets_fields_0(aquatic_mine_2p_mine_loco_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_mine_loco_models_positions_02[14] = {
ASSET_aquatic_mine_2p_mine_loco_models_positions_02
};

NJS_VECTOR aquatic_mine_2p_mine_loco_models_normals[14] = {
ASSET_aquatic_mine_2p_mine_loco_models_normals
};

NJS_MODEL aquatic_mine_2p_mine_loco_models_model_02 = {
#include "assets/stg49D/aquatic_mine_2p_mine_loco_models_model_02.inc"
    aquatic_mine_2p_mine_loco_models_model_02_fields_0(aquatic_mine_2p_mine_loco_models_positions_02, aquatic_mine_2p_mine_loco_models_normals, (NJS_MESHSET*)&aquatic_mine_2p_mine_loco_models_mesh_sets, aquatic_mine_2p_mine_loco_models_materials)
};

NJS_OBJECT shared_miu_loco002_models_objects = {
#include "assets/stg49D/shared_miu_loco002_models_objects.inc"
    shared_miu_loco002_models_objects_fields_0(&aquatic_mine_2p_mine_loco_models_model_02, NULL, NULL)
};

char aquatic_mine_2p_mine_loco_models_miu128_mi003_texture_name[13] __attribute__((aligned(4))) = "miu128_mi003";

Sint16 aquatic_mine_2p_mine_loco_models_polygons[40] = {
ASSET_aquatic_mine_2p_mine_loco_models_polygons
};

CnkDiffuseStream8 aquatic_mine_2p_mine_loco_models_vertices = {
ASSET_aquatic_mine_2p_mine_loco_models_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_mine_loco_models_02_model = {
#include "assets/stg49D/aquatic_mine_2p_mine_loco_models_02_model.inc"
    aquatic_mine_2p_mine_loco_models_02_model_fields_0((Sint32*)&aquatic_mine_2p_mine_loco_models_vertices, aquatic_mine_2p_mine_loco_models_polygons)
};

NJS_CNK_OBJECT aquatic_mine_2p_mine_loco_models_object_02 = {
#include "assets/stg49D/aquatic_mine_2p_mine_loco_models_object_02.inc"
    aquatic_mine_2p_mine_loco_models_object_02_fields_0(&aquatic_mine_2p_mine_loco_models_02_model, NULL, NULL)
};

char aquatic_mine_2p_mine_loco_models_miu128_mi004_texture_name[13] __attribute__((aligned(4))) = "miu128_mi004";

char aquatic_mine_2p_mine_loco_models_miu128_mi005_texture_name[13] __attribute__((aligned(4))) = "miu128_mi005";

NJS_TEXNAME aquatic_mine_2p_mine_loco_models_texture_descriptors_02[3] = {
#include "assets/stg49D/aquatic_mine_2p_mine_loco_models_texture_descriptors_02.inc"
    { aquatic_mine_2p_mine_loco_models_texture_descriptors_02_fields_0(aquatic_mine_2p_mine_loco_models_miu128_mi003_texture_name) },
    { aquatic_mine_2p_mine_loco_models_texture_descriptors_02_fields_1(aquatic_mine_2p_mine_loco_models_miu128_mi004_texture_name) },
    { aquatic_mine_2p_mine_loco_models_texture_descriptors_02_fields_2(aquatic_mine_2p_mine_loco_models_miu128_mi005_texture_name) },
};

NJS_TEXLIST aquatic_mine_2p_mine_loco_models_texture_list_02 = {
#include "assets/stg49D/aquatic_mine_2p_mine_loco_models_texture_list_02.inc"
    aquatic_mine_2p_mine_loco_models_texture_list_02_fields_0(aquatic_mine_2p_mine_loco_models_texture_descriptors_02)
};

NJS_TEXLIST *aquatic_mine_2p_mine_loco_models_texture_list_table[3] = {
#include "assets/stg49D/aquatic_mine_2p_mine_loco_models_texture_list_table.inc"
    aquatic_mine_2p_mine_loco_models_texture_list_table_fields_0(&aquatic_mine_2p_mine_loco_models_texture_list_01, &aquatic_mine_2p_mine_loco_models_texture_list_02),
};

#include "assets/stg49D/miu_mi_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255

/* Miu MI draw and collision geometry. */
char aquatic_mine_2p_miu_mi_models_miu128_mi001_texture_name[13] __attribute__((aligned(4))) = "miu128_mi001";

char aquatic_mine_2p_miu_mi_models_miu64_mo002_texture_name[12] __attribute__((aligned(4))) = "miu64_mo002";

char aquatic_mine_2p_miu_mi_models_miu64_mo014_texture_name[12] __attribute__((aligned(4))) = "miu64_mo014";

char aquatic_mine_2p_miu_mi_models_miu64_ms004_texture_name[12] __attribute__((aligned(4))) = "miu64_ms004";

NJS_TEXNAME aquatic_mine_2p_miu_mi_models_texture_descriptors[4] = {
#include "assets/stg49D/aquatic_mine_2p_miu_mi_models_texture_descriptors.inc"
    { aquatic_mine_2p_miu_mi_models_texture_descriptors_fields_0(aquatic_mine_2p_miu_mi_models_miu128_mi001_texture_name) },
    { aquatic_mine_2p_miu_mi_models_texture_descriptors_fields_1(aquatic_mine_2p_miu_mi_models_miu64_mo002_texture_name) },
    { aquatic_mine_2p_miu_mi_models_texture_descriptors_fields_2(aquatic_mine_2p_miu_mi_models_miu64_mo014_texture_name) },
    { aquatic_mine_2p_miu_mi_models_texture_descriptors_fields_3(aquatic_mine_2p_miu_mi_models_miu64_ms004_texture_name) },
};

NJS_TEXLIST aquatic_mine_2p_miu_mi_models_texture_list = {
#include "assets/stg49D/aquatic_mine_2p_miu_mi_models_texture_list.inc"
    aquatic_mine_2p_miu_mi_models_texture_list_fields_0(aquatic_mine_2p_miu_mi_models_texture_descriptors)
};

NJS_POINT3 aquatic_mine_2p_miu_mi_models_positions_01[4] = {
ASSET_aquatic_mine_2p_miu_mi_models_positions_01
};

Uint32 aquatic_mine_2p_miu_mi_models_colors_01_01[4] = {
ASSET_aquatic_mine_2p_miu_mi_models_colors_01_01
};

NJS_TEX aquatic_mine_2p_miu_mi_models_uvs_02_01[4] = {
ASSET_aquatic_mine_2p_miu_mi_models_uvs_02_01
};

GJS_ARRAY aquatic_mine_2p_miu_mi_models_vertex_components_01[4] = {
#include "assets/stg49D/aquatic_mine_2p_miu_mi_models_vertex_components_01.inc"
    { aquatic_mine_2p_miu_mi_models_vertex_components_01_fields_0(aquatic_mine_2p_miu_mi_models_positions_01) },
    { aquatic_mine_2p_miu_mi_models_vertex_components_01_fields_1(aquatic_mine_2p_miu_mi_models_colors_01_01) },
    { aquatic_mine_2p_miu_mi_models_vertex_components_01_fields_2(aquatic_mine_2p_miu_mi_models_uvs_02_01) },
    { aquatic_mine_2p_miu_mi_models_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_miu_mi_models_mesh_materials_01_01[10] = {
ASSET_aquatic_mine_2p_miu_mi_models_mesh_materials_01_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 aquatic_mine_2p_miu_mi_models_display_list_01_01[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_miu_mi_models_display_list_01_01
};

GJS_MESHSET aquatic_mine_2p_miu_mi_models_opaque_mesh_sets_01[1] = {
#include "assets/stg49D/aquatic_mine_2p_miu_mi_models_opaque_mesh_sets_01.inc"
    { aquatic_mine_2p_miu_mi_models_opaque_mesh_sets_01_fields_0(aquatic_mine_2p_miu_mi_models_mesh_materials_01_01, aquatic_mine_2p_miu_mi_models_display_list_01_01) },
};

GJS_MODEL aquatic_mine_2p_miu_mi_models_01_model = {
#include "assets/stg49D/aquatic_mine_2p_miu_mi_models_01_model.inc"
    aquatic_mine_2p_miu_mi_models_01_model_fields_0(aquatic_mine_2p_miu_mi_models_vertex_components_01, NULL, aquatic_mine_2p_miu_mi_models_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT aquatic_mine_2p_miu_mi_models_object_01 = {
#include "assets/stg49D/aquatic_mine_2p_miu_mi_models_object_01.inc"
    aquatic_mine_2p_miu_mi_models_object_01_fields_0(&aquatic_mine_2p_miu_mi_models_01_model, NULL, NULL)
};

NJS_POINT3 aquatic_mine_2p_miu_mi_models_positions_02[106] = {
ASSET_aquatic_mine_2p_miu_mi_models_positions_02
};

Uint32 aquatic_mine_2p_miu_mi_models_colors_01_02[106] = {
ASSET_aquatic_mine_2p_miu_mi_models_colors_01_02
};

NJS_TEX aquatic_mine_2p_miu_mi_models_uvs_02_02[181] = {
ASSET_aquatic_mine_2p_miu_mi_models_uvs_02_02
};

GJS_ARRAY aquatic_mine_2p_miu_mi_models_vertex_components_02[4] = {
#include "assets/stg49D/aquatic_mine_2p_miu_mi_models_vertex_components_02.inc"
    { aquatic_mine_2p_miu_mi_models_vertex_components_02_fields_0(aquatic_mine_2p_miu_mi_models_positions_02) },
    { aquatic_mine_2p_miu_mi_models_vertex_components_02_fields_1(aquatic_mine_2p_miu_mi_models_colors_01_02) },
    { aquatic_mine_2p_miu_mi_models_vertex_components_02_fields_2(aquatic_mine_2p_miu_mi_models_uvs_02_02) },
    { aquatic_mine_2p_miu_mi_models_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_miu_mi_models_mesh_materials_02_01[10] = {
ASSET_aquatic_mine_2p_miu_mi_models_mesh_materials_02_01
};

GJS_MATERIAL aquatic_mine_2p_miu_mi_models_mesh_materials_01_02[1] = {
ASSET_aquatic_mine_2p_miu_mi_models_mesh_materials_01_02
};

GJS_MATERIAL aquatic_mine_2p_miu_mi_models_mesh_materials_02_02[1] = {
ASSET_aquatic_mine_2p_miu_mi_models_mesh_materials_02_02
};

GJS_MATERIAL aquatic_mine_2p_miu_mi_models_mesh_materials_03[1] = {
ASSET_aquatic_mine_2p_miu_mi_models_mesh_materials_03
};

Uint8 aquatic_mine_2p_miu_mi_models_display_list_02_01[192] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_miu_mi_models_display_list_02_01
};

Uint8 aquatic_mine_2p_miu_mi_models_display_list_01_02[320] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_miu_mi_models_display_list_01_02
};

Uint8 aquatic_mine_2p_miu_mi_models_display_list_02_02[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_miu_mi_models_display_list_02_02
};

Uint8 aquatic_mine_2p_miu_mi_models_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_miu_mi_models_display_list_03
};

GJS_MESHSET aquatic_mine_2p_miu_mi_models_opaque_mesh_sets_02[4] = {
#include "assets/stg49D/aquatic_mine_2p_miu_mi_models_opaque_mesh_sets_02.inc"
    { aquatic_mine_2p_miu_mi_models_opaque_mesh_sets_02_fields_0(aquatic_mine_2p_miu_mi_models_mesh_materials_02_01, aquatic_mine_2p_miu_mi_models_display_list_02_01) },
    { aquatic_mine_2p_miu_mi_models_opaque_mesh_sets_02_fields_1(aquatic_mine_2p_miu_mi_models_mesh_materials_01_02, aquatic_mine_2p_miu_mi_models_display_list_01_02) },
    { aquatic_mine_2p_miu_mi_models_opaque_mesh_sets_02_fields_2(aquatic_mine_2p_miu_mi_models_mesh_materials_02_02, aquatic_mine_2p_miu_mi_models_display_list_02_02) },
    { aquatic_mine_2p_miu_mi_models_opaque_mesh_sets_02_fields_3(aquatic_mine_2p_miu_mi_models_mesh_materials_03, aquatic_mine_2p_miu_mi_models_display_list_03) },
};

GJS_MODEL aquatic_mine_2p_miu_mi_models_02_model = {
#include "assets/stg49D/aquatic_mine_2p_miu_mi_models_02_model.inc"
    aquatic_mine_2p_miu_mi_models_02_model_fields_0(aquatic_mine_2p_miu_mi_models_vertex_components_02, NULL, aquatic_mine_2p_miu_mi_models_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT aquatic_mine_2p_miu_mi_models_object_02 = {
#include "assets/stg49D/aquatic_mine_2p_miu_mi_models_object_02.inc"
    aquatic_mine_2p_miu_mi_models_object_02_fields_0(&aquatic_mine_2p_miu_mi_models_02_model, &aquatic_mine_2p_miu_mi_models_object_01, NULL)
};

NJS_MATERIAL aquatic_mine_2p_miu_mi_models_materials[1] = {
ASSET_aquatic_mine_2p_miu_mi_models_materials
};

Sint16 aquatic_mine_2p_miu_mi_models_mesh_sets_polygon_indices[52] = {
ASSET_aquatic_mine_2p_miu_mi_models_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_miu_mi_models_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_miu_mi_models_mesh_sets.inc"
    { aquatic_mine_2p_miu_mi_models_mesh_sets_fields_0(aquatic_mine_2p_miu_mi_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_miu_mi_models_positions_03[18] = {
ASSET_aquatic_mine_2p_miu_mi_models_positions_03
};

NJS_VECTOR aquatic_mine_2p_miu_mi_models_normals[18] = {
ASSET_aquatic_mine_2p_miu_mi_models_normals
};

NJS_MODEL aquatic_mine_2p_miu_mi_models_03_model = {
#include "assets/stg49D/aquatic_mine_2p_miu_mi_models_03_model.inc"
    aquatic_mine_2p_miu_mi_models_03_model_fields_0(aquatic_mine_2p_miu_mi_models_positions_03, aquatic_mine_2p_miu_mi_models_normals, (NJS_MESHSET*)&aquatic_mine_2p_miu_mi_models_mesh_sets, aquatic_mine_2p_miu_mi_models_materials)
};

NJS_OBJECT aquatic_mine_2p_miu_mi_models_object_03 = {
#include "assets/stg49D/aquatic_mine_2p_miu_mi_models_object_03.inc"
    aquatic_mine_2p_miu_mi_models_object_03_fields_0(&aquatic_mine_2p_miu_mi_models_03_model, NULL, NULL)
};

NJS_TEXLIST *aquatic_mine_2p_miu_mi_models_texture_list_table[2] = {
#include "assets/stg49D/aquatic_mine_2p_miu_mi_models_texture_list_table.inc"
    aquatic_mine_2p_miu_mi_models_texture_list_table_fields_0(&aquatic_mine_2p_miu_mi_models_texture_list),
};
