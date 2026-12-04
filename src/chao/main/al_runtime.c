/** Chao runtime support for equipped parts, garden sight queries, and race course tracking. */
#include "assets/ChaoMain/al_runtime.inc"
/* Chao parts, paths, and perception. */
#include <include/chao/shared/al_runtime_private.h>
#include <include/chao/shared/al_path_bank.h>


#pragma defer_codegen off

f32 atan2f(f32, f32);

extern const f32 chaoGardenPlayerMaximumHeight;
extern const f32 chaoGardenPlayerLowHeightResetThreshold;
extern const f32 chaoGardenPlayerLowHeightResetY;

size_assert(NJS_MKEY_F, 0x10);
static_assert(offsetof(NJS_MKEY_F, point) == 0x4);
size_assert(AL_PERCEPTION_INFO, 0x398);
size_assert(AL_PERCEPTION, 0x15A4);
static_assert(offsetof(AL_PERCEPTION, Info) == 0x14);
static_assert(offsetof(AL_PERCEPTION, Sound) == 0x120C);

int AL_PartsIsMinimalFlagOn_BTL(task *task, int index)
{
    if (((chaowk *)task->twp)->pParamGC->PartsBTL.MinimalFlag & (1 << index))
        return 1;
    return 0;
}

void AL_PArtsMinimalFlagOn_DX(task *task, int index)
{
    ((chaowk *)task->twp)->pParamGC->PartsBTL.MinimalFlag |= 1 << index;
}

void AL_InitPartsAndItems(task *task)
{
    chaowk *work = (chaowk *)task->twp;
    int i;
    for (i = 0; i < 8; i++)
        AL_SetMinimalPart(task, i, work->pParamGC->PartsBTL.MinimalParts[i]);

    AL_InitItems(task);
}

void AL_InitItems(task *task)
{
    AL_InitItemTree(((chaowk *)task->twp)->Shape.pObject);
}

void AL_InitItemTree(AL_OBJECT *node)
{
    if (node)
  {
        AL_InitItemNode(node);
        if (node->pChild)
            AL_InitItemTree(AL_CHUNK_OWNER(node->pChild));
        if (node->pSibling)
            AL_InitItemTree(AL_CHUNK_OWNER(node->pSibling));
    }
}

void AL_InitItemNode(AL_OBJECT *node)
{
    node->pItemObject = 0;
    node->pItemTexlist = 0;
    node->ItemScale = runtime_item_scale_float_zero;
    node->ItemActiveFlag = 0;
}

void AL_RemoveItemAll(task *task)
{
    chaowk *work = (chaowk *)task->twp;
    AL_RemoveItemTree(work->Shape.pObject);
    work->Shape.LeftHandItemActiveFlag = runtime_item_scale_float_zero;
    work->Shape.RightHandItemActiveFlag = runtime_item_scale_float_zero;
}

void AL_RemoveItemTree(AL_OBJECT *node)
{
    if (node)
  {
        AL_RemoveItemNode(node);
        if (node->pChild)
            AL_RemoveItemTree(AL_CHUNK_OWNER(node->pChild));
        if (node->pSibling)
            AL_RemoveItemTree(AL_CHUNK_OWNER(node->pSibling));
    }
}

void AL_RemoveItemNode(AL_OBJECT *node)
{
    node->ItemActiveFlag = 0;
}

void AL_SetRightHandItem(task *task, NJS_CNK_OBJECT *object, NJS_TEXLIST *textures)
{
    chaowk *work = (chaowk *)task->twp;
    work->Shape.pRightHandItemObject = object;
    work->Shape.pRightHandItemTexlist = textures;
    work->Shape.RightHandItemScale = runtime_item_scale_float_zero;
    work->Shape.RightHandItemActiveFlag = runtime_item_scale_float_one;
}

void AL_SetLeftHandItem(task *task, NJS_CNK_OBJECT *object, NJS_TEXLIST *textures)
{
    chaowk *work = (chaowk *)task->twp;
    work->Shape.pLeftHandItemObject = object;
    work->Shape.pLeftHandItemTexlist = textures;
    work->Shape.LeftHandItemScale = runtime_item_scale_float_zero;
    work->Shape.LeftHandItemActiveFlag = runtime_item_scale_float_one;
}

