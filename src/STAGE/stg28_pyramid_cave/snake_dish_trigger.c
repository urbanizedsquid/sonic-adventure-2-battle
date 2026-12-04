/** Pyramid Cave snake dish with a looping flame, collision and positional sound. */
#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

#include <samt/sonic/camera_position_work.h>

struct task;

typedef NJS_VECTOR Vec;
typedef CCL_INFO Collision;
typedef struct {
    char p[8];
    int angle[3];
    Vec pos;
    Vec scale;
} Work;
typedef struct Task {
    char p[16];
    void (*exec)(struct Task *), (*disp)(struct Task *), (*dest)(struct Task *),
        (*late)(struct Task *);
    char q[20];
    Work *work;
    char r[20];
    int frame;
} Task;
extern CCL_INFO pyramid_cave_animated_collision_model_data_collision_shapes[8];
extern taskwk *playertwp[8];
extern NJS_TEXLIST *pyramid_cave_animated_collision_model_data_texture_lists_1[2];
extern NJS_TEXLIST *pyramid_cave_animated_collision_model_data_texture_lists_2[2];
extern NJS_CNK_MODEL *pyramid_cave_animated_collision_model_data_chunk_model_table_1[1];
extern NJS_CNK_MODEL *pyramid_cave_animated_collision_model_data_chunk_model_table_2[1];
extern s32 pyramid_cave_animated_collision_model_data_signed_words;
extern f32 pyramid_cave_snake_dish_trigger_sound_max_distance;
extern const camposwk *pCameraLocations[];
extern int CurrentCameraNumber;
extern int CheckRangeOut(Task *);
extern int rand(void);
extern float fabsf(float);
extern void SE_CallV2_Timer(int, Task *, int, short, int, Vec *);
extern void DrawUniformScaledChunkModel(NJS_CNK_MODEL *, f32);
extern void njDisableFog(void);
extern void gjSetFog(void);
extern void SaveControl3D(void);
extern void OnControl3D(int);
extern void gjSetChunkBlendFlags(int);
extern void __njColorBlendingMode(int, int);
extern void LoadControl3D(void);
extern void njEnableFog(void);
extern s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void ObjectSnakedish2Dest(Task *);
void ObjectSnakedish2Exec(Task *);
void ObjectSnakedish2Disp(Task *);
void ObjectSnakedish2DispDely(Task *);
void ObjectSnakedish2(struct task *tp)
{
    Task *t = (Task *)tp;
    Work *w = t->work;
    Collision collision[8];
    int i;
    if (!CheckRangeOut(t)) {
        t->disp = ObjectSnakedish2Disp;
        t->late = ObjectSnakedish2DispDely;
        t->exec = ObjectSnakedish2Exec;
        t->dest = ObjectSnakedish2Dest;
        w->angle[0] = w->angle[2] = 0;
        for (i = 0; i < 8; i++) {
            collision[i] = pyramid_cave_animated_collision_model_data_collision_shapes[i];
            collision[i].center.x *= 1.0f + t->work->scale.x;
            collision[i].center.y *= 1.0f + t->work->scale.x;
            collision[i].center.z *= 1.0f + t->work->scale.x;
            collision[i].a *= 1.0f + t->work->scale.x;
            collision[i].b *= 1.0f + t->work->scale.x;
        }
        CCL_Init((task *)t, collision, 8, 4);
        t->frame = (int)(16.0f * ((1.0f / 32768.0f) * (float)rand()));
    }
}

void ObjectSnakedish2Dest(Task *t)
{
}

void ObjectSnakedish2Exec(Task *t)
{
    Work *w = t->work;
    if (!CheckRangeOut(t)) {
        Vec p;
        CCL_Entry((task *)t);
        p = w->pos;
        p.y += 110.0f * (1.0f + t->work->scale.x);
        if (njDistanceP2P(&playertwp[0]->pos, &p) < pyramid_cave_snake_dish_trigger_sound_max_distance)
            SE_CallV2_Timer(5, t, 1, (short)pyramid_cave_animated_collision_model_data_signed_words,
                            15, &p);
        if (++t->frame >= 16)
            t->frame = 0;
    }
}

