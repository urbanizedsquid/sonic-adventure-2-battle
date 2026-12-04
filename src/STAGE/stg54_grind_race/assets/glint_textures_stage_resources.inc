#include "include/chao/shared/al_particle_gc_local.h"
#include "common/spark_particle.h"
#include "OBJECT/particle_gc_phase_local.h"

extern NJS_TEXLIST DustTextureList;
s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &stageSparkParticleTextureList, 0, 4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};

char pyramid_cave_2p_glint_textures_lens01_name[] __attribute__((aligned(4))) = "lens01";
char pyramid_cave_2p_glint_textures_lens02_name[] __attribute__((aligned(4))) = "lens02";
char pyramid_cave_2p_glint_textures_lens03_name[] __attribute__((aligned(4))) = "lens03";
char pyramid_cave_2p_glint_textures_lens04_name[] __attribute__((aligned(4))) = "lens04";
char pyramid_cave_2p_glint_textures_lens05_name[] __attribute__((aligned(4))) = "lens05";
char pyramid_cave_2p_glint_textures_lens06_name[] __attribute__((aligned(4))) = "lens06";
char pyramid_cave_2p_glint_textures_lens07_name[] __attribute__((aligned(4))) = "lens07";
char pyramid_cave_2p_glint_textures_panlight_name[] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME pyramid_cave_2p_glint_textures_texture_names[8] = {
#include "assets/stg54D/pyramid_cave_2p_glint_textures_texture_names.inc"
    { pyramid_cave_2p_glint_textures_texture_names_fields_0(pyramid_cave_2p_glint_textures_lens01_name) },
    { pyramid_cave_2p_glint_textures_texture_names_fields_1(pyramid_cave_2p_glint_textures_lens02_name) },
    { pyramid_cave_2p_glint_textures_texture_names_fields_2(pyramid_cave_2p_glint_textures_lens03_name) },
    { pyramid_cave_2p_glint_textures_texture_names_fields_3(pyramid_cave_2p_glint_textures_lens04_name) },
    { pyramid_cave_2p_glint_textures_texture_names_fields_4(pyramid_cave_2p_glint_textures_lens05_name) },
    { pyramid_cave_2p_glint_textures_texture_names_fields_5(pyramid_cave_2p_glint_textures_lens06_name) },
    { pyramid_cave_2p_glint_textures_texture_names_fields_6(pyramid_cave_2p_glint_textures_lens07_name) },
    { pyramid_cave_2p_glint_textures_texture_names_fields_7(pyramid_cave_2p_glint_textures_panlight_name) },
};

NJS_TEXLIST pyramid_cave_2p_glint_textures_texture_list = {
#include "assets/stg54D/pyramid_cave_2p_glint_textures_texture_list.inc"
    pyramid_cave_2p_glint_textures_texture_list_fields_0(pyramid_cave_2p_glint_textures_texture_names)
};

GC_FLOAT_PHASE_INITIAL pyramid_cave_2p_glint_textures_gc_float_phase_initial __attribute__((aligned(8))) = {
#include "assets/stg54D/pyramid_cave_2p_glint_textures_gc_float_phase_initial.inc"
    pyramid_cave_2p_glint_textures_gc_float_phase_initial_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_2p_glint_textures_particle_descriptors = {
    2, &DustTextureList, 0, 8,
    0.11f, 0.98f, 0.0065f, 0.03f,
    FlutterParticleUpdate, 75000.0f, &pyramid_cave_2p_glint_textures_gc_float_phase_initial, 0, NULL, NULL,
};