void AL_SetItemOffset(task *task, int32_t index, AL_ITEM_INFO *item)
{
    chaowk *work = (chaowk *)task->twp;
    if (AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->pItemObject != item->pObject)
  {
        AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->ItemScale = runtime_item_scale_float_zero;
        AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->pItemObject = item->pObject;
    }
    AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->pItemObject = item->pObject;
    AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->pItemTexlist = item->pTexlist;
    AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->ItemOffsetPos = item->OffsetPos;
    AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->ItemOffsetAng = item->OffsetAng;
    AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->ItemActiveFlag = 1;
    AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->ItemOffsetFlag = 1;
}

void AL_SetItemWithTexlist(task *task, int index, NJS_CNK_OBJECT *object, NJS_TEXLIST *textures)
{
    chaowk *work = (chaowk *)task->twp;
    if (AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->pItemObject != object)
  {
        AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->ItemScale = runtime_item_scale_float_zero;
        AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->pItemObject = object;
    }
    AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->pItemTexlist = textures;
    AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->ItemActiveFlag = 1;
    AL_CHUNK_OWNER(work->Shape.CurrObjectList[index])->ItemOffsetFlag = 0;
}

#include "assets/ChaoMain/runtime_item_scale.inc"

#include <sa2b_types.h>

const f32 runtime_item_scale_float_zero =
ASSET_runtime_item_scale_float_zero
;
const f32 runtime_item_scale_float_one =
ASSET_runtime_item_scale_float_one
;

void AL_SetObakeHead(task *task, s32 value)
{
    ((chaowk *)task->twp)->pParamGC->body.ObakeHead = value;
}

void AL_RemoveMinimalPart(task *task, int index)
{
    AL_SetMinimalPart(task, index, -1);
}

void AL_SetMinimalPart(task *tp, s32 part, s32 animal)
{
    chaowk *work = (chaowk *)tp->twp;
    s32 i;
    if (animal >= 21)
        animal = -1;
    if (animal < 0)
        work->pParamGC->PartsBTL.MinimalParts[part] = -1;
    else
        work->pParamGC->PartsBTL.MinimalParts[part] = (s8)animal;
    for (i = 0; i < 2; ++i)
  {
        s32 node = MinimalPartShapeNodes[part][i];
        s32 model = MinimalPartModelIndices[part][i];
        if (node != (-1))
    {
            if (animal >= 0)
      {
                if (work->pParamGC->type == 2)
                    AL_CHUNK_OWNER(work->Shape.CurrObjectList[node])->pPartsObject = alMinimalTypeTwoPartModelsByAnimal[animal][model];
                else
                    AL_CHUNK_OWNER(work->Shape.CurrObjectList[node])->pPartsObject = alMinimalPartModelsByAnimal[animal][model];
            }
      else
                AL_CHUNK_OWNER(work->Shape.CurrObjectList[node])->pPartsObject = 0;
        }
    }

}

int AL_GetMinimalPart(task *task, int index)
{
    return ((chaowk *)task->twp)->pParamGC->PartsBTL.MinimalParts[index];
}

void AL_ClearParts(task *task)
{
    chaowk *work = (chaowk *)task->twp;
    work->pParamGC->PartsBTL.MinimalParts[0] = -1;
    work->pParamGC->PartsBTL.MinimalParts[1] = -1;
    work->pParamGC->PartsBTL.MinimalParts[2] = -1;
    work->pParamGC->PartsBTL.MinimalParts[3] = -1;
    work->pParamGC->PartsBTL.MinimalParts[4] = -1;
    work->pParamGC->PartsBTL.MinimalParts[5] = -1;
    work->pParamGC->PartsBTL.MinimalParts[6] = -1;
    work->pParamGC->PartsBTL.MinimalParts[7] = -1;
    AL_ClearPartsTree(work->Shape.pObject);
}

void AL_ClearPartsTree(AL_OBJECT *node)
{
    if (node)
  {
        node->pPartsObject = 0;
        if (node->pChild)
            AL_ClearPartsTree(AL_CHUNK_OWNER(node->pChild));
        if (node->pSibling)
            AL_ClearPartsTree(AL_CHUNK_OWNER(node->pSibling));
    }
}

int AL_HasMinimalPartModel(int kind, int index)
{
    return (alMinimalPartModelsByAnimal[kind][MinimalPartModelIndices[index][0]]) ? (1) : (0);
}

