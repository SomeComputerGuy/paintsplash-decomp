#include "paintsplash.h"

static void clearByteByIndex_0274B198(u32 value)
{
    PAINTSPLASH_FUNC(0x0274B198, void, value);
    s32 diff = (s32)(value - 0xC1008000u);
    if ((u32)(diff >> 4) > *gabi::at<be<u16>>(0xC1006000u))
        return;
    *gabi::at<be<u8>>((u32)(diff >> 4) + 0x100D345Bu) = 0;
}

VERIFY(0x0274B198, clearByteByIndex_0274B198);
