#ifndef COMMON_RACE_CHOICE_DRAW_H
#define COMMON_RACE_CHOICE_DRAW_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

size_assert(task,80);
size_assert(taskwk,48);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_CNK_OBJECT,56);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
/* The existing twenty-byte chao_race_choice_gc is defined by the runtime.
 * Read only its signed-int field at +4 without completing its type here. */
struct chao_race_choice_gc;
struct chao_race_choice_gc *AL_GetRaceResultChoice(void);
#define RACE_CHOICE_MODEL_SET(p) (*(const int *)(const void *)((const u8 *)(p)+4))
static_assert(sizeof(int)==4 && 4%sizeof(int)==0 && 4+sizeof(int)<=20);
static_assert(sizeof(s8)==1 && sizeof(s32)==4 && sizeof(f32)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(taskwk,ang)==8 && offsetof(taskwk,pos)==0x14 && offsetof(taskwk,scl)==0x20);
static_assert(offsetof(NJS_ANGLE3,x)==0 && offsetof(NJS_ANGLE3,y)==4 && offsetof(NJS_POINT3,x)==0);
extern s8 playerActiveStageLightIndex[2];
extern s8 defaultObjectLightIndex;
extern NJS_TEXLIST *chaostgrace_al_race_toy_models_texture_list_table[3];
extern NJS_CNK_OBJECT *chaostgrace_al_race_toy_models_object_table[3][3];
extern const f32 ChaostgraceAlRaceChoiceDrawFloatConstant;
size_assert(chaostgrace_al_race_toy_models_texture_list_table,12);
size_assert(chaostgrace_al_race_toy_models_object_table,36);
void ApplyIndexedLight(s32);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void AL_RaceChoiceDisplay(task *);
#endif
