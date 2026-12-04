#ifndef ADVERTISE_CHARACTER_MENU_DRAW_H
#define ADVERTISE_CHARACTER_MENU_DRAW_H
#include <include/menu/advertise/menu_input.h>
#include <include/menu/advertise/menu_framework_api.h>
#include <samt/sonic/light.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

/* Original draw parameter records for the character selection screen. */
typedef struct AD_OBJECT_MENU_PLACEMENT {
    NJS_POINT3 position;
    NJS_POINT3 scale;
} AD_OBJECT_MENU_PLACEMENT;
typedef struct AD_OBJECT_MENU_DRAW_PREFIX {
    NJS_POINT3 heading;
    NJS_POINT3 digits3[2];
    NJS_POINT3 digits2[2];
    NJS_POINT3 digits1[2];
    NJS_POINT2 digitScale[3];
    NJS_POINT3 digitStep3;
    NJS_POINT3 digitStep2;
} AD_OBJECT_MENU_DRAW_PREFIX;
size_assert(AD_OBJECT_MENU_DRAW_PREFIX,0x84);
static_assert(0x0 + offsetof(AD_OBJECT_MENU_DRAW_PREFIX,heading) == 0x0);
static_assert(0x0 + offsetof(AD_OBJECT_MENU_DRAW_PREFIX,digits3) == 0xc);
static_assert(0x0 + offsetof(AD_OBJECT_MENU_DRAW_PREFIX,digits2) == 0x24);
static_assert(0x0 + offsetof(AD_OBJECT_MENU_DRAW_PREFIX,digits1) == 0x3c);
static_assert(0x0 + offsetof(AD_OBJECT_MENU_DRAW_PREFIX,digitScale) == 0x54);
static_assert(0x0 + offsetof(AD_OBJECT_MENU_DRAW_PREFIX,digitStep3) == 0x6c);
static_assert(0x0 + offsetof(AD_OBJECT_MENU_DRAW_PREFIX,digitStep2) == 0x78);
typedef struct AD_OBJECT_MENU_DRAW_TAIL {
    NJS_POINT3 choices;
    NJS_POINT3 choiceStep;
    NJS_POINT2 choiceScale[2];
    NJS_POINT3 caption;
    NJS_POINT2 captionScale;
    AD_OBJECT_MENU_PLACEMENT placements[15];
    f32 rates[15][3];
    LIGHT light0;
    LIGHT light1;
    NJS_POINT3 textPosition[2];
    NJS_POINT2 arrowScale;
    NJS_POINT3 previousArrow;
    NJS_POINT3 nextArrow;
    f32 disabledOpacity;
    NJS_POINT3 bars[2];
    NJS_POINT3 barStep;
    NJS_POINT3 images[2];
    NJS_POINT3 imageStep;
    NJS_POINT2 labelScale;
    NJS_POINT3 labelPosition[2];
    f32 imageScale;
    f32 barScale;
} AD_OBJECT_MENU_DRAW_TAIL;
size_assert(AD_OBJECT_MENU_DRAW_TAIL,0x344);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,choices) == 0x90);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,choiceStep) == 0x9c);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,choiceScale) == 0xa8);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,caption) == 0xb8);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,captionScale) == 0xc4);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,placements) == 0xcc);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,rates) == 0x234);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,light0) == 0x2e8);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,light1) == 0x308);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,textPosition) == 0x328);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,arrowScale) == 0x340);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,previousArrow) == 0x348);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,nextArrow) == 0x354);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,disabledOpacity) == 0x360);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,bars) == 0x364);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,barStep) == 0x37c);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,images) == 0x388);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,imageStep) == 0x3a0);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,labelScale) == 0x3ac);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,labelPosition) == 0x3b4);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,imageScale) == 0x3cc);
static_assert(0x90 + offsetof(AD_OBJECT_MENU_DRAW_TAIL,barScale) == 0x3d0);
enum { AD_OBJECT_MENU_PARAMETER_TAIL = 0x90, AD_OBJECT_MENU_PARAMETER_BYTES = 0x3D4 };
typedef struct AD_OBJECT_MENU_DRAW_PARAMETERS {
    AD_OBJECT_MENU_DRAW_PREFIX prefix;
    /* The original initializes these three words to zero. */
    u32 reserved84[3];
    AD_OBJECT_MENU_DRAW_TAIL tail;
} AD_OBJECT_MENU_DRAW_PARAMETERS;
size_assert(AD_OBJECT_MENU_DRAW_PARAMETERS, AD_OBJECT_MENU_PARAMETER_BYTES);
static_assert(offsetof(AD_OBJECT_MENU_DRAW_PARAMETERS, tail)==AD_OBJECT_MENU_PARAMETER_TAIL);
extern AD_OBJECT_MENU_DRAW_PARAMETERS AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters;
#define AD_OBJECT_MENU_PARAMETERS \
    ((AD_OBJECT_MENU_DRAW_TAIL *)((u8 *)&AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters + AD_OBJECT_MENU_PARAMETER_TAIL))
