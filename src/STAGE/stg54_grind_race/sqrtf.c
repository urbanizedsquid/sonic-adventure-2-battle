__declspec(weak) float sqrtf(float x)
{
    if (x > 0.0f) {
        double r = __frsqrte(x);
        volatile float result;
        r = 0.5 * r * (3.0 - x * (r * r));
        r = 0.5 * r * (3.0 - x * (r * r));
        r = 0.5 * r * (3.0 - x * (r * r));
        result = (float)(x * r);
        return result;
    }
    return x;
}

#include <types.h>
#include <stddef.h>

#include <samt/core.h>
#include <samt/shinobi/sg_xpt.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>

#include <samt/ninja/njcommon.h>

/* The helpers temporarily change the GameCube chunk model radius. */
typedef char model_size_check[sizeof(NJS_CNK_MODEL) == 0x18 ? 1 : -1];
typedef char model_radius_offset_check[offsetof(NJS_CNK_MODEL, r) == 0x14 ? 1 : -1];
typedef char scale_size_check[sizeof(NJS_VECTOR) == 0x0c ? 1 : -1];

extern void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);

void DrawUniformScaledChunkModel(NJS_CNK_MODEL *model, Float scale)
{
    float *radius = &model->r;
    float saved = *radius;
    *radius = saved * scale;
    njScale(0, scale, scale, scale);
    njCnkDrawDirectModel(model);
    *radius = saved;
}

void DrawScaledChunkModel(NJS_CNK_MODEL *model, const NJS_VECTOR *scale)
#define DRAW_SCALED_CHUNK_MODEL_SAVED Float saved
{
     Float  maximum = scale->x > scale->y ? scale->x : scale->y;
     Float  *radius;
     DRAW_SCALED_CHUNK_MODEL_SAVED ;
    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
     saved  = *radius;
    *radius =  saved  * maximum;
    gjScaleCurrentMatrix(scale);
     njCnkDrawDirectModel (model);
    *radius =  saved ;
}
#undef DRAW_SCALED_CHUNK_MODEL_SAVED


void DrawStageChunkScaleColor(NJS_CNK_MODEL *model, u32 color, const NJS_VECTOR *scale)
{
    float maximum = scale->x > scale->y ? scale->x : scale->y;
    float *modelRadius;
    float savedRadius;

    maximum = maximum > scale->z ? maximum : scale->z;
    modelRadius = &model->r;
    savedRadius = *modelRadius;
    *modelRadius = savedRadius * maximum;
    gjScaleCurrentMatrix(scale);
    DrawChunkModelColorMultiply(model, color);
    *modelRadius = savedRadius;
}

