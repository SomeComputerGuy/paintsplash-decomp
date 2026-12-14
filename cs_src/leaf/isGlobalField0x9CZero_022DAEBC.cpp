#include "paintsplash.h"

static u32 isGlobalField0x9CZero_022DAEBC()
{
    PAINTSPLASH_FUNC(0x022DAEBC, u32);
    u32 object = gabi::load<u32>(0x100B5F00u);
    u8 value = gabi::load<u8>(object + 0x9Cu);
    return value == 0;
}

VERIFY(0x022DAEBC, isGlobalField0x9CZero_022DAEBC);