static_assert(AD_OBJECT_MENU_PARAMETER_TAIL + sizeof(AD_OBJECT_MENU_DRAW_TAIL)==AD_OBJECT_MENU_PARAMETER_BYTES);
size_assert(AD_OBJECT_MENU_PLACEMENT,24);
static_assert(offsetof(AD_OBJECT_MENU_PLACEMENT,position)==0);
static_assert(offsetof(AD_OBJECT_MENU_PLACEMENT,scale)==12);
size_assert(LIGHT,32);
size_assert(NJS_POINT2,8);
size_assert(NJS_POINT3,12);
static_assert(offsetof(NJS_POINT2,x)==0);
static_assert(offsetof(NJS_POINT2,y)==4);
static_assert(offsetof(NJS_POINT3,x)==0);
static_assert(offsetof(NJS_POINT3,y)==4);
static_assert(offsetof(NJS_POINT3,z)==8);

typedef struct AD_OBJECT_MENU_MOTION {
    f32 opacity;
    s32 offset;
    f32 visibility;
    f32 frame[15];
    s32 stage[15];
    f32 selectedFrame;
    NJS_MOTION *selectedMotion;
    f32 alpha[15];
    s32 rotation;
} AD_OBJECT_MENU_MOTION;
size_assert(AD_OBJECT_MENU_MOTION,0xCC);
static_assert(offsetof(AD_OBJECT_MENU_MOTION,opacity)==0);
static_assert(offsetof(AD_OBJECT_MENU_MOTION,offset)==4);
static_assert(offsetof(AD_OBJECT_MENU_MOTION,visibility)==8);
static_assert(offsetof(AD_OBJECT_MENU_MOTION,frame)==0xC);
static_assert(offsetof(AD_OBJECT_MENU_MOTION,stage)==0x48);
static_assert(offsetof(AD_OBJECT_MENU_MOTION,selectedFrame)==0x84);
static_assert(offsetof(AD_OBJECT_MENU_MOTION,selectedMotion)==0x88);
static_assert(offsetof(AD_OBJECT_MENU_MOTION,alpha)==0x8C);
static_assert(offsetof(AD_OBJECT_MENU_MOTION,rotation)==0xC8);
extern AD_OBJECT_MENU_MOTION advertise_character_menu_draw_ad_object_menu_motion;
extern int AdvertiseCharacterMenuDrawSignedWordValues_01[7];
/* The scale argument consumes exactly the two floats of its eight-byte owners. */
void BattleADrawScaledSprite(int,NJS_POINT2 *,NJS_POINT3 *,int);
void AddVectors(const NJS_VECTOR *,const NJS_VECTOR *,NJS_VECTOR *);

#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
/* The table's 0x3C-byte stride is established by Original's indexed accesses.
 * Only its first 0x18 bytes are interpreted by the matrix capture callback. */
typedef struct AD_OBJECT_MENU_RESOURCE_PREFIX {
    NJS_CNK_OBJECT *baseObject;
    NJS_MOTION *motion[3];
    NJS_CNK_OBJECT *cachedModel;
    NJS_CNK_OBJECT *capturedObject;
} AD_OBJECT_MENU_RESOURCE_PREFIX;
size_assert(AD_OBJECT_MENU_RESOURCE_PREFIX,0x18);
static_assert(offsetof(AD_OBJECT_MENU_RESOURCE_PREFIX,baseObject)==0);
static_assert(offsetof(AD_OBJECT_MENU_RESOURCE_PREFIX,motion)==4);
static_assert(offsetof(AD_OBJECT_MENU_RESOURCE_PREFIX,cachedModel)==0x10);
static_assert(offsetof(AD_OBJECT_MENU_RESOURCE_PREFIX,capturedObject)==0x14);
enum { AD_OBJECT_MENU_RESOURCE_STRIDE=0x3C, AD_OBJECT_MENU_RESOURCE_COUNT=15 };
static_assert(AD_OBJECT_MENU_RESOURCE_STRIDE*AD_OBJECT_MENU_RESOURCE_COUNT==0x384);

