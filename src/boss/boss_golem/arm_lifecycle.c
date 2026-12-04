#include "assets/Boss_GolemD/arm_lifecycle.inc"

#include <include/boss/boss_golem/arm_work.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

void *MAlloc(u32);
extern NJS_MATRIX egg_golem_golem_joint_state_matrix_4[9];
void GolemArmPlatformDest(task *);
void GolemArmPlatformDisp(task *);
void GolemArmExec(task *);
void InitializeGolemArmState(task *, int);
unsigned int GolemDistanceFlags(f32);
void GetMatrixAnglesZYX(s32 *, s32 *, s32 *);

extern task *egg_golem_golem_arm_state_task[3];
extern NJS_OBJECT *egg_golem_arm_action_settings_objects[3];
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_28;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_29;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_30;
extern GJS_OBJECT egg_golem_ginja_scene_assets_geometry_object_7;
extern GJS_OBJECT egg_golem_ginja_scene_assets_geometry_object_8;
extern GJS_OBJECT egg_golem_ginja_scene_assets_geometry_object_9;
extern NJS_TEXLIST egg_golem_ginja_scene_assets_texture_list_5;
extern NJS_TEXLIST egg_golem_ginja_scene_assets_texture_list_6;
extern NJS_TEXLIST egg_golem_ginja_scene_assets_texture_list_7;
extern f32 egg_golem_arm_action_settings_parameters[3];
extern f32 golemFirstArmPlatformScale;
extern f32 golemSecondArmPlatformScale;
extern f32 golemThirdArmPlatformScale;
extern f32 golemFirstArmPlatformDepth;
extern f32 egg_golem_golem_create_arm_platforms_position_z;
extern f32 egg_golem_golem_create_arm_platforms_position_x;
extern f32 egg_golem_golem_create_arm_platforms_position_y;
extern const f32 egg_golem_arm_lifecycle_float_zero;

void GolemDrawArmPlatformModel(task *, NJS_CNK_OBJECT *, GJS_OBJECT *, f32, f32, f32, NJS_POINT3 *,
                               Angle3 *, s32);

void GolemCreateArmPlatforms(task *parent)
{
    task *children[3];
    NJS_POINT3 origin;
    NJS_OBJECT *object;
    int i;
    u32 flags;

    for (i = 0; i < 3; ++i) {
        object = LandAllocMobileObject();
        children[i] = CreateChildTask(6, GolemArmExec, parent);
        children[i]->dest = GolemArmPlatformDest;
        children[i]->disp = GolemArmPlatformDisp;
        children[i]->awp = MAlloc(sizeof(GolemArm92));
        ARM(children[i])->index = i;
        ARM(children[i])->enabled = 0;
        ARM(children[i])->position.x = egg_golem_golem_create_arm_platforms_position_x;
        ARM(children[i])->position.y = egg_golem_golem_create_arm_platforms_position_y;
        ARM(children[i])->position.z = egg_golem_golem_create_arm_platforms_position_z;
        ARM(children[i])->active = 0;
        ARM(children[i])->timer = 0;
        ARM(children[i])->mode = 0;
        InitializeGolemArmState(children[i], 1);
        egg_golem_golem_arm_state_task[i] = children[i];
        egg_golem_golem_arm_state_task[i]->mwp = (motionwk *)object;
        *object = *egg_golem_arm_action_settings_objects[i];
        object->evalflags &= ~3;
        object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
        object->ang.x = object->ang.y = object->ang.z = 0;
        origin.x = origin.y = origin.z = egg_golem_arm_lifecycle_float_zero;
        object->pos.z = origin.z;
        object->pos.y = origin.y;
        object->pos.x = origin.x;
        flags = 0x18000001;
        flags |= GolemDistanceFlags(egg_golem_arm_action_settings_parameters[i]);
        LandAddMobileEntry(flags, children[i], object);
    }
    ARM(children[0])->id = 27;
    children[0]->twp->id = 27;
    ARM(children[1])->id = 28;
    children[1]->twp->id = 28;
    ARM(children[2])->id = 29;
    children[2]->twp->id = 29;
    ARM(children[0])->scaleY = ARM(children[0])->scaleX =
        golemFirstArmPlatformScale;
    ARM(children[1])->scaleY = ARM(children[1])->scaleX =
        golemSecondArmPlatformScale;
    ARM(children[2])->scaleY = ARM(children[2])->scaleX =
        golemThirdArmPlatformScale;
    ARM(children[0])->upperBound = ARM(children[0])->lowerBound = ARM(children[1])->upperBound =
        ARM(children[1])->lowerBound = ARM(children[2])->upperBound = ARM(children[2])->lowerBound =
            egg_golem_arm_lifecycle_float_zero;
    ARM(children[0])->depth = golemFirstArmPlatformDepth;
    ARM(children[1])->depth = ARM(children[2])->depth = egg_golem_arm_lifecycle_float_zero;
    ARM(children[0])->primary = &egg_golem_ginja_scene_assets_chunk_object_28;
    ARM(children[0])->secondary = &egg_golem_ginja_scene_assets_geometry_object_7;
    ARM(children[0])->textures = &egg_golem_ginja_scene_assets_texture_list_5;
    ARM(children[1])->primary = &egg_golem_ginja_scene_assets_chunk_object_29;
    ARM(children[1])->secondary = &egg_golem_ginja_scene_assets_geometry_object_8;
    ARM(children[1])->textures = &egg_golem_ginja_scene_assets_texture_list_6;
    ARM(children[2])->primary = &egg_golem_ginja_scene_assets_chunk_object_30;
    ARM(children[2])->secondary = &egg_golem_ginja_scene_assets_geometry_object_9;
    ARM(children[2])->textures = &egg_golem_ginja_scene_assets_texture_list_7;
}

