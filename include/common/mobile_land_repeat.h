#ifndef COMMON_MOBILE_LAND_REPEAT_H
#define COMMON_MOBILE_LAND_REPEAT_H
#include <MAIN/sound_voice_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njbasic.h>
#include <stddef.h>

/* Two signed timers reuse the byte representation of this Native task word. */
#define MOBILE_COUNTER(tp) ((s8 *)&(tp)->mwp)
#define MOBILE_OBJECT(tp) ((NJS_OBJECT *)(tp)->awp)

typedef char mobile_int_width[sizeof(int)==4?1:-1];
typedef char mobile_vector_size[sizeof(NJS_VECTOR)==12?1:-1];
typedef char mobile_angles_size[sizeof(Angle3)==12?1:-1];
typedef char mobile_task_size[sizeof(task)==0x50?1:-1];
typedef char mobile_counter_offset[offsetof(task,mwp)==0x38?1:-1];
typedef char mobile_object_offset[offsetof(task,awp)==0x40?1:-1];
typedef char mobile_object_size[sizeof(NJS_OBJECT)==56?1:-1];
typedef char mobile_child_offset[offsetof(NJS_OBJECT,child)==0x2C?1:-1];
typedef char mobile_model_size[sizeof(NJS_MODEL)==40?1:-1];
typedef char mobile_radius_offset[offsetof(NJS_MODEL,r)==0x24?1:-1];
typedef char mobile_player_land_offset[offsetof(playerwk,mlotp)==0xA0?1:-1];

extern NJS_OBJECT MobileLandTemplate;
extern NJS_OBJECT MobileLandChild;
extern const f32 MobileLandZero;
f32 ceilf(f32 value);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *point, f32 radius);
void SetPlayerLaunchVelocityAndRotation(int player, const NJS_VECTOR *velocity, const Angle3 *angles, int duration);
void StartPlayerLaunchWithRotation(int player, const NJS_VECTOR *velocity, const Angle3 *angles, int duration);
/* Native stores/compares identity; it never dereferences the task argument. */

void SetPlayerRumble(s32 player, s32 intensity, s32 frequency, s32 duration);
void MobileLandInit(task *tp);
void MobileLandLaunch(task *tp, int player);
void MobileLandUpdate(task *tp);
#endif
