#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/player.h>
#include <stddef.h>

extern NJS_CNK_OBJECT cart_sea_geometry_object_01;
extern NJS_TEXLIST cart_sea_geometry_texture_list_01;
extern s32 cart_background_task_signed_word;
#include <STAGE/kart/cart_actor.h>
extern const camposwk *pCameraLocations[4];
#include <MAIN/camera_position_api.h>
f32 sqrtf(f32);
u32 InterpolatePackedColors(u32, u32, f32);

/* The vlist stores signed words; the packed count needs a logical shift. */
typedef union CartVertexWord {
    s32 raw;
    u32 bits;
} CartVertexWord;

typedef char cart_vertex_word_size[(sizeof(CartVertexWord) == 4) ? 1 : -1];
typedef char cart_object_model_offset[(offsetof(NJS_CNK_OBJECT, model) == 4) ? 1 : -1];
typedef char cart_model_stream_offsets[(offsetof(NJS_CNK_MODEL, vlist) == 0 &&
    offsetof(NJS_CNK_MODEL, plist) == 4) ? 1 : -1];
typedef char cart_camera_position_offset[(offsetof(camposwk, pos) == 0 &&
    offsetof(NJS_POINT3, z) == 8) ? 1 : -1];
typedef char cart_counter_offset[(offsetof(Sa2GameState, stageFrameCount) == 0x7C) ? 1 : -1];

// TODO: Original uses a 0x80-byte frame; this source uses 0x70.
/** Blends scrolling color rows and draws the animated sea under the active race camera. */
void PrepareCartCourseModels(void)
{
    s32 offset;
    NJS_CNK_MODEL *model = cart_sea_geometry_object_01.model;
    s32 *original = model->vlist;
    s32 *input;
    s32 *output;
    s32 *scratch = (s32 *)0x80FFFE60;
    s32 first;
    s32 second;
    s32 row;
    s32 column;
    s32 side;
    u32 period;
    CartVertexWord header;
    u8 stackPadding[16]; // stack padding
    s16 *texture;
    f32 blend;

    input = original;
    output = scratch;
    *output++ = *input++;
    header.raw = *output++ = *input++;
    side = (s32)sqrtf((f32)(s32)(header.bits >> 16));

    period = side * cart_background_task_signed_word;
    offset = (s32)(sa2GameState.stageFrameCount % period);
    blend = (f32)(offset % cart_background_task_signed_word) / (f32)cart_background_task_signed_word;
    offset /= cart_background_task_signed_word;

    for (row = 0; row < side; ++row) {
        first = row + offset;
        if (first >= side) {
            first -= side;
        }
        first *= side;
        second = row + offset + 1;
        if (second >= side) {
            second -= side;
        }
        second *= side;

        for (column = 0; column < side; ++column) {
            *output++ = *input++;
            *output++ = *input++;
            *output++ = *input++;
            input++;
            *output++ = InterpolatePackedColors(original[(first + column) * 4 + 5],
                                                original[(second + column) * 4 + 5], blend);
        }
    }
    *output = *input;

    {
        NJS_CNK_MODEL *drawModel = cart_sea_geometry_object_01.model;
        s32 *savedVlist = drawModel->vlist;

        drawModel->vlist = scratch;
        njSetTexture(&cart_sea_geometry_texture_list_01);
        texture = &drawModel->plist[7];
        *texture = (s16)((*texture & 0xC000) | ((sa2GameState.stageFrameCount >> 1) % 20U));
        njPushMatrixEx();
        njTranslate(NULL, pCameraLocations[CurrentCameraNumber]->pos.x,
            cart_course_background_height_float_value, pCameraLocations[CurrentCameraNumber]->pos.z);
        njScale(NULL, 4.0f, 4.0f, 4.0f);
        njCnkCacheDrawModel(drawModel);
        njPopMatrix(1);
        drawModel->vlist = savedVlist;
    }
}

extern double __frsqrte(double);

float sqrtf(float value)
{
    if (value > 0.0f) {
        double estimate = __frsqrte(value);
        volatile float result;
        estimate = (0.5 * estimate) * (3.0 - value * (estimate * estimate));
        estimate = (0.5 * estimate) * (3.0 - value * (estimate * estimate));
        estimate = (0.5 * estimate) * (3.0 - value * (estimate * estimate));
        result = value * estimate;
        return result;
    }
    return value;
}