int AL_HasMinimalPartModelType2(int kind, int index)
{
    return (alMinimalTypeTwoPartModelsByAnimal[kind][MinimalPartModelIndices[index][0]]) ? (1) : (0);
}
/** Locate the racer between the course edges and update its ground plane, progress, and steering target. */
s32 AL_PathSearch(task *tp)
{
    chaowk *work = (chaowk *)tp->twp;
    NJS_MKEY_F *left = al_course_path_bank.side[alCurrentPathIndex][0];
    NJS_MKEY_F *right = al_course_path_bank.side[alCurrentPathIndex][1];
    NJS_POINT3 *position = &work->pos;

    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    s32 segment = (s32)work->CurrZone;
    u32 lastSegment = al_course_path_bank.motion[alCurrentPathIndex]->nbFrame;
    s32 previousSegment = segment;
    NJS_POINT3 *leftCurrent;
    NJS_POINT3 *rightCurrent;
    NJS_POINT3 *leftNext;
    NJS_POINT3 *rightNext;
    NJS_VECTOR normal;
    f32 firstDistance;
    f32 ratio;
    f32 projected;
    f32 across;
    f32 inverseAcross;
    u32 flags;
    if (((u16)segment) != 0)
  {
        --segment;
    }
    left += (u16)segment;
    right += (u16)segment;
    while (((u16)segment) <= lastSegment)
  {
        leftCurrent = &left->point;
        rightCurrent = &right->point;
        leftNext = &(++left)->point;
        rightNext = &(++right)->point;
        AL_CalcPathPlaneNormal(leftNext, position, rightNext, &normal);
        if (normal.y > 0.0f)
    {
            AL_CalcPathPlaneNormal(leftCurrent, position, leftNext, &normal);
            if (normal.y < 0.0f)
      {
                NJS_POINT3 flatPosition;
                NJS_LINE edge;
                NJS_POINT3 closest;
                flatPosition.x = position->x;
                flatPosition.y = 0.0f;
                flatPosition.z = position->z;
                edge.px = leftCurrent->x;
                edge.py = 0.0f;
                edge.pz = leftCurrent->z;
                edge.vx = leftNext->x - leftCurrent->x;
                edge.vy = 0.0f;
                edge.vz = leftNext->z - leftCurrent->z;
                njDistanceP2L(&flatPosition, &edge, &closest);
                if (work->ChaoFlag & 0x40)
        {
                    position->x = closest.x;
                    position->z = closest.z;
                }
            }
            AL_CalcPathPlaneNormal(position, leftCurrent, rightNext, &normal);
            if (normal.y >= 0.0f)
      {
                AL_CalcPathPlaneNormal(position, rightNext, leftNext, &normal);
                if (normal.y >= 0.0f)
        {
                    NJS_LINE down;
                    NJS_PLANE plane;
                    NJS_POINT3 intersection;
                    NJS_PLANE *zonePlane = &work->Zone.Plane;
                    down.px = position->x;
                    down.py = position->y;
                    down.pz = position->z;
                    down.vx = 0.0f;
                    down.vy = -1.0f;
                    down.vz = 0.0f;
                    plane.px = leftCurrent->x;
                    plane.py = leftCurrent->y;
                    plane.pz = leftCurrent->z;
                    AL_CalcPathPlaneNormal(leftCurrent, rightNext, leftNext, &normal);
                    plane.vx = normal.x;
                    plane.vy = normal.y;
                    plane.vz = normal.z;
                    njDistanceL2PL(&down, &plane, &intersection);
                    zonePlane->px = leftCurrent->x;
                    zonePlane->py = leftCurrent->y;
                    zonePlane->pz = leftCurrent->z;
                    zonePlane->vx = normal.x;
                    zonePlane->vy = normal.y;
                    zonePlane->vz = normal.z;
                    if ((work->ChaoFlag & 0x40) && (position->y < intersection.y))
          {
                        move->Flag |= 0x400;
                        if (!(move->Flag & 4))
            {
                            move->Velo.x *= move->BoundFriction;
                            move->Velo.y *= move->BoundFriction;
                            move->Velo.z *= move->BoundFriction;
                        }
                        move->Flag &= ~4;
                        if (move->Velo.y < 0.0f)
            {
                            move->Velo.y *= -0.5f;
                        }
                        position->y = intersection.y;
                        if (normal.y < 0.6f)
            {
                            move->Flag |= 0x800;
                            move->Flag &= ~0x400;
                        }
                    }
                }
            }
            AL_CalcPathPlaneNormal(rightCurrent, position, rightNext, &normal);
            if (normal.y > 0.0f)
      {
                NJS_POINT3 flatPosition;
                NJS_LINE edge;
                NJS_POINT3 closest;
                flatPosition.x = position->x;
                flatPosition.y = 0.0f;
                flatPosition.z = position->z;
                edge.px = rightCurrent->x;
                edge.py = 0.0f;
                edge.pz = rightCurrent->z;
                edge.vx = rightNext->x - rightCurrent->x;
                edge.vy = 0.0f;
                edge.vz = rightNext->z - rightCurrent->z;
                njDistanceP2L(&flatPosition, &edge, &closest);
                if (work->ChaoFlag & 0x40)
        {
                    position->x = closest.x;
                    position->z = closest.z;
                }
            }
            AL_CalcPathPlaneNormal(position, rightNext, leftCurrent, &normal);
            if (normal.y >= 0.0f)
      {
                AL_CalcPathPlaneNormal(position, leftCurrent, rightCurrent, &normal);
                if (normal.y >= 0.0f)
        {
                    NJS_LINE down;
                    NJS_PLANE plane;
                    NJS_POINT3 intersection;
                    NJS_PLANE *zonePlane = &work->Zone.Plane;
                    down.px = position->x;
                    down.py = position->y;
                    down.pz = position->z;
                    down.vx = 0.0f;
                    down.vy = -1.0f;
                    down.vz = 0.0f;
                    plane.px = leftCurrent->x;
                    plane.py = leftCurrent->y;
                    plane.pz = leftCurrent->z;
                    AL_CalcPathPlaneNormal(rightNext, leftCurrent, rightCurrent, &normal);
                    plane.vx = normal.x;
                    plane.vy = normal.y;
                    plane.vz = normal.z;
                    njDistanceL2PL(&down, &plane, &intersection);
                    if (njScalor(&normal) > 0.0f)
          {
                        njUnitVector(&normal);
                    }
                    zonePlane->px = intersection.x;
                    zonePlane->py = intersection.y;
                    zonePlane->pz = intersection.z;
                    zonePlane->vx = normal.x;
                    zonePlane->vy = normal.y;
                    zonePlane->vz = normal.z;
                    if ((work->ChaoFlag & 0x40) && (position->y < intersection.y))
          {
                        move->Flag |= 0x400;
                        if (!(move->Flag & 4))
            {
                            move->Velo.x *= move->BoundFriction;
                            move->Velo.y *= move->BoundFriction;
                            move->Velo.z *= move->BoundFriction;
                        }
                        move->Flag &= ~4;
                        if (move->Velo.y < 0.0f)
            {
                            move->Velo.y *= -0.1f;
                        }
                        position->y = intersection.y;
                        if (normal.y < 0.6f)
            {
                            move->Flag |= 0x800;
                            move->Flag &= ~0x400;
                        }
                    }
                }
            }
            if (((u16)segment) == ((u16)previousSegment))
      {
                work->ChaoFlag &= ~1;
            }
      else
      {
                work->ChaoFlag |= 1;
            }
            {
                NJS_POINT3 flatPosition;
                NJS_LINE edge;
                NJS_POINT3 closest;
                flatPosition.x = position->x;
                flatPosition.y = 0.0f;
                flatPosition.z = position->z;
                edge.px = leftCurrent->x;
                edge.py = 0.0f;
                edge.pz = leftCurrent->z;
                edge.vx = rightCurrent->x - leftCurrent->x;
                edge.vy = 0.0f;
                edge.vz = rightCurrent->z - leftCurrent->z;
                firstDistance = njDistanceP2L(&flatPosition, &edge, &closest);
                edge.px = leftNext->x;
                edge.py = 0.0f;
                edge.pz = leftNext->z;
                edge.vx = rightNext->x - leftNext->x;
                edge.vy = 0.0f;
                edge.vz = rightNext->z - leftNext->z;
                projected = firstDistance / (firstDistance + njDistanceP2L(&flatPosition, &edge, &closest));
                ratio = projected;
                if (projected < 0.0f)
        {
                    ratio = 0.0f;
                }
                if (ratio >= 1.0f)
        {
                    ratio = 1.0f;
                }
                work->CurrZone = ((f32)((u16)segment)) + ratio;
            }
            flags = ((chaowk *)tp->twp)->ChaoFlag;
            if (flags & 0x8000)
      {
                const NJS_POINT3 *leftPoint;
                const NJS_POINT3 *rightPoint;
                NJS_POINT3 *aimPosition;
                aimPosition = &move->AimPos;
                across = work->Zone.Ratio;
                inverseAcross = 1.0f - across;
                if (flags & 0x10000)
        {
                    --left;
                    --right;
                }
                leftPoint = &left[1].point;
                rightPoint = &right[1].point;
                aimPosition->x = (leftPoint->x * inverseAcross) + (rightPoint->x * across);
                aimPosition->y = (leftPoint->y * inverseAcross) + (rightPoint->y * across);
                aimPosition->z = (leftPoint->z * inverseAcross) + (rightPoint->z * across);
            }
            return 1;
        }
        ++segment;
    }

    return 0;
}

