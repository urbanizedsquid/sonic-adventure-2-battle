/** Meteor Herd poles and the shutter that responds to a hit from its linked collision type. */
#include "assets/stg32D/pole.inc"

#include <MAIN/task_local.h>
extern s32 CheckRangeOut(task *tp);
#include <samt/sonic/c_colli.h>
extern s32 CheckRangeOut(task *tp);
extern void ObjectPoleExec(task *tp);
extern void ObjectPoleDisp(task *tp);
extern void ObjectPoleDest(task *tp);
extern CCL_INFO meteor_herd_miu_gjs_models_collision_shapes[];

void ObjectPole(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectPoleDisp;
        tp->exec = ObjectPoleExec;
        tp->dest = ObjectPoleDest;
        work->mode = 0;
        CCL_InitShare(tp, meteor_herd_miu_gjs_models_collision_shapes, 1, 4);
    }
}



void ObjectPoleDest(task *tp)
{
}


#include <sa2b_types.h>
#include <samt/sonic/task.h>


void ObjectPoleExec(task *task)
{
    if (!CheckRangeOut(task))
        CCL_Entry(task);
}

#include <samt/core.h>
#include <MAIN/game_state.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/gjmodel.h>
extern void late_DrawModel(GJS_MODEL *);
extern void late_DrawModelColor(GJS_MODEL *, u32);
extern u32 InterpolatePackedColors(u32, u32, f32);
extern NJS_TEXLIST meteor_herd_miu_gjs_models_texture_list;
extern GJS_OBJECT meteor_herd_miu_gjs_models_object_03;
extern u32 meteor_herd_object_pole_disp_blend_start_color;
extern u32 meteor_herd_object_pole_disp_blend_end_color;
extern const float MeteorHerdPoleFloatValues_01[];
extern const float MeteorHerdPoleFloatValues_02[];
void ObjectPoleDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 alpha;

    njSetTexture(&meteor_herd_miu_gjs_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);

    object = &meteor_herd_miu_gjs_models_object_03;
    late_DrawModel(object->model);
    njRotateY(NULL, sa2GameState.stageFrameCount << 8);
    object = object->child;
    late_DrawModel(object->model);
    object = object->child;

    alpha = njSin(sa2GameState.stageFrameCount * 0x300);
    alpha = MeteorHerdPoleFloatValues_02[0] + alpha;
    alpha = MeteorHerdPoleFloatValues_01[0] * alpha;
    late_DrawModelColor(object->model,
                        InterpolatePackedColors(meteor_herd_object_pole_disp_blend_start_color, meteor_herd_object_pole_disp_blend_end_color, alpha));
    njPopMatrixEx();
}

const float MeteorHerdPoleFloatValues_01[] __attribute__((aligned(8))) = {
ASSET_MeteorHerdPoleFloatValues_01
};
const float MeteorHerdPoleFloatValues_02[] = {
ASSET_MeteorHerdPoleFloatValues_02
};

#include "assets/stg32D/meteor_shutter.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njbasic.h>
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/gc_mobile_land_api.h>
extern s32 CheckRangeOut(task *);
extern void ObjectMeteoshutDisp(task *);
extern void ObjectMeteoshutExec(task *);
extern void DestroyMobileLandModel(task *);
extern NJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_04;
extern CCL_INFO meteor_herd_meteor_gjs_basic_models_collision_shapes[];
extern const float MeteorHerdSceneFloatValues_03[];
extern const float MeteorHerdSceneFloatValues_04[];
extern const float MeteorHerdSceneFloatValues_05[];
extern const float MeteorHerdSceneFloatValues_06[];
void ObjectMeteoshut(task *tp) {
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    unsigned int flags;
    float radius;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
    if (!tp->mwp) return;
    tp->disp = ObjectMeteoshutDisp;
    tp->exec = ObjectMeteoshutExec;
    tp->dest = DestroyMobileLandModel;
    work->mode = 0;
    *(NJS_OBJECT *)tp->mwp = meteor_herd_meteor_gjs_basic_models_object_04;
    object = (NJS_OBJECT *)tp->mwp;
    object->child = 0;
    object->sibling = 0;
    object->evalflags &= ~3;
    object->ang.z = 0;
    object->ang.x = 0;
    object->ang.y = work->ang.y;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    flags = 0x08000001;
    radius = MeteorHerdSceneFloatValues_03[0] + object->model->r;
    if (radius > MeteorHerdSceneFloatValues_04[0]) { }
 else if (radius > MeteorHerdSceneFloatValues_05[0]) flags |= 0x20000000;
    else if (radius > MeteorHerdSceneFloatValues_06[0]) flags |= 0x40000000;
    else flags |= 0x60000000;
    LandAddMobileEntry(flags, tp, object);
    CCL_Init(tp, meteor_herd_meteor_gjs_basic_models_collision_shapes, 1, 4);
}

