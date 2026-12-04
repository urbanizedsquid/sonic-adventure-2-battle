#include "assets/ChaoMain/al_race_opponent.inc"

#include <math.h>
/* Chao race opponent population and shape setup. */
#include <include/chao/shared/al_runtime_private.h>

float AL_CalcBuyoTreeWeight(AL_OBJECT *object, AL_OBJECT *reference, AL_OBJECT *position, float distance)
{
    float threshold;
    float weight;
    float slope;
    if (reference)
  {
        slope = reference->pBuyoParam->Weight3;
        if (position)
            weight = AL_CalcBuyoTreeWeight(reference, 0, 0, njScalor((NJS_VECTOR *)position->Pos));
        else
            weight = AL_CalcBuyoTreeWeight(reference, 0, 0, njScalor((NJS_VECTOR *)object->Pos));
    }
  else
  {
        threshold = object->pBuyoParam->Weight1;
        weight = object->pBuyoParam->Weight2;
        slope = object->pBuyoParam->Weight3;
    }
    if (distance < object->pBuyoParam->Weight1)
        return weight;
    return (slope * (distance - threshold)) + weight;
}

float AL_CalcBuyoDistanceWeight(AL_OBJECT *object, AL_OBJECT *reference, AL_OBJECT *position, float distance)
{
    float threshold;
    float weight;
    float slope;
    if (reference)
  {
        threshold = reference->pBuyoParam->Weight1;
        weight = reference->pBuyoParam->Weight2;
        slope = reference->pBuyoParam->Weight3;
    }
  else
  {
        threshold = object->pBuyoParam->Weight1;
        weight = object->pBuyoParam->Weight2;
        slope = object->pBuyoParam->Weight3;
    }
    if (distance < object->pBuyoParam->Weight1)
        return weight;
    return (slope * (distance - threshold)) + weight;
}

int AL_IsRaceOpponentPart(int type)
{
    int *entry = alRaceOpponentPartLookup;
    while (*entry != -1)
  {
        /* Part IDs share words with the signed end marker. */
        const unsigned int part = *(const unsigned int *)entry;
        if ((int)part == type)
            return 1;
        ++entry;
    }
    return 0;
}