typedef struct AD_OBJECT_MENU_MATRIX {
    NJS_MATRIX matrix;
    NJS_CNK_OBJECT *model;
    int lighting;
} AD_OBJECT_MENU_MATRIX;
size_assert(AD_OBJECT_MENU_MATRIX,0x38);
size_assert(NJS_MATRIX,0x30);
static_assert(offsetof(AD_OBJECT_MENU_MATRIX,matrix)==0);
static_assert(offsetof(AD_OBJECT_MENU_MATRIX,model)==0x30);
static_assert(offsetof(AD_OBJECT_MENU_MATRIX,lighting)==0x34);
extern AD_OBJECT_MENU_MATRIX advertise_character_menu_draw_ad_object_menu_matrix_values[12];
static_assert(sizeof(advertise_character_menu_draw_ad_object_menu_matrix_values)==0x2A0);
extern int AdvertiseCharacterMenuDrawSignedWord;
extern int characterMenuQueuedModelCount;
extern int characterMenuQueuedModelLightIndex;
void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void ApplyIndexedLight(s32);
void gjDrawChunkObjectTree(const NJS_CNK_OBJECT *);
void ReleaseBattleATextures(void);

extern NJS_TEXANIM advertise_multiplayer_menu_scene_and_motion_texture_animation_values[74];
extern NJS_CNK_OBJECT *AdvertiseCharacterMenuDrawObjectPointers[2];
extern task *advertise_character_menu_draw_task_pointer_01;
extern char advertise_battle_aexec_name[12];
void battleAExec(task *);
void battleAExec_Display(task *);
void BattleADest(task *);
void ResetBattleA(void);
size_assert(NJS_TEXANIM,20);
static_assert(sizeof(advertise_multiplayer_menu_scene_and_motion_texture_animation_values)==0x5C8);
static_assert(offsetof(NJS_TEXANIM,sx)==0);
static_assert(offsetof(NJS_TEXANIM,sy)==2);
static_assert(offsetof(NJS_TEXANIM,cx)==4);
static_assert(offsetof(NJS_TEXANIM,cy)==6);
static_assert(offsetof(NJS_TEXANIM,u2)==12);
static_assert(offsetof(NJS_TEXANIM,v2)==14);
size_assert(NJS_CNK_OBJECT,56);
static_assert(offsetof(NJS_CNK_OBJECT,evalflags)==0);
static_assert(offsetof(NJS_CNK_OBJECT,child)==0x2C);
size_assert(task,0x50);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,dest)==0x18);


#include <samt/sonic/njctrl.h>
#include <samt/ninja/njcamera.h>
/* The alternate object and motion group occupies offsets 0x18..0x27. */
typedef struct AD_OBJECT_MENU_ALTERNATE {
    NJS_CNK_OBJECT *object;
    NJS_MOTION *motion[3];
} AD_OBJECT_MENU_ALTERNATE;
typedef struct AD_OBJECT_MENU_COUNTS {
    int filledCount;
    int imageBase;
    int caption;
    f32 scale;
} AD_OBJECT_MENU_COUNTS;
size_assert(AD_OBJECT_MENU_ALTERNATE,16);
static_assert(offsetof(AD_OBJECT_MENU_ALTERNATE,object)==0);
static_assert(offsetof(AD_OBJECT_MENU_ALTERNATE,motion)==4);
size_assert(AD_OBJECT_MENU_COUNTS,16);
static_assert(offsetof(AD_OBJECT_MENU_COUNTS,filledCount)==0);
static_assert(offsetof(AD_OBJECT_MENU_COUNTS,imageBase)==4);
static_assert(offsetof(AD_OBJECT_MENU_COUNTS,caption)==8);
static_assert(offsetof(AD_OBJECT_MENU_COUNTS,scale)==12);
typedef struct AD_OBJECT_MENU_RESOURCE_ROW {
    AD_OBJECT_MENU_RESOURCE_PREFIX primary;
    AD_OBJECT_MENU_ALTERNATE alternate;
    u32 reserved28; /* Original resource rows initialize this word to zero. */
    AD_OBJECT_MENU_COUNTS counts;
} AD_OBJECT_MENU_RESOURCE_ROW;
size_assert(AD_OBJECT_MENU_RESOURCE_ROW, AD_OBJECT_MENU_RESOURCE_STRIDE);
static_assert(offsetof(AD_OBJECT_MENU_RESOURCE_ROW, alternate)==0x18);
static_assert(offsetof(AD_OBJECT_MENU_RESOURCE_ROW, counts)==0x2C);
extern AD_OBJECT_MENU_RESOURCE_ROW AdvertiseCharacterMenuDrawAdObjectMenuResourceRowValues[AD_OBJECT_MENU_RESOURCE_COUNT];
#define AD_OBJECT_MENU_RESOURCE(i) ((AD_OBJECT_MENU_RESOURCE_PREFIX *) \
    ((u8 *)&AdvertiseCharacterMenuDrawAdObjectMenuResourceRowValues + (i)*AD_OBJECT_MENU_RESOURCE_STRIDE))

