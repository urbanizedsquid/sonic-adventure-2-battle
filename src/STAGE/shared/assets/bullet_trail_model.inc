#include "assets/stg24D/bullet_trail_model.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[5];
    Uint32 end;
} CnkNormalStream5;
typedef char CheckSize_CnkNormalStream5[(sizeof(CnkNormalStream5) == 132) ? 1 : -1];
extern NJS_CNK_MODEL BulletGCModel;
extern NJS_CNK_OBJECT BulletGCObject;
extern Sint16 shared_bullet_trail_model_signed_halfwords[40];
extern CnkNormalStream5 shared_bullet_trail_model_cnk_normal_stream5_records;
extern NJS_CNK_MODEL BulletGCTrailModel;
extern NJS_CNK_OBJECT BulletGCTrailObject;

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg24D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)
};

Sint16 shared_bullet_trail_model_signed_halfwords[40] = {
ASSET_shared_bullet_trail_model_signed_halfwords
};

CnkNormalStream5 shared_bullet_trail_model_cnk_normal_stream5_records = {
ASSET_shared_bullet_trail_model_cnk_normal_stream5_records
};

NJS_CNK_MODEL BulletGCTrailModel = {
#include "assets/stg24D/BulletGCTrailModel.inc"
    BulletGCTrailModel_fields_0((Sint32*)&shared_bullet_trail_model_cnk_normal_stream5_records, shared_bullet_trail_model_signed_halfwords)
};

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg24D/BulletGCTrailObject.inc"
    BulletGCTrailObject_fields_0(&BulletGCTrailModel, NULL, NULL)
};
