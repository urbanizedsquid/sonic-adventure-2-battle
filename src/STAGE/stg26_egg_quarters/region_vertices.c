/** Egg Quarters region tests for patrol visibility and background geometry. */
#include "assets/stg26D/region_vertices.inc"

#include <include/STAGE/stg26_egg_quarters/interaction_api.h>
#include <common/camera_shake.h>
#include <MAIN/prs_archive_scratch.h>
#include <samt/ninja/njchunk/njcnk_vertex.h>
#include <samt/ninja/njmatrix.h>

f32 tanf(f32);

s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
#include <MAIN/camera_position_api.h>
/* Stage parameters are initialized together after the spatial routines. */

const f32 egg_quarters_camera_upper_rect_max_x_and_height;
const f32 egg_quarters_water_visibility_projection_half_width;
const f32 egg_quarters_water_visibility_projection_half_height;
const f32 egg_quarters_camera_upper_rect_min_x;
const f32 egg_quarters_camera_rects_z_boundary;
const f32 egg_quarters_camera_upper_rect_max_z;
const f32 egg_quarters_camera_lower_rect_min_x;
const f32 egg_quarters_camera_lower_rect_max_x;
const f32 egg_quarters_camera_lower_rect_min_z;
const f32 egg_quarters_camera_lower_rect_height;
const f32 egg_quarters_camera_outside_rects_height;
const f32 egg_quarters_far_model_distance;
const f32 egg_quarters_region_vertices_height_threshold;
const f32 egg_quarters_near_model_distance;
const f32 egg_quarters_region_vertices_float_three;
const f32 egg_quarters_water_visibility_probe_depth;
const f32 egg_quarters_water_visibility_projection_half_angle;
const f32 egg_quarters_patrol_region_far_z_boundary;
const f32 egg_quarters_patrol_region_middle_z_boundary;
const f32 egg_quarters_patrol_middle_region_left_x_boundary;
const f32 egg_quarters_patrol_region_outer_left_x_boundary;
const f32 egg_quarters_patrol_region_outer_right_x_boundary;
const f32 egg_quarters_patrol_region_inner_left_x_boundary;
const f32 egg_quarters_patrol_side_regions_z_boundary;
const f32 egg_quarters_patrol_region_inner_right_x_boundary;
const f32 egg_quarters_patrol_center_region_z_boundary;

float GetCameraRegionHeight(int player)
{
    NJS_POINT3 p = pCameraLocations[player]->pos;
    if (egg_quarters_camera_upper_rect_min_x < p.x &&
        p.x <= egg_quarters_camera_upper_rect_max_x_and_height &&
        egg_quarters_camera_rects_z_boundary < p.z &&
        p.z <= egg_quarters_camera_upper_rect_max_z)
        return egg_quarters_camera_upper_rect_max_x_and_height;
    if (egg_quarters_camera_lower_rect_min_x < p.x &&
        p.x <= egg_quarters_camera_lower_rect_max_x &&
        egg_quarters_camera_lower_rect_min_z < p.z &&
        p.z <= egg_quarters_camera_rects_z_boundary)
        return egg_quarters_camera_lower_rect_height;
    return egg_quarters_camera_outside_rects_height;
}

void TransformRegionVertices(u32 *dst, u32 *src, int ax, int az)
{
    struct {
        Angle pitch;
        Angle roll;
    } inverse;
    int count;
    float *outVertex;
    float *inVertex;
    NJS_POINT3 input;
    NJS_POINT3 output;
    float height;
    u32 header;

    *dst++ = *src++;
    header = *src++;
    *dst++ = header;
    count = header >> 16;
    /* NJD_CV stores xyz coordinates immediately after the two header words. */
    outVertex = (float *)dst;
    inVertex = (float *)src;
    inverse.pitch = -ax;
    inverse.roll = -az;

    while (count--) {
        input.x = *inVertex++;
        height = *inVertex++;
        input.z = *inVertex++;
        input.y = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateX(0, inverse.pitch);
        njRotateZ(0, inverse.roll);
        njCalcPoint(0, &input, &output);
        njPopMatrixEx();
        *outVertex++ = output.x;
        *outVertex++ = output.y + height;
        *outVertex++ = output.z;
    }
}

void DrawRotatedRegionVertices(NJS_CNK_MODEL *model, Angle ax, Angle az)
{
    Sint32 *buffer;
    Sint32 *vertices = model->vlist;

    if ((*vertices & 0xFFFF) == NJD_CV) {
        buffer = OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL);
        TransformRegionVertices((u32 *)buffer, (u32 *)vertices, ax, az);
        model->vlist = buffer;
        njCnkDrawModifierModel(model);
        model->vlist = vertices;
    } else {
        njCnkDrawModifierModel(model);
    }
}

u32 GetHeightBandColor(float height)
{
    if (height > egg_quarters_far_model_distance)
        return 0;
    if (height > egg_quarters_region_vertices_height_threshold)
        return 0x20000000;
    if (height > egg_quarters_near_model_distance)
        return 0x40000000;
    return 0x60000000;
}

