#ifndef COMMON_STAGE_LIGHT_FILE_H
#define COMMON_STAGE_LIGHT_FILE_H
#include <sa2b_types.h>
#include <samt/sonic/light.h>
#include <MAIN/ninja_memory_api.h>
#include <MAIN/subprogram_file_api.h>
#include <string.h>
extern char stage_lighting_filename[32];
extern char STAGE_LIGHT_SUFFIX[];
extern LIGHT stageLightRecords[12];
extern LIGHT_GC light_gc_table[12];
#endif
