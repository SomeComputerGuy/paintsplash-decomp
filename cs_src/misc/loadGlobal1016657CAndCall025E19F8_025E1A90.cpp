#include "paintsplash.h"

static u32 loadGlobal1016657CAndCall025E19F8_025E1A90()
{
    PAINTSPLASH_FUNC(0x025E1A90, u32);
    u32 value = *gabi::at<be<u32>>(0x1016657Cu);
    return gabi::call<u32>(0x025E19F8, value);
}

VERIFY(0x025E1A90, loadGlobal1016657CAndCall025E19F8_025E1A90);