void AL_CalcPathPlaneNormal(NJS_POINT3 *a, NJS_POINT3 *b, NJS_POINT3 *c, NJS_POINT3 *output)
{
    NJS_POINT3 ab;
    NJS_POINT3 ac;
    ab.x = b->x - a->x;
    ab.y = b->y - a->y;
    ab.z = b->z - a->z;
    ac.x = c->x - a->x;
    ac.y = c->y - a->y;
    ac.z = c->z - a->z;
    njOuterProduct(&ab, &ac, output);
}

void AL_SetPathIndex(s32 pathIndex)
{
    alCurrentPathIndex = pathIndex;
}

task *AL_GetSeenToyTask(task *task)
{
    FoundEntry *entry = AL_GetSeenToy(task);
    if ((entry && entry->pEntry) && entry->pEntry->tp)
        return entry->pEntry->tp;
    return 0;
}

FoundEntry *AL_GetSeenToy(task *task)
{
    FoundList *list = &((chaowk *)task->twp)->Perception.Toy;
    FoundEntry *result = 0;
    if (list->InSightFlag)
  {
        short selected = list->NearestNum;
        if (selected >= 0)
            result = &list->list[selected];
    }
    return result;
}

FoundEntry *AL_GetFoundTree(task *task)
{
    FoundList *list = &((chaowk *)task->twp)->Perception.Tree;
    FoundEntry *result = 0;
    if (list->InSightFlag)
  {
        short selected = list->NearestNum;
        if (selected >= 0)
            result = &list->list[selected];
    }
    return result;
}

