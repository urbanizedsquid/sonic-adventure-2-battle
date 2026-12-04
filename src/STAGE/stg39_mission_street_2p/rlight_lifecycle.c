
#include <sa2b_types.h>
#include <samt/sonic/task.h>

extern s32 CheckRangeOut(task *tp);
extern void PulsePropUpdate(task *tp);
extern void RlightLifecycleDisplay(task *tp);

void DestroyRLight(task *tp);

void ObjectRlight(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec =  PulsePropUpdate ;
        tp->disp =  RlightLifecycleDisplay ;
        tp->dest = DestroyRLight;
    }
}




void DestroyRLight(task *tp)
{
}


#undef DestroyRLight

#include "common/glow_sprite.h"

extern NJS_TEXLIST mission_2p_sand_cloud_textures_texture_list;
extern GJS_MODEL mission_2p_sand_glow_model_and_parameters_model;
extern NJS_POINT3 mission_2p_sand_glow_model_and_parameters_positions;

void RlightLifecycleDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    njCalcPoint(NULL, &work->pos, &point);
    point.z = -point.z;
    if (point.z < -25.0f)
        return;
    njSetTexture(&mission_2p_sand_cloud_textures_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    late_DrawModel(&mission_2p_sand_glow_model_and_parameters_model);
    late_EntryDrawTaskAtWithMatrix(tp, &mission_2p_sand_glow_model_and_parameters_positions,
                                   GlowSpriteDisplay, 18.0f);
    njPopMatrixEx();
}

#include "common/glow_sprite.h"
// Draw a fog-free billboard with distance-based spin and a cycling color.
/* TODO: match flags argument materialization after the dimension moves. */
void GlowSpriteDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 view;
    s32 spin;
    GlowDrawSettings draw;
    f32 size;

    njCalcPoint(NULL, &work->pos, &view);
    view.z = -view.z;
    view.z *= 0.001f;
    spin = (s32)(182.0444488525390625f * (3.0f * njScalor(&view)));
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&GlowSpriteTextures);
    draw.flags = 1;
    draw.phase = work->wtimer;
    size = GlowSpriteScale;
    late_DrawTexturedBillboard(&GlowSpritePosition, 0, 0x4000, spin, size, size, InterpolatePackedColors(GlowSpriteFirstColor, GlowSpriteSecondColor,
                                                       0.5f * (1.0f + njSin(draw.phase))), draw.flags, 0.0f, 0.0f);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

/** Animation phase update for Mission Street's pulsing red light. */
#include <samt/core.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);
extern s32 mission_2p_sand_glow_model_and_parameters_signed_word;

void PulsePropUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp))
        work->wtimer += mission_2p_sand_glow_model_and_parameters_signed_word;
}

#include "assets/stg39D/sand_glow_model_and_parameters.inc"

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
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/task.h"

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255



extern NJS_TEXLIST mission_2p_sand_cloud_textures_texture_list;
extern GJS_ARRAY mission_2p_sand_glow_model_and_parameters_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_ginja_vertex_materials_materials[10];

Uint8 mission_2p_sand_glow_model_and_parameters_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_sand_glow_model_and_parameters_opaque_mesh_sets_display_list
};

GJS_MESHSET mission_2p_sand_glow_model_and_parameters_opaque_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sand_glow_model_and_parameters_opaque_mesh_sets.inc"
    { mission_2p_sand_glow_model_and_parameters_opaque_mesh_sets_fields_0(mission_2p_ginja_vertex_materials_materials, mission_2p_sand_glow_model_and_parameters_opaque_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_sand_glow_model_and_parameters_model = {
#include "assets/stg39D/mission_2p_sand_glow_model_and_parameters_model.inc"
    mission_2p_sand_glow_model_and_parameters_model_fields_0(mission_2p_sand_glow_model_and_parameters_vertex_arrays, NULL, mission_2p_sand_glow_model_and_parameters_opaque_mesh_sets, NULL)
};

char mission_2p_sand_glow_model_and_parameters_miu64_rh013_name[12] __attribute__((aligned(4))) = "miu64_rh013";

NJS_TEXNAME mission_2p_sand_glow_model_and_parameters_texture_names[1] = {
#include "assets/stg39D/mission_2p_sand_glow_model_and_parameters_texture_names.inc"
    { mission_2p_sand_glow_model_and_parameters_texture_names_fields_0(mission_2p_sand_glow_model_and_parameters_miu64_rh013_name) },
};

NJS_TEXLIST GlowSpriteTextures = {
#include "assets/stg39D/GlowSpriteTextures.inc"
    GlowSpriteTextures_fields_0(mission_2p_sand_glow_model_and_parameters_texture_names)
};

NJS_TEXLIST *mission_2p_sand_glow_model_and_parameters_texture_list_table[] = { &mission_2p_sand_cloud_textures_texture_list, &GlowSpriteTextures, NULL };

f32 GlowSpriteScale =
ASSET_GlowSpriteScale
;

u32 GlowSpriteFirstColor =
ASSET_GlowSpriteFirstColor
;

u32 GlowSpriteSecondColor =
ASSET_GlowSpriteSecondColor
;

NJS_POINT3 mission_2p_sand_glow_model_and_parameters_positions = {
ASSET_mission_2p_sand_glow_model_and_parameters_positions
};

NJS_POINT3 GlowSpritePosition = {
ASSET_GlowSpritePosition
};

s32 mission_2p_sand_glow_model_and_parameters_signed_word =
ASSET_mission_2p_sand_glow_model_and_parameters_signed_word
;
