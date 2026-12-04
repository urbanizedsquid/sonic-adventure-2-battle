#include "assets/ChaoStgKarate/al_karate_scen.inc"

#include "src/chao/karate/assets/al_karate_texture_catalog.inc"

#include "sa2b_types.h"
#include "samt/sonic/light.h"
#include "samt/sonic/texture.h"

size_assert(LIGHT, 0x20);
size_assert(TEX_PVMTABLE, 8);
extern NJS_TEXLIST chaostgkarate_texture_catalog_texture_list;
extern NJS_TEXLIST SparkParticleTextureList;

LIGHT KarateSceneLights[3] = {
ASSET_KarateSceneLights
};

NJS_TEXLIST *KarateSceneEffectTextureLists[] = {
#include "assets/ChaoStgKarate/KarateSceneEffectTextureLists.inc"
    KarateSceneEffectTextureLists_fields_0(&SparkParticleTextureList),
};
NJS_TEXLIST **KarateSceneEffectTextureBanks[] = { KarateSceneEffectTextureLists, NULL };

char KarateCommonEffectArchiveName[] = {
ASSET_KarateCommonEffectArchiveName
};

TEX_PVMTABLE KarateSceneTextureArchives[] = {
    { KarateCommonEffectArchiveName, &chaostgkarate_texture_catalog_texture_list },
    { NULL, NULL },
};

#include "assets/ChaoStgKarate/al_karate_module.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <Dolphin/OS/OSError.h>
char ChaoStgKaratePrologMessage[] = {
ASSET_ChaoStgKaratePrologMessage
};
char AL_KarateMasterTaskName[] = {
ASSET_AL_KarateMasterTaskName
};
char ChaoStgKarateEpilogMessage[] = {
ASSET_ChaoStgKarateEpilogMessage
};
#include "chao/karate/karate_runtime.h"
#include "chao/shared/al_draw.h"

#include <include/chao/shared/al_stage_lifecycle.h>

AL_DEFINE_STAGE_PROLOG(ChaoStgKaratePrologMessage, 2, 3, AL_KarateSceneInitialize, AL_KarateMasterTaskName, al_draw_6())

AL_DEFINE_STAGE_EPILOG(ChaoStgKarateEpilogMessage, (void)0)
