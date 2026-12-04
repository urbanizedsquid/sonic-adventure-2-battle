#include <fabsf.h>
#include <MAIN/camera_system_local.h>
f64 __fnmsub(f64, f64, f64);

static const f64 cameraAngleUnitsPerRadian = 65536.0 / (2.0 * NJD_PI);
/** Converts a direction to Ninja pitch and yaw using positive Y as the reference axis. */
void y_axis_angles(const NJS_VECTOR *vector, Angle *pitch, Angle *yaw)
{
    f32 length;
    volatile f32 rounded; /* consumed float rounding of the Newton result */
    f64 guess;
    *yaw = -(s32)(cameraAngleUnitsPerRadian * atan2f(vector->x, vector->y));
    length = vector->x * vector->x;
    length += vector->y * vector->y;
    if (length > 0.0f) {
        guess = __frsqrte((f64)length);
        guess = 0.5 * guess * __fnmsub((f64)length, guess * guess, 3.0);
        guess = 0.5 * guess * __fnmsub((f64)length, guess * guess, 3.0);
        rounded = (f32)((f64)length * (0.5 * guess * __fnmsub((f64)length, guess * guess, 3.0)));
        length = rounded;
    }
    *pitch = (s32)(cameraAngleUnitsPerRadian * atan2f(vector->z, length));
}

/** Moves a camera point relative to the active view using the D-pad or stick and the shoulder buttons. */
void point_move_by_pad(NJS_POINT3 *position, s32 player, s32 analog, f32 speed)
{
    Angle heading = pCameraLocations[player]->ang.y;
    s32 x;
    s32 y;
    if (!(playerPeripheralPorts[player]->on & PDD_DGT_ST)) {
        if (!analog) {
            if (playerPeripheralPorts[player]->on & (PDD_DGT_KU | PDD_DGT_KD | PDD_DGT_KL | PDD_DGT_KR)) {
                if (playerPeripheralPorts[player]->on & PDD_DGT_KU) {
                    if (playerPeripheralPorts[player]->on & PDD_DGT_KL) heading += 0xA000;
                    // DEV: original bug - the up-right check reads controller zero for every player.
                    else if (playerPeripheralPorts[0]->on & PDD_DGT_KR) heading += 0x6000;
                    else heading += 0x8000;
                } else if (playerPeripheralPorts[player]->on & PDD_DGT_KD) {
                    if (playerPeripheralPorts[player]->on & PDD_DGT_KL) heading += 0xE000;
                    else if (playerPeripheralPorts[player]->on & PDD_DGT_KR) heading += 0x2000;
                } else if (playerPeripheralPorts[player]->on & PDD_DGT_KL) heading += 0xC000;
                else if (playerPeripheralPorts[player]->on & PDD_DGT_KR) heading += 0x4000;
                position->z = __fmadds(speed, njCos(heading), position->z);
                position->x = __fmadds(speed, njSin(heading), position->x);
            }
        } else {
            x = playerPeripheralPorts[player]->x1 * 256;
            y = playerPeripheralPorts[player]->y1 * 256;
            if (x > -5000 && x < 5000) x = 0;
            if (y > -5000 && y < 5000) y = 0;
            if (x || y) {
                heading -= (Angle)(cameraAngleUnitsPerRadian * atan2f((f32)y, (f32)x)) - 0x4000;
                position->z = __fmadds(speed, njCos(heading), position->z);
                position->x = __fmadds(speed, njSin(heading), position->x);
            }
        }
        if (playerPeripheralPorts[player]->on & (PDD_DGT_TL | PDD_DGT_TR)) {
            if (playerPeripheralPorts[player]->on & PDD_DGT_TL) position->y += speed;
            else if (playerPeripheralPorts[player]->on & PDD_DGT_TR) position->y -= speed;
        }
    }
}

void vector_scale(const NJS_VECTOR *source, NJS_VECTOR *destination, f32 scale)
{
    destination->x = scale * source->x;
    destination->y = scale * source->y;
    destination->z = scale * source->z;
}

/** Builds the camera's look direction from pitch and yaw, with negative Z as forward. */
void look_vector_xy(const NJS_ANGLE3 *angles, NJS_VECTOR *direction)
{
    direction->x = 0.0f;
    direction->y = 0.0f;
    direction->z = -1.0f;
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njRotateY(NULL, angles->y);
    njRotateX(NULL, angles->x);
    njCalcVector(NULL, direction, direction);
    njPopMatrix(1);
}

/** Turns the positive X axis by a player rotation to get its forward direction. */
void turn_x_axis(const NJS_ANGLE3 *angles, NJS_VECTOR *direction)
{
    direction->x = 1.0f;
    direction->y = 0.0f;
    direction->z = 0.0f;
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njRotateZ(NULL, angles->z);
    njRotateX(NULL, angles->x);
    njRotateY(NULL, -angles->y);
    njCalcVector(NULL, direction, direction);
    njPopMatrix(1);
}

static inline f32 CameraHorizontalSquare(const NJS_VECTOR *vector)
{
    return vector->x * vector->x + vector->z * vector->z;
}

/** Converts a look direction to Ninja pitch and yaw, with zero angles facing negative Z. */
void look_angles(const NJS_VECTOR *vector, Angle *pitch, Angle *yaw)
{
    f32 square;
    f32 length;
    f64 guess;
    volatile f32 rounded; /* consumed float rounding of the Newton result */
    *yaw = (s32)(cameraAngleUnitsPerRadian * atan2f(-vector->x, -vector->z));
    square = CameraHorizontalSquare(vector);
    if (square > 0.0f) {
        guess = __frsqrte((f64)square);
        guess = 0.5 * guess * __fnmsub((f64)square, guess * guess, 3.0);
        guess = 0.5 * guess * __fnmsub((f64)square, guess * guess, 3.0);
        rounded = (f32)((f64)square * (0.5 * guess * __fnmsub((f64)square, guess * guess, 3.0)));
        square = rounded;
    }
    length = square;
    *pitch = (s32)(cameraAngleUnitsPerRadian * atan2f(vector->y, length));
}


void vector_add(const NJS_VECTOR *left, const NJS_VECTOR *right, NJS_VECTOR *result)
{
    *result = *left;
    njAddVector(result, right);
}


void vector_subtract(const NJS_VECTOR *left, const NJS_VECTOR *right, NJS_VECTOR *result)
{
    *result = *left;
    njSubVector(result, right);
}
