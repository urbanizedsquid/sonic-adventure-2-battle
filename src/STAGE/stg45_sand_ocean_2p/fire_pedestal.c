#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njtexture.h>

extern GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_04;
extern GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_05;
extern GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_06;
extern GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_01;
extern GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_02;
extern GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_03;
extern NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_04;
extern NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_05;
extern NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_06;
extern NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_01;
extern NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_02;
extern NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_03;
extern NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_07;
extern NJS_OBJECT sand_ocean_2p_kd_so_mixed_scene_models_object_01;
extern NJS_OBJECT sand_ocean_2p_kd_so_mixed_scene_models_object_02;
extern NJS_OBJECT sand_ocean_2p_kd_so_mixed_scene_models_object_03;

GJS_MODEL *const stg45_oscillating_platform_display_pointer_table[6] = {
    &sand_ocean_2p_kd_so_mixed_scene_models_model_04, &sand_ocean_2p_kd_so_mixed_scene_models_model_05, &sand_ocean_2p_kd_so_mixed_scene_models_model_06,
    &sand_ocean_2p_kd_so_mixed_scene_models_model_01, &sand_ocean_2p_kd_so_mixed_scene_models_model_02, &sand_ocean_2p_kd_so_mixed_scene_models_model_03,
};

NJS_TEXLIST *sand_ocean_2p_oscillating_platform_texture_list_table[8] = {
#include "assets/stg45D/sand_ocean_2p_oscillating_platform_texture_list_table.inc"
    sand_ocean_2p_oscillating_platform_texture_list_table_fields_0(&sand_ocean_2p_kd_so_mixed_scene_models_texture_list_04, &sand_ocean_2p_kd_so_mixed_scene_models_texture_list_05, &sand_ocean_2p_kd_so_mixed_scene_models_texture_list_06, &sand_ocean_2p_kd_so_mixed_scene_models_texture_list_01, &sand_ocean_2p_kd_so_mixed_scene_models_texture_list_02, &sand_ocean_2p_kd_so_mixed_scene_models_texture_list_03, &sand_ocean_2p_kd_so_mixed_scene_models_texture_list_07),
};

NJS_OBJECT *sand_ocean_2p_oscillating_platform_object_table[6] = {
    &sand_ocean_2p_kd_so_mixed_scene_models_object_01, &sand_ocean_2p_kd_so_mixed_scene_models_object_02, &sand_ocean_2p_kd_so_mixed_scene_models_object_03,
    &sand_ocean_2p_kd_so_mixed_scene_models_object_01, &sand_ocean_2p_kd_so_mixed_scene_models_object_02, &sand_ocean_2p_kd_so_mixed_scene_models_object_03,
};

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/particle_rectangle_api.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stdlib.h>


extern CCL_INFO sand_ocean_2p_scenery_texture_collision_shapes;
extern NJS_CNK_MODEL SandOcean2pFireBodyModel;
extern NJS_CNK_MODEL sand_ocean_2p_scenery_vertex_settings_model;
extern NJS_TEXLIST SandOcean2pFireBodyTexture;
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_04;
extern s32 sand_ocean_2p_scenery_texture_signed_word;
extern f32 sand_ocean_2p_scenery_texture_float_value;

s32 CheckRangeOut(task *tp);
void DrawUniformScaledDirectChunkModel(NJS_CNK_MODEL *model, f32 scale);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32 flags);

void ObjectFire4Dest(task *tp);
void FirePedestalUpdate(task *tp);
void ObjectFire4Disp(task *tp);
void ObjectFire4DispDely(task *tp);

void ObjectFire4(task *tp)
{
    taskwk *work = tp->twp;
    CCL_INFO collision;
    NJS_POINT3 position;

    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectFire4Disp;
    tp->disp_dely = ObjectFire4DispDely;
    tp->exec = FirePedestalUpdate;
    tp->dest = ObjectFire4Dest;

    collision = sand_ocean_2p_scenery_texture_collision_shapes;
    collision.a *= 1.0f + tp->twp->scl.x;
    collision.center.y *= 1.0f + tp->twp->scl.x;
    collision.center.z *= 1.0f + tp->twp->scl.x;
    CCL_Init(tp, &collision, 1, 4);
    position = work->pos;
    position.y += 12.0f * (1.0f + tp->twp->scl.x);
    if (njDistanceP2P(&playertwp[0]->pos, &position) < sand_ocean_2p_scenery_texture_float_value)
        SE_CallV2_Timer(2, tp, 1, (s16)sand_ocean_2p_scenery_texture_signed_word, 15, &position);
    work->ang.x = work->ang.z = 0;
    tp->work.l = (s32)(16.0f * (0.000030517578125f * rand()));
}



void ObjectFire4Dest(task *tp)
{
}


/** Keeps the flame's collision active while cycling through its sixteen animation frames. */
void FirePedestalUpdate(task *tp)
/** Keeps a nearby fire pedestal in collision and cycles its flame animation. */
{
    if (CheckRangeOut( tp ))
        return;
    CCL_Entry( tp );
    if (++ tp -> work . l  >= 16)
         tp -> work . l  = 0;
}


