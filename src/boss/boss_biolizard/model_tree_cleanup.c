#include "assets/boss_last1D/model_tree_cleanup.inc"

#include <include/boss/boss_biolizard/model_bindings.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

extern int BossLast1ModelTreeCleanupSignedWordValues[32];
extern s32 BossLast1ModelTreeCleanupSignedWordStorage;
extern NJS_CNK_OBJECT *BossLast1ModelTreeCleanupObjectPointer;
extern void *syCalloc(u32 count, u32 size);
extern void syFree(void *);
void BL1IndexModelNodes(NJS_CNK_OBJECT *model)
{
    NJS_CNK_OBJECT **entry = boss_last1_model_bindings_object_table;
    int *index = BossLast1ModelTreeCleanupSignedWordValues;
    signed char i;
    for (i = 0; i < 32; entry++, index++, i++)
        if (*entry == model)
            *index = BossLast1ModelTreeCleanupSignedWordStorage;
    BossLast1ModelTreeCleanupSignedWordStorage++;
    if (model->child)
        BL1IndexModelNodes(model->child);
    if (model->sibling)
        BL1IndexModelNodes(model->sibling);
}

NJS_MOTION *BL1FindPairedMotion(NJS_MOTION *motion)
{
    signed char i;
    for (i = 0; i < 8; i++) {
        if (motion == boss_last1_model_bindings_motion_table[i][0])
            return boss_last1_model_bindings_motion_table[i][1];
        if (motion == boss_last1_model_bindings_motion_table[i][1])
            return boss_last1_model_bindings_motion_table[i][0];
    }
    return 0;
}

NJS_CNK_OBJECT *BL1CopyModelTree(NJS_CNK_OBJECT *model)
{
    NJS_CNK_OBJECT *copy = syCalloc(1, sizeof(NJS_CNK_OBJECT));
    if (!copy)
        return 0;
    *copy = *model;
    copy->evalflags &= ~2;
    copy->evalflags &= ~1;
    if (model->child) {
        NJS_CNK_OBJECT *child = BL1CopyModelTree(model->child);
        if (child)
            copy->child = child;
        else {
            syFree(copy);
            return 0;
        }
    }
    if (model->sibling) {
        NJS_CNK_OBJECT *sibling = BL1CopyModelTree(model->sibling);
        if (sibling)
            copy->sibling = sibling;
        else {
            syFree(copy);
            return 0;
        }
    }
    return copy;
}

NJS_CNK_OBJECT *BL1PrepareModelTree(NJS_CNK_OBJECT *model)
{
    if (!model)
        return 0;
    BossLast1ModelTreeCleanupSignedWordStorage = 0;
    BL1IndexModelNodes(model);
    return BossLast1ModelTreeCleanupObjectPointer = BL1CopyModelTree(model);
}

void BL1FreeModelTree(NJS_CNK_OBJECT *model)
{
    if (model) {
        if (model->child)
            BL1FreeModelTree(model->child);
        if (model->sibling)
            BL1FreeModelTree(model->sibling);
        syFree(model);
    }
}

typedef char Last1ModelSize[sizeof(NJS_CNK_OBJECT) == 0x38 ? 1 : -1];
typedef char Last1ModelFlags[offsetof(NJS_CNK_OBJECT, evalflags) == 0 ? 1 : -1];
typedef char Last1ModelChild[offsetof(NJS_CNK_OBJECT, child) == 0x2C ? 1 : -1];
typedef char Last1ModelSibling[offsetof(NJS_CNK_OBJECT, sibling) == 0x30 ? 1 : -1];
typedef char Last1ModelData[offsetof(NJS_CNK_OBJECT, model) == 0x4 ? 1 : -1];
typedef char Last1ModelPosition[offsetof(NJS_CNK_OBJECT, pos) == 0x8 ? 1 : -1];
typedef char Last1ModelAngle[offsetof(NJS_CNK_OBJECT, ang) == 0x14 ? 1 : -1];
typedef char Last1ModelScale[offsetof(NJS_CNK_OBJECT, scl) == 0x20 ? 1 : -1];
typedef char Last1ModelQuaternion[offsetof(NJS_CNK_OBJECT, re_quat) == 0x34 ? 1 : -1];

#include <sa2b_types.h>

extern NJS_CNK_OBJECT *BossLast1ModelTreeCleanupObjectPointer;