task *AL_GetFoundFruitTask(task *task)
{
    FoundEntry *entry = AL_GetSeenFruit(task);
    if ((entry && entry->pEntry) && entry->pEntry->tp)
        return entry->pEntry->tp;
    return 0;
}

FoundEntry *AL_GetSeenFruit(task *task)
{
    FoundList *list = &((chaowk *)task->twp)->Perception.Fruit;
    FoundEntry *result = 0;
    if (list->InSightFlag)
  {
        short selected = list->NearestNum;
        if (selected >= 0)
            result = &list->list[selected];
    }
    return result;
}

task *AL_GetSeenPlayerTask(task *task)
{
    if (AL_GetSeenPlayer(task))
        return playertp[0];
    return 0;
}

FoundEntry *AL_GetSeenPlayer(task *task)
{
    FoundList *list = &((chaowk *)task->twp)->Perception.Player;
    FoundEntry *result = 0;
    if (list->InSightFlag)
  {
        short selected = list->NearestNum;
        if (selected >= 0)
            result = &list->list[selected];
    }
    return result;
}
/** Refresh the nearest visible targets by category before the Chao scores its next intention. */
int AL_UpdatePerception(task *task)
{
    int result;
    AL_ResetPerception(task);
    result = AL_ScanPlayer(task);
    result |= AL_ScanChao(task);
    result |= AL_ScanFruit(task);
    result |= AL_ScanTrees(task);
    result |= AL_ScanToys(task);
    return result;
}

extern const f64 chao_runtime_radians_to_angle_units;

