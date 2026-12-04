/** A carryable Aquatic Mine scenery prop that can drop an animal. */
#include <common/stg07_reward_object.h>

void ObjectPic(task *owner)
{
    if (CheckRangeOut( owner ) == 0) {
        ObjectPicInit( owner );
    }
}


void ObjectPicInit(task *owner)
{
    taskwk *work = owner->twp;
    owner->disp = RewardObjectDisp;
    owner->exec = ObjectPicUpdate;
    owner->dest = ObjectPicDestroy;
    work->btimer = (u8)(work->ang.z & 255);
    CCL_Init(owner, aquatic_mine_miu_texture_and_ginja_model_collision_shapes, 3, 4);
    InitializeMovableContact(owner);
    if (owner->fwp)
        STG07_PHYSICS_GRAVITY(owner->fwp) = 0.39f;
    work->smode = 0;
}

void ObjectPicDestroy(task *owner)
{
    ReleaseMovableContact( owner );
}


/** Checks the held prop's placement state and reward chance before dropping an animal. */
void ObjectPicUpdate(task *owner)
{
    u8 unusedFrame[8]; // stack padding
    taskwk *work = owner->twp;
    s32 player;

    if (CheckRangeOut(owner))
        return;
    if ((work->flag & 0x8000) && ((player = GetPlayerHoldingTask(owner)) >= 0)) {
        work->ang.y = (Angle)(0x4000u - (u32)playertwp[player]->ang.y);
        if (owner->ocp && (s8)GetSetObjectUserFlag(owner) == 0) {
            SetConditionFlag(owner, 1);
            if (work->btimer & 0xF0) {
                f32 chance = (f32)((u8)(work->btimer & 0xF0) >> 4);
                chance *= 0.1f;
                if (0.000030517578125f * rand() < 0.05f + chance) {
                    f32 x = work->pos.x;
                    f32 y = 3.0f + work->pos.y;
                    f32 z = work->pos.z;
                    s32 kind = (work->btimer & 15) % 3;
                    CreateResourceMinimalDrop(x, y, z, kind);
                }
            }
        }
    }
    UpdateMovableObjectPush(owner);
}

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>


extern NJS_TEXLIST aquatic_mine_miu_texture_and_ginja_model_texture_list;
extern GJS_MODEL aquatic_mine_miu_texture_and_ginja_model_geometry_model;
void late_DrawModel(GJS_MODEL *model);
// Draw the Ginja model at the task position using only its yaw.
void RewardObjectDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&aquatic_mine_miu_texture_and_ginja_model_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(&aquatic_mine_miu_texture_and_ginja_model_geometry_model);
    njPopMatrixEx();
}

#include "assets/stg07D/miu_texture_and_ginja_model.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

char aquatic_mine_miu64_mo014_label_1[12] __attribute__((aligned(4))) = "miu64_mo014";

char aquatic_mine_miu64_ms003_label_1[12] __attribute__((aligned(4))) = "miu64_ms003";

NJS_TEXNAME aquatic_mine_miu_texture_and_ginja_model_texture_list_names[2] = {
#include "assets/stg07D/aquatic_mine_miu_texture_and_ginja_model_texture_list_names.inc"
    { aquatic_mine_miu_texture_and_ginja_model_texture_list_names_fields_0(aquatic_mine_miu64_mo014_label_1) },
    { aquatic_mine_miu_texture_and_ginja_model_texture_list_names_fields_1(aquatic_mine_miu64_ms003_label_1) },
};

NJS_TEXLIST aquatic_mine_miu_texture_and_ginja_model_texture_list = {
#include "assets/stg07D/aquatic_mine_miu_texture_and_ginja_model_texture_list.inc"
    aquatic_mine_miu_texture_and_ginja_model_texture_list_fields_0(aquatic_mine_miu_texture_and_ginja_model_texture_list_names)
};