void AL_UpdateRaceOpponentBuyo(task *tp)
{
    extern const f32 chaoRaceOpponentSpringMultiplier;
    extern const f32 chao_race_opponent_max_friction;
    extern const f32 chao_race_opponent_friction_response_gain;
    s32 index = 0;
    NJS_CNK_OBJECT **objects = GET_CHAOWK(tp)->Shape.CurrObjectList;
    for (; index < 40; ++index, ++objects)
  {
        AL_OBJECT *object = AL_CHUNK_OWNER(*objects);
        AL_MODEL *model = object->pModel;
        if (model)
    {
            AL_BUYO_PARAM *parameters = object->pBuyoParam;
            NJS_POINT3 *position = model->pOrgVertexPos;
            AL_VERTEX_INFO *info = model->pVertexInfo;
            CNK_VN_VERTEX *vertex = model->pVertex;
            CNK_VN_VERTEX *end = vertex + model->nbVertex;
            struct {
                f32 springRest;
                f32 springWeight;
                f32 baseFriction;
                f32 weightedFriction;
            } coefficients;
            NJS_POINT3 *localCenter;
            AL_BUYO_PARAM *referenceParameters;
            coefficients.springRest = parameters->Spring1;
            coefficients.springWeight = parameters->Spring2;
            coefficients.baseFriction = parameters->Friction1;
            coefficients.weightedFriction = parameters->Friction2;
            if (AL_IsRaceOpponentPart(index) && object->pParent)
      {
                AL_OBJECT *reference = object->pParent;
                AL_OBJECT *intermediate = NULL;
                NJS_POINT3 *center;
                if (!reference->pModel)
        {
                    intermediate = reference;
                    reference = reference->pParent;
                }
                referenceParameters = reference->pBuyoParam;
                if (referenceParameters)
                    center = &referenceParameters->Center;
                else
                    center = NULL;
                for (; vertex < end; ++position, ++vertex, ++info)
        {
                    NJS_POINT3 transformed;
                    f32 distance;
                    njPushMatrix(&nj_unit_matrix);
                    if (intermediate)
          {
                        njTranslateEx(&intermediate->Position);
                        njRotateXYZ(NULL, intermediate->Ang[0], intermediate->Ang[1], intermediate->Ang[2]);
                        if (!(intermediate->EvalFlags & 4))
                            njScale(NULL, intermediate->Scl[0], intermediate->Scl[1], intermediate->Scl[2]);
                    }
                    njTranslateEx(&object->Position);
                    njRotateXYZ(NULL, object->Ang[0], object->Ang[1], object->Ang[2]);
                    njCalcPoint(NULL, position, &transformed);
                    njPopMatrixEx();
                    if (center)
                        distance = njDistanceP2P(center, &transformed);
                    else
                        distance = njScalor(&transformed);
                    if (index == 27)
                        info->Weight = AL_CalcBuyoDistanceWeight(object, reference, intermediate, distance);
                    else
                        info->Weight = AL_CalcBuyoTreeWeight(object, reference, intermediate, distance);
                    info->Spring = (coefficients.springWeight * info->Weight) + coefficients.springRest;
                    info->Spring *= chaoRaceOpponentSpringMultiplier;
                    info->Friction = (coefficients.weightedFriction * info->Weight) + coefficients.baseFriction;
                    {
                        const f32 *limit = &chao_race_opponent_max_friction;
                        if (info->Friction > *limit)
                            info->Friction = *limit;
                    }
                    {
                        f32 gain = chao_race_opponent_friction_response_gain;
                        f32 unabsorbed = al_shape_copy_float_one - info->Friction;
                        info->Friction = __fnmsubs(gain, unabsorbed, al_shape_copy_float_one);
                    }
                }

            }
      else
      {
                referenceParameters = object->pBuyoParam;
                localCenter = &referenceParameters->Center;
                for (; vertex < end; ++position, ++vertex, ++info)
        {
                    f32 distance = njDistanceP2P(localCenter, position);
                    info->Weight = AL_CalcBuyoTreeWeight(object, NULL, NULL, distance);
                    info->Spring = (coefficients.springWeight * info->Weight) + coefficients.springRest;
                    info->Spring *= chaoRaceOpponentSpringMultiplier;
                    info->Friction = (coefficients.weightedFriction * info->Weight) + coefficients.baseFriction;
                    {
                        const f32 *limit = &chao_race_opponent_max_friction;
                        if (info->Friction > *limit)
                            info->Friction = *limit;
                    }
                    {
                        f32 gain = chao_race_opponent_friction_response_gain;
                        f32 unabsorbed = al_shape_copy_float_one - info->Friction;
                        info->Friction = __fnmsubs(gain, unabsorbed, al_shape_copy_float_one);
                    }
                }

      }
        }
    }

}

