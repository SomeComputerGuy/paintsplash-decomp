#include "paintsplash.h"

static u8* elementAt_0217CE2C(u8* base, u32 index)
{
    PAINTSPLASH_FUNC(0x0217CE2C, u8*, base, index);
    return gabi::at<u8>(gabi::ea(base) + 0x260u + index * 0x318u);
}

VERIFY(0x0217CE2C, elementAt_0217CE2C);