const float MeteorHerdSceneFloatValues_03[] __attribute__((aligned(8))) = {
ASSET_MeteorHerdSceneFloatValues_03
};
const float MeteorHerdSceneFloatValues_04[] = {
ASSET_MeteorHerdSceneFloatValues_04
};
const float MeteorHerdSceneFloatValues_05[] = {
ASSET_MeteorHerdSceneFloatValues_05
};
const float MeteorHerdSceneFloatValues_06[] = {
ASSET_MeteorHerdSceneFloatValues_06
};

#include <common/mobile_land_destroy.h>

void DestroyMobileLandModel(task *tp)
{
    if (((NJS_OBJECT *)tp->mwp)->model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>
extern s32 CheckRangeOut(task *);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, float);
extern task *CCL_SearchHitKindTask(task *, unsigned char);
extern NJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_06;
extern const float MeteorHerdSceneFloatValues_07[];
/** Switches to the open shutter model when the matching collision object strikes it. */
void ObjectMeteoshutExec(task *tp) {
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp)) return;
    if (work->mode) ((NJS_OBJECT *)tp->mwp)->model = meteor_herd_meteor_gjs_basic_models_object_06.model;
    else {
        ((NJS_OBJECT *)tp->mwp)->model = meteor_herd_meteor_gjs_basic_models_object_04.model;
        if (CCL_SearchHitKindTask(tp, 0x13)) work->mode = 1;
    }
    if (EitherPlayerWithinSphere(&work->pos, MeteorHerdSceneFloatValues_07[0])) work->flag |= 0x100;
    else work->flag &= ~0x100;
    CCL_Entry(tp);
}

const float MeteorHerdSceneFloatValues_07[] __attribute__((aligned(8))) = {
ASSET_MeteorHerdSceneFloatValues_07
};

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST meteor_herd_meteor_gjs_basic_models_texture_list_01;
extern NJS_TEXLIST meteor_herd_meteor_gjs_basic_models_texture_list_02;
extern GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_01;
extern GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_02;
extern GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_03;
extern GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_05;

f32 CapturePeriodicScalar(u32 period, s32 threshold, s32 window);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
void late_DrawModel(GJS_MODEL *model);

void ObjectMeteoshutDisp(task *tp)
{
    taskwk *work = tp->twp;
    u32 firstColor;
    u32 secondColor;

    if (work->mode != 0) {
        njSetTexture(&meteor_herd_meteor_gjs_basic_models_texture_list_02);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        late_DrawModel(meteor_herd_meteor_gjs_basic_models_object_05.model);
        njPopMatrixEx();
        return;
    }

    firstColor = InterpolatePackedColors(0xff101010u, 0xffffffffu, CapturePeriodicScalar(38, 20, 6));
    secondColor = InterpolatePackedColors(0xff101010u, 0xffffffffu, CapturePeriodicScalar(30, 15, 5));

    njSetTexture(&meteor_herd_meteor_gjs_basic_models_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);

    njPushMatrixEx();
    late_DrawModel(meteor_herd_meteor_gjs_basic_models_object_03.model);
    njTranslateEx(&meteor_herd_meteor_gjs_basic_models_object_01.pos);
    late_DrawModelColor(meteor_herd_meteor_gjs_basic_models_object_01.model, firstColor);
    njPopMatrixEx();

    njPushMatrixEx();
    njTranslateEx(&meteor_herd_meteor_gjs_basic_models_object_02.pos);
    late_DrawModelColor(meteor_herd_meteor_gjs_basic_models_object_02.model, secondColor);
    njPopMatrixEx();

    njPushMatrixEx();
    njPopMatrix(2);
}

