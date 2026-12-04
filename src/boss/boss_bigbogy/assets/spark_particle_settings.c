#include <include/chao/shared/al_particle_gc_local.h>
#include <common/spark_particle.h>

char king_boom_boo_kiran01_label[] __attribute__((aligned(4))) = "kiran01";
char king_boom_boo_kiran02_label[] __attribute__((aligned(4))) = "kiran02";
char king_boom_boo_kiran03_label[] __attribute__((aligned(4))) = "kiran03";
char king_boom_boo_kiran04_label[] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME king_boom_boo_spark_particle_settings_texture_names[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_spark_particle_settings_texture_names.inc"
    { king_boom_boo_spark_particle_settings_texture_names_fields_0(king_boom_boo_kiran01_label) },
    { king_boom_boo_spark_particle_settings_texture_names_fields_1(king_boom_boo_kiran02_label) },
    { king_boom_boo_spark_particle_settings_texture_names_fields_2(king_boom_boo_kiran03_label) },
    { king_boom_boo_spark_particle_settings_texture_names_fields_3(king_boom_boo_kiran04_label) },
};

NJS_TEXLIST shared_spark_particle_settings_texture_list = {
#include "assets/boss_bigbogyD/shared_spark_particle_settings_texture_list.inc"
    shared_spark_particle_settings_texture_list_fields_0(king_boom_boo_spark_particle_settings_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &shared_spark_particle_settings_texture_list, 0, 4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};

#include "assets/boss_bigbogyD/lens_flare_tex.inc"

#include "src/STAGE/shared/assets/meteor_herd/textures/meteor_herd_lens_flare_textures.inc"

#include <samt/sonic/task.h>

task *FogZoneTasks[7] = { NULL, NULL, NULL, NULL, NULL, NULL, NULL };

Uint32 king_boom_boo_ring_seed_color[2] = {
ASSET_king_boom_boo_ring_seed_color
};
Float kingBoomBooRingSeedDrag =
ASSET_lbl_85_data_42A50
;
Float kingBoomBooRingSeedBounce =
ASSET_lbl_85_data_42A54
;
Float kingBoomBooRingSeedGravity =
ASSET_lbl_85_data_42A58
;
char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";