void BL1FreeModelTree(NJS_CNK_OBJECT *model);

void FreeBL1ModelTree(void)
{
    if (BossLast1ModelTreeCleanupObjectPointer)
        BL1FreeModelTree(BossLast1ModelTreeCleanupObjectPointer);
}

#include <sa2b_types.h>
#include <MAIN/ninja_motion_local.h>

extern void *boss_last1_model_motion_word_storage;
extern s32 BossLast1ModelTreeCleanupSignedWordStorage;
// Sample each node into the destination hierarchy, visiting children before siblings.
void BL1SampleNodeTransforms(const NJS_CNK_OBJECT *source, NJS_CNK_OBJECT *destination)
{
    u8 savedFrame[32]; // stack padding
    NJS_QUATERNION rotation;
    u8 rotationFrame[4]; // stack padding

    // DEV: original bug. The pose sampler writes through an unchecked destination pointer.
    destination->pos.x = source->pos.x;
    destination->ang.x = source->ang.x;
    destination->scl.x = source->scl.x;
    destination->pos.y = source->pos.y;
    destination->ang.y = source->ang.y;
    destination->scl.y = source->scl.y;
    destination->pos.z = source->pos.z;
    destination->ang.z = source->ang.z;
    destination->scl.z = source->scl.z;
    // DEV: The pose solver receives the first of the three adjacent angle members as its output address.
    NinjaReadMotionNodeTransforms((NJS_CNK_OBJECT *)source, &destination->pos, &destination->ang.x,
                                  &destination->scl, &rotation);

    boss_last1_model_motion_word_storage = (NJS_MDATA2 *)boss_last1_model_motion_word_storage + 1;
    ++BossLast1ModelTreeCleanupSignedWordStorage;
    if (source->child && destination->child)
        BL1SampleNodeTransforms(source->child, destination->child);
    if (source->sibling)
        BL1SampleNodeTransforms(source->sibling, destination->sibling);
}

#include <include/boss/boss_biolizard/model_bindings.h>
#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/core.h>

const float BossLast1ModelMotionFloatValues[] = {ASSET_BossLast1ModelMotionFloatValues};

/* Each cursor advances within the enclosing object; the offsets select the position, angle, and scale components. */
#define READ_COMPONENT(object, field, type) \
    (*(const type *)((const unsigned char *)(object) + offsetof(NJS_CNK_OBJECT, field)))

#define WRITE_COMPONENT(object, field, type) \
    (*(type *)((unsigned char *)(object) + offsetof(NJS_CNK_OBJECT, field)))

void BL1BlendModelPoses(const NJS_CNK_OBJECT *first, const NJS_CNK_OBJECT *second,
                        NJS_CNK_OBJECT *output, Float blend)
{
    if (!first || !second || !output)
        return;

    {
        Float inverse = BossLast1ModelMotionFloatValues[0] - blend;
        const unsigned char *second_axis;
        const unsigned char *first_axis;
        unsigned char *output_axis;
        signed char i;
        i = 0;
        second_axis = (const unsigned char *)second;
        first_axis = (const unsigned char *)first;
        output_axis = (unsigned char *)output;
        while (i < 3) {
            WRITE_COMPONENT(output_axis, pos, Float) =
                READ_COMPONENT(first_axis, pos, Float) * inverse +
                READ_COMPONENT(second_axis, pos, Float) * blend;
            WRITE_COMPONENT(output_axis, ang, Angle) =
                (Angle)(READ_COMPONENT(first_axis, ang, Angle) * inverse +
                        READ_COMPONENT(second_axis, ang, Angle) * blend);
            WRITE_COMPONENT(output_axis, scl, Float) = READ_COMPONENT(first_axis, scl, Float);
            second_axis += sizeof(Float);
            first_axis += sizeof(Float);
            output_axis += sizeof(Float);
            i = (signed char)(i + 1);
        }
    }
    if (first->child)
        BL1BlendModelPoses(first->child, second->child, output->child, blend);
    if (first->sibling)
        BL1BlendModelPoses(first->sibling, second->sibling, output->sibling, blend);
}

extern s32 BossLast1ModelTreeCleanupSignedWordStorage;
extern void *boss_last1_model_motion_word_storage;
extern NJS_MATRIX BossLast1ModelMotionMatrixStorage;

