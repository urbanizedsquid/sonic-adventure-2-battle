#include "assets/stg28D/snake_dish.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/c_colli.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>

extern s32 CheckRangeOut(task *);
extern int rand(void);
extern CCL_INFO pyramid_cave_render_objects_collision_shapes[];
extern void ObjectSnakedishDisp(task *);
extern void ObjectSnakedishDispDely(task *);
extern void ObjectSnakedishExec(task *);
extern void ObjectSnakedishDest(task *);
const float pyramidcave_snake_dish_float_value[1] = {
ASSET_lbl_28_rodata_468
};
const float pyramid_cave_snake_dish_random_sample_scale[1] = {
ASSET_lbl_28_rodata_46C
};
void ObjectSnakedish(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectSnakedishDisp;
        tp->disp_dely = ObjectSnakedishDispDely;
        tp->exec = ObjectSnakedishExec;
        tp->dest = ObjectSnakedishDest;
        work->ang.x = work->ang.z = 0;
        CCL_Init(tp, pyramid_cave_render_objects_collision_shapes, 10, 4);
        tp->work.l = (int)(pyramidcave_snake_dish_float_value[0] * (pyramid_cave_snake_dish_random_sample_scale[0] * rand()));
    }
}




void ObjectSnakedishDest(task *tp)
{
}


extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
extern f32 pyramid_cave_snake_dish_sound_max_distance;
extern s32 pyramid_cave_render_objects_signed_words;
extern NJS_TEXLIST *pyramid_cave_render_objects_texture_lists_1[2];
extern NJS_TEXLIST *pyramid_cave_render_objects_texture_lists_2[2];
extern NJS_CNK_MODEL *pyramid_cave_render_objects_chunk_model_table_1[1];
extern NJS_CNK_MODEL *pyramid_cave_render_objects_chunk_model_table_2[1];

s32 CheckRangeOut(task *tp);
f32 fabsf(f32);
void SaveControl3D(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32);
void __njColorBlendingMode(int, int);

void ObjectSnakedishExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;

    if (CheckRangeOut(tp))
        return;
    CCL_Entry(tp);
    point = work->pos;
    point.y += 110.0f;
    if (njDistanceP2P(&playertwp[0]->pos, &point) < pyramid_cave_snake_dish_sound_max_distance)
        SE_CallV2_Timer(5, tp, 1, (s16)pyramid_cave_render_objects_signed_words, 15, &point);
    if (++tp->work.l >= 16)
        tp->work.l = 0;
}

/* These models have a single placement variant. */
enum { MODEL_VARIANT_COUNT = 1 };

void ObjectSnakedishDisp(task *tp)
{
    taskwk *work = tp->twp;
    struct {
        f32 textures;
        f32 model;
    } scale;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    scale.textures = fabsf(tp->twp->scl.z);
    njSetTexture(pyramid_cave_render_objects_texture_lists_1[(s32)scale.textures % MODEL_VARIANT_COUNT]);
    scale.model = fabsf(tp->twp->scl.z);
    njCnkDrawDirectModel(pyramid_cave_render_objects_chunk_model_table_1[(s32)scale.model % MODEL_VARIANT_COUNT]);
    njPopMatrixEx();
}

void ObjectSnakedishDispDely(task *tp)
{
    taskwk *work = tp->twp;
    s32 original_texture;
    s16 texture;
    struct {
        f32 textures;
        f32 model;
    } scale;

    original_texture = pyramid_cave_render_objects_chunk_model_table_2[(s32)fabsf(work->scl.z) % MODEL_VARIANT_COUNT]->plist[7];
    texture = (original_texture & 0xC000) | tp->work.l;
    pyramid_cave_render_objects_chunk_model_table_2[(s32)fabsf(tp->twp->scl.z) % MODEL_VARIANT_COUNT]->plist[7] = texture;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslate(NULL, 0.0f, 108.26809692382812f, 0.0f);
    njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y - work->ang.y);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x900);
    scale.textures = fabsf(tp->twp->scl.z);
    njSetTexture(pyramid_cave_render_objects_texture_lists_2[(s32)scale.textures % MODEL_VARIANT_COUNT]);
    scale.model = fabsf(tp->twp->scl.z);
    njCnkDrawDirectModel(pyramid_cave_render_objects_chunk_model_table_2[(s32)scale.model % MODEL_VARIANT_COUNT]);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}

#include <STAGE/stg28_pyramid_cave/scene_vertex_streams.h>
#include "assets/stg28D/render_objects.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[162];
    Uint32 end;
} CnkDiffuseStream162;
size_assert(CnkDiffuseStream162,2604);

extern Sint16 pyramid_cave_render_objects_chunk_model_1_polygon_list[25];
extern CnkDiffuseStream4 pyramid_cave_render_objects_vertex_list_1;
extern NJS_CNK_MODEL pyramid_cave_render_objects_chunk_model_1;
extern char pyramid_cave_dz_pc_chain8_label_4[13];
extern char pyramid_cave_dz_pc_hasira128_label_4[16];
extern char pyramid_cave_dz_pc_skin64_label_3[13];
extern char pyramid_cave_kd_pc_hasira4_label_3[14];
extern char pyramid_cave_kd_pc_hasira5_label_2[14];
extern char pyramid_cave_kd_pc_hebi2_label_3[12];
extern NJS_TEXNAME pyramid_cave_render_objects_texture_list_names[6];
extern NJS_TEXLIST pyramid_cave_render_objects_texture_list;
extern Sint16 pyramid_cave_render_objects_chunk_model_2_polygon_list[1293];
extern CnkDiffuseStream162 pyramid_cave_render_objects_vertex_list_2;
extern NJS_CNK_MODEL pyramid_cave_render_objects_chunk_model_2;

