#include "paintsplash.h"

static u32 pickGlobalByCallResult_0244465C()
{
    PAINTSPLASH_FUNC(0x0244465C, u32);
    if (gabi::call<u32>(0x025E1B88u) == 2u) {
        return 0x10048F98u;
    }
    u32 picked = 0x10048FD8u;
    if (gabi::call<u32>(0x025E1B88u) == 4u) {
        picked = 0x10048FB8u;
    }
    return picked;
}

VERIFY(0x0244465C, pickGlobalByCallResult_0244465C);
