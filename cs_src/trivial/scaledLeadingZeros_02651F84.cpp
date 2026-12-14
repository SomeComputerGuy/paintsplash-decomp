#include "paintsplash.h"

static u32 scaledLeadingZeros_02651F84(u32 value)
{
    PAINTSPLASH_FUNC(0x02651F84, u32, value);
    u32 leadingZeros = value ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02651F84, scaledLeadingZeros_02651F84);
