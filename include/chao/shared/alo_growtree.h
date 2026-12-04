#ifndef CHAO_ALO_GROWTREE_H
#define CHAO_ALO_GROWTREE_H

#include <samt/core.h>
#include <samt/sonic/chao/alo_growtree.h>

task *ALO_CreateGrowTree(NJS_POINT3 *position, TREE_SAVE_INFO *save);
void ALO_PackageTreeSaveInfo(task *tp);
void ALO_SwapGrowTreeCounter(void);

#endif