int CheckWaterPlaneVisibility(float height)
{
    const camposwk *camera = pCameraLocations[CurrentCameraNumber];
    NJS_POINT3 input;
    NJS_POINT3 output;
    float distance;

    if (camera->pos.y < height)
        return 0;
    if (height + egg_quarters_region_vertices_float_three *
                     fabsf(egg_quarters_water_visibility_probe_depth) <
        camera->pos.y)
        return 0;
    distance =
        egg_quarters_water_visibility_projection_half_width / tanf(egg_quarters_water_visibility_projection_half_angle);
    distance = egg_quarters_water_visibility_projection_half_height *
               fabsf(egg_quarters_water_visibility_probe_depth) / distance;
    input.x = 0.0f;
    input.y = -distance;
    input.z = egg_quarters_water_visibility_probe_depth;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&camera->pos);
    njRotateX(0, pCameraLocations[CurrentCameraNumber]->ang.x);
    njCalcPoint(0, &input, &output);
    njPopMatrixEx();
    return output.y < height;
}

/** Identifies the stage region containing a point for the patrol robot's visibility tests. */
u32 GetEggQuartersRegionMask(NJS_POINT3 *p)
{
    if (p->z >= egg_quarters_patrol_region_far_z_boundary) {
        if (p->x < egg_quarters_near_model_distance)
            return 0x400000;
        return 0x800000;
    }
    if (p->z >= egg_quarters_patrol_region_middle_z_boundary) {
        if (p->x < egg_quarters_patrol_middle_region_left_x_boundary)
            return 0x1000000;
        if (p->x >= egg_quarters_far_model_distance)
            return 0x2000000;
        return 0x200000;
    }
    if (p->x < egg_quarters_patrol_region_outer_left_x_boundary)
        return 2;
    if (p->x >= egg_quarters_patrol_region_outer_right_x_boundary)
        return 4;
    if (p->x < egg_quarters_patrol_region_inner_left_x_boundary) {
        if (p->z >= egg_quarters_patrol_side_regions_z_boundary)
            return 0x4000000;
        return 0x8000000;
    }
    if (p->x >= egg_quarters_patrol_region_inner_right_x_boundary) {
        if (p->z >= egg_quarters_patrol_side_regions_z_boundary)
            return 0x10000000;
        return 0x20000000;
    }
    if (p->z >= egg_quarters_patrol_center_region_z_boundary)
        return 0x40000000;
    return 8;
}


const f32 egg_quarters_camera_upper_rect_max_x_and_height =
ASSET_lbl_26_rodata_134
;
const f32 egg_quarters_water_visibility_projection_half_width =
ASSET_lbl_26_rodata_138
;
const f32 egg_quarters_water_visibility_projection_half_height =
ASSET_lbl_26_rodata_13C
;
const f32 egg_quarters_camera_upper_rect_min_x =
ASSET_lbl_26_rodata_140
;
const f32 egg_quarters_camera_rects_z_boundary =
ASSET_lbl_26_rodata_144
;
const f32 egg_quarters_camera_upper_rect_max_z =
ASSET_lbl_26_rodata_148
;
const f32 egg_quarters_camera_lower_rect_min_x =
ASSET_lbl_26_rodata_14C
;
const f32 egg_quarters_camera_lower_rect_max_x =
ASSET_lbl_26_rodata_150
;
const f32 egg_quarters_camera_lower_rect_min_z =
ASSET_lbl_26_rodata_154
;
const f32 egg_quarters_camera_lower_rect_height =
ASSET_lbl_26_rodata_158
;
const f32 egg_quarters_camera_outside_rects_height =
ASSET_lbl_26_rodata_15C
;
const f32 egg_quarters_far_model_distance =
ASSET_lbl_26_rodata_160
;
const f32 egg_quarters_region_vertices_height_threshold =
ASSET_lbl_26_rodata_164
;
const f32 egg_quarters_near_model_distance =
ASSET_lbl_26_rodata_168
;
const f32 egg_quarters_region_vertices_float_three =
ASSET_egg_quarters_region_vertices_float_three
;
const f32 egg_quarters_water_visibility_probe_depth =
ASSET_lbl_26_rodata_170
;
const f32 egg_quarters_water_visibility_projection_half_angle =
ASSET_lbl_26_rodata_174
;
const f32 egg_quarters_patrol_region_far_z_boundary =
ASSET_lbl_26_rodata_178
;
const f32 egg_quarters_patrol_region_middle_z_boundary =
ASSET_lbl_26_rodata_17C
;
const f32 egg_quarters_patrol_middle_region_left_x_boundary =
ASSET_lbl_26_rodata_180
;
const f32 egg_quarters_patrol_region_outer_left_x_boundary =
ASSET_lbl_26_rodata_184
;
const f32 egg_quarters_patrol_region_outer_right_x_boundary =
ASSET_lbl_26_rodata_188
;
const f32 egg_quarters_patrol_region_inner_left_x_boundary =
ASSET_lbl_26_rodata_18C
;
const f32 egg_quarters_patrol_side_regions_z_boundary =
ASSET_lbl_26_rodata_190
;
const f32 egg_quarters_patrol_region_inner_right_x_boundary =
ASSET_lbl_26_rodata_194
;
const f32 egg_quarters_patrol_center_region_z_boundary =
ASSET_lbl_26_rodata_198
;