NJS_POINT3 aquatic_mine_miu_texture_and_ginja_model_geometry_model_vertex_arrays_1_components[56] = {
ASSET_aquatic_mine_miu_texture_and_ginja_model_geometry_model_vertex_arrays_1_components
};

Uint32 aquatic_mine_miu_texture_and_ginja_model_geometry_model_vertex_arrays_2_components[56] = {
ASSET_aquatic_mine_miu_texture_and_ginja_model_geometry_model_vertex_arrays_2_components
};

NJS_TEX aquatic_mine_miu_texture_and_ginja_model_geometry_model_vertex_arrays_3_components[111] = {
ASSET_aquatic_mine_miu_texture_and_ginja_model_geometry_model_vertex_arrays_3_components
};

GJS_ARRAY aquatic_mine_miu_texture_and_ginja_model_geometry_model_vertex_arrays[4] = {
#include "assets/stg07D/aquatic_mine/miu_texture_and_ginja_model_geometry_model_vertex_arrays.inc"
    miu_texture_and_ginja_model_geometry_model_vertex_arrays_fields_0(aquatic_mine_miu_texture_and_ginja_model_geometry_model_vertex_arrays_1_components, aquatic_mine_miu_texture_and_ginja_model_geometry_model_vertex_arrays_2_components, aquatic_mine_miu_texture_and_ginja_model_geometry_model_vertex_arrays_3_components),
};

GJS_MATERIAL aquatic_mine_miu_texture_and_ginja_model_geometry_meshes_1_materials[10] = {
ASSET_aquatic_mine_miu_texture_and_ginja_model_geometry_meshes_1_materials
};

GJS_MATERIAL aquatic_mine_miu_texture_and_ginja_model_geometry_meshes_2_materials[1] = {
ASSET_aquatic_mine_miu_texture_and_ginja_model_geometry_meshes_2_materials
};

Uint8 aquatic_mine_miu_texture_and_ginja_model_geometry_meshes_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_texture_and_ginja_model_geometry_meshes_1_display_list
};

Uint8 aquatic_mine_miu_texture_and_ginja_model_geometry_meshes_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_texture_and_ginja_model_geometry_meshes_2_display_list
};

GJS_MESHSET aquatic_mine_miu_texture_and_ginja_model_geometry_meshes[2] = {
#include "assets/stg07D/aquatic_mine_miu_texture_and_ginja_model_geometry_meshes.inc"
    { aquatic_mine_miu_texture_and_ginja_model_geometry_meshes_fields_0(aquatic_mine_miu_texture_and_ginja_model_geometry_meshes_1_materials, aquatic_mine_miu_texture_and_ginja_model_geometry_meshes_1_display_list) },
    { aquatic_mine_miu_texture_and_ginja_model_geometry_meshes_fields_1(aquatic_mine_miu_texture_and_ginja_model_geometry_meshes_2_materials, aquatic_mine_miu_texture_and_ginja_model_geometry_meshes_2_display_list) },
};

GJS_MODEL aquatic_mine_miu_texture_and_ginja_model_geometry_model = {
#include "assets/stg07D/aquatic_mine_miu_texture_and_ginja_model_geometry_model.inc"
    aquatic_mine_miu_texture_and_ginja_model_geometry_model_fields_0(aquatic_mine_miu_texture_and_ginja_model_geometry_model_vertex_arrays, NULL, aquatic_mine_miu_texture_and_ginja_model_geometry_meshes, NULL)
};

NJS_TEXLIST *aquatic_mine_miu_texture_and_ginja_model_texture_lists[2] = {
#include "assets/stg07D/aquatic_mine_miu_texture_and_ginja_model_texture_lists.inc"
    aquatic_mine_miu_texture_and_ginja_model_texture_lists_fields_0(&aquatic_mine_miu_texture_and_ginja_model_texture_list),
};

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO aquatic_mine_miu_texture_and_ginja_model_collision_shapes[3] = {
ASSET_aquatic_mine_miu_texture_and_ginja_model_collision_shapes
};
