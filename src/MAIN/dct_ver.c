#include "assets/main/dct_ver.inc"

#include <MAIN/cri_dct_local.h>

const char dct_version[] = {
ASSET_dct_version
};

const char *DctGetVersion(void) {
    return dct_version;
}
