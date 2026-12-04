#include "assets/ChaoMain/al_buyobuyo_translate.inc"

#include <chao/buyobuyo_context.h>
#include <samt/sonic/chao/al_parts.h>

/* Unreferenced storage in the retail object. */
u32 alBuyobuyoTranslationWork[15];
size_assert(alBuyobuyoTranslationWork, 0x3C);
extern f32 __fmadds(f32, f32, f32);
extern f32 __fnmsubs(f32, f32, f32);

BUYO_MOTION_NODE *alBuyoMotionNodeCursor;
BUYO_MOTION_CONTEXT MtnInfo;
s16 tree_counter;
inline const NJS_POINT3 *MotionOrigin(
    void)
{
    static const NJS_POINT3 origin = {0.0f, 0.0f, 0.0f};
    return &origin;
}

const NJS_POINT3 al_calc_motion_matrix_translate_origin = {
    ASSET_al_calc_motion_matrix_translate_origin};
const Angle3 alPrimaryMotionZeroRotation = {0, 0, 0};
const Angle3 alLinkedMotionZeroRotation = {0, 0, 0};
const NJS_POINT3 al_calc_shadow_pos_positive_y_axis = {ASSET_al_calc_shadow_pos_positive_y_axis};
const NJS_POINT3 al_calc_shadow_pos_positive_z_axis = {ASSET_al_calc_shadow_pos_positive_z_axis};
const NJS_POINT3 al_calc_shadow_pos_positive_x_axis = {ASSET_al_calc_shadow_pos_positive_x_axis};
const NJS_POINT3 al_calc_shadow_pos_negative_x_axis = {ASSET_al_calc_shadow_pos_negative_x_axis};

extern const f32 al_buyobuyo_foot_x_offset_and_item_scale_step;
extern const f32 al_buyobuyo_translate_float_one;

void AL_InitCalcMotionMatrix(task *tp)
{
    chaowk *work;
    MOTION_CTRL *control;
    MOTION_INFO *primary, *link;
    NJS_MOTION *motion;
    work = (chaowk *)tp->twp;
    control = &work->MotionCtrl;
    primary = &control->minfo[0];
    motion = primary->pMotion;
    link = &control->minfo[1];
    MtnInfo.mdata = (BUYO_MOTION_NODE *)motion->mdata;
    MtnInfo.nbFrame = motion->nbFrame;
    MtnInfo.CurrFrame = primary->frame;
    if (control->flag & 2) {
        motion = link->pMotion;
        MtnInfo.mdataLink = (BUYO_MOTION_NODE *)motion->mdata;
        MtnInfo.nbFrameLink = motion->nbFrame;
        MtnInfo.CurrFrameLink = link->frame;
        MtnInfo.LinkRatio = control->ratio;
    } else
        MtnInfo.mdataLink = NULL;
}

void AL_CalcMotionMatrixTranslate(AL_OBJECT *object)
{
    NJS_POINT3 primary = *MotionOrigin();
    NJS_POINT3 linked = al_calc_motion_matrix_translate_origin;
    const BUYO_POSITION_KEY *keys, *first, *next;
    NJS_POINT3 result;
    u32 current;
    f32 ratio;
    f32 primaryRatio;
    f32 linkedWeight;
    BUYO_MOTION_NODE *motion = MtnInfo.mdata;
    BUYO_MOTION_NODE *link = MtnInfo.mdataLink;

    if (!motion->p[0]) {
        primary.x = object->Pos[0];
        primary.y = object->Pos[1];
        primary.z = object->Pos[2];
    } else {
        const f32 *frameValue = &MtnInfo.CurrFrame;
        f32 frame = *frameValue;
        current = (u32)frame;
        keys = motion->p[0];
        first = keys;
        next = keys + 1;
        // DEV: original bug. The primary position-key search can read beyond the track.
        while (current > first->keyframe && current >= next->keyframe) {
            ++first;
            ++next;
        }
        if (first->keyframe == MtnInfo.nbFrame - 1u) {
            next = keys;
            ratio = frame - (f32)first->keyframe;
        } else {
            ratio = (frame - (f32)first->keyframe) / (f32)(next->keyframe - first->keyframe);
        }
        {
            const f32 *from = first->key;
            const f32 *to = next->key;
            f32 x;
            f32 y;
            f32 z;

            x = *from++;
            y = *from++;
            z = *from++;
            x += ratio * (*to++ - x);
            y += ratio * (*to++ - y);
            z += ratio * (*to++ - z);
            primary.x = x;
            primary.y = y;
            primary.z = z;
        }
        njAddVector(&primary, &object->diff);
    }

    if (link) {
        keys = link->p[0];
        if (!keys) {
            linked.x = object->Pos[0];
            linked.y = object->Pos[1];
            linked.z = object->Pos[2];
        } else {
            const f32 *frameValue = &MtnInfo.CurrFrameLink;
            f32 frame = *frameValue;
            current = (u32)frame;
            first = keys;
            next = keys + 1;
            // DEV: original bug. The linked position-key search can read beyond the track.
            while (current > first->keyframe && current >= next->keyframe) {
                ++first;
                ++next;
            }
            if (first->keyframe == MtnInfo.nbFrameLink - 1u) {
                next = keys;
                ratio = frame - (f32)first->keyframe;
            } else {
                ratio = (frame - (f32)first->keyframe) / (f32)(next->keyframe - first->keyframe);
            }
            {
                const f32 *from = first->key;
                const f32 *to = next->key;
                f32 x;
                f32 y;
                f32 z;

                x = *from++;
                y = *from++;
                z = *from++;
                x += ratio * (*to++ - x);
                y += ratio * (*to++ - y);
                z += ratio * (*to++ - z);
                linked.x = x;
                linked.y = y;
                linked.z = z;
            }
            njAddVector(&linked, &object->diff);
        }
        linkedWeight = MtnInfo.LinkRatio;
        primaryRatio = al_buyobuyo_translate_float_one - linkedWeight;
        result.x = primary.x * primaryRatio + linked.x * linkedWeight;
        result.y = primary.y * primaryRatio + linked.y * linkedWeight;
        result.z = primary.z * primaryRatio + linked.z * linkedWeight;
        njTranslateV(NULL, &result);
    } else {
        njTranslateV(NULL, &primary);
    }
}

