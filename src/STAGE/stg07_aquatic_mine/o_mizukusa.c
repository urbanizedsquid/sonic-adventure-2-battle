/** Aquatic Mine water plants and their animated model display. */
#include "assets/stg07D/miu_locomotive_submodels.inc"

/* The motion bindings for the MIU locomotive submodel. */
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[68];
    Uint32 end;
} CnkDiffuseStream68;

size_assert(CnkDiffuseVertex, 16);
size_assert(CnkDiffuseStream68, 1100);

Sint16 aquatic_mine_miu_locomotive_submodels_chunk_object_model_polygons[351] = {
    ASSET_aquatic_mine_miu_locomotive_submodels_chunk_object_model_polygons};

CnkDiffuseStream68 aquatic_mine_miu_locomotive_submodels_chunk_object_model_vertices = {
    ASSET_aquatic_mine_miu_locomotive_submodels_chunk_object_model_vertices};

NJS_CNK_MODEL aquatic_mine_miu_locomotive_submodels_chunk_object_model = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_submodels_chunk_object_model.inc"
    aquatic_mine_miu_locomotive_submodels_chunk_object_model_fields_0(
        (Sint32 *)&aquatic_mine_miu_locomotive_submodels_chunk_object_model_vertices,
        aquatic_mine_miu_locomotive_submodels_chunk_object_model_polygons)};

NJS_CNK_OBJECT aquatic_mine_miu_locomotive_submodels_chunk_object = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_submodels_chunk_object.inc"
    aquatic_mine_miu_locomotive_submodels_chunk_object_fields_0(
        &aquatic_mine_miu_locomotive_submodels_chunk_object_model, NULL, NULL)};

NJS_MKEY_F aquatic_mine_miu_locomotive_submodels_float_keys[2] = {
    ASSET_aquatic_mine_miu_locomotive_submodels_float_keys};

NJS_MKEY_A aquatic_mine_miu_locomotive_submodels_angle_keys[2] = {
    ASSET_aquatic_mine_miu_locomotive_submodels_angle_keys};

NJS_MDATA2 aquatic_mine_miu_locomotive_submodels_motion_tracks[1] = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_submodels_motion_tracks.inc"
    {aquatic_mine_miu_locomotive_submodels_motion_tracks_fields_0(
        aquatic_mine_miu_locomotive_submodels_float_keys,
        aquatic_mine_miu_locomotive_submodels_angle_keys)},
};

NJS_MOTION aquatic_mine_miu_locomotive_submodels_motion = {
#include "assets/stg07D/aquatic_mine_miu_locomotive_submodels_motion.inc"
    aquatic_mine_miu_locomotive_submodels_motion_fields_0(
        aquatic_mine_miu_locomotive_submodels_motion_tracks)};
typedef struct {
    float x;
    float y;
    float z;
} Vec;
typedef struct {
    signed char mode;
    signed char state;
    char prefix[6];
    int angles[3];
    Vec position;
    Vec scale;
} Work;
typedef struct Task Task;
struct Task {
    char prefix[16];
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char middle[24];
    Work *work;
    void *extra;
    void *more;
    union {
        float phase;
        unsigned int bits;
    } animation;
};
extern float aquatic_mine_water_plant_phase_decrement;
extern float aquatic_mine_water_plant_phase_increment;
#include <MAIN/ninja_chunk_motion_local.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
extern NJS_TEXLIST aquatic_mine_miu_locomotive_models_texture_list_4;
extern NJS_CNK_OBJECT aquatic_mine_miu_locomotive_submodels_chunk_object;
extern NJS_MOTION aquatic_mine_miu_locomotive_submodels_motion;
extern NJS_MOTION aquatic_mine_scenery_shape_motion;
extern int CheckRangeOut(Task *);
extern int rand(void);
void ObjectMizukusaDest(Task *);
void ObjectMizukusaExec(Task *);
void ObjectMizukusaDisp(Task *);
void ObjectMizukusa(Task *task)
{
    if (CheckRangeOut(task))
        return;
    task->display = ObjectMizukusaDisp;
    task->destroy = ObjectMizukusaDest;
    task->exec = ObjectMizukusaExec;
    task->animation.phase = 7.0f * (0.000030517578125f * rand());
}

