#include "assets/main/ctype.inc"

#include <ctype.h>

const u8 __ctype_map[256] = {
ASSET___ctype_map
};

const u8 __lower_map[256] = {
ASSET___lower_map
};

const u8 __upper_map[256] = {
ASSET___upper_map
};

int tolower(int c)
{
    return (c == -1) ? -1 : __lower_map[c & 0xff];
}

int toupper(int c)
{
    return (c == -1) ? -1 : __upper_map[c & 0xff];
}