void njStartChunkMotion(NJS_MOTION *motion, f32 frame);
void BL1SampleNodeTransforms(const NJS_CNK_OBJECT *source, NJS_CNK_OBJECT *destination);

void BL1SampleMotionPose(const NJS_CNK_OBJECT *source, Float frame, NJS_MOTION *motion,
                         NJS_CNK_OBJECT *destination)
{
    BossLast1ModelTreeCleanupSignedWordStorage = 0;
    boss_last1_model_motion_word_storage = motion->mdata;
    njStartChunkMotion(motion, frame);
    BL1SampleNodeTransforms(source, destination);
}

void BL1SaveInverseModelMatrix(void)
{
    njGetMatrix(&BossLast1ModelMotionMatrixStorage);
    njInvertMatrix(&BossLast1ModelMotionMatrixStorage);
}

extern int BossLast1ModelTreeCleanupSignedWordValues[32];
extern NJS_POINT3 BossLast1ModelMotionPositions[32];
extern void gjScaleCurrentMatrix(const NJS_VECTOR *scale);

void BL1CollectModelNodePositions(NJS_CNK_OBJECT *object)
{
    NJS_POINT3 transformed;
    NJS_POINT3 origin = {0.0f, 0.0f, 0.0f};
    unsigned short i;
    njPushMatrixEx();
    njTranslateEx(&object->pos);
    njRotateEx(&object->ang, 0);
    gjScaleCurrentMatrix(&object->scl);
    if (BossLast1ModelTreeCleanupSignedWordStorage ==
        BossLast1ModelTreeCleanupSignedWordValues[2]) {
        NJS_POINT3 center = object->model->center;
        njCalcPoint(0, &center, &transformed);
        njCalcPoint(&BossLast1ModelMotionMatrixStorage, &transformed,
                    &BossLast1ModelMotionPositions[2]);
    } else if (BossLast1ModelTreeCleanupSignedWordStorage != 0) {
        int *index = BossLast1ModelTreeCleanupSignedWordValues;
        NJS_POINT3 *output = BossLast1ModelMotionPositions;
        NJS_VECTOR *offset = boss_last1_model_bindings_vectors;
        for (i = 0; i < 32; ++i) {
            if (BossLast1ModelTreeCleanupSignedWordStorage == *index) {
                if (njScalor(offset) != 0.0f) {
                    njPushMatrixEx();
                    njTranslateEx(offset);
                    njCalcPoint(0, &origin, &transformed);
                    njCalcPoint(&BossLast1ModelMotionMatrixStorage, &transformed, output);
                    njPopMatrixEx();
                } else {
                    njCalcPoint(0, &origin, &transformed);
                    njCalcPoint(&BossLast1ModelMotionMatrixStorage, &transformed, output);
                }
            }
            ++output;
            ++offset;
            ++index;
        }
    }
    ++BossLast1ModelTreeCleanupSignedWordStorage;
    if (object->child)
        BL1CollectModelNodePositions(object->child);
    njPopMatrixEx();
    if (object->sibling)
        BL1CollectModelNodePositions(object->sibling);
}

NJS_POINT3 BossLast1ModelMotionPositions[32];
NJS_MATRIX BossLast1ModelMotionMatrixStorage;
void *boss_last1_model_motion_word_storage;

int BossLast1ModelTreeCleanupSignedWordValues[32];
s32 BossLast1ModelTreeCleanupSignedWordStorage;
NJS_CNK_OBJECT *BossLast1ModelTreeCleanupObjectPointer;

#include <include/boss/boss_biolizard/model_bindings.h>
#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/motion.h>

NJS_CNK_OBJECT *BL1CopyModelTree(NJS_CNK_OBJECT *model);
void BL1FreeModelTree(NJS_CNK_OBJECT *model);
void BL1BlendModelPoses(const NJS_CNK_OBJECT *first, const NJS_CNK_OBJECT *second,
                        NJS_CNK_OBJECT *output, Float blend);
void BL1SampleMotionPose(const NJS_CNK_OBJECT *source, Float frame, NJS_MOTION *motion,
                         NJS_CNK_OBJECT *destination);
void BL1CollectModelNodePositions(NJS_CNK_OBJECT *object);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *object);

extern NJS_CNK_OBJECT *BossLast1ModelTreeCleanupObjectPointer;
extern s32 BossLast1ModelTreeCleanupSignedWordStorage;

