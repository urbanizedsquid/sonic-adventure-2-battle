#include <sa2b_types.h>
#include <samt/sonic/light.h>
#include <MAIN/ninja_memory_api.h>
#include <MAIN/subprogram_file_api.h>
#include <string.h>
extern char stage_lighting_filename[32];
extern char StageLightFileSuffix[];
extern LIGHT stageLightRecords[12];
extern LIGHT_GC light_gc_table[12];
#include <MAIN/prs_archive_scratch.h>
/* Shared lighting bodies, expanded at their owning definition locations. */



char StageLightFileSuffix[] = "_gc.bin";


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