s32 AL_ScanToys(task *tp)
{
    task *target;
    s32 count;
    NJS_POINT3 *observer;
    s32 yaw;
    struct al_perception_link *link;
    chaowk *work;
    AL_PERCEPTION_INFO *perceived;
    s32 halfAngle;
    AL_PERCEPTION *sense;
    s16 selected;
    f32 range;
    NJS_POINT2 delta;

    work = (chaowk *)tp->twp;
    sense = &work->Perception;
    perceived = &sense->Toy;
    selected = 0;
    yaw = work->ang.y;
    range = sense->SightRange;
    halfAngle = sense->SightAngleHalf;
    observer = &work->pos;
    link = perceived->list;
    AL_ResetPerceptionList(perceived);
    count = ALW_CountEntry(ALW_CATEGORY_TOY);
    while (count > 0)
  {
        taskwk *targetWork;
        s32 visible = 0;
        f32 distance;
        --count;
        target = ALW_GetTaskCount(ALW_CATEGORY_TOY, (u16)count);
        if (target && (targetWork = target->twp) != NULL)
    {
            NJS_POINT3 *position = &targetWork->pos;
            distance = njDistanceP2P(observer, position);
            if (distance < range)
      {
                Angle angle;
                delta.x = position->x - observer->x;
                delta.y = position->z - observer->z;
                angle = (Angle)(chao_runtime_radians_to_angle_units * atan2f(delta.x, delta.y));
                if (((s32)((u16)DiffAngle(angle, yaw))) < halfAngle)
        {
                    perceived->InSightFlag = 1;
                    visible = 1;
                    link->InSightFlag = 1;
                    link->tgtdist = distance;
                    link->pEntry = (ALW_ENTRY_WORK *)target->fwp;
                }
            }
            if (visible)
      {
                if (distance < perceived->NearestDist)
        {
                    perceived->NearestDist = distance;
                    perceived->NearestNum = selected;
                }
                ++link;
                ++selected;
                ++perceived->nbPerception;
            }
        }
    }
  // DEV: original-bug. The toy scan falls through. The wrapper uses the value left in r3.
}
/** Search both tree registries together so the tree list has a single nearest visible target. */
s32 AL_ScanTrees(task *tp)
{
    chaowk *work = (chaowk *)tp->twp;
    AL_PERCEPTION *sense = &work->Perception;
    NJS_POINT3 *observer;
    s32 yaw;
    AL_PERCEPTION_INFO *perceived;
    struct al_perception_link *link;
    s32 halfAngle;
    s16 selected;
    f32 range;
    s32 count;
    NJS_POINT2 delta;

    perceived = &sense->Tree;
    selected = 0;
    yaw = work->ang.y;
    range = sense->SightRange;
    halfAngle = sense->SightAngleHalf;
    observer = &work->pos;
    link = perceived->list;
    AL_ResetPerceptionList(perceived);
    count = ALW_CountEntry(4);
    while (count > 0)
  {
        task *target;
        s32 visible = 0;
        f32 distance;
        --count;
        target = ALW_GetTaskCount(4, (u16)count);
        if (target)
    {
            taskwk *targetWork = target->twp;
            if (targetWork)
      {
                NJS_POINT3 *position = &targetWork->pos;
                distance = njDistanceP2P(observer, position);
                if (distance < range)
        {
                    Angle angle;
                    delta.x = position->x - observer->x;
                    delta.y = position->z - observer->z;
                    angle = (Angle)(chao_runtime_radians_to_angle_units * atan2f(delta.x, delta.y));
                    if (((s32)((u16)DiffAngle(angle, yaw))) < halfAngle)
          {
                        perceived->InSightFlag = 1;
                        visible = 1;
                        link->InSightFlag = 1;
                        link->tgtdist = distance;
                        link->pEntry = (ALW_ENTRY_WORK *)target->fwp;
                    }
                }
                if (visible)
        {
                    if (distance < perceived->NearestDist)
          {
                        perceived->NearestDist = distance;
                        perceived->NearestNum = selected;
                    }
                    ++link;
                    ++selected;
                    ++perceived->nbPerception;
                }
            }
        }
    }

    count = ALW_CountEntry(5);
    while (count > 0)
  {
        task *target;
        s32 visible = 0;
        f32 distance;
        --count;
        target = ALW_GetTaskCount(5, (u16)count);
        if (target)
    {
            taskwk *targetWork = target->twp;
            if (targetWork)
      {
                NJS_POINT3 *position = &targetWork->pos;
                distance = njDistanceP2P(observer, position);
                if (distance < range)
        {
                    Angle angle;
                    delta.x = position->x - observer->x;
                    delta.y = position->z - observer->z;
                    angle = (Angle)(chao_runtime_radians_to_angle_units * atan2f(delta.x, delta.y));
                    if (((s32)((u16)DiffAngle(angle, yaw))) < halfAngle)
          {
                        perceived->InSightFlag = 1;
                        visible = 1;
                        link->InSightFlag = 1;
                        link->tgtdist = distance;
                        link->pEntry = (ALW_ENTRY_WORK *)target->fwp;
                    }
                }
                if (visible)
        {
                    if (distance < perceived->NearestDist)
          {
                        perceived->NearestDist = distance;
                        perceived->NearestNum = selected;
                    }
                    ++link;
                    ++selected;
                    ++perceived->nbPerception;
                }
            }
        }
    }
  // DEV: original-bug. The tree scan falls through. The wrapper uses the value left in r3.
}