#include "assets/stg32D/miu_gjs_models.inc"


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

extern char meteor_herd_miu_gjs_models_meteo32_1_name[10];
extern char meteor_herd_miu_gjs_models_miu128_meh004_name[14];
extern char meteor_herd_miu_gjs_models_miu128_meh007_name[14];
extern char meteor_herd_miu_gjs_models_miu128_meh010_name[14];
extern char meteor_herd_miu_gjs_models_miu64_meh006_name[13];
extern char meteor_herd_miu_gjs_models_miu64_meh010_name[13];
extern NJS_TEXNAME meteor_herd_miu_gjs_models_texture_names[6];
extern NJS_TEXLIST meteor_herd_miu_gjs_models_texture_list;
extern NJS_POINT3 meteor_herd_miu_gjs_models_points_01[12];
extern Uint32 meteor_herd_miu_gjs_models_unsigned_words_01[12];
extern NJS_TEX meteor_herd_miu_gjs_models_texcoords_01[12];
extern GJS_ARRAY meteor_herd_miu_gjs_models_01_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_miu_gjs_models_ginja_materials_01[10];
extern Uint8 meteor_herd_miu_gjs_models_byte_stream_01[64];
extern GJS_MESHSET meteor_herd_miu_gjs_models_01_opaque_mesh_sets[1];
extern GJS_MODEL meteor_herd_miu_gjs_models_01_model;
extern GJS_OBJECT meteor_herd_miu_gjs_models_object_01;
extern NJS_POINT3 meteor_herd_miu_gjs_models_points_02[86];
extern Uint32 meteor_herd_miu_gjs_models_unsigned_words_02[86];
extern NJS_TEX meteor_herd_miu_gjs_models_texcoords_02[112];
extern GJS_ARRAY meteor_herd_miu_gjs_models_02_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_miu_gjs_models_ginja_materials_02[10];
extern GJS_MATERIAL meteor_herd_miu_gjs_models_ginja_materials_03[1];
extern GJS_MATERIAL meteor_herd_miu_gjs_models_ginja_materials_04[1];
extern Uint8 meteor_herd_miu_gjs_models_byte_stream_02[128];
extern Uint8 meteor_herd_miu_gjs_models_byte_stream_03[64];
extern Uint8 meteor_herd_miu_gjs_models_byte_stream_04[256];
extern GJS_MESHSET meteor_herd_miu_gjs_models_02_opaque_mesh_sets[3];
extern GJS_MATERIAL meteor_herd_miu_gjs_models_ginja_materials_05[10];
extern Uint8 meteor_herd_miu_gjs_models_byte_stream_05[32];
extern GJS_MESHSET meteor_herd_miu_gjs_models_02_transparent_mesh_sets[1];
extern GJS_MODEL meteor_herd_miu_gjs_models_02_model;
extern GJS_OBJECT meteor_herd_miu_gjs_models_object_02;
extern NJS_POINT3 meteor_herd_miu_gjs_models_points_03[12];
extern Uint32 meteor_herd_miu_gjs_models_unsigned_words_03[12];
extern NJS_TEX meteor_herd_miu_gjs_models_texcoords_03[12];
extern GJS_ARRAY meteor_herd_miu_gjs_models_03_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_miu_gjs_models_ginja_materials_06[10];
extern Uint8 meteor_herd_miu_gjs_models_byte_stream_06[64];
extern GJS_MESHSET meteor_herd_miu_gjs_models_03_opaque_mesh_sets[1];
extern GJS_MODEL meteor_herd_miu_gjs_models_03_model;
extern GJS_OBJECT meteor_herd_miu_gjs_models_object_03;


