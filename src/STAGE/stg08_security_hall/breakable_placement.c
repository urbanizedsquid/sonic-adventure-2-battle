/** Security Hall breakable placements, with player hit detection and fragment effects. */
#include "sa2b_types.h"
#include "samt/sonic/task.h"
int32_t CheckRangeOut(task *tp);
__declspec(weak) float fabsf(float x)
{
    return  __fabsf ( x );
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

extern void BreakablePlacementDisp(task *);
extern void ObjectBombeExec(task *);
extern CCL_INFO security_hall_security_hall_scenery_collision_shapes[];
void ObjectBombeDest(task *);
void ObjectBombe(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = BreakablePlacementDisp;
        tp->exec = ObjectBombeExec;
        tp->dest = ObjectBombeDest;
        CCL_Init(tp, security_hall_security_hall_scenery_collision_shapes, 1, 4);
    }
}



void ObjectBombeDest(task *tp)
{
}


#include <MAIN/player_lifecycle_local.h>
#include <OBJECT/ef_crash3D.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/task.h>

extern ExplosionPiece_t security_hall_security_hall_scenery_debris_pieces[6];

s32 CheckRangeOut(task *tp);
void DeadOut(task *tp);
void AddScore(s32 score);
void DebrisCreateFragmentGroup(NJS_VECTOR *position, Angle yaw, ExplosionPiece_t *pieces, s32 count,
                               f32 speed, f32 spread, f32 floor, NJS_VECTOR *velocity, s32 flags);
void PlayImpact(s32 kind, const NJS_POINT3 *position);

/** Breaks the placement when struck and replaces it with flying pieces. */
void ObjectBombeExec(task *tp)
{
    taskwk *work = tp->twp;
    colliwk *collision;

    if (!CheckRangeOut(tp)) {
        if ((collision = work->cwp) != NULL && (collision->flag & 1) &&
            player_attacks_task(tp, collision->hit_cwp->mytask)) {
            NJS_POINT3 position;
            Angle3 shadowAngle;
            NJS_VECTOR velocity;
            f32 floor;

            position = work->pos;
            velocity.x = 0.0f;
            velocity.y = 0.7f;
            velocity.z = 0.0f;
            AddScore(20);
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
            floor = GetShadowPos(position.x, 1.0f + position.y, position.z, &shadowAngle);
            DebrisCreateFragmentGroup(&position, work->ang.y,
                                      security_hall_security_hall_scenery_debris_pieces, 6, 0.9f,
                                      0.5f, floor, &velocity, 0x70);
            PlayImpact(9, &work->pos);
        }
        CCL_Entry(tp);
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>

void late_DrawModel(GJS_MODEL *);

extern NJS_TEXLIST security_hall_security_hall_scenery_texture_list_1;
extern GJS_OBJECT security_hall_security_hall_scenery_geometry_object;

void BreakablePlacementDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&security_hall_security_hall_scenery_texture_list_1);
    late_DrawModel(security_hall_security_hall_scenery_geometry_object.model);
    njPopMatrix(1);
}

#include "assets/stg08D/security_hall_scenery.inc"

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
#include "samt/sonic/set.h"
#include "OBJECT/ef_crash3D.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[50];
    Uint32 end;
} CnkDiffuseStream50;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;

extern NJS_TEXLIST security_hall_snow_and_splash_particles_texture_list_1;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST security_hall_model_resources_texture_list_1;
extern NJS_TEXLIST security_hall_snow_and_splash_particles_texture_list_1;

char security_hall_miu128_pl001_label_1[13] __attribute__((aligned(4))) = "miu128_pl001";

char security_hall_miu32_ig002_label_1[12] __attribute__((aligned(4))) = "miu32_ig002";

char security_hall_miu64_ig011_label_1[12] __attribute__((aligned(4))) = "miu64_ig011";

char security_hall_miu64_ig019_label_1[12] __attribute__((aligned(4))) = "miu64_ig019";

char security_hall_miu64_sh001_label_1[12] __attribute__((aligned(4))) = "miu64_sh001";

