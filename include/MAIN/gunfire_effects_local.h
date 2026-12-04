#ifndef MAIN_GUNFIRE_EFFECTS_LOCAL_H
#define MAIN_GUNFIRE_EFFECTS_LOCAL_H
#include <MAIN/player_sub_local.h>

/* Original constructors allocate 32-byte dust and 60-byte foot-trail records. */
typedef struct ColoredParticleWork {
    u8 type; s8 player; s16 lifetime; u32 color;
    NJS_POINT3 position; NJS_VECTOR velocity;
} ColoredParticleWork;
typedef ColoredParticleWork EffectDust32;
typedef struct FootTrailWork60 {
    u8 foot; s8 player; s16 age; u32 color; f32 scale;
    NJS_POINT3 footPosition;
    NJS_POINT3 tipPosition;
    NJS_POINT3 trailPosition;
    NJS_POINT3 trailTip;
} FootTrailWork60;

/* Each footprint model is followed by its object. The mutable trail
 * vertices have their own storage. */
typedef struct GunfireModelAsset {
    NJS_CNK_MODEL model;
    NJS_CNK_OBJECT object;
} GunfireModelAsset;
extern GunfireModelAsset footprintWaveFrameEvenAsset;
extern GunfireModelAsset footprintWaveFrameOneAsset;
extern GunfireModelAsset footprintWaveFrameThreeAsset;
extern NJS_CNK_MODEL gunfireModesZeroAndTwoModel;
extern NJS_CNK_MODEL gunfireDefaultModel;
extern NJS_CNK_OBJECT gunfireModesZeroAndTwoObject;
extern NJS_CNK_OBJECT gunfireDefaultObject;
extern GunfireModelAsset gunfireModeFourAsset;
extern NJS_POLYGON_VTX footprintTrailQuad[4];
extern NJS_VECTOR activeLandGravityVector;
extern const char gunfire_effects_gunfireexecute_text[];
extern const char gunfire_effects_waveexecute_text[];
extern const char gunfire_effects_powderexecute_text[];
extern const f32 gunfire_effects_float_half;
extern const f32 gunfireEffectsRandomSampleScale;
extern const f32 wave_execute_display_float_zero;
extern const f32 wave_execute_display_float_two;

#define GUNFIRE_ASSERT(name,test) typedef char gunfire_##name[(test)?1:-1]
GUNFIRE_ASSERT(dust,sizeof(ColoredParticleWork)==0x20 && offsetof(ColoredParticleWork,color)==4 && offsetof(ColoredParticleWork,position)==8 && offsetof(ColoredParticleWork,velocity)==0x14);
GUNFIRE_ASSERT(trail,sizeof(FootTrailWork60)==0x3C && offsetof(FootTrailWork60,scale)==8 && offsetof(FootTrailWork60,footPosition)==0xC && offsetof(FootTrailWork60,tipPosition)==0x18 && offsetof(FootTrailWork60,trailPosition)==0x24 && offsetof(FootTrailWork60,trailTip)==0x30);
GUNFIRE_ASSERT(model,sizeof(GunfireModelAsset)==0x50 && offsetof(GunfireModelAsset,object)==0x18);
GUNFIRE_ASSERT(quad,sizeof(NJS_POLYGON_VTX[4])==0x40);
GUNFIRE_ASSERT(feet,offsetof(playerwk,rightfoot_pos)==0x200 && offsetof(playerwk,leftfoot_pos)==0x20C && offsetof(playerwk,root_pos)==0x230);
GUNFIRE_ASSERT(timer,offsetof(taskwk,wtimer)==6);
#undef GUNFIRE_ASSERT

void CreateRandomGunfireEffect(const NJS_POINT3 *);
void CreateDirectedGunfireEffect(const NJS_POINT3 *,const NJS_VECTOR *);
void CreateLargeGunfireEffect(const NJS_POINT3 *,const NJS_VECTOR *);
void GunfireExecute_Display(task *);
void GunfireExecute(task *);
void GunfireExecute_Destroy(task *);
void WaveExecute_Display(task *);
void WaveExecute(task *);
void WaveExecute_Destroy(task *);
void CreatePlayerFootWaveEffects(s32);
void PowderExecute_Display(task *);
void PowderExecute(task *);
void PowderExecute_Destroy(task *);
/* fn_800BF6A4 has its canonical four-argument declaration in player_sub_local.h. */
f32 asinf(f32);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *,s32,s32);
void line_queue(const NJS_POINT3 *,const u32 *,s32);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
#endif
