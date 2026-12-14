#include "paintsplash.h"

static void storeWordAtIndex_02221740(u8* buffer, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02221740, void, buffer, index, value);
    *gabi::at<be<u32>>(gabi::ea(buffer) + index) = value;
}

VERIFY(0x02221740, storeWordAtIndex_02221740);
