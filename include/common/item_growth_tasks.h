#ifndef COMMON_ITEM_GROWTH_TASKS_H
#define COMMON_ITEM_GROWTH_TASKS_H

#include <common/item_growth.h>
#include <common/blended_radius_chunk.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcollision.h>

extern task *ItemGrowthTask;
extern s32 (*enemyPositionTestCallback)(NJS_POINT3 *);

extern const float ItemGrowthRate[2];

#define DEFINE_ITEM_GROWTH_TASKS() \
    void ExpManExec(task *task) \
    { \
        GrowthNode *previous = 0; \
        GrowthNode *node = ITEM_GROWTH_HEAD(task); \
        GrowthNode *next; \
        while (node) { \
            node->radius += ItemGrowthRate[0]; \
            if (node->radius > node->limit) { \
                node->radius = node->limit; \
                next = node->next; \
                if (ITEM_GROWTH_HEAD(task) == node) \
                    task->fwp = (struct forcewk *)next; \
                if (previous) \
                    previous->next = next; \
                syFree(node); \
                node = next; \
            } else { \
                previous = node; \
                node = node->next; \
            } \
        } \
        if (!ITEM_GROWTH_HEAD(task)) \
            DestroyTask(task); \
    } \
     \
    void ItemGrowthDraw(task *tp) \
    { \
        GrowthNode *node; \
        for (node = ITEM_GROWTH_HEAD(tp); node; node = node->next) { \
            float radius = node->radius; \
            float divisor = node->limit; \
            float scale = radius / divisor; \
            njPushMatrixEx(); \
            njTranslateEx(&node->position); \
            njRotateY(0, sa2GameState.stageFrameCount * 288); \
            BlendedRadiusChunkDraw(node->radius, scale); \
            njPopMatrixEx(); \
        } \
    } \
     \
    void ItemGrowthDestroy(task *tp) \
    { \
        GrowthNode *next; \
        while (ITEM_GROWTH_HEAD(tp)) { \
            next = ITEM_GROWTH_HEAD(tp)->next; \
            syFree(ITEM_GROWTH_HEAD(tp)); \
            tp->fwp = (struct forcewk *)next; \
        } \
        if (tp == ItemGrowthTask) { \
            ItemGrowthTask = NULL; \
        } \
        if (enemyPositionTestCallback == ItemGrowthQuery) { \
            enemyPositionTestCallback = NULL; \
        } \
    } \
     \
    s32 ItemGrowthQuery(NJS_POINT3 *point) \
    { \
        GrowthNode *node; \
        if (ItemGrowthTask) { \
            for (node = ITEM_GROWTH_HEAD(ItemGrowthTask); node; node = node->next) { \
                if (njDistanceP2P(&node->position, point) < node->radius) { \
                    return 1; \
                } \
            } \
            return 0; \
        } \
        return 0; \
    } \
     \
    const float ItemGrowthRate[2] = {10.0f, 0.0f};

#endif
