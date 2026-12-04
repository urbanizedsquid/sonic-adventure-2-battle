/*
*   SAMT for Sonic Adventure 2 (PC, 2012) - '/ninja/ninja.h'
*
*   Description:
*     Master header for the Ninja library headers. Ninja is the rendering API used
*   for both adventure games.
*/
#ifndef _NJNJA_H_
#define _NJNJA_H_

EXTERN_START

#include <OBJECT/phase_particle/gc/njcommon.h>

#include <OBJECT/phase_particle/gc/njsystem.h>
#include <OBJECT/phase_particle/gc/njmath.h>

#include <OBJECT/phase_particle/gc/njchunk.h>
#include <samt/ninja/njdirect.h>

#include <OBJECT/phase_particle/gc/njmatrix.h>
#include <OBJECT/phase_particle/gc/njcamera.h>
#include <samt/ninja/njlight.h>
#include <OBJECT/phase_particle/gc/njmotion.h>
#include <OBJECT/phase_particle/gc/njtexture.h>
#include <OBJECT/phase_particle/gc/njdraw.h>
#include <samt/ninja/njeffect.h>
#include <samt/ninja/njcollision.h>

#include <samt/ninja/njparticle.h>

#include <OBJECT/phase_particle/gc/njdebug.h>

#include <OBJECT/phase_particle/gc/njbasic.h>

#include <OBJECT/phase_particle/gc/ginja.h>
#include <OBJECT/phase_particle/gc/gjmodel.h>
#include <OBJECT/phase_particle/gc/gjdraw.h>
#include <OBJECT/phase_particle/gc/gjlight.h>

EXTERN_END

#endif/*_NJNJA_H_*/