void AL_CalcMotionMatrixRotation(AL_OBJECT *object)
{
    Angle3 primary = alPrimaryMotionZeroRotation;
    Angle3 linked = alLinkedMotionZeroRotation;
    Angle3 result;
    BUYO_MOTION_NODE *motion = MtnInfo.mdata;
    BUYO_MOTION_NODE *link = MtnInfo.mdataLink;
    BUYO_ROTATION_KEY *first, *next, *keys;
    f32 ratio;
    u32 current;
    if (!((BUYO_ROTATION_KEY *)motion->p[1])) {
        primary.x = object->Ang[0];
        primary.y = object->Ang[1];
        primary.z = object->Ang[2];
    } else {
        const f32 *frameValue = &MtnInfo.CurrFrame;
        f32 frame = *frameValue;
        current = (u32)frame;
        keys = ((BUYO_ROTATION_KEY *)motion->p[1]);
        first = keys;
        next = keys + 1;
        // DEV: original bug. The primary angle-key search can read beyond the track.
        while (current > first->keyframe && current >= next->keyframe) {
            ++first;
            ++next;
        }
        if ((u32)first->keyframe == MtnInfo.nbFrame - 1u) {
            next = keys;
            ratio = frame - (f32)(u32)first->keyframe;
        } else
            ratio = (frame - (f32)(u32)first->keyframe) /
                    (f32)((s32)next->keyframe - (s32)first->keyframe);
        AL_InterpolateSAngle(&first->angle, &next->angle, &primary, ratio);
    }
    if (link) {
        keys = ((BUYO_ROTATION_KEY *)link->p[1]);
        if (!keys) {
            linked.x = object->Ang[0];
            linked.y = object->Ang[1];
            linked.z = object->Ang[2];
        } else {
            const f32 *frameValue = &MtnInfo.CurrFrameLink;
            f32 frame = *frameValue;
            current = (u32)frame;
            first = keys;
            next = keys + 1;
            // DEV: original bug. The linked angle-key search can read beyond the track.
            while (current > first->keyframe && current >= next->keyframe) {
                ++first;
                ++next;
            }
            if ((u32)first->keyframe == MtnInfo.nbFrameLink - 1u) {
                next = keys;
                ratio = frame - (f32)(u32)first->keyframe;
            } else
                ratio = (frame - (f32)(u32)first->keyframe) /
                        (f32)((s32)next->keyframe - (s32)first->keyframe);
            AL_InterpolateSAngle(&first->angle, &next->angle, &linked, ratio);
        }
        AL_InterpolateAngle(&primary, &linked, &result, MtnInfo.LinkRatio);
        njRotateXYZ(NULL, result.x, result.y, result.z);
    } else
        njRotateXYZ(NULL, primary.x, primary.y, primary.z);
}