NJS_TEXNAME security_hall_security_hall_scenery_texture_list_1_names[5] = {
#include "assets/stg08D/security_hall_security_hall_scenery_texture_list_1_names.inc"
    { security_hall_security_hall_scenery_texture_list_1_names_fields_0(security_hall_miu128_pl001_label_1) },
    { security_hall_security_hall_scenery_texture_list_1_names_fields_1(security_hall_miu32_ig002_label_1) },
    { security_hall_security_hall_scenery_texture_list_1_names_fields_2(security_hall_miu64_ig011_label_1) },
    { security_hall_security_hall_scenery_texture_list_1_names_fields_3(security_hall_miu64_ig019_label_1) },
    { security_hall_security_hall_scenery_texture_list_1_names_fields_4(security_hall_miu64_sh001_label_1) },
};

NJS_TEXLIST security_hall_security_hall_scenery_texture_list_1 = {
#include "assets/stg08D/security_hall_security_hall_scenery_texture_list_1.inc"
    security_hall_security_hall_scenery_texture_list_1_fields_0(security_hall_security_hall_scenery_texture_list_1_names)
};

NJS_POINT3 security_hall_security_hall_scenery_points[107] = {
ASSET_security_hall_security_hall_scenery_points
};

Uint32 security_hall_security_hall_scenery_geometry_object_model_vertex_arrays_2_components[107] = {
ASSET_security_hall_security_hall_scenery_geometry_object_model_vertex_arrays_2_components
};

NJS_TEX security_hall_security_hall_scenery_textures[162] = {
ASSET_security_hall_security_hall_scenery_textures
};

GJS_ARRAY security_hall_security_hall_scenery_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg08D/security_hall/security_hall_scenery_geometry_object_model_vertex_arrays.inc"
    security_hall_scenery_geometry_object_model_vertex_arrays_fields_0(security_hall_security_hall_scenery_points, security_hall_security_hall_scenery_geometry_object_model_vertex_arrays_2_components, security_hall_security_hall_scenery_textures),
};

GJS_MATERIAL security_hall_security_hall_scenery_geometry_materials_1[10] = {
ASSET_security_hall_security_hall_scenery_geometry_materials_1
};

GJS_MATERIAL security_hall_security_hall_scenery_geometry_materials_2[1] = {
ASSET_security_hall_security_hall_scenery_geometry_materials_2
};

GJS_MATERIAL security_hall_security_hall_scenery_geometry_materials_3[1] = {
ASSET_security_hall_security_hall_scenery_geometry_materials_3
};

Uint8 security_hall_security_hall_scenery_geometry_meshes_1_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_security_hall_security_hall_scenery_geometry_meshes_1_1_display_list
};

Uint8 security_hall_security_hall_scenery_geometry_meshes_1_2_display_list[288] __attribute__((aligned(32))) = {
ASSET_security_hall_security_hall_scenery_geometry_meshes_1_2_display_list
};

Uint8 security_hall_security_hall_scenery_geometry_meshes_1_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_security_hall_security_hall_scenery_geometry_meshes_1_3_display_list
};

GJS_MESHSET security_hall_security_hall_scenery_geometry_meshes_1[3] = {
#include "assets/stg08D/security_hall_security_hall_scenery_geometry_meshes_1.inc"
    { security_hall_security_hall_scenery_geometry_meshes_1_fields_0(security_hall_security_hall_scenery_geometry_materials_1, security_hall_security_hall_scenery_geometry_meshes_1_1_display_list) },
    { security_hall_security_hall_scenery_geometry_meshes_1_fields_1(security_hall_security_hall_scenery_geometry_materials_2, security_hall_security_hall_scenery_geometry_meshes_1_2_display_list) },
    { security_hall_security_hall_scenery_geometry_meshes_1_fields_2(security_hall_security_hall_scenery_geometry_materials_3, security_hall_security_hall_scenery_geometry_meshes_1_3_display_list) },
};

