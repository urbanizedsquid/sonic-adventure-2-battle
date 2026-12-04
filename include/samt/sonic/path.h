/*
*   SAMT for Sonic Adventure 2 (PC, 2012) - '/sonic/path.h'
*
*   ~~ Under Construction ~~
* 
*   Description:
*       Game path structures, mostly used by players for loops.
*/
#ifndef _SA2B_PATH_H_
#define _SA2B_PATH_H_

/************************/
/*  Structs             */
/************************/
typedef struct pathtbl
{
    int16_t   slangx;
    int16_t   slangz;
    f32       length;
    f32       xpos;
    f32       ypos;
    f32       zpos;
}
PATH_TABLE;

typedef struct pathtag
{
    int16_t     pathtype;  /* GC: low15 format, bit15 closed loop */
    int16_t     points;    /* GC: signed count (Original lha) */
    f32         totallen;
    void*       tblhead;   /* format0 point3, 1 short-angle20, 2 normal28 */
    void*       pathtask;
}
PATH_TAG;

typedef struct pathgrp
{
    uint32_t   wanmb;
    PATH_TAG** tags;
}
PATH_GROUP;

/************************/
/*  Functions           */
/************************/
EXTERN_START
int32_t ManagePathCreate(PATH_TAG** pPathList);

EXTERN_END

/************************/
/*  Function Ptrs       */
/************************/
#ifdef  SAMT_INCL_FUNCPTRS
/** Function ptrs **/
#   define ManagePathCreate_p       FUNC_PTR(int32_t, __cdecl, (PATH_TAG** pPathList), 0x00490110)

#endif/*SAMT_INCL_FUNCPTRS*/

#endif/*_SA2B_PATH_H_*/
