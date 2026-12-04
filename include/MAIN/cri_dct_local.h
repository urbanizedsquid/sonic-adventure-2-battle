#ifndef SA2B_MAIN_CRI_DCT_LOCAL_H
#define SA2B_MAIN_CRI_DCT_LOCAL_H
#include <types.h>
#include <stddef.h>
typedef struct DctLookup {
    f64 scale[64];
    f32 basis[64][64];
}
DctLookup;
typedef char size_assert_DctLookup[sizeof(DctLookup) == 0x4200 ? 1 : - 1];
typedef char offset_assert_DctLookup_basis[offsetof(DctLookup, basis) == 0x200 ? 1 : - 1];
extern DctLookup dct_lookup;
extern f64 dctBasisBySample[8][8];
extern f64 dctBasisByFrequency[8][8];
extern const f64 mpeg_init_dct_tables_basis[8];
extern const char dct_version[];
extern const char * dct_ac_library_version;
extern const char * mpeg_dct_version;
extern const f64 dct_transform_8_x_8_double_zero;
extern const f64 dct_init_cosine_basis_double_half;
extern const f64 dct_init_cosine_basis_double_signed_int_conversion_bias;
extern const f64 cri_dct_double_zero;
extern const f64 mpeg_init_sparse_dct_basis_double_one;
void DctTransform8x8(f64 *, f64 *, f64 *);
void DctInverseTransform8x8(f64 *, f64 *);
void DctInitCosineBasis(void);
const char * DctGetVersion(void);
void MpegConvertDctScanOrder(const s8 *, s8 *);
void MPVCDEC_TransformNintraBlocks(s8 *);
void MPVCDEC_TransformIntraBlocks(s8 *);
void MpegDctInitializeQuantization(void);
void MpegInitSparseDctBasis(void);
void MpegClearDctWork(void *);
void MpegStoreInterleavedDctScale(f32 *);
void MpegInitDctTables(void);
#endif
