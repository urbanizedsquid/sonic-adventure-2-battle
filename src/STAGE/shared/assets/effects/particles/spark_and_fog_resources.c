#ifdef STAGE_53_SPARK_AND_FOG_RESOURCES_BINDINGS
#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char TextureNameKiran01[8] __attribute__((aligned(4))) = "kiran01";
char TextureNameKiran02[8] __attribute__((aligned(4))) = "kiran02";
char TextureNameKiran03[8] __attribute__((aligned(4))) = "kiran03";
char TextureNameKiran04[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME cosmic_wall_2p_spark_textures_texture_descriptors[4] = {
#include "assets/stg53D/cosmic_wall_2p_spark_textures_texture_descriptors.inc"
    { cosmic_wall_2p_spark_textures_texture_descriptors_fields_0(TextureNameKiran01) },
    { cosmic_wall_2p_spark_textures_texture_descriptors_fields_1(TextureNameKiran02) },
    { cosmic_wall_2p_spark_textures_texture_descriptors_fields_2(TextureNameKiran03) },
    { cosmic_wall_2p_spark_textures_texture_descriptors_fields_3(TextureNameKiran04) },
};

NJS_TEXLIST CosmicWall2pSparkTexturesTextureList = {
#include "assets/stg53D/CosmicWall2pSparkTexturesTextureList.inc"
    CosmicWall2pSparkTexturesTextureList_fields_0(cosmic_wall_2p_spark_textures_texture_descriptors)
};

#define stageSparkParticleTextureList CosmicWall2pSparkTexturesTextureList
#endif

#ifdef SPARK_AND_FOG_KNUCKLES
#include "assets/stg38D/spark_and_fog_resources.inc"
#define FOG_MANAGER_TASK_NAME stg38_fogtask_man_exec_name
#else
#include "assets/stg30D/spark_and_fog_resources.inc"
#define FOG_MANAGER_TASK_NAME FogManagerTaskName
#endif

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST stageSparkParticleTextureList;
extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &stageSparkParticleTextureList, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

Sint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char FOG_MANAGER_TASK_NAME[15] __attribute__((aligned(4))) = "FogtaskManExec";

#undef FOG_MANAGER_TASK_NAME