char meteor_herd_miu_gjs_models_meteo32_1_name[10] __attribute__((aligned(4))) = "meteo32_1";


char meteor_herd_miu_gjs_models_miu128_meh004_name[14] __attribute__((aligned(4))) = "miu128_meh004";


char meteor_herd_miu_gjs_models_miu128_meh007_name[14] __attribute__((aligned(4))) = "miu128_meh007";


char meteor_herd_miu_gjs_models_miu128_meh010_name[14] __attribute__((aligned(4))) = "miu128_meh010";


char meteor_herd_miu_gjs_models_miu64_meh006_name[13] __attribute__((aligned(4))) = "miu64_meh006";


char meteor_herd_miu_gjs_models_miu64_meh010_name[13] __attribute__((aligned(4))) = "miu64_meh010";


NJS_TEXNAME meteor_herd_miu_gjs_models_texture_names[6] = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_texture_names.inc"
    { meteor_herd_miu_gjs_models_texture_names_fields_0(meteor_herd_miu_gjs_models_meteo32_1_name) },
    { meteor_herd_miu_gjs_models_texture_names_fields_1(meteor_herd_miu_gjs_models_miu128_meh004_name) },
    { meteor_herd_miu_gjs_models_texture_names_fields_2(meteor_herd_miu_gjs_models_miu128_meh007_name) },
    { meteor_herd_miu_gjs_models_texture_names_fields_3(meteor_herd_miu_gjs_models_miu128_meh010_name) },
    { meteor_herd_miu_gjs_models_texture_names_fields_4(meteor_herd_miu_gjs_models_miu64_meh006_name) },
    { meteor_herd_miu_gjs_models_texture_names_fields_5(meteor_herd_miu_gjs_models_miu64_meh010_name) },
};


NJS_TEXLIST meteor_herd_miu_gjs_models_texture_list = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_texture_list.inc"
    meteor_herd_miu_gjs_models_texture_list_fields_0(meteor_herd_miu_gjs_models_texture_names)
};


NJS_POINT3 meteor_herd_miu_gjs_models_points_01[12] = {
ASSET_meteor_herd_miu_gjs_models_points_01
};


Uint32 meteor_herd_miu_gjs_models_unsigned_words_01[12] = {
ASSET_meteor_herd_miu_gjs_models_unsigned_words_01
};


NJS_TEX meteor_herd_miu_gjs_models_texcoords_01[12] = {
ASSET_meteor_herd_miu_gjs_models_texcoords_01
};


GJS_ARRAY meteor_herd_miu_gjs_models_01_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_01_vertex_arrays.inc"
    { meteor_herd_miu_gjs_models_01_vertex_arrays_fields_0(meteor_herd_miu_gjs_models_points_01) },
    { meteor_herd_miu_gjs_models_01_vertex_arrays_fields_1(meteor_herd_miu_gjs_models_unsigned_words_01) },
    { meteor_herd_miu_gjs_models_01_vertex_arrays_fields_2(meteor_herd_miu_gjs_models_texcoords_01) },
    { meteor_herd_miu_gjs_models_01_vertex_arrays_fields_3(NULL) },
};


GJS_MATERIAL meteor_herd_miu_gjs_models_ginja_materials_01[10] = {
ASSET_meteor_herd_miu_gjs_models_ginja_materials_01
};


Uint8 meteor_herd_miu_gjs_models_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_models_byte_stream_01
};


GJS_MESHSET meteor_herd_miu_gjs_models_01_opaque_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_01_opaque_mesh_sets.inc"
    { meteor_herd_miu_gjs_models_01_opaque_mesh_sets_fields_0(meteor_herd_miu_gjs_models_ginja_materials_01, meteor_herd_miu_gjs_models_byte_stream_01) },
};


