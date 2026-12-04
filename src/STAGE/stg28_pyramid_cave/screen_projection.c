#include <sa2b_types.h>
#include <samt/ninja/njmatrix.h>

typedef NJS_POINT3 Vec;
extern int GetCameraFovAngle(int);
extern float tanf(float);
extern float fabsf(float);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void OffControl3D(int);
extern void OnControl3D(int);
extern void constant_material_set(float, float, float, float);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern const float pyramidcave_screen_projection_float_value;
extern const float pyramid_cave_project_view_point_to_screen_float_half;
extern const float pyramid_cave_project_view_point_to_screen_z;
extern const float pyramid_cave_stg28_d_17_float_constants;
extern const double pyramidcave_screen_projection_double_value;

static const float pyramid_cave_stg28_d_17_float_zero = 0.0f;
int ProjectViewPointToScreen(Vec *point, float *x, float *y)
{
    float angle = (float)GetCameraFovAngle(0);
    float screen;
    screen = pyramidcave_screen_projection_float_value /
             tanf(pyramidcave_screen_projection_double_value *
                  (angle * pyramid_cave_project_view_point_to_screen_float_half));
    if (pyramid_cave_stg28_d_17_float_zero == point->z)
        point->z = pyramid_cave_project_view_point_to_screen_z;
    *x = -(screen * (point->x / -point->z));
    *y = screen * (point->y / -point->z);
    return point->z < pyramid_cave_stg28_d_17_float_zero;
}

void TransformPointToView(Vec *input, Vec *output)
{
    njCalcPoint(0, input, output);
}

int ProjectPointToScreen(Vec *input, float *x, float *y)
{
    Vec point;
    TransformPointToView(input, &point);
    return ProjectViewPointToScreen(&point, x, y);
}

int IsPointOnScreen(Vec *point)
{
    float x;
    float y;
    int projected = ProjectPointToScreen(point, &x, &y);
    return (projected && fabsf(x) < pyramidcave_screen_projection_float_value) &&
           fabsf(y) < pyramid_cave_stg28_d_17_float_constants;
}

int GetSignedAngleDifference(int a, int b)
{
    return (short)(( b  -  a ) &  0xffff );
}

    void DrawTintedChunkModel(void *model, float a, float b, float c, float d)
{
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x10);
    constant_material_set(a, b, c, d);
    njCnkCacheDrawModel(model);
    constant_material_set(pyramid_cave_stg28_d_17_float_zero, pyramid_cave_stg28_d_17_float_zero,
                          pyramid_cave_stg28_d_17_float_zero, pyramid_cave_stg28_d_17_float_zero);
    LoadConstantAttr();
    LoadControl3D();
}

const float pyramidcave_screen_projection_float_value = 320.0f;
const double pyramidcave_screen_projection_double_value =
    9.587378008291125e-05;
const float pyramid_cave_project_view_point_to_screen_float_half = 0.5f;
const float pyramid_cave_project_view_point_to_screen_z = 0.001f;
const float pyramid_cave_stg28_d_17_float_constants = 240.0f;
const float stg28D_17_scalar_tail = 0;