GJS_MATERIAL security_hall_security_hall_scenery_geometry_materials_4[10] = {
ASSET_security_hall_security_hall_scenery_geometry_materials_4
};

GJS_MATERIAL security_hall_security_hall_scenery_geometry_materials_5[1] = {
ASSET_security_hall_security_hall_scenery_geometry_materials_5
};

Uint8 security_hall_security_hall_scenery_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_security_hall_scenery_geometry_meshes_2_1_display_list
};

Uint8 security_hall_security_hall_scenery_geometry_meshes_2_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_security_hall_scenery_geometry_meshes_2_2_display_list
};

GJS_MESHSET security_hall_security_hall_scenery_geometry_meshes_2[2] = {
#include "assets/stg08D/security_hall_security_hall_scenery_geometry_meshes_2.inc"
    { security_hall_security_hall_scenery_geometry_meshes_2_fields_0(security_hall_security_hall_scenery_geometry_materials_4, security_hall_security_hall_scenery_geometry_meshes_2_1_display_list) },
    { security_hall_security_hall_scenery_geometry_meshes_2_fields_1(security_hall_security_hall_scenery_geometry_materials_5, security_hall_security_hall_scenery_geometry_meshes_2_2_display_list) },
};

GJS_MODEL security_hall_security_hall_scenery_geometry_object_model = {
#include "assets/stg08D/security_hall_security_hall_scenery_geometry_object_model.inc"
    security_hall_security_hall_scenery_geometry_object_model_fields_0(security_hall_security_hall_scenery_geometry_object_model_vertex_arrays, NULL, security_hall_security_hall_scenery_geometry_meshes_1, security_hall_security_hall_scenery_geometry_meshes_2)
};

GJS_OBJECT security_hall_security_hall_scenery_geometry_object = {
#include "assets/stg08D/security_hall_security_hall_scenery_geometry_object.inc"
    security_hall_security_hall_scenery_geometry_object_fields_0(&security_hall_security_hall_scenery_geometry_object_model, NULL, NULL)
};

NJS_TEXNAME security_hall_security_hall_scenery_texture_list_2_names[2] = {
#include "assets/stg08D/security_hall_security_hall_scenery_texture_list_2_names.inc"
    { security_hall_security_hall_scenery_texture_list_2_names_fields_0(security_hall_miu64_ig011_label_1) },
    { security_hall_security_hall_scenery_texture_list_2_names_fields_1(security_hall_miu64_sh001_label_1) },
};

NJS_TEXLIST security_hall_security_hall_scenery_texture_list_2 = {
#include "assets/stg08D/security_hall_security_hall_scenery_texture_list_2.inc"
    security_hall_security_hall_scenery_texture_list_2_fields_0(security_hall_security_hall_scenery_texture_list_2_names)
};

Sint16 security_hall_security_hall_scenery_chunk_model_1_polygon_list[190] = {
ASSET_security_hall_security_hall_scenery_chunk_model_1_polygon_list
};

CnkDiffuseStream50 security_hall_security_hall_scenery_vertex_list_1 = {
ASSET_security_hall_security_hall_scenery_vertex_list_1
};

NJS_CNK_MODEL security_hall_security_hall_scenery_chunk_model_1 = {
#include "assets/stg08D/security_hall_security_hall_scenery_chunk_model_1.inc"
    security_hall_security_hall_scenery_chunk_model_1_fields_0((Sint32*)&security_hall_security_hall_scenery_vertex_list_1, security_hall_security_hall_scenery_chunk_model_1_polygon_list)
};

NJS_TEXNAME security_hall_security_hall_scenery_texture_list_3_names[2] = {
#include "assets/stg08D/security_hall_security_hall_scenery_texture_list_3_names.inc"
    { security_hall_security_hall_scenery_texture_list_3_names_fields_0(security_hall_miu128_pl001_label_1) },
    { security_hall_security_hall_scenery_texture_list_3_names_fields_1(security_hall_miu64_sh001_label_1) },
};

