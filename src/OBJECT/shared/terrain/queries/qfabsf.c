#include <sa2b_types.h>

// DEV: The original weak helper clears the sign bit in the float argument's stored representation.
__declspec(weak) f32 qFabsf(f32 value)
{
    *(u32 *)&value &= 0x7FFFFFFF;
    return value;
}