#include "assets/stg54D/motion_sequences_8.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_35[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_36[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_37[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_38[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_39[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_40[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_41[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_42[25];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_43[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_44[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_45[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_46[17];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_47[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_48[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_49[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_50[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_51[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_52[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_53[17];
extern NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_02_motion_tracks[62];
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_02;
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_03[2];
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_04[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_54[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_55[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_56[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_57[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_58[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_59[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_60[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_61[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_62[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_63[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_64[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_65[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_66[15];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_67[15];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_68[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_69[26];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_70[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_71[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_72[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_73[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_74[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_75[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_76[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_77[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_78[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_79[33];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_80[2];
extern NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_03_motion_tracks[62];
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_03;
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_05[2];
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_06[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_81[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_82[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_83[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_84[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_85[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_86[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_87[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_88[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_89[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_90[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_91[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_92[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_93[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_94[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_95[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_96[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_97[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_98[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_99[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_100[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_101[6];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_102[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_103[3];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_104[2];
extern NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_04_motion_tracks[62];
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_04;
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_07[2];
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_08[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_105[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_106[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_107[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_108[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_109[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_110[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_111[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_112[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_113[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_114[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_115[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_116[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_117[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_118[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_119[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_120[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_121[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_122[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_123[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_124[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_125[3];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_126[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_127[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_128[2];
extern NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_05_motion_tracks[62];
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_05;
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_09[2];
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_10[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_129[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_130[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_131[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_132[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_133[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_134[25];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_135[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_136[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_137[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_138[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_139[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_140[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_141[28];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_142[29];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_143[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_144[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_145[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_146[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_147[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_148[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_149[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_150[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_151[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_152[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_153[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_154[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_155[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_156[2];
extern NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_06_motion_tracks[62];
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_06;
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_11[2];
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_12[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_157[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_158[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_159[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_160[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_161[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_162[28];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_163[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_164[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_165[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_166[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_167[28];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_168[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_169[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_170[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_171[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_172[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_173[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_174[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_175[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_176[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_177[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_178[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_179[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_180[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_181[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_182[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_183[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_184[2];
extern NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_07_motion_tracks[62];
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_07;
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_13[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_185[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_186[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_187[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_188[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_189[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_190[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_191[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_192[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_193[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_194[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_195[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_196[4];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_197[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_198[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_199[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_200[6];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_201[6];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_202[5];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_203[5];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_204[5];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_205[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_206[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_207[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_208[9];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_209[8];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_210[5];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_211[5];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_212[9];
extern NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_08_motion_tracks[62];
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_08;
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_01[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_02[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_03[14];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_04[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_05[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_06[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_07[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_08[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_09[8];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_10[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_11[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_12[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_13[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_14[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_15[12];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_16[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_17[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_18[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_19[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_20[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_21[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_22[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_23[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_24[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_25[16];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_26[16];
extern NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_01_motion_tracks[62];
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_01;
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_01[2];
extern NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_02[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_27[2];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_28[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_29[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_30[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_31[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_32[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_33[32];
extern NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_34[32];

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_01[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_01};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_02[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_02};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_03[14] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_03};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_04[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_04};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_05[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_05};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_06[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_06};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_07[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_07};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_08[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_08};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_09[8] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_09};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_10[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_10};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_11[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_11};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_12[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_12};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_13[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_13};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_14[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_14};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_15[12] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_15};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_16[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_16};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_17[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_17};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_18[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_18};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_19[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_19};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_20[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_20};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_21[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_21};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_22[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_22};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_23[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_23};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_24[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_24};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_25[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_25};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_26[16] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_26};

NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_01_motion_tracks[62] = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_01_motion_tracks.inc"
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_0(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_1(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_2(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_3(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_4(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_01)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_5(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_6(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_7(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_02)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_8(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_03)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_9(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_04)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_10(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_11(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_12(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_13(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_05)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_14(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_06)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_15(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_16(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_17(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_07)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_18(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_08)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_19(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_09)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_20(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_21(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_22(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_23(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_10)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_24(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_11)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_25(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_26(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_27(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_12)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_28(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_29(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_30(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_31(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_13)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_32(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_14)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_33(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_15)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_34(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_35(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_36(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_37(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_16)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_38(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_17)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_39(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_18)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_40(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_41(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_19)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_42(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_43(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_44(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_20)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_45(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_46(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_47(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_48(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_49(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_50(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_51(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_21)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_52(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_53(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_22)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_54(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_55(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_56(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_23)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_57(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_24)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_58(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_25)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_59(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_60(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_26)},
    {pyramid_cave_2p_motion_sequences_8_01_motion_tracks_fields_61(NULL, NULL)},
};

NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_01 = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_motion_01.inc"
    pyramid_cave_2p_motion_sequences_8_motion_01_fields_0(
        pyramid_cave_2p_motion_sequences_8_01_motion_tracks)};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_01[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_float_keys_01};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_02[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_float_keys_02};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_27[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_27};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_28[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_28};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_29[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_29};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_30[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_30};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_31[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_31};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_32[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_32};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_33[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_33};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_34[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_34};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_35[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_35};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_36[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_36};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_37[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_37};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_38[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_38};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_39[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_39};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_40[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_40};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_41[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_41};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_42[25] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_42};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_43[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_43};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_44[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_44};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_45[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_45};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_46[17] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_46};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_47[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_47};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_48[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_48};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_49[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_49};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_50[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_50};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_51[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_51};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_52[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_52};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_53[17] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_53};

NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_02_motion_tracks[62] = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_02_motion_tracks.inc"
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_0(
        pyramid_cave_2p_motion_sequences_8_float_keys_01, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_1(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_2(
        pyramid_cave_2p_motion_sequences_8_float_keys_02, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_3(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_4(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_27)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_5(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_6(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_7(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_28)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_8(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_29)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_9(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_30)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_10(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_11(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_12(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_13(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_31)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_14(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_32)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_15(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_16(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_17(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_33)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_18(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_34)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_19(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_35)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_20(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_21(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_22(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_23(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_36)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_24(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_37)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_25(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_26(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_27(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_38)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_28(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_39)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_29(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_40)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_30(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_31(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_32(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_41)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_33(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_42)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_34(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_35(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_36(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_37(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_43)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_38(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_44)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_39(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_45)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_40(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_41(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_46)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_42(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_43(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_44(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_47)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_45(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_46(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_47(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_48(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_49(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_50(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_51(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_48)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_52(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_53(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_49)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_54(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_55(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_56(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_50)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_57(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_51)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_58(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_52)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_59(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_60(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_53)},
    {pyramid_cave_2p_motion_sequences_8_02_motion_tracks_fields_61(NULL, NULL)},
};

NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_02 = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_motion_02.inc"
    pyramid_cave_2p_motion_sequences_8_motion_02_fields_0(
        pyramid_cave_2p_motion_sequences_8_02_motion_tracks)};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_03[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_float_keys_03};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_04[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_float_keys_04};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_54[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_54};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_55[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_55};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_56[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_56};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_57[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_57};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_58[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_58};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_59[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_59};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_60[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_60};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_61[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_61};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_62[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_62};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_63[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_63};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_64[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_64};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_65[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_65};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_66[15] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_66};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_67[15] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_67};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_68[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_68};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_69[26] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_69};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_70[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_70};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_71[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_71};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_72[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_72};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_73[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_73};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_74[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_74};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_75[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_75};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_76[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_76};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_77[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_77};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_78[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_78};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_79[33] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_79};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_80[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_80};

NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_03_motion_tracks[62] = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_03_motion_tracks.inc"
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_0(
        pyramid_cave_2p_motion_sequences_8_float_keys_03, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_1(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_2(
        pyramid_cave_2p_motion_sequences_8_float_keys_04, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_3(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_4(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_54)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_5(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_6(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_7(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_55)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_8(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_56)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_9(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_57)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_10(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_11(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_12(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_13(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_58)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_14(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_59)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_15(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_16(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_17(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_60)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_18(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_61)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_19(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_62)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_20(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_21(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_22(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_23(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_63)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_24(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_64)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_25(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_26(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_27(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_65)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_28(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_66)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_29(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_67)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_30(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_31(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_32(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_68)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_33(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_69)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_34(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_35(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_36(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_37(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_70)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_38(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_71)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_39(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_72)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_40(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_41(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_73)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_42(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_43(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_44(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_74)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_45(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_46(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_47(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_48(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_49(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_50(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_51(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_75)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_52(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_53(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_76)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_54(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_55(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_56(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_77)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_57(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_78)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_58(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_79)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_59(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_60(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_80)},
    {pyramid_cave_2p_motion_sequences_8_03_motion_tracks_fields_61(NULL, NULL)},
};

NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_03 = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_motion_03.inc"
    pyramid_cave_2p_motion_sequences_8_motion_03_fields_0(
        pyramid_cave_2p_motion_sequences_8_03_motion_tracks)};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_05[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_float_keys_05};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_06[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_float_keys_06};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_81[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_81};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_82[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_82};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_83[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_83};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_84[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_84};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_85[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_85};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_86[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_86};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_87[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_87};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_88[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_88};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_89[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_89};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_90[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_90};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_91[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_91};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_92[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_92};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_93[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_93};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_94[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_94};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_95[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_95};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_96[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_96};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_97[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_97};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_98[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_98};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_99[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_99};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_100[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_100};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_101[6] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_101};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_102[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_102};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_103[3] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_103};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_104[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_104};

NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_04_motion_tracks[62] = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_04_motion_tracks.inc"
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_0(
        pyramid_cave_2p_motion_sequences_8_float_keys_05, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_1(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_2(
        pyramid_cave_2p_motion_sequences_8_float_keys_06, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_3(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_4(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_81)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_5(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_6(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_7(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_82)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_8(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_83)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_9(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_84)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_10(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_11(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_12(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_13(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_85)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_14(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_86)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_15(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_16(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_17(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_87)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_18(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_88)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_19(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_89)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_20(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_21(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_22(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_23(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_90)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_24(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_91)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_25(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_26(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_27(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_92)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_28(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_29(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_30(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_31(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_32(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_93)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_33(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_34(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_35(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_36(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_37(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_94)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_38(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_95)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_39(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_96)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_40(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_41(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_97)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_42(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_43(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_44(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_98)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_45(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_46(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_47(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_48(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_49(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_50(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_51(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_99)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_52(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_53(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_100)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_54(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_55(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_56(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_101)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_57(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_102)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_58(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_103)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_59(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_60(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_104)},
    {pyramid_cave_2p_motion_sequences_8_04_motion_tracks_fields_61(NULL, NULL)},
};

NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_04 = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_motion_04.inc"
    pyramid_cave_2p_motion_sequences_8_motion_04_fields_0(
        pyramid_cave_2p_motion_sequences_8_04_motion_tracks)};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_07[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_float_keys_07};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_08[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_float_keys_08};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_105[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_105};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_106[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_106};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_107[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_107};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_108[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_108};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_109[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_109};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_110[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_110};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_111[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_111};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_112[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_112};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_113[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_113};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_114[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_114};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_115[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_115};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_116[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_116};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_117[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_117};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_118[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_118};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_119[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_119};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_120[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_120};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_121[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_121};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_122[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_122};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_123[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_123};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_124[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_124};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_125[3] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_125};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_126[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_126};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_127[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_127};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_128[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_128};

NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_05_motion_tracks[62] = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_05_motion_tracks.inc"
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_0(
        pyramid_cave_2p_motion_sequences_8_float_keys_07, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_1(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_2(
        pyramid_cave_2p_motion_sequences_8_float_keys_08, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_3(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_4(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_105)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_5(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_6(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_7(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_106)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_8(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_107)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_9(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_108)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_10(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_11(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_12(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_13(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_109)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_14(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_110)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_15(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_16(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_17(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_111)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_18(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_112)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_19(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_113)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_20(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_21(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_22(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_23(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_114)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_24(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_115)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_25(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_26(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_27(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_116)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_28(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_29(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_30(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_31(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_32(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_117)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_33(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_34(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_35(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_36(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_37(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_118)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_38(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_119)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_39(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_120)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_40(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_41(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_121)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_42(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_43(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_44(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_122)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_45(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_46(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_47(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_48(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_49(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_50(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_51(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_123)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_52(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_53(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_124)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_54(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_55(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_56(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_125)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_57(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_126)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_58(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_127)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_59(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_60(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_128)},
    {pyramid_cave_2p_motion_sequences_8_05_motion_tracks_fields_61(NULL, NULL)},
};

NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_05 = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_motion_05.inc"
    pyramid_cave_2p_motion_sequences_8_motion_05_fields_0(
        pyramid_cave_2p_motion_sequences_8_05_motion_tracks)};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_09[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_float_keys_09};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_10[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_float_keys_10};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_129[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_129};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_130[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_130};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_131[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_131};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_132[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_132};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_133[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_133};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_134[25] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_134};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_135[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_135};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_136[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_136};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_137[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_137};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_138[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_138};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_139[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_139};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_140[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_140};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_141[28] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_141};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_142[29] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_142};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_143[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_143};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_144[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_144};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_145[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_145};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_146[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_146};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_147[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_147};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_148[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_148};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_149[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_149};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_150[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_150};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_151[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_151};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_152[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_152};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_153[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_153};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_154[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_154};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_155[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_155};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_156[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_156};

NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_06_motion_tracks[62] = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_06_motion_tracks.inc"
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_0(
        pyramid_cave_2p_motion_sequences_8_float_keys_09, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_1(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_2(
        pyramid_cave_2p_motion_sequences_8_float_keys_10, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_3(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_4(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_129)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_5(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_6(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_7(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_130)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_8(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_131)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_9(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_132)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_10(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_11(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_12(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_13(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_133)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_14(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_134)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_15(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_16(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_17(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_135)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_18(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_136)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_19(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_137)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_20(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_21(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_22(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_23(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_138)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_24(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_139)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_25(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_26(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_27(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_140)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_28(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_141)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_29(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_142)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_30(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_31(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_143)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_32(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_144)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_33(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_145)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_34(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_35(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_36(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_37(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_146)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_38(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_147)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_39(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_148)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_40(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_41(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_149)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_42(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_43(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_44(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_150)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_45(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_46(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_47(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_48(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_49(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_50(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_51(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_151)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_52(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_53(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_152)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_54(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_55(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_56(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_153)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_57(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_154)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_58(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_155)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_59(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_60(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_156)},
    {pyramid_cave_2p_motion_sequences_8_06_motion_tracks_fields_61(NULL, NULL)},
};

NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_06 = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_motion_06.inc"
    pyramid_cave_2p_motion_sequences_8_motion_06_fields_0(
        pyramid_cave_2p_motion_sequences_8_06_motion_tracks)};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_11[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_float_keys_11};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_12[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_float_keys_12};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_157[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_157};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_158[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_158};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_159[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_159};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_160[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_160};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_161[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_161};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_162[28] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_162};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_163[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_163};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_164[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_164};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_165[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_165};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_166[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_166};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_167[28] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_167};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_168[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_168};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_169[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_169};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_170[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_170};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_171[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_171};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_172[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_172};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_173[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_173};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_174[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_174};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_175[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_175};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_176[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_176};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_177[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_177};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_178[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_178};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_179[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_179};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_180[32] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_180};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_181[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_181};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_182[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_182};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_183[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_183};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_184[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_184};

NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_07_motion_tracks[62] = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_07_motion_tracks.inc"
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_0(
        pyramid_cave_2p_motion_sequences_8_float_keys_11, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_1(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_2(
        pyramid_cave_2p_motion_sequences_8_float_keys_12, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_3(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_4(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_157)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_5(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_6(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_7(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_158)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_8(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_159)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_9(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_160)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_10(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_11(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_12(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_13(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_161)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_14(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_162)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_15(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_16(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_17(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_163)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_18(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_164)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_19(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_165)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_20(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_21(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_22(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_23(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_166)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_24(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_167)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_25(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_26(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_27(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_168)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_28(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_169)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_29(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_170)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_30(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_31(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_171)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_32(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_172)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_33(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_173)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_34(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_35(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_36(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_37(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_174)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_38(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_175)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_39(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_176)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_40(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_41(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_177)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_42(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_43(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_44(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_178)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_45(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_46(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_47(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_48(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_49(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_50(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_51(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_179)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_52(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_53(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_180)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_54(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_55(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_56(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_181)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_57(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_182)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_58(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_183)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_59(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_60(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_184)},
    {pyramid_cave_2p_motion_sequences_8_07_motion_tracks_fields_61(NULL, NULL)},
};

NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_07 = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_motion_07.inc"
    pyramid_cave_2p_motion_sequences_8_motion_07_fields_0(
        pyramid_cave_2p_motion_sequences_8_07_motion_tracks)};

NJS_MKEY_F pyramid_cave_2p_motion_sequences_8_float_keys_13[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_float_keys_13};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_185[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_185};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_186[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_186};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_187[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_187};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_188[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_188};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_189[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_189};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_190[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_190};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_191[2] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_191};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_192[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_192};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_193[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_193};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_194[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_194};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_195[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_195};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_196[4] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_196};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_197[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_197};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_198[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_198};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_199[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_199};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_200[6] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_200};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_201[6] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_201};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_202[5] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_202};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_203[5] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_203};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_204[5] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_204};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_205[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_205};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_206[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_206};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_207[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_207};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_208[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_208};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_209[8] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_209};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_210[5] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_210};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_211[5] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_211};

NJS_MKEY_A pyramid_cave_2p_motion_sequences_8_angle_keys_212[9] = {
    ASSET_pyramid_cave_2p_motion_sequences_8_angle_keys_212};

NJS_MDATA2 pyramid_cave_2p_motion_sequences_8_08_motion_tracks[62] = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_08_motion_tracks.inc"
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_0(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_1(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_2(
        pyramid_cave_2p_motion_sequences_8_float_keys_13,
        pyramid_cave_2p_motion_sequences_8_angle_keys_185)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_3(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_4(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_186)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_5(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_6(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_7(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_187)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_8(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_188)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_9(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_189)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_10(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_11(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_12(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_13(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_190)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_14(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_191)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_15(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_16(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_17(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_192)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_18(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_193)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_19(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_194)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_20(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_21(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_22(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_23(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_195)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_24(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_196)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_25(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_26(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_27(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_197)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_28(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_198)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_29(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_199)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_30(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_31(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_32(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_200)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_33(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_201)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_34(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_35(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_36(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_37(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_202)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_38(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_203)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_39(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_204)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_40(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_41(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_205)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_42(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_43(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_44(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_206)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_45(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_46(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_47(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_48(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_49(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_50(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_51(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_207)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_52(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_53(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_208)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_54(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_55(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_56(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_209)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_57(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_210)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_58(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_211)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_59(NULL, NULL)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_60(
        NULL, pyramid_cave_2p_motion_sequences_8_angle_keys_212)},
    {pyramid_cave_2p_motion_sequences_8_08_motion_tracks_fields_61(NULL, NULL)},
};

NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_08 = {
#include "assets/stg54D/pyramid_cave_2p_motion_sequences_8_motion_08.inc"
    pyramid_cave_2p_motion_sequences_8_motion_08_fields_0(
        pyramid_cave_2p_motion_sequences_8_08_motion_tracks)};
