#include "paintsplash.h"

static u32 callWithSecondArg_025E2058(u32 unused, u32 argument)
{
    PAINTSPLASH_FUNC(0x025E2058, u32, unused, argument);
    return gabi::call<u32>(0x025E1FF4, argument);
}

VERIFY(0x025E2058, callWithSecondArg_025E2058);
