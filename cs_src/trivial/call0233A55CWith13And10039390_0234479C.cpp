#include "paintsplash.h"

static u32 call0233A55CWith13And10039390_0234479C(void)
{
    PAINTSPLASH_FUNC(0x0234479C, u32);
    return gabi::call<u32>(0x0233A55C, 13u, 0x10039390u);
}

VERIFY(0x0234479C, call0233A55CWith13And10039390_0234479C);
