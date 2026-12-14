#include "paintsplash.h"

static u32 getByteAtGlobalBasePlus0x8934_02573618()
{
    PAINTSPLASH_FUNC(0x02573618, u32);
    return gabi::load<u8>(gabi::load<u32>(0x100B5F20u) + 0x8934);
}

VERIFY(0x02573618, getByteAtGlobalBasePlus0x8934_02573618);
