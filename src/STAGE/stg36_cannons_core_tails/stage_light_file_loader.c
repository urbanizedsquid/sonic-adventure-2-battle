#include <sa2b_types.h>
#include <samt/sonic/light.h>
#include <MAIN/ninja_memory_api.h>
#include <MAIN/subprogram_file_api.h>
#include <string.h>
extern char stage_lighting_filename[32];
extern char StageLightFileSuffix[];
extern LIGHT stageLightRecords[12];
extern LIGHT_GC light_gc_table[12];
#include <common/task_light.h>
#include <common/contact_capture_trail.h>
#include <MAIN/shadow_local.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/prs_archive_scratch.h>




s32 LoadStageLightFile(const char *name);
s32 LoadStageLightFile(const char *name)
{
    char path[32];
    char *dot;
    int length, i;


    strcpy(stage_lighting_filename,name);
    strcpy(path,name);
    dot = strchr(path,'.');
    if (dot) *dot=0;
    strcat(path,StageLightFileSuffix);
    memset(&stageLightRecords,0,32);
    length=ReadResourceFileSize(name,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));
    if(length>0) njMemCopy(&stageLightRecords,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL),length);
    memset(light_gc_table,0,48);
    for(i=0;i<12;i++) {
        light_gc_table[i].x=stageLightRecords[i].x;
        light_gc_table[i].y=stageLightRecords[i].y;
        light_gc_table[i].z=stageLightRecords[i].z;
        light_gc_table[i].lr=stageLightRecords[i].r*stageLightRecords[i].inten;
        light_gc_table[i].lg=stageLightRecords[i].g*stageLightRecords[i].inten;
        light_gc_table[i].lb=stageLightRecords[i].b*stageLightRecords[i].inten;
        light_gc_table[i].ar=stageLightRecords[i].ambient;
        light_gc_table[i].ag=stageLightRecords[i].ambient;
        light_gc_table[i].ab=stageLightRecords[i].ambient;
    }
    length=ReadResourceFileSize(path,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));
    if(length>0) {
        njMemCopy(&light_gc_table,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL),length);
        return 1;
    }
    return 0;
}

void QueryStageContactShadow(const NJS_POINT3 *position, NJS_VECTOR *unused, const NJS_ANGLE3 *angles, ContactWork *work)
{
    float x, y, z;
    int flags;
    NJS_VECTOR local;
    xyyzzxsdwstr *shadow = &work->query;
    local = work->local_offset;
    njPushMatrix(&nj_unit_matrix);
    njRotateZ(0, angles->z);
    njRotateX(0, angles->x);
    njRotateY(0, angles->y);
    njCalcPoint(0, &local, &work->rotated_offset);
    njPopMatrixEx();
    x = position->x + work->rotated_offset.x;
    shadow->pos.x = x;
    y = position->y + work->rotated_offset.y;
    shadow->pos.y = y;
    z = position->z + work->rotated_offset.z;
    shadow->pos.z = z;
    flags = work->flags;
    if (flags & 0x2000) {
        if (GetShadowPosXYZSpecial(shadow)) work->flags |= 0x4000;
        else work->flags &= ~0x4000;
    } else GetShadowPosXYZ(shadow);
}

char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";


#include "samt/core.h"
#include "samt/sonic/task.h"

s32 cannonscoretails_light_file_word_values_2[2] __attribute__((aligned(8)));
int cannonscoretails_light_file_integer_value_4;
int cannonscoretails_light_file_integer_value_3;
int cannonscoretails_light_file_integer_value_2;
int cannonscoretails_light_file_integer_value;
task *cannons_core_tails_stage_manager_state_task_pointer_02 __attribute__((aligned(8)));
task *cannons_core_tails_stage_manager_state_task_pointer_01 __attribute__((aligned(8)));
s32 cannonscoretails_light_file_word_values;
struct _OBJ_EDITTABLE *cannons_core_scenery_word_state;
u32 cannons_core_scenery_unsigned_word_state __attribute__((aligned(8)));
task *GlobalLightManager;

#include "assets/stg36D/light_file.inc"

#include <OBJECT/sound_bank_nominal_gc.h>

size_assert(SE_TBL, 8);

/* Stage sound cues. */
const SE_TBL cannons_core_tails_stage_sound_bank_se_tbl_values[24] = {
ASSET_cannons_core_tails_stage_sound_bank_se_tbl_values
};

const SoundBank cannons_core_tails_stage_sound_bank = {
#include "assets/stg36D/cannons_core_tails_stage_sound_bank.inc"
    cannons_core_tails_stage_sound_bank_fields_0((SE_TBL *)cannons_core_tails_stage_sound_bank_se_tbl_values)
};