GJS_MODEL meteor_herd_miu_gjs_models_01_model = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_01_model.inc"
    meteor_herd_miu_gjs_models_01_model_fields_0(meteor_herd_miu_gjs_models_01_vertex_arrays, NULL, meteor_herd_miu_gjs_models_01_opaque_mesh_sets, NULL)
};


GJS_OBJECT meteor_herd_miu_gjs_models_object_01 = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_object_01.inc"
    meteor_herd_miu_gjs_models_object_01_fields_0(&meteor_herd_miu_gjs_models_01_model, NULL, NULL)
};


NJS_POINT3 meteor_herd_miu_gjs_models_points_02[86] = {
ASSET_meteor_herd_miu_gjs_models_points_02
};


Uint32 meteor_herd_miu_gjs_models_unsigned_words_02[86] = {
ASSET_meteor_herd_miu_gjs_models_unsigned_words_02
};


NJS_TEX meteor_herd_miu_gjs_models_texcoords_02[112] = {
ASSET_meteor_herd_miu_gjs_models_texcoords_02
};


GJS_ARRAY meteor_herd_miu_gjs_models_02_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_02_vertex_arrays.inc"
    { meteor_herd_miu_gjs_models_02_vertex_arrays_fields_0(meteor_herd_miu_gjs_models_points_02) },
    { meteor_herd_miu_gjs_models_02_vertex_arrays_fields_1(meteor_herd_miu_gjs_models_unsigned_words_02) },
    { meteor_herd_miu_gjs_models_02_vertex_arrays_fields_2(meteor_herd_miu_gjs_models_texcoords_02) },
    { meteor_herd_miu_gjs_models_02_vertex_arrays_fields_3(NULL) },
};


GJS_MATERIAL meteor_herd_miu_gjs_models_ginja_materials_02[10] = {
ASSET_meteor_herd_miu_gjs_models_ginja_materials_02
};


GJS_MATERIAL meteor_herd_miu_gjs_models_ginja_materials_03[1] = {
ASSET_meteor_herd_miu_gjs_models_ginja_materials_03
};


GJS_MATERIAL meteor_herd_miu_gjs_models_ginja_materials_04[1] = {
ASSET_meteor_herd_miu_gjs_models_ginja_materials_04
};


Uint8 meteor_herd_miu_gjs_models_byte_stream_02[128] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_models_byte_stream_02
};


Uint8 meteor_herd_miu_gjs_models_byte_stream_03[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_models_byte_stream_03
};


Uint8 meteor_herd_miu_gjs_models_byte_stream_04[256] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_models_byte_stream_04
};


GJS_MESHSET meteor_herd_miu_gjs_models_02_opaque_mesh_sets[3] = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_02_opaque_mesh_sets.inc"
    { meteor_herd_miu_gjs_models_02_opaque_mesh_sets_fields_0(meteor_herd_miu_gjs_models_ginja_materials_02, meteor_herd_miu_gjs_models_byte_stream_02) },
    { meteor_herd_miu_gjs_models_02_opaque_mesh_sets_fields_1(meteor_herd_miu_gjs_models_ginja_materials_03, meteor_herd_miu_gjs_models_byte_stream_03) },
    { meteor_herd_miu_gjs_models_02_opaque_mesh_sets_fields_2(meteor_herd_miu_gjs_models_ginja_materials_04, meteor_herd_miu_gjs_models_byte_stream_04) },
};


GJS_MATERIAL meteor_herd_miu_gjs_models_ginja_materials_05[10] = {
ASSET_meteor_herd_miu_gjs_models_ginja_materials_05
};


Uint8 meteor_herd_miu_gjs_models_byte_stream_05[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_models_byte_stream_05
};


GJS_MESHSET meteor_herd_miu_gjs_models_02_transparent_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_02_transparent_mesh_sets.inc"
    { meteor_herd_miu_gjs_models_02_transparent_mesh_sets_fields_0(meteor_herd_miu_gjs_models_ginja_materials_05, meteor_herd_miu_gjs_models_byte_stream_05) },
};


