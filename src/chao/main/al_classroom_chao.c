#include <include/chao/shared/al_classroom_chao.h>
#include <include/chao/shared/al_behavior.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_garden_info.h>
#include <samt/sonic/chao/al_misc.h>
#include <MAIN/save_payload_gc.h>

#include <stddef.h>

CHAO_GARDEN_INFO *AL_GetGardenInfo(void);

size_assert(CHAO_SAVE_INFO, 0x800);
static_assert(offsetof(CHAO_SAVE_INFO, param.ClassNum) == 0x84);
static_assert(offsetof(CHAO_GARDEN_INFO, chao) == 0xA64);
static_assert(offsetof(CHAO_PARAM_GC, emotion.Taste) == 0x157);

// Group the six taste values into three pairs.
/* Retail preserves the input task address for taste values outside 0..5. */
s32 AL_GetTasteGroup(task *tp)
{
    CHAO_PARAM_GC *param = GET_CHAOWK(tp)->pParamGC;
    switch (param->emotion.Taste) {
    case 0:
    case 1:
        return 0;
    case 2:
    case 3:
        return 1;
    case 4:
    case 5:
        return 2;
    }
    return (s32)tp;
}
/** Use total saved play frames as the clock for classroom lessons. */
s32 AL_GetClassroomClock(void)
{
    return workingSavePayload.header.totalPlayFrames;
}
// Store the classroom number when the Chao has parameter data.
s32 AL_SetClassNum(task *tp, s32 classNum)
{
    CHAO_PARAM_GC *parameter = GET_CHAOWK(tp)->pParamGC;
    if (parameter) {
        parameter->ClassNum = (s8)classNum;
        return 1;
    }
    return 0;
}
// Spawn the first saved Chao assigned to the requested class.
task *AL_CreateClassroomChao(s32 classNum, NJS_POINT3 *position, Angle angle)
{
    s32 count = AL_GetMaxChao();
    CHAO_SAVE_INFO *record = AL_GetGardenInfo()->chao;
    CHAO_SAVE_INFO *end = AL_GetGardenInfo()->chao + count;
    for (; record < end; record++) {
        s8 savedClass = record->param.ClassNum;
        switch (record->param.type) {
        case 0:
        case 1:
            break;
        default:
            if (savedClass == classNum)
                return CreateChaoExtra(&record->param, 0, 0, position, angle);
        }
    }
    return 0;
}