typedef struct {
    NJS_CNK_OBJECT *primary;
    NJS_CNK_OBJECT *alternate;
} MotionPosePair;

#define SAMPLE_POSE(source, info, motion, dest) do { \
    NJS_CNK_OBJECT *model = (source); \
    Float frame = (info)->frame; \
    BL1SampleMotionPose(model, frame, (motion), (dest)); \
} while (0)

void BL1DrawBlendedMotion(NJS_CNK_OBJECT *root, MOTION_CTRL *motion, Float blend)
{
    struct {
        MOTION_CTRL *controller;
        const MOTION_INFO *current;
    } playback;
    struct {
        NJS_CNK_OBJECT *current;
        NJS_CNK_OBJECT *next;
    } outputs;
    const MOTION_INFO *next;
    NJS_MOTION *alternate;
    MotionPosePair currentSamples;
    MotionPosePair nextSamples;

    playback.controller = motion;
    playback.current = &motion->minfo[0];

    // DEV: original-bug - the pose sampler receives an unchecked clone and can write through a null destination
    if (playback.controller->flag & 2) {
        outputs.current = BL1CopyModelTree(root);
        outputs.next = BL1CopyModelTree(root);
        alternate = BL1FindPairedMotion(playback.current->pMotion);
        if (alternate) {
            currentSamples.primary = BL1CopyModelTree(root);
            currentSamples.alternate = BL1CopyModelTree(root);
            SAMPLE_POSE(root, playback.current, playback.current->pMotion, currentSamples.primary);
            SAMPLE_POSE(root, playback.current, alternate, currentSamples.alternate);
            BL1BlendModelPoses(currentSamples.primary, currentSamples.alternate, outputs.current,
                               blend);
            BL1FreeModelTree(currentSamples.primary);
            BL1FreeModelTree(currentSamples.alternate);
        } else {
            SAMPLE_POSE(root, playback.current, playback.current->pMotion, outputs.current);
        }

        next = &playback.controller->minfo[1];
        alternate = BL1FindPairedMotion(next->pMotion);
        if (alternate) {
            nextSamples.primary = BL1CopyModelTree(root);
            nextSamples.alternate = BL1CopyModelTree(root);
            BL1SampleMotionPose(root, next->frame, next->pMotion, nextSamples.primary);
            SAMPLE_POSE(root, next, alternate, nextSamples.alternate);
            BL1BlendModelPoses(nextSamples.primary, nextSamples.alternate, outputs.next, blend);
            BL1FreeModelTree(nextSamples.primary);
            BL1FreeModelTree(nextSamples.alternate);
        } else {
            BL1SampleMotionPose(root, next->frame, next->pMotion, outputs.next);
        }

        BL1BlendModelPoses(outputs.current, outputs.next, BossLast1ModelTreeCleanupObjectPointer,
                           playback.controller->ratio);
        BL1FreeModelTree(outputs.current);
        BL1FreeModelTree(outputs.next);
    } else {
        NJS_MOTION *currentAlternate;
        currentAlternate = BL1FindPairedMotion(playback.current->pMotion);
        if (currentAlternate) {
            NJS_CNK_OBJECT *singlePrimary;
            NJS_CNK_OBJECT *singleAlternate;
            singlePrimary = BL1CopyModelTree(root);
            singleAlternate = BL1CopyModelTree(root);
            SAMPLE_POSE(root, playback.current, playback.current->pMotion, singlePrimary);
            SAMPLE_POSE(root, playback.current, currentAlternate, singleAlternate);
            BL1BlendModelPoses(singlePrimary, singleAlternate,
                               BossLast1ModelTreeCleanupObjectPointer, blend);
            BL1FreeModelTree(singlePrimary);
            BL1FreeModelTree(singleAlternate);
        } else {
            SAMPLE_POSE(root, playback.current, playback.current->pMotion,
                        BossLast1ModelTreeCleanupObjectPointer);
        }
    }

    njCnkDrawCachedObject(BossLast1ModelTreeCleanupObjectPointer);
    BossLast1ModelTreeCleanupSignedWordStorage = 0;
    BL1CollectModelNodePositions(BossLast1ModelTreeCleanupObjectPointer);
}

#undef SAMPLE_POSE

#include "assets/boss_last1D/model_bindings.inc"

