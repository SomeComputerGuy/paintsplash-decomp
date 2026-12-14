#include "paintsplash.h"

static u32 getGlobal10166578_025E1B7C()
{
    PAINTSPLASH_FUNC(0x025E1B7C, u32);
    return *gabi::at<be<u32>>(0x10166578u);
}

VERIFY(0x025E1B7C, getGlobal10166578_025E1B7C);
