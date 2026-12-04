#ifndef _DOLPHIN_GBA_H
#define _DOLPHIN_GBA_H

#include "Dolphin/db.h"
#include "Dolphin/dsp.h"
#include "Dolphin/os.h"
#include "types.h"

BEGIN_SCOPE_EXTERN_C

/////////// GBA TYPES ////////////

typedef void (*GBASyncCallback)(s32 chan, int ret);
typedef void (*GBAProcHandler)(s32 chan);

/* The input and DSP output occupy separate 32-byte cache lines so the input
 * can be flushed and the output invalidated independently. */
typedef struct GBASecParam {
	u8 readbuf[4];    // _00
	int paletteColor; // _04
	int paletteSpeed; // _08
	int length;       // _0C
	u32* output;      // _10
	u32 keyA ATTRIBUTE_ALIGN(32); // _20: DSP output begins on its own cache line
	int keyB;         // _24
} GBASecParam;

// Struct for GBA boot information (size 0x68).
typedef struct GBABootInfo {
	int paletteColor;         // _00
	int paletteSpeed;         // _04
	u8* program;              // _08
	int length;               // _0C
	u8* status;               // _10
	GBASyncCallback callback; // _14
	u8 readbuf[4];            // _18
	u8 writebuf[4];           // _1C
	int i;                    // _20
	OSTick start;             // _24
	OSTime begin;             // _28
	int firstXfer;            // _30
	int curOffset;            // _34
	u32 crc;                  // _38
	u32 dummyWord[7];         // _3C
	u32 keyA;                 // _58
	int keyB;                 // _5C
	u32 initialCode;          // _60
	int realLength;           // _64
} GBABootInfo;

// Struct for main GBA information (size 0x100).
typedef struct GBAControl {
	u8 output[5];              // _00
	u8 input[5];               // _05
	int outputBytes;           // _0C
	int inputBytes;            // _10
	u8* status;                // _14
	u8* ptr;                   // _18
	GBASyncCallback callback;  // _1C
	int ret;                   // _20
	OSThreadQueue threadQueue; // _24
	OSTime delay;              // _30
	GBAProcHandler proc;       // _38
	GBABootInfo bootInfo;      // _40
	DSPTaskInfo task;          // _A8
	GBASecParam* param;        // _F8
} GBAControl;

//////////////////////////////////

///////// GBA FUNCTIONS //////////
void GBAInit();
BOOL __GBATransfer(s32 portIndex, u32, u32, GBAProcHandler);
int __GBASync(s32 portIndex);
void __GBASyncCallback(s32 portIndex, int);
void ShortCommandProc(s32 portIndex);
void ReadProc(s32 portIndex);
int GBAReset(s32 portIndex, u8* p2);
int GBAGetStatus(s32 portIndex, u8* p2);
int GBARead(s32 portIndex, u8* p2, u8* p3);
int GBAWrite(s32 portIndex, u8* p2, u8* p3);

static inline GBAProcHandler getGBAHandler(GBAControl* gba)
{
	return gba->proc;
}

//////////////////////////////////

//////// GBA DECLARATIONS ////////

extern GBAControl __GBA[4];
extern BOOL __GBAReset;

//////////////////////////////////

END_SCOPE_EXTERN_C

#endif
