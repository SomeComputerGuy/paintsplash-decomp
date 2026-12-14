#include "paintsplash.h"

static u32 getGlobal1016657C_025E1B88()
{
    PAINTSPLASH_FUNC(0x025E1B88, u32);
    return *gabi::at<be<u32>>(0x1016657Cu);
}

VERIFY(0x025E1B88, getGlobal1016657C_025E1B88);
