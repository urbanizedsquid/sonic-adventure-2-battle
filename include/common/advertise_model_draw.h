#ifndef COMMON_ADVERTISE_MODEL_DRAW_H
#define COMMON_ADVERTISE_MODEL_DRAW_H
#include <sa2b_types.h>
#include <samt/ninja/njcamera.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/light.h>
#include <stddef.h>

#include <include/menu/advertise/sound_test_layout.h>
#include <samt/sonic/task.h>

extern LIGHT AdvertiseSoundTestLighting;
extern LIGHT advertise_sound_test_scene_lighting;
extern NJS_TEXLIST advertise_sound_test_scene_texture_list;
extern NJS_CNK_OBJECT advertise_sound_test_scene_object;
extern const f32 AdvertiseSoundTestFloatValues[1];

size_assert(AdvertiseModelState,224);
size_assert(NJS_CAMERA,40);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
size_assert(NJS_MATRIX,48);
size_assert(LIGHT,32);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_CNK_OBJECT,56);
size_assert(AdvertiseSoundTestFloatValues,4);
static_assert(sizeof(f32)==4 && sizeof(Angle)==4 && sizeof(u32)==4 && sizeof(int)==4 && sizeof(void*)==4);
static_assert(offsetof(NJS_CAMERA,px)==0 && offsetof(NJS_CAMERA,vx)==12 && offsetof(NJS_CAMERA,roll)==24 && offsetof(NJS_CAMERA,ang)==28 && offsetof(NJS_CAMERA,n_clip)==32 && offsetof(NJS_CAMERA,f_clip)==36);
static_assert(offsetof(NJS_POINT3,y)==4 && offsetof(NJS_ANGLE3,x)==0 && offsetof(NJS_ANGLE3,y)==4 && offsetof(NJS_ANGLE3,z)==8);

void SoundTestSetViewport(int);
void SetLightRecord(u32,LIGHT *);
void ApplyIndexedLight(s32);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void SoundTestDispModel(task *tp);
#endif