s32 AL_ScanFruit(task *tp)
{
    task *target;
    s32 count;
    NJS_POINT3 *observer;
    s32 yaw;
    struct al_perception_link *link;
    chaowk *work;
    AL_PERCEPTION_INFO *perceived;
    s32 halfAngle;
    AL_PERCEPTION *sense;
    s16 selected;
    f32 range;
    NJS_POINT2 delta;

    work = (chaowk *)tp->twp;
    sense = &work->Perception;
    perceived = &sense->Fruit;
    selected = 0;
    yaw = work->ang.y;
    range = sense->SightRange;
    halfAngle = sense->SightAngleHalf;
    observer = &work->pos;
    link = perceived->list;
    AL_ResetPerceptionList(perceived);
    count = ALW_CountEntry(ALW_CATEGORY_FRUIT);
    while (count > 0)
  {
        taskwk *targetWork;
        s32 visible = 0;
        f32 distance;
        --count;
        target = ALW_GetTaskCount(ALW_CATEGORY_FRUIT, (u16)count);
        if (target && (targetWork = target->twp) != NULL)
    {
            NJS_POINT3 *position = &targetWork->pos;
            distance = njDistanceP2P(observer, position);
            if (distance < range)
      {
                Angle angle;
                delta.x = position->x - observer->x;
                delta.y = position->z - observer->z;
                angle = (Angle)(chao_runtime_radians_to_angle_units * atan2f(delta.x, delta.y));
                if (((s32)((u16)DiffAngle(angle, yaw))) < halfAngle)
        {
          // DEV: original bug - the fruit scan has no bound on its 32 output links.
                    perceived->InSightFlag = 1;
                    visible = 1;
                    link->InSightFlag = 1;
                    link->tgtdist = distance;
                    link->pEntry = (ALW_ENTRY_WORK *)target->fwp;
                }
            }
            if (visible)
      {
                if (distance < perceived->NearestDist)
        {
                    perceived->NearestDist = distance;
                    perceived->NearestNum = selected;
                }
                ++link;
                ++selected;
                ++perceived->nbPerception;
            }
        }
    }
  // DEV: original-bug. The fruit scan falls through. The wrapper uses the value left in r3.
}

s32 AL_ScanChao(task *tp)
{
    chaowk *work = (chaowk *)tp->twp;
    AL_PERCEPTION *sense = &work->Perception;
    NJS_POINT3 *observer;
    s32 yaw;
    AL_PERCEPTION_INFO *perceived;
    struct al_perception_link *link;
    s32 halfAngle;
    s16 selected;
    f32 range;
    s32 remaining;
    int nextIndex;
    NJS_POINT2 delta;

    perceived = &sense->Chao;
    selected = 0;
    yaw = work->ang.y;
    range = sense->SightRange;
    halfAngle = sense->SightAngleHalf;
    observer = &work->pos;
    link = perceived->list;
    AL_ResetPerceptionList(perceived);
    for (remaining = ALW_CountEntry(ALW_CATEGORY_CHAO); remaining > 0; remaining = nextIndex)
  {
        task *target;
        s32 visible = 0;
        f32 distance;
        target = ALW_GetTaskCount(ALW_CATEGORY_CHAO, (u16)--remaining);
        nextIndex = remaining;
        if (target && (target != tp))
    {
            taskwk *targetWork = target->twp;
            if (targetWork)
      {
                NJS_POINT3 *position = &targetWork->pos;
                distance = njDistanceP2P(observer, position);
                if (distance < range)
        {
                    Angle angle;
                    delta.x = position->x - observer->x;
                    delta.y = position->z - observer->z;
                    angle = (Angle)(chao_runtime_radians_to_angle_units * atan2f(delta.x, delta.y));
                    if (((s32)((u16)DiffAngle(angle, yaw))) < halfAngle)
          {
                        perceived->InSightFlag = 1;
                        visible = 1;
                        link->InSightFlag = 1;
                        link->tgtdist = distance;
                        link->pEntry = (ALW_ENTRY_WORK *)target->fwp;
                    }
                }
                if (visible)
        {
                    if (distance < perceived->NearestDist)
          {
                        perceived->NearestDist = distance;
                        perceived->NearestNum = selected;
                    }
                    ++link;
                    ++selected;
                    ++perceived->nbPerception;
                }
            }
        }
    }
  // DEV: original-bug. The peer scan falls through. The wrapper uses the value left in r3.
}