s32 AL_CopyRaceOpponentChunkVertices(AL_OBJECT *object)
{
    AL_MODEL *model = object->pModel;
    if (model)
  {
        /* A two-word vertex chunk header precedes pairs of position and normal vectors. */
        NJS_POINT3 *positions;
        NJS_POINT3 *normals;
        AL_VERTEX_INFO *info;
        s32 count = ((u32)model->VList[1]) >> 16;
        NJS_POINT3 *vectors = (NJS_POINT3 *)(model->VList + 2);
        NJS_POINT3 *end;
        model->nbVertex = count;
        model->pVertex = (CNK_VN_VERTEX *)vectors;
        positions = syCalloc(count, sizeof(NJS_POINT3));
        if (!positions)
    {
            AL_FreeChaoObject(object);
            return 0;
        }
        normals = syCalloc(count, sizeof(NJS_POINT3));
        if (!normals)
    {
            AL_FreeChaoObject(object);
            return 0;
        }
        info = syCalloc(count, sizeof(AL_VERTEX_INFO));
        if (!info)
    {
            syFree(positions);
            syFree(normals);
            AL_FreeChaoObject(object);
            return 0;
        }
        end = vectors + count * 2;
        model->pOrgVertexPos = positions;
        model->pOrgVertexNormal = normals;
        model->pVertexInfo = info;
        for (; vectors < end; vectors += 2, ++positions, ++normals, ++info)
    {
            NJS_VECTOR *velocity = &info->Velo;
            velocity->x = al_shape_copy_float_zero;
            velocity->y = al_shape_copy_float_zero;
            velocity->z = al_shape_copy_float_zero;
            *positions = vectors[0];
            *normals = vectors[1];
        }
    }
    ++ChaoRaceOpponentLoadCount;
    if (object->pChild)
        AL_CopyRaceOpponentChunkVertices(AL_CHUNK_OWNER(object->pChild));
    if (object->pSibling)
        AL_CopyRaceOpponentChunkVertices(AL_CHUNK_OWNER(object->pSibling));
    return 1;
}

s32 AL_BuildRaceOpponentModels(task *tp)
{
    chaowk *work = (chaowk *)tp->twp;
    AL_SHAPE *shape = &work->Shape;
    struct {
        NJS_CNK_OBJECT **table;
        s32 index;
    } models;

    models.table = AL_RootObject;
    ChaoRaceOpponentBuyoParamIndex = 0;
    ChaoRaceOpponentLoadCount = 0;
    models.index = (work->pParamGC->type - 2) * 6;
    shape->pObject = AL_CopyChaoObject(models.table[models.index], models.table[2], (void *)0);
    if (!shape->pObject)
        return 0;
    AL_CollectChunkObjectList(&shape->pObject->ChunkObject, shape->CurrObjectList);
    shape->pObjectList = syCalloc(1, sizeof(AL_GROUP_OBJECT_LIST));
    if (!shape->pObjectList)
        return 0;
    AL_CollectChunkObjectList(models.table[models.index++], shape->pObjectList->child);
    AL_CollectChunkObjectList(models.table[models.index++], shape->pObjectList->normal);
    AL_CollectChunkObjectList(models.table[models.index++], shape->pObjectList->swim);
    AL_CollectChunkObjectList(models.table[models.index++], shape->pObjectList->fly);
    AL_CollectChunkObjectList(models.table[models.index++], shape->pObjectList->run);
    AL_CollectChunkObjectList(models.table[models.index], shape->pObjectList->power);
    shape->pObjectListH = syCalloc(1, sizeof(AL_GROUP_OBJECT_LIST));
    if (!shape->pObjectListH)
        return 0;
    AL_CollectChunkObjectList(models.table[6], shape->pObjectListH->child);
    AL_CollectChunkObjectList(models.table[7], shape->pObjectListH->normal);
    AL_CollectChunkObjectList(models.table[8], shape->pObjectListH->swim);
    AL_CollectChunkObjectList(models.table[9], shape->pObjectListH->fly);
    AL_CollectChunkObjectList(models.table[10], shape->pObjectListH->run);
    AL_CollectChunkObjectList(models.table[11], shape->pObjectListH->power);
    shape->pObjectListD = syCalloc(1, sizeof(AL_GROUP_OBJECT_LIST));
    if (!shape->pObjectListD)
        return 0;
    AL_CollectChunkObjectList(models.table[12], shape->pObjectListD->child);
    AL_CollectChunkObjectList(models.table[13], shape->pObjectListD->normal);
    AL_CollectChunkObjectList(models.table[14], shape->pObjectListD->swim);
    AL_CollectChunkObjectList(models.table[15], shape->pObjectListD->fly);
    AL_CollectChunkObjectList(models.table[16], shape->pObjectListD->run);
    AL_CollectChunkObjectList(models.table[17], shape->pObjectListD->power);
    AL_CopyRaceOpponentChunkVertices(shape->pObject);
    ALPaletteInit(tp);
    AL_Deform(tp);
    AL_FitToBaseObject(tp, ((chaowk *)tp->twp)->Shape.pObject);
    AL_UpdateRaceOpponentBuyo(tp);
    AL_SetCurrMatrix(tp);
    shape->IconColor = 0xFF66BBFF;
    AL_MaterialInit(tp);
    PPCSync();
    return 1;
}

