#include <boss/boss_finalhazard/model_tracking.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>

extern const NJS_POINT3 BossLast2BossActorPositions;
extern const f32 BossLast2BossActorFloatConstant_09;
extern NJS_MATRIX boss_actor_matrix_state;
extern NJS_MATRIX boss_last2_model_tracking_matrix[5];
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_46;
extern void njSetChunkMotionCallback(void (*callback)(NJS_CNK_OBJECT *));

void BL2CaptureModelPoints(NJS_CNK_OBJECT *object)
{
    NJS_POINT3 world;
    NJS_POINT3 origin = BossLast2BossActorPositions;
    u16 i;

    if (object != &boss_last2_ninja_vertex_object_46) {
        const TrackedModelPoint *record = boss_last2_model_tracking_tracked_model_point_values;
        NJS_POINT3 *point = boss_last2_model_tracking_positions;

        for (i = 0; i < 27; ++i) {
            if (object == record->object) {
                const NJS_POINT3 *offset = &record->offset;
                if (BossLast2BossActorFloatConstant_09 != njScalor(offset)) {
                    njPushMatrixEx();
                    njTranslateEx(offset);
                    njCalcPoint(NULL, &origin, &world);
                    njCalcPoint(&boss_actor_matrix_state, &world, point);
                    njPopMatrixEx();
                } else {
                    njCalcPoint(NULL, &origin, &world);
                    njCalcPoint(&boss_actor_matrix_state, &world, point);
                }
                if (object == boss_last2_model_tracking_tracked_model_point_values[0].object)
                    njGetMatrix(&boss_last2_model_tracking_matrix[0]);
                else if (object == boss_last2_model_tracking_tracked_model_point_values[1].object)
                    njGetMatrix(&boss_last2_model_tracking_matrix[1]);
                else if (object == boss_last2_model_tracking_tracked_model_point_values[2].object)
                    njGetMatrix(&boss_last2_model_tracking_matrix[2]);
                if (object == boss_last2_model_tracking_tracked_model_point_values[3].object)
                    njGetMatrix(&boss_last2_model_tracking_matrix[3]);
                if (object == boss_last2_model_tracking_tracked_model_point_values[4].object)
                    njGetMatrix(&boss_last2_model_tracking_matrix[4]);
            }
            ++point;
            ++record;
        }
    }
}

void BL2BeginModelCapture(void)
{
    njGetMatrix(&boss_actor_matrix_state);
    njInvertMatrix(&boss_actor_matrix_state);
    njSetChunkMotionCallback(BL2CaptureModelPoints);
}