void AL_CalcMotionMatrix(AL_OBJECT *object)
{
    void **linked = &MtnInfo.mdataLink;
    BUYO_MOTION_NODE *link;
    alBuyoMotionNodeCursor = MtnInfo.mdata;
    link = *linked;
    AL_CalcMotionMatrixTranslate(object);
    AL_CalcMotionMatrixRotation(object);
    if (!(object->EvalFlags & 4)) {
        njScale(NULL, object->Scl[0], object->Scl[1], object->Scl[2]);
    }
    ++alBuyoMotionNodeCursor;
    MtnInfo.mdata = alBuyoMotionNodeCursor;
    if (link)
        *linked = link + 1;
}

void AL_SetCurrMatrixSub(AL_OBJECT *object)
{
    njPushMatrixEx();
    njTranslateV(NULL, (NJS_VECTOR *)object->Pos);
    njRotateXYZ(NULL, object->Ang[0], object->Ang[1], object->Ang[2]);
    njGetMatrix(object->pOldMatrix);
    if (object->pChild)
        AL_SetCurrMatrixSub(AL_CHUNK_OWNER(object->pChild));
    njPopMatrixEx();
    if (object->pSibling)
        AL_SetCurrMatrixSub(AL_CHUNK_OWNER(object->pSibling));
}

void AL_SetCurrMatrix(task *tp)
{
    chaowk *work = (chaowk *)tp->twp;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    AL_SetCurrMatrixSub(work->Shape.pObject);
    njPopMatrixEx();
}

void AL_CalcShadowPos(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    f32 groundOffset = 0.01f;
    switch (tree_counter) {
    case AL_PART_OFFICE: {
        AL_ICON *icon = &work->Icon;
        njGetTranslation(NULL, &icon->Pos);
        icon->Pos.y = __fmadds(0.045f, njSin(icon->PosPhase), icon->Pos.y);
        icon->PosPhase = (u32)icon->PosPhase + 0x470u;
        icon->PosPhase &= 0xFFFF;
        break;
    }
    case AL_PART_HEAD_POS: {
        NJS_POINT3 up = al_calc_shadow_pos_positive_y_axis;
        u16 shapeFlags;
        AL_SHAPE *shape;
        AL_ICON *icon;
        shape = &work->Shape;
        icon = &work->Icon;
        njPushMatrixEx();
        njUnitTransPortion(NULL);
        njCalcVector(NULL, &up, &icon->Up);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 2.0f, 0.0f);
        njGetTranslation(NULL, &shape->HeadPos);
        njPopMatrixEx();
        shapeFlags = (u16)shape->Flag;
        if (shapeFlags & 8) {
            shape->HeadPos.y = groundOffset + work->pos.y;
        }
        break;
    }
    case AL_PART_TONGUE_POS: {
        NJS_POINT3 forward = al_calc_shadow_pos_positive_z_axis;
        AL_SHAPE *shape;
        shape = &work->Shape;
        njPushMatrixEx();
        njUnitTransPortion(NULL);
        njCalcVector(NULL, &forward, &shape->MouthVec);
        njPopMatrixEx();
        njGetTranslation(NULL, &shape->MouthPos);
        break;
    }
    case AL_PART_EYE_L_POS: {
        NJS_POINT3 right = al_calc_shadow_pos_positive_x_axis;
        AL_SHAPE *shape;
        shape = &work->Shape;
        njPushMatrixEx();
        njUnitTransPortion(NULL);
        njCalcVector(NULL, &right, &shape->LeftEyeVec);
        njPopMatrixEx();
        njGetTranslation(NULL, &shape->LeftEyePos);
        break;
    }
    case AL_PART_EYE_R_POS: {
        NJS_POINT3 left = al_calc_shadow_pos_negative_x_axis;
        AL_SHAPE *shape;
        shape = &work->Shape;
        njPushMatrixEx();
        njUnitTransPortion(NULL);
        njCalcVector(NULL, &left, &shape->RightEyeVec);
        njPopMatrixEx();
        njGetTranslation(NULL, &shape->RightEyePos);
        break;
    }
    case AL_PART_BODY: {
        AL_SHAPE *shape;
        shape = &work->Shape;
        njGetTranslation(NULL, &shape->BodyPos);
        if ((u16)shape->Flag & 8) {
            shape->BodyPos.y = groundOffset + work->pos.y;
        }
        break;
    }
    case AL_PART_HAND_L: {
        NJS_POINT3 *position = &work->Shape.LeftHandPos;
        njGetTranslation(NULL, position);
        break;
    }
    case AL_PART_HAND_R: {
        NJS_POINT3 *position = &work->Shape.RightHandPos;
        njGetTranslation(NULL, position);
        break;
    }
    case AL_PART_REG_L: {
        AL_SHAPE *shape;
        shape = &work->Shape;
        njPushMatrixEx();
        njTranslate(NULL, al_buyobuyo_foot_x_offset_and_item_scale_step, -0.95f, 0.5f);
        njGetTranslation(NULL, &shape->LeftFootPos);
        njPopMatrixEx();
        if ((u16)shape->Flag & 8) {
            shape->LeftFootPos.y = groundOffset + work->pos.y;
        } else {
            shape->LeftFootPos.y += 0.4f;
        }
        break;
    }
    case AL_PART_REG_R: {
        AL_SHAPE *shape;
        shape = &work->Shape;
        njPushMatrixEx();
        njTranslate(NULL, al_buyobuyo_foot_x_offset_and_item_scale_step, -0.95f, -0.5f);
        njGetTranslation(NULL, &shape->RightFootPos);
        njPopMatrixEx();
        if ((u16)shape->Flag & 8) {
            shape->RightFootPos.y = groundOffset + work->pos.y;
        } else {
            shape->RightFootPos.y += 0.4f;
        }
        break;
    }
    }
}