void AL_RaceOpponentUpdateShape(task *tp)
{
    f32 itemScale;
    AL_SHAPE *shape = &((chaowk *)tp->twp)->Shape;
    if (((u16)shape->Flag) & 2)
  {
        AL_Deform(tp);
        AL_UpdateRaceOpponentBuyo(tp);
    }
    if (AL_IsHitKindWithNum(tp, 1, 150))
        shape->Flag = ((u16)shape->Flag) | 8;
    else
        shape->Flag = ((u16)shape->Flag) & (~8);
    if (shape->pLeftHandItemObject)
  {
        if (shape->LeftHandItemActiveFlag != al_shape_copy_float_zero)
    {
            shape->LeftHandItemScale += chao_race_opponent_hand_item_scale_step;
            if ((itemScale = shape->LeftHandItemScale) > al_shape_copy_float_one)
                shape->LeftHandItemScale = al_shape_copy_float_one;
        }
    else
    {
            shape->LeftHandItemScale -= chao_race_opponent_hand_item_scale_step;
            if ((itemScale = shape->LeftHandItemScale) < al_shape_copy_float_zero)
      {
                shape->LeftHandItemScale = al_shape_copy_float_zero;
                shape->pLeftHandItemObject = 0;
            }
        }
    }
    if (shape->pRightHandItemObject)
  {
        if (shape->RightHandItemActiveFlag != al_shape_copy_float_zero)
    {
            shape->RightHandItemScale += chao_race_opponent_hand_item_scale_step;
            if ((itemScale = shape->RightHandItemScale) > al_shape_copy_float_one)
                shape->RightHandItemScale = al_shape_copy_float_one;
        }
    else
    {
            shape->RightHandItemScale -= chao_race_opponent_hand_item_scale_step;
            if ((itemScale = shape->RightHandItemScale) < al_shape_copy_float_zero)
      {
                shape->RightHandItemScale = al_shape_copy_float_zero;
                shape->pRightHandItemObject = 0;
            }
        }
    }
    AL_BuyoBuyoControl(tp);
    PPCSync();
    GXInvalidateVtxCache();
}

void AL_RaceOpponentFreeShape(task *tp)
{
    AL_SHAPE *shape = &((chaowk *)tp->twp)->Shape;
    if (shape->pObjectList)
        syFree(shape->pObjectList);
    if (shape->pObjectListH)
        syFree(shape->pObjectListH);
    if (shape->pObjectListD)
        syFree(shape->pObjectListD);
    AL_PaletteFree(tp);
    AL_FreeChaoObject(shape->pObject);
}

int AL_RaceOpponentSetType(task *tp, int type)
{
    CHAO_PARAM_GC *param = ((chaowk *)tp->twp)->pParamGC;
    if (((unsigned int)type) >= 26)
        return 0;
    switch (type)
  {
    case 0:

    case 1:

    case 3:

    case 4:
        return 0;

  }

    AL_RaceOpponentFreeShape(tp);
    param->type = type;
    AL_BuildRaceOpponentModels(tp);
    AL_FaceInit(tp);
    AL_IconInit(tp);
    AL_InitPartsAndItems(tp);
    AL_InitPerception(tp);
    return 1;
}

#include <samt/core.h>
#include <samt/ninja/njchunk.h>

#include <include/chao/shared/al_chao_character_models.h>
#include <include/chao/shared/al_chao_evolution_models.h>

