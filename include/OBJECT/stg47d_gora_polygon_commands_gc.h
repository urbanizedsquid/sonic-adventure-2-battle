#ifndef STG47D_GORA_POLYGON_COMMANDS_GC_H
#define STG47D_GORA_POLYGON_COMMANDS_GC_H
#include <samt/core.h>
#include <samt/ninja/njchunk.h>

/* Material channels use the SDK schema. The Original GC handler reconstructs
 * diffuse RGBA from GB/AR halfwords and passes it to GXSetChanMatColor.
 * This handler ignores ambient/specular; their RGB/exponent roles follow the
 * SDK's NRGB/ERGB schema. Format-alignment halfwords remain uncredited. */
#define CNK_MATERIAL_DAS(blend,dr,dg,db,da,ar,ag,ab,power,sr,sg,sb) \
    (Sint16)(NJD_CM_DAS | (blend)), 6, \
    (Sint16)(((dg)<<8)|(db)), (Sint16)(((da)<<8)|(dr)), \
    (Sint16)(((ag)<<8)|(ab)), (Sint16)((255<<8)|(ar)), \
    (Sint16)(((sg)<<8)|(sb)), (Sint16)(((power)<<8)|(sr))
#define CNK_MATERIAL_DA(blend,dr,dg,db,da,ar,ag,ab) \
    (Sint16)(NJD_CM_DA | (blend)), 4, \
    (Sint16)(((dg)<<8)|(db)), (Sint16)(((da)<<8)|(dr)), \
    (Sint16)(((ag)<<8)|(ab)), (Sint16)((255<<8)|(ar))
#define CNK_TEXTURE(flags,filter,id) (Sint16)(NJD_CT_TID | (flags)), (Sint16)((filter) | (id))
#define CNK_STRIPS_UVN(flags,size,count) (Sint16)(NJD_CS_UVN | (flags)), (size), (count)
#define CNK_STRIP_FORWARD(count) (count)
#define CNK_STRIP_REVERSE(count) (-(count))
#define CNK_UV(index,u,v) (index), (u), (v)
#define CNK_FORMAT_ALIGN 0
#define CNK_END NJD_ENDOFF

#define CNK_MATERIAL_D(blend,dr,dg,db,da) (Sint16)(NJD_CM_D | (blend)), 2, (Sint16)(((dg)<<8)|(db)), (Sint16)(((da)<<8)|(dr))
#define CNK_MATERIAL_A(blend,ar,ag,ab) (Sint16)(NJD_CM_A | (blend)), 2, (Sint16)(((ag)<<8)|(ab)), (Sint16)((255<<8)|(ar))
#define CNK_MATERIAL_S(blend,power,sr,sg,sb) (Sint16)(NJD_CM_S | (blend)), 2, (Sint16)(((sg)<<8)|(sb)), (Sint16)(((power)<<8)|(sr))
#define CNK_MATERIAL_DS(blend,dr,dg,db,da,power,sr,sg,sb) (Sint16)(NJD_CM_DS | (blend)), 4, (Sint16)(((dg)<<8)|(db)), (Sint16)(((da)<<8)|(dr)), (Sint16)(((sg)<<8)|(sb)), (Sint16)(((power)<<8)|(sr))
#define CNK_MATERIAL_AS(blend,ar,ag,ab,power,sr,sg,sb) (Sint16)(NJD_CM_AS | (blend)), 4, (Sint16)(((ag)<<8)|(ab)), (Sint16)((255<<8)|(ar)), (Sint16)(((sg)<<8)|(sb)), (Sint16)(((power)<<8)|(sr))

#endif