#define AD_OBJECT_MENU_ALT(i) ((AD_OBJECT_MENU_ALTERNATE *) \
    ((u8 *)&AdvertiseCharacterMenuDrawAdObjectMenuResourceRowValues + (i)*AD_OBJECT_MENU_RESOURCE_STRIDE + 0x18))
#define AD_OBJECT_MENU_COUNTS_AT(i) ((AD_OBJECT_MENU_COUNTS *) \
    ((u8 *)&AdvertiseCharacterMenuDrawAdObjectMenuResourceRowValues + (i)*AD_OBJECT_MENU_RESOURCE_STRIDE + 0x2C))
static_assert(0x18+sizeof(AD_OBJECT_MENU_ALTERNATE)==0x28);
static_assert(0x2C+sizeof(AD_OBJECT_MENU_COUNTS)==AD_OBJECT_MENU_RESOURCE_STRIDE);

#include <include/menu/advertise/menu_sprite_row.h>
void BattleADrawSprite(int,f32,NJS_POINT3 *,int);
void BattleADrawWorldSprite(int,f32,NJS_POINT3 *,int);
void BattleADrawRotatedWorldSprite(int,f32,NJS_POINT3 *,int,int);
#include <include/menu/advertise/menu_image_api.h>
void __njColorBlendingMode(int,int);
void SetLightRecord(u32,LIGHT *);
void njCameraMotion(const NJS_CAMERA *,const NJS_MOTION *,f32);
void njDrawChunkMotionDirect(NJS_CNK_OBJECT *,NJS_MOTION *,f32);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadControl3D(void);
void LoadConstantAttr(void);
extern NJS_CAMERA advertise_character_menu_draw_njs_camera;
extern NJS_TEXLIST advertise_multiplayer_menu_scene_and_motion_texture_list_02;
extern NJS_TEXLIST advertise_multiplayer_menu_scene_and_motion_texture_list_01;
extern int AdvertiseCharacterMenuDrawSignedWordValues_02[15];
typedef struct AD_OBJECT_MENU_TEXTURES { int texture[4]; } AD_OBJECT_MENU_TEXTURES;
extern AD_OBJECT_MENU_TEXTURES AdvertiseCharacterMenuDrawAdObjectMenuTextures[15];
size_assert(AD_OBJECT_MENU_TEXTURES,16);
static_assert(offsetof(AD_OBJECT_MENU_TEXTURES,texture)==0);
static_assert(sizeof(AdvertiseCharacterMenuDrawAdObjectMenuTextures)==0xF0);
extern NJS_POINT3 AdvertiseCharacterMenuDrawPositions_02;
extern NJS_POINT3 AdvertiseCharacterMenuDrawPositions_01;
extern NJS_POINT2 AdvertiseCharacterMenuDrawPoints;
extern NJS_MOTION *AdvertiseCharacterMenuDrawMotionPointers[7];
void BattleADrawBackground(void);
void BattleADrawCategories(void);
void BattleADrawCharacterModels(void);
void BattleADrawSelectionModels(void);
void BattleADrawCharacterDetails(void);
void BattleABeginModelCapture(int);
void BattleAEndModelCapture(void);
void BattleADrawCapturedModels(void);
static_assert(offsetof(Sa2GameState,menuRepeat)==0x74);
static_assert(offsetof(Sa2GameState,language)==0x11);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);
static_assert(offsetof(NJS_CNK_OBJECT,ang.y)==0x18);

/* Indexed access to the observed scale subobject; no enclosing gap is modeled. */
#define AD_OBJECT_MENU_CHOICE_SCALE(i) ((NJS_POINT2 *) \
    ((u8 *)&AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters + (i)*sizeof(NJS_POINT2) + \
     AD_OBJECT_MENU_PARAMETER_TAIL + offsetof(AD_OBJECT_MENU_DRAW_TAIL,choiceScale)))

/* Direct typed element access preserves the original index-before-base
 * evaluation without fabricating an enclosing field at 84..8F. */
#define AD_OBJECT_MENU_PARAM_AT(field,i,T) ((T *) \
    ((u8 *)&AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters + (i)*sizeof(T) + \
     AD_OBJECT_MENU_PARAMETER_TAIL + offsetof(AD_OBJECT_MENU_DRAW_TAIL,field)))
typedef f32 AD_OBJECT_MENU_RATE_ROW[3];
size_assert(AD_OBJECT_MENU_RATE_ROW,12);
size_assert(NJS_MOTION,12);
static_assert(offsetof(NJS_MOTION,nbFrame)==4);
size_assert(NJS_CAMERA,0x28);
size_assert(NJS_TEXLIST,8);
#endif
