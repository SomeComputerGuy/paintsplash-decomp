#include "paintsplash.h"

static u32* fill32Bits_02681750(u32* dest, u32 value, s32 count)
{
    PAINTSPLASH_FUNC(0x02681750, u32*, dest, value, count);
    u32 addr = gabi::ea(dest) - 4u;
    for (s32 i = 0; i < count; ++i) {
        addr += 4u;
        gabi::store<u32>(addr, (u32)value);
    }
    return gabi::at<u32>(addr);
}

VERIFY(0x02681750, fill32Bits_02681750);
