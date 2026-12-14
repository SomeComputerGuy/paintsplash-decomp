#include "paintsplash.h"

static u8* fill8Bits_02681708(u8* dest, u32 value, s32 count)
{
    PAINTSPLASH_FUNC(0x02681708, u8*, dest, value, count);
    u32 addr = gabi::ea(dest) - 1u;
    for (s32 i = 0; i < count; ++i) {
        addr += 1u;
        gabi::store<u8>(addr, (u8)value);
    }
    return gabi::at<u8>(addr);
}

VERIFY(0x02681708, fill8Bits_02681708);