#include <include/boss/boss_biolizard/model_bindings.h>

extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_35;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_21;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_03;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_26;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_30;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_40;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_39;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_38;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_37;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_36;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_23;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_22;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_20;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_19;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_18;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_16;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_12;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_09;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_31;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_27;
extern NJS_MOTION boss_last1_ninja_vertex_motion_14;
extern NJS_MOTION boss_last1_ninja_vertex_motion_15;
extern NJS_MOTION boss_last1_ninja_vertex_motion_16;
extern NJS_MOTION boss_last1_ninja_vertex_motion_17;
extern NJS_MOTION boss_last1_ninja_vertex_motion_10;
extern NJS_MOTION boss_last1_ninja_vertex_motion_11;
extern NJS_MOTION boss_last1_ninja_vertex_motion_12;
extern NJS_MOTION boss_last1_ninja_vertex_motion_13;
extern NJS_MOTION boss_last1_ninja_vertex_motion_04;
extern NJS_MOTION boss_last1_ninja_vertex_motion_05;
extern NJS_MOTION boss_last1_ninja_vertex_motion_06;
extern NJS_MOTION boss_last1_ninja_vertex_motion_07;
extern NJS_MOTION boss_last1_ninja_vertex_motion_22;
extern NJS_MOTION boss_last1_ninja_vertex_motion_23;
extern NJS_MOTION boss_last1_ninja_vertex_motion_24;
extern NJS_MOTION boss_last1_ninja_vertex_motion_25;

NJS_CNK_OBJECT *boss_last1_model_bindings_object_table[32] = {
#include "assets/boss_last1D/boss_last1_model_bindings_object_table.inc"
    boss_last1_model_bindings_object_table_fields_0(
        &boss_last1_ninja_vertex_object_35, &boss_last1_ninja_vertex_object_21,
        &boss_last1_ninja_vertex_object_03, &boss_last1_ninja_vertex_object_26,
        &boss_last1_ninja_vertex_object_30, &boss_last1_ninja_vertex_object_35,
        &boss_last1_ninja_vertex_object_35, &boss_last1_ninja_vertex_object_40,
        &boss_last1_ninja_vertex_object_39, &boss_last1_ninja_vertex_object_39,
        &boss_last1_ninja_vertex_object_38, &boss_last1_ninja_vertex_object_38,
        &boss_last1_ninja_vertex_object_37, &boss_last1_ninja_vertex_object_37,
        &boss_last1_ninja_vertex_object_36, &boss_last1_ninja_vertex_object_36,
        &boss_last1_ninja_vertex_object_36, &boss_last1_ninja_vertex_object_23,
        &boss_last1_ninja_vertex_object_22, &boss_last1_ninja_vertex_object_21,
        &boss_last1_ninja_vertex_object_20, &boss_last1_ninja_vertex_object_19,
        &boss_last1_ninja_vertex_object_18, &boss_last1_ninja_vertex_object_16,
        &boss_last1_ninja_vertex_object_16, &boss_last1_ninja_vertex_object_16,
        &boss_last1_ninja_vertex_object_12, &boss_last1_ninja_vertex_object_12,
        &boss_last1_ninja_vertex_object_09, &boss_last1_ninja_vertex_object_31,
        &boss_last1_ninja_vertex_object_27),
};

NJS_VECTOR boss_last1_model_bindings_vectors[32] = {ASSET_boss_last1_model_bindings_vectors};

NJS_MOTION *boss_last1_model_bindings_motion_table[8][2] = {
    {&boss_last1_ninja_vertex_motion_14, &boss_last1_ninja_vertex_motion_15},
    {&boss_last1_ninja_vertex_motion_16, &boss_last1_ninja_vertex_motion_17},
    {&boss_last1_ninja_vertex_motion_10, &boss_last1_ninja_vertex_motion_11},
    {&boss_last1_ninja_vertex_motion_12, &boss_last1_ninja_vertex_motion_13},
    {&boss_last1_ninja_vertex_motion_04, &boss_last1_ninja_vertex_motion_05},
    {&boss_last1_ninja_vertex_motion_06, &boss_last1_ninja_vertex_motion_07},
    {&boss_last1_ninja_vertex_motion_22, &boss_last1_ninja_vertex_motion_23},
    {&boss_last1_ninja_vertex_motion_24, &boss_last1_ninja_vertex_motion_25},
};
