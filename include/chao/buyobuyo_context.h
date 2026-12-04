#ifndef CHAO_BUYOBUYO_LOCAL_H
#define CHAO_BUYOBUYO_LOCAL_H
#include <types.h>
#include <samt/core.h>
#include <samt/ninja/njmotion.h>
#include <samt/sonic/chao/al_buyobuyo.h>
#undef MtnInfo
#undef tree_counter
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_shape.h>
#include <samt/sonic/chao/al_misc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <stddef.h>

typedef NJS_MKEY_F BUYO_POSITION_KEY;
typedef struct {
    Uint16 keyframe;
    SAngle3 angle;
} BUYO_ROTATION_KEY;
typedef NJS_MDATA2 BUYO_MOTION_NODE;
typedef AL_MOTION_INFO BUYO_MOTION_CONTEXT;
extern s16 tree_counter;
/* Motion interpolation state is followed by its saved primary node.
 * The later matrix/vertex storage remains Native-owned. */
extern BUYO_MOTION_CONTEXT MtnInfo;
extern BUYO_MOTION_NODE *alBuyoMotionNodeCursor;
extern NJS_MATRIX alBuyobuyoGeometryMatrices;
extern NJS_POINT3 alBuyobuyoGeometryPoints[256];
#include <MAIN/ninja_unit_matrix_api.h>
extern const NJS_POINT3 al_calc_motion_matrix_translate_origin;
extern const Angle3 alPrimaryMotionZeroRotation;
extern const Angle3 alLinkedMotionZeroRotation;
extern const NJS_POINT3 al_calc_shadow_pos_positive_y_axis;
extern const NJS_POINT3 al_calc_shadow_pos_positive_z_axis;
extern const NJS_POINT3 al_calc_shadow_pos_positive_x_axis;
extern const NJS_POINT3 al_calc_shadow_pos_negative_x_axis;
extern void DCStoreRangeNoSync(void *,u32);
void AL_BuyoBuyoControl(task *);
void AL_BuyoBuyoObject(task *,AL_OBJECT *);
void AL_CalcShadowPos(task *);
void AL_SetCurrMatrix(task *);
void AL_SetCurrMatrixSub(AL_OBJECT *);
void AL_CalcMotionMatrix(AL_OBJECT *);
void AL_CalcMotionMatrixRotation(AL_OBJECT *);
void AL_CalcMotionMatrixTranslate(AL_OBJECT *);
void AL_InitCalcMotionMatrix(task *);
#define BUYOCHECK(n,e) typedef char n[(e)?1:-1]
BUYOCHECK(BuyoContext28,sizeof(BUYO_MOTION_CONTEXT)==28);
BUYOCHECK(BuyoNode16,sizeof(BUYO_MOTION_NODE)==16);
BUYOCHECK(BuyoPositionKey16,sizeof(BUYO_POSITION_KEY)==16);
BUYOCHECK(BuyoRotationKey8,sizeof(BUYO_ROTATION_KEY)==sizeof(NJS_MKEY_SA));
BUYOCHECK(BuyoRotationKeyAngles,offsetof(BUYO_ROTATION_KEY,angle)==offsetof(NJS_MKEY_SA,key));
BUYOCHECK(BuyoObjectModel,offsetof(AL_OBJECT,pModel)==4);
BUYOCHECK(BuyoObjectPos,offsetof(AL_OBJECT,Pos)==8);
BUYOCHECK(BuyoObjectChild,offsetof(AL_OBJECT,pChild)==0x2C);
BUYOCHECK(BuyoObjectDiff,offsetof(AL_OBJECT,diff)==0x38);
BUYOCHECK(BuyoObjectOrig,offsetof(AL_OBJECT,OrgPos)==0x50);
BUYOCHECK(BuyoObjectVelocity,offsetof(AL_OBJECT,Velo)==0x5C);
BUYOCHECK(BuyoObjectWeight,offsetof(AL_OBJECT,Weight)==0x80);
BUYOCHECK(BuyoObjectNoBuyo,offsetof(AL_OBJECT,NoBuyoFlag)==0x8C);
BUYOCHECK(BuyoObjectItem,offsetof(AL_OBJECT,pItemObject)==0x98);
BUYOCHECK(BuyoObjectMatrix,offsetof(AL_OBJECT,pOldMatrix)==0xC4);
BUYOCHECK(BuyoModelCount,offsetof(AL_MODEL,nbVertex)==0x24);
BUYOCHECK(BuyoModelInfo,offsetof(AL_MODEL,pVertexInfo)==0x34);
BUYOCHECK(BuyoVertex24,sizeof(CNK_VN_VERTEX)==24);
BUYOCHECK(BuyoVertexInfo24,sizeof(AL_VERTEX_INFO)==24);
BUYOCHECK(BuyoTaskShape,offsetof(chaowk,Shape)==0x510);
BUYOCHECK(BuyoTaskIcon,offsetof(chaowk,Icon)==0x6EC);
BUYOCHECK(BuyoTaskMotion,offsetof(chaowk,MotionCtrl)==0xAC);
BUYOCHECK(BuyoShapeFlags,offsetof(AL_SHAPE,Flag)==0x164);
#undef BUYOCHECK
#endif