void ObjectMizukusaDest(Task *task)
/* The generic task slot is cleared as a word in the original destructor. */
{
    /* The generic task slot is cleared as a word in the original destructor. */
    task->animation.bits = 0;
}

    void ObjectMizukusaExec(Task *task)
{
    Work *work = task->work;
    if (CheckRangeOut(task))
        return;
    if (work->state) {
        task->animation.phase -= aquatic_mine_water_plant_phase_decrement;
        if (task->animation.phase < 0.0f) {
            task->animation.phase = 0.0f;
            work->state = 0;
        }
    } else {
        task->animation.phase += aquatic_mine_water_plant_phase_increment;
        if (task->animation.phase > 7.0f) {
            task->animation.phase = 7.0f;
            work->state = 1;
        }
    }
}

void ObjectMizukusaDisp(Task *task)
{
    Work *work = task->work;
    njPushMatrix(0);
    njTranslate(0, work->position.x, work->position.y, work->position.z);
    njRotateZ(0, work->angles[2]);
    njRotateY(0, work->angles[1]);
    njRotateX(0, work->angles[0]);
    njSin((int)(182.04444444444444f * (90.0f * (task->animation.phase / 7.0f))));
    njSetTexture(&aquatic_mine_miu_locomotive_models_texture_list_4);
    njCnkDrawDirectShapeMotion(&aquatic_mine_miu_locomotive_submodels_chunk_object,
                               &aquatic_mine_miu_locomotive_submodels_motion,
                               &aquatic_mine_scenery_shape_motion, task->animation.phase);
    njPopMatrix(1);
}
/* Original read-only allocation retains a trailing zero word. */

const float stg07D_9_scalar_tail = 0;

#include "assets/stg07D/o_mizukusa.inc"

#include "samt/core.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST aquatic_mine_miu_locomotive_models_texture_list_4;

NJS_POINT3 aquatic_mine_scenery_shape_motion_points_1[68] = {
    ASSET_aquatic_mine_scenery_shape_motion_points_1};

NJS_POINT3 aquatic_mine_scenery_shape_motion_points_2[68] = {
    ASSET_aquatic_mine_scenery_shape_motion_points_2};

NJS_POINT3 aquatic_mine_scenery_shape_motion_points_3[68] = {
    ASSET_aquatic_mine_scenery_shape_motion_points_3};

NJS_MKEY_P aquatic_mine_scenery_shape_motion_point_keys[3] = {
#include "assets/stg07D/aquatic_mine_scenery_shape_motion_point_keys.inc"
    {aquatic_mine_scenery_shape_motion_point_keys_fields_0(
        aquatic_mine_scenery_shape_motion_points_1)},
    {aquatic_mine_scenery_shape_motion_point_keys_fields_1(
        aquatic_mine_scenery_shape_motion_points_2)},
    {aquatic_mine_scenery_shape_motion_point_keys_fields_2(
        aquatic_mine_scenery_shape_motion_points_3)},
};

NJS_MDATA2 aquatic_mine_scenery_shape_motion_tracks[1] = {
#include "assets/stg07D/aquatic_mine_scenery_shape_motion_tracks.inc"
    {aquatic_mine_scenery_shape_motion_tracks_fields_0(aquatic_mine_scenery_shape_motion_point_keys,
                                                       NULL)},
};

NJS_MOTION aquatic_mine_scenery_shape_motion = {
#include "assets/stg07D/aquatic_mine_scenery_shape_motion.inc"
    aquatic_mine_scenery_shape_motion_fields_0(aquatic_mine_scenery_shape_motion_tracks)};

NJS_TEXLIST *aquatic_mine_scenery_shape_motion_texture_lists[2] = {
#include "assets/stg07D/aquatic_mine_scenery_shape_motion_texture_lists.inc"
    aquatic_mine_scenery_shape_motion_texture_lists_fields_0(
        &aquatic_mine_miu_locomotive_models_texture_list_4),
};
Float aquatic_mine_water_plant_phase_increment =
    ASSET_lbl_7_data_2A28C;
Float aquatic_mine_water_plant_phase_decrement =
    ASSET_lbl_7_data_2A290;
