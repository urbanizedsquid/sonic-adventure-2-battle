#ifndef MAIN_HEART_WIND_EFFECTS_LOCAL_H
#define MAIN_HEART_WIND_EFFECTS_LOCAL_H
#include <MAIN/player_sub_local.h>
#include <MAIN/player_resource_tables_gc.h>
#include <samt/sonic/figure/sonic.h>

/* Original MAlloc extents are 36 bytes for rising/rotating effects and32 for
 * floating effects. The emitter occupies the task's actual16-byte anywk. */
typedef struct RisingEffectWork {
    s8 player; u8 timerAlignment; s16 timer; Angle rotationY; f32 opacity;
    NJS_VECTOR velocity; NJS_POINT3 position;
} RisingEffectWork;
typedef struct FloatingEffectWork {
    s8 player,positionPlayer; s16 timer; f32 opacity; Angle rotationY; f32 scale;
    NJS_POINT3 position; f32 height;
} FloatingEffectWork;
typedef struct RotatingEffectWork {
    s8 player,positionPlayer; s16 timer; f32 opacity; u32 rotationPrefixWord;
    Angle rotationY; u32 rotationTailWord; f32 scale; NJS_POINT3 position;
} RotatingEffectWork;
typedef struct StormHeartEmitterWork {
    s8 player,positionPlayer; s16 timer; f32 rate,total; Angle rotationY;
} StormHeartEmitterWork;
#define HEART_ASSERT(name,test) typedef char heart_##name[(test)?1:-1]
HEART_ASSERT(rising,sizeof(RisingEffectWork)==0x24 && offsetof(RisingEffectWork,rotationY)==4 && offsetof(RisingEffectWork,opacity)==8 && offsetof(RisingEffectWork,velocity)==0xC && offsetof(RisingEffectWork,position)==0x18);
HEART_ASSERT(floating,sizeof(FloatingEffectWork)==0x20 && offsetof(FloatingEffectWork,rotationY)==8 && offsetof(FloatingEffectWork,scale)==0xC && offsetof(FloatingEffectWork,position)==0x10 && offsetof(FloatingEffectWork,height)==0x1C);
HEART_ASSERT(rotating,sizeof(RotatingEffectWork)==0x24 && offsetof(RotatingEffectWork,rotationY)==0xC && offsetof(RotatingEffectWork,scale)==0x14 && offsetof(RotatingEffectWork,position)==0x18);
HEART_ASSERT(emitter,sizeof(StormHeartEmitterWork)==sizeof(anywk) && sizeof(anywk)==0x10 && offsetof(StormHeartEmitterWork,rate)==4 && offsetof(StormHeartEmitterWork,total)==8 && offsetof(StormHeartEmitterWork,rotationY)==0xC);
HEART_ASSERT(player_vectors,offsetof(playerwk,user1_pos)==0x224 && offsetof(playerwk,user1_vec)==0x2C0 && offsetof(playerwk,user0_pos)==0x218 && offsetof(playerwk,root_pos)==0x230 && offsetof(playerwk,basechar)==1);
HEART_ASSERT(texture,offsetof(sonicwk,tlist)==0x394);
HEART_ASSERT(resources,sizeof(playerobj)==8 && offsetof(playerobj,obj)==4 && sizeof(playerObjectCatalog)==0x10A0);
#undef HEART_ASSERT

extern const char heart_wind_effects_effectkissheartexecutor_text[];
extern const char heart_wind_effects_effectgeneratorstormingheartexecutor_text[];
extern const char heart_wind_effects_effectstormingheartexecutor_text[];
extern const char heart_wind_effects_effectwindcutterexecutor_text[];
void CreateKissHeartEffect(s32);
void EffectKissHeartExecutor(task *);
void EffectKissHeartExec(task *);
void EffectKissHeartExecutor_DisplayDelayed(task *);
void CreateStormingHeartGenerator(s8,s8,f32);
void EffectGeneratorStormingHeartExecutor(task *);
void StartStormingHeartExec(task *);
void StormingHeartExec(task *);
void StormingHeartDispDelayed(task *);
void CreateWindCutterEffects(s32,s32,s32);
task *CreateWindCutterTask(void);
void FadeWindCutterExec(task *);
void EffectWindCutterExecutor(task *);
void EffectWindCutterExec(task *);
void EffectWindCutterExecutor_DisplayDelayed(task *);
void GetWindCutterPosition(s32,NJS_POINT3 *);
f32 floorf(f32);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
#endif
