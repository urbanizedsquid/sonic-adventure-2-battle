#include "assets/ChaoMain/resource_files.inc"

#include <stdio.h>

extern void syFree(void *block);
extern const char resource_files_s_c_prs_format[];
extern const signed char resource_files_jefsg_text[];
extern void *LoadPrsResourceAlloc(const char *path);

void *AL_LoadLanguageResource(const char *base, int index)
{
    char path[64];
    sprintf(path, resource_files_s_c_prs_format, base, resource_files_jefsg_text[index]);
    return LoadPrsResourceAlloc(path);
}

void AL_FreeLanguageResource(void *block)
{
    syFree( block );
}


const char resource_files_s_c_prs_format[] ATTRIBUTE_ALIGN(4) = "%s_%c.prs";

const signed char resource_files_jefsg_text[] = {
ASSET_resource_files_jefsg_text
};
