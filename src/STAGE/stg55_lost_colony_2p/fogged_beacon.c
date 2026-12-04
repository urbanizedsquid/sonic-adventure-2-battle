/** Lost Colony 2P beacons whose flashing lights remain visible through the stage fog. */

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
#include <set.h>

extern NJS_TEXLIST lost_colony_2p_miu_cg007_ginja_models_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_miu_cg007_ginja_models_texture_list_02;
extern GJS_OBJECT lost_colony_2p_miu_cg007_ginja_models_object_02;
extern GJS_OBJECT lost_colony_2p_miu_cg007_ginja_models_object_04;

s32 PointPassesDepthLimit(const NJS_POINT3 *position, f32 distance);
f32 CapturePeriodicScalar(u32 period, s32 threshold, s32 window);
u32 InterpolatePackedColors(u32 start, u32 end, f32 amount);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
void late_DrawModel(GJS_MODEL *model);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);


void BeaconDestroy(task *tp);
void BeaconUpdate(task *tp);
void BeaconDisplayA(task *tp);
void BeaconDisplayB(task *tp);

void ObjectRedla(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = BeaconDisplayA;
        tp->exec = BeaconUpdate;
        tp->dest = BeaconDestroy;
    }
}



void BeaconDestroy(task *tp)
{
}


void BeaconUpdate(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void BeaconDisplayA(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    if (PointPassesDepthLimit(&work->pos, 80.0f)) {
        njSetTexture(&lost_colony_2p_miu_cg007_ginja_models_texture_list_01);
        object = &lost_colony_2p_miu_cg007_ginja_models_object_02;
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        late_DrawModel(object->model);
        object = object->child;
        njTranslateV(NULL, &object->pos);
        late_DrawModelColor(object->model,
            InterpolatePackedColors(0xFF000000, 0xFFFFFFFF, CapturePeriodicScalar(80, 40, 8)));
        njPopMatrixEx();
        njEnableFog();
        gjSetFog();
    }
}

void ObjectRedlb(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = BeaconDisplayB;
        tp->exec = BeaconUpdate;
        tp->dest = BeaconDestroy;
    }
}

void BeaconDisplayB(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    if (PointPassesDepthLimit(&work->pos, 80.0f)) {
        njSetTexture(&lost_colony_2p_miu_cg007_ginja_models_texture_list_02);
        object = &lost_colony_2p_miu_cg007_ginja_models_object_04;
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateEx(&work->ang, 0);
        late_DrawModel(object->model);
        object = object->child;
        njTranslateV(NULL, &object->pos);
        late_DrawModelColor(object->model,
            InterpolatePackedColors(0xFF000000, 0xFFFFFFFF, CapturePeriodicScalar(80, 40, 8)));
        njPopMatrixEx();
        njEnableFog();
        gjSetFog();
    }
}

#include "assets/stg55D/miu_cg007_ginja_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char lost_colony_2p_miu_cg007_ginja_models_miu128_cg007_texture_name[13] __attribute__((aligned(4))) = "miu128_cg007";

NJS_TEXNAME lost_colony_2p_miu_cg007_ginja_models_texture_descriptors_01[1] = { { lost_colony_2p_miu_cg007_ginja_models_miu128_cg007_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST lost_colony_2p_miu_cg007_ginja_models_texture_list_01 = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_texture_list_01.inc"
    lost_colony_2p_miu_cg007_ginja_models_texture_list_01_fields_0(lost_colony_2p_miu_cg007_ginja_models_texture_descriptors_01)
};

NJS_POINT3 lost_colony_2p_miu_cg007_ginja_models_points_01[25] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_points_01
};

Uint32 lost_colony_2p_miu_cg007_ginja_models_unsigned_words_01[25] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_unsigned_words_01
};

NJS_TEX lost_colony_2p_miu_cg007_ginja_models_texcoords_01[50] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_texcoords_01
};

