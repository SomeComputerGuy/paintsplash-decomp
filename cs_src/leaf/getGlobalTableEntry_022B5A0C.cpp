#include "paintsplash.h"

static u32 getGlobalTableEntry_022B5A0C(u32 index)
{
    PAINTSPLASH_FUNC(0x022B5A0C, u32, index);
    return gabi::load<u32>(0x1002E8C0u + (index << 2));
}

VERIFY(0x022B5A0C, getGlobalTableEntry_022B5A0C);