Sint16 pyramid_cave_render_objects_chunk_model_1_polygon_list[25] = {
ASSET_pyramid_cave_render_objects_chunk_model_1_polygon_list
};

CnkDiffuseStream4 pyramid_cave_render_objects_vertex_list_1 = {
ASSET_pyramid_cave_render_objects_vertex_list_1
};

NJS_CNK_MODEL pyramid_cave_render_objects_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_render_objects_chunk_model_1.inc"
    pyramid_cave_render_objects_chunk_model_1_fields_0((Sint32*)&pyramid_cave_render_objects_vertex_list_1, pyramid_cave_render_objects_chunk_model_1_polygon_list)
};

char pyramid_cave_dz_pc_chain8_label_4[13] __attribute__((aligned(4))) = "dz_pc_chain8";

char pyramid_cave_dz_pc_hasira128_label_4[16] __attribute__((aligned(4))) = "dz_pc_hasira128";

char pyramid_cave_dz_pc_skin64_label_3[13] __attribute__((aligned(4))) = "dz_pc_skin64";

char pyramid_cave_kd_pc_hasira4_label_3[14] __attribute__((aligned(4))) = "kd_pc_hasira4";

char pyramid_cave_kd_pc_hasira5_label_2[14] __attribute__((aligned(4))) = "kd_pc_hasira5";

char pyramid_cave_kd_pc_hebi2_label_3[12] __attribute__((aligned(4))) = "kd_pc_hebi2";

NJS_TEXNAME pyramid_cave_render_objects_texture_list_names[6] = {
#include "assets/stg28D/pyramid_cave_render_objects_texture_list_names.inc"
    { pyramid_cave_render_objects_texture_list_names_fields_0(pyramid_cave_dz_pc_chain8_label_4) },
    { pyramid_cave_render_objects_texture_list_names_fields_1(pyramid_cave_dz_pc_hasira128_label_4) },
    { pyramid_cave_render_objects_texture_list_names_fields_2(pyramid_cave_dz_pc_skin64_label_3) },
    { pyramid_cave_render_objects_texture_list_names_fields_3(pyramid_cave_kd_pc_hasira4_label_3) },
    { pyramid_cave_render_objects_texture_list_names_fields_4(pyramid_cave_kd_pc_hasira5_label_2) },
    { pyramid_cave_render_objects_texture_list_names_fields_5(pyramid_cave_kd_pc_hebi2_label_3) },
};

NJS_TEXLIST pyramid_cave_render_objects_texture_list = {
#include "assets/stg28D/pyramid_cave_render_objects_texture_list.inc"
    pyramid_cave_render_objects_texture_list_fields_0(pyramid_cave_render_objects_texture_list_names)
};

Sint16 pyramid_cave_render_objects_chunk_model_2_polygon_list[1293] = {
ASSET_pyramid_cave_render_objects_chunk_model_2_polygon_list
};

CnkDiffuseStream162 pyramid_cave_render_objects_vertex_list_2 = {
ASSET_pyramid_cave_render_objects_vertex_list_2
};

NJS_CNK_MODEL pyramid_cave_render_objects_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_render_objects_chunk_model_2.inc"
    pyramid_cave_render_objects_chunk_model_2_fields_0((Sint32*)&pyramid_cave_render_objects_vertex_list_2, pyramid_cave_render_objects_chunk_model_2_polygon_list)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/light.h"
#include "sa2b_types.h"





extern NJS_CNK_MODEL pyramid_cave_render_objects_chunk_model_1;
extern NJS_TEXLIST pyramid_cave_render_objects_texture_list;
extern NJS_CNK_MODEL pyramid_cave_render_objects_chunk_model_2;
extern NJS_TEXLIST Stg28FireRedTextures;

NJS_CNK_MODEL *pyramid_cave_render_objects_chunk_model_table_1[1] = { &pyramid_cave_render_objects_chunk_model_2 };

NJS_CNK_MODEL *pyramid_cave_render_objects_chunk_model_table_2[1] = { &pyramid_cave_render_objects_chunk_model_1 };

NJS_TEXLIST *pyramid_cave_render_objects_texture_lists_1[2] = {
#include "assets/stg28D/pyramid_cave_render_objects_texture_lists_1.inc"
    pyramid_cave_render_objects_texture_lists_1_fields_0(&pyramid_cave_render_objects_texture_list),
};

NJS_TEXLIST *pyramid_cave_render_objects_texture_lists_2[2] = {
#include "assets/stg28D/pyramid_cave_render_objects_texture_lists_2.inc"
    pyramid_cave_render_objects_texture_lists_2_fields_0(&Stg28FireRedTextures),
};

CCL_INFO pyramid_cave_render_objects_collision_shapes[10] = {
ASSET_pyramid_cave_render_objects_collision_shapes
};

s32 pyramid_cave_render_objects_signed_words =
ASSET_pyramid_cave_render_objects_signed_words
;

f32 pyramid_cave_snake_dish_sound_max_distance =
ASSET_lbl_28_data_A9200
;