void ObjectFire4Disp(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&SandOcean2pFireBodyTexture);
    DrawUniformScaledDirectChunkModel(&SandOcean2pFireBodyModel, 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}

void ObjectFire4DispDely(task *tp)
{
    taskwk *work = tp->twp;
    Sint16 *texture = &sand_ocean_2p_scenery_vertex_settings_model.plist[7];
    NJS_POINT3 position;

    /* Select the flame frame while preserving the chunk texture flags. */
    *texture = (*texture & 0xC000) | tp->work.l;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x);
    njTranslate(NULL, 0.0f, 7.0f, 0.0f);
    njGetTranslation(NULL, &position);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&position);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(0xFF, 0xB00);
    njSetTexture(&sand_ocean_2p_vertex_texture_list_04);
    DrawUniformScaledDirectChunkModel(&sand_ocean_2p_scenery_vertex_settings_model, 0.5f * (1.0f + tp->twp->scl.x));
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    njPopMatrixEx();
}

#include "assets/stg45D/scenery_vertex_settin.inc"

/* Vertex settings preceding the scenery texture resources. */

#include "OBJECT/chunk_geometry.h"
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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
extern Sint16 sand_ocean_2p_scenery_vertex_settings_model_polygons[26];
extern CnkDiffuseStream4 sand_ocean_2p_scenery_vertex_settings_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_scenery_vertex_settings_model;

Sint16 sand_ocean_2p_scenery_vertex_settings_model_polygons[26] = {
ASSET_sand_ocean_2p_scenery_vertex_settings_model_polygons
};

CnkDiffuseStream4 sand_ocean_2p_scenery_vertex_settings_vertices = {
ASSET_sand_ocean_2p_scenery_vertex_settings_vertices
};

NJS_CNK_MODEL sand_ocean_2p_scenery_vertex_settings_model = {
#include "assets/stg45D/sand_ocean_2p_scenery_vertex_settings_model.inc"
    sand_ocean_2p_scenery_vertex_settings_model_fields_0((Sint32*)&sand_ocean_2p_scenery_vertex_settings_vertices, sand_ocean_2p_scenery_vertex_settings_model_polygons)
};

#include "assets/stg45D/scenery_texture_resou.inc"


#include "assets/stg21D/sand_ocean_scenery_texture.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[37];
    Uint32 end;
} CnkDiffuseStream37;
size_assert(CnkDiffuseStream37, 604);

extern char stg45_kd_so_sara1_name[12];
extern NJS_TEXNAME sand_ocean_2p_stage_texture_names_8[1];
extern NJS_TEXLIST SandOcean2pFireBodyTexture;
extern Sint16 sand_ocean_2p_sand_ocean2p_fire_body_model_polygon_stream[192];
extern CnkDiffuseStream37 sand_ocean_2p_stage_vertex_commands_10;
extern NJS_CNK_MODEL SandOcean2pFireBodyModel;

char stg45_kd_so_sara1_name[12] __attribute__((aligned(4))) = "kd_so_sara1";

NJS_TEXNAME sand_ocean_2p_stage_texture_names_8[1] = { { stg45_kd_so_sara1_name, 0x0u, 0x0u } };

NJS_TEXLIST SandOcean2pFireBodyTexture = { sand_ocean_2p_stage_texture_names_8, 1 };

Sint16 sand_ocean_2p_sand_ocean2p_fire_body_model_polygon_stream[192] = {
ASSET_sand_ocean_scenery_texture_resources_signed_halfwords
};

CnkDiffuseStream37 sand_ocean_2p_stage_vertex_commands_10 = {
ASSET_sand_ocean_stage_vertex_commands_10
};

NJS_CNK_MODEL SandOcean2pFireBodyModel = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_8.inc"
    sand_ocean_stage_chunk_models_8_fields_0((Sint32*)&sand_ocean_2p_stage_vertex_commands_10, sand_ocean_2p_sand_ocean2p_fire_body_model_polygon_stream)
};

#include <samt/sonic/c_colli/ccl_info.h>

NJS_TEXLIST *sand_ocean_2p_scenery_texture_texture_list_table[2] = {
#include "assets/stg45D/sand_ocean_2p_scenery_texture_texture_list_table.inc"
    sand_ocean_2p_scenery_texture_texture_list_table_fields_0(&SandOcean2pFireBodyTexture),
};

CCL_INFO sand_ocean_2p_scenery_texture_collision_shapes = {
ASSET_sand_ocean_2p_scenery_texture_collision_shapes
};

s32 sand_ocean_2p_scenery_texture_signed_word =
ASSET_sand_ocean_2p_scenery_texture_signed_word
;
f32 sand_ocean_2p_scenery_texture_float_value =
ASSET_sand_ocean_2p_scenery_texture_float_value
;
