#ifndef STAGE12_GRID_WAVE_WORK_GC_H
#define STAGE12_GRID_WAVE_WORK_GC_H
#include <stddef.h>
/* Each24-byte record is copied as a whole by the updater. The renderer reads
 * all six fields: source x/z, amplitude, angular rate, age and lifetime. */
typedef struct Stage12GridWave {
    float x;
    float z;
    float amplitude;
    int angularRate;
    int age;
    int lifetime;
} Stage12GridWave;
extern Stage12GridWave weapons_bed_wave_mesh_stage12_grid_wave_records[5];
extern int weapons_bed_wave_mesh_signed_words;
typedef char Stage12Wave24[sizeof(Stage12GridWave)==24?1:-1];
typedef char Stage12WaveCapacity120[sizeof(Stage12GridWave[5])==120?1:-1];
typedef char Stage12WaveAmplitude8[offsetof(Stage12GridWave,amplitude)==8?1:-1];
typedef char Stage12WaveRateC[offsetof(Stage12GridWave,angularRate)==12?1:-1];
typedef char Stage12WaveAge10[offsetof(Stage12GridWave,age)==16?1:-1];
typedef char Stage12WaveLifetime14[offsetof(Stage12GridWave,lifetime)==20?1:-1];
typedef char Stage12WaveX0[offsetof(Stage12GridWave,x)==0?1:-1];
typedef char Stage12WaveZ4[offsetof(Stage12GridWave,z)==4?1:-1];
#endif
