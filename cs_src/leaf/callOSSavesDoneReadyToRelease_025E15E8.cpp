#include "paintsplash.h"

static u32 callOSSavesDoneReadyToRelease_025E15E8()
{
    PAINTSPLASH_FUNC(0x025E15E8, u32);
    gabi::call<void>(0xC0004760u);
    return 0;
}

VERIFY(0x025E15E8, callOSSavesDoneReadyToRelease_025E15E8);
