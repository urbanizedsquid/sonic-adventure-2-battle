#ifndef MAIN_THUNDER_EFFECTS_LOCAL_H
#define MAIN_THUNDER_EFFECTS_LOCAL_H
#include <MAIN/player_sub_local.h>

/* Original 60-byte ray allocation, including the SDK origin/direction line. */
typedef struct EffectRay60 {
    u8 rayControlPrefix,kind; s16 lifetime; f32 distance; u32 color;
    NJS_POINT3 position;
    NJS_POINT3 target;
    NJS_LINE line;
} EffectRay60;
/* GameCube ARGB memory order is distinct from the PC SDK color overlay. */
typedef union LineColor {
    u32 packed;
    struct {
        u8 alpha;
        u8 red;
        u8 green;
        u8 blue;
    } channels;
} LineColor;
typedef struct UniformLineWork {
    LineColor color;
    union { NJS_POINT3 points[2]; struct { NJS_POINT3 from,to; }; };
} UniformLineWork;
typedef UniformLineWork EffectTrail28;

#define THUNDER_ASSERT(name,test) typedef char thunder_##name[(test)?1:-1]
THUNDER_ASSERT(ray,sizeof(EffectRay60)==0x3C && offsetof(EffectRay60,lifetime)==2 && offsetof(EffectRay60,distance)==4 && offsetof(EffectRay60,color)==8 && offsetof(EffectRay60,position)==0xC && offsetof(EffectRay60,target)==0x18);
THUNDER_ASSERT(line,offsetof(EffectRay60,line)==0x24 && offsetof(NJS_LINE,vx)==0xC);
THUNDER_ASSERT(trail,sizeof(UniformLineWork)==0x1C && offsetof(UniformLineWork,points)==4 && offsetof(UniformLineWork,to)==0x10);
THUNDER_ASSERT(color,sizeof(LineColor)==4 && offsetof(LineColor,channels.blue)==3 && offsetof(LineColor,channels.green)==2 && offsetof(LineColor,channels.red)==1);
THUNDER_ASSERT(state,offsetof(Sa2GameState,timeStopMask)==0x37);
THUNDER_ASSERT(player,offsetof(playerwk,basechar)==1 && offsetof(playerwk,character)==3 && offsetof(playerwk,user0_pos)==0x218);
#undef THUNDER_ASSERT

extern NJS_VECTOR activeLandGravityVector;
extern const char thunder_effects_effectthunderexecutor_text[];
extern const char thunder_effects_effectthunderlightexecutor_text[];
void CreatePlayerThunderBolts(s32,s32);
void thunder_start_violet(const NJS_POINT3 *,const NJS_POINT3 *,s16);
void thunder_start(const NJS_POINT3 *,const NJS_POINT3 *,s16);
void EffectThunderExecutor(task *);
void EffectThunderLightExecutor(task *);
void EffectThunderLightExecutor_DisplayDelayed(task *);
void line_queue(const NJS_POINT3 *,const u32 *,s32);
#endif