NJS_TEXLIST security_hall_security_hall_scenery_texture_list_3 = {
#include "assets/stg08D/security_hall_security_hall_scenery_texture_list_3.inc"
    security_hall_security_hall_scenery_texture_list_3_fields_0(security_hall_security_hall_scenery_texture_list_3_names)
};

Sint16 security_hall_security_hall_scenery_chunk_model_2_polygon_list[96] = {
ASSET_security_hall_security_hall_scenery_chunk_model_2_polygon_list
};

CnkDiffuseStream13 security_hall_security_hall_scenery_vertex_list_2 = {
ASSET_security_hall_security_hall_scenery_vertex_list_2
};

NJS_CNK_MODEL security_hall_security_hall_scenery_chunk_model_2 = {
#include "assets/stg08D/security_hall_security_hall_scenery_chunk_model_2.inc"
    security_hall_security_hall_scenery_chunk_model_2_fields_0((Sint32*)&security_hall_security_hall_scenery_vertex_list_2, security_hall_security_hall_scenery_chunk_model_2_polygon_list)
};

NJS_TEXNAME security_hall_security_hall_scenery_texture_list_4_names[1] = {
#include "assets/stg08D/security_hall_security_hall_scenery_texture_list_4_names.inc"
    { security_hall_security_hall_scenery_texture_list_4_names_fields_0(security_hall_miu64_sh001_label_1) },
};

NJS_TEXLIST security_hall_security_hall_scenery_texture_list_4 = {
#include "assets/stg08D/security_hall_security_hall_scenery_texture_list_4.inc"
    security_hall_security_hall_scenery_texture_list_4_fields_0(security_hall_security_hall_scenery_texture_list_4_names)
};

Sint16 security_hall_security_hall_scenery_chunk_model_3_polygon_list[118] = {
ASSET_security_hall_security_hall_scenery_chunk_model_3_polygon_list
};

CnkDiffuseStream18 security_hall_security_hall_scenery_vertex_list_3 = {
ASSET_security_hall_security_hall_scenery_vertex_list_3
};

NJS_CNK_MODEL security_hall_security_hall_scenery_chunk_model_3 = {
#include "assets/stg08D/security_hall_security_hall_scenery_chunk_model_3.inc"
    security_hall_security_hall_scenery_chunk_model_3_fields_0((Sint32*)&security_hall_security_hall_scenery_vertex_list_3, security_hall_security_hall_scenery_chunk_model_3_polygon_list)
};

NJS_TEXLIST *security_hall_security_hall_scenery_texture_lists[8] = {
#include "assets/stg08D/security_hall_security_hall_scenery_texture_lists.inc"
    security_hall_security_hall_scenery_texture_lists_fields_0(&security_hall_security_hall_scenery_texture_list_1, &security_hall_security_hall_scenery_texture_list_2, &security_hall_security_hall_scenery_texture_list_3, &security_hall_security_hall_scenery_texture_list_4, &security_hall_snow_and_splash_particles_texture_list_1, &al_fast_animated_particle_textures, &security_hall_model_resources_texture_list_1),
};

ExplosionPiece_t security_hall_security_hall_scenery_debris_pieces[6] = {
#include "assets/stg08D/security_hall_security_hall_scenery_debris_pieces.inc"
security_hall_security_hall_scenery_debris_pieces_fields_0(&security_hall_security_hall_scenery_texture_list_2, &security_hall_security_hall_scenery_chunk_model_1, &security_hall_security_hall_scenery_texture_list_4, &security_hall_security_hall_scenery_chunk_model_3, &security_hall_security_hall_scenery_texture_list_3, &security_hall_security_hall_scenery_chunk_model_2, &security_hall_security_hall_scenery_texture_list_3, &security_hall_security_hall_scenery_chunk_model_2, &security_hall_security_hall_scenery_texture_list_3, &security_hall_security_hall_scenery_chunk_model_2, &security_hall_security_hall_scenery_texture_list_3, &security_hall_security_hall_scenery_chunk_model_2)
};

CCL_INFO security_hall_security_hall_scenery_collision_shapes[1] = {
ASSET_security_hall_security_hall_scenery_collision_shapes
};