s32 AL_ScanPlayer(task *tp)
{
    NJS_POINT3 *observer;
    s32 yaw;
    AL_PERCEPTION_INFO *perceived;
    struct al_perception_link *link;
    s32 halfAngle;
    s16 selected;
    f32 range;
    s32 count;
    NJS_POINT2 delta;
    chaowk *work;
    AL_PERCEPTION *sense;

    work = (chaowk *)tp->twp;
    sense = &work->Perception;
    perceived = &sense->Player;
    selected = 0;
    yaw = work->ang.y;
    range = sense->SightRange;
    halfAngle = sense->SightAngleHalf;
    observer = &work->pos;
    link = perceived->list;
    AL_ResetPerceptionList(perceived);
    count = 1;
    while (count > 0)
  {
        task *target;
        s32 visible = 0;
        f32 distance;
        --count;
        target = playertp[count];
        if (target)
    {
            taskwk *targetWork = target->twp;
            if (targetWork)
      {
                NJS_POINT3 *position = &targetWork->pos;
                distance = njDistanceP2P(observer, position);
                if (distance < range)
        {
                    Angle angle;
                    delta.x = position->x - observer->x;
                    delta.y = position->z - observer->z;
                    angle = (Angle)(chao_runtime_radians_to_angle_units * atan2f(delta.x, delta.y));
                    if (((s32)((u16)DiffAngle(angle, yaw))) < halfAngle)
          {
                        perceived->InSightFlag = 1;
                        visible = 1;
                        link->InSightFlag = 1;
                        link->tgtdist = distance;
                        link->pEntry = NULL;
                    }
                }
                if (visible)
        {
                    if (distance < perceived->NearestDist)
          {
                        perceived->NearestDist = distance;
                        perceived->NearestNum = selected;
                    }
                    ++link;
                    ++selected;
                    ++perceived->nbPerception;
                }
            }
        }
    }
  // DEV: original-bug. The player scan falls through. The wrapper uses the value left in r3.
}

void AL_ResetPerception(task *tp)
{
    AL_PERCEPTION *query = &GET_CHAOWK(tp)->Perception;
    AL_PERCEPTION_INFO *info = query->Info;
    AL_PERCEPTION_INFO *last = &query->Info[5];
    while (info <= last) {
        AL_ResetPerceptionList(info);
        ++info;
    }
}

void AL_ResetPerceptionList(AL_PERCEPTION_INFO *perceived)
{
    struct al_perception_link *link = perceived->list;
    struct al_perception_link *end = perceived->list + ((sizeof(perceived->list)) / (sizeof(perceived->list[0])));
    perceived->nbPerception = 0;
    perceived->InSightFlag = 0;
    perceived->HeardFlag = 0;
    perceived->SmellFlag = 0;
    perceived->NearestDist = chao_perception_unset_target_distance;
    perceived->NearestNum = -1;
    while (link < end)
  {
        AL_ResetPerceptionLink(link);
        ++link;
    }

}

void AL_ResetPerceptionLink(struct al_perception_link *link)
{
    link->info[0] = -1;
    link->info[1] = -1;
    link->info[2] = -1;
    link->info[3] = -1;
    link->tgtdist = chao_perception_unset_target_distance;
    link->InSightFlag = 0;
    link->HearFlag = 0;
    link->SmellFlag = 0;
    link->pEntry = (void *)0;
}

void AL_InitPerception(task *tp)
{
    AL_PERCEPTION *query = &((chaowk *)tp->twp)->Perception;
    AL_ResetPerception(tp);
    query->SightRange = chao_perception_default_sight_range;
    query->SightAngle = 20024;
    query->SightAngleHalf = query->SightAngle >> 1;
    query->HearRange = ChaoDefaultHearingAndSmellRange;
    query->SmellRange = ChaoDefaultHearingAndSmellRange;
}

s32 alCurrentPathIndex;

const f64 chao_runtime_radians_to_angle_units =
ASSET_lbl_60_rodata_6AB0
;


/* Initial perception range and nearest-object distance. */
const float chao_perception_unset_target_distance =
ASSET_lbl_60_rodata_6AB8
;
const float chao_perception_default_sight_range =
ASSET_lbl_60_rodata_6ABC
;

#include <types.h>

const f32 ChaoDefaultHearingAndSmellRange =
ASSET_ChaoDefaultHearingAndSmellRange
;

int MinimalPartShapeNodes[8][2] = {
ASSET_MinimalPartShapeNodes
};

int MinimalPartModelIndices[8][2] = {
ASSET_MinimalPartModelIndices
};
