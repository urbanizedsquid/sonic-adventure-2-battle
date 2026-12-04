/** Builds the track from placed course sections and records the gate quads for race progress. */
#include <OBJECT/CartD/cart_runtime_gc/cart_land_buffers_gc.h>
#include <STAGE/kart/cart_track_buffers_gc.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>

typedef struct CartSectionSource {
    const NJS_POINT2 (*corners)[4];
    s32 count;
} CartSectionSource;

size_assert(CartSectionSource, 8);
size_assert(CART_COURSE_MODEL, 108);
extern CART_COURSE_MODEL cart_course_geometry_cart_course_model_values[];
extern CartSectionSource cart_track_footprints_cart_footprint_group_values[];
#include <STAGE/kart/cart_actor.h>
#include <STAGE/kart/cart_driver_api_gc.h>


void AddVectors(const NJS_VECTOR *left, const NJS_VECTOR *right, NJS_VECTOR *out);
void TransformCartCourseQuad(const NJS_POINT2 source[4], Angle angle, const NJS_POINT3 *position,
                             NJS_POINT2 destination[4]);
// Place each piece at the previous piece's exit and build its world-space collision quads.
s32 BuildCartCourseLand(const s8 *ids, s32 count)
{
    s32 i;
    s32 j;
    CART_COURSE_MODEL *definition;
    f32 height;
    NJS_VECTOR step;

    cart_course_background_height_float_value = 100000.0f;
    cart_track_gate_count = 0;
    cart_course_piece_count = count;

    for (i = 0; i < count; ++i) {
        CartLandInstanceGC48 *entry = &cart_course_instances_cart_land_instance_gc48_values[i];

        if (i < count - 20) {
            for (j = 0; j < 4; ++j) {
                if (j < cart_course_geometry_cart_course_model_values[ids[i]].nbKanban) {
                    if (0.000030517578125f * (f32)rand() > 0.5f)
                        entry->states[j] = (s32)(1.0f + 4.0f * (0.000030517578125f * (f32)rand()));
                    else
                        entry->states[j] = 0;
                } else {
                    entry->states[j] = 0;
                }
            }
        }

        if (i == 0) {
            entry->position.x = 0.0f;
            entry->position.y = 0.0f;
            entry->position.z = 0.0f;
            entry->angle = 0;
        } else {
            definition = &cart_course_geometry_cart_course_model_values[ids[i - 1]];
            step = definition->moveOffset;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, entry[-1].angle);
            njCalcVector(NULL, &step, &step);
            njPopMatrixEx();
            AddVectors(&cart_course_instances_cart_land_instance_gc48_values[i - 1].position, &step, &entry->position);
            entry->angle = entry[-1].angle + cart_course_geometry_cart_course_model_values[ids[i - 1]].moveAngle;
            height = entry->position.y;
            if (height < cart_course_background_height_float_value)
                cart_course_background_height_float_value = entry->position.y;
        }

        if (cart_track_footprints_cart_footprint_group_values[ids[i]].corners != NULL) {
            s32 section = 0;

            for (; section < cart_track_footprints_cart_footprint_group_values[ids[i]].count; ++section) {
                TransformCartCourseQuad(cart_track_footprints_cart_footprint_group_values[ids[i]].corners[section], entry->angle,
                                        &cart_course_instances_cart_land_instance_gc48_values[i].position,
                                        cart_track_storage_points[cart_track_gate_count]);
                cart_gate_course_piece_indices[cart_track_gate_count] = i;
                ++cart_track_gate_count;
            }
        }

        entry->displayObject = cart_course_geometry_cart_course_model_values[ids[i]].forDisplay;
        entry->directDisplay = cart_course_geometry_cart_course_model_values[ids[i]].forDirectDisplay;
        entry->collisionObject = cart_course_geometry_cart_course_model_values[ids[i]].forCollision;
        entry->kind = ids[i];
    }
    return 0;
}
// Rotate the four corners around Y and translate them into the course's XZ plane.
void TransformCartCourseQuad(const NJS_POINT2 source[4], Angle angle, const NJS_POINT3 *position,
                             NJS_POINT2 destination[4])
{
    NJS_VECTOR transformed;
    s32 i;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, angle);
    for (i = 0; i < 4; i++) {
        transformed.x = source[i].x;
        transformed.z = source[i].y;
        transformed.y = 0.0f;
        njCalcVector(NULL, &transformed, &transformed);
        AddVectors(&transformed, position, &transformed);
        destination[i].x = transformed.x;
        destination[i].y = transformed.z;
    }
    njPopMatrixEx();
}
