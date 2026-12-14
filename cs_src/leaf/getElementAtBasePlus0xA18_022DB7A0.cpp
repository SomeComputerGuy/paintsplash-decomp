#include "paintsplash.h"

static u8* getElementAtBasePlus0xA18_022DB7A0(u8* base, u32 index)
{
    PAINTSPLASH_FUNC(0x022DB7A0, u8*, base, index);
    return gabi::at<u8>(gabi::ea(base) + 0xA18u + (((index << 4) | (index >> 28)) & 0xFFFFFFF0u));
}

VERIFY(0x022DB7A0, getElementAtBasePlus0xA18_022DB7A0);
