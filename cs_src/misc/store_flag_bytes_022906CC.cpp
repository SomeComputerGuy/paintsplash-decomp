#include "paintsplash.h"

static void storeFlagBytes022906CC(u8* base, u32 value, u32 flags)
{
    PAINTSPLASH_FUNC(0x022906CC, void, base, value, flags);
    bool flag40 = (flags & 0x40u) != 0;
    bool flag10 = (flags & 0x10u) != 0;
    bool flag20 = (flags & 0x20u) != 0;
    if (flag20 || flag40 || flag10)
        *gabi::at<be<u8>>(gabi::ea(base) + 0x8090u) = (u8)value;
    if (flag40)
        *gabi::at<be<u8>>(gabi::ea(base) + 0x8091u) = (u8)value;
}

VERIFY(0x022906CC, storeFlagBytes022906CC);
