#include <samt/core.h>
#include <samt/sonic/task.h>

typedef struct BossProgressWork {
    int state;
    int elapsed;
} BossProgressWork;

extern task *FindBogySandglass(int identifier);
// Return the sandglass time left in mode three, or zero when the countdown is inactive.
float GetBogySandglassTimeRemaining(int identifier)
{
    task *boss = FindBogySandglass(identifier);
    taskwk *work;

    if (boss == 0)
        return 0.0f;
    work = boss->twp;
    if ((signed char)work->mode == 3)
        return work->scl.x - ((BossProgressWork *)boss->awp)->elapsed;
    return 0.0f;
}

#include "assets/boss_bigbogyD/boss_shape_mot.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

NJS_VECTOR king_boom_boo_boss_shape_motion_vectors_1[11] = {
ASSET_king_boom_boo_boss_shape_motion_vectors_1
};

NJS_VECTOR king_boom_boo_boss_shape_motion_vectors_2[11] = {
ASSET_king_boom_boo_boss_shape_motion_vectors_2
};

NJS_VECTOR king_boom_boo_boss_shape_motion_vectors_3[11] = {
ASSET_king_boom_boo_boss_shape_motion_vectors_3
};

NJS_VECTOR king_boom_boo_boss_shape_motion_vectors_4[11] = {
ASSET_king_boom_boo_boss_shape_motion_vectors_4
};

NJS_MKEY_P king_boom_boo_boss_shape_motion_point_keys[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_shape_motion_point_keys.inc"
    { king_boom_boo_boss_shape_motion_point_keys_fields_0(king_boom_boo_boss_shape_motion_vectors_1) },
    { king_boom_boo_boss_shape_motion_point_keys_fields_1(king_boom_boo_boss_shape_motion_vectors_2) },
    { king_boom_boo_boss_shape_motion_point_keys_fields_2(king_boom_boo_boss_shape_motion_vectors_3) },
    { king_boom_boo_boss_shape_motion_point_keys_fields_3(king_boom_boo_boss_shape_motion_vectors_4) },
};

NJS_MDATA2 king_boom_boo_boss_shape_motion_tracks[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_shape_motion_tracks.inc"
    { king_boom_boo_boss_shape_motion_tracks_fields_0(king_boom_boo_boss_shape_motion_point_keys, NULL) },
};

NJS_MOTION king_boom_boo_boss_shape_motion = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_shape_motion.inc"
    king_boom_boo_boss_shape_motion_fields_0(king_boom_boo_boss_shape_motion_tracks)
};

extern char king_boom_boo_dz_sandglass_sand64_label_2[20];

NJS_TEXNAME king_boom_boo_boss_shape_motion_texture_list_names[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_shape_motion_texture_list_names.inc"
    { king_boom_boo_boss_shape_motion_texture_list_names_fields_0(king_boom_boo_dz_sandglass_sand64_label_2) },
};
NJS_TEXLIST king_boom_boo_boss_shape_motion_texture_list = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_shape_motion_texture_list.inc"
    king_boom_boo_boss_shape_motion_texture_list_fields_0(king_boom_boo_boss_shape_motion_texture_list_names)
};

#include <include/boss/boss_bigbogy/prop_api.h>
#include <include/boss/boss_bigbogy/prop_work.h>
// Switch an idle sandglass to follow mode and save its yaw offset.
s32 StartBogySandglassFollow(task *tp, const NJS_POINT3 *position, s32 yaw)
{
    if (tp->twp->mode != 0)
        return 0;
    SetBogySandglassMode(tp, 4);
    tp->twp->pos = *position;
    BIGBOGY_PROP(tp)->opaqueBeforeYaw = (s16)AngleDelta(yaw, tp->twp->ang.y);
    return 1;
}
// Follow the supplied position while retaining the saved yaw offset.
void UpdateBogySandglassFollow(task *tp, const NJS_POINT3 *position, s32 yaw)
{
    taskwk *work = tp->twp;
    if (work->mode == 4) {
        work->pos = *position;
        tp->twp->ang.y = yaw + BIGBOGY_PROP(tp)->opaqueBeforeYaw;
    }
}

#include "assets/boss_bigbogyD/boss_morph_bas.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;
size_assert(CnkNormalStream13, 324);

Sint16 king_boom_boo_boss_morph_base_model_chunk_model_polygon_list[60] = {
ASSET_king_boom_boo_boss_morph_base_model_chunk_model_polygon_list
};

CnkNormalStream13 king_boom_boo_boss_morph_base_model_vertex_list = {
ASSET_king_boom_boo_boss_morph_base_model_vertex_list
};

NJS_CNK_MODEL king_boom_boo_boss_morph_base_model_chunk_model = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_morph_base_model_chunk_model.inc"
    king_boom_boo_boss_morph_base_model_chunk_model_fields_0((Sint32*)&king_boom_boo_boss_morph_base_model_vertex_list, king_boom_boo_boss_morph_base_model_chunk_model_polygon_list)
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <include/boss/boss_bigbogy/shape_context.h>

extern NJS_TEXLIST king_boom_boo_model_resources_texture_list_2;

extern NJS_TEXLIST king_boom_boo_boss_head_texture_names_texture_list;
extern NJS_TEXLIST king_boom_boo_boss_shape_motion_texture_list;

NJS_TEXLIST *king_boom_boo_boss_morph_base_model_texture_lists[6] = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_morph_base_model_texture_lists.inc"
    king_boom_boo_boss_morph_base_model_texture_lists_fields_0(&king_boom_boo_model_resources_texture_list_1, &king_boom_boo_model_resources_texture_list_2, &king_boom_boo_model_resources_texture_list_3, &king_boom_boo_boss_head_texture_names_texture_list, &king_boom_boo_boss_shape_motion_texture_list),
};

CCL_INFO king_boom_boo_boss_morph_base_model_collision_shapes_1 = {
ASSET_king_boom_boo_boss_morph_base_model_collision_shapes_1
};

CCL_INFO king_boom_boo_boss_morph_base_model_collision_shapes_2 = {
ASSET_king_boom_boo_boss_morph_base_model_collision_shapes_2
};

f32 king_boom_boo_boss_morph_base_model_float_half =
ASSET_king_boom_boo_boss_morph_base_model_float_half
;
f32 kingBoomBooSandglassSandAlpha =
ASSET_kingBoomBooSandglassSandAlpha
;

task_exec king_boom_boo_boss_morph_base_model_task_callbacks[] = {
    ResetBogySandglassTimer,
    UpdateBogySandglassFlip,
    MoveBogySandglassInFlight,
    RunBogySandglassTimer,
    BogySandglassFollowIdle,
};

#include "assets/boss_bigbogyD/sandglass_and.inc"

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

char king_boom_boo_object_sandglass_exec_text[20] __attribute__((aligned(4))) = "ObjectSandglassExec";
s32 king_boom_boo_sandglass_and_contact_settings_signed_words_1 =
ASSET_king_boom_boo_sandglass_and_contact_settings_signed_words_1
;
s32 king_boom_boo_sandglass_and_contact_settings_signed_words_2 =
ASSET_king_boom_boo_sandglass_and_contact_settings_signed_words_2
;
s32 king_boom_boo_sandglass_and_contact_settings_signed_words_3 =
ASSET_king_boom_boo_sandglass_and_contact_settings_signed_words_3
;
f32 kingBoomBooSandglassCountdownScale =
ASSET_lbl_85_data_41E28
;
NJS_VECTOR captureContactDirection __attribute__((aligned(8))) = {
ASSET_captureContactDirection
};