void ObjectSnakedish2Disp(Task *t)
{
    int original_unused_frame[2];
    Work *w = t->work;
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->angle[1]);
    njSetTexture(
        pyramid_cave_animated_collision_model_data_texture_lists_1[(int)fabsf(t->work->scale.z) %
                                                                   1]);
    DrawUniformScaledChunkModel(pyramid_cave_animated_collision_model_data_chunk_model_table_1
                                    [(int)fabsf(t->work->scale.z) % 1],
                                1.0f + t->work->scale.x);
    njPopMatrixEx();
}

void ObjectSnakedish2DispDely(Task *t)
{
    int original_unused_frame[2];
    Work *w = t->work;
    short flags;
    flags =
        pyramid_cave_animated_collision_model_data_chunk_model_table_2[(int)fabsf(w->scale.z) % 1]
            ->plist[7];
    flags = (flags & 0xC000) | t->frame;
    pyramid_cave_animated_collision_model_data_chunk_model_table_2[(int)fabsf(t->work->scale.z) % 1]
        ->plist[7] = flags;
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->angle[1]);
    {
        float scale = 1.0f + t->work->scale.x;
        njScale(0, scale, scale, scale);
    }
    njTranslate(0, 0.0f, 108.2681f, 0.0f);
    njRotateY(0, pCameraLocations[CurrentCameraNumber]->ang.y - w->angle[1]);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x900);
    njSetTexture(
        pyramid_cave_animated_collision_model_data_texture_lists_2[(int)fabsf(t->work->scale.z) %
                                                                   1]);
    njCnkDrawDirectModel(pyramid_cave_animated_collision_model_data_chunk_model_table_2
                             [(int)fabsf(t->work->scale.z) % 1]);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}

/* The original anonymous constant pool ends with an unreferenced zero word. */
const float stg28D_24_scalar_tail = 0.0f;

#include "assets/stg28D/diffuse_vertex_model_primary.inc"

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

#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern Sint16 pyramid_cave_diffuse_vertex_model_primary_chunk_model_polygons[26];
extern CnkDiffuseStream4 pyramid_cave_diffuse_vertex_model_primary_chunk_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_diffuse_vertex_model_primary_chunk_model;

Sint16 pyramid_cave_diffuse_vertex_model_primary_chunk_model_polygons[26] = {
    ASSET_pyramid_cave_diffuse_vertex_model_primary_chunk_model_polygons};

CnkDiffuseStream4 pyramid_cave_diffuse_vertex_model_primary_chunk_model_vertices = {
    ASSET_pyramid_cave_diffuse_vertex_model_primary_chunk_model_vertices};

NJS_CNK_MODEL pyramid_cave_diffuse_vertex_model_primary_chunk_model = {
#include "assets/stg28D/pyramid_cave_diffuse_vertex_model_primary_chunk_model.inc"
    pyramid_cave_diffuse_vertex_model_primary_chunk_model_fields_0(
        (Sint32 *)&pyramid_cave_diffuse_vertex_model_primary_chunk_model_vertices,
        pyramid_cave_diffuse_vertex_model_primary_chunk_model_polygons)};

#include "assets/stg28D/diffuse_vertex_model_primary_collision.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[152];
    Uint32 end;
} CnkDiffuseStream152;

extern NJS_CNK_MODEL pyramid_cave_diffuse_vertex_model_primary_chunk_model;
extern NJS_TEXLIST Stg28FireRedTextures;

char pyramid_cave_dz_pc_chain8_label_5[13] __attribute__((aligned(4))) = "dz_pc_chain8";

char pyramid_cave_dz_pc_hasira128_label_5[16] __attribute__((aligned(4))) = "dz_pc_hasira128";