void AL_BuyoBuyoObject(task *tp, AL_OBJECT *object)
{
    AL_MODEL *model = object->pModel;
    uintptr_t workspace =
        (uintptr_t)&tree_counter;
    njPushMatrixEx();
    AL_CalcMotionMatrix(object);
    AL_CalcShadowPos(tp);
    if (object->pPartsObject || object->pItemObject) {
        if (object->pItemObject) {
            if (object->ItemActiveFlag) {
                const f32 *maxScale;
                object->ItemScale += al_buyobuyo_foot_x_offset_and_item_scale_step;
                maxScale = &al_buyobuyo_translate_float_one;
                if (object->ItemScale > *maxScale) {
                    object->ItemScale = *maxScale;
                }
            } else {
                object->ItemScale -= al_buyobuyo_foot_x_offset_and_item_scale_step;
                if (object->ItemScale < 0.0f) {
                    object->ItemScale = 0.0f;
                    object->pItemObject = NULL;
                }
            }
        }
    } else {
        u32 flags = GET_CHAOWK(tp)->ChaoFlag;
        if ((flags & CHAO_FLAGS_CanJiggle) && model && (flags & CHAO_FLAGS_AnotherJiggleThing)) {
            if (object->CalcBuyoPosFlag) {
                NJS_POINT3 point;
                f32 maxDelta = 0.6f;
                f32 minDelta = -0.6f;
                f32 dx;
                f32 dy;
                f32 dz;
                f32 weight;
                f32 spring;
                f32 friction;
                NJS_VECTOR displacement;
                njPushMatrixEx();
                njGetMatrix((NJS_MATRIX *)(workspace + 0x60));
                njSubMatrix((NJS_MATRIX *)(workspace + 0x60), object->pOldMatrix);
                njUnitTransPortion(object->pOldMatrix);
                njInvertMatrix(object->pOldMatrix);
                njPushMatrix(&nj_unit_matrix);
                njMultiMatrix(NULL, object->pOldMatrix);
                njMultiMatrix(NULL, (NJS_MATRIX *)(workspace + 0x60));
                njCalcPoint(NULL, &object->OrgPos, &point);
                njPopMatrixEx();
                njPopMatrixEx();
                njGetMatrix(object->pOldMatrix);
                dx = object->Velo.x - point.x;
                dy = object->Velo.y - point.y;
                dz = object->Velo.z - point.z;
                if (dx > maxDelta) {
                    dx = maxDelta;
                } else if (dx < minDelta) {
                    dx = minDelta;
                }
                if (dy > maxDelta) {
                    dy = maxDelta;
                } else if (dy < minDelta) {
                    dy = minDelta;
                }
                if (dz > maxDelta) {
                    dz = maxDelta;
                } else if (dz < minDelta) {
                    dz = minDelta;
                }
                weight = object->Weight;
                object->Pos[0] += weight * dx + object->Velo.x;
                object->Pos[1] += weight * dy + object->Velo.y;
                object->Pos[2] += weight * dz + object->Velo.z;
                displacement.x = object->Pos[0] - object->OrgPos.x;
                displacement.y = object->Pos[1] - object->OrgPos.y;
                displacement.z = object->Pos[2] - object->OrgPos.z;
                spring = object->Spring;
                object->Velo.x -= spring * displacement.x;
                object->Velo.y -= spring * displacement.y;
                object->Velo.z -= spring * displacement.z;
                friction = object->Friction;
                object->Velo.x *= friction;
                object->Velo.y *= friction;
                object->Velo.z *= friction;
            }
            if (!object->NoBuyoFlag) {
                f32 maxDelta = 0.6f;
                f32 minDelta = -0.6f;
                AL_VERTEX_INFO *info;
                CNK_VN_VERTEX *vertex, *end;
                NJS_POINT3 *original;
                NJS_POINT3 *normal;
                NJS_POINT3 *transformed;
                njPushMatrixEx();
                njGetMatrix((NJS_MATRIX *)(workspace + 0x60));
                njSubMatrix((NJS_MATRIX *)(workspace + 0x60), object->pOldMatrix);
                njUnitTransPortion(object->pOldMatrix);
                njInvertMatrix(object->pOldMatrix);
                njPushMatrix(&nj_unit_matrix);
                njMultiMatrix(NULL, object->pOldMatrix);
                njMultiMatrix(NULL, (NJS_MATRIX *)(workspace + 0x60));
                njCalcPoints(NULL, model->pOrgVertexPos, ((NJS_POINT3 *)(workspace + 0xC90)),
                             model->nbVertex);
                njPopMatrixEx();
                njPopMatrixEx();
                njGetMatrix(object->pOldMatrix);
                vertex = model->pVertex;
                end = vertex + (u32)model->nbVertex;
                info = model->pVertexInfo;
                original = model->pOrgVertexPos;
                normal = model->pOrgVertexNormal;
                transformed = ((NJS_POINT3 *)(workspace + 0xC90));
                for (; vertex < end; ++vertex, ++info, ++transformed, ++original, ++normal) {
                    f32 vx = info->Velo.x;
                    f32 vy = info->Velo.y;
                    f32 vz = info->Velo.z;
                    f32 px = vertex->Pos.x;
                    f32 py = vertex->Pos.y;
                    f32 pz = vertex->Pos.z;
                    f32 dx = vx - transformed->x;
                    f32 dy = vy - transformed->y;
                    f32 dz = vz - transformed->z;
                    f32 weight = info->Weight;
                    f32 spring;
                    f32 friction;
                    f32 restX;
                    f32 restY;
                    f32 restZ;

                    if (dx > maxDelta) {
                        dx = maxDelta;
                    } else if (dx < minDelta) {
                        dx = minDelta;
                    }
                    if (dy > maxDelta) {
                        dy = maxDelta;
                    } else if (dy < minDelta) {
                        dy = minDelta;
                    }
                    if (dz > maxDelta) {
                        dz = maxDelta;
                    } else if (dz < minDelta) {
                        dz = minDelta;
                    }
                    px += weight * dx + vx;
                    py += weight * dy + vy;
                    pz += weight * dz + vz;
                    restX = px - original->x;
                    restY = py - original->y;
                    restZ = pz - original->z;
                    spring = info->Spring;
                    friction = info->Friction;
                    vx -= spring * restX;
                    vy -= spring * restY;
                    vz -= spring * restZ;
                    vx *= friction;
                    vy *= friction;
                    vz *= friction;
                    info->Velo.x = vx;
                    info->Velo.y = vy;
                    info->Velo.z = vz;
                    switch (tree_counter) {
                    case AL_PART_EYE_L:
                    case AL_PART_EYELID_L:
                    case AL_PART_EYE_R:
                    case AL_PART_EYELID_R:
                        break;
                    default:
                        vertex->Pos.x = px;
                        vertex->Pos.y = py;
                        vertex->Pos.z = pz;
                        break;
                    }
                    vertex->Normal.x = normal->x + restX;
                    vertex->Normal.y = normal->y + restY;
                    vertex->Normal.z = normal->z + restZ;
                }
            }
            DCStoreRangeNoSync(model->pVertex, (u32)model->nbVertex * sizeof(*model->pVertex));
        }
    }
    ++tree_counter;
    if (object->pChild) {
        AL_BuyoBuyoObject(tp, AL_CHUNK_OWNER(object->pChild));
    }
    njPopMatrixEx();
    if (object->pSibling) {
        AL_BuyoBuyoObject(tp, AL_CHUNK_OWNER(object->pSibling));
    }
}

void AL_BuyoBuyoControl(task *tp)
{
    chaowk *work = (chaowk *)tp->twp;
    tree_counter = 0;
    AL_InitCalcMotionMatrix(tp);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    AL_BuyoBuyoObject(tp, work->Shape.pObject);
    njPopMatrixEx();
}

const f32 al_buyobuyo_foot_x_offset_and_item_scale_step = ASSET_lbl_60_rodata_78;
const f32 al_buyobuyo_translate_float_one = ASSET_al_buyobuyo_translate_float_one;
