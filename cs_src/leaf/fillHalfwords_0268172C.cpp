#include "paintsplash.h"

static u16* fill16Bits_0268172C(u16* dest, u32 value, s32 count)
{
    PAINTSPLASH_FUNC(0x0268172C, u16*, dest, value, count);
    u32 addr = gabi::ea(dest) - 2u;
    for (s32 i = 0; i < count; ++i) {
        addr += 2u;
        gabi::store<u16>(addr, (u16)value);
    }
    return gabi::at<u16>(addr);
}

VERIFY(0x0268172C, fill16Bits_0268172C);