GJS_MODEL meteor_herd_miu_gjs_models_02_model = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_02_model.inc"
    meteor_herd_miu_gjs_models_02_model_fields_0(meteor_herd_miu_gjs_models_02_vertex_arrays, NULL, meteor_herd_miu_gjs_models_02_opaque_mesh_sets, meteor_herd_miu_gjs_models_02_transparent_mesh_sets)
};


GJS_OBJECT meteor_herd_miu_gjs_models_object_02 = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_object_02.inc"
    meteor_herd_miu_gjs_models_object_02_fields_0(&meteor_herd_miu_gjs_models_02_model, &meteor_herd_miu_gjs_models_object_01, NULL)
};


NJS_POINT3 meteor_herd_miu_gjs_models_points_03[12] = {
ASSET_meteor_herd_miu_gjs_models_points_03
};


Uint32 meteor_herd_miu_gjs_models_unsigned_words_03[12] = {
ASSET_meteor_herd_miu_gjs_models_unsigned_words_03
};


NJS_TEX meteor_herd_miu_gjs_models_texcoords_03[12] = {
ASSET_meteor_herd_miu_gjs_models_texcoords_03
};


GJS_ARRAY meteor_herd_miu_gjs_models_03_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_03_vertex_arrays.inc"
    { meteor_herd_miu_gjs_models_03_vertex_arrays_fields_0(meteor_herd_miu_gjs_models_points_03) },
    { meteor_herd_miu_gjs_models_03_vertex_arrays_fields_1(meteor_herd_miu_gjs_models_unsigned_words_03) },
    { meteor_herd_miu_gjs_models_03_vertex_arrays_fields_2(meteor_herd_miu_gjs_models_texcoords_03) },
    { meteor_herd_miu_gjs_models_03_vertex_arrays_fields_3(NULL) },
};


GJS_MATERIAL meteor_herd_miu_gjs_models_ginja_materials_06[10] = {
ASSET_meteor_herd_miu_gjs_models_ginja_materials_06
};


Uint8 meteor_herd_miu_gjs_models_byte_stream_06[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_gjs_models_byte_stream_06
};


GJS_MESHSET meteor_herd_miu_gjs_models_03_opaque_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_03_opaque_mesh_sets.inc"
    { meteor_herd_miu_gjs_models_03_opaque_mesh_sets_fields_0(meteor_herd_miu_gjs_models_ginja_materials_06, meteor_herd_miu_gjs_models_byte_stream_06) },
};


GJS_MODEL meteor_herd_miu_gjs_models_03_model = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_03_model.inc"
    meteor_herd_miu_gjs_models_03_model_fields_0(meteor_herd_miu_gjs_models_03_vertex_arrays, NULL, meteor_herd_miu_gjs_models_03_opaque_mesh_sets, NULL)
};


GJS_OBJECT meteor_herd_miu_gjs_models_object_03 = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_object_03.inc"
    meteor_herd_miu_gjs_models_object_03_fields_0(&meteor_herd_miu_gjs_models_03_model, &meteor_herd_miu_gjs_models_object_02, NULL)
};

extern NJS_TEXLIST meteor_herd_miu_gjs_models_texture_list;

NJS_TEXLIST *meteor_herd_miu_gjs_models_texture_list_table[2] = {
#include "assets/stg32D/meteor_herd_miu_gjs_models_texture_list_table.inc"
    meteor_herd_miu_gjs_models_texture_list_table_fields_0(&meteor_herd_miu_gjs_models_texture_list),
};

CCL_INFO meteor_herd_miu_gjs_models_collision_shapes[1] = {
ASSET_meteor_herd_miu_gjs_models_collision_shapes
};

u32 meteor_herd_object_pole_disp_blend_start_color =
ASSET_lbl_32_data_44C64
;
u32 meteor_herd_object_pole_disp_blend_end_color =
ASSET_lbl_32_data_44C68
;
