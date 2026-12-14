#include "paintsplash.h"

static u32 getAddr1008E4A0_0260DFC8()
{
    PAINTSPLASH_FUNC(0x0260DFC8, u32);
    return 0x1008E4A0u;
}

VERIFY(0x0260DFC8, getAddr1008E4A0_0260DFC8);