const f32 egg_golem_arm_lifecycle_float_zero =
ASSET_egg_golem_arm_lifecycle_float_zero
;

void GolemArmPlatformDest(task *tp)
{
    syFree(tp->awp);
    tp->awp = NULL;
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = NULL;
}

void GolemArmPlatformDisp(task *tp)
{
    NJS_POINT3 position;
    NJS_POINT3 relative;
    Angle3 angles;
    f32 alpha;
    s32 enabled;
    const f32 *groundLevel;
    s32 phase = sa2GameState.stageFrameCount % 60;

    if (phase < 5)
        alpha = (f32)phase / 4.0f;
    else
        alpha = (f32)(59 - phase) / 54.0f;

    njPushMatrixEx();
    njSetMatrix(NULL, &egg_golem_golem_joint_state_matrix_4[ARM(tp)->enabled]);
    njTranslate(NULL, ARM(tp)->lowerBound, *(groundLevel = &egg_golem_arm_lifecycle_float_zero),
                ARM(tp)->scaleX);
    njGetTranslation(NULL, &position);
    GetMatrixAnglesZYX(&angles.x, &angles.y, &angles.z);
    if (playerpwp[0] && playerpwp[0]->mlotp && playerpwp[0]->mlotp->twp &&
        playerpwp[0]->mlotp->twp->id != ARM(tp)->id) {
        enabled = 0;
    } else {
        njTranslateEx(&ARM(tp)->primary->model->center);
        njInvertMatrix(NULL);
        njTranslateEx(&playertwp[0]->pos);
        njGetTranslation(NULL, &relative);
        groundLevel = &egg_golem_arm_lifecycle_float_zero;
        enabled = relative.y >= *groundLevel;
    }
    njPopMatrixEx();

    njPushMatrixEx();
    njMultiMatrix(NULL, &egg_golem_golem_joint_state_matrix_4[ARM(tp)->enabled]);
    njSetTexture(ARM(tp)->textures);
    GolemDrawArmPlatformModel(tp, ARM(tp)->primary, ARM(tp)->secondary, ARM(tp)->lowerBound,
                              ARM(tp)->scaleX, alpha, &position, &angles, enabled);
    njPopMatrixEx();
}

const f32 egg_golem_arm_lifecycle_parameters[2] = {
ASSET_egg_golem_arm_lifecycle_parameters
};
