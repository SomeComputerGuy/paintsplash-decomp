#include "paintsplash.h"

static u32 call0233A55CWith7And10039400_02345230(void)
{
    PAINTSPLASH_FUNC(0x02345230, u32);
    return gabi::call<u32>(0x0233A55C, 7u, 0x10039400u);
}

VERIFY(0x02345230, call0233A55CWith7And10039400_02345230);
