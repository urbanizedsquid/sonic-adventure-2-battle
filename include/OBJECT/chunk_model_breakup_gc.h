#ifndef CHUNK_MODEL_BREAKUP_GC_H
#define CHUNK_MODEL_BREAKUP_GC_H
#include "samt/core.h"
#include "samt/sonic/task/taskwk.h"
#include "samt/ninja/njchunk.h"
/* Original 80016ECC/ED0 stores each model in child+38; 8001751C draws it directly. */
void CreateEnemyFragmentGroup(taskwk *work,NJS_CNK_MODEL **models,NJS_TEXLIST *textures);
#endif