GJS_ARRAY lost_colony_2p_miu_cg007_ginja_models_vertex_components_01[4] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_vertex_components_01.inc"
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_01_fields_0(lost_colony_2p_miu_cg007_ginja_models_points_01) },
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_01_fields_1(lost_colony_2p_miu_cg007_ginja_models_unsigned_words_01) },
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_01_fields_2(lost_colony_2p_miu_cg007_ginja_models_texcoords_01) },
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_miu_cg007_ginja_models_ginja_materials_01[10] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_ginja_materials_01
};

Uint8 lost_colony_2p_miu_cg007_ginja_models_byte_stream_01[192] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_byte_stream_01
};

GJS_MESHSET lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_01[1] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_01.inc"
    { lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_01_fields_0(lost_colony_2p_miu_cg007_ginja_models_ginja_materials_01, lost_colony_2p_miu_cg007_ginja_models_byte_stream_01) },
};

GJS_MODEL lost_colony_2p_miu_cg007_ginja_models_01_model = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_01_model.inc"
    lost_colony_2p_miu_cg007_ginja_models_01_model_fields_0(lost_colony_2p_miu_cg007_ginja_models_vertex_components_01, NULL, lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT lost_colony_2p_miu_cg007_ginja_models_object_01 = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_object_01.inc"
    lost_colony_2p_miu_cg007_ginja_models_object_01_fields_0(&lost_colony_2p_miu_cg007_ginja_models_01_model, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_miu_cg007_ginja_models_points_02[32] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_points_02
};

Uint32 lost_colony_2p_miu_cg007_ginja_models_unsigned_words_02[32] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_unsigned_words_02
};

NJS_TEX lost_colony_2p_miu_cg007_ginja_models_texcoords_02[56] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_texcoords_02
};

GJS_ARRAY lost_colony_2p_miu_cg007_ginja_models_vertex_components_02[4] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_vertex_components_02.inc"
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_02_fields_0(lost_colony_2p_miu_cg007_ginja_models_points_02) },
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_02_fields_1(lost_colony_2p_miu_cg007_ginja_models_unsigned_words_02) },
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_02_fields_2(lost_colony_2p_miu_cg007_ginja_models_texcoords_02) },
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_miu_cg007_ginja_models_ginja_materials_02[10] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_ginja_materials_02
};

Uint8 lost_colony_2p_miu_cg007_ginja_models_byte_stream_02[256] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_byte_stream_02
};

GJS_MESHSET lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_02[1] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_02.inc"
    { lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_02_fields_0(lost_colony_2p_miu_cg007_ginja_models_ginja_materials_02, lost_colony_2p_miu_cg007_ginja_models_byte_stream_02) },
};

GJS_MODEL lost_colony_2p_miu_cg007_ginja_models_02_model = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_02_model.inc"
    lost_colony_2p_miu_cg007_ginja_models_02_model_fields_0(lost_colony_2p_miu_cg007_ginja_models_vertex_components_02, NULL, lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT lost_colony_2p_miu_cg007_ginja_models_object_02 = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_object_02.inc"
    lost_colony_2p_miu_cg007_ginja_models_object_02_fields_0(&lost_colony_2p_miu_cg007_ginja_models_02_model, &lost_colony_2p_miu_cg007_ginja_models_object_01, NULL)
};

NJS_TEXNAME lost_colony_2p_miu_cg007_ginja_models_texture_descriptors_02[1] = { { lost_colony_2p_miu_cg007_ginja_models_miu128_cg007_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST lost_colony_2p_miu_cg007_ginja_models_texture_list_02 = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_texture_list_02.inc"
    lost_colony_2p_miu_cg007_ginja_models_texture_list_02_fields_0(lost_colony_2p_miu_cg007_ginja_models_texture_descriptors_02)
};

NJS_POINT3 lost_colony_2p_miu_cg007_ginja_models_points_03[12] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_points_03
};

Uint32 lost_colony_2p_miu_cg007_ginja_models_unsigned_words_03[12] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_unsigned_words_03
};

NJS_TEX lost_colony_2p_miu_cg007_ginja_models_texcoords_03[24] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_texcoords_03
};

