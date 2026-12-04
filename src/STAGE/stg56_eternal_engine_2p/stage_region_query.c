#include <STAGE/eternal_engine_2p/contact.h>
#include <common/enemy_work.h>

/** Combine nearby region influences and normalize the resulting direction when requested. */
void QueryOmochaoRegion(const NJS_POINT3 *position, OMOCHAO_REGION *result)
{
    task *node;
    result->flags = 0;
    result->target.x = 0.0f;
    result->target.y = 0.0f;
    result->target.z = 0.0f;
    result->direction = result->target;
    for (node = EternalEngine2pStageRegionQueryTaskPointer; node; node = (task *)node->awp)
        ((InfluenceCallback)node->mwp)(node, position, result);

    if (result->flags & 1)
  {
        float length = njScalor(&result->direction);
        if (length > 0.0001f)
    {
            float *axis;
            length = 1.0f / length;
            axis = result->directionComponents;
            *(axis++) *= length;
            *(axis++) *= length;
            *axis *= length;
        }
    }
}



task *EternalEngine2pStageRegionQueryTaskPointer;



WoodTaskRegistry eternal_engine_2p_wood_container_registry_wood_task_registry;
s32 eternal_engine_2p_stacked_object_registry_initialized;