NJS_CNK_OBJECT *AL_RootObject[144] = {
    &object_al_ncz,      &object_al_ncn,      &object_al_ncs,      &object_al_ncf, &object_al_ncr,      &object_al_ncp,
    &object_al_hcz,      &object_al_hcn, &object_al_hcs,      &object_al_hcf,      &object_al_hcr,      &object_al_hcp,
    &object_al_dcz,      &object_al_dcn,      &object_al_dcs,      &object_al_dcf, &object_al_dcr,      &object_al_dcp,
    &object_al_nnz,      &object_al_nnn, &object_al_nns,      &object_al_nnf,      &object_al_nnr,      &object_al_nnp,
    &object_al_hnz,      &object_al_hnn,      &object_al_hns,      &object_al_hnf, &object_al_hnr,      &object_al_hnp,
    &object_al_dnz,      &object_al_dnn, &object_al_dns,      &object_al_dnf,      &object_al_dnr,      &object_al_dnp,
    &object_al_nsz,      &object_al_nsn,      &object_al_nss,      &object_al_nsf, &object_al_nsr,      &object_al_nsp,
    &object_al_hsz,      &object_al_hsn, &object_al_hss,      &object_al_hsf,      &object_al_hsr,      &object_al_hsp,
    &object_al_dsz,      &object_al_dsn,      &object_al_dss,      &object_al_dsf, &object_al_dsr,      &object_al_dsp,
    &object_al_nfz,      &object_al_nfn, &object_al_nfs,      &object_al_nff,      &object_al_nfr,      &object_al_nfp,
    &object_al_hfz,      &object_al_hfn,      &object_al_hfs,      &object_al_hff, &object_al_hfr,      &object_al_hfp,
    &object_al_dfz,      &object_al_dfn, &object_al_dfs,      &object_al_dff,      &object_al_dfr,      &object_al_dfp,
    &object_al_nrz,      &object_al_nrn,      &object_al_nrs,      &object_al_nrf, &object_al_nrr,      &object_al_nrp,
    &object_al_hrz,      &object_al_hrn, &object_al_hrs,      &object_al_hrf,      &object_al_hrr,      &object_al_hrp,
    &object_al_drz,      &object_al_drn,      &object_al_drs,      &object_al_drf, &object_al_drr,      &object_al_drp,
    &object_al_npz,      &object_al_npn, &object_al_nps,      &object_al_npf,      &object_al_npr,      &object_al_npp,
    &object_al_hpz,      &object_al_hpn,      &object_al_hps,      &object_al_hpf, &object_al_hpr,      &object_al_hpp,
    &object_al_dpz,      &object_al_dpn, &object_al_dps,      &object_al_dpf,      &object_al_dpr,      &object_al_dpp,
    &object_al_nchaos,   &object_al_nchaos,   &object_al_nchaos,   &object_al_nchaos, &object_al_nchaos,   &object_al_nchaos,
    &object_al_hchaos,   &object_al_hchaos, &object_al_hchaos,   &object_al_hchaos,   &object_al_hchaos,   &object_al_hchaos,
    &object_al_dchaos,   &object_al_dchaos,   &object_al_dchaos,   &object_al_dchaos, &object_al_dchaos,   &object_al_dchaos,
    &object_al_tails,    &object_al_tails, &object_al_tails,    &object_al_tails,    &object_al_tails,    &object_al_tails,
    &object_al_knuckles, &object_al_knuckles, &object_al_knuckles, &object_al_knuckles, &object_al_knuckles, &object_al_knuckles,
    &object_al_amy,      &object_al_amy, &object_al_amy,      &object_al_amy,      &object_al_amy,      &object_al_amy,
};

int alRaceOpponentPartLookup[15] = {
ASSET_alRaceOpponentPartLookup
};

#include <sa2b_types.h>

s16 ChaoRaceOpponentLoadCount;
s32 ChaoRaceOpponentBuyoParamIndex;
