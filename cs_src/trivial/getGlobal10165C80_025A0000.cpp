#include "paintsplash.h"

static u32 getGlobal10165C80_025A0000()
{
    PAINTSPLASH_FUNC(0x025A0000, u32);
    return *gabi::at<be<u32>>(0x10165C80);
}

VERIFY(0x025A0000, getGlobal10165C80_025A0000);