GJS_ARRAY lost_colony_2p_miu_cg007_ginja_models_vertex_components_03[4] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_vertex_components_03.inc"
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_03_fields_0(lost_colony_2p_miu_cg007_ginja_models_points_03) },
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_03_fields_1(lost_colony_2p_miu_cg007_ginja_models_unsigned_words_03) },
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_03_fields_2(lost_colony_2p_miu_cg007_ginja_models_texcoords_03) },
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_miu_cg007_ginja_models_ginja_materials_03[10] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_ginja_materials_03
};

Uint8 lost_colony_2p_miu_cg007_ginja_models_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_byte_stream_03
};

GJS_MESHSET lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_03[1] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_03.inc"
    { lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_03_fields_0(lost_colony_2p_miu_cg007_ginja_models_ginja_materials_03, lost_colony_2p_miu_cg007_ginja_models_byte_stream_03) },
};

GJS_MODEL lost_colony_2p_miu_cg007_ginja_models_03_model = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_03_model.inc"
    lost_colony_2p_miu_cg007_ginja_models_03_model_fields_0(lost_colony_2p_miu_cg007_ginja_models_vertex_components_03, NULL, lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT lost_colony_2p_miu_cg007_ginja_models_object_03 = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_object_03.inc"
    lost_colony_2p_miu_cg007_ginja_models_object_03_fields_0(&lost_colony_2p_miu_cg007_ginja_models_03_model, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_miu_cg007_ginja_models_points_04[16] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_points_04
};

Uint32 lost_colony_2p_miu_cg007_ginja_models_unsigned_words_04[16] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_unsigned_words_04
};

NJS_TEX lost_colony_2p_miu_cg007_ginja_models_texcoords_04[28] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_texcoords_04
};

GJS_ARRAY lost_colony_2p_miu_cg007_ginja_models_vertex_components_04[4] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_vertex_components_04.inc"
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_04_fields_0(lost_colony_2p_miu_cg007_ginja_models_points_04) },
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_04_fields_1(lost_colony_2p_miu_cg007_ginja_models_unsigned_words_04) },
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_04_fields_2(lost_colony_2p_miu_cg007_ginja_models_texcoords_04) },
    { lost_colony_2p_miu_cg007_ginja_models_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_miu_cg007_ginja_models_ginja_materials_04[10] = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_ginja_materials_04
};

Uint8 lost_colony_2p_miu_cg007_ginja_models_byte_stream_04[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_cg007_ginja_models_byte_stream_04
};

GJS_MESHSET lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_04[1] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_04.inc"
    { lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_04_fields_0(lost_colony_2p_miu_cg007_ginja_models_ginja_materials_04, lost_colony_2p_miu_cg007_ginja_models_byte_stream_04) },
};

GJS_MODEL lost_colony_2p_miu_cg007_ginja_models_04_model = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_04_model.inc"
    lost_colony_2p_miu_cg007_ginja_models_04_model_fields_0(lost_colony_2p_miu_cg007_ginja_models_vertex_components_04, NULL, lost_colony_2p_miu_cg007_ginja_models_opaque_mesh_sets_04, NULL)
};

GJS_OBJECT lost_colony_2p_miu_cg007_ginja_models_object_04 = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_object_04.inc"
    lost_colony_2p_miu_cg007_ginja_models_object_04_fields_0(&lost_colony_2p_miu_cg007_ginja_models_04_model, &lost_colony_2p_miu_cg007_ginja_models_object_03, NULL)
};

extern NJS_TEXLIST lost_colony_2p_miu_cg007_ginja_models_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_miu_cg007_ginja_models_texture_list_02;

NJS_TEXLIST *lost_colony_2p_miu_cg007_ginja_models_texture_list_table[3] = {
#include "assets/stg55D/lost_colony_2p_miu_cg007_ginja_models_texture_list_table.inc"
    lost_colony_2p_miu_cg007_ginja_models_texture_list_table_fields_0(&lost_colony_2p_miu_cg007_ginja_models_texture_list_01, &lost_colony_2p_miu_cg007_ginja_models_texture_list_02),
};