char pyramid_cave_dz_pc_skin64_label_4[13] __attribute__((aligned(4))) = "dz_pc_skin64";

char pyramid_cave_kd_pc_hasira4_label_4[14] __attribute__((aligned(4))) = "kd_pc_hasira4";

char pyramid_cave_kd_pc_hasira5_label_3[14] __attribute__((aligned(4))) = "kd_pc_hasira5";

char pyramid_cave_kd_pc_hebi2_label_4[12] __attribute__((aligned(4))) = "kd_pc_hebi2";

NJS_TEXNAME pyramid_cave_animated_collision_model_data_texture_list_names[6] = {
    {pyramid_cave_dz_pc_chain8_label_5, 0x0u, 0x0u},
    {pyramid_cave_dz_pc_hasira128_label_5, 0x0u, 0x0u},
    {pyramid_cave_dz_pc_skin64_label_4, 0x0u, 0x0u},
    {pyramid_cave_kd_pc_hasira4_label_4, 0x0u, 0x0u},
    {pyramid_cave_kd_pc_hasira5_label_3, 0x0u, 0x0u},
    {pyramid_cave_kd_pc_hebi2_label_4, 0x0u, 0x0u}};

NJS_TEXLIST pyramid_cave_animated_collision_model_data_texture_list = {
#include "assets/stg28D/pyramid_cave_animated_collision_model_data_texture_list.inc"
    pyramid_cave_animated_collision_model_data_texture_list_fields_0(
        pyramid_cave_animated_collision_model_data_texture_list_names)};

Sint16 pyramid_cave_animated_collision_model_data_chunk_model_polygon_list[1182] = {
    ASSET_pyramid_cave_animated_collision_model_data_chunk_model_polygon_list};

CnkDiffuseStream152 pyramid_cave_animated_collision_model_data_vertex_list = {
    ASSET_pyramid_cave_animated_collision_model_data_vertex_list};

NJS_CNK_MODEL pyramid_cave_animated_collision_model_data_chunk_model = {
#include "assets/stg28D/pyramid_cave_animated_collision_model_data_chunk_model.inc"
    pyramid_cave_animated_collision_model_data_chunk_model_fields_0(
        (Sint32 *)&pyramid_cave_animated_collision_model_data_vertex_list,
        pyramid_cave_animated_collision_model_data_chunk_model_polygon_list)};

NJS_CNK_MODEL *pyramid_cave_animated_collision_model_data_chunk_model_table_1[1] = {
    &pyramid_cave_animated_collision_model_data_chunk_model};

NJS_CNK_MODEL *pyramid_cave_animated_collision_model_data_chunk_model_table_2[1] = {
    &pyramid_cave_diffuse_vertex_model_primary_chunk_model};

NJS_TEXLIST *pyramid_cave_animated_collision_model_data_texture_lists_1[2] = {
#include "assets/stg28D/pyramid_cave_animated_collision_model_data_texture_lists_1.inc"
    pyramid_cave_animated_collision_model_data_texture_lists_1_fields_0(
        &pyramid_cave_animated_collision_model_data_texture_list),
};

NJS_TEXLIST *pyramid_cave_animated_collision_model_data_texture_lists_2[2] = {
#include "assets/stg28D/pyramid_cave_animated_collision_model_data_texture_lists_2.inc"
    pyramid_cave_animated_collision_model_data_texture_lists_2_fields_0(&Stg28FireRedTextures),
};

CCL_INFO pyramid_cave_animated_collision_model_data_collision_shapes[8] = {
    ASSET_pyramid_cave_animated_collision_model_data_collision_shapes};

s32 pyramid_cave_animated_collision_model_data_signed_words =
    ASSET_pyramid_cave_animated_collision_model_data_signed_words;

f32 pyramid_cave_snake_dish_trigger_sound_max_distance =
    ASSET_lbl_28_data_AA7C8;
