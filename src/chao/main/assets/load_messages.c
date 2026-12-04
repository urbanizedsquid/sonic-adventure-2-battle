#include "assets/ChaoMain/load_messages.inc"

#include <sa2b_types.h>
const char ChaoLoadDialogExecutorTaskName[] ATTRIBUTE_ALIGN(4) = "FExec";

const char ChaoLoadDialogPrimaryCardChoice[] ATTRIBUTE_ALIGN(4) = "A";

const char ChaoLoadDialogSecondaryCardChoice[] ATTRIBUTE_ALIGN(4) = "B";

const char ChaoLoadDialogProbeError[] ATTRIBUTE_ALIGN(4) = "load error : probe\n";

const char ChaoLoadDialogPrimaryMountError[] ATTRIBUTE_ALIGN(4) = "load error : mount 0\n";

const char ChaoLoadDialogSecondaryMountError[] ATTRIBUTE_ALIGN(4) = "load error : mount 1\n";

const char ChaoLoadDialogOpenError[] ATTRIBUTE_ALIGN(4) = "load error : open\n";

const char ChaoLoadDialogPrimaryReadError[] ATTRIBUTE_ALIGN(4) = "load error : load 0\n";

const char ChaoLoadDialogCrcError[] ATTRIBUTE_ALIGN(4) = "load error : crc\n";

const char ChaoLoadDialogSecondaryReadError[] ATTRIBUTE_ALIGN(4) = "load error : load 1\n";

const char ChaoLoadDialogPrimaryCreateError[] ATTRIBUTE_ALIGN(4) = "load error : create 0\n";

const char ChaoLoadDialogSecondaryCreateError[] ATTRIBUTE_ALIGN(4) = "save error : create 1\n";

const char ChaoLoadDialogPrimarySetStatusError[] ATTRIBUTE_ALIGN(4) = "save error : set stat 0\n";

const char ChaoLoadDialogSecondarySetStatusError[] ATTRIBUTE_ALIGN(4) = "save error : set stat 1\n";

const char ChaoLoadDialogPrimarySetAttributeError[] ATTRIBUTE_ALIGN(4) = "save error : set attr 0\n";

const char ChaoLoadDialogSecondarySetAttributeError[] ATTRIBUTE_ALIGN(4) = "save error : set attr 1\n";

const char ChaoLoadDialogPrimaryWriteError[] ATTRIBUTE_ALIGN(4) = "save error : save 0\n";

const char ChaoLoadDialogSecondaryWriteError[] ATTRIBUTE_ALIGN(4) = "save error : save 1\n";

const f32 chaoConfirmLoadWindowX=60.0f;
const f32 chaoConfirmLoadWindowY=120.0f;
const f32 chaoConfirmLoadWindowWidth=520.0f;

const f32 chaoConfirmLoadWindowHeight =
ASSET_lbl_60_rodata_398
;
