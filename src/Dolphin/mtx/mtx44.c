#include "Dolphin/OS/OSError.h"
#include "Dolphin/mtx.h"

extern f32 tanf(f32);







void C_MTXFrustum(Mtx44 m, f32 t, f32 b, f32 l, f32 r, f32 n, f32 f)
{
    f32 tmp;

    OSAssertMsgLine(105, m, "MTXFrustum():  NULL Mtx44Ptr 'm' ");
    OSAssertMsgLine(106, t != b, "MTXFrustum():  't' and 'b' clipping planes are equal ");
    OSAssertMsgLine(107, l != r, "MTXFrustum():  'l' and 'r' clipping planes are equal ");
    OSAssertMsgLine(108, n != f, "MTXFrustum():  'n' and 'f' clipping planes are equal ");

    tmp = 1.0f / (r - l);
    m[0][0] = (2 * n) * tmp;
    m[0][1] = 0.0f;
    m[0][2] = (r + l) * tmp;
    m[0][3] = 0.0f;

    tmp = 1.0f / (t - b);
    m[1][0] = 0.0f;
    m[1][1] = (2 * n) * tmp;
    m[1][2] = (t + b) * tmp;
    m[1][3] = 0.0f;

    tmp = 1.0f / (f - n);
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = -(1 * n) * tmp;
    m[2][3] = -(f * n) * tmp;

    m[3][0] = 0.0f;
    m[3][1] = 0.0f;
    m[3][2] = -1.0f;
    m[3][3] = 0.0f;
}




void C_MTXPerspective(Mtx44 m, f32 fovY, f32 aspect, f32 n, f32 f)
{
    f32 angle;
    f32 cot;
    f32 tmp;

    OSAssertMsgLine(179, m, "MTXPerspective():  NULL Mtx44Ptr 'm' ");
    OSAssertMsgLine(180, (fovY > 0.0) && (fovY < 180.0), "MTXPerspective():  'fovY' out of range ");
    OSAssertMsgLine(181, 0.0f != aspect, "MTXPerspective():  'aspect' is 0 ");

    angle = (0.5f * fovY);
    angle = MTXDegToRad(angle);
    cot = 1.0f / tanf(angle);

    m[0][0] = (cot / aspect);
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[0][3] = 0.0f;

    m[1][0] = 0.0f;
    m[1][1] = (cot);
    m[1][2] = 0.0f;
    m[1][3] = 0.0f;

    tmp = 1.0f / (f - n);
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = -(1 * n) * tmp;
    m[2][3] = -(f * n) * tmp;

    m[3][0] = 0.0f;
    m[3][1] = 0.0f;
    m[3][2] = -1.0f;
    m[3][3] = 0.0f;
}




void C_MTXOrtho(Mtx44 m, f32 t, f32 b, f32 l, f32 r, f32 n, f32 f)
{
    f32 tmp;

    OSAssertMsgLine(254, m, "MTXOrtho():  NULL Mtx44Ptr 'm' ");
    OSAssertMsgLine(255, t != b, "MTXOrtho():  't' and 'b' clipping planes are equal ");
    OSAssertMsgLine(256, l != r, "MTXOrtho():  'l' and 'r' clipping planes are equal ");
    OSAssertMsgLine(257, n != f, "MTXOrtho():  'n' and 'f' clipping planes are equal ");

    tmp = 1.0f / (r - l);
    m[0][0] = 2.0f * tmp;
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[0][3] = (tmp * -(r + l));

    tmp = 1.0f / (t - b);
    m[1][0] = 0.0f;
    m[1][1] = 2.0f * tmp;
    m[1][2] = 0.0f;
    m[1][3] = -(t + b) * tmp;

    tmp = 1.0f / (f - n);
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = (-1.0f * tmp);
    m[2][3] = (-f * tmp);

    m[3][0] = 0.0f;
    m[3][1] = 0.0f;
    m[3][2] = 0.0f;
    m[3][3] = 1.0f;
}
